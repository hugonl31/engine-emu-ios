#include "game.hpp"
// function 9987
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7595 = c.fn->held_()[0]; const Value all6_7599 = c.fn->held_()[1]; const Value name_7594 = c.fn->held_()[2]; const Value kind3_7597 = c.fn->held_()[3];  Value l_7615 = c[0]; 
return Value((f86(l_7615, sh3_7595, all6_7599, name_7594, kind3_7597) || less(({ const Value t918[] = {l_7615}; call(G.round_371, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// lineTo 10279
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7834 = c[0]; Value y_7835 = c[1]; 
(void)f105(self, x_7834, y_7835, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1078 = get(own8_7788, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7834, y_7835}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// ellipse 10311
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value s2_7866 = c[3]; Value t_7867 = c[4]; Value a2_7868 = c[5]; Value b_7869 = c[6]; Value q2_7870 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7798->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7788, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// function 10340
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7889 = c[0]; Value y_7890 = c[1]; Value r_7891 = c[2]; Value s2_7892 = c[3]; Value t_7893 = c[4]; Value a2_7894 = c[5]; Value b_7895 = c[6]; Value q2_7896 = c[7]; 
double d_7897 = (num(b_7895) - num(a2_7894));
if (truthy(({ const Value t1158 = q2_7896; !truthy(t1158) ? t1158 : Value((d_7897 > 0.0)); }))) {
(void)(d_7897 = (d_7897 - (2.0 * M_PI)));
}
if ((!truthy(q2_7896) && (d_7897 < 0.0))) {
(void)(d_7897 = (d_7897 + (2.0 * M_PI)));
}
if ((std::fabs(d_7897) > (2.0 * M_PI))) {
(void)(d_7897 = (2.0 * M_PI));
}
double N8_7898 = Jmax(3.0, std::ceil((std::fabs(d_7897) / 0.5))); double ct_7899 = std::cos(num(t_7893)); double st4_7900 = std::sin(num(t_7893));
if (!truthy(cur_7791->v)) {
(void)({ const Value t1159 = subs_7790->v; ({ const Value t1160[] = {(cur_7791->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7901 = 0.0;
for (; (i_7901 <= N8_7898); (i_7901 = (i_7901 + 1.0))) {
{
Value e_7902 = add(a2_7894, Value((({ double t1162 = d_7897; (t1162 * i_7901); }) / N8_7898))); double u_7903 = (num(r_7891) * std::cos(num(e_7902))); double v_7904 = (num(s2_7892) * std::sin(num(e_7902)));
(void)({ double t1163 = (num(add(x_7889, Value((u_7903 * ct_7899)))) - (v_7904 * st4_7900)); f105(self, Value(t1163), add(add(y_7890, Value((u_7903 * st4_7900))), Value((v_7904 * ct_7899))), Value(1.0), cur_7791, subs_7790, M7_7789); });
}
} }
if ((less(r_7891, Value(0.0), 1) && (std::fabs(d_7897) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7791->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// function 15133
Value w266(const Call& c) { (void)c;   const double up6_9175 = num(c.fn->held_()[0]);  Value v_9178 = c[0]; 
return Value((num(v_9178) * up6_9175));
}
// r 17172
Value f297(Value n3_9406, Value sd_9381, Box* g_9385, Box* e_9394) { Globals& G = *now_; 
return ({ const Value t4259[] = {sd_9381, add(Value(1745.0), n3_9406), ({ double t4260 = (num(g_9385->v) * 9.0); add(Value(t4260), e_9394->v); })}; call(G.hash_224, undefined, t4259, uint32_t(3)); });
}
Value w297(const Call& c) { (void)c; const Value sd_9381 = c.fn->held_()[0]; Box* g_9385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9394 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f297(c[0], sd_9381, g_9385, e_9394)); }
// function 19246
Value w328(const Call& c) { (void)c;   Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9681 = c[0]; 
return Value((({ Value t4897 = add(a2_9678->v, Value(900.0)); less(t4897, element(t_9681, 0.0), 1); }) && ({ double t4898 = (num(a2_9678->v) - 900.0); less(Value(t4898), element(t_9681, 1.0), 0); })));
}
// placeName 19004
Value f367(Value r_9818, Value type_9819, Box* NAMES13_9425) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9425->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9819); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9818; ({ const Value t5022[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3164)), type_9819), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9818; ({ const Value t5024[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3166)), type_9819), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9818; ({ const Value t5027[] = {get(NAMES13_9425->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9818; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9425->v, NM(96), SITE(3170)), type_9819); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9425->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9425->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// phone 25668
Value w576(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7861 = (num(x_10985) - 0.02); double t7862 = (num(y_10986) - 0.01); f555(Value(t7861), Value(t7862), 0.045, 0.1, ({ const Value t7860[] = {TX(360)}; call(tint4_10977, undefined, t7860, uint32_t(1)); }), undefined, area5_10980); });
}
// grinder 25798
Value w613(const Call& c) { (void)c;   const Value bone2_10979 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ const Value t7996[] = {listed({listed({Value((num(x_10985) - 0.09)), add(y_10986, Value(0.005))}), listed({add(x_10985, Value(0.12)), Value((num(y_10986) - 0.012))})}), Value(0.062), ({ const Value t7997[] = {TX(396)}; call(tint4_10977, undefined, t7997, uint32_t(1)); })}; call(bone2_10979, undefined, t7996, uint32_t(3)); });
(void)({ Value t7999 = listed({listed({add(x_10985, Value(0.05)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.1))})}); f556(t7999, 0.026, ({ const Value t7998[] = {TX(75)}; call(tint4_10977, undefined, t7998, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8000[] = {add(x_10985, Value(0.135)), Value((num(y_10986) - 0.022)), Value(0.034), ({ const Value t8001[] = {TX(397)}; call(tint4_10977, undefined, t8001, uint32_t(1)); })}; call(disc_10981, undefined, t8000, uint32_t(4)); });
(void)({ Value t8003 = listed({listed({add(x_10985, Value(0.085)), Value((num(y_10986) - 0.056))}), listed({add(x_10985, Value(0.2)), Value((num(y_10986) - 0.062))})}); f556(t8003, 0.014, ({ const Value t8002[] = {TX(398)}; call(tint4_10977, undefined, t8002, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8005 = listed({listed({Value((num(x_10985) - 0.09)), y_10986}), listed({Value((num(x_10985) - 0.2)), Value((num(y_10986) - 0.12))}), listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.4))})}); f556(t8005, 0.012, ({ const Value t8004[] = {TX(399)}; call(tint4_10977, undefined, t8004, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// function 28081
Value w720(const Call& c) { (void)c;   const Value base10_11646 = c.fn->held_()[0]; Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11670 = c.fn->held_()[2]; const Value fine_11649 = c.fn->held_()[3]; const double walks2_11642 = num(c.fn->held_()[4]);   
(void)({ const Value t10831 = base10_11646; set(c2_11636->v, NM(25), t10831, SITE(6942)); t10831; });
(void)({ const Value t10832 = c2_11636->v; ({ const Value t10833[] = {body3_11670}; invoke(t10832, NM(161), SITE(6943), t10833, uint32_t(1)); }); });
if (truthy(fine_11649)) {
{
Value g_11718 = ({ const Value t10834 = c2_11636->v; ({ const Value t10835[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11642) ? 0.24 : 0.0))}; invoke(t10834, NM(265), SITE(6944), t10835, uint32_t(4)); }); });
(void)({ const Value t10836 = g_11718; ({ const Value t10837[] = {Value(0.0), TX(582)}; invoke(t10836, NM(43), SITE(6945), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11718; ({ const Value t10839[] = {Value(0.4), TX(500)}; invoke(t10838, NM(43), SITE(6946), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = g_11718; ({ const Value t10841[] = {Value(1.0), TX(583)}; invoke(t10840, NM(43), SITE(6947), t10841, uint32_t(2)); }); });
(void)({ const Value t10842 = g_11718; set(c2_11636->v, NM(25), t10842, SITE(6948)); t10842; });
(void)({ const Value t10843 = c2_11636->v; ({ const Value t10844[] = {body3_11670}; invoke(t10843, NM(161), SITE(6949), t10844, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28347
Value w727(const Call& c) { (void)c;   Box* c2_11739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11751 = c.fn->held_()[1]; Box* A3_11763 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11744 = c.fn->held_()[3]; const Value f3_11788 = c.fn->held_()[4];  Value g_11789 = c[0]; 
Value k_11790 = c2_11739->v;
(void)(A3_11763->v = (equal(g_11789, c2_11739->v) ? al_11751 : Value(1.0)));
(void)(c2_11739->v = g_11789);
(void)({ const Value t11168 = K_11744; ({ const Value t11169[] = {g_11789}; invoke(t11168, NM(101), SITE(7131), t11169, uint32_t(1)); }); });
(void)call(f3_11788, undefined, nullptr, uint32_t(0));
(void)(c2_11739->v = k_11790);
(void)({ const Value t11170 = K_11744; ({ const Value t11171[] = {k_11790}; invoke(t11170, NM(101), SITE(7132), t11171, uint32_t(1)); }); });
return undefined;
}
// function 30280
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value K_12481 = c.fn->held_()[1]; const Value i_12482 = c.fn->held_()[2]; const Value B12_12509 = c.fn->held_()[3]; const Value T4_12499 = c.fn->held_()[4]; const double x_12510 = num(c.fn->held_()[5]);   
return ({ const Value t12955 = ({ const Value t12954 = get(look7_12496, NM(477), SITE(8305)); truthy(t12954) ? t12954 : G.price_6043; }); ({ const Value t12956[] = {K_12481, i_12482, B12_12509, T4_12499, Value(x_12510)}; call(t12955, undefined, t12956, uint32_t(5)); }); });
}
// local 31399
Value f895(Value P14_12837) { Globals& G = *now_; 
Value E2_12838 = listed({TX(35), TX(42)}); Value EU_12839 = listed({TX(35)}); Value AL_12840 = listed({TX(42)}); Value NV3_12841 = listed({TX(34)}); Value FL_12842 = listed({TX(33)}); Value AS2_12843 = listed({TX(70)}); Value AF_12844 = listed({TX(53)}); Value JP_12845 = listed({TX(653)}); Value MO_12846 = listed({TX(55)});
(void)({ const Value t13705[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12838, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1106, undefined, nullptr, uint32_t(0))}; call(P14_12837, undefined, t13705, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12838, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13707[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1099, undefined, t13707, uint32_t(2)); })}; call(P14_12837, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13709[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1099, undefined, t13709, uint32_t(2)); })}; call(P14_12837, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12838, TX(62)}), ({ const Value t13711[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13711, uint32_t(3)); })}; call(P14_12837, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12838, TX(62), TX(40)}), ({ const Value t13713[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13713, uint32_t(3)); })}; call(P14_12837, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13715 = array(2); spread(t13715, E2_12838); t13715->push(TX(33)); Value{t13715}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12837, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13717 = array(2); spread(t13717, E2_12838); t13717->push(TX(53)); Value{t13717}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12837, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13719 = array(3); spread(t13719, E2_12838); t13719->push(TX(53)); t13719->push(TX(34)); Value{t13719}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12837, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12838, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12837, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12838, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12837, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13722[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12838, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12837, undefined, t13722, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12838, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12837, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13724[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12839, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12837, undefined, t13724, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13726 = array(3); spread(t13726, E2_12838); t13726->push(TX(34)); t13726->push(TX(33)); Value{t13726}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12837, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13728 = array(2); spread(t13728, E2_12838); t13728->push(TX(53)); Value{t13728}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12837, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12838, TX(678), Value(1.0), Value(true)}), ({ const Value t13730[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1099, undefined, t13730, uint32_t(2)); })}; call(P14_12837, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12838, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13732[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1102, undefined, t13732, uint32_t(2)); })}; call(P14_12837, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13734 = array(2); spread(t13734, E2_12838); t13734->push(TX(33)); Value{t13734}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12837, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12838, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13736[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1104, undefined, t13736, uint32_t(2)); })}; call(P14_12837, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12838, TX(669), Value(4.0)}), ({ const Value t13738[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1104, undefined, t13738, uint32_t(2)); })}; call(P14_12837, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12840, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13740[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1100, undefined, t13740, uint32_t(2)); })}; call(P14_12837, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12840, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12837, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12837, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13743[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12840, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13744[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1099, undefined, t13744, uint32_t(3)); })}; call(P14_12837, undefined, t13743, uint32_t(4)); });
(void)({ const Value t13745[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12837, undefined, t13745, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13747[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1099, undefined, t13747, uint32_t(2)); })}; call(P14_12837, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13748[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12840, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13749[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1100, undefined, t13749, uint32_t(2)); })}; call(P14_12837, undefined, t13748, uint32_t(4)); });
(void)({ const Value t13750[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12838, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12837, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12838, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13752[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1100, undefined, t13752, uint32_t(2)); })}; call(P14_12837, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12838, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13754[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1103, undefined, t13754, uint32_t(1)); })}; call(P14_12837, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13755[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13756[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1103, undefined, t13756, uint32_t(1)); })}; call(P14_12837, undefined, t13755, uint32_t(4)); });
(void)({ const Value t13757[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12837, undefined, t13757, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13759[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1103, undefined, t13759, uint32_t(1)); })}; call(P14_12837, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12841, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13761[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1099, undefined, t13761, uint32_t(2)); })}; call(P14_12837, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12841, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12837, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13763[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12841, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12837, undefined, t13763, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13765[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1100, undefined, t13765, uint32_t(2)); })}; call(P14_12837, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13767[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1100, undefined, t13767, uint32_t(2)); })}; call(P14_12837, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13768[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13769[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1100, undefined, t13769, uint32_t(2)); })}; call(P14_12837, undefined, t13768, uint32_t(4)); });
(void)({ const Value t13770[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12841, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12837, undefined, t13770, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12841, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13772[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13772, uint32_t(2)); })}; call(P14_12837, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12841, TX(62), TX(40)}), ({ const Value t13774[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13774, uint32_t(3)); })}; call(P14_12837, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13775[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13776 = array(2); spread(t13776, NV3_12841); t13776->push(TX(33)); Value{t13776}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12837, undefined, t13775, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12841, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12837, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13778[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12841, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13779[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13779, uint32_t(2)); })}; call(P14_12837, undefined, t13778, uint32_t(4)); });
(void)({ const Value t13780[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12841, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12837, undefined, t13780, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13782 = array(4); spread(t13782, FL_12842); t13782->push(TX(34)); t13782->push(TX(70)); t13782->push(TX(53)); Value{t13782}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12837, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13783[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12842, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13784[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13784, uint32_t(3)); })}; call(P14_12837, undefined, t13783, uint32_t(4)); });
(void)({ const Value t13785[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12842, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12837, undefined, t13785, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12842, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13787[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1100, undefined, t13787, uint32_t(2)); })}; call(P14_12837, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13789 = array(2); spread(t13789, FL_12842); t13789->push(TX(35)); Value{t13789}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12837, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12842, TX(678), Value(1.0), TX(40)}), ({ const Value t13791[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13791, uint32_t(2)); })}; call(P14_12837, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13792[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13793 = array(2); spread(t13793, FL_12842); t13793->push(TX(35)); Value{t13793}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12837, undefined, t13792, uint32_t(4)); });
(void)({ const Value t13794[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13795 = array(2); spread(t13795, FL_12842); t13795->push(TX(70)); Value{t13795}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13796[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1100, undefined, t13796, uint32_t(2)); })}; call(P14_12837, undefined, t13794, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12842, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13798[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1100, undefined, t13798, uint32_t(2)); })}; call(P14_12837, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12842, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13800[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1103, undefined, t13800, uint32_t(1)); })}; call(P14_12837, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12842, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13802[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1103, undefined, t13802, uint32_t(1)); })}; call(P14_12837, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13804[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1099, undefined, t13804, uint32_t(3)); })}; call(P14_12837, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13806 = array(3); spread(t13806, FL_12842); t13806->push(TX(34)); t13806->push(TX(35)); Value{t13806}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12837, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12837, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13808[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12842, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12837, undefined, t13808, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12837, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13810[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12842, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12837, undefined, t13810, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13812 = array(3); spread(t13812, FL_12842); t13812->push(TX(34)); t13812->push(TX(53)); Value{t13812}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12837, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13813[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12842, TX(678), Value(3.0)}), ({ const Value t13814[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1099, undefined, t13814, uint32_t(3)); })}; call(P14_12837, undefined, t13813, uint32_t(4)); });
(void)({ const Value t13815[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12842, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12837, undefined, t13815, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12843, TX(62), Value(5.0), Value(true)}), ({ const Value t13817[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1102, undefined, t13817, uint32_t(1)); })}; call(P14_12837, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13819[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1102, undefined, t13819, uint32_t(1)); })}; call(P14_12837, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12843, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13821[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1102, undefined, t13821, uint32_t(2)); })}; call(P14_12837, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12843, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12837, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12843, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12837, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12837, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12837, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12837, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13827[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12843, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12837, undefined, t13827, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12837, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13829[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12837, undefined, t13829, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12843, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13831[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1103, undefined, t13831, uint32_t(1)); })}; call(P14_12837, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12843, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13833[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1103, undefined, t13833, uint32_t(1)); })}; call(P14_12837, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12843, TX(678), Value(3.0), Value(true)}), ({ const Value t13835[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1099, undefined, t13835, uint32_t(2)); })}; call(P14_12837, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13836[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12843, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12837, undefined, t13836, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12843, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12837, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13838[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12837, undefined, t13838, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13840[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1103, undefined, t13840, uint32_t(1)); })}; call(P14_12837, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13842[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1103, undefined, t13842, uint32_t(1)); })}; call(P14_12837, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13843[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12837, undefined, t13843, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12844, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12837, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13845[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12844, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12837, undefined, t13845, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12844, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13847[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1100, undefined, t13847, uint32_t(2)); })}; call(P14_12837, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13848[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13849[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1100, undefined, t13849, uint32_t(2)); })}; call(P14_12837, undefined, t13848, uint32_t(4)); });
(void)({ const Value t13850[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12837, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12844, TX(678), Value(1.0), TX(40)}), ({ const Value t13852[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1101, undefined, t13852, uint32_t(2)); })}; call(P14_12837, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13853[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12844, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13854[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13854, uint32_t(2)); })}; call(P14_12837, undefined, t13853, uint32_t(4)); });
(void)({ const Value t13855[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13856 = array(2); spread(t13856, AF_12844); t13856->push(TX(34)); Value{t13856}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13857[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13857, uint32_t(2)); })}; call(P14_12837, undefined, t13855, uint32_t(4)); });
(void)({ const Value t13858[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13859[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1100, undefined, t13859, uint32_t(2)); })}; call(P14_12837, undefined, t13858, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12844, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12837, undefined, t13860, uint32_t(4)); });
(void)({ const Value t13861[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12844, TX(678), Value(3.0), Value(true)}), ({ const Value t13862[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1099, undefined, t13862, uint32_t(3)); })}; call(P14_12837, undefined, t13861, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12844, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12837, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13865 = array(2); spread(t13865, AF_12844); t13865->push(TX(70)); Value{t13865}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12837, undefined, t13864, uint32_t(4)); });
Value moonhop_12847 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12848 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12849 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13866[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12845, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12848}, 0))}; call(P14_12837, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12845, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12848}, 0))}; call(P14_12837, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12845, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12837, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12845, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12837, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12845, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12837, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13871[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12845, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12849}, 0))}; call(P14_12837, undefined, t13871, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12845, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12837, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13873[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12845, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12837, undefined, t13873, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12845, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13875[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1099, undefined, t13875, uint32_t(3)); })}; call(P14_12837, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12845, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13877[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1100, undefined, t13877, uint32_t(2)); })}; call(P14_12837, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12845, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13879[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13879, uint32_t(3)); })}; call(P14_12837, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12845, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12837, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13881[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12846, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12847}, 0))}; call(P14_12837, undefined, t13881, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12846, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12837, undefined, t13882, uint32_t(4)); });
(void)({ const Value t13883[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12846, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12837, undefined, t13883, uint32_t(4)); });
(void)({ const Value t13884[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12846, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13885[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1099, undefined, t13885, uint32_t(3)); })}; call(P14_12837, undefined, t13884, uint32_t(4)); });
(void)({ const Value t13886[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12846, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12837, undefined, t13886, uint32_t(4)); });
return undefined;
}
// function 31611
Value w922(const Call& c) { (void)c;     Value a2_12921 = c[0]; 
return ({ const Value t14342 = a2_12921; ({ const Value t14343[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14342, NM(924), SITE(9114), t14343, uint32_t(2)); }); });
}
// function 31621
Value w926(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
return Value(({ const double t14384 = (-1.0); set(a2_12928, NM(114), Value(t14384), SITE(9143)); t14384; }));
}
// function 31640
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12932 = c[0]; 
Value o_12933 = ({ const Value t14396 = S37_12932; ({ const Value t14397[] = {TX(672), ({ const Value t14398 = S37_12932; ({ const Value t14399[] = {TX(12), TX(9)}; invoke(t14398, NM(919), SITE(9152), t14399, uint32_t(2)); }); })}; invoke(t14396, NM(920), SITE(9153), t14397, uint32_t(2)); }); }); Value d_12934 = ({ const Value t14400 = S37_12932; ({ const Value t14401[] = {TX(956), o_12933, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14400, NM(921), SITE(9154), t14401, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14402 = o_12933; ({ const Value t14403[] = {get(S37_12932, NM(7), SITE(9155)), get(S37_12932, NM(108), SITE(9156))}; invoke(t14402, NM(918), SITE(9157), t14403, uint32_t(2)); }); })});
(void)({ const Value t14404[] = {S37_12932, d_12934, Value((-14.0))}; call(G.bark_1129, undefined, t14404, uint32_t(3)); });
(void)({ const bool t14405 = true; set(d_12934, NM(923), Value(t14405), SITE(9158)); t14405; });
(void)({ const bool t14406 = true; set(d_12934, NM(764), Value(t14406), SITE(9159)); t14406; });
Value k_12935 = ({ const Value t14407[] = {S37_12932, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14407, uint32_t(5)); });
(void)(co_await Each{({ const Value t14408 = S37_12932; ({ Arr* t14409 = array(1); spread(t14409, ({ const Value t14410 = k_12935; ({ const Value t14411[] = {Value(function(w932, "", 2, {d_12934, S37_12932}, 2))}; invoke(t14410, NM(16), SITE(9160), t14411, uint32_t(1)); }); })); const Value t14409r = invoke(t14408, NM(270), SITE(9161), t14409->a, uint32_t(t14409->n)); keep(t14409); t14409r; }); })});
(void)({ const Value t14412 = k_12935; ({ const Value t14413[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14412, NM(21), SITE(9162), t14413, uint32_t(1)); }); });
(void)({ const Value t14414 = S37_12932; ({ const Value t14415[] = {TX(958), Value((-18.0)), element(k_12935, 0.0)}; invoke(t14414, NM(902), SITE(9163), t14415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14416 = S37_12932; ({ Arr* t14417 = array(1); spread(t14417, ({ const Value t14418 = k_12935; ({ const Value t14419[] = {Value(function(w934, "", 1, {S37_12932}, 2))}; invoke(t14418, NM(16), SITE(9164), t14419, uint32_t(1)); }); })); const Value t14417r = invoke(t14416, NM(270), SITE(9165), t14417->a, uint32_t(t14417->n)); keep(t14417); t14417r; }); })});
(void)({ const bool t14420 = false; set(d_12934, NM(764), Value(t14420), SITE(9166)); t14420; });
(void)({ const bool t14421 = false; set(d_12934, NM(923), Value(t14421), SITE(9167)); t14421; });
(void)(co_await Each{({ const Value t14422 = S37_12932; ({ Arr* t14423 = array(1); spread(t14423, ({ const Value t14424 = k_12935; ({ const Value t14425[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14424, NM(16), SITE(9168), t14425, uint32_t(1)); }); })); const Value t14423r = invoke(t14422, NM(270), SITE(9169), t14423->a, uint32_t(t14423->n)); keep(t14423); t14423r; }); })});
(void)({ const Value t14426 = S37_12932; ({ const Value t14427[] = {({ const Value t14428 = element(k_12935, 0.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(924), SITE(9170), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9171), t14427, uint32_t(1)); }); });
(void)({ const Value t14430 = S37_12932; ({ const Value t14431[] = {({ const Value t14432 = element(k_12935, 1.0); ({ const Value t14433[] = {Value(1.0)}; invoke(t14432, NM(924), SITE(9172), t14433, uint32_t(1)); }); })}; invoke(t14430, NM(317), SITE(9173), t14431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14434 = o_12933; ({ const Value t14435[] = {Value((-1.0))}; invoke(t14434, NM(924), SITE(9174), t14435, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31647
Value w932(const Call& c) { (void)c;   const Value d_12934 = c.fn->held_()[0]; const Value S37_12932 = c.fn->held_()[1];  Value a2_12936 = c[0]; Value i_12937 = c[1]; 
return ({ const Value t14436 = a2_12936; ({ const Value t14437[] = {({ Value t14438 = add(get(d_12934, NM(7), SITE(9175)), Value(0.8)); add(t14438, Value((num(i_12937) * 0.6))); }), get(S37_12932, NM(108), SITE(9176)), made(SHAPE(191), {Value(true)})}; invoke(t14436, NM(918), SITE(9177), t14437, uint32_t(3)); }); });
}
// function 31712
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12959 = c.fn->held_()[0]; Box* i_12971 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14590 = S37_12959; ({ const Value t14591[] = {Value((num(i_12971->v) * 4.0))}; invoke(t14590, NM(856), SITE(9275), t14591, uint32_t(1)); }); })});
Value b_12972 = ({ const Value t14592 = S37_12959; ({ const Value t14593[] = {TX(684), TX(9)}; invoke(t14592, NM(920), SITE(9276), t14593, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14594 = b_12972; ({ const Value t14595[] = {({ Value t14596 = add(get(S37_12959, NM(7), SITE(9277)), Value(2.2)); add(t14596, Value((num(i_12971->v) * 0.7))); }), get(S37_12959, NM(108), SITE(9278))}; invoke(t14594, NM(918), SITE(9279), t14595, uint32_t(2)); }); })});
(void)({ const double t14597 = (-1.0); set(b_12972, NM(114), Value(t14597), SITE(9280)); t14597; });
(void)(co_await Each{({ const Value t14598 = b_12972; ({ const Value t14599[] = {({ const Value t14600 = S37_12959; ({ const Value t14601[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14600, NM(919), SITE(9281), t14601, uint32_t(4)); }); }), ({ const Value t14602 = S37_12959; ({ const Value t14603[] = {Value(22.0), Value(34.0)}; invoke(t14602, NM(115), SITE(9282), t14603, uint32_t(2)); }); })}; invoke(t14598, NM(922), SITE(9283), t14599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14604 = b_12972; ({ const Value t14605[] = {TX(974), Value(3.0)}; invoke(t14604, NM(922), SITE(9284), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = b_12972; ({ const Value t14607[] = {Value(1.0)}; invoke(t14606, NM(924), SITE(9285), t14607, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31755
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12982 = c[0]; 
Value o_12983 = ({ const Value t14655 = S37_12982; ({ const Value t14656[] = {TX(759), TX(12)}; invoke(t14655, NM(920), SITE(9323), t14656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14657 = o_12983; ({ const Value t14658[] = {Value((num(get(S37_12982, NM(7), SITE(9324))) - 2.0)), get(S37_12982, NM(108), SITE(9325))}; invoke(t14657, NM(918), SITE(9326), t14658, uint32_t(2)); }); })});
(void)({ const double t14659 = 1.0; set(o_12983, NM(114), Value(t14659), SITE(9327)); t14659; });
Value c2_12984 = ({ const Value t14660 = S37_12982; ({ const Value t14661[] = {TX(546), add(get(S37_12982, NM(7), SITE(9328)), Value(1.4)), get(S37_12982, NM(108), SITE(9329))}; invoke(t14660, NM(927), SITE(9330), t14661, uint32_t(3)); }); });
{ double i_12985 = 0.0;
for (; (i_12985 < 3.0); (i_12985 = (i_12985 + 1.0))) {
{
(void)(co_await Each{({ const Value t14663 = o_12983; ({ const Value t14664[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14663, NM(922), SITE(9331), t14664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14665 = o_12983; ({ const Value t14666[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14665, NM(922), SITE(9332), t14666, uint32_t(3)); }); })});
if ((i_12985 == 2.0)) {
{
(void)({ const Value t14667 = S37_12982; ({ const Value t14668[] = {TX(791), Value((-20.0)), o_12983}; invoke(t14667, NM(902), SITE(9333), t14668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14669 = o_12983; ({ const Value t14670[] = {TX(791), Value(2.0)}; invoke(t14669, NM(922), SITE(9334), t14670, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14671 = o_12983; ({ const Value t14672[] = {TX(926), Value(1.3)}; invoke(t14671, NM(922), SITE(9335), t14672, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14673 = true; set(c2_12984, NM(928), Value(t14673), SITE(9336)); t14673; });
(void)(co_await Each{({ const Value t14674 = o_12983; ({ const Value t14675[] = {Value((-1.0))}; invoke(t14674, NM(924), SITE(9337), t14675, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31822
Value w970(const Call& c) { (void)c;     Value S37_13006 = c[0]; 
return ({ Obj* t14810 = object(5); copyInto(t14810, ({ const Value t14811 = S37_13006; ({ const Value t14812[] = {TX(39)}; invoke(t14811, NM(909), SITE(9422), t14812, uint32_t(1)); }); })); t14810->put(NM(139), Value(2.0)); t14810->put(NM(143), Value(2.0)); t14810->put(NM(144), TX(992)); t14810->put(NM(57), ({ 0.0; undefined; })); Value{t14810}; });
}
// function 31919
Value w983(const Call& c) { (void)c;     Value S37_13030 = c[0]; 
return ({ Obj* t15013 = object(5); copyInto(t15013, ({ const Value t15014 = S37_13030; ({ const Value t15015[] = {TX(718)}; invoke(t15014, NM(909), SITE(9562), t15015, uint32_t(1)); }); })); t15013->put(NM(141), Value(1.0)); t15013->put(NM(140), Value(1.0)); t15013->put(NM(151), Value((truthy(({ const Value t15016 = S37_13030; ({ const Value t15017[] = {Value(0.5)}; invoke(t15016, NM(221), SITE(9563), t15017, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15013->put(NM(132), TX(1002)); Value{t15013}; });
}
// function 32595
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13266 = c.fn->held_()[0]; Box* i_13268 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16464 = S37_13266; ({ const Value t16465[] = {Value((num(i_13268->v) * 0.5))}; invoke(t16464, NM(856), SITE(10553), t16465, uint32_t(1)); }); })});
Value a2_13269 = ({ const Value t16466 = S37_13266; ({ const Value t16467[] = {TX(684), TX(687), get(G.Z_1125, NM(111), SITE(10554))}; invoke(t16466, NM(920), SITE(10555), t16467, uint32_t(3)); }); });
(void)({ const Value t16469 = ({ const Value t16468 = TX(790); set(a2_13269, NM(113), t16468, SITE(10556)); t16468; }); set(a2_13269, NM(458), t16469, SITE(10557)); t16469; });
if (equal(i_13268->v, Value(0.0))) {
(void)({ const Value t16470 = S37_13266; ({ const Value t16471[] = {TX(986), Value((-14.0)), a2_13269}; invoke(t16470, NM(902), SITE(10558), t16471, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16472 = a2_13269; ({ const Value t16473[] = {({ Value t16479 = get(a2_13269, NM(7), SITE(10559)); add(t16479, Value(({ Value t16478 = ({ const Value t16474 = S37_13266; ({ const Value t16475[] = {Value((-1.0)), Value(1.0)}; invoke(t16474, NM(919), SITE(10560), t16475, uint32_t(2)); }); }); (num(t16478) * num(({ const Value t16476 = S37_13266; ({ const Value t16477[] = {Value(3.0), Value(5.0)}; invoke(t16476, NM(115), SITE(10561), t16477, uint32_t(2)); }); }))); }))); }), get(G.Z_1125, NM(111), SITE(10562)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16472, NM(918), SITE(10563), t16473, uint32_t(3)); }); })});
(void)({ const double t16480 = 0.0; set(a2_13269, NM(458), Value(t16480), SITE(10564)); t16480; });
(void)(co_await Each{({ const Value t16481 = a2_13269; ({ const Value t16482[] = {TX(180), ({ const Value t16483 = S37_13266; ({ const Value t16484[] = {Value(5.0), Value(9.0)}; invoke(t16483, NM(115), SITE(10565), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(922), SITE(10566), t16482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16485 = a2_13269; ({ const Value t16486[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16485, NM(922), SITE(10567), t16486, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16487 = a2_13269; invoke(t16487, NM(924), SITE(10568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32659
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13285 = c[0]; 
Value b_13286 = ({ const Value t16629 = S37_13285; ({ const Value t16630[] = {({ Obj* t16631 = object(8); copyInto(t16631, ({ const Value t16632 = S37_13285; ({ const Value t16633[] = {TX(886)}; invoke(t16632, NM(909), SITE(10642), t16633, uint32_t(1)); }); })); t16631->put(NM(130), TX(1112)); t16631->put(NM(131), TX(1112)); t16631->put(NM(138), Value(1.1)); t16631->put(NM(141), Value(0.0)); t16631->put(NM(143), Value(0.0)); t16631->put(NM(667), Value(0.0)); t16631->put(NM(647), TX(1112)); Value{t16631}; }), TX(12)}; invoke(t16629, NM(920), SITE(10643), t16630, uint32_t(2)); }); }); Value g_13287 = ({ const Value t16634 = S37_13285; ({ const Value t16635[] = {TX(912), TX(12)}; invoke(t16634, NM(920), SITE(10644), t16635, uint32_t(2)); }); }); Value l_13288 = ({ const Value t16636[] = {S37_13285, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1110, undefined, t16636, uint32_t(4)); });
(void)({ const Value t16637 = l_13288; ({ const Value t16638[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16637, NM(21), SITE(10645), t16638, uint32_t(1)); }); });
(void)({ const Value t16639 = TX(1113); set(b_13286, NM(57), t16639, SITE(10646)); t16639; });
(void)(co_await Each{({ const Value t16640 = S37_13285; ({ Arr* t16641 = array(3); t16641->push(({ const Value t16642 = g_13287; ({ const Value t16643[] = {add(get(S37_13285, NM(7), SITE(10647)), Value(0.4)), get(S37_13285, NM(108), SITE(10648))}; invoke(t16642, NM(918), SITE(10649), t16643, uint32_t(2)); }); })); t16641->push(({ const Value t16644 = b_13286; ({ const Value t16645[] = {Value((num(get(S37_13285, NM(7), SITE(10650))) - 0.3)), get(S37_13285, NM(108), SITE(10651))}; invoke(t16644, NM(918), SITE(10652), t16645, uint32_t(2)); }); })); spread(t16641, ({ const Value t16646 = l_13288; ({ const Value t16647[] = {Value(function(w1105, "", 2, {S37_13285}, 2))}; invoke(t16646, NM(16), SITE(10653), t16647, uint32_t(1)); }); })); const Value t16641r = invoke(t16640, NM(270), SITE(10654), t16641->a, uint32_t(t16641->n)); keep(t16641); t16641r; }); })});
(void)({ const double t16648 = (-1.0); set(g_13287, NM(114), Value(t16648), SITE(10655)); t16648; });
(void)({ const double t16649 = 1.0; set(b_13286, NM(114), Value(t16649), SITE(10656)); t16649; });
(void)(co_await Each{({ const Value t16650 = S37_13285; ({ Arr* t16651 = array(3); t16651->push(({ const Value t16652 = b_13286; ({ const Value t16653[] = {TX(1114), Value(3.0)}; invoke(t16652, NM(922), SITE(10657), t16653, uint32_t(2)); }); })); t16651->push(({ const Value t16654 = g_13287; ({ const Value t16655[] = {TX(1114), Value(3.0)}; invoke(t16654, NM(922), SITE(10658), t16655, uint32_t(2)); }); })); spread(t16651, ({ const Value t16656 = l_13288; ({ const Value t16657[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16656, NM(16), SITE(10659), t16657, uint32_t(1)); }); })); const Value t16651r = invoke(t16650, NM(270), SITE(10660), t16651->a, uint32_t(t16651->n)); keep(t16651); t16651r; }); })});
(void)({ const Value t16658 = S37_13285; ({ const Value t16659[] = {TX(791), Value((-14.0)), element(l_13288, 0.0)}; invoke(t16658, NM(902), SITE(10661), t16659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16660 = S37_13285; ({ Arr* t16661 = array(3); t16661->push(({ const Value t16662 = b_13286; ({ const Value t16663[] = {TX(973), Value(6.0)}; invoke(t16662, NM(922), SITE(10662), t16663, uint32_t(2)); }); })); t16661->push(({ const Value t16664 = g_13287; ({ const Value t16665[] = {TX(973), Value(6.0)}; invoke(t16664, NM(922), SITE(10663), t16665, uint32_t(2)); }); })); spread(t16661, ({ const Value t16666 = l_13288; ({ const Value t16667[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16666, NM(16), SITE(10664), t16667, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(270), SITE(10665), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)({ const double t16668 = (-1.0); set(b_13286, NM(114), Value(t16668), SITE(10666)); t16668; });
(void)(co_await Each{({ const Value t16669 = S37_13285; ({ Arr* t16670 = array(2); t16670->push(({ const Value t16671 = b_13286; ({ const Value t16672[] = {TX(935), Value(1.4)}; invoke(t16671, NM(922), SITE(10667), t16672, uint32_t(2)); }); })); spread(t16670, ({ const Value t16673 = l_13288; ({ const Value t16674[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16673, NM(16), SITE(10668), t16674, uint32_t(1)); }); })); const Value t16670r = invoke(t16669, NM(270), SITE(10669), t16670->a, uint32_t(t16670->n)); keep(t16670); t16670r; }); })});
(void)({ const Value t16675 = ({ 0.0; undefined; }); set(b_13286, NM(57), t16675, SITE(10670)); t16675; });
(void)({ const Value t16676 = TX(1113); set(element(l_13288, 1.0), NM(57), t16676, SITE(10671)); t16676; });
(void)(co_await Each{({ const Value t16677 = element(l_13288, 1.0); ({ const Value t16678[] = {TX(791), Value(2.4)}; invoke(t16677, NM(922), SITE(10672), t16678, uint32_t(2)); }); })});
(void)({ const Value t16679 = S37_13285; ({ const Value t16680[] = {TX(1034), Value((-18.0)), element(l_13288, 1.0)}; invoke(t16679, NM(902), SITE(10673), t16680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16681 = S37_13285; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16684 = ({ Arr* t16683 = array(3); t16683->push(b_13286); t16683->push(g_13287); spread(t16683, l_13288); Value{t16683}; }); ({ const Value t16685[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16684, NM(16), SITE(10674), t16685, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(270), SITE(10675), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32661
Value w1104(const Call& c) { (void)c;     Value a2_13289 = c[0]; 
return Value(({ const Value t16686 = a2_13289; const Value t16688 = get(t16686, NM(7), SITE(10676)); const double t16689 = (num(t16688) - 1.6); set(t16686, NM(7), Value(t16689), SITE(10677)); t16689; }));
}
// poo 35021
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13987 = c[0]; Value d_13988 = c[1]; Value t21639 = c[2]; if (t21639.undef()) t21639 = Value(1.0); Value big3_13989 = t21639; 
(void)({ const bool t21640 = true; set(d_13988, NM(923), Value(t21640), SITE(13973)); t21640; });
(void)({ const double t21641 = 1.0; set(d_13988, NM(762), Value(t21641), SITE(13974)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_13987; ({ const Value t21643[] = {({ const Value t21644 = S37_13987; ({ const Value t21645[] = {Value(3.0), Value(5.5)}; invoke(t21644, NM(115), SITE(13975), t21645, uint32_t(2)); }); })}; invoke(t21642, NM(856), SITE(13976), t21643, uint32_t(1)); }); })});
Value p_13990 = ({ const Value t21646 = S37_13987; ({ const Value t21647[] = {TX(28), Value(({ Value t21648 = get(d_13988, NM(7), SITE(13977)); (num(t21648) - ((num(get(d_13988, NM(114), SITE(13978))) * 0.28) * num(big3_13989))); })), add(get(d_13988, NM(108), SITE(13979)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13989})}; invoke(t21646, NM(933), SITE(13980), t21647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21649 = S37_13987; ({ const Value t21650[] = {Value(1.0)}; invoke(t21649, NM(856), SITE(13981), t21650, uint32_t(1)); }); })});
(void)({ const double t21651 = 0.0; set(d_13988, NM(762), Value(t21651), SITE(13982)); t21651; });
(void)(co_await Each{({ const Value t21652 = d_13988; ({ const Value t21653[] = {({ Value t21654 = get(d_13988, NM(7), SITE(13983)); add(t21654, Value((num(get(d_13988, NM(114), SITE(13984))) * 0.5))); })}; invoke(t21652, NM(918), SITE(13985), t21653, uint32_t(1)); }); })});
(void)({ const bool t21655 = false; set(d_13988, NM(923), Value(t21655), SITE(13986)); t21655; });
co_return p_13990;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36414
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14118 = c[0]; 
Value l_14119 = ({ const Value t22392[] = {S37_14118, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1136, undefined, t22392, uint32_t(3)); }); Value m3_14120 = ({ const Value t22393 = S37_14118; ({ const Value t22394[] = {TX(886), TX(12)}; invoke(t22393, NM(920), SITE(14462), t22394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22395 = S37_14118; ({ Arr* t22396 = array(2); t22396->push(({ const Value t22397 = m3_14120; ({ const Value t22398[] = {Value((num(get(S37_14118, NM(7), SITE(14463))) - 3.2)), get(S37_14118, NM(108), SITE(14464)), G.slow3_1135}; invoke(t22397, NM(918), SITE(14465), t22398, uint32_t(3)); }); })); spread(t22396, ({ const Value t22399 = l_14119; ({ const Value t22400[] = {Value(function(w1403, "", 2, {S37_14118}, 2))}; invoke(t22399, NM(16), SITE(14466), t22400, uint32_t(1)); }); })); const Value t22396r = invoke(t22395, NM(270), SITE(14467), t22396->a, uint32_t(t22396->n)); keep(t22396); t22396r; }); })});
(void)({ const double t22401 = 1.0; set(m3_14120, NM(114), Value(t22401), SITE(14468)); t22401; });
Value far7_14121 = ({ const Value t22402 = l_14119; ({ const Value t22403[] = {Value(function(w1404, "", 2, {S37_14118}, 2))}; invoke(t22402, NM(16), SITE(14469), t22403, uint32_t(1)); }); });
for (Walk t22404(far7_14121); t22404.next();) { const Value t22405 = listOf(t22404.now()); Value a2_14127 = element(t22405, 0.0); Value x_14128 = element(t22405, 1.0);
{
(void)(co_await Each{({ const Value t22406[] = {S37_14118, a2_14127, x_14128, Value(0.5)}; call(G.bound_6080, undefined, t22406, uint32_t(4)); })});
(void)({ const double t22407 = (-1.0); set(a2_14127, NM(114), Value(t22407), SITE(14470)); t22407; });
(void)(co_await Each{({ const Value t22408 = a2_14127; ({ const Value t22409[] = {TX(791), Value(1.4)}; invoke(t22408, NM(922), SITE(14471), t22409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22410 = m3_14120; ({ const Value t22411[] = {TX(974), Value(2.0)}; invoke(t22410, NM(922), SITE(14472), t22411, uint32_t(2)); }); })});
const Value t22414 = listOf(element(({ const Value t22412 = far7_14121; ({ const Value t22413[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22412, NM(67), SITE(14473), t22413, uint32_t(1)); }); }), 0.0)); Value w_14122 = element(t22414, 0.0);
(void)(co_await Each{({ const Value t22415 = S37_14118; ({ const Value t22416[] = {({ const Value t22417 = w_14122; ({ const Value t22418[] = {TX(790), Value(2.4)}; invoke(t22417, NM(922), SITE(14474), t22418, uint32_t(2)); }); }), ({ const Value t22419 = m3_14120; ({ const Value t22420[] = {TX(816), Value(2.0)}; invoke(t22419, NM(922), SITE(14475), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(270), SITE(14476), t22416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22421 = S37_14118; ({ Arr* t22422 = array(2); t22422->push(({ const Value t22423 = m3_14120; ({ const Value t22424[] = {Value(1.0), G.slow3_1135}; invoke(t22423, NM(924), SITE(14477), t22424, uint32_t(2)); }); })); spread(t22422, ({ const Value t22425 = l_14119; ({ const Value t22426[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22425, NM(16), SITE(14478), t22426, uint32_t(1)); }); })); const Value t22422r = invoke(t22421, NM(270), SITE(14479), t22422->a, uint32_t(t22422->n)); keep(t22422); t22422r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36469
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14140 = c.fn->held_()[0];  Value a2_14142 = c[0]; Value i_14143 = c[1]; 
return ({ const Value t22545 = a2_14142; ({ const Value t22546[] = {Value(({ double t22547 = (num(get(S37_14140, NM(7), SITE(14556))) - 1.4); (t22547 + (num(i_14143) * 1.4)); })), get(S37_14140, NM(108), SITE(14557)), G.slow3_1135}; invoke(t22545, NM(918), SITE(14558), t22546, uint32_t(3)); }); });
}
// function 36708
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14234 = c.fn->held_()[0]; const Value a2_14235 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14234; ({ const Value t23115[] = {Value(1.0)}; invoke(t23114, NM(856), SITE(14951), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = a2_14235; ({ const Value t23117[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23116, NM(924), SITE(14952), t23117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 38649
Value f1493(Value K_14449, Value g_14450) { Globals& G = *now_; 
const Value t23610 = K_14449; needObject(t23610); Value c2_14451 = get(t23610, NM(128), SITE(15351)); Value PX_14452 = get(t23610, NM(296), SITE(15352)); Value PY_14453 = get(t23610, NM(297), SITE(15353)); Value css12_14454 = get(t23610, NM(233), SITE(15354)); Value mixc16_14455 = get(t23610, NM(234), SITE(15355)); Value L3_14456 = get(t23610, NM(171), SITE(15356)); Value f3_14457 = get(t23610, NM(181), SITE(15357)); Value dz_14458 = get(t23610, NM(285), SITE(15358)); Value time_14459 = get(t23610, NM(123), SITE(15359)); Value q2_14460 = get(g_14450, NM(988), SITE(15360)); double m3_14461 = (num(f3_14457) / num(add(get(g_14450, NM(108), SITE(15361)), dz_14458))); double air_14462 = (1.0 - std::exp(({ double t23611 = ((-3.912) * num(get(g_14450, NM(108), SITE(15362)))); (t23611 / num(get(get(K_14449, NM(120), SITE(15363)), NM(184), SITE(15364)))); }))); Value col_14463 = Value(function(w1494, "col", 1, {css12_14454, mixc16_14455, L3_14456, Value(air_14462)}, 2));
if (truthy(get(q2_14460, NM(989), SITE(15365)))) {
{
{ double i_14468 = 0.0;
for (; ({ double t23613 = i_14468; less(Value(t23613), get(g_14450, NM(115), SITE(15366)), 0); }); (i_14468 = (i_14468 + 1.0))) {
{
Value a2_14469 = ({ Value t23614 = get(g_14450, NM(95), SITE(15367)); add(t23614, Value((i_14468 * 2.1))); }); Value x_14470 = ({ const Value t23615[] = {({ Value t23617 = f1495(i_14468, g_14450, q2_14460); add(t23617, Value(({ double t23616 = (std::cos(num(a2_14469)) * num(get(g_14450, NM(90), SITE(15368)))); (t23616 * num(get(g_14450, NM(128), SITE(15369)))); }))); }), get(g_14450, NM(108), SITE(15370))}; call(PX_14452, undefined, t23615, uint32_t(2)); }); Value y_14471 = ({ const Value t23618[] = {({ Value t23622 = get(g_14450, NM(200), SITE(15371)); add(t23622, Value((({ double t23621 = (num(({ const Value t23619[] = {get(g_14450, NM(49), SITE(15372)), Value(i_14468), Value(2.0)}; call(G.hash_224, undefined, t23619, uint32_t(3)); })) - 0.5); (t23621 * num(({ const Value t23620 = get(q2_14460, NM(456), SITE(15373)); truthy(t23620) ? t23620 : Value(0.0); }))); }) * 0.3))); }), get(g_14450, NM(108), SITE(15374))}; call(PY_14453, undefined, t23618, uint32_t(2)); }); Value dir_14472 = (less(get(g_14450, NM(128), SITE(15378)), Value(0.5), 1) ? Value(({ double t23623 = ((((-std::sin(num(a2_14469))) * num(get(g_14450, NM(530), SITE(15375)))) >= 0.0) ? 1.0 : (-1.0)); (t23623 * (less(get(g_14450, NM(114), SITE(15376)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14450, NM(114), SITE(15377)));
(void)({ const Value t23624 = G.CRAFT_1192; const Value t23625 = element(t23624, get(q2_14460, NM(989), SITE(15379))); ({ const Value t23626[] = {c2_14451, x_14470, y_14471, Value(m3_14461), dir_14472, made(SHAPE(283), {add(time_14459, Value(i_14468)), col_14463, ({ const Value t23627[] = {({ const Value t23628[] = {({ const Value t23629[] = {get(K_14449, NM(48), SITE(15380)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14455, undefined, t23629, uint32_t(3)); }), get(L3_14456, NM(274), SITE(15381)), Value((air_14462 * 0.8))}; call(mixc16_14455, undefined, t23628, uint32_t(3)); }), Value(0.9)}; call(css12_14454, undefined, t23627, uint32_t(2)); }), get(L3_14456, NM(203), SITE(15382)), Value((num(get(g_14450, NM(128), SITE(15383))) * std::fabs(std::cos(num(a2_14469))))), ({ const Value t23630[] = {get(g_14450, NM(49), SITE(15384)), Value(i_14468), Value(3.0)}; call(G.hash_224, undefined, t23630, uint32_t(3)); }), css12_14454})}; call(t23625, t23624, t23626, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23631 = c2_14451; invoke(t23631, NM(159), SITE(15385), nullptr, uint32_t(0)); });
double R3_14465 = ({ double t23632 = (num(get(q2_14460, NM(126), SITE(15386))) * m3_14461); (t23632 * (less(get(g_14450, NM(108), SITE(15387)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14473 = 0.0;
for (; ({ double t23634 = i_14473; less(Value(t23634), get(g_14450, NM(115), SITE(15388)), 0); }); (i_14473 = (i_14473 + 1.0))) {
{
Value x_14474 = undefined; Value y_14475 = undefined; double bank7_14476 = 0.0; Value way3_14477 = get(g_14450, NM(114), SITE(15389));
Value h1_14478 = ({ const Value t23635[] = {get(g_14450, NM(49), SITE(15390)), Value(i_14473)}; call(G.hash_224, undefined, t23635, uint32_t(2)); }); Value h22_14479 = ({ const Value t23636[] = {get(g_14450, NM(49), SITE(15391)), Value(i_14473), Value(2.0)}; call(G.hash_224, undefined, t23636, uint32_t(3)); }); Value t_14480 = ({ Value t23637 = get(g_14450, NM(122), SITE(15392)); add(t23637, Value((num(h22_14479) * 9.0))); });
if (truthy(({ const Value t23638 = get(q2_14460, NM(821), SITE(15393)); truthy(t23638) ? t23638 : get(q2_14460, NM(48), SITE(15394)); }))) {
{
double e_14483 = double(i32((i_14473 + 1.0)) >> (u32(1.0) & 31)); double s2_14484 = (truthy(double(i32(i_14473) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14485 = (truthy(get(q2_14460, NM(48), SITE(15395))) ? i_14473 : e_14483);
(void)(x_14474 = ({ const Value t23639[] = {Value(({ Value t23642 = get(g_14450, NM(83), SITE(15396)); (num(t23642) - ({ double t23641 = ({ double t23640 = ((num(get(g_14450, NM(114), SITE(15397))) * far7_14485) * 2.1); (t23640 * num(get(q2_14460, NM(126), SITE(15398)))); }); (t23641 * (truthy(get(q2_14460, NM(48), SITE(15399))) ? 1.3 : 1.25)); })); })), get(g_14450, NM(108), SITE(15400))}; call(PX_14452, undefined, t23639, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23643[] = {({ Value t23647 = get(g_14450, NM(200), SITE(15401)); add(t23647, Value((truthy(get(q2_14460, NM(48), SITE(15403))) ? (0.5 * std::sin(({ double t23644 = (num(time_14459) * 0.9); (t23644 - (i_14473 * 0.5)); }))) : ({ double t23646 = ((((s2_14484 * e_14483) * 0.42) * num(get(q2_14460, NM(126), SITE(15402)))) * 1.6); (t23646 + (0.25 * std::sin(({ double t23645 = (num(time_14459) * 0.8); (t23645 + i_14473); })))); })))); }), get(g_14450, NM(108), SITE(15404))}; call(PY_14453, undefined, t23643, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14460, NM(991), SITE(15405)))) {
{
Value a2_14486 = ({ Value t23648 = get(g_14450, NM(95), SITE(15406)); add(t23648, Value((num(h1_14478) * 6.0))); });
(void)(x_14474 = ({ const Value t23649[] = {({ Value t23653 = ({ double t23651 = ({ Value t23650 = f1495(i_14473, g_14450, q2_14460); (num(t23650) * (less(get(g_14450, NM(115), SITE(15407)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23651), (less(get(g_14450, NM(115), SITE(15409)), Value(1.0), 1) ? Value(0.0) : get(g_14450, NM(83), SITE(15408)))); }); add(t23653, Value(({ double t23652 = (std::cos(num(a2_14486)) * num(get(g_14450, NM(90), SITE(15410)))); (t23652 * num(get(g_14450, NM(128), SITE(15411)))); }))); }), get(g_14450, NM(108), SITE(15412))}; call(PX_14452, undefined, t23649, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23654[] = {({ Value t23657 = ({ Value t23655 = get(g_14450, NM(200), SITE(15413)); add(t23655, Value((i_14473 * 5.0))); }); add(t23657, Value(({ double t23656 = ((std::sin(num(a2_14486)) * num(get(g_14450, NM(90), SITE(15414)))) * 0.16); (t23656 * num(get(g_14450, NM(128), SITE(15415)))); }))); }), get(g_14450, NM(108), SITE(15416))}; call(PY_14453, undefined, t23654, uint32_t(2)); }));
(void)(bank7_14476 = (((-std::sin(num(a2_14486))) * num(get(g_14450, NM(128), SITE(15417)))) * 0.9));
(void)(way3_14477 = ({ const Value t23658[] = {get(g_14450, NM(114), SITE(15418)), Value(({ const double t23659 = ((-std::sin(num(a2_14486))) * num(get(g_14450, NM(530), SITE(15419)))); truthy(t23659) ? t23659 : 0.01; })), get(g_14450, NM(128), SITE(15420))}; call(G.mix3_221, undefined, t23658, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14460, NM(186), SITE(15421)))) {
{
double a2_14487 = (num(h1_14478) * 6.28); double r_14488 = ({ double t23660 = (std::sqrt(num(h22_14479)) * num(get(q2_14460, NM(456), SITE(15422)))); (t23660 * (1.0 + (0.3 * std::sin((num(get(g_14450, NM(122), SITE(15423))) * 0.5))))); });
(void)(x_14474 = ({ const Value t23661[] = {({ Value t23662 = get(g_14450, NM(83), SITE(15424)); add(t23662, Value(((std::cos((a2_14487 + (num(get(g_14450, NM(122), SITE(15425))) * 0.15))) * r_14488) * 1.5))); }), get(g_14450, NM(108), SITE(15426))}; call(PX_14452, undefined, t23661, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23663[] = {({ Value t23667 = ({ Value t23664 = get(g_14450, NM(200), SITE(15427)); add(t23664, Value(((std::sin((a2_14487 + (num(get(g_14450, NM(122), SITE(15428))) * 0.15))) * r_14488) * 0.35))); }); add(t23667, Value(({ Value t23666 = get(q2_14460, NM(152), SITE(15429)); (num(t23666) * std::sin(({ double t23665 = (num(get(g_14450, NM(122), SITE(15430))) * 0.6); (t23665 + ((std::cos((a2_14487 + (num(get(g_14450, NM(122), SITE(15431))) * 0.15))) * r_14488) * 0.05)); }))); }))); }), get(g_14450, NM(108), SITE(15432))}; call(PY_14453, undefined, t23663, uint32_t(2)); }));
}
} else {
{
(void)(x_14474 = ({ const Value t23668[] = {({ Value t23669 = f1495(i_14473, g_14450, q2_14460); add(t23669, Value((3.0 * std::sin((num(t_14480) * 0.7))))); }), get(g_14450, NM(108), SITE(15433))}; call(PX_14452, undefined, t23668, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23670[] = {({ Value t23676 = ({ Value t23673 = get(g_14450, NM(200), SITE(15434)); add(t23673, Value((({ double t23672 = (num(({ const Value t23671[] = {get(g_14450, NM(49), SITE(15435)), Value(i_14473), Value(3.0)}; call(G.hash_224, undefined, t23671, uint32_t(3)); })) - 0.5); (t23672 * num(get(q2_14460, NM(456), SITE(15436)))); }) * 0.35))); }); add(t23676, Value(({ Value t23675 = get(q2_14460, NM(152), SITE(15437)); (num(t23675) * std::sin(((num(t_14480) * num(({ const Value t23674 = get(q2_14460, NM(363), SITE(15438)); truthy(t23674) ? t23674 : Value(0.5); }))) * 1.7))); }))); }), get(g_14450, NM(108), SITE(15439))}; call(PY_14453, undefined, t23670, uint32_t(2)); }));
(void)(bank7_14476 = (truthy(get(q2_14460, NM(363), SITE(15441))) ? (0.5 * std::cos(((num(t_14480) * num(get(q2_14460, NM(363), SITE(15440)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14481 = (less(get(q2_14460, NM(992), SITE(15445)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14460, NM(992), SITE(15444)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23677[] = {Value(std::sin(({ double t23678 = (num(t_14480) * 0.8); (t23678 + (num(h1_14478) * 6.0)); }))), Value(((num(get(q2_14460, NM(992), SITE(15442))) * 2.0) - 1.18)), Value(((num(get(q2_14460, NM(992), SITE(15443))) * 2.0) - 0.82))}; call(G.ease_223, undefined, t23677, uint32_t(3)); }))); bool glide_14482 = less(beats2_14481, Value(0.5), 0);
if ((R3_14465 < 1.6)) {
{
(void)({ const Value t23679 = c2_14451; ({ const Value t23680[] = {Value((num(x_14474) - R3_14465)), Value(({ Value t23681 = y_14475; (num(t23681) - (glide_14482 ? 0.0 : ((std::sin((num(t_14480) * num(get(q2_14460, NM(820), SITE(15446))))) * R3_14465) * 0.5))); }))}; invoke(t23679, NM(166), SITE(15447), t23680, uint32_t(2)); }); });
(void)({ const Value t23682 = c2_14451; ({ const Value t23683[] = {x_14474, y_14475}; invoke(t23682, NM(165), SITE(15448), t23683, uint32_t(2)); }); });
(void)({ const Value t23684 = c2_14451; ({ const Value t23685[] = {add(x_14474, Value(R3_14465)), Value(({ Value t23686 = y_14475; (num(t23686) - (glide_14482 ? 0.0 : ((std::sin((num(t_14480) * num(get(q2_14460, NM(820), SITE(15449))))) * R3_14465) * 0.5))); }))}; invoke(t23684, NM(165), SITE(15450), t23685, uint32_t(2)); }); });
}
} else {
(void)({ Value t23688 = x_14474; Value t23689 = y_14475; double t23690 = (num(t_14480) * num(({ const Value t23687 = get(q2_14460, NM(820), SITE(15451)); truthy(t23687) ? t23687 : Value(16.0); }))); double t23691 = bank7_14476; Value t23692 = get(q2_14460, NM(581), SITE(15452)); Value t23693 = way3_14477; f741(c2_14451, t23688, t23689, Value(R3_14465), Value(t23690), beats2_14481, Value(t23691), t23692, t23693, get(q2_14460, NM(993), SITE(15453))); });
}
}
} }
(void)({ const Value t23695 = ({ const Value t23694 = f1494(get(q2_14460, NM(173), SITE(15454)), css12_14454, mixc16_14455, L3_14456, air_14462); set(c2_14451, NM(25), t23694, SITE(15455)); t23694; }); set(c2_14451, NM(158), t23695, SITE(15456)); t23695; });
if ((R3_14465 > 3.0)) {
(void)({ const Value t23696 = c2_14451; invoke(t23696, NM(161), SITE(15457), nullptr, uint32_t(0)); });
}
(void)({ const Value t23699 = ((R3_14465 > 3.0) ? ({ const Value t23697[] = {Value((R3_14465 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_220, undefined, t23697, uint32_t(3)); }) : ({ const Value t23698[] = {Value((R3_14465 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_220, undefined, t23698, uint32_t(3)); })); set(c2_14451, NM(162), t23699, SITE(15458)); t23699; });
(void)({ const Value t23701 = ({ const Value t23700 = TX(82); set(c2_14451, NM(156), t23700, SITE(15459)); t23700; }); set(c2_14451, NM(157), t23701, SITE(15460)); t23701; });
(void)({ const Value t23702 = c2_14451; invoke(t23702, NM(163), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const Value t23703 = TX(666); set(c2_14451, NM(157), t23703, SITE(15462)); t23703; });
(void)({ const Value t23704 = TX(1342); set(c2_14451, NM(156), t23704, SITE(15463)); t23704; });
return undefined;
}
// leg3 39355
Value f1498(Value l_14540, Value c2_14489) { 
(void)({ const Value t23820 = c2_14489; invoke(t23820, NM(159), SITE(15559), nullptr, uint32_t(0)); });
for (Walk t23821(l_14540); t23821.next();) { const Value t23822 = listOf(t23821.now()); Value a2_14541 = element(t23822, 0.0); Value b_14542 = element(t23822, 1.0); Value t_14543 = element(t23822, 2.0);
(void)({ const Value t23823 = c2_14489; ({ const Value t23824[] = {Value((num(a2_14541) - (num(t_14543) / 2.0))), b_14542}; invoke(t23823, NM(165), SITE(15560), t23824, uint32_t(2)); }); });
}
{ double i_14544 = (num(lengthOf(l_14540, SITE(15561))) - 1.0);
for (; (i_14544 >= 0.0); (i_14544 = (i_14544 - 1.0))) {
(void)({ const Value t23826 = c2_14489; ({ const Value t23827[] = {({ Value t23828 = element(element(l_14540, i_14544), 0.0); add(t23828, Value((num(element(element(l_14540, i_14544), 2.0)) / 2.0))); }), element(element(l_14540, i_14544), 1.0)}; invoke(t23826, NM(165), SITE(15562), t23827, uint32_t(2)); }); });
} }
(void)({ const Value t23829 = c2_14489; invoke(t23829, NM(164), SITE(15563), nullptr, uint32_t(0)); });
return undefined;
}
// function 41038
Value w1546(const Call& c) { (void)c;   const double x02_14829 = num(c.fn->held_()[0]); const double cm_14833 = num(c.fn->held_()[1]); const double W8_14831 = num(c.fn->held_()[2]);  const Value t24700 = listOf(c[0]); Value wx_14904 = element(t24700, 0.0); Value r_14905 = element(t24700, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14904) - num(r_14905)) - 45.0) - x02_14829) / cm_14833)))), Value(Jmin(W8_14831, std::ceil(((num(add(add(wx_14904, r_14905), Value(45.0))) - x02_14829) / cm_14833))))});
}
// function 44286
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15278 = c[0]; 
const Value t25389 = listOf(({ const Value t25388[] = {t_15278}; call(G.num3_1293, undefined, t25388, uint32_t(1)); })); Value at14_15279 = element(t25389, 0.0); Value wi_15280 = element(t25389, 1.0); Value wo2_15281 = element(t25389, 2.0); Value t25390 = element(t25389, 3.0); if (t25390.undef()) t25390 = Value(0.0); Value lean5_15282 = t25390; Value t25391 = element(t25389, 4.0); if (t25391.undef()) t25391 = Value(0.0); Value lin2_15283 = t25391; Value t25392 = element(t25389, 5.0); if (t25392.undef()) t25392 = Value(0.0); Value rk_15284 = t25392; Value t25393 = element(t25389, 6.0); if (t25393.undef()) t25393 = Value(0.0); Value mid5_15285 = t25393; Value t25394 = element(t25389, 7.0); if (t25394.undef()) t25394 = Value(0.0); Value wk_15286 = t25394;
return made(SHAPE(300), {at14_15279, wi_15280, wo2_15281, lean5_15282, lin2_15283, rk_15284, mid5_15285, wk_15286});
}
// function 44357
Value w1592(const Call& c) { (void)c;     Value t_15356 = c[0]; 
return ({ const Value t25561 = t_15356; invoke(t25561, NM(1056), SITE(16762), nullptr, uint32_t(0)); });
}
// lay3 44851
Value f1647(Value m3_15660, double f3_15661, Value ctx_15557, Value base10_15585, Value o_15562, Value P14_15574, Value sun_15579, Value lum2_15578) { Globals& G = *now_; 
(void)({ const Value t26233 = ctx_15557; invoke(t26233, NM(31), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26234 = TX(1491); set(ctx_15557, NM(1108), t26234, SITE(17286)); t26234; });
(void)({ const Value t26235 = ctx_15557; ({ const Value t26236[] = {Value(1.0), Value((-1.0))}; invoke(t26235, NM(155), SITE(17287), t26236, uint32_t(2)); }); });
(void)({ const double t26237 = (num(base10_15585) * f3_15661); set(ctx_15557, NM(45), Value(t26237), SITE(17288)); t26237; });
(void)({ const Value t26238 = ctx_15557; ({ const Value t26239[] = {(truthy(({ const Value t26242 = get(o_15562, NM(1034), SITE(17292)); !truthy(t26242) ? t26242 : Value(!truthy(get(P14_15574, NM(1107), SITE(17293)))); })) ? ({ const Value t26240[] = {get(m3_15660, NM(315), SITE(17289)), ({ const Value t26241[] = {get(P14_15574, NM(128), SITE(17290)), TX(1492), Value(0.86)}; call(G.mix5_1316, undefined, t26241, uint32_t(3)); })}; call(G.tinted_1301, undefined, t26240, uint32_t(2)); }) : get(m3_15660, NM(315), SITE(17291))), get(m3_15660, NM(7), SITE(17294)), Value((-num(get(m3_15660, NM(8), SITE(17295))))), get(m3_15660, NM(4), SITE(17296)), get(m3_15660, NM(182), SITE(17297))}; invoke(t26238, NM(46), SITE(17298), t26239, uint32_t(5)); }); });
(void)({ const double t26246 = ({ double t26245 = ({ double t26244 = (num(base10_15585) * f3_15661); (t26244 * Jmin(1.0, (num(({ const Value t26243[] = {sun_15579}; call(G.lumOf_1328, undefined, t26243, uint32_t(1)); })) * 1.05))); }); (t26245 * (truthy(get(P14_15574, NM(1107), SITE(17299))) ? 0.45 : 1.0)); }); set(ctx_15557, NM(45), Value(t26246), SITE(17300)); t26246; });
(void)({ const Value t26247 = ctx_15557; ({ const Value t26248[] = {(truthy(({ const Value t26253 = ({ const Value t26252 = ({ const Value t26251 = get(o_15562, NM(1034), SITE(17304)); !truthy(t26251) ? t26251 : Value(less(lum2_15578, Value(0.06), 3)); }); !truthy(t26252) ? t26252 : Value(less(lum2_15578, Value(0.8), 0)); }); !truthy(t26253) ? t26253 : Value(!truthy(get(P14_15574, NM(1041), SITE(17305)))); })) ? ({ const Value t26249[] = {get(m3_15660, NM(271), SITE(17301)), ({ const Value t26250[] = {get(P14_15574, NM(128), SITE(17302))}; call(G.vivid_1326, undefined, t26250, uint32_t(1)); })}; call(G.tinted_1301, undefined, t26249, uint32_t(2)); }) : get(m3_15660, NM(271), SITE(17303))), get(m3_15660, NM(7), SITE(17306)), Value((-num(get(m3_15660, NM(8), SITE(17307))))), get(m3_15660, NM(4), SITE(17308)), get(m3_15660, NM(182), SITE(17309))}; invoke(t26247, NM(46), SITE(17310), t26248, uint32_t(5)); }); });
if (truthy(get(m3_15660, NM(1026), SITE(17311)))) {
(void)({ const Value t26254 = ctx_15557; ({ const Value t26255[] = {get(m3_15660, NM(1026), SITE(17312)), get(m3_15660, NM(7), SITE(17313)), Value((-num(get(m3_15660, NM(8), SITE(17314))))), get(m3_15660, NM(4), SITE(17315)), get(m3_15660, NM(182), SITE(17316))}; invoke(t26254, NM(46), SITE(17317), t26255, uint32_t(5)); }); });
}
(void)({ const Value t26256 = ctx_15557; invoke(t26256, NM(38), SITE(17318), nullptr, uint32_t(0)); });
return undefined;
}
// seam 44970
Value f1653(Value q2_15708, double w_15709, double al_15710, Value lit6_15592, Value lum2_15578, Value ctx_15557, Value o_15562, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value fill_15577, Value d_15564) { 
if ((!truthy(q2_15708) || !truthy(lengthOf(lit6_15592, SITE(17439))))) {
return undefined;
}
(void)({ const Value t26411 = (less(lum2_15578, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15557, NM(158), t26411, SITE(17440)); t26411; });
(void)f1635(Value(w_15709), Value((al_15710 * 0.85)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26412 = ctx_15557; ({ const Value t26413[] = {q2_15708}; invoke(t26412, NM(163), SITE(17441), t26413, uint32_t(1)); }); });
if (!truthy(({ const Value t26414 = get(o_15562, NM(1034), SITE(17442)); !truthy(t26414) ? t26414 : Value((w_15709 > 1.3)); }))) {
(void)f1652(q2_15708, (w_15709 * 0.8), (al_15710 * 0.38), 0.0, lit6_15592, ctx_15557, u_15583, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564, base10_15585);
}
return undefined;
}
// grow3 56352
Value f2035(Value i_19345, Value world_18569, Value n3_19328, Value slot_19330, Box* RG_18581, bool close3_19335, Value z_19329, Box* land_18585, Box* blocked_18715, Box* tunnels_18711, Box* stations_18712) { Globals& G = *now_; 
Value r_19346 = ({ const Value t34855[] = {get(world_18569, NM(106), SITE(22440)), add(Value(500.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34855, uint32_t(3)); }); double X_19347 = (num(add(i_19345, Value((0.8 * num(({ const Value t34856[] = {get(world_18569, NM(106), SITE(22441)), add(Value(520.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34856, uint32_t(3)); })))))) * num(slot_19330)); double grove_19348 = ({ double t34859 = (num(({ const Value t34857[] = {get(world_18569, NM(106), SITE(22442)), Value(540.0), Value(((X_19347 / 420.0) + (num(n3_19328) * 7.3)))}; call(G.noise_225, undefined, t34857, uint32_t(3)); })) * 0.5); (t34859 + (num(({ const Value t34858[] = {get(world_18569, NM(106), SITE(22443)), Value(541.0), Value(((X_19347 / 90.0) + (num(n3_19328) * 3.1)))}; call(G.noise_225, undefined, t34858, uint32_t(3)); })) * 0.3)); });
if (less(r_19346, Value(0.99), 1)) {
return null;
}
const Value t34862 = listOf(({ const Value t34860 = world_18569; ({ const Value t34861[] = {Value(X_19347)}; invoke(t34860, NM(400), SITE(22444), t34861, uint32_t(1)); }); })); Value ka_19349 = element(t34862, 0.0); Value kb_19350 = element(t34862, 1.0); Value t_19351 = element(t34862, 2.0); Value mixd_19352 = (truthy(({ const Value t34864 = get(element(RG_18581->v, ka_19349), NM(478), SITE(22445)); truthy(t34864) ? t34864 : get(element(RG_18581->v, kb_19350), NM(478), SITE(22446)); })) ? Value((num(({ const Value t34863[] = {t_19351, Value(0.35), Value(0.5)}; call(G.ease_223, undefined, t34863, uint32_t(3)); })) * 0.5)) : t_19351); Value kind3_19353 = (less(({ const Value t34865[] = {get(world_18569, NM(106), SITE(22447)), add(Value(560.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34865, uint32_t(3)); }), mixd_19352, 0) ? kb_19350 : ka_19349);
Value p_19354 = ({ const Value t34866[] = {get(element(RG_18581->v, ka_19349), NM(219), SITE(22448)), get(element(RG_18581->v, kb_19350), NM(219), SITE(22449)), t_19351}; call(G.mix3_221, undefined, t34866, uint32_t(3)); });
(void)(p_19354 = Value(({ Value t34871 = ({ const Value t34867[] = {({ Value t34868 = p_19354; add(t34868, Value((grove_19348 * (truthy(get(element(RG_18581->v, kind3_19353), NM(478), SITE(22450))) ? 0.25 : (less(p_19354, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_220, undefined, t34867, uint32_t(1)); }); (num(t34871) * (close3_19335 ? (less(z_19329, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34869 = get(element(RG_18581->v, kind3_19353), NM(893), SITE(22451)); truthy(t34869) ? t34869 : Value(0.0); }))))) : (truthy(({ const bool t34870 = less(z_19329, Value(200.0), 1); !t34870 ? Value(t34870) : get(element(RG_18581->v, kind3_19353), NM(1420), SITE(22452)); })) ? 0.55 : 1.0))); })));
if ((less(r_19346, p_19354, 1) || less(r_19346, Value(({ Value t34874 = p_19354; (num(t34874) * num(({ const Value t34872 = land_18585->v; ({ const Value t34873[] = {Value(X_19347), z_19329}; invoke(t34872, NM(371), SITE(22453), t34873, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34877 = less(z_19329, add(f2259(Value(X_19347), world_18569), Value(3.0)), 0); t34877 ? Value(t34877) : ({ const Value t34875 = get(land_18585->v, NM(334), SITE(22454)); ({ const Value t34876[] = {Value(X_19347), z_19329}; invoke(t34875, NM(488), SITE(22455), t34876, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19355 = Value(false);
Value H6_19356 = element(({ const Value t34878 = land_18585->v; ({ const Value t34879[] = {Value(X_19347), z_19329, add(Value(700.0), n3_19328)}; invoke(t34878, NM(40), SITE(22456), t34879, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34898 = ({ const Value t34892 = ({ const Value t34889 = ({ const Value t34881 = ({ const Value t34880 = get(element(RG_18581->v, ka_19349), NM(459), SITE(22457)); truthy(t34880) ? t34880 : get(element(RG_18581->v, kb_19350), NM(459), SITE(22458)); }); !truthy(t34881) ? t34881 : Value(less(H6_19356, Value((truthy(get(element(RG_18581->v, kind3_19353), NM(1292), SITE(22459))) ? 0.8 : 4.0)), 0)); }); truthy(t34889) ? t34889 : ({ const Value t34888 = ({ Value t34883; t34883 = ({ const Value t34885 = ({ const Value t34884 = get(element(RG_18581->v, ka_19349), NM(421), SITE(22460)); truthy(t34884) ? t34884 : get(element(RG_18581->v, kb_19350), NM(421), SITE(22461)); }); if (t34885.none()) goto L34882; get(t34885, NM(422), SITE(22462)); }); L34882: t34883; }); !truthy(t34888) ? t34888 : Value(less(H6_19356, ({ Value t34887 = get(({ const Value t34886 = get(element(RG_18581->v, ka_19349), NM(421), SITE(22463)); truthy(t34886) ? t34886 : get(element(RG_18581->v, kb_19350), NM(421), SITE(22464)); }), NM(422), SITE(22465)); add(t34887, Value((truthy(get(element(RG_18581->v, kind3_19353), NM(1292), SITE(22466))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34892) ? t34892 : ({ const Value t34891 = ({ const Value t34890 = get(element(RG_18581->v, kind3_19353), NM(178), SITE(22467)); !truthy(t34890) ? t34890 : Value(less(z_19329, element(get(element(RG_18581->v, kind3_19353), NM(178), SITE(22468)), 0.0), 3)); }); !truthy(t34891) ? t34891 : Value(less(z_19329, element(get(element(RG_18581->v, kind3_19353), NM(178), SITE(22469)), 1.0), 2)); }); }); truthy(t34898) ? t34898 : ({ const Value t34897 = ({ const Value t34895 = get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22470)); !truthy(t34895) ? t34895 : Value(less(H6_19356, ({ Value t34894 = get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22471)); add(t34894, Value((90.0 * num(({ const Value t34893[] = {get(world_18569, NM(106), SITE(22472)), Value(546.0), Value((X_19347 / 260.0))}; call(G.noise_225, undefined, t34893, uint32_t(3)); }))))); }), 1)); }); !truthy(t34897) ? t34897 : Value(!truthy((high4_19355 = ({ const Value t34896 = get(element(RG_18581->v, kind3_19353), NM(1422), SITE(22473)); !truthy(t34896) ? t34896 : Value(less(r_19346, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19355) && !truthy(get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22474)))) && less(H6_19356, Value(1850.0), 1)) && ({ Value t34901 = ({ const Value t34899[] = {get(world_18569, NM(106), SITE(22475)), Value(581.0), i_19345}; call(G.hash_224, undefined, t34899, uint32_t(3)); }); less(t34901, ({ const Value t34900[] = {H6_19356, Value(1800.0), Value(2150.0)}; call(G.ease_223, undefined, t34900, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34902 = land_18585->v; ({ const Value t34903[] = {Value(X_19347), z_19329}; invoke(t34902, NM(306), SITE(22476), t34903, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19329, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34905 = less(z_19329, Value(62.0), 0); !t34905 ? Value(t34905) : ({ const Value t34904 = get(element(RG_18581->v, ka_19349), NM(99), SITE(22477)); truthy(t34904) ? t34904 : get(element(RG_18581->v, kb_19350), NM(99), SITE(22478)); }); }))) {
return null;
}
if (truthy(({ const bool t34909 = less(z_19329, Value(130.0), 0); !t34909 ? Value(t34909) : ({ const bool t34908 = f2267(Value(X_19347), tunnels_18711, stations_18712); t34908 ? Value(t34908) : lengthOf(({ const Value t34906 = world_18569; ({ const Value t34907[] = {Value((X_19347 - 6.0)), Value((X_19347 + 6.0)), TX(196)}; invoke(t34906, NM(74), SITE(22479), t34907, uint32_t(3)); }); }), SITE(22480)); }); }))) {
return null;
}
Value name3_19357 = (truthy(high4_19355) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34910 = element(RG_18581->v, kind3_19353); ({ const Value t34911[] = {({ const Value t34912[] = {get(world_18569, NM(106), SITE(22481)), add(Value(585.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34912, uint32_t(3)); }), (truthy(get(element(RG_18581->v, kind3_19353), NM(478), SITE(22483))) ? ({ const Value t34913[] = {get(world_18569, NM(106), SITE(22482)), Value(545.0), Value((X_19347 / 70000.0))}; call(G.noise_225, undefined, t34913, uint32_t(3)); }) : Value(0.0)), H6_19356}; invoke(t34910, NM(892), SITE(22484), t34911, uint32_t(3)); }); })); const Value t34914 = listOf(name3_19357); Value name_19358 = element(t34914, 0.0); Value lo_19359 = element(t34914, 1.0); Value hi__19360 = element(t34914, 2.0);
return made(SHAPE(388), {Value(X_19347), H6_19356, name_19358, Value(({ double t34917 = (num(({ const Value t34915[] = {lo_19359, hi__19360, ({ const Value t34916[] = {get(world_18569, NM(106), SITE(22485)), Value(595.0), i_19345}; call(G.hash_224, undefined, t34916, uint32_t(3)); })}; call(G.mix3_221, undefined, t34915, uint32_t(3)); })) * (close3_19335 ? 0.72 : 1.0)); (t34917 * ((less(H6_19356, Value(1500.0), 1) && !equal(name_19358, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34918[] = {get(world_18569, NM(106), SITE(22486)), Value(590.0), i_19345}; call(G.hash_224, undefined, t34918, uint32_t(3)); }), Value(double(i32((num(({ const Value t34919[] = {get(world_18569, NM(106), SITE(22487)), Value(596.0), i_19345}; call(G.hash_224, undefined, t34919, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19356});
}
Value w2035(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; const Value n3_19328 = c.fn->held_()[1]; const Value slot_19330 = c.fn->held_()[2]; Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19335 = truthy(c.fn->held_()[4]); const Value z_19329 = c.fn->held_()[5]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18569, n3_19328, slot_19330, RG_18581, close3_19335, z_19329, land_18585, blocked_18715, tunnels_18711, stations_18712)); }
// function 56437
Value w2037(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34933 = c2_18567->v; invoke(t34933, NM(161), SITE(22493), nullptr, uint32_t(0)); });
}
// function 56458
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19387 = c.fn->held_()[2]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19334 = num(c.fn->held_()[4]);  Value i_19410 = c[0]; 
if (truthy(get(element(l_19386, i_19410), NM(621), SITE(22498)))) {
{
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34939 = WX_18625->v; ({ const Value t34940[] = {element(l_19386, add(i_19410, Value(1.0))), element(l_19386, add(i_19410, Value(4.0))), name_19387}; invoke(t34939, NM(438), SITE(22499), t34940, uint32_t(3)); }); }));
}
for (Walk t34941(get(element(l_19386, i_19410), NM(621), SITE(22500))); t34941.next();) { Value q2_19411 = t34941.now();
(void)({ const Value t34942[] = {c2_18567->v, q2_19411, element(l_19386, add(i_19410, Value(1.0))), element(l_19386, add(i_19410, Value(2.0))), element(l_19386, add(i_19410, Value(3.0))), Value((1.0 + (blur3_19334 / ((num(element(l_19386, add(i_19410, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34942, uint32_t(6)); });
}
}
}
return undefined;
}
// W8 56640
double f2063(double y_19550) { 
return (3.4 - ((2.7 * y_19550) / 30.0));
}
// bays2 57878
Value f2134(Box* inTunnel_18683, Box* land_18585, Box* X02_18701, Box* X12_18702, Box* along3_18778, Box* c2_18567, Box* PX_18603, Box* PY_18604, Value world_18569, Box* frost_18656, Value asphalt_18780, Box* L3_18624, Box* ground5_18659, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
if (truthy(inTunnel_18683->v)) {
return undefined;
}
for (Walk t36831(({ const Value t36832 = get(land_18585->v, NM(84), SITE(23580)); ({ const Value t36833[] = {Value((num(X02_18701->v) - 10.0)), add(X12_18702->v, Value(10.0)), Value((-1.0))}; invoke(t36832, NM(1429), SITE(23581), t36833, uint32_t(3)); }); })); t36831.next();) { Value q2_20081 = t36831.now();
{
if (truthy(get(q2_20081, NM(99), SITE(23582)))) {
continue;
}
Value XS_20082 = ({ Value t36834 = get(q2_20081, NM(95), SITE(23583)); f2108(t36834, get(q2_20081, NM(96), SITE(23584)), Value(3.0)); });
(void)({ const Value t36835 = c2_18567->v; invoke(t36835, NM(159), SITE(23585), nullptr, uint32_t(0)); });
(void)({ const Value t36836 = XS_20082; ({ const Value t36837[] = {Value(function(w2137, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t36836, NM(21), SITE(23586), t36837, uint32_t(1)); }); });
{ double i_20089 = (num(lengthOf(XS_20082, SITE(23587))) - 1.0);
for (; (i_20089 >= 0.0); (i_20089 = (i_20089 - 1.0))) {
{
Value X_20090 = element(XS_20082, i_20089); double e_20091 = ({ double t36839 = f2135(X_20090, world_18569); (t36839 + f2136(X_20090, q2_20081)); });
(void)({ const Value t36840 = c2_18567->v; ({ const Value t36841[] = {f2216(X_20090, Value(e_20091), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t36842 = world_18569; ({ const Value t36843[] = {X_20090}; invoke(t36842, NM(40), SITE(23588), t36843, uint32_t(1)); }); }), Value(e_20091), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t36840, NM(165), SITE(23589), t36841, uint32_t(2)); }); });
}
} }
(void)({ const Value t36844 = c2_18567->v; invoke(t36844, NM(164), SITE(23590), nullptr, uint32_t(0)); });
(void)({ Value t36850 = c2_18567->v; ({ const Value t36849 = ({ const Value t36845[] = {f2232((truthy(get(q2_20081, NM(1387), SITE(23592))) ? asphalt_18780 : ({ const Value t36846[] = {({ const Value t36847 = L3_18624->v; ({ const Value t36848[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36847, NM(267), SITE(23591), t36848, uint32_t(1)); }); }), ground5_18659->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36846, uint32_t(3)); })), Value(0.9), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36845, uint32_t(1)); }); set(t36850, NM(25), t36849, SITE(23593)); t36849; }); });
(void)({ const Value t36851 = c2_18567->v; invoke(t36851, NM(161), SITE(23594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57975
Value w2149(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37156 = c2_18567->v; invoke(t37156, NM(161), SITE(23772), nullptr, uint32_t(0)); });
}
// ride5 58417
Value f2176(Value o_20379, Value z_20380, Value H6_20381, Value world_18569, Box* f3_18588, Box* dz_18580, Box* PX_18603, Value box10_18568, Box* right_18602, Box* PY_18604, Box* vel_18576, Box* headlamp_18819, Box* glare_18641, Box* thick_18643, Box* c2_18567, Box* L3_18624, Box* time_18582, Box* own8_18575, Box* mo_18574, Box* veh_18817, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* need3_18632, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* land_18585, Box* v_18577, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* eye4_18596, Box* note2_18671, Box* rests_18571, Box* facing_18611, Box* w_18572) { Globals& G = *now_; if (missing(H6_20381)) H6_20381 = get(world_18569, NM(40), SITE(24092)); 
double m3_20382 = (num(f3_18588->v) / num(add(z_20380, dz_18580->v))); Value x_20383 = f2216(get(o_20379, NM(77), SITE(24093)), z_20380, carX_18598, s2_18590, f3_18588, dz_18580); double W8_20384 = (num(get(o_20379, NM(58), SITE(24094))) * m3_20382);
if ((less(x_20383, Value(({ Value t37687 = get(box10_18568, NM(7), SITE(24095)); (num(t37687) - (truthy(get(o_20379, NM(578), SITE(24096))) ? (9.0 * m3_20382) : W8_20384)); })), 0) || less(x_20383, add(right_18602->v, Value((truthy(get(o_20379, NM(578), SITE(24097))) ? (9.0 * m3_20382) : W8_20384))), 1))) {
return undefined;
}
double y_20385 = f2217(({ const Value t37688[] = {get(o_20379, NM(77), SITE(24098))}; call(H6_20381, undefined, t37688, uint32_t(1)); }), z_20380, yh_18600, H0_18597, f3_18588, dz_18580); double rel_20386 = ((std::fabs((num(vel_18576->v) - ({ Value t37689 = get(o_20379, NM(114), SITE(24099)); (num(t37689) * num(get(o_20379, NM(167), SITE(24100)))); }))) * 0.012) * m3_20382); double a2_20387 = (1.0 / (1.0 + (rel_20386 / 30.0))); Value beam2_20388 = ((f2226(o_20379) || (less(get(o_20379, NM(122), SITE(24101)), Value(2.0), 1) && !truthy(get(o_20379, NM(928), SITE(24102))))) ? Value(0.0) : f2227(o_20379, L3_18624, world_18569, need3_18632));
if (less(beam2_20388, Value(0.01), 1)) {
(void)({ Value t37694 = add(x_20383, Value(((({ Value t37690 = get(o_20379, NM(114), SITE(24103)); (num(t37690) * num(get(o_20379, NM(58), SITE(24104)))); }) * 0.48) * m3_20382))); Value t37695 = get(o_20379, NM(114), SITE(24105)); double t37696 = (({ double t37691 = (0.035 * (0.1 + (0.9 * num(glare_18641->v)))); (t37691 + (0.26 * num(thick_18643->v))); }) * num(beam2_20388)); f2191(t37694, Value(y_20385), Value(m3_20382), t37695, Value(t37696), Value(20.0), z_20380, ({ Value t37693 = get(o_20379, NM(77), SITE(24106)); add(t37693, Value((({ Value t37692 = get(o_20379, NM(114), SITE(24107)); (num(t37692) * num(get(o_20379, NM(58), SITE(24108)))); }) * 0.48))); }), H6_20381, world_18569, PY_18604, yh_18600, H0_18597, f3_18588, dz_18580, c2_18567); });
}
(void)f2171(x_20383, y_20385, W8_20384, z_20380, get(o_20379, NM(114), SITE(24109)), f3_18588, dz_18580, world_18569, L3_18624, bore2_18631, SOFT8_18627, onGround_18630, s2_18590, carX_18598, PX_18603, PY_18604, c2_18567, yh_18600, H0_18597);
(void)({ Value t37701 = c2_18567->v; double t37702 = std::atan((({ Value t37699 = ({ const Value t37697[] = {add(get(o_20379, NM(77), SITE(24110)), Value(1.0))}; call(H6_20381, undefined, t37697, uint32_t(1)); }); (num(t37699) - num(({ const Value t37698[] = {Value((num(get(o_20379, NM(77), SITE(24111))) - 1.0))}; call(H6_20381, undefined, t37698, uint32_t(1)); }))); }) / 2.0)); Value t37703 = get(L3_18624->v, NM(203), SITE(24112)); f490(t37701, o_20379, x_20383, y_20385, m3_20382, t37702, t37703, time_18582->v, ((less(get(o_20379, NM(114), SITE(24113)), Value(0.0), 1) && less(get(o_20379, NM(77), SITE(24114)), own8_18575->v, 1)) && ({ Value t37700 = get(o_20379, NM(77), SITE(24115)); less(t37700, add(own8_18575->v, Value(50.0)), 0); }))); });
(void)({ Value t37705; t37705 = ({ const Value t37706 = mo_18574->v; if (t37706.none()) goto L37704; ({ const Value t37707[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20379, x_20383, Value(y_20385), Value(m3_20382), Value(less(beam2_20388, Value(0.3), 1))}; invoke(t37706, NM(1456), SITE(24116), t37707, uint32_t(6)); }); }); L37704: t37705; });
(void)({ Value t37709; t37709 = ({ const Value t37710 = get(world_18569, NM(78), SITE(24117)); const Value t37711 = get(t37710, NM(1457), SITE(24118)); if (t37711.none()) goto L37708; ({ const Value t37712[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20379, x_20383, Value(y_20385), Value(m3_20382), z_20380}; call(t37711, t37710, t37712, uint32_t(6)); }); }); L37708: t37709; });
if ((std::fabs(num(({ const Value t37713 = get(o_20379, NM(1192), SITE(24119)); truthy(t37713) ? t37713 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37714 = c2_18567->v; invoke(t37714, NM(31), SITE(24120), nullptr, uint32_t(0)); });
(void)({ Value t37715 = get(o_20379, NM(114), SITE(24121)); Value t37716 = get(o_20379, NM(1192), SITE(24122)); Value t37717 = get(o_20379, NM(167), SITE(24123)); f2175(t37715, t37716, t37717, x_20383, y_20385, get(o_20379, NM(58), SITE(24124)), c2_18567, eye4_18596); });
(void)f2178(o_20379, z_20380, H6_20381, Value(less(beam2_20388, Value(0.5), 1)), note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
(void)({ const Value t37718 = c2_18567->v; invoke(t37718, NM(38), SITE(24125), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20379, z_20380, H6_20381, Value(less(beam2_20388, Value(0.5), 1)), note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
if (less(beam2_20388, Value(0.01), 1)) {
(void)({ Value t37721 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37722 = add(x_20383, Value(((({ Value t37719 = get(o_20379, NM(114), SITE(24126)); (num(t37719) * num(get(o_20379, NM(58), SITE(24127)))); }) * 0.47) * m3_20382))); Value t37723 = G.LAMP2_1701; f1964(t37721, t37722, (y_20385 - (0.66 * m3_20382)), (4.2 * m3_20382), t37723, ({ double t37720 = (0.8 * num(beam2_20388)); (t37720 * (0.2 + (0.8 * num(glare_18641->v)))); })); });
}
if ((rel_20386 > 7.0)) {
{
(void)({ Value t37731 = c2_18567->v; ({ const Value t37730 = ({ const Value t37724[] = {({ const Value t37725[] = {({ const Value t37726 = L3_18624->v; ({ const Value t37727[] = {({ const Value t37728[] = {({ const Value t37729 = get(o_20379, NM(267), SITE(24128)); truthy(t37729) ? t37729 : TX(1848); })}; call(G.hex3_1624, undefined, t37728, uint32_t(1)); })}; invoke(t37726, NM(267), SITE(24129), t37727, uint32_t(1)); }); }), get(L3_18624->v, NM(274), SITE(24130)), Value(0.35)}; call(G.mixc2_1626, undefined, t37725, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20387)))}; call(G.css2_1625, undefined, t37724, uint32_t(2)); }); set(t37731, NM(158), t37730, SITE(24131)); t37730; }); });
(void)({ const double t37732 = 1.0; set(c2_18567->v, NM(162), Value(t37732), SITE(24132)); t37732; });
(void)({ const Value t37733 = c2_18567->v; invoke(t37733, NM(159), SITE(24133), nullptr, uint32_t(0)); });
for (Walk t37734(listed({Value(0.35), Value(0.8)})); t37734.next();) { Value e_20389 = t37734.now();
{
(void)({ const Value t37735 = c2_18567->v; ({ const Value t37736[] = {Value(((num(x_20383) - (W8_20384 / 2.0)) - rel_20386)), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37735, NM(166), SITE(24134), t37736, uint32_t(2)); }); });
(void)({ const Value t37737 = c2_18567->v; ({ const Value t37738[] = {Value((num(x_20383) - (W8_20384 / 2.0))), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37737, NM(165), SITE(24135), t37738, uint32_t(2)); }); });
(void)({ const Value t37739 = c2_18567->v; ({ const Value t37740[] = {add(x_20383, Value((W8_20384 / 2.0))), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37739, NM(166), SITE(24136), t37740, uint32_t(2)); }); });
(void)({ const Value t37741 = c2_18567->v; ({ const Value t37742[] = {add(add(x_20383, Value((W8_20384 / 2.0))), Value(rel_20386)), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37741, NM(165), SITE(24137), t37742, uint32_t(2)); }); });
}
}
(void)({ const Value t37743 = c2_18567->v; invoke(t37743, NM(163), SITE(24138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18570 = c.fn->held_()[25]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, PY_18604, vel_18576, headlamp_18819, glare_18641, thick_18643, c2_18567, L3_18624, time_18582, own8_18575, mo_18574, veh_18817, carX_18598, s2_18590, yh_18600, H0_18597, need3_18632, bore2_18631, SOFT8_18627, onGround_18630, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, near13_18709, clearOf_18716, kit__18673, eye4_18596, note2_18671, rests_18571, facing_18611, w_18572)); }
// keep 55034
Value w2242(const Call& c) { (void)c;   Box* K_20753 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20756 = c[0]; Value x_20757 = c[1]; Value y_20758 = c[2]; Value m3_20759 = c[3]; Value b_20760 = c[4]; Value f4_20761 = c[5]; Value mk_20762 = c[6]; 
return ({ const Value t38566[] = {K_20753->v, ({ Value t38568; t38568 = ({ const Value t38569 = mk_20762; if (t38569.none()) goto L38567; ({ const Value t38570[] = {K_20753->v}; call(t38569, undefined, t38570, uint32_t(1)); }); }); L38567: t38568; })}; call(f4_20761, undefined, t38566, uint32_t(2)); });
}
// inTown2 58126
Value f2315(Value X_21118, Box* near13_18709) { 
return ({ const Value t38941 = near13_18709->v; ({ const Value t38942[] = {Value(function(w2316, "", 1, {X_21118}, 2))}; invoke(t38941, NM(55), SITE(24819), t38942, uint32_t(1)); }); });
}
// function 60243
Value w2363(const Call& c) { (void)c;     Value p_21374 = c[0]; 
return element(p_21374, 0.0);
}
// function 64401
Value w2496(const Call& c) { (void)c;   const Value W8_22279 = c.fn->held_()[0]; const Value H6_22280 = c.fn->held_()[1];  const Value t41371 = listOf(c[0]); Value u_22327 = element(t41371, 0.0); Value h4_22328 = element(t41371, 1.0); 
return listed({Value((num(W8_22279) * num(u_22327))), Value((num(H6_22280) * num(h4_22328)))});
}
// free4 64433
bool f2503(double X_22350, Value w_22351, Value z_22352, Value great__22345, Value K_22339) { 
return (!truthy(({ const Value t41426 = great__22345; ({ const Value t41427[] = {Value(function(w2504, "", 1, {z_22352, Value(X_22350), w_22351}, 2))}; invoke(t41426, NM(55), SITE(26492), t41427, uint32_t(1)); }); })) && !truthy(({ const Value t41428 = get(K_22339, NM(197), SITE(26493)); ({ const Value t41429[] = {Value(function(w2505, "", 1, {z_22352, Value(X_22350), w_22351}, 2))}; invoke(t41428, NM(55), SITE(26494), t41429, uint32_t(1)); }); })));
}
// r 69247
Value f2573(Value n3_22830, Value sd_22802, Value zr_22799, Box* g_22821) { Globals& G = *now_; 
return ({ const Value t42586[] = {sd_22802, ({ Value t42587 = add(Value(1920.0), n3_22830); add(t42587, Value(Jmod(num(zr_22799), 97.0))); }), g_22821->v}; call(G.hash_224, undefined, t42586, uint32_t(3)); });
}
Value w2573(const Call& c) { (void)c; const Value sd_22802 = c.fn->held_()[0]; const Value zr_22799 = c.fn->held_()[1]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2573(c[0], sd_22802, zr_22799, g_22821)); }
// plant3 70065
Value f2606(Value K_22984, Value name_22985, Value X_22986, Value z_22987, Value h4_22988, Value i_22989, Value mat5_22990, Value wood4_22991, Value y_22992) { Globals& G = *now_; 
Value l_22993 = element(get(K_22984, NM(275), SITE(27384)), name_22985); Value g_22994 = ({ Value t42925; t42925 = ({ const Value t42926 = l_22993; if (t42926.none()) goto L42924; element(t42926, Jmod(std::floor(num(i_22989)), num(lengthOf(l_22993, SITE(27385))))); }); L42924: t42925; });
if (!truthy(g_22994)) {
return undefined;
}
Value was_22995 = ({ const Value t42927[] = {Value(true)}; call(G.still2_388, undefined, t42927, uint32_t(1)); }); const Value t42928 = K_22984; needObject(t42928); Value c2_22996 = get(t42928, NM(128), SITE(27386)); Value x_22997 = ({ const Value t42929 = K_22984; ({ const Value t42930[] = {X_22986, z_22987}; invoke(t42929, NM(296), SITE(27387), t42930, uint32_t(2)); }); }); double m3_22998 = (({ Value t42931 = get(K_22984, NM(181), SITE(27388)); (num(t42931) / num(add(z_22987, get(K_22984, NM(285), SITE(27389))))); }) * num(h4_22988)); Value Y_22999 = ({ const Value t42933 = y_22992; !t42933.none() ? t42933 : ({ const Value t42932[] = {K_22984, X_22986, z_22987}; call(G.floor5_2151, undefined, t42932, uint32_t(3)); }); });
if (truthy(get(g_22994, NM(621), SITE(27390)))) {
{
(void)({ const Value t42934 = c2_22996; invoke(t42934, NM(159), SITE(27391), nullptr, uint32_t(0)); });
for (Walk t42935(get(g_22994, NM(621), SITE(27392))); t42935.next();) { Value q2_23000 = t42935.now();
(void)({ const Value t42936 = K_22984; ({ const Value t42937[] = {c2_22996, q2_23000, x_22997, Y_22999, Value(m3_22998)}; invoke(t42936, NM(278), SITE(27393), t42937, uint32_t(5)); }); });
}
(void)({ const Value t42941 = ({ const Value t42938[] = {({ const Value t42940 = ({ const Value t42939 = wood4_22991; truthy(t42939) ? t42939 : element(get(get(get(K_22984, NM(119), SITE(27394)), NM(78), SITE(27395)), NM(898), SITE(27396)), name_22985); }); truthy(t42940) ? t42940 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22990, undefined, t42938, uint32_t(1)); }); set(c2_22996, NM(25), t42941, SITE(27397)); t42941; });
(void)({ const Value t42942 = c2_22996; invoke(t42942, NM(161), SITE(27398), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42943 = c2_22996; invoke(t42943, NM(159), SITE(27399), nullptr, uint32_t(0)); });
(void)({ const Value t42944[] = {c2_22996, x_22997, Y_22999, Value(m3_22998), g_22994}; call(G.grown_389, undefined, t42944, uint32_t(5)); });
(void)({ const Value t42945 = K_22984; ({ const Value t42946[] = {c2_22996, g_22994, x_22997, Y_22999, Value(m3_22998)}; invoke(t42945, NM(278), SITE(27400), t42946, uint32_t(5)); }); });
(void)({ const Value t42947 = get(K_22984, NM(239), SITE(27401)); set(c2_22996, NM(158), t42947, SITE(27402)); t42947; });
(void)({ const double t42948 = 1.4; set(c2_22996, NM(162), Value(t42948), SITE(27403)); t42948; });
(void)({ const Value t42949 = c2_22996; invoke(t42949, NM(31), SITE(27404), nullptr, uint32_t(0)); });
(void)({ const Value t42950 = c2_22996; const Value t42952 = get(t42950, NM(45), SITE(27405)); const double t42953 = (num(t42952) * 0.5); set(t42950, NM(45), Value(t42953), SITE(27406)); t42953; });
(void)({ const Value t42954 = c2_22996; invoke(t42954, NM(163), SITE(27407), nullptr, uint32_t(0)); });
(void)({ const Value t42955 = c2_22996; invoke(t42955, NM(38), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42958 = ({ const Value t42956[] = {({ const Value t42957 = element(get(get(get(K_22984, NM(119), SITE(27409)), NM(78), SITE(27410)), NM(851), SITE(27411)), name_22985); truthy(t42957) ? t42957 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22990, undefined, t42956, uint32_t(1)); }); set(c2_22996, NM(25), t42958, SITE(27412)); t42958; });
(void)({ const Value t42959 = c2_22996; invoke(t42959, NM(161), SITE(27413), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42960 = get(g_22994, NM(208), SITE(27414)); !truthy(t42960) ? t42960 : Value((m3_22998 > 12.0)); }))) {
{
(void)({ const Value t42961 = c2_22996; invoke(t42961, NM(159), SITE(27415), nullptr, uint32_t(0)); });
for (Walk t42962(get(g_22994, NM(208), SITE(27416))); t42962.next();) { Value q2_23001 = t42962.now();
if (less(lengthOf(q2_23001, SITE(27417)), Value(14.0), 0)) {
{
const Value t42963 = listOf(element(q2_23001, 0.0)); Value a2_23002 = element(t42963, 0.0); Value b_23003 = element(t42963, 1.0); double n3_23004 = double(i32(num(lengthOf(q2_23001, SITE(27418)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42964 = element(element(q2_23001, 1.0), 0.0); (num(t42964) - num(element(element(q2_23001, (num(lengthOf(q2_23001, SITE(27419))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42965 = element(element(q2_23001, 1.0), 1.0); (num(t42965) - num(element(element(q2_23001, (num(lengthOf(q2_23001, SITE(27420))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23004 > 4.0))) {
{
(void)({ const Value t42966 = c2_22996; ({ const Value t42967[] = {add(x_22997, Value((num(a2_23002) * m3_22998))), Value((num(Y_22999) - (num(b_23003) * m3_22998)))}; invoke(t42966, NM(166), SITE(27421), t42967, uint32_t(2)); }); });
{ double e_23005 = 1.0;
for (; (e_23005 <= n3_23004); (e_23005 = (e_23005 + 1.0))) {
(void)({ const Value t42969 = c2_22996; ({ const Value t42970[] = {add(x_22997, Value((num(element(element(q2_23001, e_23005), 0.0)) * m3_22998))), Value((num(Y_22999) - (num(element(element(q2_23001, e_23005), 1.0)) * m3_22998)))}; invoke(t42969, NM(165), SITE(27422), t42970, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42973 = ({ const Value t42971 = K_22984; ({ const Value t42972[] = {G.BLACK9_2148, Value(0.22)}; invoke(t42971, NM(233), SITE(27423), t42972, uint32_t(2)); }); }); set(c2_22996, NM(158), t42973, SITE(27424)); t42973; });
(void)({ const double t42974 = 1.0; set(c2_22996, NM(162), Value(t42974), SITE(27425)); t42974; });
(void)({ const Value t42975 = c2_22996; invoke(t42975, NM(163), SITE(27426), nullptr, uint32_t(0)); });
(void)({ const Value t42976 = c2_22996; invoke(t42976, NM(31), SITE(27427), nullptr, uint32_t(0)); });
(void)({ const Value t42977 = c2_22996; invoke(t42977, NM(290), SITE(27428), nullptr, uint32_t(0)); });
(void)({ const Value t42980 = ({ const Value t42978 = K_22984; ({ const Value t42979[] = {G.BLACK9_2148, Value(0.13)}; invoke(t42978, NM(233), SITE(27429), t42979, uint32_t(2)); }); }); set(c2_22996, NM(25), t42980, SITE(27430)); t42980; });
for (Walk t42981(get(g_22994, NM(208), SITE(27431))); t42981.next();) { Value q2_23006 = t42981.now();
{
double lo_23007 = 9.0; double hi_23008 = (-9.0); double l2_23009 = 9.0; double r_23010 = (-9.0); double A3_23011 = 0.0;
{ double e_23012 = 0.0;
for (; ({ double t42983 = e_23012; less(Value(t42983), lengthOf(q2_23006, SITE(27432)), 0); }); (e_23012 = (e_23012 + 1.0))) {
{
const Value t42984 = listOf(element(q2_23006, e_23012)); Value a2_23013 = element(t42984, 0.0); Value b_23014 = element(t42984, 1.0); const Value t42986 = listOf(element(q2_23006, ({ double t42985 = (e_23012 + 1.0); Jmod(t42985, num(lengthOf(q2_23006, SITE(27433)))); }))); Value u_23015 = element(t42986, 0.0); Value v_23016 = element(t42986, 1.0);
(void)(A3_23011 = ({ double t42988 = A3_23011; (t42988 + ({ double t42987 = (num(a2_23013) * num(v_23016)); (t42987 - (num(u_23015) * num(b_23014))); })); }));
(void)(lo_23007 = Jmin(lo_23007, num(b_23014)));
(void)(hi_23008 = Jmax(hi_23008, num(b_23014)));
(void)(l2_23009 = Jmin(l2_23009, num(a2_23013)));
(void)(r_23010 = Jmax(r_23010, num(a2_23013)));
}
} }
if ((((({ double t42989 = r_23010; (t42989 - l2_23009); }) < 0.09) || (({ double t42990 = hi_23008; (t42990 - lo_23007); }) < 0.05)) || ({ double t42994 = std::fabs(A3_23011); (t42994 < (({ double t42993 = ({ double t42991 = r_23010; (t42991 - l2_23009); }); (t42993 * ({ double t42992 = hi_23008; (t42992 - lo_23007); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42995 = c2_22996; invoke(t42995, NM(159), SITE(27434), nullptr, uint32_t(0)); });
(void)({ const Value t42996 = c2_22996; ({ const Value t42997[] = {add(x_22997, Value(((({ double t42998 = l2_23009; (t42998 + r_23010); }) / 2.0) * m3_22998))), Value((num(Y_22999) - (({ double t43000 = lo_23007; (t43000 + (({ double t42999 = hi_23008; (t42999 - lo_23007); }) * 0.12)); }) * m3_22998))), Value(((({ double t43001 = r_23010; (t43001 - l2_23009); }) * 0.5) * m3_22998)), Value(((({ double t43002 = hi_23008; (t43002 - lo_23007); }) * 0.3) * m3_22998)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t42996, NM(160), SITE(27435), t42997, uint32_t(7)); }); });
(void)({ const Value t43003 = c2_22996; invoke(t43003, NM(161), SITE(27436), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43004 = c2_22996; invoke(t43004, NM(38), SITE(27437), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43005[] = {was_22995}; call(G.still2_388, undefined, t43005, uint32_t(1)); });
return undefined;
}
// function 70249
Value w2614(const Call& c) { (void)c;   const Value K_23073 = c.fn->held_()[0]; const Value load_23078 = c.fn->held_()[1];  Value P15_23084 = c[0]; 
(void)({ const Value t43111 = P15_23084; ({ const Value t43112[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23073, NM(239), SITE(27504)), Value(1.4)}; invoke(t43111, NM(246), SITE(27505), t43112, uint32_t(3)); }); });
(void)({ const Value t43113[] = {P15_23084}; call(load_23078, undefined, t43113, uint32_t(1)); });
return undefined;
}
// counter2 71603
Value f2627(double a2_23144, double w_23145, double b_23146, double h4_23147, Value P14_23125, Value K_23124, Value r_23126, Value lit6_23130, bool all6_23134) { Globals& G = *now_; if (missing(b_23146)) b_23146 = 0.9; if (missing(h4_23147)) h4_23147 = 1.3; 
(void)({ const Value t43323 = P14_23125; ({ const Value t43324[] = {Value(a2_23144), Value(b_23146), Value(w_23145), Value(h4_23147), ({ const Value t43325 = K_23124; ({ const Value t43326[] = {({ const Value t43327 = K_23124; ({ const Value t43328[] = {({ const Value t43329 = get(K_23124, NM(171), SITE(27615)); ({ const Value t43330[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t43329, NM(267), SITE(27616), t43330, uint32_t(1)); }); }), G.WARM10_2147, Value(((less(({ const Value t43331[] = {Value(9.0)}; call(r_23126, undefined, t43331, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_23130)))}; invoke(t43327, NM(234), SITE(27617), t43328, uint32_t(3)); }); })}; invoke(t43325, NM(233), SITE(27618), t43326, uint32_t(1)); }); })}; invoke(t43323, NM(82), SITE(27619), t43324, uint32_t(5)); }); });
if (all6_23134) {
(void)({ const Value t43332 = P14_23125; ({ const Value t43333[] = {listed({listed({listed({Value((a2_23144 + (w_23145 / 3.0))), Value(b_23146)}), listed({Value((a2_23144 + (w_23145 / 3.0))), Value((b_23146 + h4_23147))})}), listed({listed({Value((a2_23144 + (w_23145 * 0.66))), Value(b_23146)}), listed({Value((a2_23144 + (w_23145 * 0.66))), Value((b_23146 + h4_23147))})})}), ({ const Value t43334 = K_23124; ({ const Value t43335[] = {G.BLACK9_2148, Value(0.45)}; invoke(t43334, NM(233), SITE(27620), t43335, uint32_t(2)); }); }), Value(0.7)}; invoke(t43332, NM(246), SITE(27621), t43333, uint32_t(3)); }); });
}
return undefined;
}
// function 72709
Value w2694(const Call& c) { (void)c;   const Value K_23623 = c.fn->held_()[0]; const Value X_23629 = c.fn->held_()[1]; const Value i_23627 = c.fn->held_()[2];   
{ double j_23676 = 0.0;
for (; (j_23676 < 4.0); (j_23676 = (j_23676 + 1.0))) {
(void)({ const Value t44334 = K_23623; ({ const Value t44335[] = {({ Value t44336 = add(X_23629, Value(2.0)); add(t44336, Value((j_23676 * 1.5))); }), Value(59.4), ({ Obj* t44337 = object(4); copyInto(t44337, ({ const Value t44338 = K_23623; ({ const Value t44339[] = {Value(double(i32(num(add(i_23627, Value(j_23676)))) & i32(1023.0)))}; invoke(t44338, NM(353), SITE(28269), t44339, uint32_t(1)); }); })); t44337->put(NM(113), (truthy(double(i32(j_23676) & i32(1.0))) ? TX(866) : TX(61))); t44337->put(NM(538), TX(928)); t44337->put(NM(114), Value((truthy(double(i32(j_23676) & i32(1.0))) ? (-1.0) : 1.0))); Value{t44337}; })}; invoke(t44334, NM(125), SITE(28270), t44335, uint32_t(3)); }); });
} }
return undefined;
}
// function 73564
Value w2752(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24124 = c[0]; Value i_24125 = c[1]; 
return ({ const Value t45241 = c2_24095; const Value t45242 = element(t45241, (truthy(i_24125) ? TX(102) : TX(103))); ({ const Value t45243[] = {element(p_24124, 0.0), element(p_24124, 1.0)}; call(t45242, t45241, t45243, uint32_t(2)); }); });
}
// railway 75987
Value f2823(Value K_24819, Value t_24820) { Globals& G = *now_; 
const Value t46853 = K_24819; needObject(t46853); Value c2_24821 = get(t46853, NM(128), SITE(29692)); Value L3_24822 = get(t46853, NM(171), SITE(29693)); Value css12_24823 = get(t46853, NM(233), SITE(29694)); Value world_24824 = get(t46853, NM(119), SITE(29695)); Value PX_24825 = get(t46853, NM(296), SITE(29696)); Value PY_24826 = get(t46853, NM(297), SITE(29697)); Value f3_24827 = get(t46853, NM(181), SITE(29698)); Value dz_24828 = get(t46853, NM(285), SITE(29699)); Value time_24829 = get(t46853, NM(123), SITE(29700)); double z_24830 = 57.0; double m3_24831 = (num(f3_24827) / num(add(Value(z_24830), dz_24828))); Value a2_24832 = add(get(t_24820, NM(77), SITE(29701)), Value(170.0)); double b_24833 = (num(get(t_24820, NM(75), SITE(29702))) - 190.0); double len2_24834 = (b_24833 - num(a2_24832)); Value mat5_24835 = ({ const Value t46854[] = {K_24819}; call(G.near6_2235, undefined, t46854, uint32_t(1)); }); Value ink_24836 = ({ const Value t46855 = K_24819; ({ const Value t46856[] = {get(K_24819, NM(48), SITE(29703)), Value(0.7)}; invoke(t46855, NM(233), SITE(29704), t46856, uint32_t(2)); }); }); Value con_24837 = ({ const Value t46857[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24835, undefined, t46857, uint32_t(1)); }); Value dk_24838 = ({ const Value t46858[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24835, undefined, t46858, uint32_t(1)); }); double x02_24840 = Jmax(num(a2_24832), (num(get(K_24819, NM(117), SITE(29705))) - 40.0)); double x12_24841 = Jmin(b_24833, num(add(get(K_24819, NM(118), SITE(29706)), Value(40.0))));
if ((x12_24841 < x02_24840)) {
return undefined;
}
(void)({ const double t46859 = 0.9; set(c2_24821, NM(162), Value(t46859), SITE(29707)); t46859; });
{ double i_24849 = std::ceil(((x02_24840 - 30.0) / 30.0));
for (; (i_24849 <= ((x12_24841 + 30.0) / 30.0)); (i_24849 = (i_24849 + 1.0))) {
{
double X_24850 = (i_24849 * 30.0);
if ((less(Value(X_24850), a2_24832, 0) || (X_24850 > b_24833))) {
continue;
}
Value P14_24851 = ({ const Value t46861[] = {K_24819, ({ const Value t46862[] = {Value(X_24850), Value(z_24830)}; call(PX_24825, undefined, t46862, uint32_t(2)); }), add(({ const Value t46863[] = {({ const Value t46864 = world_24824; ({ const Value t46865[] = {Value(X_24850)}; invoke(t46864, NM(40), SITE(29708), t46865, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46863, uint32_t(2)); }), Value(1.0)), Value(m3_24831), ink_24836}; call(G.pen5_2238, undefined, t46861, uint32_t(5)); });
(void)({ const Value t46866 = P14_24851; ({ const Value t46867[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2331 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2331 - 1.6))}), listed({Value(2.6), Value((G.DECK_2331 - 1.6))}), listed({Value(0.8), Value((G.DECK_2331 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24837}; invoke(t46866, NM(245), SITE(29709), t46867, uint32_t(2)); }); });
if (less(({ const Value t46868[] = {get(world_24824, NM(106), SITE(29710)), Value(2470.0), Value(i_24849)}; call(G.hash_224, undefined, t46868, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46869 = P14_24851; ({ const Value t46870[] = {({ const Value t46871[] = {Value(double(i32(i_24849) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t46871, uint32_t(7)); }), ({ const Value t46872[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24835, undefined, t46872, uint32_t(1)); }), Value(false)}; invoke(t46869, NM(245), SITE(29711), t46870, uint32_t(3)); }); });
}
}
} }
double n3_24842 = 4.0; double car3_24843 = 21.6; double cycle_24844 = (2.0 * ((len2_24834 / 14.0) + 26.0)); double way3_24845 = ((len2_24834 - 90.0) / 14.0);
for (Walk t46873(listed({Value(0.0), Value(1.0)})); t46873.next();) { Value k2_24852 = t46873.now();
{
double u_24853 = Jmod((Jmod(num(add(time_24829, Value(((num(k2_24852) * cycle_24844) * 0.47)))), cycle_24844) + cycle_24844), cycle_24844); double half5_24854 = (cycle_24844 / 2.0); double v_24855 = ((u_24853 < half5_24854) ? u_24853 : (u_24853 - half5_24854)); double dir_24856 = ((u_24853 < half5_24854) ? 1.0 : (-1.0)); Value p_24857 = ({ const Value t46874[] = {Value(v_24855), Value(13.0), Value((13.0 + way3_24845))}; call(G.ease_223, undefined, t46874, uint32_t(3)); }); Value X_24858 = ({ Value t46875 = add(a2_24832, Value(45.0)); add(t46875, Value((num(((dir_24856 > 0.0) ? p_24857 : Value((1.0 - num(p_24857))))) * (len2_24834 - 90.0)))); }); Value q2_24859 = (truthy(k2_24852) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24860 = 0.0;
for (; (e_24860 < n3_24842); (e_24860 = (e_24860 + 1.0))) {
{
Value Xc_24861 = add(X_24858, Value(((dir_24856 * (1.5 - e_24860)) * (car3_24843 + 0.5)))); Value x_24862 = ({ const Value t46877[] = {Xc_24861, Value(z_24830)}; call(PX_24825, undefined, t46877, uint32_t(2)); });
if ((less(x_24862, Value((num(get(get(K_24819, NM(82), SITE(29712)), NM(7), SITE(29713))) - (car3_24843 * m3_24831))), 0) || less(x_24862, add(get(K_24819, NM(300), SITE(29714)), Value((car3_24843 * m3_24831))), 1))) {
continue;
}
Value P14_24863 = ({ const Value t46878[] = {K_24819, x_24862, Value(({ double t46879 = f2824(Xc_24861, PY_24826, world_24824, z_24830, m3_24831); (t46879 - ((0.5 + (num(k2_24852) * 0.2)) * m3_24831)); })), Value(m3_24831), ink_24836, Value(dir_24856)}; call(G.pen5_2238, undefined, t46878, uint32_t(6)); });
(void)({ const Value t46880 = P14_24863; ({ const Value t46881[] = {Value(((-car3_24843) / 2.0)), Value(0.3), Value(car3_24843), Value(3.1), ({ const Value t46882[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24835, undefined, t46882, uint32_t(1)); })}; invoke(t46880, NM(82), SITE(29715), t46881, uint32_t(5)); }); });
(void)({ const Value t46883 = P14_24863; ({ const Value t46884[] = {Value(((-car3_24843) / 2.0)), Value(0.5), Value(car3_24843), Value(0.5), ({ const Value t46885[] = {q2_24859}; call(mat5_24835, undefined, t46885, uint32_t(1)); }), Value(false)}; invoke(t46883, NM(82), SITE(29716), t46884, uint32_t(6)); }); });
if (!truthy(e_24860)) {
(void)({ const Value t46886 = P14_24863; ({ const Value t46887[] = {listed({listed({Value(((car3_24843 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24843 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24843 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24843 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46888[] = {q2_24859}; call(mat5_24835, undefined, t46888, uint32_t(1)); })}; invoke(t46886, NM(245), SITE(29717), t46887, uint32_t(2)); }); });
}
Value w_24864 = ({ const Value t46889 = K_24819; ({ const Value t46890[] = {({ const Value t46891 = K_24819; ({ const Value t46892[] = {({ const Value t46893 = L3_24822; ({ const Value t46894[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46893, NM(267), SITE(29718), t46894, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24822, NM(203), SITE(29719)))))}; invoke(t46891, NM(234), SITE(29720), t46892, uint32_t(3)); }); })}; invoke(t46889, NM(233), SITE(29721), t46890, uint32_t(1)); }); });
(void)({ const Value t46895 = c2_24821; invoke(t46895, NM(159), SITE(29722), nullptr, uint32_t(0)); });
{ double j_24865 = 0.0;
for (; (j_24865 < 7.0); (j_24865 = (j_24865 + 1.0))) {
(void)({ const Value t46897 = c2_24821; ({ const Value t46898[] = {Value((num(({ const Value t46899 = P14_24863; ({ const Value t46900[] = {Value(((((-car3_24843) / 2.0) + 1.0) + (j_24865 * 2.9)))}; invoke(t46899, NM(83), SITE(29723), t46900, uint32_t(1)); }); })) - ((dir_24856 < 0.0) ? (2.1 * m3_24831) : 0.0))), ({ const Value t46901 = P14_24863; ({ const Value t46902[] = {Value(2.8)}; invoke(t46901, NM(241), SITE(29724), t46902, uint32_t(1)); }); }), Value((2.1 * m3_24831)), Value((1.35 * m3_24831))}; invoke(t46897, NM(214), SITE(29725), t46898, uint32_t(4)); }); });
} }
(void)({ const Value t46903 = w_24864; set(c2_24821, NM(25), t46903, SITE(29726)); t46903; });
(void)({ const Value t46904 = c2_24821; invoke(t46904, NM(161), SITE(29727), nullptr, uint32_t(0)); });
if ((less(get(L3_24822, NM(203), SITE(29728)), Value(0.01), 1) && !truthy(e_24860))) {
(void)({ const Value t46905[] = {K_24819, ({ const Value t46906 = P14_24863; ({ const Value t46907[] = {Value((car3_24843 / 2.0))}; invoke(t46906, NM(83), SITE(29729), t46907, uint32_t(1)); }); }), ({ const Value t46908 = P14_24863; ({ const Value t46909[] = {Value(1.0)}; invoke(t46908, NM(241), SITE(29730), t46909, uint32_t(1)); }); }), Value((3.0 * m3_24831)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24822, NM(203), SITE(29731)))))}; call(G.glow2_2239, undefined, t46905, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46910 = c2_24821; invoke(t46910, NM(159), SITE(29732), nullptr, uint32_t(0)); });
Value l_24846 = Value(array());
{ double X_24866 = x02_24840;
for (; (X_24866 < x12_24841); (void)(X_24866 = (X_24866 + 12.0))) {
(void)({ const Value t46912 = l_24846; ({ const Value t46913[] = {Value(X_24866)}; invoke(t46912, NM(2), SITE(29733), t46913, uint32_t(1)); }); });
} }
(void)({ const Value t46914 = l_24846; ({ const Value t46915[] = {Value(x12_24841)}; invoke(t46914, NM(2), SITE(29734), t46915, uint32_t(1)); }); });
(void)({ const Value t46916 = l_24846; ({ const Value t46917[] = {Value(function(w2825, "", 2, {c2_24821, PX_24825, Value(z_24830), Value(m3_24831), PY_24826, world_24824}, 2))}; invoke(t46916, NM(21), SITE(29735), t46917, uint32_t(1)); }); });
for (Walk t46918(({ const Value t46920 = ({ const Value t46919 = l_24846; invoke(t46919, NM(211), SITE(29736), nullptr, uint32_t(0)); }); invoke(t46920, NM(201), SITE(29737), nullptr, uint32_t(0)); })); t46918.next();) { Value X_24869 = t46918.now();
(void)({ const Value t46921 = c2_24821; ({ const Value t46922[] = {({ const Value t46923[] = {X_24869, Value(z_24830)}; call(PX_24825, undefined, t46923, uint32_t(2)); }), Value((f2824(X_24869, PY_24826, world_24824, z_24830, m3_24831) + (1.7 * m3_24831)))}; invoke(t46921, NM(165), SITE(29738), t46922, uint32_t(2)); }); });
}
(void)({ const Value t46924 = c2_24821; invoke(t46924, NM(164), SITE(29739), nullptr, uint32_t(0)); });
(void)({ const Value t46925 = con_24837; set(c2_24821, NM(25), t46925, SITE(29740)); t46925; });
(void)({ const Value t46926 = c2_24821; invoke(t46926, NM(161), SITE(29741), nullptr, uint32_t(0)); });
(void)({ const Value t46927 = ink_24836; set(c2_24821, NM(158), t46927, SITE(29742)); t46927; });
(void)({ const Value t46928 = c2_24821; invoke(t46928, NM(163), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46929 = c2_24821; invoke(t46929, NM(159), SITE(29744), nullptr, uint32_t(0)); });
(void)({ const Value t46930 = l_24846; ({ const Value t46931[] = {Value(function(w2826, "", 2, {c2_24821, PX_24825, Value(z_24830), Value(m3_24831), PY_24826, world_24824}, 2))}; invoke(t46930, NM(21), SITE(29745), t46931, uint32_t(1)); }); });
(void)({ const Value t46933 = ({ const Value t46932[] = {K_24819, Value(0.3)}; call(G.shade5_2310, undefined, t46932, uint32_t(2)); }); set(c2_24821, NM(158), t46933, SITE(29746)); t46933; });
(void)({ const Value t46934 = c2_24821; invoke(t46934, NM(163), SITE(29747), nullptr, uint32_t(0)); });
double k_24847 = Jmax(2.0, (Jround((len2_24834 / 1100.0)) + 1.0));
{ double i_24872 = 0.0;
for (; (i_24872 < k_24847); (i_24872 = (i_24872 + 1.0))) {
{
Value X_24873 = ({ Value t46937 = add(a2_24832, Value((G.STOPS_2332 / 2.0))); add(t46937, Value((({ double t46936 = (len2_24834 - G.STOPS_2332); (t46936 * i_24872); }) / (k_24847 - 1.0)))); }); Value x_24874 = ({ const Value t46938[] = {X_24873, Value(z_24830)}; call(PX_24825, undefined, t46938, uint32_t(2)); }); double h4_24875 = (G.STOPS_2332 / 2.0);
if ((less(x_24874, Value((num(get(get(K_24819, NM(82), SITE(29748)), NM(7), SITE(29749))) - (h4_24875 * m3_24831))), 0) || less(x_24874, add(get(K_24819, NM(300), SITE(29750)), Value((h4_24875 * m3_24831))), 1))) {
continue;
}
Value P14_24876 = ({ const Value t46939[] = {K_24819, x_24874, ({ const Value t46940[] = {({ const Value t46941 = world_24824; ({ const Value t46942[] = {X_24873}; invoke(t46941, NM(40), SITE(29751), t46942, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46940, uint32_t(2)); }), Value(m3_24831), ink_24836}; call(G.pen5_2238, undefined, t46939, uint32_t(5)); }); double D9_24877 = G.DECK_2331;
(void)({ const Value t46943 = P14_24876; ({ const Value t46944[] = {Value((-h4_24875)), Value((D9_24877 - 1.8)), Value(G.STOPS_2332), Value(3.0), ({ const Value t46945[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24835, undefined, t46945, uint32_t(1)); })}; invoke(t46943, NM(82), SITE(29752), t46944, uint32_t(5)); }); });
(void)({ const Value t46946 = P14_24876; ({ const Value t46947[] = {listed({listed({Value(((-h4_24875) - 1.0)), Value((D9_24877 + 5.4))}), listed({Value(((-h4_24875) * 0.5)), Value((D9_24877 + 7.6)), Value(0.0), Value((D9_24877 + 7.6))}), listed({Value((h4_24875 * 0.5)), Value((D9_24877 + 7.6)), Value((h4_24875 + 1.0)), Value((D9_24877 + 5.4))}), listed({Value((h4_24875 * 0.5)), Value((D9_24877 + 6.7)), Value(0.0), Value((D9_24877 + 6.7))}), listed({Value(((-h4_24875) * 0.5)), Value((D9_24877 + 6.7)), Value(((-h4_24875) - 1.0)), Value((D9_24877 + 5.4))})}), ({ const Value t46948[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24835, undefined, t46948, uint32_t(1)); })}; invoke(t46946, NM(481), SITE(29753), t46947, uint32_t(2)); }); });
(void)({ const Value t46949 = P14_24876; ({ const Value t46950[] = {({ const Value t46951 = global(NM(154), SITE(29754)); ({ const Value t46952[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2827, "", 2, {Value(h4_24875), Value(D9_24877)}, 2))}; invoke(t46951, NM(100), SITE(29755), t46952, uint32_t(2)); }); }), ({ const Value t46953[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24835, undefined, t46953, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24831)))}; invoke(t46949, NM(246), SITE(29756), t46950, uint32_t(3)); }); });
(void)({ const Value t46954 = P14_24876; ({ const Value t46955[] = {Value((-6.0)), Value((D9_24877 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46956[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24835, undefined, t46956, uint32_t(1)); })}; invoke(t46954, NM(82), SITE(29757), t46955, uint32_t(5)); }); });
(void)({ const Value t46957 = P14_24876; ({ const Value t46958[] = {({ Value t46960 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46960, Jmod(({ double t46959 = i_24872; (t46959 + std::floor((num(get(t_24820, NM(77), SITE(29758))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24877 - 0.62)), Value(0.85), ({ const Value t46961[] = {G.WHITE13_2305, Value(0.95)}; call(css12_24823, undefined, t46961, uint32_t(2)); })}; invoke(t46957, NM(37), SITE(29759), t46958, uint32_t(5)); }); });
for (Walk t46962(listed({Value((-1.0)), Value(1.0)})); t46962.next();) { Value d_24880 = t46962.now();
{
(void)({ const Value t46963 = P14_24876; ({ const Value t46964[] = {listed({listed({Value(((num(d_24880) * h4_24875) * 0.72)), Value((D9_24877 - 1.8))}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) + 2.4))), Value((D9_24877 - 1.8))}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) - 12.4))), Value(0.0)})}), dk_24838}; invoke(t46963, NM(245), SITE(29760), t46964, uint32_t(2)); }); });
}
}
if (less(get(L3_24822, NM(203), SITE(29761)), Value(0.01), 1)) {
(void)({ const Value t46965[] = {K_24819, P14_24876, ({ const Value t46966 = global(NM(154), SITE(29762)); ({ const Value t46967[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2828, "", 2, {Value(h4_24875), Value(D9_24877)}, 2))}; invoke(t46966, NM(100), SITE(29763), t46967, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t46965, uint32_t(6)); });
}
{ double e_24883 = 0.0;
for (; (e_24883 < 5.0); (e_24883 = (e_24883 + 1.0))) {
if (less(({ const Value t46969[] = {Value(i_24872), Value(e_24883), Value(double(i32(num(get(t_24820, NM(77), SITE(29764)))) | i32(0.0)))}; call(G.hash_224, undefined, t46969, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46970 = P14_24876; ({ const Value t46971[] = {listed({listed({listed({Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 1.2))}), listed({Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 2.4))})})}), ({ const Value t46972[] = {({ Value t46973 = G.FRUIT3_2291; element(t46973, e_24883); })}; call(mat5_24835, undefined, t46972, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24831)))}; invoke(t46970, NM(246), SITE(29765), t46971, uint32_t(3)); }); });
(void)({ const Value t46974 = P14_24876; ({ const Value t46975[] = {Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 2.6)), Value(0.14), ({ const Value t46976[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24835, undefined, t46976, uint32_t(1)); }), Value(false)}; invoke(t46974, NM(231), SITE(29766), t46975, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 77245
Value w2836(const Call& c) { (void)c;     Value q2_24928 = c[0]; 
return ({ const Value t47078 = get(q2_24928, NM(1574), SITE(29849)); truthy(t47078) ? t47078 : Value(0.0); });
}
// either3 77424
Value f2851(Value k_25093, Value A3_25090, Value B12_25091) { 
return ({ const Value t47299 = element(A3_25090, k_25093); truthy(t47299) ? t47299 : element(B12_25091, k_25093); });
}
// shops 77565
Value f2866(double a2_25222, double ww_25223, double n3_25224, Value i_25195, Value P14_25192, Value K_25191, Value L3_25198, Value mat5_25194) { Globals& G = *now_; 
{ double e_25225 = 0.0;
for (; (e_25225 < n3_25224); (e_25225 = (e_25225 + 1.0))) {
{
double x_25226 = (a2_25222 + ((ww_25223 * e_25225) / n3_25224)); Value q2_25227 = ({ Value t47710 = G.STRONG_2149; element(t47710, Jmod(double(i32(({ double t47709 = (num(i_25195) * 3.0); (t47709 + e_25225); })) & i32(255.0)), 9.0)); });
(void)({ const Value t47711 = P14_25192; ({ const Value t47712[] = {Value((x_25226 + 0.1)), Value(0.0), Value(((ww_25223 / n3_25224) - 0.2)), Value(3.3), ({ const Value t47713 = K_25191; ({ const Value t47714[] = {({ const Value t47715 = K_25191; ({ const Value t47716[] = {({ const Value t47717 = L3_25198; ({ const Value t47718[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t47717, NM(267), SITE(30143), t47718, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t47721 = (0.8 * num(get(L3_25198, NM(203), SITE(30144)))); (t47721 * num(({ const Value t47719 = L3_25198; ({ const Value t47720[] = {Value(0.3), Value(0.6)}; invoke(t47719, NM(269), SITE(30145), t47720, uint32_t(2)); }); }))); }))}; invoke(t47715, NM(234), SITE(30146), t47716, uint32_t(3)); }); })}; invoke(t47713, NM(233), SITE(30147), t47714, uint32_t(1)); }); })}; invoke(t47711, NM(82), SITE(30148), t47712, uint32_t(5)); }); });
(void)({ const Value t47722 = P14_25192; ({ const Value t47723[] = {Value((x_25226 + 0.1)), Value(2.6), Value(((ww_25223 / n3_25224) - 0.2)), Value(0.8), ({ const Value t47724[] = {q2_25227}; call(mat5_25194, undefined, t47724, uint32_t(1)); })}; invoke(t47722, NM(82), SITE(30149), t47723, uint32_t(5)); }); });
if (less(get(P14_25192, NM(235), SITE(30150)), Value(4.0), 1)) {
(void)({ const Value t47725 = P14_25192; ({ const Value t47726[] = {({ Value t47728 = G.FIRMS_2367; element(t47728, Jmod(double(i32(({ double t47727 = (num(i_25195) * 7.0); (t47727 + (e_25225 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_25226 + ((ww_25223 / n3_25224) / 2.0))), Value(2.78), Value(0.5), ({ const Value t47729 = K_25191; ({ const Value t47730[] = {(less(({ Value t47732 = ({ Value t47731 = element(q2_25227, 0.0); add(t47731, element(q2_25227, 1.0)); }); add(t47732, element(q2_25227, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2342), Value(0.95)}; invoke(t47729, NM(233), SITE(30151), t47730, uint32_t(2)); }); })}; invoke(t47725, NM(37), SITE(30152), t47726, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// out10 81631
bool f2896(double X_25500, Value gone2_25495, double G16_25489) { 
return (std::fabs((X_25500 - num(gone2_25495))) < (G16_25489 * 1.2));
}
// ring6 83832
Value f2945(double k_25934, Value c2_25916, Box* i_25930, Value PX_25921, Value q2_25931, Value PY_25922, Value H6_25932) { Globals& G = *now_; 
(void)({ const Value t49091 = c2_25916; invoke(t49091, NM(159), SITE(30983), nullptr, uint32_t(0)); });
{ double e_25935 = 0.0;
for (; (e_25935 <= 40.0); (e_25935 = (e_25935 + 1.0))) {
{
double g_25936 = ({ double t49093 = (e_25935 / 40.0); (t49093 * G.TAU43_2531); }); double w_25937 = ({ double t49094 = (1.0 + (0.1 * std::sin(num(add(Value((g_25936 * 3.0)), i_25930->v))))); (t49094 + (0.06 * std::sin(((g_25936 * 5.0) + (num(i_25930->v) * 2.0))))); }); Value z_25938 = ({ const Value t49095[] = {Value((63.2 + (((6.2 * k_25934) * w_25937) * std::sin(g_25936)))), Value(57.0), Value(71.0)}; call(G.clamp4_220, undefined, t49095, uint32_t(3)); });
(void)({ const Value t49096 = c2_25916; const Value t49097 = element(t49096, (truthy(e_25935) ? TX(102) : TX(103))); ({ const Value t49098[] = {({ const Value t49099[] = {({ Value t49100 = element(q2_25931, 0.0); add(t49100, Value((((num(element(q2_25931, 1.0)) * k_25934) * w_25937) * std::cos(g_25936)))); }), z_25938}; call(PX_25921, undefined, t49099, uint32_t(2)); }), ({ const Value t49101[] = {H6_25932, z_25938}; call(PY_25922, undefined, t49101, uint32_t(2)); })}; call(t49097, t49096, t49098, uint32_t(2)); }); });
}
} }
(void)({ const Value t49102 = c2_25916; invoke(t49102, NM(164), SITE(30984), nullptr, uint32_t(0)); });
return undefined;
}
// tree 88790
Value w3033(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]);  Value x_26716 = c[0]; Value dz_26717 = c[1]; Value w_26718 = c[2]; Value h4_26719 = c[3]; Value sd_26720 = c[4]; 
return ({ const Value t50970 = U2_26683; ({ const Value t50971[] = {TX(256), add(Value(X_26685), x_26716), add(Value(z_26686), dz_26717), w_26718, h4_26719, sd_26720, get(G.TOWER2_2697, NM(261), SITE(32053))}; invoke(t50970, NM(936), SITE(32054), t50971, uint32_t(7)); }); });
}
// look 89518
Value w3112(const Call& c) { (void)c;     Value id_27216 = c[0]; 
return ({ Obj* t52126 = object(6); copyInto(t52126, f3065(id_27216)); t52126->put(NM(141), ({ Value t52127 = listed({TX(2130), TX(2131), TX(2116)}); element(t52127, Jmod(num(id_27216), 3.0)); })); t52126->put(NM(138), Value(0.0)); t52126->put(NM(145), Value(0.0)); t52126->put(NM(147), Value(0.0)); t52126->put(NM(135), Value(0.97)); Value{t52126}; });
}
// streetPieces 90510
Value f3220(Value K_27922) { Globals& G = *now_; 
Value out10_27923 = Value(array()); const Value t53912 = K_27922; needObject(t53912); Value X02_27924 = get(t53912, NM(117), SITE(33898)); Value X12_27925 = get(t53912, NM(118), SITE(33899)); Value world_27926 = get(t53912, NM(119), SITE(33900));
Value t_27928 = ({ const Value t53913[] = {world_27926, get(K_27922, NM(77), SITE(33901))}; call(G.underAt_2662, undefined, t53913, uint32_t(2)); });
if (truthy(t_27928)) {
{
for (Walk t53914(get(t_27928, NM(76), SITE(33902))); t53914.next();) { Value h4_27931 = t53914.now();
if ((less(get(h4_27931, NM(96), SITE(33903)), X02_27924, 1) && less(get(h4_27931, NM(95), SITE(33904)), X12_27925, 0))) {
(void)f3221(({ const Value t53915[] = {world_27926, h4_27931}; call(G.hallPlace_2744, undefined, t53915, uint32_t(2)); }), X02_27924, X12_27925, world_27926, out10_27923, K_27922);
}
}
}
}
for (Walk t53916(({ const Value t53917[] = {world_27926, X02_27924, X12_27925}; call(G.domesNear_2673, undefined, t53917, uint32_t(3)); })); t53916.next();) { Value d_27932 = t53916.now();
(void)f3221(({ const Value t53918[] = {world_27926, d_27932}; call(G.domePlace_2745, undefined, t53918, uint32_t(2)); }), X02_27924, X12_27925, world_27926, out10_27923, K_27922);
}
return out10_27923;
}
// bend2 90553
Value f3232(Value a2_27956, Value b_27957, Value t_27958, Value s2_27959, Value world_27960, Value hour_27961) { Globals& G = *now_; if (missing(hour_27961)) hour_27961 = Value(12.0); 
double v_27962 = (truthy(world_27960) ? Jround((num(({ const Value t53944[] = {world_27960, s2_27959}; call(G.depthAt_2671, undefined, t53944, uint32_t(2)); })) * 40.0)) : 0.0); double d_27963 = (truthy(v_27962) ? Jround((num(({ const Value t53945[] = {Value(Jmod((Jmod(num(hour_27961), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t53945, uint32_t(1)); })) * 30.0)) : 0.0); double g_27964 = (truthy(d_27963) ? Jround((num(({ const Value t53946[] = {world_27960, s2_27959}; call(G.lampOf_2670, undefined, t53946, uint32_t(2)); })) * 24.0)) : 0.0); double k_27965 = ((((v_27962 * 100.0) + d_27963) * 100.0) + g_27964);
Value q2_27966 = ({ const Value t53947 = G.bends_2786; ({ const Value t53948[] = {Value(k_27965)}; invoke(t53947, NM(176), SITE(33918), t53948, uint32_t(1)); }); });
if (!truthy(q2_27966)) {
{
if (less(get(G.bends_2786, NM(177), SITE(33919)), Value(400.0), 1)) {
(void)({ const Value t53949 = G.bends_2786; invoke(t53949, NM(178), SITE(33920), nullptr, uint32_t(0)); });
}
(void)({ const Value t53950 = G.bends_2786; ({ const Value t53951[] = {Value(k_27965), (q2_27966 = f3233((v_27962 / 40.0), (d_27963 / 30.0), (g_27964 / 24.0)))}; invoke(t53950, NM(179), SITE(33921), t53951, uint32_t(2)); }); });
}
}
return q2_27966;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 92849
Value f3337(double n3_28871, Value world_28855, Box* e_28861, Box* i_28867) { Globals& G = *now_; 
return ({ const Value t55915[] = {get(world_28855, NM(106), SITE(35113)), add(add(Value(3400.0), e_28861->v), Value((n3_28871 * 9.0))), i_28867->v}; call(G.hash_224, undefined, t55915, uint32_t(3)); });
}
// function 93548
Value w3364(const Call& c) { (void)c;   const double X_29041 = num(c.fn->held_()[0]); const double G16_29035 = num(c.fn->held_()[1]);  Value q2_29046 = c[0]; 
return Value(((equal(get(q2_29046, NM(56), SITE(35337)), TX(172)) && less(get(q2_29046, NM(108), SITE(35338)), Value(90.0), 0)) && (std::fabs(((X_29041 + (G16_29035 / 2.0)) - num(get(q2_29046, NM(77), SITE(35339))))) < 26.0)));
}
// shrines 96661
Value f3589(Value K_30694, Value i_30695, Value T4_30696) { Globals& G = *now_; 
Value P14_30697 = ({ const Value t60320[] = {K_30694, T4_30696}; call(G.at6_3069, undefined, t60320, uint32_t(2)); }); Value s2_30698 = get(i_30695, NM(106), SITE(37372)); Value f3_30699 = ({ const Value t60321[] = {K_30694}; call(G.near6_2235, undefined, t60321, uint32_t(1)); }); bool red_30700 = less(({ const Value t60322 = T4_30696; ({ const Value t60323[] = {Value(1.0)}; invoke(t60322, NM(126), SITE(37373), t60323, uint32_t(1)); }); }), Value(0.4), 0); double w_30701 = (8.0 + (3.0 * num(({ const Value t60324 = T4_30696; ({ const Value t60325[] = {Value(2.0)}; invoke(t60324, NM(126), SITE(37374), t60325, uint32_t(1)); }); }))));
(void)({ const Value t60326[] = {K_30694, P14_30697, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30698}; call(G.trees_3074, undefined, t60326, uint32_t(4)); });
(void)f3552(K_30694, P14_30697, 2.0, w_30701, made(SHAPE(559), {s2_30698, Value(red_30700)}));
(void)({ const Value t60327[] = {K_30694, P14_30697, Value((-7.6)), Value(5.4), (red_30700 ? G.VERM_2947 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60330 = T4_30696; ({ const Value t60331[] = {Value(3.0)}; invoke(t60330, NM(126), SITE(37375), t60331, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60329 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60329, ({ const Value t60328[] = {s2_30698, Value(4.0)}; call(G.mod2_3016, undefined, t60328, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30700)})}; call(G.torii_2973, undefined, t60327, uint32_t(6)); });
for (Walk t60332(listed({Value((-11.6)), Value((-4.0))})); t60332.next();) { Value a2_30702 = t60332.now();
(void)({ const Value t60333[] = {K_30694, P14_30697, a2_30702, Value(1.9)}; call(G.lantern_3063, undefined, t60333, uint32_t(4)); });
}
(void)({ const Value t60334 = P14_30697; ({ const Value t60335[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60336[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30699, undefined, t60336, uint32_t(1)); })}; invoke(t60334, NM(82), SITE(37376), t60335, uint32_t(5)); }); });
(void)({ const Value t60337 = P14_30697; ({ const Value t60338[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60339[] = {element(G.WOOD4_3058, 0.0)}; call(f3_30699, undefined, t60339, uint32_t(1)); }), Value(1.6)}; invoke(t60337, NM(246), SITE(37377), t60338, uint32_t(3)); }); });
(void)({ const Value t60340 = P14_30697; ({ const Value t60341[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60342[] = {element(G.TILE5_3057, 0.0)}; call(f3_30699, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(245), SITE(37378), t60341, uint32_t(2)); }); });
if (((less(({ const Value t60343 = T4_30696; ({ const Value t60344[] = {Value(5.0)}; invoke(t60343, NM(126), SITE(37379), t60344, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60345[] = {K_30694}; call(G.hourOf_2951, undefined, t60345, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60346[] = {K_30694}; call(G.hourOf_2951, undefined, t60346, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60347 = K_30694; ({ const Value t60348[] = {add(get(i_30695, NM(77), SITE(37380)), Value(1.0)), Value((num(get(i_30695, NM(108), SITE(37381))) - 0.3)), ({ Obj* t60349 = object(2); copyInto(t60349, ({ const Value t60350 = K_30694; ({ const Value t60351[] = {s2_30698}; invoke(t60350, NM(353), SITE(37382), t60351, uint32_t(1)); }); })); t60349->put(NM(114), Value(1.0)); Value{t60349}; })}; invoke(t60347, NM(125), SITE(37383), t60348, uint32_t(3)); }); });
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
// farwall 98007
Value f3624(Value K_31008) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61311 = get(K_31008, NM(372), SITE(37870)); element(t61311, get(K_31008, NM(373), SITE(37871))); }), NM(1145), SITE(37872))) && !truthy(get(({ Value t61312 = get(K_31008, NM(372), SITE(37873)); element(t61312, get(K_31008, NM(375), SITE(37874))); }), NM(1145), SITE(37875))))) {
return undefined;
}
const Value t61313 = K_31008; needObject(t61313); Value L3_31009 = get(t61313, NM(171), SITE(37876)); Value css12_31010 = get(t61313, NM(233), SITE(37877)); Value mixc16_31011 = get(t61313, NM(234), SITE(37878)); Value f3_31012 = get(t61313, NM(181), SITE(37879)); Value dz_31013 = get(t61313, NM(285), SITE(37880)); Value PX_31014 = get(t61313, NM(296), SITE(37881)); Value PY_31015 = get(t61313, NM(297), SITE(37882)); Value world_31016 = get(t61313, NM(119), SITE(37883)); Value c2_31017 = get(t61313, NM(128), SITE(37884)); Value z_31018 = add(get(K_31008, NM(1472), SITE(37885)), Value(0.7)); double m3_31019 = (num(f3_31012) / num(add(z_31018, dz_31013))); Value F6_31020 = ({ const Value t61314[] = {K_31008}; call(G.near6_2235, undefined, t61314, uint32_t(1)); }); double thin2_31021 = (1.0 - (0.8 * num(({ const Value t61315[] = {Value(((num(get(K_31008, NM(370), SITE(37886))) * m3_31019) / 14.0))}; call(G.clamp4_220, undefined, t61315, uint32_t(1)); }))));
for (Walk t61316(({ const Value t61318[] = {K_31008, Value(10.0), Value(function(w3625, "", 1, {K_31008}, 2))}; call(G.runs2_3101, undefined, t61318, uint32_t(3)); })); t61316.next();) { const Value t61317 = listOf(t61316.now()); Value a2_31023 = element(t61317, 0.0); Value b_31024 = element(t61317, 1.0);
{
(void)({ const Value t61319[] = {K_31008, a2_31023, b_31024, z_31018, Value((-0.2)), Value(1.05), ({ const Value t61320[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31020, undefined, t61320, uint32_t(1)); })}; call(G.band2_3102, undefined, t61319, uint32_t(7)); });
(void)({ const Value t61321[] = {K_31008, a2_31023, b_31024, z_31018, Value(0.93), Value(1.05), ({ const Value t61322[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31020, undefined, t61322, uint32_t(1)); })}; call(G.band2_3102, undefined, t61321, uint32_t(7)); });
for (Walk t61323(({ const Value t61325[] = {K_31008, Value(10.0), Value(function(w3626, "", 1, {a2_31023, b_31024, world_31016}, 2))}; call(G.runs2_3101, undefined, t61325, uint32_t(3)); })); t61323.next();) { const Value t61324 = listOf(t61323.now()); Value p_31026 = element(t61324, 0.0); Value q2_31027 = element(t61324, 1.0);
{
bool clear2_31028 = less(({ const Value t61326[] = {get(world_31016, NM(106), SITE(37887)), Value(4812.0), Value(std::floor((num(p_31026) / 400.0)))}; call(G.hash_224, undefined, t61326, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61327[] = {K_31008, p_31026, q2_31027, z_31018, Value(1.05), Value(3.1), (clear2_31028 ? ({ const Value t61328[] = {({ const Value t61329[] = {({ const Value t61330 = L3_31009; ({ const Value t61331[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61330, NM(267), SITE(37888), t61331, uint32_t(1)); }); }), get(L3_31009, NM(274), SITE(37889)), Value(0.5)}; call(mixc16_31011, undefined, t61329, uint32_t(3)); }), Value(0.34)}; call(css12_31010, undefined, t61328, uint32_t(2)); }) : ({ const Value t61332[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31020, undefined, t61332, uint32_t(1)); }))}; call(G.band2_3102, undefined, t61327, uint32_t(7)); });
if (!clear2_31028) {
(void)({ const Value t61333[] = {K_31008, p_31026, q2_31027, z_31018, Value(1.7), Value(1.86), ({ const Value t61334[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31020, undefined, t61334, uint32_t(1)); })}; call(G.band2_3102, undefined, t61333, uint32_t(7)); });
}
(void)({ const Value t61335[] = {K_31008, p_31026, q2_31027, z_31018, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61336[] = {({ const Value t61337[] = {({ const Value t61338 = L3_31009; ({ const Value t61339[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61338, NM(267), SITE(37890), t61339, uint32_t(1)); }); }), get(L3_31009, NM(78), SITE(37891)), Value(0.2)}; call(mixc16_31011, undefined, t61337, uint32_t(3)); }), Value((0.75 * thin2_31021))}; call(css12_31010, undefined, t61336, uint32_t(2)); }), Value(1.1)}; call(G.posts_3103, undefined, t61335, uint32_t(9)); });
(void)({ const Value t61340[] = {K_31008, p_31026, q2_31027, z_31018, Value(3.05), Value(3.2), ({ const Value t61341[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31020, undefined, t61341, uint32_t(1)); })}; call(G.band2_3102, undefined, t61340, uint32_t(7)); });
}
}
(void)({ const Value t61342[] = {K_31008, a2_31023, b_31024, z_31018, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61343[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31021))}; call(css12_31010, undefined, t61343, uint32_t(2)); }), Value(1.0)}; call(G.posts_3103, undefined, t61342, uint32_t(9)); });
{ double X_31029 = (std::ceil((num(a2_31023) / 40.0)) * 40.0);
for (; less(Value(X_31029), b_31024, 0); (void)(X_31029 = (X_31029 + 40.0))) {
{
Value x_31030 = ({ const Value t61345[] = {Value(X_31029), z_31018}; call(PX_31014, undefined, t61345, uint32_t(2)); }); Value y_31031 = ({ const Value t61346[] = {add(({ const Value t61347 = world_31016; ({ const Value t61348[] = {Value(X_31029)}; invoke(t61347, NM(40), SITE(37892), t61348, uint32_t(1)); }); }), Value(9.4)), z_31018}; call(PY_31015, undefined, t61346, uint32_t(2)); });
(void)({ const Value t61349 = c2_31017; invoke(t61349, NM(159), SITE(37893), nullptr, uint32_t(0)); });
(void)({ const Value t61350 = c2_31017; ({ const Value t61351[] = {x_31030, ({ const Value t61352[] = {add(({ const Value t61353 = world_31016; ({ const Value t61354[] = {Value(X_31029)}; invoke(t61353, NM(40), SITE(37894), t61354, uint32_t(1)); }); }), Value(1.0)), z_31018}; call(PY_31015, undefined, t61352, uint32_t(2)); })}; invoke(t61350, NM(166), SITE(37895), t61351, uint32_t(2)); }); });
(void)({ const Value t61355 = c2_31017; ({ const Value t61356[] = {x_31030, y_31031}; invoke(t61355, NM(165), SITE(37896), t61356, uint32_t(2)); }); });
(void)({ const Value t61357 = c2_31017; ({ const Value t61358[] = {x_31030, Value((num(y_31031) - (0.7 * m3_31019))), add(x_31030, Value((1.9 * m3_31019))), Value((num(y_31031) - (0.8 * m3_31019)))}; invoke(t61357, NM(212), SITE(37897), t61358, uint32_t(4)); }); });
(void)({ const Value t61360 = ({ const Value t61359[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31020, undefined, t61359, uint32_t(1)); }); set(c2_31017, NM(158), t61360, SITE(37898)); t61360; });
(void)({ const double t61361 = 1.5; set(c2_31017, NM(162), Value(t61361), SITE(37899)); t61361; });
(void)({ const Value t61362 = c2_31017; invoke(t61362, NM(163), SITE(37900), nullptr, uint32_t(0)); });
(void)({ const Value t61368 = ({ const Value t61363[] = {({ const Value t61364[] = {({ const Value t61365 = L3_31009; ({ const Value t61366[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61365, NM(267), SITE(37901), t61366, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61367[] = {K_31008}; call(G.eve3_2962, undefined, t61367, uint32_t(1)); })}; call(mixc16_31011, undefined, t61364, uint32_t(3)); })}; call(css12_31010, undefined, t61363, uint32_t(1)); }); set(c2_31017, NM(25), t61368, SITE(37902)); t61368; });
(void)({ const Value t61369 = c2_31017; ({ const Value t61370[] = {add(x_31030, Value((1.5 * m3_31019))), Value((num(y_31031) - (0.92 * m3_31019))), Value((1.1 * m3_31019)), Value((0.2 * m3_31019))}; invoke(t61369, NM(44), SITE(37903), t61370, uint32_t(4)); }); });
if (less(({ const Value t61371[] = {K_31008}; call(G.eve3_2962, undefined, t61371, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61372[] = {K_31008, add(x_31030, Value((2.0 * m3_31019))), Value((num(y_31031) - (0.7 * m3_31019))), Value((3.6 * m3_31019)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61373[] = {K_31008}; call(G.eve3_2962, undefined, t61373, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61372, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61374[] = {K_31008}; call(G.eve3_2962, undefined, t61374, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31032 = (std::ceil((num(a2_31023) / 8.0)) * 8.0);
for (; less(Value(X_31032), b_31024, 0); (void)(X_31032 = (X_31032 + 8.0))) {
{
(void)({ const Value t61378 = ({ const Value t61376[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61377[] = {K_31008}; call(G.eve3_2962, undefined, t61377, uint32_t(1)); }))) * thin2_31021))}; call(css12_31010, undefined, t61376, uint32_t(2)); }); set(c2_31017, NM(25), t61378, SITE(37904)); t61378; });
(void)({ const Value t61379 = c2_31017; ({ const Value t61380[] = {Value((num(({ const Value t61381[] = {Value(X_31032), z_31018}; call(PX_31014, undefined, t61381, uint32_t(2)); })) - 1.0)), ({ const Value t61382[] = {add(({ const Value t61383 = world_31016; ({ const Value t61384[] = {Value(X_31032)}; invoke(t61383, NM(40), SITE(37905), t61384, uint32_t(1)); }); }), Value(0.8)), z_31018}; call(PY_31015, undefined, t61382, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61379, NM(44), SITE(37906), t61380, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 98010
Value w3625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31008 = c.fn->held_()[0];  Value X_31022 = c[0]; 
return ({ const Value t61385[] = {K_31008, X_31022}; call(G.deckAt2_3100, undefined, t61385, uint32_t(2)); });
}
// pick7 101070
Value f3681(Value l_31482, Value u_31483) { 
return element(l_31482, double(i32((num(u_31483) * num(lengthOf(l_31482, SITE(38325))))) | i32(0.0)));
}
// function 104738
Value w3841(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32751 = c[0]; Value X_32752 = c[1]; Value h4_32753 = c[2]; 
for (Walk t64104(listed({listed({add(L3_32652, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64104.next();) { const Value t64105 = listOf(t64104.now()); Value o0_32754 = element(t64105, 0.0); Value w0_32755 = element(t64105, 1.0); Value j_32756 = element(t64105, 2.0);
if (less(({ const Value t64106[] = {j_32756}; call(h4_32753, undefined, t64106, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32757 = (1.0 + (2.1 * num(({ const Value t64107[] = {j_32756, Value(1.0)}; call(h4_32753, undefined, t64107, uint32_t(2)); })))); double l_32758 = (1.3 + (5.2 * Jpow(num(({ const Value t64108[] = {j_32756, Value(2.0)}; call(h4_32753, undefined, t64108, uint32_t(2)); })), 1.5)));
(void)({ Value t64114 = add(X_32752, Value((3.0 * num(({ const Value t64109[] = {j_32756, Value(3.0)}; call(h4_32753, undefined, t64109, uint32_t(2)); }))))); Value t64115 = add(o0_32754, Value(({ double t64111 = (num(w0_32755) - w_32757); (t64111 * num(({ const Value t64110[] = {j_32756, Value(4.0)}; call(h4_32753, undefined, t64110, uint32_t(2)); }))); }))); Value t64116 = ({ Value t64113 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64113, double(i32((num(({ const Value t64112[] = {j_32756, Value(5.0)}; call(h4_32753, undefined, t64112, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3836(t64114, l_32758, t64115, w_32757, t64116, Value(function(w3842, "", 0, {h4_32753, j_32756}, 2)), MISSING, out10_32651); });
}
}
}
return undefined;
}
// function 107570
Value w3974(const Call& c) { (void)c;   const Value z_33653 = c.fn->held_()[0]; const double ha_33664 = num(c.fn->held_()[1]); const double hb_33665 = num(c.fn->held_()[2]); const Value a2_33662 = c.fn->held_()[3]; const Value b_33663 = c.fn->held_()[4];  Value v_33675 = c[0]; 
return listed({element(v_33675, 0.0), element(v_33675, 1.0), Value((num(z_33653) - num(f3973(element(v_33675, 0.0), ha_33664, hb_33665, a2_33662, b_33663))))});
}
// function 107593
Value w3985(const Call& c) { (void)c;   const Value p_33698 = c.fn->held_()[0]; const Value q2_33699 = c.fn->held_()[1];  Value y2_33724 = c[0]; 
return listed({y2_33724, Value(f3984(y2_33724, p_33698, q2_33699))});
}
// function 107781
Value w4027(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33921 = num(c.fn->held_()[2]);  Value q2_33950 = c[0]; 
return listed({element(q2_33950, 0.0), element(q2_33950, 1.0), add(add(B12_33591->v, D9_33592->v), Value(o_33921))});
}
// root 107812
Value f4030(Value s2_33976) { 
while (truthy(get(s2_33976, NM(1290), SITE(40892)))) {
(void)(s2_33976 = get(s2_33976, NM(1290), SITE(40893)));
}
return s2_33976;
}
// function 108286
Value w4106(const Call& c) { (void)c;   const Value f3_34413 = c.fn->held_()[0]; const Value P14_34412 = c.fn->held_()[1];  Value x_34421 = c[0]; Value y_34422 = c[1]; 
Value s2_34423 = null;
for (Walk t66897(get(f3_34413, NM(183), SITE(41429))); t66897.next();) { Value e_34425 = t66897.now();
if ((((less(x_34421, Value((num(get(e_34425, NM(222), SITE(41430))) - 0.5)), 1) && less(x_34421, add(get(e_34425, NM(223), SITE(41431)), Value(0.5)), 0)) && ({ Value t66898 = (truthy(get(e_34425, NM(249), SITE(41435))) ? get(get(e_34425, NM(249), SITE(41432)), NM(225), SITE(41433)) : get(e_34425, NM(225), SITE(41434))); less(t66898, add(y_34422, Value(1.2)), 0); })) && !truthy(({ const Value t66900 = s2_34423; !truthy(t66900) ? t66900 : Value(({ Value t66899 = get(s2_34423, NM(225), SITE(41436)); less(t66899, get(e_34425, NM(225), SITE(41437)), 1); })); })))) {
(void)(s2_34423 = e_34425);
}
}
if (truthy(s2_34423)) {
return ({ const Value t66903 = ({ const Value t66901 = P14_34412; ({ const Value t66902[] = {s2_34423}; invoke(t66901, NM(6), SITE(41438), t66902, uint32_t(1)); }); }); ({ const Value t66904[] = {x_34421, y_34422, ({ Value t66905 = get(s2_34423, NM(96), SITE(41439)); add(t66905, Value((num(get(s2_34423, NM(862), SITE(41440))) / 2.0))); })}; invoke(t66903, NM(53), SITE(41441), t66904, uint32_t(3)); }); });
}
Value q2_34424 = ({ const Value t66906 = P14_34412; ({ const Value t66907[] = {x_34421, Value((num(get(f3_34413, NM(1715), SITE(41442))) - 0.4)), Value(false)}; invoke(t66906, NM(1166), SITE(41443), t66907, uint32_t(3)); }); });
return listed({element(q2_34424, 0.0), add(element(q2_34424, 1.0), y_34422), element(q2_34424, 2.0)});
}
// smooth3 112777
Value f4335(Value l_35836, double r_35837) { 
Value have2_35838 = ({ const Value t69466 = ({ const Value t69464 = l_35836; ({ const Value t69465[] = {Value(function(w4336, "", 2, {}, 2))}; invoke(t69464, NM(16), SITE(43002), t69465, uint32_t(1)); }); }); ({ const Value t69467[] = {Value(function(w4337, "", 1, {}, 2))}; invoke(t69466, NM(52), SITE(43003), t69467, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35838, SITE(43004)))) {
return null;
}
return ({ const Value t69468 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69469[] = {Value(function(w4338, "", 1, {l_35836, have2_35838, Value(r_35837)}, 2))}; invoke(t69468, NM(16), SITE(43005), t69469, uint32_t(1)); }); });
}
// function 113361
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value a2_36423 = c[0]; 
return Value(less(({ const Value t70734[] = {get(E2_36091, NM(445), SITE(43741)), Value((num(get(a2_36423, NM(7), SITE(43742))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70734, uint32_t(2)); }), Value(0.8), 0));
}
// moonPools 132126
Value f4652(Value w_37580, double a2_37581, Value b_37582) { Globals& G = *now_; 
Value out10_37583 = Value(array()); Value T4_37584 = ({ const Value t72574 = get(({ const Value t72570 = w_37580; ({ const Value t72571[] = {Value((a2_37581 + 40.0))}; invoke(t72570, NM(87), SITE(44590), t72571, uint32_t(1)); }); }), NM(1290), SITE(44591)); truthy(t72574) ? t72574 : get(({ const Value t72572 = w_37580; ({ const Value t72573[] = {b_37582}; invoke(t72572, NM(87), SITE(44592), t72573, uint32_t(1)); }); }), NM(1290), SITE(44593)); }); Value C5_37585 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37586 = ({ const Value t72577 = ({ const Value t72575 = w_37580; ({ const Value t72576[] = {Value((a2_37581 - 300.0)), add(b_37582, Value(300.0))}; invoke(t72575, NM(74), SITE(44594), t72576, uint32_t(2)); }); }); ({ const Value t72578[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t72577, NM(52), SITE(44595), t72578, uint32_t(1)); }); });
for (Walk t72579(({ Arr* t72581 = array(2); spread(t72581, ({ const Value t72584 = ({ const Value t72582 = (truthy(T4_37584) ? get(T4_37584, NM(76), SITE(44596)) : Value(array())); ({ const Value t72583[] = {Value(function(w4654, "", 1, {}, 2))}; invoke(t72582, NM(52), SITE(44597), t72583, uint32_t(1)); }); }); ({ const Value t72585[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72584, NM(16), SITE(44598), t72585, uint32_t(1)); }); })); spread(t72581, ({ const Value t72587 = ({ const Value t72586[] = {w_37580, Value(a2_37581), b_37582}; call(G.domesNear_2673, undefined, t72586, uint32_t(3)); }); ({ const Value t72588[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72587, NM(16), SITE(44599), t72588, uint32_t(1)); }); })); Value{t72581}; })); t72579.next();) { const Value t72580 = listOf(t72579.now()); Value x_37591 = element(t72580, 0.0); Value y_37592 = element(t72580, 1.0);
{ Box* i_37593 = box(Value(std::ceil((Jmax(a2_37581, num(x_37591)) / 11.0))));
for (bool t72589 = false;; t72589 = true) { if (t72589) { i_37593 = box(i_37593->v); (i_37593->v = Value((num(i_37593->v) + 1.0)));
 } if (!((num(i_37593->v) * 11.0) < Jmin(num(b_37582), num(y_37592)))) break;
{
double X_37594 = (num(i_37593->v) * 11.0);
if (truthy(lengthOf(({ const Value t72590[] = {w_37580, Value((X_37594 - 12.0)), Value((X_37594 + 12.0))}; call(G.locksNear_2646, undefined, t72590, uint32_t(3)); }), SITE(44600)))) {
continue;
}
Value S37_37595 = ({ const Value t72591 = w_37580; ({ const Value t72592[] = {Value(X_37594)}; invoke(t72591, NM(116), SITE(44601), t72592, uint32_t(1)); }); }); double near13_37596 = (30.0 - num(({ const Value t72593[] = {S37_37595}; call(G.nearOf_237, undefined, t72593, uint32_t(1)); })));
for (Walk t72594(listed({Value((-1.0)), Value(1.0)})); t72594.next();) { Value side7_37597 = t72594.now();
{

if (truthy(({ const bool t72598 = less(f4657(0.0, w_37580, side7_37597, i_37593), Value(0.7), 1); t72598 ? Value(t72598) : ({ const bool t72597 = less(side7_37597, Value(0.0), 1); !t72597 ? Value(t72597) : ({ const Value t72595 = stops2_37586; ({ const Value t72596[] = {Value(function(w4658, "", 1, {Value(X_37594)}, 2))}; invoke(t72595, NM(55), SITE(44602), t72596, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72599 = out10_37583; ({ const Value t72600[] = {made(SHAPE(9), {Value((X_37594 + (6.0 * (num(f4657(1.0, w_37580, side7_37597, i_37593)) - 0.5)))), Value((less(side7_37597, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4657(2.0, w_37580, side7_37597, i_37593))))) : ((near13_37596 + 12.5) + (3.0 * num(f4657(2.0, w_37580, side7_37597, i_37593)))))), Value((6.0 + (5.0 * num(f4657(3.0, w_37580, side7_37597, i_37593))))), Value((5.0 + (2.5 * num(f4657(4.0, w_37580, side7_37597, i_37593))))), element(C5_37585, double(i32((num(f4657(5.0, w_37580, side7_37597, i_37593)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4657(6.0, w_37580, side7_37597, i_37593)))))})}; invoke(t72599, NM(2), SITE(44603), t72600, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37593->v), 2.0) == 0.0)) {
(void)({ const Value t72601 = out10_37583; ({ const Value t72602[] = {made(SHAPE(9), {Value(X_37594), Value(((near13_37596 - 6.0) / 2.0)), Value(25.0), Value(((near13_37596 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72601, NM(2), SITE(44604), t72602, uint32_t(1)); }); });
}
}
} }
}
return out10_37583;
}
// function 150983
Value w4866(const Call& c) { (void)c;   const Value gone2_38820 = c.fn->held_()[0];  Value k_38825 = c[0]; 
return Value(!truthy(({ const Value t75110 = gone2_38820; ({ const Value t75111[] = {k_38825}; invoke(t75110, NM(277), SITE(46567), t75111, uint32_t(1)); }); })));
}
// heard 152517
Value f4960(Value s2_39105) { Globals& G = *now_; 
Value t_39106 = ({ const Value t75793 = ({ Value t75789; t75789 = ({ const Value t75790 = get(s2_39105, NM(1983), SITE(47205)); if (t75790.none()) goto L75788; get(t75790, NM(967), SITE(47206)); }); L75788: t75789; }); !truthy(t75793) ? t75793 : ({ const Value t75791 = G.TALK2_4586; ({ const Value t75792[] = {Value(function(w4961, "", 1, {s2_39105}, 2))}; invoke(t75791, NM(355), SITE(47207), t75792, uint32_t(1)); }); }); });
return (truthy(t_39106) ? made(SHAPE(744), {element(t_39106, 0.0), element(t_39106, 3.0), element(t_39106, 4.0)}) : null);
}
Value w4960(const Call& c) { (void)c;  return Value(f4960(c[0])); }
// function 153389
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0];  Value k_39386 = c[0]; 
return Value(({ Value t76763 = get(element(G.CARS4_4610, k_39386), NM(1947), SITE(48014)); less(t76763, Value((num(t_39378) - 1.0)), 3); }));
}
// function 154679
Value w5093(const Call& c) { (void)c;     Value x_39570 = c[0]; 
return get(x_39570, NM(115), SITE(48654));
}
// function 154783
Value w5114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39636 = c[0]; Value x_39637 = c[1]; 
return Value((num(m3_39636) / ({ Value t77631 = ((equal(get(({ Value t77628 = G.FAULTS_4632; element(t77628, get(x_39637, NM(181), SITE(48853))); }), NM(1785), SITE(48854)), TX(2751)) || equal(get(({ Value t77629 = G.FAULTS_4632; element(t77629, get(x_39637, NM(181), SITE(48855))); }), NM(1785), SITE(48856)), TX(2752))) ? get(({ Value t77627 = G.FAULTS_4632; element(t77627, get(x_39637, NM(181), SITE(48851))); }), NM(480), SITE(48852)) : Value(1.0)); Jpow(num(t77631), (3.0 * num(({ const Value t77630 = get(x_39637, NM(236), SITE(48857)); !t77630.none() ? t77630 : Value(1.0); })))); })));
}
// function 155530
Value w5185(const Call& c) { (void)c;     Value x_39904 = c[0]; 
return Value(!truthy(({ const Value t78978 = regex(TX(3658), ""); ({ const Value t78979[] = {x_39904}; invoke(t78978, NM(210), SITE(50251), t78979, uint32_t(1)); }); })));
}
// function 158749
Value w5439(const Call& c) { (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const bool sn_40814 = truthy(c.fn->held_()[2]); const Value d_40809 = c.fn->held_()[3]; const Value R3_40807 = c.fn->held_()[4]; const Value hz_40815 = c.fn->held_()[5];  Value p2_40825 = c[0]; 
Value roofs_40826 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4101)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4102)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4103)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4101)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4102)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4103)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4101)})});
for (Walk t81049(roofs_40826); t81049.next();) { const Value t81050 = listOf(t81049.now()); Value a2_40828 = element(t81050, 0.0); Value b_40829 = element(t81050, 1.0); Value z_40830 = element(t81050, 2.0); Value c2_40831 = element(t81050, 3.0);
if (less(a2_40828, Value(L3_40813), 0)) {
{
(void)({ const Value t81051 = p2_40825; ({ const Value t81052[] = {a2_40828, Value(0.0), b_40829, Value((num(z_40830) * 0.62)), ({ const Value t81053[] = {c2_40831}; call(dim12_40810, undefined, t81053, uint32_t(1)); }), Value(0.0)}; invoke(t81051, NM(126), SITE(51545), t81052, uint32_t(6)); }); });
(void)({ const Value t81054 = p2_40825; ({ const Value t81055[] = {listed({listed({Value((num(a2_40828) - 0.1)), Value((num(z_40830) * 0.62))}), listed({add(a2_40828, Value((num(b_40829) * 0.5))), z_40830}), listed({add(add(a2_40828, b_40829), Value(0.1)), Value((num(z_40830) * 0.62))})}), ({ const Value t81056[] = {(sn_40814 ? TX(4104) : TX(4105))}; call(dim12_40810, undefined, t81056, uint32_t(1)); }), Value(0.0)}; invoke(t81054, NM(221), SITE(51546), t81055, uint32_t(3)); }); });
{ double n3_40832 = 0.0;
for (; (n3_40832 < 2.0); (n3_40832 = (n3_40832 + 1.0))) {
(void)({ const Value t81058 = p2_40825; ({ const Value t81059[] = {({ Value t81061 = add(a2_40828, Value(0.2)); add(t81061, Value(({ double t81060 = n3_40832; (t81060 * (num(b_40829) - 0.65)); }))); }), Value((num(z_40830) * 0.3)), Value(0.22), Value(0.26), ((less(d_40809, Value(0.5), 0) && less(call(R3_40807, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3774) : ({ const Value t81062[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40810, undefined, t81062, uint32_t(1)); })), Value(0.0)}; invoke(t81058, NM(126), SITE(51547), t81059, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40827 = (equal(hz_40815, TX(4062)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40815, TX(4063)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40815, TX(4060)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40833 = 0.0;
for (; (a2_40833 < L3_40813); (void)(a2_40833 = (a2_40833 + 0.16))) {
{
double y_40834 = ({ double t81064 = (0.88 + (0.05 * std::sin((a2_40833 * 9.0)))); (t81064 + (0.04 * num(call(R3_40807, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81065 = p2_40825; ({ const Value t81066[] = {Value(a2_40833), Value((y_40834 - 0.1)), Value(0.14), ({ const Value t81067[] = {({ const Value t81068 = leaf4_40827; ({ const Value t81069[] = {Value(function(w5440, "", 1, {R3_40807}, 2))}; invoke(t81068, NM(16), SITE(51548), t81069, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81067, uint32_t(1)); }), Value(0.0)}; invoke(t81065, NM(112), SITE(51549), t81066, uint32_t(5)); }); });
}
} }
(void)({ const Value t81070 = p2_40825; ({ const Value t81071[] = {Value(0.0), Value(0.0), Value(L3_40813), Value(0.82), ({ const Value t81072[] = {({ const Value t81073 = leaf4_40827; ({ const Value t81074[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81073, NM(16), SITE(51550), t81074, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81072, uint32_t(1)); }), Value(0.0)}; invoke(t81070, NM(126), SITE(51551), t81071, uint32_t(6)); }); });
{ double n3_40837 = 0.0;
for (; (n3_40837 < (L3_40813 * 12.0)); (n3_40837 = (n3_40837 + 1.0))) {
(void)({ const Value t81076 = p2_40825; ({ const Value t81077[] = {Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * L3_40813)), Value((0.1 + (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))), ({ const Value t81078[] = {({ const Value t81079 = leaf4_40827; ({ const Value t81080[] = {Value(function(w5442, "", 1, {R3_40807}, 2))}; invoke(t81079, NM(16), SITE(51552), t81080, uint32_t(1)); }); })}; call(dim12_40810, undefined, t81078, uint32_t(1)); }), Value(0.0)}; invoke(t81076, NM(112), SITE(51553), t81077, uint32_t(5)); }); });
} }
if (sn_40814) {
{ double a2_40839 = 0.0;
for (; (a2_40839 < L3_40813); (void)(a2_40839 = (a2_40839 + 0.16))) {
(void)({ const Value t81082 = p2_40825; ({ const Value t81083[] = {Value(a2_40839), Value((0.86 + (0.05 * std::sin((a2_40839 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81084[] = {TX(4071)}; call(dim12_40810, undefined, t81084, uint32_t(1)); }), Value(0.0)}; invoke(t81082, NM(216), SITE(51554), t81083, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 159962
Value w5544(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41104 = c[0]; 
(void)({ const Value t82115 = p2_41104; ({ const Value t82116[] = {Value(0.0), Value(0.0), Value(function(w5545, "", 1, {t_41095}, 2)), Value((0.06 * std::sin((num(t_41095) * 1.4))))}; invoke(t82115, NM(431), SITE(52091), t82116, uint32_t(4)); }); });
return undefined;
}
// seizes 160925
Value f5611(Value c2_41294, Value d_41295) { 
const Value t82671 = c2_41294; needObject(t82671); Value P14_41296 = get(t82671, NM(633), SITE(52373)); Value G16_41297 = get(t82671, NM(425), SITE(52374)); Value X_41298 = add(get(G16_41297, NM(532), SITE(52375)), Value(0.42)); double dead2_41299 = 5.4; double x02_41300 = (num(get(G16_41297, NM(1915), SITE(52376))) - 0.52); double len2_41301 = 14.0; double mid5_41302 = (num(add(add(get(G16_41297, NM(534), SITE(52377)), X_41298), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41301), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41299), Value(function(w5612, "view", 1, {Value(x02_41300), Value(mid5_41302)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(11.2), TX(2795), TX(4398)})}), listed({listed({Value(dead2_41299), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41301)})}), Value(function(w5613, "at", 1, {Value(dead2_41299), X_41298, G16_41297, d_41295, Value(x02_41300)}, 0))});
}
Value w5611(const Call& c) { (void)c;  return Value(f5611(c[0], c[1])); }
// function 160958
Value w5622(const Call& c) { (void)c;   const double j_41339 = num(c.fn->held_()[0]);  Value p2_41343 = c[0]; 
{ double n3_41344 = 0.0;
for (; (n3_41344 < 3.0); (n3_41344 = (n3_41344 + 1.0))) {
(void)({ const Value t82730 = p2_41343; ({ const Value t82731[] = {Value(0.0), Value(((0.1 + (n3_41344 * 0.08)) + j_41339)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4406), Value((0.3 - (n3_41344 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82730, NM(175), SITE(52411), t82731, uint32_t(7)); }); });
} }
return undefined;
}
// function 161583
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41915 = c.fn->held_()[0];  Value p3_41925 = c[0]; 
return ({ const Value t83755[] = {p3_41925, made(SHAPE(858), {Value(less(t_41915, Value(1.0), 1))})}; call(G.pan_1550, undefined, t83755, uint32_t(2)); });
}
// at 161847
Value w5848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42146 = c.fn->held_()[0]; const Value d_42150 = c.fn->held_()[1]; const Value G16_42149 = c.fn->held_()[2]; const Value far7_42158 = c.fn->held_()[3]; const double y02_42154 = num(c.fn->held_()[4]); const double y12_42155 = num(c.fn->held_()[5]); const double s2_42156 = num(c.fn->held_()[6]); const double away3_42159 = num(c.fn->held_()[7]); const Value mx_42157 = c.fn->held_()[8]; const double F6_42152 = num(c.fn->held_()[9]); const Value X_42153 = c.fn->held_()[10]; const double up6_42151 = num(c.fn->held_()[11]); const Value i1_42147 = c.fn->held_()[12]; const Value i2_42148 = c.fn->held_()[13];  Value t_42161 = c[0]; 
bool old3_42162 = less(t_42161, Value(3.75), 0); Value o_42163 = ({ const Value t84127[] = {t_42161, c2_42146, d_42150, Value(({ Value t84128 = (less(d_42150, Value(0.0), 1) ? get(G16_42149, NM(534), SITE(53317)) : get(G16_42149, NM(532), SITE(53318))); (num(t84128) - (num(d_42150) * 0.5)); }))}; call(G.onlooker_5155, undefined, t84127, uint32_t(4)); }); bool run9_42164 = less(t_42161, Value(10.6), 1); Value turn5_42165 = ({ const Value t84129[] = {t_42161, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84129, uint32_t(3)); });
if (less(t_42161, Value(8.7), 3)) {
return made(SHAPE(989), {made(SHAPE(990), {Value((truthy(turn5_42165) ? (std::sin((num(t_42161) * 24.0)) * 0.018) : (run9_42164 ? ({ double t84130 = (std::sin((num(t_42161) * 61.0)) * 0.012); (t84130 * (1.0 + (2.0 * std::exp(((-(num(t_42161) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_42164)}), listed({({ const Value t84131[] = {t_42161, c2_42146, far7_42158, d_42150}; call(G.standBack_5154, undefined, t84131, uint32_t(4)); }), o_42163}), (run9_42164 ? made(SHAPE(771), {Value((num(t_42161) - 10.6))}) : null)});
}
Value y_42166 = (old3_42162 ? ({ const Value t84132[] = {Value(y02_42154), Value(y12_42155), ({ const Value t84133[] = {t_42161, Value(0.9), Value(2.1)}; call(G.S21_5141, undefined, t84133, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84132, uint32_t(3)); }) : ({ const Value t84134[] = {Value(y12_42155), Value(y02_42154), Value((num(({ Value t84139 = ({ Value t84137 = ({ const Value t84135[] = {t_42161, Value(5.14), Value(5.5)}; call(G.S21_5141, undefined, t84135, uint32_t(3)); }); add(t84137, ({ const Value t84136[] = {t_42161, Value(5.6), Value(5.96)}; call(G.S21_5141, undefined, t84136, uint32_t(3)); })); }); add(t84139, ({ const Value t84138[] = {t_42161, Value(6.06), Value(6.42)}; call(G.S21_5141, undefined, t84138, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5137, undefined, t84134, uint32_t(3)); })); double u_42167 = ((s2_42156 * away3_42159) * num((old3_42162 ? ({ const Value t84140[] = {t_42161, Value(2.3), Value(3.6)}; call(G.S21_5141, undefined, t84140, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84141[] = {t_42161, Value(3.8), Value(5.0)}; call(G.S21_5141, undefined, t84141, uint32_t(3)); }))))))); double jack2_42168 = ((old3_42162 || less(t_42161, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t84142[] = {t_42161, Value(7.9), Value(8.5)}; call(G.S21_5141, undefined, t84142, uint32_t(3)); })) * s2_42156) * 0.5)); bool bolts2_42169 = (old3_42162 ? less(t_42161, Value(0.85), 0) : less(t_42161, Value(6.7), 1)); Value m3_42170 = made(SHAPE(991), {get(c2_42146, NM(909), SITE(53319)), add(add(mx_42157, Value(u_42167)), Value(jack2_42168)), Value((-s2_42156)), t_42161, Value(F6_42152), (bolts2_42169 ? TX(1418) : TX(4082)), (bolts2_42169 ? TX(3932) : ({ 0.0; undefined; }))});
if (bolts2_42169) {
(void)({ Value t84144 = add(X_42153, Value((s2_42156 * 0.24))); f5321(m3_42170, t84144, Value((Jmin((y02_42154 + 0.06), (F6_42152 + 1.9)) + (0.035 * num(({ const Value t84143[] = {t_42161, Value((old3_42162 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t84143, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t84145 = add(add(X_42153, Value(u_42167)), Value((s2_42156 * 0.42))); Value t84146 = add(y_42166, Value(0.14)); f5321(m3_42170, t84145, t84146, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t84149 = ({ const Value t84147[] = {t_42161, Value(2.3), Value(3.6)}; call(G.on8_5142, undefined, t84147, uint32_t(3)); }); truthy(t84149) ? t84149 : ({ const Value t84148[] = {t_42161, Value(3.8), Value(5.0)}; call(G.on8_5142, undefined, t84148, uint32_t(3)); }); }))) {
(void)({ const double t84150 = ((-u_42167) * 4.2); set(m3_42170, NM(111), Value(t84150), SITE(53320)); t84150; });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42151)}), Value(up6_42151), Value(!truthy(up6_42151)), listed({m3_42170, o_42163}), listed({Value(function(w5849, "", 1, {X_42153, Value(u_42167), Value(jack2_42168), Value(F6_42152), Value(y02_42154), Value(y12_42155), t_42161, y_42166, Value(old3_42162), i1_42147, i2_42148, c2_42146, G16_42149}, 2))})});
}
// function 164466
Value w5927(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42500 = c.fn->held_()[0];  Value l_42506 = c[0]; 
return ({ const Value t84809 = element(l_42506, 2.0); !truthy(t84809) ? t84809 : Value(!truthy(({ const Value t84808 = get(d_42500, NM(552), SITE(53829)); !truthy(t84808) ? t84808 : Value(({ Value t84807 = element(l_42506, 1.0); equal(t84807, ({ const Value t84806[] = {get(d_42500, NM(419), SITE(53830))}; call(G.HOST_5214, undefined, t84806, uint32_t(1)); })); })); }))); });
}
// LEAST 22
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_157);
}
// constructor 825
Value w6216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43529 = c[0]; 
(void)({ const Value t88259 = ({ const Value t88258[] = {el2_43529}; construct(G.Surface_48, t88258, uint32_t(1)); }); set(self, NM(77), t88259, SITE(57339)); t88259; });
(void)({ const Value t88260 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88260, SITE(57340)); t88260; });
(void)({ const double t88261 = 1100.0; set(self, NM(115), Value(t88261), SITE(57341)); t88261; });
(void)({ const Value t88262 = listed({TX(5103), TX(5104), TX(5105), TX(4892), TX(4902)}); set(self, NM(442), t88262, SITE(57342)); t88262; });
(void)({ const Value t88263 = Value(object()); set(self, NM(2476), t88263, SITE(57343)); t88263; });
(void)({ const Value t88264 = self; invoke(t88264, NM(178), SITE(57344), nullptr, uint32_t(0)); });
return self;
}
// back 1239
Value w6276(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43839 = c[0]; Value S37_43840 = c[1]; Value D9_43841 = c[2]; 
Value I2_43842 = get(self, NM(2506), SITE(57787)); Value dim12_43843 = TX(5214);
(void)({ const Value t88833 = p_43839; ({ const Value t88834[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5215), TX(5216), Value(1.4)}; invoke(t88833, NM(278), SITE(57788), t88834, uint32_t(5)); }); });
(void)({ const Value t88835 = p_43839; ({ const Value t88836[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5168), TX(5217)}; invoke(t88835, NM(82), SITE(57789), t88836, uint32_t(7)); }); });
(void)({ const Value t88837 = p_43839; ({ const Value t88838[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5168), TX(5217)}; invoke(t88837, NM(82), SITE(57790), t88838, uint32_t(7)); }); });
for (Walk t88839(listed({Value((-90.0)), Value(90.0)})); t88839.next();) { Value x_43844 = t88839.now();
{
(void)({ const Value t88840 = p_43839; ({ const Value t88841[] = {x_43844, Value((-14.0)), Value(65.0), TX(5218)}; invoke(t88840, NM(231), SITE(57791), t88841, uint32_t(4)); }); });
(void)({ const Value t88842 = p_43839; ({ const Value t88843[] = {x_43844, Value((-14.0)), Value(63.6), TX(5219), TX(5220)}; invoke(t88842, NM(683), SITE(57792), t88843, uint32_t(5)); }); });
(void)({ const Value t88844 = p_43839; ({ const Value t88845[] = {x_43844, Value((-14.0)), Value(55.0), Value(14.0), TX(5221)}; invoke(t88844, NM(47), SITE(57793), t88845, uint32_t(5)); }); });
}
}
(void)({ const Value t88846 = p_43839; ({ const Value t88847[] = {S37_43840, Value(61.0), made(SHAPE(1120), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43842, I2_43842, I2_43842}), TX(5222)})}; invoke(t88846, NM(2508), SITE(57794), t88847, uint32_t(3)); }); });
(void)({ const Value t88848 = p_43839; ({ const Value t88849[] = {S37_43840, get(S37_43840, NM(1097), SITE(57795)), get(S37_43840, NM(288), SITE(57796)), Value(58.0), Value(5.4), TX(5223)}; invoke(t88848, NM(901), SITE(57797), t88849, uint32_t(6)); }); });
(void)({ const Value t88850 = p_43839; ({ const Value t88851[] = {S37_43840, Value(42.0), Value(13.0), I2_43842, made(SHAPE(1112), {DIN3_43697, I2_43842})}; invoke(t88850, NM(2509), SITE(57798), t88851, uint32_t(5)); }); });
(void)({ const Value t88852 = p_43839; ({ const Value t88853[] = {add(TX(5224), get(S37_43840, NM(2510), SITE(57799))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43843}; invoke(t88852, NM(596), SITE(57800), t88853, uint32_t(5)); }); });
(void)({ Value t88854 = f6255(D9_43841, TOP13_43706, bodyOf3_43696); f6266(p_43839, (-90.0), (-14.0), 66.0, t88854, made(SHAPE(1121), {Value(20.0), I2_43842, Value((-126.0)), Value(126.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t88855 = p_43839; ({ const Value t88856[] = {get(U2_43695, NM(115), SITE(57801)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43843}; invoke(t88855, NM(596), SITE(57802), t88856, uint32_t(5)); }); });
for (Walk t88857(({ const Value t88859 = listed({Value((-48.0)), Value(14.0)}); invoke(t88859, NM(51), SITE(57803), nullptr, uint32_t(0)); })); t88857.next();) { const Value t88858 = listOf(t88857.now()); Value i_43845 = element(t88858, 0.0); Value y_43846 = element(t88858, 1.0);
{
(void)({ const Value t88860 = p_43839; ({ const Value t88861[] = {Value(0.0), y_43846, Value(25.0), TX(5218)}; invoke(t88860, NM(231), SITE(57804), t88861, uint32_t(4)); }); });
(void)({ const Value t88862 = p_43839; ({ const Value t88863[] = {Value(0.0), y_43846, Value(23.8), TX(5219), TX(5220)}; invoke(t88862, NM(683), SITE(57805), t88863, uint32_t(5)); }); });
{ double k_43847 = 0.0;
for (; (k_43847 <= 4.0); (k_43847 = (k_43847 + 1.0))) {
{
Value w_43848 = ({ const Value t88865[] = {Value(((-60.0) + (k_43847 * 30.0)))}; call(clk2_43684, undefined, t88865, uint32_t(1)); }); double c2_43849 = std::cos(num(w_43848)); double s2_43850 = std::sin(num(w_43848));
(void)({ const Value t88866 = p_43839; ({ const Value t88867[] = {((truthy(i_43845) ? (k_43847 == 4.0) : (k_43847 == 0.0)) ? TX(5222) : I2_43842), Value((truthy(Jmod(k_43847, 2.0)) ? 1.1 : 2.0)), Value((c2_43849 * 20.5)), add(y_43846, Value((s2_43850 * 20.5))), Value((c2_43849 * 15.0)), add(y_43846, Value((s2_43850 * 15.0)))}; invoke(t88866, NM(48), SITE(57806), t88867, uint32_t(6)); }); });
}
} }
(void)({ const Value t88868 = p_43839; ({ const Value t88869[] = {(truthy(i_43845) ? TX(5134) : TX(5131)), Value(0.0), add(y_43846, Value(14.0)), Value(7.0), dim12_43843, made(SHAPE(108), {Value(5.4)})}; invoke(t88868, NM(596), SITE(57807), t88869, uint32_t(6)); }); });
}
}
{ double i_43851 = 0.0;
for (; (i_43851 < 7.0); (i_43851 = (i_43851 + 1.0))) {
(void)({ const Value t88871 = p_43839; ({ const Value t88872[] = {Value(((-146.0) + (i_43851 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5160), TX(5225), Value(0.8)}; invoke(t88871, NM(82), SITE(57808), t88872, uint32_t(8)); }); });
} }
(void)({ const Value t88873 = p_43839; ({ const Value t88874[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5160), TX(5225), Value(0.8)}; invoke(t88873, NM(82), SITE(57809), t88874, uint32_t(8)); }); });
return undefined;
}
// back 1291
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43701 = c.fn->held_()[0];  Value p_43861 = c[0]; Value S37_43862 = c[1]; 
(void)({ const Value t88906 = p_43861; ({ const Value t88907[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5234), TX(5235), Value(1.3)}; invoke(t88906, NM(278), SITE(57829), t88907, uint32_t(5)); }); });
(void)({ const Value t88908 = p_43861; ({ const Value t88909[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5236)}; invoke(t88908, NM(2519), SITE(57830), t88909, uint32_t(5)); }); });
(void)({ const Value t88910 = p_43861; ({ const Value t88911[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5192)}; invoke(t88910, NM(231), SITE(57831), t88911, uint32_t(4)); }); });
(void)({ const Value t88912 = p_43861; ({ const Value t88913[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88914 = p_43861; ({ const Value t88915[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88914, NM(1047), SITE(57832), t88915, uint32_t(3)); }); })}; invoke(t88912, NM(47), SITE(57833), t88913, uint32_t(5)); }); });
(void)({ const Value t88916 = p_43861; ({ const Value t88917[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5237), TX(5238)}; invoke(t88916, NM(683), SITE(57834), t88917, uint32_t(5)); }); });
(void)({ const Value t88918 = p_43861; ({ const Value t88919[] = {S37_43862, Value(88.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5239), TX(5239), TX(5240)}), TX(5241)})}; invoke(t88918, NM(2508), SITE(57835), t88919, uint32_t(3)); }); });
(void)({ const Value t88920 = p_43861; ({ const Value t88921[] = {S37_43862, Value(63.0), Value(14.5), TX(5239), made(SHAPE(1112), {ITAL_43701, TX(5172)})}; invoke(t88920, NM(2509), SITE(57836), t88921, uint32_t(5)); }); });
(void)({ const Value t88922 = p_43861; ({ const Value t88923[] = {add(TX(5242), get(S37_43862, NM(2510), SITE(57837))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5243)}; invoke(t88922, NM(596), SITE(57838), t88923, uint32_t(5)); }); });
(void)({ const Value t88924 = p_43861; ({ const Value t88925[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5244), TX(5245)}; invoke(t88924, NM(269), SITE(57839), t88925, uint32_t(7)); }); });
Value names6_43863 = listed({TX(5246), TX(5247), TX(5248), TX(5249), TX(5250)});
(void)({ const Value t88926 = get(self, NM(200), SITE(57840)); ({ const Value t88927[] = {Value(function(w6280, "", 2, {p_43861, names6_43863}, 2))}; invoke(t88926, NM(21), SITE(57841), t88927, uint32_t(1)); }); });
{ double i_43867 = 0.0;
for (; (i_43867 < 3.0); (i_43867 = (i_43867 + 1.0))) {
{
(void)({ const Value t88929 = p_43861; ({ const Value t88930[] = {Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88931 = p_43861; ({ const Value t88932[] = {Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88931, NM(1698), SITE(57842), t88932, uint32_t(3)); }); })}; invoke(t88929, NM(231), SITE(57843), t88930, uint32_t(4)); }); });
(void)({ const Value t88933 = p_43861; ({ const Value t88934[] = {TX(1544), Value(2.4), Value((84.0 + (i_43867 * 17.0))), Value(84.0), Value((84.0 + (i_43867 * 17.0))), Value(77.0)}; invoke(t88933, NM(48), SITE(57844), t88934, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2305
Value w6355(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44387 = c.fn->held_()[1]; const Value W8_44390 = c.fn->held_()[2];  const Value t90403 = listOf(c[0]); Value x_44396 = element(t90403, 0.0); Value y_44397 = element(t90403, 1.0); Value i_44398 = c[1]; 
double r_44399 = (less(i_44398, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44400 = 0.0;
for (; (k_44400 <= 4.0); (k_44400 = (k_44400 + 1.0))) {
{
Value a2_44401 = ({ const Value t90405[] = {Value(((-60.0) + (k_44400 * 30.0)))}; call(clk2_43684, undefined, t90405, uint32_t(1)); }); double c2_44402 = std::cos(num(a2_44401)); double s2_44403 = std::sin(num(a2_44401));
(void)({ const Value t90406 = p_44387; ({ const Value t90407[] = {((equal(i_44398, Value(3.0)) ? (k_44400 == 0.0) : (!equal(i_44398, Value(1.0)) && (k_44400 == 4.0))) ? TX(5569) : W8_44390), Value((truthy(Jmod(k_44400, 2.0)) ? 0.9 : 1.6)), add(x_44396, Value((c2_44402 * r_44399))), add(add(y_44397, Value(6.0)), Value((s2_44403 * r_44399))), add(x_44396, Value((c2_44402 * (r_44399 - 4.4)))), add(add(y_44397, Value(6.0)), Value((s2_44403 * (r_44399 - 4.4))))}; invoke(t90406, NM(48), SITE(58704), t90407, uint32_t(6)); }); });
}
} }
(void)({ const Value t90408 = p_44387; ({ const Value t90409[] = {element(listed({TX(5127), TX(5129), TX(5134), TX(5131)}), i_44398), x_44396, add(y_44397, Value((less(i_44398, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1123), {Value(4.6), Value(26.0)})}; invoke(t90408, NM(596), SITE(58705), t90409, uint32_t(6)); }); });
return undefined;
}
// back 2778
Value w6396(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44705 = c[0]; Value S37_44706 = c[1]; Value D9_44707 = c[2]; 
Value W8_44708 = TX(5682); Value st4_44709 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91134 = p_44705; ({ const Value t91135[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91136 = p_44705; ({ const Value t91137[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5683), TX(5684), TX(5446)}; invoke(t91136, NM(1062), SITE(59110), t91137, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t91134, NM(278), SITE(59111), t91135, uint32_t(5)); }); });
(void)({ const Value t91138 = p_44705; ({ const Value t91139[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4548), TX(5184), Value(1.0)}; invoke(t91138, NM(278), SITE(59112), t91139, uint32_t(5)); }); });
(void)({ const Value t91140 = p_44705; ({ const Value t91141[] = {S37_44706, get(S37_44706, NM(1097), SITE(59113)), get(S37_44706, NM(288), SITE(59114)), Value(53.6), Value(3.8), TX(5591)}; invoke(t91140, NM(901), SITE(59115), t91141, uint32_t(6)); }); });
(void)({ const Value t91142 = p_44705; ({ const Value t91143[] = {S37_44706, Value(56.0), made(SHAPE(1138), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44708, W8_44708, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t91142, NM(2508), SITE(59116), t91143, uint32_t(3)); }); });
(void)({ const Value t91144 = p_44705; ({ const Value t91145[] = {S37_44706, Value(40.6), Value(11.2), W8_44708, made(SHAPE(1112), {st4_44709, TX(5435)})}; invoke(t91144, NM(2509), SITE(59117), t91145, uint32_t(5)); }); });
(void)({ const Value t91146 = p_44705; ({ const Value t91147[] = {add(add(TX(5175), get(S37_44706, NM(2510), SITE(59118))), TX(2674)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t91146, NM(596), SITE(59119), t91147, uint32_t(6)); }); });
(void)({ const Value t91148[] = {p_44705, Value(58.0), Value(6.0), Value(56.0), f6255(D9_44707, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44709, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43714, undefined, t91148, uint32_t(6)); });
(void)({ const Value t91149 = p_44705; ({ const Value t91150[] = {get(U2_43695, NM(115), SITE(59120)), Value(58.0), Value((-16.0)), Value(6.4), TX(5590)}; invoke(t91149, NM(596), SITE(59121), t91150, uint32_t(5)); }); });
for (Walk t91151(get(self, NM(1154), SITE(59122))); t91151.next();) { const Value t91152 = listOf(t91151.now()); Value X_44710 = element(t91152, 0.0); Value y_44711 = element(t91152, 1.0); Value n3_44712 = element(t91152, 2.0); Value a2_44713 = element(t91152, 3.0); Value b_44714 = element(t91152, 4.0);
{
{ double k_44715 = 0.0;
for (; (k_44715 <= 8.0); (k_44715 = (k_44715 + 1.0))) {
{
Value w_44716 = ({ const Value t91154[] = {Value(((-120.0) + (30.0 * k_44715)))}; call(clk2_43684, undefined, t91154, uint32_t(1)); }); double c2_44717 = std::cos(num(w_44716)); double s2_44718 = std::sin(num(w_44716)); bool q2_44719 = (Jmod(k_44715, 4.0) == 0.0);
(void)({ const Value t91155 = p_44705; ({ const Value t91156[] = {((equal(n3_44712, TX(5132)) ? (k_44715 == 8.0) : (k_44715 == 0.0)) ? TX(5594) : W8_44708), Value((q2_44719 ? 1.9 : 1.0)), add(X_44710, Value((c2_44717 * 26.0))), add(y_44711, Value((s2_44718 * 26.0))), add(X_44710, Value((c2_44717 * (q2_44719 ? 20.0 : 22.6)))), add(y_44711, Value((s2_44718 * (q2_44719 ? 20.0 : 22.6))))}; invoke(t91155, NM(48), SITE(59123), t91156, uint32_t(6)); }); });
}
} }
for (Walk t91157(listed({listed({a2_44713, Value((-14.0))}), listed({b_44714, Value(14.0)})})); t91157.next();) { const Value t91158 = listOf(t91157.now()); Value q2_44720 = element(t91158, 0.0); Value u_44721 = element(t91158, 1.0);
if (truthy(({ const Value t91159[] = {q2_44720}; call(global(NM(1069), SITE(59124)), undefined, t91159, uint32_t(1)); }))) {
(void)({ const Value t91160 = p_44705; ({ const Value t91161[] = {q2_44720, add(X_44710, u_44721), add(y_44711, Value(17.0)), Value(7.0), W8_44708, made(SHAPE(108), {Value(5.0)})}; invoke(t91160, NM(596), SITE(59125), t91161, uint32_t(6)); }); });
} else {
(void)({ const Value t91162 = p_44705; ({ const Value t91163[] = {q2_44720, add(X_44710, u_44721), add(y_44711, Value(17.0)), Value(6.4), W8_44708, st4_44709}; invoke(t91162, NM(2507), SITE(59126), t91163, uint32_t(6)); }); });
}
}
(void)({ const Value t91164 = p_44705; ({ const Value t91165[] = {n3_44712, X_44710, add(y_44711, Value(25.0)), Value(5.4), TX(5590), made(SHAPE(1128), {Value(26.0), Value(5.0)})}; invoke(t91164, NM(596), SITE(59127), t91165, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3074
Value w6426(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43692 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44906 = c[0]; Value S37_44907 = c[1]; Value D9_44908 = c[2]; Value v_44909 = c[3]; 
Value t_44910 = get(v_44909, NM(122), SITE(59375)); Value N8_44911 = TX(5121); Value hub2_44912 = TX(5448); Value x_44913 = get(p_44906, NM(7), SITE(59376));
(void)({ const Value t91594 = listed({({ const Value t91590[] = {t_44910}; call(volt2_43692, undefined, t91590, uint32_t(1)); }), ({ const Value t91591[] = {t_44910}; call(water5_43689, undefined, t91591, uint32_t(1)); }), ({ const Value t91592[] = {t_44910}; call(oilP2_43687, undefined, t91592, uint32_t(1)); }), ({ const Value t91593[] = {t_44910, D9_44908}; call(fuel2_43690, undefined, t91593, uint32_t(2)); })}); ({ const Value t91595[] = {Value(function(w6427, "", 2, {clk2_43684, clamp52_43686, p_44906, N8_44911, self}, 2))}; invoke(t91594, NM(21), SITE(59377), t91595, uint32_t(1)); }); });
(void)({ const Value t91601 = listed({listed({TX(5198), ({ const Value t91596 = get(v_44909, NM(101), SITE(59378)); !truthy(t91596) ? t91596 : Value(!!truthy(get(t_44910, NM(2521), SITE(59379)))); })}), listed({TX(5473), ({ const Value t91597 = get(v_44909, NM(101), SITE(59380)); !truthy(t91597) ? t91597 : Value(!truthy(get(t_44910, NM(2321), SITE(59381)))); })}), listed({TX(5473), ({ const Value t91600 = ({ const Value t91598 = get(v_44909, NM(101), SITE(59382)); !truthy(t91598) ? t91598 : get(t_44910, NM(2321), SITE(59383)); }); !truthy(t91600) ? t91600 : Value(less(({ const Value t91599 = get(t_44910, NM(2480), SITE(59384)); truthy(t91599) ? t91599 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5473), Value(!!truthy(get(t_44910, NM(552), SITE(59385))))})}); ({ const Value t91602[] = {Value(function(w6428, "", 2, {p_44906}, 2))}; invoke(t91601, NM(21), SITE(59386), t91602, uint32_t(1)); }); });
(void)f6254(p_44906, get(v_44909, NM(899), SITE(59387)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t91605 = get(v_44909, NM(35), SITE(59388)); f6254(p_44906, t91605, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91603 = v_44909; ({ const Value t91604[] = {TX(5156), TX(5585)}; invoke(t91603, NM(239), SITE(59389), t91604, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t91606(listed({listed({Value(67.0), ({ const Value t91608[] = {Value(((-118.0) + (236.0 * num(f6259(v_44909, f6255(D9_44908, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91608, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91609 = p_44906; ({ const Value t91610[] = {S37_44907, get(v_44909, NM(0), SITE(59390))}; invoke(t91609, NM(1385), SITE(59391), t91610, uint32_t(2)); }); })})})); t91606.next();) { const Value t91607 = listOf(t91606.now()); Value X_44925 = element(t91607, 0.0); Value w_44926 = element(t91607, 1.0);
{
(void)({ const Value t91611 = p_44906; ({ const Value t91612[] = {X_44925, Value(6.0), w_44926, TX(5178), Value(55.0), Value(4.4), N8_44911, Value(0.0)}; invoke(t91611, NM(552), SITE(59392), t91612, uint32_t(8)); }); });
(void)({ const Value t91613 = p_44906; ({ const Value t91614[] = {X_44925, Value(6.0), add(w_44926, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5325), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91613, NM(552), SITE(59393), t91614, uint32_t(9)); }); });
(void)({ const Value t91615 = p_44906; ({ const Value t91616[] = {X_44925, Value(6.0), Value(10.5), hub2_44912}; invoke(t91615, NM(231), SITE(59394), t91616, uint32_t(4)); }); });
(void)({ const Value t91617 = p_44906; ({ const Value t91618[] = {X_44925, Value(6.0), Value(10.5), Value(0.8), TX(5157)}; invoke(t91617, NM(47), SITE(59395), t91618, uint32_t(5)); }); });
}
}
return undefined;
}
// bodyOf 3206
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value i_44990 = c[0]; 
return (truthy(({ const bool t91795 = less(i_44990, Value((-10.0)), 0); !t91795 ? Value(t91795) : element(G.ROWS_86, i_44990); })) ? element(element(G.ROWS_86, i_44990), 0.0) : i_44990);
}
// mix 3799
Value w6446(const Call& c) { (void)c;     Value a2_45002 = c[0]; Value b_45003 = c[1]; Value f3_45004 = c[2]; 
return add(a2_45002, Value(((num(b_45003) - num(a2_45002)) * num(f3_45004))));
}
// function 5565
Value w6615(const Call& c) { (void)c;   const Value p_45980 = c.fn->held_()[0];  const Value t94345 = listOf(c[0]); Value c2_45992 = element(t94345, 0.0); Value on13_45993 = element(t94345, 1.0); Value i_45994 = c[1]; 
return ({ const Value t94346 = p_45980; ({ const Value t94347[] = {Value(((-13.5) + (num(i_45994) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_45993) ? c2_45992 : TX(5180))}; invoke(t94346, NM(82), SITE(61127), t94347, uint32_t(6)); }); });
}
// rowOf 5678
Value w6624(const Call& c) { (void)c;     Value n3_46030 = c[0]; Value f3_46031 = c[1]; 
{ double i_46032 = 0.0;
for (; less(Value(i_46032), n3_46030, 0); (i_46032 = (i_46032 + 1.0))) {
(void)({ const Value t94506[] = {Value(i_46032), Value(((i_46032 + 0.5) / num(n3_46030)))}; call(f3_46031, undefined, t94506, uint32_t(2)); });
} }
return undefined;
}
// spoken 6713
Value w6737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46538 = c[0]; Value L3_46539 = c[1]; Value v_46540 = c[2]; 
double y_46541 = (num(get(L3_46539, NM(1869), SITE(62406))) - 21.0); const Value t95963 = listOf(get(self, NM(2532), SITE(62407))); Value g_46542 = element(t95963, 0.0); Value s2_46543 = element(t95963, 1.0); const Value t95964 = listOf(get(L3_46539, NM(2545), SITE(62408))); Value a2_46544 = element(t95964, 0.0); Value b_46545 = element(t95964, 1.0);
(void)({ const Value t95965 = TX(2431); set(x_46538, NM(1738), t95965, SITE(62409)); t95965; });
if (truthy(({ const Value t95966 = g_46542; !truthy(t95966) ? t95966 : b_46545; }))) {
{
(void)({ const Value t95969 = ({ const Value t95967[] = {({ const Value t95968[] = {Value((num(get(a2_46544, NM(126), SITE(62410))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_96, undefined, t95968, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t95967, uint32_t(2)); }); set(x_46538, NM(24), t95969, SITE(62411)); t95969; });
(void)({ const Value t95970 = get(G.C_30, NM(857), SITE(62412)); set(x_46538, NM(25), t95970, SITE(62413)); t95970; });
(void)({ const Value t95971 = TX(11); set(x_46538, NM(28), t95971, SITE(62414)); t95971; });
(void)({ const Value t95972 = x_46538; ({ const Value t95973[] = {Value(toStr(get(v_46540, NM(35), SITE(62415)))), Value((num(({ Value t95974 = get(a2_46544, NM(235), SITE(62416)); add(t95974, get(b_46545, NM(235), SITE(62417))); })) / 2.0)), Value((y_46541 + 4.0))}; invoke(t95972, NM(29), SITE(62418), t95973, uint32_t(3)); }); });
}
} else {
if (truthy(g_46542)) {
{
(void)({ const Value t95976 = ({ const Value t95975[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t95975, uint32_t(2)); }); set(x_46538, NM(24), t95976, SITE(62419)); t95976; });
(void)({ const Value t95977 = get(G.C_30, NM(857), SITE(62420)); set(x_46538, NM(25), t95977, SITE(62421)); t95977; });
(void)({ const Value t95978 = TX(12); set(x_46538, NM(28), t95978, SITE(62422)); t95978; });
(void)({ const Value t95979 = x_46538; ({ const Value t95980[] = {Value(toStr(get(v_46540, NM(35), SITE(62423)))), Value((({ Value t95981 = get(L3_46539, NM(1058), SITE(62424)); (num(t95981) - num(get(L3_46539, NM(345), SITE(62425)))); }) + 2.0)), Value(y_46541)}; invoke(t95979, NM(29), SITE(62426), t95980, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46543)) {
{
(void)({ const Value t95983 = ({ const Value t95982[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t95982, uint32_t(2)); }); set(x_46538, NM(24), t95983, SITE(62427)); t95983; });
(void)({ const Value t95984 = get(G.C_30, NM(250), SITE(62428)); set(x_46538, NM(25), t95984, SITE(62429)); t95984; });
(void)({ const Value t95985 = TX(9); set(x_46538, NM(28), t95985, SITE(62430)); t95985; });
double X_46546 = ({ Value t95987 = ({ Value t95986 = get(L3_46539, NM(1058), SITE(62431)); add(t95986, get(L3_46539, NM(345), SITE(62432))); }); (num(t95987) - (truthy(get(self, NM(30), SITE(62433))) ? 0.0 : 7.0)); });
(void)({ const Value t95988 = x_46538; ({ const Value t95989[] = {get(v_46540, NM(2516), SITE(62434)), Value(X_46546), Value(y_46541)}; invoke(t95988, NM(29), SITE(62435), t95989, uint32_t(3)); }); });
(void)({ Value t95991 = get(v_46540, NM(899), SITE(62436)); Value t95992 = ({ const Value t95990[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t95990, uint32_t(2)); }); f4(x_46538, t95991, Value(X_46546), Value((y_46541 - 11.0)), t95992, get(G.C_30, NM(37), SITE(62437)), undefined); });
}
}
(void)({ const Value t95993 = TX(12); set(x_46538, NM(28), t95993, SITE(62438)); t95993; });
return undefined;
}
// a2 7269
Value f6801(double f3_46826) { Globals& G = *now_; 
return ({ const Value t96456[] = {({ const Value t96457[] = {Value((-140.0)), Value(140.0), ({ const Value t96458[] = {Value(f3_46826)}; call(G.clamp3_148, undefined, t96458, uint32_t(1)); })}; call(G.mix2_149, undefined, t96457, uint32_t(3)); })}; call(G.rad_150, undefined, t96456, uint32_t(1)); });
}
// function 7400
Value w6807(const Call& c) { (void)c;     Value c2_46851 = c[0]; 
return ({ const Value t96519 = ({ const Value t96518 = get(c2_46851, NM(1961), SITE(62898)); truthy(t96518) ? t96518 : get(c2_46851, NM(876), SITE(62899)); }); !truthy(t96519) ? t96519 : Value(!truthy(get(c2_46851, NM(539), SITE(62900)))); });
}
// function 7408
Value w6818(const Call& c) { (void)c;     Value c2_46870 = c[0]; 
return element(c2_46870, 1.0);
}
// function 7674
Value w6858(const Call& c) { (void)c;   const Value l_47026 = c.fn->held_()[0]; Box* n3_47027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47026, ({ const double t96953 = num(n3_47027->v); n3_47027->v = Value((t96953 + 1.0)); t96953; }));
}
// way 8017
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1960), SITE(63906))) ? TX(6426) : (truthy(({ const Value t97511 = ({ const Value t97510 = ({ const Value t97506 = regex(TX(6428), ""); ({ const Value t97507[] = {get(global(NM(2581), SITE(63898)), NM(390), SITE(63899))}; invoke(t97506, NM(210), SITE(63900), t97507, uint32_t(1)); }); }); !truthy(t97510) ? t97510 : ({ const Value t97508 = get(global(NM(2581), SITE(63901)), NM(2582), SITE(63902)); ({ const Value t97509[] = {TX(6429)}; invoke(t97508, NM(354), SITE(63903), t97509, uint32_t(1)); }); }); }); !truthy(t97511) ? t97511 : Value(!equal(get(global(NM(2581), SITE(63904)), NM(2583), SITE(63905)), TX(6430))); })) ? TX(6427) : (truthy(get(global(NM(1111), SITE(63896)), NM(2580), SITE(63897))) ? TX(3228) : TX(2))));
}
// function 9245
Value w7027(const Call& c) { (void)c;   const Value X_47926 = c.fn->held_()[0]; const Value r_47927 = c.fn->held_()[1];  Value i_47928 = c[0]; 
return Value(((({ Value t98983 = get(i_47928, NM(75), SITE(65164)); !equal(t98983, ({ 0.0; undefined; })); }) && !equal(get(i_47928, NM(56), SITE(65165)), TX(52))) ? (less(X_47926, Value((num(get(i_47928, NM(77), SITE(65156))) - num(r_47927))), 1) && less(X_47926, add(get(i_47928, NM(75), SITE(65157)), r_47927), 0)) : (((!equal(get(i_47928, NM(56), SITE(65158)), TX(52)) && !equal(get(i_47928, NM(56), SITE(65159)), TX(172))) || less(Value(std::fabs((num(X_47926) - num(get(i_47928, NM(77), SITE(65160)))))), r_47927, 0)) && ({ double t98982 = std::fabs((num(X_47926) - num(get(i_47928, NM(77), SITE(65161))))); less(Value(t98982), ((equal(get(i_47928, NM(56), SITE(65162)), TX(40)) || equal(get(i_47928, NM(56), SITE(65163)), TX(41))) ? Value(90.0) : r_47927), 0); }))));
}
// arc 10955
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48173 = c[0]; Value y_48174 = c[1]; Value r_48175 = c[2]; Value a2_48176 = c[3]; Value b_48177 = c[4]; Value q2_48178 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99334[] = {Value((num(x_48173) - num(r_48175))), Value((num(y_48174) - num(r_48175)))}; call(G.see_417, undefined, t99334, uint32_t(2)); });
(void)({ const Value t99335[] = {add(x_48173, r_48175), add(y_48174, r_48175)}; call(G.see_417, undefined, t99335, uint32_t(2)); });
(void)({ const Value t99336 = get(G.P2_404, NM(175), SITE(65376)); ({ const Value t99337[] = {self, x_48173, y_48174, r_48175, a2_48176, b_48177, q2_48178}; invoke(t99336, NM(226), SITE(65377), t99337, uint32_t(7)); }); });
return undefined;
}
// function 11243
Value w7122(const Call& c) { (void)c;   const Value b_48268 = c.fn->held_()[0];  Value q2_48278 = c[0]; 
return ({ Value t99486 = get(b_48268, NM(77), SITE(65524)); add(t99486, Value((num(q2_48278) * num(get(b_48268, NM(345), SITE(65525)))))); });
}
// frisian 11847
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48529 = c[0]; Value i_48530 = c[1]; Value T4_48531 = c[2]; 
const Value t100151 = T4_48531; needObject(t100151); Value r_48532 = get(t100151, NM(126), SITE(65995)); Value m3_48533 = get(T4_48531, NM(235), SITE(65996)); Value P14_48534 = ({ const Value t100152[] = {K_48529, get(T4_48531, NM(83), SITE(65997)), add(get(T4_48531, NM(8), SITE(65998)), Value(1.0)), m3_48533, get(T4_48531, NM(48), SITE(65999)), Value((less(({ const Value t100153[] = {Value(1.0)}; call(r_48532, undefined, t100153, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100152, uint32_t(6)); }); Value brick2_48535 = ({ const Value t100154 = T4_48531; ({ const Value t100155[] = {(less(({ const Value t100156[] = {Value(2.0)}; call(r_48532, undefined, t100156, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100154, NM(240), SITE(66000), t100155, uint32_t(1)); }); }); Value reed3_48536 = (less(get(K_48529, NM(332), SITE(66003)), Value(0.4), 1) ? ({ const Value t100157 = T4_48531; ({ const Value t100158[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100157, NM(240), SITE(66001), t100158, uint32_t(1)); }); }) : ({ const Value t100159 = T4_48531; ({ const Value t100160[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100159, NM(240), SITE(66002), t100160, uint32_t(1)); }); })); double w_48537 = 19.0;
(void)({ Value t100162 = get(K_48529, NM(128), SITE(66004)); ({ const double t100161 = (less(m3_48533, Value(2.5), 1) ? 1.0 : 0.8); set(t100162, NM(162), Value(t100161), SITE(66005)); t100161; }); });
(void)({ const Value t100163 = P14_48534; ({ const Value t100164[] = {Value(0.0), Value((-0.3)), Value(w_48537), Value(3.0), brick2_48535}; invoke(t100163, NM(82), SITE(66006), t100164, uint32_t(5)); }); });
(void)({ const Value t100165[] = {K_48529, P14_48534, Value(0.0), Value(w_48537), Value(2.5), Value(8.6), Value(2.6), reed3_48536, Value(0.0)}; call(G.longRoof_465, undefined, t100165, uint32_t(9)); });
(void)({ const Value t100166 = P14_48534; ({ const Value t100167[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48535}; invoke(t100166, NM(245), SITE(66007), t100167, uint32_t(2)); }); });
(void)({ const Value t100168 = P14_48534; ({ const Value t100169[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48536}; invoke(t100168, NM(245), SITE(66008), t100169, uint32_t(2)); }); });
if (less(m3_48533, Value(0.9), 1)) {
{
(void)({ const Value t100170 = P14_48534; ({ const Value t100171[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100172 = T4_48531; ({ const Value t100173[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100172, NM(240), SITE(66009), t100173, uint32_t(1)); }); })}; invoke(t100170, NM(82), SITE(66010), t100171, uint32_t(5)); }); });
for (Walk t100174(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100174.next();) { Value a2_48538 = t100174.now();
(void)({ const Value t100175 = P14_48534; ({ const Value t100176[] = {a2_48538, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100177[] = {K_48529, ({ const Value t100178[] = {Value(double(i32((num(a2_48538) * 9.0)) | i32(0.0)))}; call(r_48532, undefined, t100178, uint32_t(1)); })}; call(G.pane_464, undefined, t100177, uint32_t(2)); })}; invoke(t100175, NM(82), SITE(66011), t100176, uint32_t(5)); }); });
}
(void)({ const Value t100179 = P14_48534; ({ const Value t100180[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100181[] = {K_48529, ({ const Value t100182[] = {Value(40.0)}; call(r_48532, undefined, t100182, uint32_t(1)); })}; call(G.pane_464, undefined, t100181, uint32_t(2)); })}; invoke(t100179, NM(82), SITE(66012), t100180, uint32_t(5)); }); });
}
}
(void)({ const Value t100183 = P14_48534; ({ const Value t100184[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48535}; invoke(t100183, NM(82), SITE(66013), t100184, uint32_t(5)); }); });
if (less(({ const Value t100185[] = {Value(6.0)}; call(r_48532, undefined, t100185, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100186 = K_48529; needObject(t100186); Value c2_48539 = get(t100186, NM(128), SITE(66014));
(void)({ const Value t100191 = ({ const Value t100187 = T4_48531; ({ const Value t100188[] = {({ const Value t100189 = K_48529; ({ const Value t100190[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100189, NM(281), SITE(66015), t100190, uint32_t(2)); }); })}; invoke(t100187, NM(240), SITE(66016), t100188, uint32_t(1)); }); }); set(c2_48539, NM(25), t100191, SITE(66017)); t100191; });
(void)({ const Value t100192 = c2_48539; invoke(t100192, NM(159), SITE(66018), nullptr, uint32_t(0)); });
{ double e_48540 = 0.0;
for (; (e_48540 < 6.0); (e_48540 = (e_48540 + 1.0))) {
(void)({ const Value t100194 = c2_48539; ({ const Value t100195[] = {({ const Value t100196 = P14_48534; ({ const Value t100197[] = {Value(((-3.0) - (e_48540 * 2.3)))}; invoke(t100196, NM(83), SITE(66019), t100197, uint32_t(1)); }); }), ({ const Value t100198 = P14_48534; ({ const Value t100199[] = {add(Value(1.6), ({ const Value t100200[] = {Value((20.0 + e_48540))}; call(r_48532, undefined, t100200, uint32_t(1)); }))}; invoke(t100198, NM(241), SITE(66020), t100199, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100201[] = {Value((30.0 + e_48540))}; call(r_48532, undefined, t100201, uint32_t(1)); }))) * num(m3_48533))), Value(0.0), Value(G.TAU10_458)}; invoke(t100194, NM(175), SITE(66021), t100195, uint32_t(5)); }); });
} }
(void)({ const Value t100202 = c2_48539; invoke(t100202, NM(161), SITE(66022), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13522
Value w7302(const Call& c) { (void)c;   const Value c2_49337 = c.fn->held_()[0]; const Value X_49339 = c.fn->held_()[1]; const Value m3_49338 = c.fn->held_()[2]; const Value y_49340 = c.fn->held_()[3];  const Value t102160 = listOf(c[0]); Value a2_49346 = element(t102160, 0.0); Value b_49347 = element(t102160, 1.0); Value e_49348 = c[1]; 
return ({ const Value t102161 = c2_49337; const Value t102162 = element(t102161, (truthy(e_49348) ? TX(102) : TX(103))); ({ const Value t102163[] = {add(X_49339, Value((num(a2_49346) * num(m3_49338)))), Value((num(y_49340) - (num(b_49347) * num(m3_49338))))}; call(t102162, t102161, t102163, uint32_t(2)); }); });
}
// redtrain 13586
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value K_49383 = c[0]; Value i_49384 = c[1]; Value T4_49385 = c[2]; 
const Value t102254 = K_49383; needObject(t102254); Value c2_49386 = get(t102254, NM(128), SITE(67353)); Value css12_49387 = get(t102254, NM(233), SITE(67354)); Value L3_49388 = get(t102254, NM(171), SITE(67355)); const Value t102255 = T4_49385; needObject(t102255); Value m3_49389 = get(t102255, NM(235), SITE(67356)); Value r_49390 = get(t102255, NM(126), SITE(67357)); Value z_49391 = get(i_49384, NM(108), SITE(67358)); const Value t102256 = f63(i_49384, get(K_49383, NM(123), SITE(67359))); needObject(t102256); Value X02_49392 = get(t102256, NM(7), SITE(67360)); Value dir_49393 = get(t102256, NM(114), SITE(67361)); Value n3_49394 = get(t102256, NM(115), SITE(67362)); double va_49395 = (num(get(i_49384, NM(77), SITE(67363))) - 75.0); Value vb_49396 = add(get(i_49384, NM(77), SITE(67364)), Value(75.0)); Value deck4_49397 = add(({ const Value t102257 = get(K_49383, NM(78), SITE(67365)); ({ const Value t102258[] = {get(i_49384, NM(77), SITE(67366)), z_49391}; invoke(t102257, NM(53), SITE(67367), t102258, uint32_t(2)); }); }), Value(13.0));
for (Walk t102259(listed({Value((-1.0)), Value(1.0)})); t102259.next();) { Value d_49404 = t102259.now();
{
Value A3_49405 = ({ Value t102260 = get(i_49384, NM(77), SITE(67368)); add(t102260, Value((num(d_49404) * 74.0))); });
if ((({ double t102262 = ({ Value t102261 = element(f7309(A3_49405, Value(0.0), K_49383, z_49391), 0.0); Jmax(num(t102261), num(element(f7309(add(A3_49405, Value((num(d_49404) * 152.0))), Value(0.0), K_49383, z_49391), 0.0))); }); less(Value(t102262), get(get(K_49383, NM(82), SITE(67369)), NM(7), SITE(67370)), 0); }) || ({ double t102264 = ({ Value t102263 = element(f7309(A3_49405, Value(0.0), K_49383, z_49391), 0.0); Jmin(num(t102263), num(element(f7309(add(A3_49405, Value((num(d_49404) * 152.0))), Value(0.0), K_49383, z_49391), 0.0))); }); less(Value(t102264), get(K_49383, NM(300), SITE(67371)), 1); }))) {
continue;
}
(void)({ const Value t102265 = c2_49386; invoke(t102265, NM(159), SITE(67372), nullptr, uint32_t(0)); });
{ double e_49406 = 0.0;
for (; (e_49406 <= 12.0); (e_49406 = (e_49406 + 1.0))) {
(void)({ const Value t102267 = c2_49386; ({ Arr* t102268 = array(1); spread(t102268, ({ Value t102269 = add(A3_49405, Value(((num(d_49404) * e_49406) * 12.7))); f7309(t102269, f7308(add(A3_49405, Value(((num(d_49404) * e_49406) * 12.7))), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); })); const Value t102268r = invoke(t102267, NM(165), SITE(67373), t102268->a, uint32_t(t102268->n)); keep(t102268); t102268r; }); });
} }
{ double e_49407 = 12.0;
for (; (e_49407 >= 0.0); (e_49407 = (e_49407 - 1.0))) {
(void)({ const Value t102271 = c2_49386; ({ Arr* t102272 = array(1); spread(t102272, ({ Value t102275 = add(A3_49405, Value(((num(d_49404) * e_49407) * 12.7))); f7309(t102275, Value((num(({ const Value t102273 = get(K_49383, NM(78), SITE(67374)); ({ const Value t102274[] = {add(A3_49405, Value(((num(d_49404) * e_49407) * 12.7))), z_49391}; invoke(t102273, NM(53), SITE(67375), t102274, uint32_t(2)); }); })) - 1.5)), K_49383, z_49391); })); const Value t102272r = invoke(t102271, NM(165), SITE(67376), t102272->a, uint32_t(t102272->n)); keep(t102272); t102272r; }); });
} }
(void)({ const Value t102276 = c2_49386; invoke(t102276, NM(164), SITE(67377), nullptr, uint32_t(0)); });
(void)({ const Value t102277 = get(T4_49385, NM(1288), SITE(67378)); set(c2_49386, NM(25), t102277, SITE(67379)); t102277; });
(void)({ const Value t102278 = c2_49386; invoke(t102278, NM(161), SITE(67380), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102279 = element(f7309(vb_49396, Value(0.0), K_49383, z_49391), 0.0); less(t102279, Value((num(get(get(K_49383, NM(82), SITE(67381)), NM(7), SITE(67382))) - 20.0)), 1); }) && ({ Value t102280 = element(f7309(Value(va_49395), Value(0.0), K_49383, z_49391), 0.0); less(t102280, add(get(K_49383, NM(300), SITE(67383)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102281 = c2_49386; invoke(t102281, NM(159), SITE(67384), nullptr, uint32_t(0)); });
(void)({ const Value t102282 = c2_49386; ({ Arr* t102283 = array(1); spread(t102283, f7309(Value(va_49395), deck4_49397, K_49383, z_49391)); const Value t102283r = invoke(t102282, NM(166), SITE(67385), t102283->a, uint32_t(t102283->n)); keep(t102283); t102283r; }); });
(void)({ const Value t102284 = c2_49386; ({ Arr* t102285 = array(1); spread(t102285, f7309(vb_49396, deck4_49397, K_49383, z_49391)); const Value t102285r = invoke(t102284, NM(165), SITE(67386), t102285->a, uint32_t(t102285->n)); keep(t102285); t102285r; }); });
(void)({ const Value t102286 = c2_49386; ({ Arr* t102287 = array(1); spread(t102287, f7309(vb_49396, Value((num(deck4_49397) - 1.4)), K_49383, z_49391)); const Value t102287r = invoke(t102286, NM(165), SITE(67387), t102287->a, uint32_t(t102287->n)); keep(t102287); t102287r; }); });
{ double e_49408 = 6.0;
for (; (e_49408 >= 0.0); (e_49408 = (e_49408 - 1.0))) {
{
double a2_49409 = (va_49395 + (((e_49408 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102289 = c2_49386; ({ Arr* t102290 = array(1); spread(t102290, f7309(Value((a2_49409 + 8.6)), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); const Value t102290r = invoke(t102289, NM(165), SITE(67388), t102290->a, uint32_t(t102290->n)); keep(t102290); t102290r; }); });
(void)({ const Value t102291 = c2_49386; ({ Arr* t102292 = array(1); spread(t102292, f7309(Value((a2_49409 + 8.6)), Value(f7310((a2_49409 + 8.6), K_49383, z_49391)), K_49383, z_49391)); const Value t102292r = invoke(t102291, NM(165), SITE(67389), t102292->a, uint32_t(t102292->n)); keep(t102292); t102292r; }); });
(void)({ const Value t102293 = c2_49386; ({ Arr* t102294 = array(1); spread(t102294, f7309(Value((a2_49409 + 8.6)), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); const Value t102294r = invoke(t102293, NM(165), SITE(67390), t102294->a, uint32_t(t102294->n)); keep(t102294); t102294r; }); });
const Value t102295 = listOf(f7309(Value(a2_49409), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); Value x12_49411 = element(t102295, 0.0); Value y12_49412 = element(t102295, 1.0);
(void)({ const Value t102296 = c2_49386; ({ const Value t102297[] = {x12_49411, y12_49412, Value((8.6 * num(m3_49389))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102296, NM(175), SITE(67391), t102297, uint32_t(6)); }); });
(void)({ const Value t102298 = c2_49386; ({ Arr* t102299 = array(1); spread(t102299, f7309(Value((a2_49409 - 8.6)), Value(f7310((a2_49409 - 8.6), K_49383, z_49391)), K_49383, z_49391)); const Value t102299r = invoke(t102298, NM(165), SITE(67392), t102299->a, uint32_t(t102299->n)); keep(t102299); t102299r; }); });
(void)({ const Value t102300 = c2_49386; ({ Arr* t102301 = array(1); spread(t102301, f7309(Value((a2_49409 - 10.7)), Value(f7310((a2_49409 - 10.0), K_49383, z_49391)), K_49383, z_49391)); const Value t102301r = invoke(t102300, NM(165), SITE(67393), t102301->a, uint32_t(t102301->n)); keep(t102301); t102301r; }); });
if (truthy(e_49408)) {
(void)({ const Value t102302 = c2_49386; ({ Arr* t102303 = array(1); spread(t102303, f7309(Value((a2_49409 - 12.8)), Value(f7310((a2_49409 - 12.0), K_49383, z_49391)), K_49383, z_49391)); const Value t102303r = invoke(t102302, NM(165), SITE(67394), t102303->a, uint32_t(t102303->n)); keep(t102303); t102303r; }); });
}
}
} }
(void)({ const Value t102304 = c2_49386; ({ Arr* t102305 = array(1); spread(t102305, f7309(Value(va_49395), Value((num(deck4_49397) - 1.4)), K_49383, z_49391)); const Value t102305r = invoke(t102304, NM(165), SITE(67395), t102305->a, uint32_t(t102305->n)); keep(t102305); t102305r; }); });
(void)({ const Value t102306 = c2_49386; invoke(t102306, NM(164), SITE(67396), nullptr, uint32_t(0)); });
(void)({ const Value t102309 = ({ const Value t102307 = T4_49385; ({ const Value t102308[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102307, NM(240), SITE(67397), t102308, uint32_t(1)); }); }); set(c2_49386, NM(25), t102309, SITE(67398)); t102309; });
(void)({ const Value t102310 = c2_49386; invoke(t102310, NM(161), SITE(67399), nullptr, uint32_t(0)); });
(void)({ const Value t102311 = get(T4_49385, NM(48), SITE(67400)); set(c2_49386, NM(158), t102311, SITE(67401)); t102311; });
(void)({ const double t102312 = 0.7; set(c2_49386, NM(162), Value(t102312), SITE(67402)); t102312; });
(void)({ const Value t102313 = c2_49386; invoke(t102313, NM(163), SITE(67403), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102314 = c2_49386; invoke(t102314, NM(159), SITE(67404), nullptr, uint32_t(0)); });
{ double X_49414 = ({ double t102317 = (num(get(i_49384, NM(77), SITE(67405))) - 900.0); Jmax(t102317, ({ Value t102316 = get(K_49383, NM(117), SITE(67406)); (num(t102316) - ((900.0 * num(z_49391)) / 420.0)); })); });
for (; ({ double t102318 = X_49414; less(Value(t102318), add(get(i_49384, NM(77), SITE(67407)), Value(900.0)), 0); }); (void)(X_49414 = (X_49414 + 30.0))) {
{
const Value t102320 = listOf(({ double t102319 = X_49414; f7309(Value(t102319), f7308(Value(X_49414), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); })); Value x_49415 = element(t102320, 0.0); Value y_49416 = element(t102320, 1.0);
if ((less(x_49415, Value((num(get(get(K_49383, NM(82), SITE(67408)), NM(7), SITE(67409))) - 40.0)), 0) || less(x_49415, add(get(K_49383, NM(300), SITE(67410)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102321 = c2_49386; ({ const Value t102322[] = {x_49415, y_49416}; invoke(t102321, NM(165), SITE(67411), t102322, uint32_t(2)); }); });
}
} }
(void)({ const Value t102326 = ({ const Value t102323[] = {({ const Value t102324 = K_49383; ({ const Value t102325[] = {get(get(K_49383, NM(171), SITE(67412)), NM(48), SITE(67413)), get(L3_49388, NM(274), SITE(67414)), get(T4_49385, NM(365), SITE(67415))}; invoke(t102324, NM(234), SITE(67416), t102325, uint32_t(3)); }); }), Value(0.5)}; call(css12_49387, undefined, t102323, uint32_t(2)); }); set(c2_49386, NM(158), t102326, SITE(67417)); t102326; });
(void)({ const double t102327 = 0.8; set(c2_49386, NM(162), Value(t102327), SITE(67418)); t102327; });
(void)({ const Value t102328 = c2_49386; invoke(t102328, NM(163), SITE(67419), nullptr, uint32_t(0)); });
{ double j_49417 = 0.0;
for (; less(Value(j_49417), n3_49394, 0); (j_49417 = (j_49417 + 1.0))) {
{
double wx_49418 = (num(X02_49392) - ((num(dir_49393) * j_49417) * 17.4)); Value a2_49419 = f7309(Value((wx_49418 - 8.3)), f7308(Value((wx_49418 - 8.3)), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); Value b_49420 = f7309(Value((wx_49418 + 8.3)), f7308(Value((wx_49418 + 8.3)), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); double q2_49421 = (1.0 - num(({ const Value t102330[] = {Value(std::fabs((wx_49418 - num(get(i_49384, NM(77), SITE(67420)))))), Value(1900.0), Value(2250.0)}; call(G.ease_223, undefined, t102330, uint32_t(3)); })));
if ((((q2_49421 <= 0.0) || ({ double t102332 = ({ Value t102331 = element(a2_49419, 0.0); Jmax(num(t102331), num(element(b_49420, 0.0))); }); less(Value(t102332), get(get(K_49383, NM(82), SITE(67421)), NM(7), SITE(67422)), 0); })) || ({ double t102334 = ({ Value t102333 = element(a2_49419, 0.0); Jmin(num(t102333), num(element(b_49420, 0.0))); }); less(Value(t102334), get(K_49383, NM(300), SITE(67423)), 1); }))) {
continue;
}
(void)({ const Value t102335 = c2_49386; invoke(t102335, NM(31), SITE(67424), nullptr, uint32_t(0)); });
(void)({ const Value t102336 = c2_49386; const Value t102338 = get(t102336, NM(45), SITE(67425)); const double t102339 = (num(t102338) * q2_49421); set(t102336, NM(45), Value(t102339), SITE(67426)); t102339; });
(void)({ const Value t102340 = c2_49386; ({ const Value t102341[] = {Value((num(({ Value t102342 = element(a2_49419, 0.0); add(t102342, element(b_49420, 0.0)); })) / 2.0)), Value((num(({ Value t102343 = element(a2_49419, 1.0); add(t102343, element(b_49420, 1.0)); })) / 2.0))}; invoke(t102340, NM(180), SITE(67427), t102341, uint32_t(2)); }); });
(void)({ const Value t102344 = c2_49386; ({ const Value t102345[] = {Value(({ double t102348 = ({ Value t102346 = element(b_49420, 1.0); (num(t102346) - num(element(a2_49419, 1.0))); }); std::atan2(t102348, ({ Value t102347 = element(b_49420, 0.0); (num(t102347) - num(element(a2_49419, 0.0))); })); }))}; invoke(t102344, NM(556), SITE(67428), t102345, uint32_t(1)); }); });
double W8_49422 = (16.6 * num(m3_49389)); double h4_49423 = (3.5 * num(m3_49389));
(void)({ const Value t102351 = ({ const Value t102349 = T4_49385; ({ const Value t102350[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102349, NM(240), SITE(67429), t102350, uint32_t(1)); }); }); set(c2_49386, NM(25), t102351, SITE(67430)); t102351; });
(void)({ const Value t102352 = get(T4_49385, NM(48), SITE(67431)); set(c2_49386, NM(158), t102352, SITE(67432)); t102352; });
(void)({ const double t102353 = 0.7; set(c2_49386, NM(162), Value(t102353), SITE(67433)); t102353; });
(void)({ const Value t102354 = c2_49386; invoke(t102354, NM(159), SITE(67434), nullptr, uint32_t(0)); });
(void)({ const Value t102355 = c2_49386; ({ const Value t102356[] = {Value(((-W8_49422) / 2.0)), Value(((-h4_49423) - (0.4 * num(m3_49389)))), Value(W8_49422), Value(h4_49423)}; invoke(t102355, NM(214), SITE(67435), t102356, uint32_t(4)); }); });
(void)({ const Value t102357 = c2_49386; invoke(t102357, NM(161), SITE(67436), nullptr, uint32_t(0)); });
(void)({ const Value t102358 = c2_49386; invoke(t102358, NM(163), SITE(67437), nullptr, uint32_t(0)); });
(void)({ const Value t102363 = ({ const Value t102359[] = {({ const Value t102360[] = {K_49383, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102361 = L3_49388; ({ const Value t102362[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102361, NM(101), SITE(67438), t102362, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102360, uint32_t(3)); })}; call(css12_49387, undefined, t102359, uint32_t(1)); }); set(c2_49386, NM(25), t102363, SITE(67439)); t102363; });
double g_49424 = Jmax(3.0, double(i32((W8_49422 / 3.2)) | i32(0.0)));
{ double e_49425 = 0.0;
for (; (e_49425 < Jmin(g_49424, 7.0)); (e_49425 = (e_49425 + 1.0))) {
(void)({ const Value t102365 = c2_49386; ({ const Value t102366[] = {Value((((-W8_49422) * 0.44) + (((e_49425 * W8_49422) * 0.88) / Jmin(g_49424, 7.0)))), Value(((-h4_49423) * 0.86)), Value((((W8_49422 * 0.88) / Jmin(g_49424, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49423 * 0.36)))}; invoke(t102365, NM(44), SITE(67440), t102366, uint32_t(4)); }); });
} }
if (!truthy(j_49417)) {
{
(void)({ const Value t102368 = ({ const Value t102367[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49388, NM(203), SITE(67441))))))}; call(css12_49387, undefined, t102367, uint32_t(2)); }); set(c2_49386, NM(25), t102368, SITE(67442)); t102368; });
(void)({ const Value t102369 = c2_49386; ({ const Value t102370[] = {Value((((num(dir_49393) * W8_49422) / 2.0) - 1.0)), Value(((-h4_49423) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102369, NM(44), SITE(67443), t102370, uint32_t(4)); }); });
}
}
(void)({ const Value t102371 = c2_49386; invoke(t102371, NM(38), SITE(67444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// panels 15762
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value K_50393 = c[0]; Value i_50394 = c[1]; Value T4_50395 = c[2]; 
double n3_50396 = 3.0; Value C5_50397 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50398 = 0.0;
for (; (e_50398 < n3_50396); (e_50398 = (e_50398 + 1.0))) {
{
Value h4_50399 = ({ Value t105446 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105446, double(i32((num(({ const Value t105444 = T4_50395; ({ const Value t105445[] = {Value(1.0), Value(e_50398)}; invoke(t105444, NM(126), SITE(69589), t105445, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50400 = (34.0 + (22.0 * num(({ const Value t105447 = T4_50395; ({ const Value t105448[] = {Value(2.0), Value(e_50398)}; invoke(t105447, NM(126), SITE(69590), t105448, uint32_t(2)); }); })))); Value P14_50401 = f126(K_50393, T4_50395, made(SHAPE(1268), {Value(({ double t105451 = ((e_50398 - (n3_50396 / 2.0)) * 66.0); (t105451 + (6.0 * num(({ const Value t105449 = T4_50395; ({ const Value t105450[] = {Value(3.0), Value(e_50398)}; invoke(t105449, NM(126), SITE(69591), t105450, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50402 = Jround((num(h4_50399) / 2.8)); double nx_50403 = Jround((w_50400 / 3.0));
(void)({ const Value t105452 = P14_50401; ({ const Value t105453[] = {Value(0.0), Value((-0.4)), Value(w_50400), add(h4_50399, Value(0.4)), element(C5_50397, Jmod(double(i32(({ double t105456 = (num(({ const Value t105454 = T4_50395; ({ const Value t105455[] = {Value(4.0)}; invoke(t105454, NM(126), SITE(69592), t105455, uint32_t(1)); }); })) * 5.0); (t105456 + e_50398); })) | i32(0.0)), 5.0))}; invoke(t105452, NM(82), SITE(69593), t105453, uint32_t(5)); }); });
(void)({ const Value t105457 = P14_50401; ({ const Value t105458[] = {Value((w_50400 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50399, Value(0.4)), element(C5_50397, Jmod(double(i32((({ double t105461 = (num(({ const Value t105459 = T4_50395; ({ const Value t105460[] = {Value(4.0)}; invoke(t105459, NM(126), SITE(69594), t105460, uint32_t(1)); }); })) * 5.0); (t105461 + e_50398); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105457, NM(82), SITE(69595), t105458, uint32_t(5)); }); });
(void)({ const Value t105462 = P14_50401; ({ const Value t105463[] = {Value(1.0), Value(1.0), Value((nx_50403 - 2.0)), Value(f3_50402), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105464 = get(i_50394, NM(106), SITE(69596)); add(t105464, Value((e_50398 * 3.0))); })}; invoke(t105462, NM(254), SITE(69597), t105463, uint32_t(9)); }); });
if (less(get(T4_50395, NM(235), SITE(69598)), Value(0.9), 1)) {
{
Value l_50404 = Value(array());
{ double q2_50405 = 1.0;
for (; (q2_50405 < f3_50402); (q2_50405 = (q2_50405 + 1.0))) {
(void)({ const Value t105466 = l_50404; ({ const Value t105467[] = {listed({listed({Value(0.0), Value((q2_50405 * 2.8))}), listed({Value(w_50400), Value((q2_50405 * 2.8))})})}; invoke(t105466, NM(2), SITE(69599), t105467, uint32_t(1)); }); });
} }
(void)({ const Value t105468 = P14_50401; ({ const Value t105469[] = {l_50404, ({ const Value t105470 = K_50393; ({ const Value t105471[] = {G.BLACK2_393, Value(0.16)}; invoke(t105470, NM(233), SITE(69600), t105471, uint32_t(2)); }); }), Value(0.6)}; invoke(t105468, NM(246), SITE(69601), t105469, uint32_t(3)); }); });
{ double q2_50406 = 0.0;
for (; (q2_50406 < f3_50402); (q2_50406 = (q2_50406 + 1.0))) {
{ double u_50407 = 0.0;
for (; (u_50407 < 3.0); (u_50407 = (u_50407 + 1.0))) {
(void)({ const Value t105474 = P14_50401; ({ const Value t105475[] = {Value((w_50400 * (0.12 + (u_50407 * 0.26)))), Value((0.5 + (q2_50406 * 2.8))), Value(3.2), Value(1.0), ({ Value t105478 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105478, double(i32((num(({ const Value t105476 = T4_50395; ({ const Value t105477[] = {Value(5.0)}; invoke(t105476, NM(126), SITE(69602), t105477, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105474, NM(82), SITE(69603), t105475, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105479 = P14_50401; ({ const Value t105480[] = {Value((w_50400 * 0.4)), h4_50399, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105479, NM(82), SITE(69604), t105480, uint32_t(5)); }); });
(void)({ const Value t105481 = P14_50401; ({ const Value t105482[] = {Value((w_50400 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105481, NM(82), SITE(69605), t105482, uint32_t(5)); }); });
(void)({ const Value t105483 = P14_50401; ({ const Value t105484[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105485 = T4_50395; ({ const Value t105486[] = {Value(6.0), Value(e_50398)}; invoke(t105485, NM(126), SITE(69606), t105486, uint32_t(2)); }); }))))), TX(82), Value((e_50398 + 1.0))}; invoke(t105483, NM(261), SITE(69607), t105484, uint32_t(5)); }); });
(void)({ const Value t105487 = P14_50401; ({ const Value t105488[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50398 + 3.0))}; invoke(t105487, NM(261), SITE(69608), t105488, uint32_t(5)); }); });
}
} }
return undefined;
}
// quay 16783
Value w7523(const Call& c) { Globals& G = *now_; (void)c;     Value K_51072 = c[0]; Value l_51073 = c[1]; Value T4_51074 = c[2]; 
Value P14_51075 = f126(K_51072, made(SHAPE(33), {get(element(l_51073, 0.0), NM(7), SITE(70693)), get(element(l_51073, 0.0), NM(8), SITE(70694)), get(T4_51074, NM(235), SITE(70695)), ({ const Value t107311[] = {K_51072, get(T4_51074, NM(108), SITE(70696))}; call(G.near22_600, undefined, t107311, uint32_t(2)); }), get(T4_51074, NM(239), SITE(70697)), get(T4_51074, NM(126), SITE(70698))}), undefined);
double a2_51076 = ({ get(element(l_51073, 0.0), NM(7), SITE(70699)); (0.0); }); double w_51077 = ({ double t107315 = ({ Value t107314 = get(({ const Value t107312 = l_51073; ({ const Value t107313[] = {Value((-1.0))}; invoke(t107312, NM(53), SITE(70700), t107313, uint32_t(1)); }); }), NM(7), SITE(70701)); (num(t107314) - num(get(element(l_51073, 0.0), NM(7), SITE(70702)))); }); (t107315 / num(get(T4_51074, NM(235), SITE(70703)))); });
(void)({ a2_51076; undefined; });
(void)({ const Value t107316 = P14_51075; ({ const Value t107317[] = {({ Arr* t107318 = array(3); t107318->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51077), Value(1.0)})})); t107318->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51077), Value(0.55)})})); spread(t107318, ({ const Value t107319 = l_51073; ({ const Value t107320[] = {Value(function(w7524, "", 1, {l_51073, T4_51074}, 2))}; invoke(t107319, NM(16), SITE(70704), t107320, uint32_t(1)); }); })); Value{t107318}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107316, NM(246), SITE(70705), t107317, uint32_t(3)); }); });
for (Walk t107321(l_51073); t107321.next();) { Value p_51079 = t107321.now();
if ((Jmod(num(get(p_51079, NM(110), SITE(70706))), 6.0) == 2.0)) {
{
double u_51080 = ({ double t107323 = ({ Value t107322 = get(p_51079, NM(7), SITE(70707)); (num(t107322) - num(get(element(l_51073, 0.0), NM(7), SITE(70708)))); }); (t107323 / num(get(T4_51074, NM(235), SITE(70709)))); });
(void)({ const Value t107324 = P14_51075; ({ const Value t107325[] = {listed({listed({listed({Value(u_51080), Value(0.0)}), listed({Value(u_51080), Value(6.0)})}), listed({listed({Value(u_51080), Value(6.0)}), listed({Value((u_51080 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107324, NM(246), SITE(70710), t107325, uint32_t(3)); }); });
(void)({ const Value t107326 = P14_51075; ({ const Value t107327[] = {Value((u_51080 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107326, NM(82), SITE(70711), t107327, uint32_t(5)); }); });
(void)({ const Value t107328 = P14_51075; ({ const Value t107329[] = {Value((u_51080 + 1.3)), Value(5.9), Value(2.6), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t107328, NM(257), SITE(70712), t107329, uint32_t(6)); }); });
(void)({ const Value t107330 = P14_51075; ({ const Value t107331[] = {Value((u_51080 + 1.3)), Value(5.9), Value(3.0), G.WARM4_392, Value(0.26), Value(0.4)}; invoke(t107330, NM(259), SITE(70713), t107331, uint32_t(6)); }); });
}
}
}
return undefined;
}
// step 21252
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52078 = c[0]; Value s2_52079 = c[1]; Value v_52080 = c[2]; Value here3_52081 = c[3]; Value st4_52082 = c[4]; 
Value T4_52083 = get(self, NM(830), SITE(72364)); Value Q2_52084 = get(T4_52083, NM(830), SITE(72365)); bool off3_52085 = !!truthy(get(st4_52082, NM(854), SITE(72366)));
(void)({ const Value t109704 = self; const Value t109706 = get(t109704, NM(2718), SITE(72367)); const Value t109707 = add(t109706, Value(({ double t109709 = ({ double t109708 = ((equal(get(self, NM(2717), SITE(72369)), null) || less(dt_52078, Value(0.0), 2)) ? 0.0 : ((num(v_52080) - num(get(self, NM(2717), SITE(72368)))) / num(dt_52078))); (t109708 - num(get(self, NM(2718), SITE(72370)))); }); (t109709 * Jmin(1.0, (num(dt_52078) * 3.0))); }))); set(t109704, NM(2718), t109707, SITE(72371)); t109707; });
(void)({ const Value t109710 = v_52080; set(self, NM(2717), t109710, SITE(72372)); t109710; });
if (!truthy(get(T4_52083, NM(923), SITE(72373)))) {
return undefined;
}
bool drives_52086 = (less(v_52080, Value(12.0), 1) && !off3_52085); bool open11_52087 = equal(get(here3_52081, NM(468), SITE(72374)), Value(0.0));
for (Walk t109711(listed({TX(307), TX(309), TX(308), TX(311)})); t109711.next();) { Value k_52088 = t109711.now();
{
Value q2_52089 = element(Q2_52084, k_52088);
if (!truthy(q2_52089)) {
continue;
}
(void)({ const Value t109713 = get(self, NM(2710), SITE(72375)); const Value t109714 = k_52088; Value t109712 = element(t109713, t109714); if (t109712.none()) { t109712 = ({ const Value t109715 = self; ({ const Value t109716[] = {made(SHAPE(1318), {get(q2_52089, NM(304), SITE(72376)), Value(0.0)})}; invoke(t109715, NM(856), SITE(72377), t109716, uint32_t(1)); }); }); put(t109713, t109714, t109712); } t109712; });
if (truthy(({ const bool t109718 = (drives_52086 && (!equal(k_52088, TX(307)) || open11_52087)); !t109718 ? Value(t109718) : ({ const bool t109717 = !equal(k_52088, TX(309)); t109717 ? Value(t109717) : get(T4_52083, NM(1071), SITE(72378)); }); }))) {
(void)({ const Value t109719 = get(self, NM(2710), SITE(72379)); const Value t109720 = k_52088; const Value t109721 = element(t109719, t109720); const double t109722 = (num(t109721) - num(dt_52078)); put(t109719, t109720, Value(t109722)); t109722; });
}
}
}
if ((drives_52086 && (({ const double t109724 = (num(({ const Value t109723 = get(self, NM(91), SITE(72380)); !t109723.none() ? t109723 : Value(0.0); })) - num(dt_52078)); set(self, NM(91), Value(t109724), SITE(72381)); t109724; }) < 0.0))) {
{
(void)({ const double t109725 = 2.0; set(self, NM(91), Value(t109725), SITE(72382)); t109725; });
bool calm2_52090 = ((!truthy(get(self, NM(2714), SITE(72383))) && !truthy(get(self, NM(1988), SITE(72384)))) && !truthy(get(self, NM(1783), SITE(72385))));
for (Walk t109726(listed({TX(311), TX(309), TX(307), TX(308)})); t109726.next();) { Value k_52091 = t109726.now();
if (truthy(({ const Value t109731 = ({ const Value t109728 = ({ const Value t109727 = element(Q2_52084, k_52091); !truthy(t109727) ? t109727 : Value(less(element(get(self, NM(2710), SITE(72386)), k_52091), Value(0.0), 0)); }); !truthy(t109728) ? t109728 : Value((equal(k_52091, TX(311)) ? calm2_52090 : !truthy(get(self, NM(2714), SITE(72387))))); }); !truthy(t109731) ? t109731 : ({ const Value t109729 = self; ({ const Value t109730[] = {s2_52079, v_52080, here3_52081, k_52091}; invoke(t109729, NM(2015), SITE(72388), t109730, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_52091, TX(311)) ? ({ const Value t109732 = self; ({ const Value t109733[] = {s2_52079, v_52080, here3_52081, st4_52082}; invoke(t109732, NM(2719), SITE(72389), t109733, uint32_t(4)); }); }) : ({ const Value t109734 = self; ({ const Value t109735[] = {k_52091, s2_52079, v_52080, here3_52081, st4_52082}; invoke(t109734, NM(2317), SITE(72390), t109735, uint32_t(5)); }); })))) {
(void)({ Value t109739 = get(self, NM(2710), SITE(72392)); ({ const Value t109738 = ({ const Value t109736 = self; ({ const Value t109737[] = {element(Q2_52084, k_52091)}; invoke(t109736, NM(856), SITE(72391), t109737, uint32_t(1)); }); }); put(t109739, k_52091, t109738); t109738; }); });
}
break;
}
}
}
}
}
(void)({ const Value t109740 = self; ({ const Value t109741[] = {dt_52078, s2_52079, v_52080, here3_52081, Value(off3_52085)}; invoke(t109740, NM(2315), SITE(72393), t109741, uint32_t(5)); }); });
if (truthy(get(self, NM(2714), SITE(72394)))) {
(void)({ const Value t109742 = self; ({ const Value t109743[] = {dt_52078, s2_52079, v_52080}; invoke(t109742, NM(336), SITE(72395), t109743, uint32_t(3)); }); });
}
(void)({ const bool t109747 = (!truthy(get(T4_52083, NM(1071), SITE(72396))) && less(({ Value t109745; t109745 = ({ const Value t109746 = get(self, NM(2714), SITE(72397)); if (t109746.none()) goto L109744; get(t109746, NM(114), SITE(72398)); }); L109744: t109745; }), Value(0.0), 0)); set(self, NM(2378), Value(t109747), SITE(72399)); t109747; });
if (truthy(get(self, NM(1988), SITE(72400)))) {
(void)({ const Value t109748 = self; ({ const Value t109749[] = {s2_52079, st4_52082}; invoke(t109748, NM(75), SITE(72401), t109749, uint32_t(2)); }); });
}
(void)({ const Value t109753 = ({ const bool t109752 = !truthy(get(T4_52083, NM(1071), SITE(72402))); !t109752 ? Value(t109752) : ({ const Value t109750 = get(T4_52083, NM(183), SITE(72403)); ({ const Value t109751[] = {Value(function(w7776, "", 1, {s2_52079}, 2))}; invoke(t109750, NM(55), SITE(72404), t109751, uint32_t(1)); }); }); }); set(self, NM(2716), t109753, SITE(72405)); t109753; });
return undefined;
}
// step 22259
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52595 = c[0]; Value off3_52596 = c[1]; 
Value T4_52597 = get(self, NM(830), SITE(73831));
if (truthy(({ const Value t111077 = off3_52596; truthy(t111077) ? t111077 : Value(less(dt_52595, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52598 = ({ const Value t111078[] = {T4_52597}; call(G.mine_788, undefined, t111078, uint32_t(1)); });
for (Walk t111079(get(T4_52597, NM(183), SITE(73832))); t111079.next();) { Value o_52599 = t111079.now();
{
if (truthy(({ const Value t111083 = get(o_52599, NM(523), SITE(73833)); truthy(t111083) ? t111083 : Value(({ double t111082 = std::fabs(({ Value t111080 = get(o_52599, NM(77), SITE(73834)); (num(t111080) - num(get(T4_52597, NM(77), SITE(73835)))); })); (t111082 > (({ double t111081 = (num(get(o_52599, NM(58), SITE(73836))) / 2.0); (t111081 + (num(get(T4_52597, NM(58), SITE(73837))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52600 = f503(T4_52597, o_52599, G.B_793);
{ double n3_52601 = 0.0;
for (; ({ double t111085 = n3_52601; less(Value(t111085), lengthOf(l_52600, SITE(73838)), 0); }); (n3_52601 = (n3_52601 + 1.0))) {
{
Value x_52602 = ({ Value t111086 = me_52598; f505(t111086, element(l_52600, n3_52601)); });
if ((!truthy(x_52602) || less(get(x_52602, NM(127), SITE(73839)), Value(0.0), 2))) {
continue;
}
double u_52603 = ({ Value t111088 = get(T4_52597, NM(167), SITE(73840)); (num(t111088) - ({ Value t111087 = get(o_52599, NM(167), SITE(73841)); (num(t111087) * num(get(o_52599, NM(114), SITE(73842)))); })); }); double weight_52604 = (truthy(({ const Value t111091 = G.HEAVY2_795; ({ const Value t111092[] = {get(T4_52597, NM(56), SITE(73848))}; invoke(t111091, NM(57), SITE(73849), t111092, uint32_t(1)); }); })) ? (truthy(get(o_52599, NM(593), SITE(73843))) ? 0.5 : 0.12) : (truthy(({ const Value t111089 = G.LIGHT_796; ({ const Value t111090[] = {get(T4_52597, NM(56), SITE(73846))}; invoke(t111089, NM(57), SITE(73847), t111090, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52599, NM(593), SITE(73845))) ? 0.85 : (less(get(o_52599, NM(58), SITE(73844)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52605 = (-num(get(x_52602, NM(84), SITE(73850))));
if (truthy(({ const Value t111097 = ({ const Value t111095 = ({ const bool t111094 = ((less(get(o_52599, NM(114), SITE(73851)), Value(0.0), 1) && ({ double t111093 = n3_52601; (t111093 == (num(lengthOf(l_52600, SITE(73852))) - 1.0)); })) && less(get(x_52602, NM(127), SITE(73853)), Value(0.45), 1)); !t111094 ? Value(t111094) : get(x_52602, NM(359), SITE(73854)); }); !truthy(t111095) ? t111095 : Value((u_52603 > 0.0)); }); !truthy(t111097) ? t111097 : Value(({ Value t111096 = get(x_52602, NM(151), SITE(73855)); less(t111096, Value((1.2 + ((u_52603 * num(dt_52595)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111099 = o_52599; Value t111098 = get(t111099, NM(2754), SITE(73856)); if (t111098.none()) { t111098 = get(o_52599, NM(167), SITE(73858)); set(t111099, NM(2754), t111098, SITE(73857)); } t111098; });
(void)({ const double t111102 = ({ Value t111101 = add(get(T4_52597, NM(167), SITE(73859)), Value(0.6)); Jmin(num(t111101), num(add(({ Value t111100 = get(o_52599, NM(167), SITE(73860)); add(t111100, Value((60.0 * num(dt_52595)))); }), Value((u_52603 * 0.5))))); }); set(o_52599, NM(167), Value(t111102), SITE(73861)); t111102; });
(void)({ const Value t111103 = o_52599; const Value t111105 = get(t111103, NM(77), SITE(73862)); const Value t111106 = add(t111105, Value(({ Value t111107 = get(x_52602, NM(151), SITE(73863)); Jmin(num(t111107), (16.0 * num(dt_52595))); }))); set(t111103, NM(77), t111106, SITE(73864)); t111106; });
}
}
double part_52606 = ({ Value t111108 = get(x_52602, NM(127), SITE(73865)); Jmin(num(t111108), (7.0 * num(dt_52595))); }); double ours3_52607 = Jmin((part_52606 * weight_52604), (5.5 * num(dt_52595))); Value y_52608 = add(get(me_52598, NM(8), SITE(73866)), Value((side7_52605 * ours3_52607))); double a2_52609 = ({ double t111109 = (-num(y_52608)); (t111109 / G.LANE2_790); });
const Value t111112 = listOf(({ const Value t111110 = self; ({ const Value t111111[] = {Value(0.0)}; invoke(t111110, NM(419), SITE(73867), t111111, uint32_t(1)); }); })); Value lo_52610 = element(t111112, 0.0); Value hi_52611 = element(t111112, 1.0); bool free4_52612 = ((side7_52605 > 0.0) ? less(y_52608, add(hi_52611, Value(0.05)), 2) : less(y_52608, Value((num(lo_52610) - 0.05)), 3));
if (free4_52612) {
{
(void)({ const Value t111115 = ((a2_52609 < 0.0) ? Value(((-num(y_52608)) / 2.4)) : ({ const Value t111113 = get(T4_52597, NM(552), SITE(73868)); ({ const Value t111114[] = {Value(a2_52609)}; invoke(t111113, NM(924), SITE(73869), t111114, uint32_t(1)); }); })); set(T4_52597, NM(924), t111115, SITE(73870)); t111115; });
if (((num(get(T4_52597, NM(1461), SITE(73871))) * (-side7_52605)) < 0.0)) {
(void)({ const Value t111116 = T4_52597; const Value t111118 = get(t111116, NM(1461), SITE(73872)); const double t111119 = (num(t111118) * 0.3); set(t111116, NM(1461), Value(t111119), SITE(73873)); t111119; });
}
(void)(me_52598 = ({ const Value t111120[] = {T4_52597}; call(G.mine_788, undefined, t111120, uint32_t(1)); }));
}
}
double his2_52613 = (part_52606 - (free4_52612 ? ours3_52607 : 0.0));
{
double s2_52614 = ((-side7_52605) * his2_52613);
if (truthy(n3_52601)) {
{
Value g_52615 = get(o_52599, NM(608), SITE(73874)); double L3_52616 = (num(get(element(l_52600, n3_52601), NM(182), SITE(73875))) * 2.0);
if (truthy(g_52615)) {
{
(void)({ const Value t111121 = g_52615; const Value t111123 = get(t111121, NM(534), SITE(73876)); const Value t111124 = add(t111123, Value((s2_52614 * num(get(o_52599, NM(114), SITE(73877)))))); set(t111121, NM(534), t111124, SITE(73878)); t111124; });
(void)({ const Value t111125 = g_52615; const Value t111127 = get(t111125, NM(603), SITE(73879)); const double t111128 = (num(t111127) - ((s2_52614 * num(get(o_52599, NM(114), SITE(73880)))) / (L3_52616 * 0.75))); set(t111125, NM(603), Value(t111128), SITE(73881)); t111128; });
(void)({ const Value t111130 = ({ const Value t111129 = get(g_52615, NM(607), SITE(73882)); !t111129.none() ? t111129 : Value(0.0); }); set(g_52615, NM(607), t111130, SITE(73883)); t111130; });
}
}
}
} else {
{
double k_52617 = (({ Value t111135 = ({ const Value t111131 = get(T4_52597, NM(4), SITE(73884)); ({ const Value t111132[] = {get(o_52599, NM(77), SITE(73885)), add(get(o_52599, NM(53), SITE(73886)), Value(0.01)), get(o_52599, NM(114), SITE(73887))}; invoke(t111131, NM(108), SITE(73888), t111132, uint32_t(3)); }); }); (num(t111135) - num(({ const Value t111133 = get(T4_52597, NM(4), SITE(73889)); ({ const Value t111134[] = {get(o_52599, NM(77), SITE(73890)), get(o_52599, NM(53), SITE(73891)), get(o_52599, NM(114), SITE(73892))}; invoke(t111133, NM(108), SITE(73893), t111134, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111136 = o_52599; const Value t111138 = get(t111136, NM(53), SITE(73894)); const Value t111139 = add(t111138, Value(((-s2_52614) / ({ const double t111140 = k_52617; truthy(t111140) ? t111140 : 3.7; })))); set(t111136, NM(53), t111139, SITE(73895)); t111139; });
}
}
}
if ((({ Value t111142 = get(T4_52597, NM(123), SITE(73896)); (num(t111142) - num(({ const Value t111141 = get(o_52599, NM(858), SITE(73897)); !t111141.none() ? t111141 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52618 = ({ const Value t111143[] = {Value(({ double t111145 = (0.12 + (std::fabs(u_52603) * (truthy(({ const Value t111144 = get(x_52602, NM(359), SITE(73898)); !truthy(t111144) ? t111144 : Value(less(get(x_52602, NM(127), SITE(73899)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111145 + (num(get(x_52602, NM(127), SITE(73900))) * 0.5)); }))}; call(G.clamp4_220, undefined, t111143, uint32_t(1)); });
({ const Value t111146 = self; const Value t111148 = get(t111146, NM(2277), SITE(73901)); const double t111149 = (num(t111148) + 1.0); set(t111146, NM(2277), Value(t111149), SITE(73902)); t111149; });
(void)({ const Value t111150 = made(SHAPE(1337), {hard_52618, Value(side7_52605), Value(std::fabs(u_52603)), o_52599}); set(self, NM(1702), t111150, SITE(73903)); t111150; });
(void)({ const double t111151 = ((-side7_52605) * num(hard_52618)); set(o_52599, NM(2755), Value(t111151), SITE(73904)); t111151; });
}
}
(void)({ const Value t111152 = get(T4_52597, NM(123), SITE(73905)); set(o_52599, NM(858), t111152, SITE(73906)); t111152; });
}
} }
}
}
return undefined;
}
// function 22510
Value w7903(const Call& c) { (void)c;   const Value z0_52777 = c.fn->held_()[0]; const Value to_52780 = c.fn->held_()[1]; const Value h4_52776 = c.fn->held_()[2];  Value e_52783 = c[0]; 
return Value((({ Value t111437 = get(e_52783, NM(96), SITE(74144)); less(t111437, Value((Jmin(num(z0_52777), num(to_52780)) - num(h4_52776))), 1); }) && ({ Value t111438 = get(e_52783, NM(95), SITE(74145)); less(t111438, add(Value(Jmax(num(z0_52777), num(to_52780))), h4_52776), 0); })));
}
// backs 23026
Value w7951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53046 = c[0]; Value t_53047 = c[1]; Value me_53048 = c[2]; Value g_53049 = c[3]; Value rel_53050 = c[4]; 
Value T4_53051 = get(self, NM(830), SITE(74905));
if (({ Value t112166 = get(o_53046, NM(2773), SITE(74906)); less(t112166, get(T4_53051, NM(123), SITE(74907)), 1); })) {
return undefined;
}
Value r_53052 = ({ const Value t112167 = self; ({ const Value t112168[] = {o_53046, t_53047, me_53048, Value(Jmin(9.0, num(add(add(t_53047, Value((num(add(({ Value t112169 = get(o_53046, NM(58), SITE(74908)); add(t112169, get(T4_53051, NM(58), SITE(74909))); }), Value(6.0))) / Jmax(2.0, num(rel_53050))))), Value(1.0)))))}; invoke(t112167, NM(80), SITE(74910), t112168, uint32_t(4)); }); });
if (((!truthy(r_53052) || less(get(r_53052, NM(856), SITE(74911)), Value(0.0), 1)) || (({ Value t112172 = get(r_53052, NM(2759), SITE(74912)); less(t112172, add(({ const Value t112170 = self; ({ const Value t112171[] = {o_53046}; invoke(t112170, NM(2771), SITE(74913), t112171, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53049, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112173 = add(get(T4_53051, NM(123), SITE(74914)), Value(1.6)); set(o_53046, NM(2773), t112173, SITE(74915)); t112173; });
Value why_53053 = (truthy(get(r_53052, NM(854), SITE(74921))) ? TX(6677) : (truthy(get(r_53052, NM(2760), SITE(74920))) ? TX(2775) : (truthy(({ const Value t112174[] = {get(r_53052, NM(108), SITE(74916)), ({ const Value t112175 = get(T4_53051, NM(4), SITE(74917)); ({ const Value t112176[] = {get(o_53046, NM(77), SITE(74918))}; invoke(t112175, NM(116), SITE(74919), t112176, uint32_t(1)); }); })}; call(G.S__813, undefined, t112174, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112177 = self; ({ const Value t112178[] = {o_53046, r_53052, t_53047, why_53053, Value(G.LONG_749)}; invoke(t112177, NM(2774), SITE(74922), t112178, uint32_t(5)); }); });
return undefined;
}
// touch 23625
Value w7998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53325 = c[0]; 
return Value((num(add(({ Value t113109 = ({ const Value t113107[] = {o_53325}; call(G.halfOf_798, undefined, t113107, uint32_t(1)); }); add(t113109, ({ const Value t113108[] = {self}; call(G.halfOf_798, undefined, t113108, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// call 24830
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53705 = c[0]; 
return made(SHAPE(1368), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114500[] = {Value(0.0), ({ const Value t114501[] = {Value((num(t_53705) * 1.3))}; call(G.sin2_844, undefined, t114501, uint32_t(1)); })}; call(G.max2_847, undefined, t114500, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114502[] = {Value((num(t_53705) * 0.6))}; call(G.sin2_844, undefined, t114502, uint32_t(1)); })))), Value(0.03)});
}
// work 24845
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53716 = c[0]; 
return made(SHAPE(1364), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114525[] = {Value((num(t_53716) * 4.0))}; call(G.sin2_844, undefined, t114525, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114526[] = {Value(((num(t_53716) * 4.0) + 0.5))}; call(G.sin2_844, undefined, t114526, uint32_t(1)); })))))}), Value(0.3)});
}
// cheer 24942
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53777 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114637[] = {Value((num(t_53777) * 12.0))}; call(G.sin2_844, undefined, t114637, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114638[] = {({ const Value t114639[] = {Value((num(t_53777) * 7.0))}; call(G.sin2_844, undefined, t114639, uint32_t(1)); })}; call(G.abs_846, undefined, t114638, uint32_t(1)); }))))});
}
// shake 24977
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53802 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114670[] = {Value((num(t_53802) * 9.0))}; call(G.sin2_844, undefined, t114670, uint32_t(1)); })))))}), G.E_858, Value(0.05)});
}
// function 29151
Value w8241(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54198 = c.fn->held_()[0]; const Value n3_54197 = c.fn->held_()[1]; const double m3_54199 = num(c.fn->held_()[2]);  Value __54206 = c[0]; Value i_54207 = c[1]; 
return ({ const Value t115345 = self; ({ const Value t115346[] = {Value(f8240(i_54207, n3_54197, m3_54199)), side7_54198}; invoke(t115345, NM(2313), SITE(77995), t115346, uint32_t(2)); }); });
}
// bays 29273
Value w8266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54323 = c[0]; Value b_54324 = c[1]; Value side7_54325 = c[2]; 
Value out10_54326 = Value(array());
for (Walk t115596(listed({listed({Value(G.SPOT_977), Value(false)}), listed({Value(G.TOWN_971), Value(true)})})); t115596.next();) { const Value t115597 = listOf(t115596.now()); Value G16_54327 = element(t115597, 0.0); Value town2_54328 = element(t115597, 1.0);
{ double n3_54329 = std::floor(((num(a2_54323) - 40.0) / num(G16_54327)));
for (; ({ double t115599 = (n3_54329 * num(G16_54327)); less(Value(t115599), add(b_54324, Value(40.0)), 0); }); (n3_54329 = (n3_54329 + 1.0))) {
{
Value q2_54330 = ({ const Value t115600 = self; ({ const Value t115601[] = {Value(n3_54329), side7_54325, town2_54328}; invoke(t115600, NM(826), SITE(78160), t115601, uint32_t(3)); }); });
if (truthy(({ const Value t115603 = ({ const Value t115602 = q2_54330; !truthy(t115602) ? t115602 : Value(less(get(q2_54330, NM(96), SITE(78161)), a2_54323, 1)); }); !truthy(t115603) ? t115603 : Value(less(get(q2_54330, NM(95), SITE(78162)), b_54324, 0)); }))) {
(void)({ const Value t115604 = out10_54326; ({ const Value t115605[] = {q2_54330}; invoke(t115604, NM(2), SITE(78163), t115605, uint32_t(1)); }); });
}
}
} }
}
return out10_54326;
}
// r 30465
Value w8360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116561[] = {get(get(self, NM(4), SITE(78876)), NM(106), SITE(78877)), Value(1450.0), ({ const Value t116565 = ({ Value t116563; t116563 = ({ const Value t116564 = get(self, NM(110), SITE(78878)); if (t116564.none()) goto L116562; get(t116564, NM(106), SITE(78879)); }); L116562: t116563; }); truthy(t116565) ? t116565 : Value(0.0); }), Value(({ const Value t116566 = self; const Value t116568 = get(t116566, NM(115), SITE(78880)); const double t116569 = (num(t116568) + 1.0); set(t116566, NM(115), Value(t116569), SITE(78881)); t116569; }))}; call(G.hash_224, undefined, t116561, uint32_t(4)); });
}
// function 30853
Value w8409(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54808 = c.fn->held_()[0];  Value q2_54809 = c[0]; 
Value o_54810 = ({ const Value t117288 = K_54808; ({ const Value t117289[] = {({ const Value t117290 = get(K_54808, NM(171), SITE(79682)); ({ const Value t117291[] = {q2_54809}; invoke(t117290, NM(267), SITE(79683), t117291, uint32_t(1)); }); }), get(get(K_54808, NM(171), SITE(79684)), NM(78), SITE(79685)), Value(0.12)}; invoke(t117288, NM(234), SITE(79686), t117289, uint32_t(3)); }); });
return (less(get(get(K_54808, NM(171), SITE(79690)), NM(203), SITE(79691)), Value(0.01), 1) ? ({ const Value t117292 = K_54808; ({ const Value t117293[] = {o_54810, ({ const Value t117294[] = {q2_54809}; call(G.lampOn_1057, undefined, t117294, uint32_t(1)); }), Value((0.3 * num(get(get(K_54808, NM(171), SITE(79687)), NM(203), SITE(79688)))))}; invoke(t117292, NM(234), SITE(79689), t117293, uint32_t(3)); }); }) : o_54810);
}
// function 31327
static Sleeper g8438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54911 = c.fn->held_()[0]; const Value kind3_54910 = c.fn->held_()[1]; Value S37_54912 = c[0]; 
Value m3_54913 = ({ const Value t117701 = S37_54912; ({ const Value t117702[] = {({ const Value t117703 = get(o_54911, NM(909), SITE(79994)); truthy(t117703) ? t117703 : TX(684); }), ({ const Value t117704 = S37_54912; ({ const Value t117705[] = {TX(12), TX(9)}; invoke(t117704, NM(919), SITE(79995), t117705, uint32_t(2)); }); })}; invoke(t117701, NM(920), SITE(79996), t117702, uint32_t(2)); }); }); Value d_54914 = ({ const Value t117706 = S37_54912; ({ const Value t117707[] = {kind3_54910, m3_54913, ({ Obj* t117708 = object(1); copyInto(t117708, ({ const Value t117711 = get(o_54911, NM(173), SITE(79997)); !truthy(t117711) ? t117711 : made(SHAPE(493), {({ const Value t117709 = S37_54912; ({ const Value t117710[] = {get(o_54911, NM(173), SITE(79998))}; invoke(t117709, NM(919), SITE(79999), t117710, uint32_t(1)); }); })}); })); Value{t117708}; })}; invoke(t117706, NM(921), SITE(80000), t117707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117712 = m3_54913; ({ const Value t117713[] = {get(S37_54912, NM(7), SITE(80001)), get(S37_54912, NM(108), SITE(80002)), made(SHAPE(181), {({ const Value t117714 = get(o_54911, NM(167), SITE(80003)); truthy(t117714) ? t117714 : Value(1.0); })})}; invoke(t117712, NM(918), SITE(80004), t117713, uint32_t(3)); }); })});
(void)({ const Value t117715 = TX(60); set(m3_54913, NM(113), t117715, SITE(80005)); t117715; });
(void)(co_await Each{({ const Value t117716[] = {S37_54912, d_54914, Value(2.0)}; call(G.sniff_6067, undefined, t117716, uint32_t(3)); })});
if (truthy(get(o_54911, NM(902), SITE(80006)))) {
(void)({ const Value t117717 = S37_54912; ({ const Value t117718[] = {({ const Value t117719 = S37_54912; ({ const Value t117720[] = {get(o_54911, NM(902), SITE(80007))}; invoke(t117719, NM(919), SITE(80008), t117720, uint32_t(1)); }); }), Value((-20.0)), d_54914}; invoke(t117717, NM(902), SITE(80009), t117718, uint32_t(3)); }); });
}
if (truthy(get(o_54911, NM(761), SITE(80010)))) {
{
(void)({ const bool t117721 = true; set(d_54914, NM(923), Value(t117721), SITE(80011)); t117721; });
(void)({ const double t117722 = 1.0; set(d_54914, NM(761), Value(t117722), SITE(80012)); t117722; });
(void)(co_await Each{({ const Value t117723 = S37_54912; ({ const Value t117724[] = {({ const Value t117725 = S37_54912; ({ const Value t117726[] = {Value(5.0), Value(10.0)}; invoke(t117725, NM(115), SITE(80013), t117726, uint32_t(2)); }); })}; invoke(t117723, NM(856), SITE(80014), t117724, uint32_t(1)); }); })});
(void)({ const double t117727 = 0.0; set(d_54914, NM(761), Value(t117727), SITE(80015)); t117727; });
}
}
if (truthy(({ const Value t117728 = S37_54912; ({ const Value t117729[] = {Value(0.6)}; invoke(t117728, NM(221), SITE(80016), t117729, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117730[] = {S37_54912, d_54914}; call(G.pee_6068, undefined, t117730, uint32_t(2)); })});
}
if (truthy(({ const Value t117731 = S37_54912; ({ const Value t117732[] = {Value(0.35)}; invoke(t117731, NM(221), SITE(80017), t117732, uint32_t(1)); }); }))) {
{
Value p_54915 = (co_await Each{({ const Value t117733[] = {S37_54912, d_54914, Value(0.6)}; call(G.poo_6069, undefined, t117733, uint32_t(3)); })});
(void)({ const Value t117734 = TX(61); set(m3_54913, NM(113), t117734, SITE(80018)); t117734; });
(void)(co_await Each{({ const Value t117735[] = {S37_54912, m3_54913, p_54915}; call(G.pickup_6070, undefined, t117735, uint32_t(3)); })});
}
}
(void)({ const bool t117736 = false; set(d_54914, NM(923), Value(t117736), SITE(80019)); t117736; });
(void)({ const Value t117737 = TX(61); set(m3_54913, NM(113), t117737, SITE(80020)); t117737; });
if (truthy(({ const Value t117738 = S37_54912; ({ const Value t117739[] = {Value(0.5)}; invoke(t117738, NM(221), SITE(80021), t117739, uint32_t(1)); }); }))) {
{
Value k_54916 = ({ const Value t117740 = S37_54912; ({ const Value t117741[] = {({ const Value t117742 = S37_54912; ({ const Value t117743[] = {TX(944), TX(721), TX(718)}; invoke(t117742, NM(919), SITE(80022), t117743, uint32_t(3)); }); })}; invoke(t117740, NM(920), SITE(80023), t117741, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117744 = k_54916; ({ const Value t117745[] = {add(get(S37_54912, NM(7), SITE(80024)), Value(1.3)), get(S37_54912, NM(108), SITE(80025))}; invoke(t117744, NM(918), SITE(80026), t117745, uint32_t(2)); }); })});
(void)({ const double t117746 = (-1.0); set(k_54916, NM(114), Value(t117746), SITE(80027)); t117746; });
(void)(co_await Each{({ const Value t117747 = S37_54912; ({ const Value t117748[] = {({ const Value t117749 = k_54916; ({ const Value t117750[] = {TX(470), Value(2.0)}; invoke(t117749, NM(922), SITE(80028), t117750, uint32_t(2)); }); }), ({ const Value t117751 = m3_54913; ({ const Value t117752[] = {TX(762), Value(2.0)}; invoke(t117751, NM(922), SITE(80029), t117752, uint32_t(2)); }); })}; invoke(t117747, NM(270), SITE(80030), t117748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117753 = k_54916; ({ const Value t117754[] = {TX(789), Value(5.0)}; invoke(t117753, NM(922), SITE(80031), t117754, uint32_t(2)); }); })});
if (truthy(({ const Value t117755 = S37_54912; ({ const Value t117756[] = {Value(0.4)}; invoke(t117755, NM(221), SITE(80032), t117756, uint32_t(1)); }); }))) {
(void)({ const Value t117757 = S37_54912; ({ const Value t117758[] = {TX(958), Value((-20.0)), k_54916}; invoke(t117757, NM(902), SITE(80033), t117758, uint32_t(3)); }); });
}
(void)({ const Value t117759 = S37_54912; ({ const Value t117760[] = {({ const Value t117761 = k_54916; invoke(t117761, NM(924), SITE(80034), nullptr, uint32_t(0)); })}; invoke(t117759, NM(317), SITE(80035), t117760, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117762 = m3_54913; ({ const Value t117763[] = {Value((equal(get(m3_54913, NM(100), SITE(80036)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117764 = get(o_54911, NM(167), SITE(80037)); truthy(t117764) ? t117764 : Value(1.0); })})}; invoke(t117762, NM(924), SITE(80038), t117763, uint32_t(2)); }); })});
co_return undefined;
}
Value w8438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36165
static Sleeper g8555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55244 = c[0]; 
Value v_55245 = (co_await Each{({ const Value t119816 = S37_55244; ({ const Value t119817[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55244, NM(939), SITE(81495)), NM(78), SITE(81496)), TX(53)) ? TX(1284) : (equal(get(get(S37_55244, NM(939), SITE(81493)), NM(78), SITE(81494)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55244, NM(929), SITE(81497)), NM(861), SITE(81498))) - 4.0))})}; invoke(t119816, NM(930), SITE(81499), t119817, uint32_t(1)); }); })});
if (!truthy(v_55245)) {
co_return undefined;
}
Value a2_55246 = ({ const Value t119818 = v_55245; ({ const Value t119819[] = {TX(679)}; invoke(t119818, NM(924), SITE(81500), t119819, uint32_t(1)); }); });
(void)({ const Value t119820 = S37_55244; ({ const Value t119821[] = {TX(1052), Value((-16.0)), a2_55246}; invoke(t119820, NM(902), SITE(81501), t119821, uint32_t(3)); }); });
{ double i_55247 = 0.0;
for (; ({ double t119825 = i_55247; less(Value(t119825), ({ const Value t119823 = S37_55244; ({ const Value t119824[] = {Value(2.0), Value(3.0)}; invoke(t119823, NM(919), SITE(81502), t119824, uint32_t(2)); }); }), 0); }); (i_55247 = (i_55247 + 1.0))) {
{
(void)(co_await Each{({ const Value t119826 = a2_55246; ({ const Value t119827[] = {Value((num(get(v_55245, NM(533), SITE(81503))) - 0.4)), get(v_55245, NM(84), SITE(81504))}; invoke(t119826, NM(918), SITE(81505), t119827, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119828 = a2_55246; ({ const Value t119829[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119828, NM(922), SITE(81506), t119829, uint32_t(3)); }); })});
(void)({ const Value t119832 = ({ const Value t119830 = S37_55244; ({ const Value t119831[] = {TX(51), TX(928), TX(6747)}; invoke(t119830, NM(919), SITE(81507), t119831, uint32_t(3)); }); }); set(a2_55246, NM(57), t119832, SITE(81508)); t119832; });
(void)({ const Value t119834 = ({ const Value t119833 = (equal(get(a2_55246, NM(57), SITE(81509)), TX(6747)) ? TX(2141) : TX(929)); set(a2_55246, NM(113), t119833, SITE(81510)); t119833; }); set(a2_55246, NM(458), t119834, SITE(81511)); t119834; });
(void)(co_await Each{({ const Value t119835 = a2_55246; ({ const Value t119836[] = {get(get(S37_55244, NM(929), SITE(81512)), NM(861), SITE(81513)), get(G.Z_1125, NM(341), SITE(81514)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119835, NM(918), SITE(81515), t119836, uint32_t(3)); }); })});
(void)({ const Value t119837 = ({ 0.0; undefined; }); set(a2_55246, NM(57), t119837, SITE(81516)); t119837; });
(void)({ const double t119838 = 0.0; set(a2_55246, NM(458), Value(t119838), SITE(81517)); t119838; });
(void)(co_await Each{({ const Value t119839 = a2_55246; ({ const Value t119840[] = {({ const Value t119841 = S37_55244; ({ const Value t119842[] = {Value(5.0), Value(9.0)}; invoke(t119841, NM(115), SITE(81518), t119842, uint32_t(2)); }); })}; invoke(t119839, NM(360), SITE(81519), t119840, uint32_t(1)); }); })});
if (truthy(({ const Value t119843 = S37_55244; ({ const Value t119844[] = {Value(0.3)}; invoke(t119843, NM(221), SITE(81520), t119844, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119845 = a2_55246; ({ const Value t119846[] = {TX(682), Value(2.4)}; invoke(t119845, NM(922), SITE(81521), t119846, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119847 = a2_55246; ({ const Value t119848[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119847, NM(922), SITE(81522), t119848, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119849 = v_55245; ({ const Value t119850[] = {a2_55246}; invoke(t119849, NM(931), SITE(81523), t119850, uint32_t(1)); }); })});
(void)({ const Value t119851 = v_55245; invoke(t119851, NM(932), SITE(81524), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119852 = S37_55244; ({ const Value t119853[] = {Value(1.5)}; invoke(t119852, NM(856), SITE(81525), t119853, uint32_t(1)); }); })});
(void)({ const Value t119854 = v_55245; invoke(t119854, NM(933), SITE(81526), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36302
static Sleeper g8570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55280 = c[0]; 
Value s2_55281 = ({ const Value t120096 = S37_55280; ({ const Value t120097[] = {TX(12), TX(9)}; invoke(t120096, NM(919), SITE(81690), t120097, uint32_t(2)); }); }); Value a2_55282 = ({ const Value t120098 = S37_55280; ({ const Value t120099[] = {({ const Value t120100 = S37_55280; ({ const Value t120101[] = {TX(912), TX(886), TX(672)}; invoke(t120100, NM(919), SITE(81691), t120101, uint32_t(3)); }); }), s2_55281}; invoke(t120098, NM(920), SITE(81692), t120099, uint32_t(2)); }); });
(void)({ const Value t120102 = TX(151); set(a2_55282, NM(57), t120102, SITE(81693)); t120102; });
(void)({ const Value t120105 = ({ const Value t120103 = S37_55280; ({ const Value t120104[] = {TX(857), TX(74), TX(6744)}; invoke(t120103, NM(919), SITE(81694), t120104, uint32_t(3)); }); }); set(a2_55282, NM(149), t120105, SITE(81695)); t120105; });
(void)(co_await Each{({ const Value t120106 = a2_55282; ({ const Value t120107[] = {get(S37_55280, NM(7), SITE(81696)), get(S37_55280, NM(108), SITE(81697))}; invoke(t120106, NM(918), SITE(81698), t120107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120108 = a2_55282; ({ const Value t120109[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120108, NM(922), SITE(81699), t120109, uint32_t(3)); }); })});
if (truthy(({ const Value t120110 = S37_55280; ({ const Value t120111[] = {Value(0.3)}; invoke(t120110, NM(221), SITE(81700), t120111, uint32_t(1)); }); }))) {
{
Value c2_55283 = ({ const Value t120112 = S37_55280; ({ const Value t120113[] = {TX(151), add(get(S37_55280, NM(7), SITE(81701)), Value(0.4)), get(S37_55280, NM(108), SITE(81702))}; invoke(t120112, NM(927), SITE(81703), t120113, uint32_t(3)); }); });
(void)({ const Value t120114 = S37_55280; ({ const Value t120115[] = {TX(984), Value((-18.0)), c2_55283}; invoke(t120114, NM(902), SITE(81704), t120115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120116 = a2_55282; ({ const Value t120117[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120116, NM(922), SITE(81705), t120117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120118 = a2_55282; ({ const Value t120119[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120118, NM(922), SITE(81706), t120119, uint32_t(3)); }); })});
(void)({ const bool t120120 = true; set(c2_55283, NM(928), Value(t120120), SITE(81707)); t120120; });
}
}
(void)(co_await Each{({ const Value t120121 = a2_55282; ({ const Value t120122[] = {Value((equal(s2_55281, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120121, NM(924), SITE(81708), t120122, uint32_t(1)); }); })});
co_return undefined;
}
Value w8570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 36328
Value w8572(const Call& c) { (void)c;     Value S37_55286 = c[0]; Value who4_55287 = c[1]; Value n3_55288 = c[2]; Value t120140 = c[3]; if (t120140.undef()) t120140 = TX(12); Value from3_55289 = t120140; Value t120141 = c[4]; if (t120141.undef()) t120141 = Value(1.0); Value gap3_55290 = t120141; 
return ({ const Value t120142 = global(NM(154), SITE(81723)); ({ const Value t120143[] = {made(SHAPE(11), {n3_55288}), Value(function(w8573, "", 2, {S37_55286, who4_55287, from3_55289, gap3_55290}, 2))}; invoke(t120142, NM(100), SITE(81724), t120143, uint32_t(2)); }); });
}
// function 37021
Value w8585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55337 = c[0]; 
return Value((((((!equal(b_55337, self) && !truthy(get(b_55337, NM(936), SITE(81853)))) && !truthy(get(b_55337, NM(928), SITE(81854)))) && !equal(get(b_55337, NM(957), SITE(81855)), self)) && less(({ const Value t120293[] = {Value(({ Value t120294 = get(b_55337, NM(7), SITE(81856)); (num(t120294) - num(get(self, NM(7), SITE(81857)))); }))}; call(G.abs7_1162, undefined, t120293, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120295[] = {Value(({ Value t120296 = get(b_55337, NM(108), SITE(81858)); (num(t120296) - num(get(self, NM(108), SITE(81859)))); }))}; call(G.abs7_1162, undefined, t120295, uint32_t(1)); }), Value(0.3), 0)));
}
// step4 37095
static Sleeper g8587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55364 = c[0]; Value z_55365 = c[1]; 
while (less(({ const Value t120321[] = {Value((num(get(a2_55364, NM(108), SITE(81885))) - num(z_55365)))}; call(G.abs7_1162, undefined, t120321, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55366 = ({ const Value t120322[] = {({ const Value t120323[] = {Value((num(get(a2_55364, NM(108), SITE(81886))) - num(z_55365)))}; call(G.abs7_1162, undefined, t120323, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1160, undefined, t120322, uint32_t(2)); });
(void)({ const Value t120324 = a2_55364; const Value t120326 = get(t120324, NM(108), SITE(81887)); const Value t120327 = add(t120326, Value((Jsign((num(z_55365) - num(get(a2_55364, NM(108), SITE(81888))))) * num(q2_55366)))); set(t120324, NM(108), t120327, SITE(81889)); t120327; });
(void)({ const Value t120328 = a2_55364; ({ const Value t120329[] = {q2_55366, Value(0.9)}; invoke(t120328, NM(1721), SITE(81890), t120329, uint32_t(2)); }); });
}
}
(void)({ const Value t120330 = a2_55364; invoke(t120330, NM(523), SITE(81891), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 37303
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55432 = c[0]; 
return Value(less(({ const Value t120527 = self; invoke(t120527, NM(126), SITE(82074), nullptr, uint32_t(0)); }), q2_55432, 0));
}
// constructor 37588
Value w8649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55559 = c[0]; Value guests2_55560 = c[1]; Value t120999 = c[2]; if (t120999.undef()) t120999 = Value(object()); const Value t121000 = t120999; needObject(t121000); Value t121001 = get(t121000, NM(1270), SITE(82450)); if (t121001.undef()) t121001 = get(global(NM(14), SITE(82451)), NM(1270), SITE(82452)); Value random_55561 = t121001; 
(void)({ const Value t121002 = w_55559; set(self, NM(4), t121002, SITE(82453)); t121002; });
(void)({ const Value t121003 = guests2_55560; set(self, NM(1399), t121003, SITE(82454)); t121003; });
(void)({ const Value t121004 = random_55561; set(self, NM(1269), t121004, SITE(82455)); t121004; });
(void)({ const Value t121005 = Value(array()); set(self, NM(2848), t121005, SITE(82456)); t121005; });
(void)({ const Value t121006 = Value(array()); set(self, NM(12), t121006, SITE(82457)); t121006; });
(void)({ const Value t121007 = Value(array()); set(self, NM(924), t121007, SITE(82458)); t121007; });
(void)({ const Value t121008 = construct(global(NM(454), SITE(82459)), nullptr, uint32_t(0)); set(self, NM(2845), t121008, SITE(82460)); t121008; });
(void)({ const double t121009 = 0.0; set(self, NM(2833), Value(t121009), SITE(82461)); t121009; });
(void)({ const double t121010 = 0.0; set(self, NM(122), Value(t121010), SITE(82462)); t121010; });
(void)({ const Value t121011 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121011, SITE(82463)); t121011; });
(void)({ const Value t121012 = made(SHAPE(1458), {Value(18.0), TX(35)}); set(self, NM(939), t121012, SITE(82464)); t121012; });
(void)({ const Value t121013 = Value(function(w8650, "", 0, {self}, 2)); set(guests2_55560, NM(125), t121013, SITE(82465)); t121013; });
(void)({ const Value t121014 = Value(function(w8653, "", 4, {guests2_55560, self}, 2)); set(guests2_55560, NM(2232), t121014, SITE(82466)); t121014; });
(void)({ const Value t121015 = Value(object()); set(self, NM(1895), t121015, SITE(82467)); t121015; });
(void)({ const Value t121016 = null; set(self, NM(494), t121016, SITE(82468)); t121016; });
(void)({ const Value t121017 = null; set(self, NM(1912), t121017, SITE(82469)); t121017; });
return self;
}
// stories 37742
Value w8668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121250 = lengthOf(({ const Value t121246 = get(self, NM(2848), SITE(82733)); ({ const Value t121247[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t121246, NM(52), SITE(82734), t121247, uint32_t(1)); }); }), SITE(82735)); add(t121250, lengthOf(({ const Value t121248 = get(get(self, NM(1399), SITE(82736)), NM(183), SITE(82737)); ({ const Value t121249[] = {Value(function(w8670, "", 1, {}, 2))}; invoke(t121248, NM(52), SITE(82738), t121249, uint32_t(1)); }); }), SITE(82739))); });
}
// at14 37991
Value f8723(Value q2_55821, Box* x_55791, Value x12_55781, Box* z_55792, Value z1_55782) { Globals& G = *now_; 
return ({ Value t121742 = x_55791->v; add(t121742, Value(({ double t121741 = (num(x12_55781) - num(x_55791->v)); (t121741 * num(({ const Value t121738[] = {Value(({ double t121740 = (num(q2_55821) - num(z_55792->v)); (t121740 / ({ const double t121739 = (num(z1_55782) - num(z_55792->v)); truthy(t121739) ? t121739 : 0.000001; })); }))}; call(G.clamp6_1166, undefined, t121738, uint32_t(1)); }))); }))); });
}
// covered 38207
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55961 = c[0]; Value a2_55962 = c[1]; Value x_55963 = c[2]; Value y_55964 = c[3]; Value m3_55965 = c[4]; Value t_55966 = c[5]; Value line8_55967 = c[6]; 
Value P14_55968 = ({ const Value t122004[] = {K_55961, a2_55962, x_55963, y_55964, m3_55965, line8_55967}; call(G.pen2_1184, undefined, t122004, uint32_t(6)); }); double u_55969 = (truthy(get(a2_55962, NM(204), SITE(83360))) ? 0.75 : 0.22);
(void)({ const Value t122005 = P14_55968; ({ const Value t122006[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6791), ({ const Value t122007 = Value((u_55969 * 0.3)); ({ const Value t122008[] = {Value(3.0)}; invoke(t122007, NM(174), SITE(83361), t122008, uint32_t(1)); }); }), TX(21)})}; invoke(t122005, NM(248), SITE(83362), t122006, uint32_t(5)); }); });
(void)({ const Value t122009 = P14_55968; ({ const Value t122010[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122011[] = {TX(6792)}; call(t_55966, undefined, t122011, uint32_t(1)); })}; invoke(t122009, NM(278), SITE(83363), t122010, uint32_t(2)); }); });
(void)({ const Value t122012 = P14_55968; ({ const Value t122013[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122014[] = {TX(6793)}; call(t_55966, undefined, t122014, uint32_t(1)); }), Value(0.02)}; invoke(t122012, NM(48), SITE(83364), t122013, uint32_t(3)); }); });
(void)({ const Value t122015 = P14_55968; ({ const Value t122016[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122017[] = {TX(6793)}; call(t_55966, undefined, t122017, uint32_t(1)); }), Value(0.02)}; invoke(t122015, NM(48), SITE(83365), t122016, uint32_t(3)); }); });
(void)({ const Value t122018 = P14_55968; ({ const Value t122019[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6794), ({ const Value t122020 = Value(u_55969); ({ const Value t122021[] = {Value(2.0)}; invoke(t122020, NM(174), SITE(83366), t122021, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122018, NM(48), SITE(83367), t122019, uint32_t(3)); }); });
return undefined;
}
// foot2 39326
Value w8844(const Call& c) { (void)c;     Value u_56562 = c[0]; Value duty_56563 = c[1]; Value reach7_56564 = c[2]; Value up6_56565 = c[3]; 
(void)(u_56562 = Value(({ Value t123281 = u_56562; (num(t123281) - std::floor(num(u_56562))); })));
if (less(u_56562, duty_56563, 0)) {
return listed({Value((num(reach7_56564) * (1.0 - ((2.0 * num(u_56562)) / num(duty_56563))))), Value(0.0)});
}
double t_56566 = ({ double t123282 = (num(u_56562) - num(duty_56563)); (t123282 / (1.0 - num(duty_56563))); }); double e_56567 = ((t_56566 * t_56566) * (3.0 - (2.0 * t_56566)));
return listed({Value((num(reach7_56564) * ((2.0 * e_56567) - 1.0))), Value((num(up6_56565) * std::sin((M_PI * t_56566))))});
}
// function 40876
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56773 = c.fn->held_()[0];  Value x_56774 = c[0]; 
double i_56775 = 0.0;
while ((({ double t123688 = i_56775; (t123688 < (num(lengthOf(P14_56773, SITE(84574))) - 2.0)); }) && less(x_56774, element(element(P14_56773, (i_56775 + 1.0)), 0.0), 1))) {
(i_56775 = (i_56775 + 1.0));
}
const Value t123689 = listOf(element(P14_56773, i_56775)); Value a2_56776 = element(t123689, 0.0); Value p_56777 = element(t123689, 1.0); const Value t123690 = listOf(element(P14_56773, (i_56775 + 1.0))); Value b_56778 = element(t123690, 0.0); Value q2_56779 = element(t123690, 1.0); Value t_56780 = ({ const Value t123691[] = {Value(({ double t123692 = (num(x_56774) - num(a2_56776)); (t123692 / (num(b_56778) - num(a2_56776))); }))}; call(G.clamp7_1232, undefined, t123691, uint32_t(1)); });
return add(p_56777, Value(({ double t123693 = (((num(q2_56779) - num(p_56777)) * num(t_56780)) * num(t_56780)); (t123693 * (3.0 - (2.0 * num(t_56780)))); })));
}
// draw 41353
Value w8905(const Call& c) { (void)c;     Value x_56865 = c[0]; Value w_56866 = c[1]; Value h4_56867 = c[2]; Value r_56868 = c[3]; 
(void)({ const Value t123830 = TX(6863); set(x_56865, NM(25), t123830, SITE(84640)); t123830; });
(void)({ const Value t123831 = x_56865; ({ const Value t123832[] = {Value(0.0), Value(0.0), w_56866, h4_56867}; invoke(t123831, NM(44), SITE(84641), t123832, uint32_t(4)); }); });
for (Walk t123833(listed({listed({Value(1.0), TX(6864), TX(6865)}), listed({Value(0.82), TX(6866), TX(6867)}), listed({Value(0.6), TX(6868), TX(6869)})})); t123833.next();) { const Value t123834 = listOf(t123833.now()); Value s2_56869 = element(t123834, 0.0); Value a2_56870 = element(t123834, 1.0); Value b_56871 = element(t123834, 2.0);
{
Value g_56872 = ({ const Value t123835 = x_56865; ({ const Value t123836[] = {Value((num(w_56866) * 0.45)), Value(0.0), w_56866, Value(0.0)}; invoke(t123835, NM(265), SITE(84642), t123836, uint32_t(4)); }); });
(void)({ const Value t123837 = g_56872; ({ const Value t123838[] = {Value(0.0), a2_56870}; invoke(t123837, NM(43), SITE(84643), t123838, uint32_t(2)); }); });
(void)({ const Value t123839 = g_56872; ({ const Value t123840[] = {Value(1.0), b_56871}; invoke(t123839, NM(43), SITE(84644), t123840, uint32_t(2)); }); });
(void)({ const Value t123841 = g_56872; set(x_56865, NM(25), t123841, SITE(84645)); t123841; });
(void)({ const Value t123842 = x_56865; invoke(t123842, NM(159), SITE(84646), nullptr, uint32_t(0)); });
(void)({ const Value t123843 = x_56865; ({ const Value t123844[] = {w_56866, Value(0.0)}; invoke(t123843, NM(166), SITE(84647), t123844, uint32_t(2)); }); });
(void)({ const Value t123845 = x_56865; ({ const Value t123846[] = {w_56866, h4_56867}; invoke(t123845, NM(165), SITE(84648), t123846, uint32_t(2)); }); });
double n3_56873 = 7.0;
{ double i_56874 = 0.0;
for (; (i_56874 < n3_56873); (i_56874 = (i_56874 + 1.0))) {
{
double y12_56875 = (num(h4_56867) * (1.0 - (i_56874 / n3_56873))); double y02_56876 = (num(h4_56867) * (1.0 - ((i_56874 + 1.0) / n3_56873))); double L3_56877 = ((num(w_56866) * (0.2 + (0.36 * num(({ Value t123848 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t123848, i_56874); }))))) * num(s2_56869)); double X_56878 = (num(w_56866) - L3_56877); double ym_56879 = ((y02_56876 + y12_56875) / 2.0);
(void)({ const Value t123849 = x_56865; ({ const Value t123850[] = {Value((num(w_56866) - (L3_56877 * 0.35))), Value(y12_56875), Value((X_56878 + (L3_56877 * 0.3))), Value((ym_56879 + (num(h4_56867) * 0.06))), Value(X_56878), Value((ym_56879 - ({ double t123851 = (num(h4_56867) * 0.03); (t123851 * (truthy(Jmod(i_56874, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t123849, NM(213), SITE(84649), t123850, uint32_t(6)); }); });
(void)({ const Value t123852 = x_56865; ({ const Value t123853[] = {Value((X_56878 + (L3_56877 * 0.35))), Value((ym_56879 - (num(h4_56867) * 0.05))), Value((num(w_56866) - (L3_56877 * 0.3))), Value((y02_56876 + (num(h4_56867) * 0.03))), Value((num(w_56866) - ((num(w_56866) * 0.13) * num(s2_56869)))), Value(y02_56876)}; invoke(t123852, NM(213), SITE(84650), t123853, uint32_t(6)); }); });
}
} }
(void)({ const Value t123854 = x_56865; ({ const Value t123855[] = {w_56866, Value(0.0)}; invoke(t123854, NM(165), SITE(84651), t123855, uint32_t(2)); }); });
(void)({ const Value t123856 = x_56865; invoke(t123856, NM(161), SITE(84652), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fires 46149
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1512;
}
// function 46271
Value w9101(const Call& c) { (void)c;     Value i_57259 = c[0]; 
return Value(equal(get(i_57259, NM(56), SITE(85083)), TX(47)));
}
// function 46346
Value w9128(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0];   
return add(o_57344, Value(0.3));
}
// someLane 46394
double f9142(Value X_57417, Value u_57418, Value w_57359) { Globals& G = *now_; 
const Value t124985 = listOf(f9141(X_57417, w_57359)); Value n3_57419 = element(t124985, 0.0); Value m3_57420 = element(t124985, 1.0); Value q2_57421 = element(t124985, 2.0); double k_57422 = ((num(u_57418) * num(({ Value t124986 = add(n3_57419, m3_57420); add(t124986, Value((0.7 * num(n3_57419)))); }))) - 0.7);
return (((k_57422 < 0.0) || (k_57422 < 1.0)) ? 0.0 : (less(Value(k_57422), n3_57419, 0) ? ({ double t124988 = G.LANE_227; (t124988 * num(({ const Value t124987[] = {Value(k_57422)}; call(G.floor4_1342, undefined, t124987, uint32_t(1)); }))); }) : ({ double t124994 = ({ Value t124990 = ({ const Value t124989[] = {q2_57421}; call(G.base_234, undefined, t124989, uint32_t(1)); }); (num(t124990) - G.OURS_228); }); (t124994 + ({ double t124993 = G.LANE_227; (t124993 * num(({ const Value t124991[] = {Value((num(m3_57420) - 1.0)), ({ const Value t124992[] = {Value((k_57422 - num(n3_57419)))}; call(G.floor4_1342, undefined, t124992, uint32_t(1)); })}; call(G.min9_1344, undefined, t124991, uint32_t(2)); }))); })); })));
}
Value w9142(const Call& c) { (void)c; const Value w_57359 = c.fn->held_()[0]; return Value(f9142(c[0], c[1], w_57359)); }
// function 47143
Value w9224(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58015 = c.fn->held_()[0]; const Value ph_58013 = c.fn->held_()[1]; const double d_58017 = num(c.fn->held_()[2]);  Value x_58021 = c[0]; Value y_58022 = c[1]; 
double a2_58023 = 0.0;
Value m3_58024 = ({ const Value t125928[] = {({ double t125929 = (num(x_58021) * 0.8); add(Value(t125929), element(element(l_58015, 0.0), 5.0)); }), Value(({ double t125930 = (num(y_58022) * 0.8); (t125930 + (num(ph_58013) * 0.012)); }))}; call(G.fb_1376, undefined, t125928, uint32_t(2)); }); Value m22_58025 = ({ const Value t125931[] = {Value((num(x_58021) * 1.9)), ({ double t125932 = (num(y_58022) * 1.9); add(Value(t125932), element(element(l_58015, 0.0), 5.0)); })}; call(G.fb_1376, undefined, t125931, uint32_t(2)); });
for (Walk t125933(l_58015); t125933.next();) { const Value t125934 = listOf(t125933.now()); Value hx7_58026 = element(t125934, 0.0); Value hy2_58027 = element(t125934, 1.0); Value L3_58028 = element(t125934, 2.0); Value drop3_58029 = element(t125934, 3.0); Value w_58030 = element(t125934, 4.0); Value s2_58031 = element(t125934, 5.0); Value k_58032 = element(t125934, 6.0);
{
double t_58033 = (((num(x_58021) - num(hx7_58026)) * d_58017) / num(L3_58028));
if (((t_58033 < (-0.16)) || (t_58033 > 1.05))) {
continue;
}
double p_58034 = Jmax(0.0, t_58033); double yc_58035 = ({ double t125935 = (num(hy2_58027) - ((num(drop3_58029) * (1.0 - std::exp(((-1.7) * p_58034)))) / 0.82)); (t125935 + ((t_58033 < 0.1) ? (((((0.5 * (0.1 - t_58033)) * (0.1 - t_58033)) * 8.0) * num(w_58030)) * 6.0) : 0.0)); }); double W_2_58036 = (num(w_58030) * ((1.0 - (0.1 * p_58034)) + ((0.9 * p_58034) * p_58034))); double v_58037 = (({ double t125936 = (num(y_58022) - yc_58035); (t125936 + (0.03 * num(m3_58024))); }) / W_2_58036);
if (((v_58037 < (-2.6)) || (v_58037 > 3.4))) {
continue;
}
Value th2_58038 = ({ const Value t125937[] = {add(Value((t_58033 * 0.13)), s2_58031), Value((({ double t125938 = ((v_58037 * 0.17) + (0.05 * num(m22_58025))); (t125938 + (num(s2_58031) * 0.713)); }) + 0.31))}; call(G.fb_1376, undefined, t125937, uint32_t(2)); }); double tuft3_58039 = std::exp((-Jpow(((t_58033 - 0.02) / 0.11), 2.0))); Value up6_58040 = ((v_58037 > 0.0) ? ({ const Value t125939[] = {Value(0.85), Value(0.3), Value(tuft3_58039)}; call(G.mix3_221, undefined, t125939, uint32_t(3)); }) : Value(1.5)); double e_58041 = ({ double t125943 = ({ double t125941 = std::exp((((-v_58037) * v_58037) * num(up6_58040))); (t125941 * num(({ const Value t125940[] = {Value(t_58033), Value((-0.16)), Value(0.03)}; call(G.ease_223, undefined, t125940, uint32_t(3)); }))); }); (t125943 * (1.0 - num(({ const Value t125942[] = {Value((t_58033 + (0.2 * num(m3_58024)))), Value(0.42), Value(1.02)}; call(G.ease_223, undefined, t125942, uint32_t(3)); })))); });
(void)(a2_58023 = ({ double t125947 = a2_58023; (t125947 + ({ double t125946 = (num(k_58032) * e_58041); (t125946 * num(({ const Value t125944[] = {Value(({ double t125945 = (0.4 + (1.25 * num(th2_58038))); (t125945 + ((1.1 * tuft3_58039) * num(add(Value(0.7), m22_58025)))); }))}; call(G.clamp4_220, undefined, t125944, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * a2_58023)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// DOM8 47853
Value w9266(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85482)), NM(39), SITE(85483)))), TX(111))));
}
// function 48651
Value w9301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126875 = listOf(c[0]); Value k_58506 = element(t126875, 0.0); Value w_58507 = element(t126875, 1.0); 
return listed({k_58506, Value((num(w_58507) * num(({ const Value t126876 = self; ({ const Value t126877[] = {k_58506}; invoke(t126876, NM(2749), SITE(86149), t126877, uint32_t(1)); }); }))))});
}
// paper 49370
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58790 = c[0]; Value e_58791 = c[1]; Value c2_58792 = c[2]; Value P14_58793 = c[3]; Value t_58794 = c[4]; 
(void)({ const Value t127983 = ({ const Value t127982[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58793, undefined, t127982, uint32_t(1)); }); set(c2_58792, NM(25), t127983, SITE(87137)); t127983; });
{ double i_58795 = 0.0;
for (; (i_58795 < 3.0); (i_58795 = (i_58795 + 1.0))) {
{
double a2_58796 = ({ double t127985 = (num(t_58794) * (5.0 + i_58795)); (t127985 + (i_58795 * 2.0)); }); double x_58797 = (((-i_58795) * 1.1) + (0.4 * std::sin((a2_58796 * 0.5)))); double y_58798 = (0.5 * std::sin(((a2_58796 * 0.7) + i_58795)));
(void)({ const Value t127986 = c2_58792; invoke(t127986, NM(159), SITE(87138), nullptr, uint32_t(0)); });
(void)({ const Value t127987 = c2_58792; ({ const Value t127988[] = {Value((x_58797 - (0.24 * std::cos(a2_58796)))), Value((y_58798 - 0.15))}; invoke(t127987, NM(166), SITE(87139), t127988, uint32_t(2)); }); });
(void)({ const Value t127989 = c2_58792; ({ const Value t127990[] = {Value((x_58797 + (0.24 * std::cos(a2_58796)))), Value(((y_58798 - 0.15) + (0.2 * std::sin(a2_58796))))}; invoke(t127989, NM(165), SITE(87140), t127990, uint32_t(2)); }); });
(void)({ const Value t127991 = c2_58792; ({ const Value t127992[] = {Value((x_58797 + (0.2 * std::cos(a2_58796)))), Value((y_58798 + 0.2))}; invoke(t127991, NM(165), SITE(87141), t127992, uint32_t(2)); }); });
(void)({ const Value t127993 = c2_58792; ({ const Value t127994[] = {Value((x_58797 - (0.24 * std::cos(a2_58796)))), Value(((y_58798 + 0.16) - (0.2 * std::sin(a2_58796))))}; invoke(t127993, NM(165), SITE(87142), t127994, uint32_t(2)); }); });
(void)({ const Value t127995 = c2_58792; invoke(t127995, NM(164), SITE(87143), nullptr, uint32_t(0)); });
(void)({ const Value t127996 = c2_58792; invoke(t127996, NM(161), SITE(87144), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51682
Value w9551(const Call& c) { (void)c;     Value p3_60274 = c[0]; 
return ({ const Value t131363 = p3_60274; ({ const Value t131364[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7064), Value(0.0)}; invoke(t131363, NM(216), SITE(89723), t131364, uint32_t(6)); }); });
}
// still 52095
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value x_60451 = c[0]; Value V3_60452 = c[1]; Value P14_60453 = c[2]; Value s2_60454 = c[3]; 
const Value t131794 = V3_60452; needObject(t131794); Value k_60455 = get(t131794, NM(135), SITE(89972)); Value X_60456 = get(t131794, NM(83), SITE(89973)); Value g_60457 = get(t131794, NM(8), SITE(89974)); Value w_60458 = get(t131794, NM(4), SITE(89975)); Value h4_60459 = get(t131794, NM(182), SITE(89976)); Value B12_60460 = get(V3_60452, NM(88), SITE(89977)); Value R3_60461 = ({ const Value t131795[] = {Value(53.0)}; call(G.rng_1559, undefined, t131795, uint32_t(1)); }); Value p_60462 = ({ const Value t131796[] = {x_60451, k_60455}; construct(G.Pen2_1493, t131796, uint32_t(2)); }); double L3_60463 = (num(w_60458) / num(k_60455)); bool late3_60464 = less(get(s2_60454, NM(102), SITE(89978)), Value(18.0), 1);
Value G16_60465 = ({ const Value t131797 = x_60451; ({ const Value t131798[] = {Value(0.0), Value(0.0), Value(0.0), B12_60460}; invoke(t131797, NM(265), SITE(89979), t131798, uint32_t(4)); }); });
(void)({ const Value t131799 = G16_60465; ({ const Value t131800[] = {Value(0.0), (late3_60464 ? TX(7174) : TX(7175))}; invoke(t131799, NM(43), SITE(89980), t131800, uint32_t(2)); }); });
(void)({ const Value t131801 = G16_60465; ({ const Value t131802[] = {Value(1.0), (late3_60464 ? TX(7176) : TX(7177))}; invoke(t131801, NM(43), SITE(89981), t131802, uint32_t(2)); }); });
(void)({ const Value t131803 = G16_60465; set(x_60451, NM(25), t131803, SITE(89982)); t131803; });
(void)({ const Value t131804 = x_60451; ({ const Value t131805[] = {Value(0.0), Value(0.0), w_60458, B12_60460}; invoke(t131804, NM(44), SITE(89983), t131805, uint32_t(4)); }); });

(void)({ const Value t131806 = p_60462; ({ const Value t131807[] = {Value(0.0), B12_60460, Value(function(w9622, "", 1, {Value(L3_60463), R3_60461, Value(late3_60464)}, 2))}; invoke(t131806, NM(53), SITE(89984), t131807, uint32_t(3)); }); });
(void)(G16_60465 = ({ const Value t131808 = x_60451; ({ const Value t131809[] = {Value(0.0), B12_60460, Value(0.0), h4_60459}; invoke(t131808, NM(265), SITE(89985), t131809, uint32_t(4)); }); }));
(void)({ const Value t131810 = G16_60465; ({ const Value t131811[] = {Value(0.0), f9621(TX(7178), TX(7179), late3_60464)}; invoke(t131810, NM(43), SITE(89986), t131811, uint32_t(2)); }); });
(void)({ const Value t131812 = G16_60465; ({ const Value t131813[] = {Value(1.0), f9621(TX(7180), TX(7181), late3_60464)}; invoke(t131812, NM(43), SITE(89987), t131813, uint32_t(2)); }); });
(void)({ const Value t131814 = G16_60465; set(x_60451, NM(25), t131814, SITE(89988)); t131814; });
(void)({ const Value t131815 = x_60451; ({ const Value t131816[] = {Value(0.0), B12_60460, w_60458, Value((num(h4_60459) - num(B12_60460)))}; invoke(t131815, NM(44), SITE(89989), t131816, uint32_t(4)); }); });
{ double n3_60479 = 0.0;
for (; (n3_60479 < 7.0); (n3_60479 = (n3_60479 + 1.0))) {
{
Value y_60480 = add(B12_60460, Value(({ double t131818 = (num(h4_60459) - num(B12_60460)); (t131818 * Jpow((n3_60479 / 7.0), 1.5)); })));
(void)({ const Value t131819 = TX(7182); set(x_60451, NM(25), t131819, SITE(89990)); t131819; });
(void)({ const Value t131820 = x_60451; ({ const Value t131821[] = {Value(0.0), y_60480, w_60458, Value((2.0 + (n3_60479 * 1.2)))}; invoke(t131820, NM(44), SITE(89991), t131821, uint32_t(4)); }); });
{ double a2_60481 = (num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60481), w_60458, 0); (void)(a2_60481 = ({ double t131822 = a2_60481; (t131822 + ((0.16 + (0.06 * n3_60479)) * num(k_60455))); }))) {
{
double q2_60482 = ((0.05 + (0.022 * n3_60479)) * num(k_60455));
(void)({ const Value t131825 = f9621(({ Value t131824 = listed({TX(7138), TX(4355), TX(7183)}); element(t131824, std::floor((num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7184), late3_60464); set(x_60451, NM(25), t131825, SITE(89992)); t131825; });
(void)({ const Value t131826 = x_60451; invoke(t131826, NM(159), SITE(89993), nullptr, uint32_t(0)); });
(void)({ const Value t131827 = x_60451; ({ const Value t131828[] = {Value(a2_60481), y_60480, Value(q2_60482), Value(M_PI), G.TAU29_1557}; invoke(t131827, NM(175), SITE(89994), t131828, uint32_t(5)); }); });
(void)({ const Value t131829 = x_60451; ({ const Value t131830[] = {Value((a2_60481 + q2_60482)), Value((num(y_60480) - (q2_60482 * 0.25))), Value((q2_60482 * 0.7)), Value(M_PI), G.TAU29_1557}; invoke(t131829, NM(175), SITE(89995), t131830, uint32_t(5)); }); });
(void)({ const Value t131831 = x_60451; invoke(t131831, NM(161), SITE(89996), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// soilWet 53135
Value w9680(const Call& c) { (void)c;     Value w_60772 = c[0]; 
return Value(equal(get(get(w_60772, NM(78), SITE(90414)), NM(49), SITE(90415)), TX(70)));
}
// real 54083
Value w9720(const Call& c) { (void)c;     Value sky2_60921 = c[0]; 
return ({ Obj* t132700 = object(2); copyInto(t132700, sky2_60921); t132700->put(NM(262), ({ Obj* t132701 = object(2); copyInto(t132701, get(sky2_60921, NM(262), SITE(90503))); t132701->put(NM(1622), ({ const Value t132702 = get(get(sky2_60921, NM(262), SITE(90504)), NM(1622), SITE(90505)); !t132702.none() ? t132702 : get(get(sky2_60921, NM(262), SITE(90506)), NM(327), SITE(90507)); })); Value{t132701}; })); Value{t132700}; });
}
// leaf4 59300
Value f9807(double e_61417, double len2_61418, Value col_61419, Value X_61407, Value Y_61408, Value P14_61401) { 
double u_61420 = (M_PI * e_61417); Value up6_61421 = Value(array()); Value lo_61422 = Value(array());
{ double k_61423 = 0.0;
for (; (k_61423 <= 6.0); (k_61423 = (k_61423 + 1.0))) {
{
double v_61424 = (k_61423 / 6.0); Value x_61425 = add(X_61407, Value(((std::cos(u_61420) * len2_61418) * v_61424))); double y_61426 = (num(add(Y_61408, Value((((std::sin(u_61420) * len2_61418) * v_61424) * 0.92)))) - ((0.95 * v_61424) * v_61424)); double w_61427 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61424 * 0.9))))), 0.7));
(void)({ const Value t133708 = up6_61421; ({ const Value t133709[] = {listed({x_61425, Value((y_61426 + (w_61427 * 0.45)))})}; invoke(t133708, NM(2), SITE(91185), t133709, uint32_t(1)); }); });
(void)({ const Value t133710 = lo_61422; ({ const Value t133711[] = {listed({x_61425, Value((y_61426 - (w_61427 * 0.75)))})}; invoke(t133710, NM(974), SITE(91186), t133711, uint32_t(1)); }); });
}
} }
(void)({ const Value t133712 = P14_61401; ({ const Value t133713[] = {({ Arr* t133714 = array(2); spread(t133714, up6_61421); spread(t133714, lo_61422); Value{t133714}; }), ({ const Value t133715 = get(P14_61401, NM(988), SITE(91187)); ({ const Value t133716[] = {col_61419, Value(0.35)}; invoke(t133715, NM(281), SITE(91188), t133716, uint32_t(2)); }); }), Value(false)}; invoke(t133712, NM(245), SITE(91189), t133713, uint32_t(3)); }); });
return undefined;
}
// terrace2 60122
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K_61955 = c[0]; Value l_61956 = c[1]; Value T4_61957 = c[2]; 
for (Walk t135213(l_61956); t135213.next();) { Value p_61958 = t135213.now();
{
Value h4_61959 = Value(function(w9875, "h4", 1, {T4_61957, p_61958}, 2)); Value P14_61960 = f126(K_61955, made(SHAPE(33), {get(p_61958, NM(7), SITE(92096)), add(get(p_61958, NM(8), SITE(92097)), Value(1.0)), get(T4_61957, NM(235), SITE(92098)), ({ const Value t135214[] = {K_61955, get(T4_61957, NM(108), SITE(92099))}; call(G.matAt2_1783, undefined, t135214, uint32_t(2)); }), get(T4_61957, NM(239), SITE(92100)), h4_61959}), undefined);
if (less(f9875(Value(1.0), T4_61957, p_61958), Value(0.17), 0)) {
{
{ double e_61963 = 0.0;
for (; (e_61963 < 3.0); (e_61963 = (e_61963 + 1.0))) {
(void)({ const Value t135216 = P14_61960; ({ const Value t135217[] = {Value(((-4.0) + (e_61963 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9875(Value((20.0 + e_61963)), T4_61957, p_61958))))), (less(f9875(Value(2.0), T4_61957, p_61958), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135218 = e_61963; add(Value(t135218), get(p_61958, NM(110), SITE(92101))); }))) & i32(7.0)))}; invoke(t135216, NM(261), SITE(92102), t135217, uint32_t(5)); }); });
} }
continue;
}
}
double w_61961 = (9.5 + (4.5 * num(f9875(Value(3.0), T4_61957, p_61958))));
(void)({ double t135223 = ({ Value t135219 = get(p_61958, NM(7), SITE(92103)); (num(t135219) - ((w_61961 / 2.0) * num(get(T4_61957, NM(235), SITE(92104))))); }); Value t135224 = add(get(p_61958, NM(8), SITE(92105)), Value(1.0)); Value t135225 = get(T4_61957, NM(235), SITE(92106)); f231(K_61955, Value(t135223), t135224, t135225, made(SHAPE(1250), {Value(w_61961), Value((1.0 + double(i32((num(f9875(Value(4.0), T4_61957, p_61958)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135221 = ({ double t135220 = (num(get(T4_61957, NM(236), SITE(92107))) * 13.0); (t135220 + (num(get(p_61958, NM(110), SITE(92108))) * 5.0)); }); add(Value(t135221), get(T4_61957, NM(108), SITE(92109))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9875(Value(5.0), T4_61957, p_61958), Value(0.74), 0)), ({ const Value t135222[] = {K_61955, get(T4_61957, NM(108), SITE(92110))}; call(G.matAt2_1783, undefined, t135222, uint32_t(2)); }), get(T4_61957, NM(239), SITE(92111))})); });
if (less(f9875(Value(6.0), T4_61957, p_61958), Value(0.4), 0)) {
(void)({ const Value t135226 = P14_61960; ({ const Value t135227[] = {Value(((w_61961 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9875(Value(7.0), T4_61957, p_61958))))), TX(105), Value(double(i32(num(get(p_61958, NM(110), SITE(92112)))) & i32(7.0)))}; invoke(t135226, NM(261), SITE(92113), t135227, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lago 60502
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62158 = c[0]; Value X_62159 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135807[] = {sd_62158, Value(1421.0), Value((num(X_62159) / 3400.0))}; call(G.noise_225, undefined, t135807, uint32_t(3)); })))));
}
// vineyards 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value X_62186 = c[0]; Value z_62187 = c[1]; Value base10_62188 = c[2]; Value k_62189 = c[3]; Value sd_62190 = c[4]; Value w_62191 = c[5]; 
Value V3_62192 = get(G.LEVEL3_1813, NM(2975), SITE(92468)); Value B12_62193 = ({ const Value t135831[] = {w_62191, X_62186}; call(G.far2_475, undefined, t135831, uint32_t(2)); }); Value R3_62194 = ({ const Value t135832[] = {sd_62190, add(Value(1430.0), k_62189), Value((num(X_62186) / ((num(z_62187) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135832, uint32_t(3)); }); Value q2_62195 = ({ const Value t135833[] = {sd_62190, add(Value(1440.0), k_62189), Value((num(X_62186) / ((num(z_62187) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t135833, uint32_t(3)); });
if (less(z_62187, Value(62.0), 0)) {
return Value(({ double t135835 = ({ Value t135834 = add(V3_62192, Value(2.0)); Jmax(num(t135834), (num(base10_62188) - 3.0)); }); (t135835 + (0.4 * num(q2_62195))); }));
}
if (less(z_62187, Value(80.0), 0)) {
return Value(({ double t135837 = ({ Value t135836 = add(V3_62192, Value(1.6)); Jmax(num(t135836), (num(base10_62188) - 5.0)); }); (t135837 + (0.4 * num(q2_62195))); }));
}
if (less(z_62187, B12_62193, 0)) {
return Value((num(V3_62192) - 3.0));
}
double d_62196 = (num(z_62187) - Jmax(80.0, num(B12_62193)));
return ({ Value t135839 = ({ Value t135838 = add(V3_62192, Value(4.0)); add(t135838, Value(((1.0 - std::exp(((-d_62196) / 900.0))) * (205.0 + (60.0 * num(R3_62194)))))); }); add(t135839, Value(((1.4 + (num(z_62187) * 0.008)) * num(q2_62195)))); });
}
// flagthrower 61385
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62602 = c[0]; Value q2_62603 = c[1]; Value T4_62604 = c[2]; 
if (!truthy(({ const Value t136603[] = {K_62602}; call(G.out4_1853, undefined, t136603, uint32_t(1)); }))) {
return undefined;
}
double u_62605 = (Jmod(num(get(K_62602, NM(123), SITE(92976))), 4.2) / 4.2); double up6_62606 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62605 * 1.3)) * M_PI))))); double t_62607 = (num(get(K_62602, NM(123), SITE(92977))) * 7.0); Value P14_62608 = f126(K_62602, T4_62604, undefined); double s2_62609 = 0.6;
(void)({ const Value t136604[] = {K_62602, q2_62603, Value(0.0), made(SHAPE(1605), {TX(959), Value(1.0), TX(6616), TX(7371)})}; call(G.one3_1856, undefined, t136604, uint32_t(4)); });

(void)({ const Value t136605 = P14_62608; ({ const Value t136606[] = {listed({f10027((-s2_62609), (-s2_62609), t_62607, up6_62606), f10027(s2_62609, (-s2_62609), t_62607, up6_62606), f10027(s2_62609, s2_62609, t_62607, up6_62606), f10027((-s2_62609), s2_62609, t_62607, up6_62606)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136605, NM(245), SITE(92978), t136606, uint32_t(2)); }); });
(void)({ const Value t136607 = P14_62608; ({ const Value t136608[] = {listed({f10027((-0.13), (-0.4), t_62607, up6_62606), f10027(0.13, (-0.4), t_62607, up6_62606), f10027(0.13, 0.4, t_62607, up6_62606), f10027((-0.13), 0.4, t_62607, up6_62606)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136607, NM(245), SITE(92979), t136608, uint32_t(3)); }); });
(void)({ const Value t136609 = P14_62608; ({ const Value t136610[] = {listed({f10027((-0.4), (-0.13), t_62607, up6_62606), f10027(0.4, (-0.13), t_62607, up6_62606), f10027(0.4, 0.13, t_62607, up6_62606), f10027((-0.4), 0.13, t_62607, up6_62606)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136609, NM(245), SITE(92980), t136610, uint32_t(3)); }); });
{ double e_62613 = 0.0;
for (; (e_62613 < 4.0); (e_62613 = (e_62613 + 1.0))) {
(void)({ const Value t136612[] = {K_62602, q2_62603, Value((4.0 + e_62613)), made(SHAPE(183), {Value((-1.0))}), Value((e_62613 + 1.0))}; call(G.one3_1856, undefined, t136612, uint32_t(5)); });
} }
return undefined;
}
// cypress 61889
Value w10069(const Call& c) { (void)c;     Value set7_62779 = c[0]; Value h4_62780 = c[1]; Value S37_62781 = c[2]; 
return ({ const Value t136946[] = {Value(4.0), Value(function(w10070, "", 1, {h4_62780}, 2))}; call(set7_62779, undefined, t136946, uint32_t(2)); });
}
// disc 62082
Value w10096(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value m3_62849 = c.fn->held_()[3]; const Value ink_62850 = c.fn->held_()[4]; const Value x_62847 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value a2_62873 = c[0]; Value b_62874 = c[1]; Value r_62875 = c[2]; Value f3_62876 = c[3]; Value s2_62877 = c[4]; 
(void)({ const Value t137190 = c2_62852; invoke(t137190, NM(159), SITE(93334), nullptr, uint32_t(0)); });
(void)({ const Value t137191 = c2_62852; ({ const Value t137192[] = {f10091(a2_62873, x_62847, m3_62849, dir_62851), Value(f10092(b_62874, y_62848, m3_62849)), Value((num(r_62875) * num(m3_62849))), Value(0.0), Value(G.TAU34_1881)}; invoke(t137191, NM(175), SITE(93335), t137192, uint32_t(5)); }); });
if (truthy(f3_62876)) {
{
(void)({ const Value t137193 = f3_62876; set(c2_62852, NM(25), t137193, SITE(93336)); t137193; });
(void)({ const Value t137194 = c2_62852; invoke(t137194, NM(161), SITE(93337), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62877)) {
{
(void)({ const Value t137195 = ink_62850; set(c2_62852, NM(158), t137195, SITE(93338)); t137195; });
(void)({ const Value t137196 = c2_62852; invoke(t137196, NM(163), SITE(93339), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wagons 63556
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63669 = c[0]; Value q2_63670 = c[1]; Value T4_63671 = c[2]; 
{ double j_63672 = 0.0;
for (; (j_63672 < 3.0); (j_63672 = (j_63672 + 1.0))) {
{
Value X_63673 = ({ Value t139551 = ({ Value t139550 = get(q2_63670, NM(77), SITE(94819)); add(t139550, Value((j_63672 * 9.0))); }); add(t139551, Value((3.0 * std::sin((num(get(K_63669, NM(123), SITE(94820))) * 0.01))))); }); const Value t139554 = listOf(({ const Value t139552 = T4_63671; ({ const Value t139553[] = {X_63673}; invoke(t139552, NM(53), SITE(94821), t139553, uint32_t(1)); }); })); Value x_63674 = element(t139554, 0.0); Value y_63675 = element(t139554, 1.0); Value P14_63676 = ({ const Value t139555[] = {K_63669, x_63674, y_63675, get(T4_63671, NM(235), SITE(94822)), get(T4_63671, NM(239), SITE(94823))}; call(G.pen4_1889, undefined, t139555, uint32_t(5)); });
(void)({ const Value t139556 = P14_63676; ({ const Value t139557[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139558 = T4_63671; ({ const Value t139559[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139558, NM(161), SITE(94824), t139559, uint32_t(1)); }); })}; invoke(t139556, NM(245), SITE(94825), t139557, uint32_t(2)); }); });
(void)({ const Value t139560 = P14_63676; ({ const Value t139561[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139562 = T4_63671; ({ const Value t139563[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139562, NM(161), SITE(94826), t139563, uint32_t(1)); }); })}; invoke(t139560, NM(245), SITE(94827), t139561, uint32_t(2)); }); });
(void)({ const Value t139564 = P14_63676; ({ const Value t139565[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139566 = K_63669; ({ const Value t139567[] = {G.BLACK8_1884, Value(0.25)}; invoke(t139566, NM(233), SITE(94828), t139567, uint32_t(2)); }); }), Value(0.8)}; invoke(t139564, NM(246), SITE(94829), t139565, uint32_t(3)); }); });
for (Walk t139568(listed({Value((-1.3)), Value(1.2)})); t139568.next();) { Value a2_63677 = t139568.now();
{
(void)({ const Value t139569 = P14_63676; ({ const Value t139570[] = {a2_63677, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139569, NM(231), SITE(94830), t139570, uint32_t(5)); }); });
(void)({ const Value t139571 = P14_63676; ({ const Value t139572[] = {({ const Value t139573 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139574[] = {Value(function(w10229, "", 1, {a2_63677}, 2))}; invoke(t139573, NM(16), SITE(94831), t139574, uint32_t(1)); }); }), get(T4_63671, NM(239), SITE(94832)), Value(0.7)}; invoke(t139571, NM(246), SITE(94833), t139572, uint32_t(3)); }); });
}
}
(void)({ const Value t139575 = K_63669; ({ const Value t139576[] = {TX(977), add(X_63673, Value(3.9)), get(q2_63670, NM(108), SITE(94834)), made(SHAPE(1621), {Value(1.0), Value((truthy(j_63672) ? 1.0 : 0.0)), TX(7441), TX(570), ({ Value t139577 = get(K_63669, NM(123), SITE(94835)); add(t139577, Value(j_63672)); })})}; invoke(t139575, NM(946), SITE(94836), t139576, uint32_t(4)); }); });
(void)({ const Value t139578 = P14_63676; ({ const Value t139579[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139580 = T4_63671; ({ const Value t139581[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139580, NM(161), SITE(94837), t139581, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63671, NM(235), SITE(94838))))))}; invoke(t139578, NM(246), SITE(94839), t139579, uint32_t(3)); }); });
}
} }
(void)({ const Value t139582 = K_63669; ({ const Value t139583[] = {Value((num(get(q2_63670, NM(77), SITE(94840))) - 4.0)), Value((num(get(q2_63670, NM(108), SITE(94841))) - 1.0)), ({ Obj* t139584 = object(2); copyInto(t139584, ({ const Value t139585[] = {K_63669, Value(Jmod(num(get(q2_63670, NM(110), SITE(94842))), 50.0))}; call(G.cowboy_1928, undefined, t139585, uint32_t(2)); })); t139584->put(NM(113), TX(959)); Value{t139584}; })}; invoke(t139582, NM(125), SITE(94843), t139583, uint32_t(3)); }); });
return undefined;
}
// blob 63885
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63840 = c[0]; Value x_63841 = c[1]; Value y_63842 = c[2]; Value rx_63843 = c[3]; Value ry_63844 = c[4]; Value t139856 = c[5]; if (t139856.undef()) t139856 = Value(11.0); Value n3_63845 = t139856; Value t139857 = c[6]; if (t139857.undef()) t139857 = Value(0.84); Value k0_63846 = t139857; 
Value l_63847 = Value(array());
{ double e_63848 = 0.0;
for (; less(Value(e_63848), n3_63845, 0); (e_63848 = (e_63848 + 1.0))) {
{
double a2_63849 = ({ double t139859 = (e_63848 / num(n3_63845)); (t139859 * G.TAU7_390); }); double r_63850 = ({ Value t139861 = (truthy(double(i32(e_63848) & i32(1.0))) ? k0_63846 : Value(1.06)); (num(t139861) * (0.92 + (0.16 * num(({ const Value t139860[] = {s2_63840, Value(e_63848), n3_63845}; call(G.hash_224, undefined, t139860, uint32_t(3)); }))))); });
(void)({ const Value t139862 = l_63847; ({ const Value t139863[] = {listed({add(x_63841, Value(((std::cos(a2_63849) * num(rx_63843)) * r_63850))), add(y_63842, Value(((std::sin(a2_63849) * num(ry_63844)) * r_63850)))})}; invoke(t139862, NM(2), SITE(94984), t139863, uint32_t(1)); }); });
}
} }
return l_63847;
}
// people3 65692
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value K_64184 = c[0]; Value i_64185 = c[1]; Value z_64186 = c[2]; Value l_64187 = c[3]; 
if (!truthy(({ const Value t140337[] = {K_64184}; call(G.day6_2040, undefined, t140337, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140338 = l_64187; ({ const Value t140339[] = {Value(function(w10375, "", 2, {K_64184, i_64185, z_64186}, 2))}; invoke(t140338, NM(21), SITE(95253), t140339, uint32_t(1)); }); });
return undefined;
}
// function 65986
Value w10412(const Call& c) { (void)c;   const Value c2_64420 = c.fn->held_()[0]; const Value P14_64419 = c.fn->held_()[1];  Value p_64426 = c[0]; 
return ({ const Value t140945 = c2_64420; ({ const Value t140946[] = {({ const Value t140947 = P14_64419; ({ const Value t140948[] = {element(p_64426, 0.0)}; invoke(t140947, NM(83), SITE(95593), t140948, uint32_t(1)); }); }), ({ const Value t140949 = P14_64419; ({ const Value t140950[] = {element(p_64426, 1.0)}; invoke(t140949, NM(241), SITE(95594), t140950, uint32_t(1)); }); })}; invoke(t140945, NM(165), SITE(95595), t140946, uint32_t(2)); }); });
}
// castlepark 66186
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64550 = c[0]; Value i_64551 = c[1]; Value T4_64552 = c[2]; 
Value P14_64553 = ({ const Value t141287[] = {K_64550, T4_64552}; call(G.kit3_2039, undefined, t141287, uint32_t(2)); }); Value W8_64554 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t141288 = P14_64553; ({ const Value t141289[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_64554}; invoke(t141288, NM(82), SITE(95801), t141289, uint32_t(5)); }); });
(void)({ const Value t141290 = P14_64553; ({ const Value t141291[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_64551, NM(106), SITE(95802))}; invoke(t141290, NM(254), SITE(95803), t141291, uint32_t(9)); }); });
for (Walk t141292(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t141292.next();) { const Value t141293 = listOf(t141292.now()); Value a2_64559 = element(t141293, 0.0); Value w_64560 = element(t141293, 1.0); Value h4_64561 = element(t141293, 2.0); Value q2_64562 = element(t141293, 3.0);
{
(void)({ const Value t141294 = P14_64553; ({ const Value t141295[] = {a2_64559, Value((-20.0)), w_64560, add(h4_64561, Value(20.0)), W8_64554}; invoke(t141294, NM(82), SITE(95804), t141295, uint32_t(5)); }); });
(void)({ const Value t141296 = P14_64553; ({ const Value t141297[] = {add(a2_64559, Value((num(w_64560) * 0.66))), Value(0.0), Value((num(w_64560) * 0.34)), h4_64561, Value(0.14)}; invoke(t141296, NM(251), SITE(95805), t141297, uint32_t(5)); }); });
(void)({ const Value t141298 = P14_64553; ({ const Value t141299[] = {add(a2_64559, Value((num(w_64560) * 0.3))), Value((num(h4_64561) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_64560) * 0.4)), Value(4.0), add(get(i_64551, NM(106), SITE(95806)), a2_64559), made(SHAPE(427), {Value(1.0)})}; invoke(t141298, NM(254), SITE(95807), t141299, uint32_t(10)); }); });
(void)({ const Value t141300 = P14_64553; ({ const Value t141301[] = {Value((num(a2_64559) - 0.7)), Value((num(h4_64561) - 1.4)), add(w_64560, Value(1.4)), Value(1.6), W8_64554}; invoke(t141300, NM(82), SITE(95808), t141301, uint32_t(5)); }); });
(void)({ const Value t141302 = P14_64553; ({ const Value t141303[] = {listed({listed({Value((num(a2_64559) - 1.0)), h4_64561}), listed({add(a2_64559, Value((num(w_64560) / 2.0))), add(h4_64561, Value(17.0))}), listed({add(add(a2_64559, w_64560), Value(1.0)), h4_64561})}), q2_64562}; invoke(t141302, NM(245), SITE(95809), t141303, uint32_t(2)); }); });
(void)({ const Value t141304 = P14_64553; ({ const Value t141305[] = {listed({listed({a2_64559, Value(0.0)}), listed({a2_64559, h4_64561}), listed({add(a2_64559, w_64560), h4_64561}), listed({add(a2_64559, w_64560), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t141304, NM(252), SITE(95810), t141305, uint32_t(3)); }); });
}
}
Value l_64556 = Value(array()); Value s2_64557 = Value(array());
{ double a2_64564 = (-64.0);
for (; (a2_64564 <= 64.0); (void)(a2_64564 = (a2_64564 + 2.0))) {
(void)({ const Value t141307 = l_64556; ({ const Value t141308[] = {listed({Value(a2_64564), Value(f10430(a2_64564))})}; invoke(t141307, NM(2), SITE(95811), t141308, uint32_t(1)); }); });
} }
{ double a2_64565 = (-64.0);
for (; (a2_64565 <= 64.0); (void)(a2_64565 = (a2_64565 + 6.0))) {
(void)({ const Value t141310 = s2_64557; ({ const Value t141311[] = {listed({listed({Value(a2_64565), Value((-10.0))}), listed({Value(a2_64565), Value(f10430(a2_64565))})})}; invoke(t141310, NM(2), SITE(95812), t141311, uint32_t(1)); }); });
} }
(void)({ const Value t141312 = P14_64553; ({ const Value t141313[] = {s2_64557, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t141312, NM(246), SITE(95813), t141313, uint32_t(3)); }); });
(void)({ const Value t141314 = P14_64553; ({ const Value t141315[] = {listed({l_64556}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_64553, NM(235), SITE(95814))))))}; invoke(t141314, NM(246), SITE(95815), t141315, uint32_t(3)); }); });
Value X_64558 = ({ const Value t141316[] = {K_64550, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_398, undefined, t141316, uint32_t(5)); });
{ double e_64566 = 0.0;
for (; (e_64566 < 5.0); (e_64566 = (e_64566 + 1.0))) {
{
double a2_64567 = (num(X_64558) - (e_64566 * 2.6));
if ((std::fabs(a2_64567) < 63.0)) {
(void)({ const Value t141318 = P14_64553; ({ const Value t141319[] = {Value(a2_64567), Value((f10430(a2_64567) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t141318, NM(82), SITE(95816), t141319, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// mudspires 66916
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64964 = c[0]; Value i_64965 = c[1]; Value T4_64966 = c[2]; 
Value P14_64967 = ({ const Value t142528[] = {K_64964, T4_64966}; call(G.kit3_2039, undefined, t142528, uint32_t(2)); }); Value s2_64968 = get(i_64965, NM(106), SITE(96555));
for (Walk t142529(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142529.next();) { const Value t142530 = listOf(t142529.now()); Value a2_64969 = element(t142530, 0.0); Value h4_64970 = element(t142530, 1.0); Value w_64971 = element(t142530, 2.0); Value e_64972 = element(t142530, 3.0);
{
Value l_64973 = listed({listed({Value((num(a2_64969) - (num(w_64971) * 0.72))), Value((-2.0))})}); Value c2_64974 = get(K_64964, NM(128), SITE(96556)); double n3_64975 = 7.0; double q0_64976 = (((num(({ const Value t142531[] = {s2_64968, e_64972}; call(G.hash_224, undefined, t142531, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64971));
{ double q2_64978 = 0.0;
for (; (q2_64978 <= n3_64975); (q2_64978 = (q2_64978 + 1.0))) {
(void)({ const Value t142533 = l_64973; ({ const Value t142534[] = {listed({Value(({ Value t142537 = add(a2_64969, Value(((q0_64976 * q2_64978) / n3_64975))); (num(t142537) - ({ double t142536 = (num(w_64971) * (0.62 - (0.55 * Jpow((q2_64978 / n3_64975), 1.25)))); (t142536 * (0.93 + (0.16 * num(({ const Value t142535[] = {s2_64968, e_64972, Value(q2_64978)}; call(G.hash_224, undefined, t142535, uint32_t(3)); }))))); })); })), Value((num(h4_64970) * (q2_64978 / n3_64975)))})}; invoke(t142533, NM(2), SITE(96557), t142534, uint32_t(1)); }); });
} }
{ double q2_64979 = n3_64975;
for (; (q2_64979 >= 0.0); (q2_64979 = (q2_64979 - 1.0))) {
(void)({ const Value t142539 = l_64973; ({ const Value t142540[] = {listed({({ Value t142543 = add(a2_64969, Value(((q0_64976 * q2_64979) / n3_64975))); add(t142543, Value(({ double t142542 = (num(w_64971) * (0.62 - (0.55 * Jpow((q2_64979 / n3_64975), 1.25)))); (t142542 * (0.93 + (0.16 * num(({ const Value t142541[] = {s2_64968, e_64972, Value((q2_64979 + 20.0))}; call(G.hash_224, undefined, t142541, uint32_t(3)); }))))); }))); }), Value(({ double t142545 = (num(h4_64970) * (q2_64979 / n3_64975)); (t142545 * (0.97 + (0.05 * num(({ const Value t142544[] = {s2_64968, Value(q2_64979)}; call(G.hash_224, undefined, t142544, uint32_t(2)); }))))); }))})}; invoke(t142539, NM(2), SITE(96558), t142540, uint32_t(1)); }); });
} }
(void)({ const Value t142546 = l_64973; ({ const Value t142547[] = {listed({add(a2_64969, Value((num(w_64971) * 0.72))), Value((-2.0))})}; invoke(t142546, NM(2), SITE(96559), t142547, uint32_t(1)); }); });
(void)({ const Value t142548 = P14_64967; ({ const Value t142549[] = {l_64973, ({ const Value t142550 = K_64964; ({ const Value t142551[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142550, NM(281), SITE(96560), t142551, uint32_t(2)); }); })}; invoke(t142548, NM(245), SITE(96561), t142549, uint32_t(2)); }); });
(void)({ const Value t142552 = c2_64974; invoke(t142552, NM(31), SITE(96562), nullptr, uint32_t(0)); });
(void)({ const Value t142553 = P14_64967; ({ const Value t142554[] = {l_64973}; invoke(t142553, NM(244), SITE(96563), t142554, uint32_t(1)); }); });
(void)({ const Value t142555 = c2_64974; invoke(t142555, NM(290), SITE(96564), nullptr, uint32_t(0)); });
{ double q2_64980 = 0.0;
for (; (q2_64980 < 5.0); (q2_64980 = (q2_64980 + 1.0))) {
{
double y_64981 = (num(h4_64970) * ({ double t142558 = (q2_64980 * 0.19); (t142558 + (0.07 * num(({ const Value t142557[] = {s2_64968, Value(q2_64980)}; call(G.hash_224, undefined, t142557, uint32_t(2)); })))); })); double y2_64982 = (y_64981 + (num(h4_64970) * (0.04 + (0.07 * num(({ const Value t142559[] = {s2_64968, e_64972, Value((q2_64980 + 40.0))}; call(G.hash_224, undefined, t142559, uint32_t(3)); }))))));
(void)({ const Value t142560 = P14_64967; ({ const Value t142561[] = {listed({listed({Value((num(a2_64969) - num(w_64971))), Value(y_64981)}), listed({Value((num(a2_64969) - (num(w_64971) * 0.2))), Value((y_64981 + 0.3))}), listed({add(a2_64969, Value((num(w_64971) * 0.3))), Value((y_64981 - 0.2))}), listed({add(a2_64969, w_64971), Value((y_64981 + 0.2))}), listed({add(a2_64969, w_64971), Value(y2_64982)}), listed({a2_64969, Value((y2_64982 + 0.4))}), listed({Value((num(a2_64969) - num(w_64971))), Value(y2_64982)})}), ({ const Value t142562 = K_64964; ({ const Value t142563[] = {({ const Value t142564 = get(K_64964, NM(171), SITE(96565)); ({ const Value t142565[] = {({ Value t142566 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142566, double(i32(num(add(Value(q2_64980), e_64972))) & i32(3.0))); })}; invoke(t142564, NM(267), SITE(96566), t142565, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64964, NM(171), SITE(96567)), NM(263), SITE(96568)))))))}; invoke(t142562, NM(233), SITE(96569), t142563, uint32_t(2)); }); }), Value(false)}; invoke(t142560, NM(245), SITE(96570), t142561, uint32_t(3)); }); });
}
} }
(void)({ const Value t142567 = P14_64967; ({ const Value t142568[] = {listed({listed({add(add(a2_64969, Value((num(w_64971) * 0.06))), Value(q0_64976)), Value((num(h4_64970) * 1.1))}), listed({add(a2_64969, w_64971), Value((num(h4_64970) * 1.1))}), listed({add(a2_64969, w_64971), Value((-2.0))}), listed({add(a2_64969, Value((num(w_64971) * 0.16))), Value((-2.0))}), listed({add(a2_64969, Value((num(w_64971) * 0.22))), Value((num(h4_64970) * 0.3))})}), Value(0.15)}; invoke(t142567, NM(250), SITE(96571), t142568, uint32_t(2)); }); });
(void)({ const Value t142569 = c2_64974; invoke(t142569, NM(38), SITE(96572), nullptr, uint32_t(0)); });
Value p_64977 = Value(array());
{ double q2_64983 = 0.0;
for (; (q2_64983 < 6.0); (q2_64983 = (q2_64983 + 1.0))) {
{
double u_64984 = ({ double t142572 = ((q2_64983 - 2.5) / 3.0); (t142572 + (0.2 * (num(({ const Value t142571[] = {s2_64968, e_64972, Value((q2_64983 + 60.0))}; call(G.hash_224, undefined, t142571, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142573 = p_64977; ({ const Value t142574[] = {listed({listed({({ Value t142575 = add(a2_64969, Value(q0_64976)); add(t142575, Value(((u_64984 * num(w_64971)) * 0.06))); }), Value((num(h4_64970) * 0.88))}), listed({({ Value t142576 = add(a2_64969, Value((q0_64976 * 0.5))); add(t142576, Value(((u_64984 * num(w_64971)) * 0.32))); }), Value((num(h4_64970) * 0.44))}), listed({add(a2_64969, Value(((u_64984 * num(w_64971)) * 0.55))), Value(0.0)})})}; invoke(t142573, NM(2), SITE(96573), t142574, uint32_t(1)); }); });
}
} }
(void)({ const Value t142577 = P14_64967; ({ const Value t142578[] = {p_64977, ({ const Value t142579 = K_64964; ({ const Value t142580[] = {get(get(K_64964, NM(171), SITE(96574)), NM(78), SITE(96575)), Value(0.24)}; invoke(t142579, NM(233), SITE(96576), t142580, uint32_t(2)); }); }), Value(0.8)}; invoke(t142577, NM(246), SITE(96577), t142578, uint32_t(3)); }); });
if ((equal(e_64972, Value(2.0)) || equal(e_64972, Value(1.0)))) {
(void)({ const Value t142581[] = {K_64964, P14_64967, add(a2_64969, Value(q0_64976)), Value((num(h4_64970) - 0.5)), Value((num(w_64971) * 0.16)), Value((num(h4_64970) * 0.1)), add(s2_64968, e_64972), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2050, undefined, t142581, uint32_t(8)); });
}
}
}
return undefined;
}
// snowy6 67188
Value w10523(const Call& c) { (void)c;     Value K_65131 = c[0]; 
return Value(less(get(K_65131, NM(332), SITE(96864)), Value(0.4), 1));
}
// balestack 68280
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65857 = c[0]; Value q2_65858 = c[1]; Value T4_65859 = c[2]; 
Value P14_65860 = f126(K_65857, T4_65859, undefined); double n3_65861 = 5.0;
(void)({ const Value t144718 = T4_65859; ({ const Value t144719[] = {get(T4_65859, NM(7), SITE(97938)), get(T4_65859, NM(8), SITE(97939)), Value(4.0)}; invoke(t144718, NM(315), SITE(97940), t144719, uint32_t(3)); }); });
{ double r_65862 = 0.0;
for (; (r_65862 < 3.0); (r_65862 = (r_65862 + 1.0))) {
{ double e_65863 = 0.0;
for (; ({ double t144722 = e_65863; (t144722 < (n3_65861 - r_65862)); }); (e_65863 = (e_65863 + 1.0))) {
(void)({ const Value t144723 = P14_65860; ({ const Value t144724[] = {Value(({ double t144725 = ((-4.0) + (e_65863 * 1.62)); (t144725 + (r_65862 * 0.8)); })), Value((r_65862 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144726 = r_65862; (t144726 + e_65863); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144723, NM(82), SITE(97941), t144724, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144727[] = {K_65857}; call(G.snowy6_2063, undefined, t144727, uint32_t(1)); }))) {
(void)({ const Value t144728 = P14_65860; ({ const Value t144729[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144730 = get(K_65857, NM(171), SITE(97942)); ({ const Value t144731[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144730, NM(267), SITE(97943), t144731, uint32_t(1)); }); }), Value(false)}; invoke(t144728, NM(245), SITE(97944), t144729, uint32_t(3)); }); });
}
return undefined;
}
// tailor 70663
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_67146 = c[0]; Value q2_67147 = c[1]; Value T4_67148 = c[2]; 
Value P14_67149 = ({ const Value t147592[] = {K_67146, q2_67147, T4_67148}; call(G.straight2_2158, undefined, t147592, uint32_t(3)); });
(void)({ const Value t147593[] = {K_67146, P14_67149, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147594 = T4_67148; ({ const Value t147595[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147594, NM(161), SITE(99586), t147595, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147593, uint32_t(6)); });
(void)({ const Value t147596 = P14_67149; ({ const Value t147597[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67148, NM(239), SITE(99587)), Value(0.9)}; invoke(t147596, NM(246), SITE(99588), t147597, uint32_t(3)); }); });
{ Box* e_67150 = box(Value(0.0));
for (bool t147598 = false;; t147598 = true) { if (t147598) { e_67150 = box(e_67150->v); (e_67150->v = Value((num(e_67150->v) + 1.0)));
 } if (!less(e_67150->v, Value(4.0), 0)) break;
{
double a2_67151 = ((-1.5) + (num(e_67150->v) * 0.8)); Value col_67152 = ({ const Value t147599 = T4_67148; ({ const Value t147600[] = {({ const Value t147601 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147602[] = {Value(function(w10918, "", 1, {q2_67147, Value(reinterpret_cast<uint64_t>(e_67150), 0)}, 2))}; invoke(t147601, NM(16), SITE(99589), t147602, uint32_t(1)); }); })}; invoke(t147599, NM(161), SITE(99590), t147600, uint32_t(1)); }); });
(void)({ const Value t147603 = P14_67149; ({ const Value t147604[] = {listed({listed({Value(a2_67151), Value(1.84)}), listed({Value((a2_67151 - 0.12)), Value(1.6)}), listed({Value((a2_67151 + 0.02)), Value(1.55)}), listed({Value((a2_67151 - 0.08)), Value(0.95)}), listed({Value((a2_67151 + 0.5)), Value(0.95)}), listed({Value((a2_67151 + 0.4)), Value(1.55)}), listed({Value((a2_67151 + 0.54)), Value(1.6)}), listed({Value((a2_67151 + 0.42)), Value(1.84)})}), col_67152}; invoke(t147603, NM(245), SITE(99591), t147604, uint32_t(2)); }); });
}
} }
(void)({ const Value t147605[] = {K_67146, P14_67149, T4_67148, Value(0.5), Value(1.2), ({ const Value t147606 = T4_67148; ({ const Value t147607[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147606, NM(161), SITE(99592), t147607, uint32_t(1)); }); })}; call(G.table6_2167, undefined, t147605, uint32_t(6)); });
(void)({ const Value t147608 = P14_67149; ({ const Value t147609[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147610 = T4_67148; ({ const Value t147611[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147610, NM(161), SITE(99593), t147611, uint32_t(1)); }); })}; invoke(t147608, NM(245), SITE(99594), t147609, uint32_t(2)); }); });
(void)({ const Value t147612 = P14_67149; ({ const Value t147613[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147614 = T4_67148; ({ const Value t147615[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147614, NM(161), SITE(99595), t147615, uint32_t(1)); }); }), Value(true)}; invoke(t147612, NM(231), SITE(99596), t147613, uint32_t(5)); }); });
(void)({ const Value t147616 = K_67146; ({ const Value t147617[] = {Value((num(get(q2_67147, NM(77), SITE(99597))) - 0.5)), get(q2_67147, NM(108), SITE(99598)), ({ Obj* t147618 = object(3); copyInto(t147618, ({ const Value t147619 = K_67146; ({ const Value t147620[] = {get(q2_67147, NM(110), SITE(99599))}; invoke(t147619, NM(353), SITE(99600), t147620, uint32_t(1)); }); })); t147618->put(NM(113), TX(866)); t147618->put(NM(538), TX(1044)); Value{t147618}; })}; invoke(t147616, NM(125), SITE(99601), t147617, uint32_t(3)); }); });
return undefined;
}
// function 70930
Value w10947(const Call& c) { (void)c;   const Value K_67310 = c.fn->held_()[0]; const Value i_67311 = c.fn->held_()[1]; const Value P14_67313 = c.fn->held_()[2]; const double top2_67316 = num(c.fn->held_()[3]); const double k_67314 = num(c.fn->held_()[4]);   
(void)({ const Value t148052 = K_67310; ({ const Value t148053[] = {TX(1150), add(get(i_67311, NM(77), SITE(99880)), Value(1.4)), get(i_67311, NM(108), SITE(99881)), made(SHAPE(967), {Value(1.0), ({ const Value t148054 = P14_67313; ({ const Value t148055[] = {Value((top2_67316 + (4.1 * k_67314)))}; invoke(t148054, NM(241), SITE(99882), t148055, uint32_t(1)); }); })})}; invoke(t148052, NM(946), SITE(99883), t148053, uint32_t(4)); }); });
return undefined;
}
// function 71244
Value w10987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67525 = c.fn->held_()[0]; const Value i_67526 = c.fn->held_()[1]; const Value T4_67527 = c.fn->held_()[2];   
return ({ const Value t148780 = G.things5_2186; ({ const Value t148781[] = {K_67525, i_67526, T4_67527}; invoke(t148780, NM(3017), SITE(100398), t148781, uint32_t(3)); }); });
}
// seller 72268
Value w11062(const Call& c) { (void)c;     Value S37_67913 = c[0]; Value t149925 = c[1]; if (t149925.undef()) t149925 = Value(0.0); Value x_67914 = t149925; Value t149926 = c[2]; if (t149926.undef()) t149926 = Value(0.0); Value e_67915 = t149926; 
return ({ const Value t149927 = S37_67913; ({ const Value t149928[] = {Value(function(w11063, "", 0, {S37_67913, x_67914, e_67915}, 2))}; invoke(t149927, NM(1034), SITE(101162), t149928, uint32_t(1)); }); });
}
// function 72427
Value w11091(const Call& c) { (void)c;     Value v_68001 = c[0]; 
return Value((num(v_68001) * 0.8));
}
// mid3 73067
Value w11171(const Call& c) { (void)c;     Value f3_68362 = c[0]; 
return Value(function(w11172, "", 1, {f3_68362}, 2));
}
// karaoke 74336
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_68842 = c[0]; Value i_68843 = c[1]; Value T4_68844 = c[2]; 
const Value t152501 = T4_68844; needObject(t152501); Value r_68845 = get(t152501, NM(126), SITE(102730)); Value P14_68846 = ({ const Value t152502[] = {K_68842, i_68843, T4_68844, Value(12.0)}; call(G.street2_2287, undefined, t152502, uint32_t(4)); }); Value mat5_68847 = ({ const Value t152503[] = {K_68842}; call(G.near6_2235, undefined, t152503, uint32_t(1)); }); const Value t152504 = K_68842; needObject(t152504); Value c2_68848 = get(t152504, NM(128), SITE(102731)); Value L3_68849 = get(t152504, NM(171), SITE(102732)); double a0_68850 = (num(get(K_68842, NM(123), SITE(102733))) * 1.4);
(void)({ const double t152505 = 0.9; set(c2_68848, NM(162), Value(t152505), SITE(102734)); t152505; });
(void)({ const Value t152506 = P14_68846; ({ const Value t152507[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152508[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68847, undefined, t152508, uint32_t(1)); })}; invoke(t152506, NM(82), SITE(102735), t152507, uint32_t(5)); }); });
{ double y_68851 = 0.0;
for (; (y_68851 < 4.0); (y_68851 = (y_68851 + 1.0))) {
{ double e_68852 = 0.0;
for (; (e_68852 < 5.0); (e_68852 = (e_68852 + 1.0))) {
{
Value q2_68853 = ({ Value t152513 = G.NEON3_2233; element(t152513, ({ Value t152512 = G.COLS3_2234; element(t152512, Jmod((({ double t152511 = e_68852; (t152511 + y_68851); }) + std::floor(a0_68850)), 7.0)); })); });
(void)({ const Value t152514 = P14_68846; ({ const Value t152515[] = {Value(((-6.2) + (e_68852 * 2.6))), Value((3.8 + (y_68851 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152516 = K_68842; ({ const Value t152517[] = {({ const Value t152518 = K_68842; ({ const Value t152519[] = {({ const Value t152520 = L3_68849; ({ const Value t152521[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152520, NM(267), SITE(102736), t152521, uint32_t(1)); }); }), q2_68853, Value(({ double t152524 = (0.35 + (0.5 * num(({ const Value t152522[] = {Value(e_68852), Value(y_68851), Value(std::floor(a0_68850))}; call(G.hash_224, undefined, t152522, uint32_t(3)); })))); (t152524 * num(({ const Value t152523[] = {get(L3_68849, NM(203), SITE(102737)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t152523, uint32_t(3)); }))); }))}; invoke(t152518, NM(234), SITE(102738), t152519, uint32_t(3)); }); })}; invoke(t152516, NM(233), SITE(102739), t152517, uint32_t(1)); }); }), Value(false)}; invoke(t152514, NM(82), SITE(102740), t152515, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152525 = P14_68846; ({ const Value t152526[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152527 = K_68842; ({ const Value t152528[] = {({ const Value t152529 = K_68842; ({ const Value t152530[] = {({ const Value t152531 = L3_68849; ({ const Value t152532[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152531, NM(267), SITE(102741), t152532, uint32_t(1)); }); }), get(G.NEON3_2233, NM(808), SITE(102742)), Value((0.5 * num(get(L3_68849, NM(203), SITE(102743)))))}; invoke(t152529, NM(234), SITE(102744), t152530, uint32_t(3)); }); })}; invoke(t152527, NM(233), SITE(102745), t152528, uint32_t(1)); }); })}; invoke(t152525, NM(82), SITE(102746), t152526, uint32_t(5)); }); });
(void)({ const Value t152533 = P14_68846; ({ const Value t152534[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152535[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68847, undefined, t152535, uint32_t(1)); }), Value(0.9)}; invoke(t152533, NM(246), SITE(102747), t152534, uint32_t(3)); }); });
for (Walk t152536(listed({Value((-1.0)), Value(1.0)})); t152536.next();) { Value d_68854 = t152536.now();
(void)({ const Value t152537 = P14_68846; ({ const Value t152538[] = {Value(((num(d_68854) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152539 = K_68842; ({ const Value t152540[] = {({ const Value t152541 = K_68842; ({ const Value t152542[] = {({ const Value t152543 = L3_68849; ({ const Value t152544[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152543, NM(267), SITE(102748), t152544, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68849, NM(203), SITE(102749)))))}; invoke(t152541, NM(234), SITE(102750), t152542, uint32_t(3)); }); })}; invoke(t152539, NM(233), SITE(102751), t152540, uint32_t(1)); }); })}; invoke(t152537, NM(82), SITE(102752), t152538, uint32_t(5)); }); });
}
(void)({ const Value t152545 = P14_68846; ({ const Value t152546[] = {({ const Value t152547 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152548[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152547, NM(16), SITE(102753), t152548, uint32_t(1)); }); }), ({ const Value t152549[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68847, undefined, t152549, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68844, NM(235), SITE(102754))))))}; invoke(t152545, NM(246), SITE(102755), t152546, uint32_t(3)); }); });
(void)({ const Value t152550[] = {K_68842, P14_68846, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2233, NM(3022), SITE(102756)), Value(1.6)}; call(G.tube4_2240, undefined, t152550, uint32_t(5)); });
(void)({ const Value t152551[] = {K_68842, P14_68846, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2233, NM(1537), SITE(102757)), Value(1.4)}; call(G.tube4_2240, undefined, t152551, uint32_t(5)); });
(void)({ const Value t152552 = P14_68846; ({ const Value t152553[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152554[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68847, undefined, t152554, uint32_t(1)); })}; invoke(t152552, NM(82), SITE(102758), t152553, uint32_t(5)); }); });
(void)({ const Value t152555[] = {K_68842, P14_68846, TX(8038), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2233, NM(808), SITE(102759)), Value(1.0)}; call(G.neonText2_2241, undefined, t152555, uint32_t(8)); });
(void)({ const Value t152556[] = {K_68842, ({ const Value t152557 = P14_68846; ({ const Value t152558[] = {Value(0.0)}; invoke(t152557, NM(83), SITE(102760), t152558, uint32_t(1)); }); }), ({ const Value t152559 = P14_68846; ({ const Value t152560[] = {Value(9.0)}; invoke(t152559, NM(241), SITE(102761), t152560, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68844, NM(235), SITE(102762))))), get(G.NEON3_2233, NM(3022), SITE(102763)), Value((0.3 * num(get(L3_68849, NM(203), SITE(102764)))))}; call(G.glow2_2239, undefined, t152556, uint32_t(6)); });
{ double e_68856 = 0.0;
for (; (e_68856 < 6.0); (e_68856 = (e_68856 + 1.0))) {
(void)({ const Value t152562 = K_68842; ({ const Value t152563[] = {made(SHAPE(1771), {TX(1160), Value(({ double t152565 = ({ double t152564 = (num(get(i_68843, NM(77), SITE(102765))) - 9.0); (t152564 + (e_68856 * 1.1)); }); (t152565 - ((e_68856 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152566 = listed({TX(7979), TX(7983), TX(8039), TX(8040), TX(8041), TX(8042)}); element(t152566, e_68856); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68843, NM(108), SITE(102766))) - 2.0)), (truthy(get(({ const Value t152567 = get(K_68842, NM(119), SITE(102769)); ({ const Value t152568[] = {get(i_68843, NM(77), SITE(102770)), Value(12.0)}; invoke(t152567, NM(53), SITE(102771), t152568, uint32_t(2)); }); }), NM(99), SITE(102772))) ? get(get(K_68842, NM(119), SITE(102767)), NM(40), SITE(102768)) : Value(function(w11233, "", 1, {K_68842, i_68843}, 2)))}; invoke(t152562, NM(1475), SITE(102773), t152563, uint32_t(3)); }); });
} }
(void)({ r_68845; undefined; });
return undefined;
}
// scoot 74502
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68966 = c[0]; Value X_68967 = c[1]; Value z_68968 = c[2]; Value k_68969 = c[3]; Value t152889 = c[4]; if (t152889.undef()) t152889 = Value(1.0); Value dir_68970 = t152889; 
return ({ const Value t152890 = K_68966; ({ const Value t152891[] = {made(SHAPE(434), {TX(1160), X_68967, dir_68970, Value(0.0), Value(1.84), ({ Value t152892 = G.BIKES_2292; element(t152892, Jmod(num(k_68969), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68968, (less(z_68968, Value(52.0), 0) ? get(get(K_68966, NM(119), SITE(102958)), NM(40), SITE(102959)) : Value(function(w11247, "", 1, {K_68966, z_68968}, 2)))}; invoke(t152890, NM(1475), SITE(102960), t152891, uint32_t(3)); }); });
}
// function 75227
Value w11291(const Call& c) { (void)c;     Value y_69384 = c[0]; 
return listed({listed({Value(2.1), y_69384}), listed({Value(6.0), y_69384})});
}
// function 76195
Value w11335(const Call& c) { (void)c;     const Value t154747 = listOf(c[0]); Value a2_69639 = element(t154747, 0.0); 
return listed({listed({a2_69639, Value(0.9)}), listed({a2_69639, Value(2.3)})});
}
// rainbow 76370
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69763 = c[0]; Value i_69764 = c[1]; Value T4_69765 = c[2]; 
const Value t155169 = T4_69765; needObject(t155169); Value r_69766 = get(t155169, NM(126), SITE(104460)); Value P14_69767 = ({ const Value t155170[] = {K_69763, T4_69765, Value((less(({ const Value t155171[] = {Value(1.0)}; call(r_69766, undefined, t155171, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155170, uint32_t(4)); }); const Value t155172 = K_69763; needObject(t155172); Value L3_69768 = get(t155172, NM(171), SITE(104461)); double rows3_69769 = 6.0; Value PAL_69770 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69771 = Value(array());
(void)({ const Value t155173 = P14_69767; ({ const Value t155174[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155175 = T4_69765; ({ const Value t155176[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155175, NM(240), SITE(104462), t155176, uint32_t(1)); }); })}; invoke(t155173, NM(481), SITE(104463), t155174, uint32_t(2)); }); });
{ Box* y_69772 = box(Value((rows3_69769 - 1.0)));
for (bool t155177 = false;; t155177 = true) { if (t155177) { y_69772 = box(y_69772->v); (y_69772->v = Value((num(y_69772->v) - 1.0)));
 } if (!less(y_69772->v, Value(0.0), 3)) break;
{
double w_69773 = (38.0 - (num(y_69772->v) * 4.6));
{ Box* a2_69774 = box(Value(((-w_69773) + (2.0 * num(({ const Value t155181[] = {add(y_69772->v, Value(2.0))}; call(r_69766, undefined, t155181, uint32_t(1)); }))))));
for (bool t155180 = false;; t155180 = true) { if (t155180) { a2_69774 = box(a2_69774->v); (void)(a2_69774->v = ({ Value t155179 = a2_69774->v; add(t155179, Value((5.4 + (1.8 * num(({ const Value t155178[] = {get(i_69764, NM(106), SITE(104464)), y_69772->v, Value(double(i32(num(a2_69774->v)) | i32(0.0)))}; call(G.hash_224, undefined, t155178, uint32_t(3)); })))))); }));
 } if (!less(a2_69774->v, Value((w_69773 - 4.0)), 0)) break;
{
double b_69776 = (({ double t155182 = (num(y_69772->v) * 4.1); (t155182 + (0.8 * num(f11352(1.0, i_69764, y_69772, a2_69774)))); }) - 1.0); double ww_69777 = (4.4 + (1.4 * num(f11352(2.0, i_69764, y_69772, a2_69774)))); double h4_69778 = (less(f11352(3.0, i_69764, y_69772, a2_69774), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155183 = P14_69767; ({ const Value t155184[] = {a2_69774->v, Value(b_69776), Value(ww_69777), Value(h4_69778), ({ const Value t155185 = T4_69765; ({ const Value t155186[] = {element(PAL_69770, double(i32((num(f11352(4.0, i_69764, y_69772, a2_69774)) * 9.0)) | i32(0.0)))}; invoke(t155185, NM(240), SITE(104465), t155186, uint32_t(1)); }); })}; invoke(t155183, NM(82), SITE(104466), t155184, uint32_t(5)); }); });
if (less(f11352(5.0, i_69764, y_69772, a2_69774), Value(0.6), 0)) {
(void)({ const Value t155187 = P14_69767; ({ const Value t155188[] = {listed({listed({Value((num(a2_69774->v) - 0.4)), Value(((b_69776 + h4_69778) - 0.1))}), listed({add(a2_69774->v, Value(0.5)), Value(((b_69776 + h4_69778) + 1.3))}), listed({Value((num(add(a2_69774->v, Value(ww_69777))) - 0.5)), Value(((b_69776 + h4_69778) + 1.3))}), listed({add(add(a2_69774->v, Value(ww_69777)), Value(0.4)), Value(((b_69776 + h4_69778) - 0.1))})}), ({ const Value t155189 = T4_69765; ({ const Value t155190[] = {({ Value t155191 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155191, double(i32((num(f11352(6.0, i_69764, y_69772, a2_69774)) * 3.0)) | i32(0.0))); })}; invoke(t155189, NM(240), SITE(104467), t155190, uint32_t(1)); }); })}; invoke(t155187, NM(245), SITE(104468), t155188, uint32_t(2)); }); });
} else {
(void)({ const Value t155192 = P14_69767; ({ const Value t155193[] = {Value((num(a2_69774->v) - 0.1)), Value((b_69776 + h4_69778)), Value((ww_69777 + 0.2)), Value(0.4), ({ const Value t155194 = T4_69765; ({ const Value t155195[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155194, NM(240), SITE(104469), t155195, uint32_t(1)); }); })}; invoke(t155192, NM(82), SITE(104470), t155193, uint32_t(5)); }); });
}
(void)({ const Value t155196 = P14_69767; ({ const Value t155197[] = {add(a2_69774->v, Value(0.6)), Value(((b_69776 + 0.5) + ((h4_69778 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155198[] = {K_69763, f11352(7.0, i_69764, y_69772, a2_69774), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155198, uint32_t(3)); })}; invoke(t155196, NM(82), SITE(104471), t155197, uint32_t(5)); }); });
(void)({ const Value t155199 = P14_69767; ({ const Value t155200[] = {Value((num(add(a2_69774->v, Value(ww_69777))) - 1.8)), Value((b_69776 + 0.5)), Value(1.0), Value(((h4_69778 > 4.0) ? 1.2 : 1.9)), ({ const Value t155201[] = {K_69763, f11352(8.0, i_69764, y_69772, a2_69774), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155201, uint32_t(3)); })}; invoke(t155199, NM(82), SITE(104472), t155200, uint32_t(5)); }); });
if (less(f11352(9.0, i_69764, y_69772, a2_69774), Value(0.16), 0)) {
(void)({ const Value t155202 = P14_69767; ({ const Value t155203[] = {({ const Value t155204[] = {Value(double(i32((num(a2_69774->v) * 3.0)) | i32(0.0))), add(add(a2_69774->v, Value(ww_69777)), Value(0.6)), Value((b_69776 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155204, uint32_t(7)); }), ({ const Value t155205 = T4_69765; ({ const Value t155206[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155205, NM(240), SITE(104473), t155206, uint32_t(1)); }); })}; invoke(t155202, NM(245), SITE(104474), t155203, uint32_t(2)); }); });
}
if (less(f11352(10.0, i_69764, y_69772, a2_69774), Value(0.3), 0)) {
(void)({ const Value t155207 = l_69771; ({ const Value t155208[] = {listed({add(a2_69774->v, Value((ww_69777 * 0.5))), Value(((b_69776 + h4_69778) - 0.4))})}; invoke(t155207, NM(2), SITE(104475), t155208, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155209 = P14_69767; ({ const Value t155210[] = {listed({listed({listed({Value(((-3.0) + (num(y_69772->v) * 0.8))), Value(((num(y_69772->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69772->v) * 0.8))), Value(((num(y_69772->v) * 4.1) + 2.1))})})}), ({ const Value t155211 = T4_69765; ({ const Value t155212[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155211, NM(240), SITE(104476), t155212, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69765, NM(235), SITE(104477))))))}; invoke(t155209, NM(246), SITE(104478), t155210, uint32_t(3)); }); });
}
} }
if (less(get(L3_69768, NM(203), SITE(104479)), Value(0.01), 1)) {
(void)({ const Value t155213[] = {K_69763, P14_69767, l_69771, G.WARM13_2306, Value(0.9), Value(2.4)}; call(G.lampRow_2289, undefined, t155213, uint32_t(6)); });
}
return undefined;
}
// r 76520
Value f11366(double e_69899, Value i_69879, Box* j_69887) { Globals& G = *now_; 
return ({ const Value t155587[] = {get(i_69879, NM(106), SITE(104713)), Value(((num(j_69887->v) * 9.0) + e_69899))}; call(G.hash_224, undefined, t155587, uint32_t(2)); });
}
// palmlorry 77009
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70235 = c[0]; Value q2_70236 = c[1]; Value T4_70237 = c[2]; 
Value P14_70238 = ({ const Value t156571[] = {K_70235, get(T4_70237, NM(7), SITE(105323)), get(T4_70237, NM(8), SITE(105324)), get(T4_70237, NM(235), SITE(105325)), get(T4_70237, NM(239), SITE(105326))}; call(G.pen5_2238, undefined, t156571, uint32_t(5)); }); Value f3_70239 = get(T4_70237, NM(161), SITE(105327));
(void)({ const Value t156572 = K_70235; ({ const Value t156573[] = {made(SHAPE(1772), {TX(1997), get(q2_70236, NM(110), SITE(105328)), get(q2_70236, NM(77), SITE(105329)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156574 = listed({TX(8039), TX(8050), TX(8052)}); element(t156574, Jmod(double(i32(num(get(q2_70236, NM(110), SITE(105330)))) & i32(255.0)), 3.0)); }), TX(8053), Value(0.0), Value(1.0), Value(true)}), get(q2_70236, NM(108), SITE(105331)), ({ const Value t156575[] = {K_70235, q2_70236}; call(G.verge3_2335, undefined, t156575, uint32_t(2)); })}; invoke(t156572, NM(1475), SITE(105332), t156573, uint32_t(3)); }); });

{ double j_70248 = 0.0;
for (; (j_70248 < 2.0); (j_70248 = (j_70248 + 1.0))) {
{ double e_70249 = 0.0;
for (; ({ double t156578 = e_70249; (t156578 < (15.0 - (j_70248 * 3.0))); }); (e_70249 = (e_70249 + 1.0))) {
(void)({ double t156582 = ({ double t156579 = ((-3.9) + (j_70248 * 0.6)); (t156579 + (e_70249 * 0.4)); }); double t156583 = ({ double t156580 = (2.98 + (j_70248 * 0.3)); (t156580 + (0.06 * double(i32(e_70249) & i32(1.0)))); }); f11406(t156582, t156583, ({ double t156581 = e_70249; (t156581 + (j_70248 * 5.0)); }), q2_70236, P14_70238, f3_70239, T4_70237); });
} }
} }
{ double j_70250 = 0.0;
for (; (j_70250 < 2.0); (j_70250 = (j_70250 + 1.0))) {
{ double e_70251 = 0.0;
for (; ({ double t156586 = e_70251; (t156586 < (7.0 - (j_70250 * 2.0))); }); (e_70251 = (e_70251 + 1.0))) {
(void)({ double t156589 = ({ double t156587 = ((-6.7) + (j_70250 * 0.4)); (t156587 + (e_70251 * 0.4)); }); double t156590 = (0.2 + (j_70250 * 0.32)); f11406(t156589, t156590, (({ double t156588 = e_70251; (t156588 + j_70250); }) + 3.0), q2_70236, P14_70238, f3_70239, T4_70237); });
} }
} }
(void)({ const Value t156591 = K_70235; ({ const Value t156592[] = {Value((num(get(q2_70236, NM(77), SITE(105333))) - 5.0)), Value((num(get(q2_70236, NM(108), SITE(105334))) - 0.3)), ({ Obj* t156593 = object(3); copyInto(t156593, ({ const Value t156594 = K_70235; ({ const Value t156595[] = {get(q2_70236, NM(110), SITE(105335))}; invoke(t156594, NM(353), SITE(105336), t156595, uint32_t(1)); }); })); t156593->put(NM(113), TX(959)); t156593->put(NM(114), Value(1.0)); Value{t156593}; })}; invoke(t156591, NM(125), SITE(105337), t156592, uint32_t(3)); }); });
(void)({ const Value t156596 = K_70235; ({ const Value t156597[] = {Value((num(get(q2_70236, NM(77), SITE(105338))) - 7.4)), Value((num(get(q2_70236, NM(108), SITE(105339))) - 0.3)), ({ Obj* t156598 = object(4); copyInto(t156598, ({ const Value t156599 = K_70235; ({ const Value t156600[] = {add(get(q2_70236, NM(110), SITE(105340)), Value(1.0))}; invoke(t156599, NM(353), SITE(105341), t156600, uint32_t(1)); }); })); t156598->put(NM(113), TX(625)); t156598->put(NM(114), Value(1.0)); t156598->put(NM(57), TX(934)); Value{t156598}; })}; invoke(t156596, NM(125), SITE(105342), t156597, uint32_t(3)); }); });
return undefined;
}
// S8 77123
Value w11415(const Call& c) { (void)c;     Value w_70331 = c[0]; Value d_70332 = c[1]; Value h4_70333 = c[2]; Value at14_70334 = c[3]; Value m3_70335 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_70331, d_70332, h4_70333}), at14_70334, m3_70335});
}
// strand 78686
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value X_71258 = c[0]; Value z_71259 = c[1]; Value base10_71260 = c[2]; Value k_71261 = c[3]; Value sd_71262 = c[4]; 
return (less(z_71259, Value(45.0), 0) ? base10_71260 : ({ const Value t159300[] = {base10_71260, Value((1.4 + (0.8 * num(({ const Value t159301[] = {sd_71262, k_71261, X_71258, z_71259}; call(G.roll2_2390, undefined, t159301, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159302[] = {z_71259, Value(45.0), Value(92.0)}; call(G.ease_223, undefined, t159302, uint32_t(3)); })), 0.6))}; call(G.mix3_221, undefined, t159300, uint32_t(3)); }));
}
// sand2 78687
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71263 = c[0]; Value z_71264 = c[1]; Value base10_71265 = c[2]; Value k_71266 = c[3]; Value sd_71267 = c[4]; 
Value n3_71268 = ({ const Value t159303[] = {sd_71267, k_71266, X_71263, z_71264}; call(G.roll2_2390, undefined, t159303, uint32_t(4)); }); double off3_71269 = Jmax(0.0, (num(z_71264) - 45.0)); Value low9_71270 = add(add(base10_71265, Value(((num(({ const Value t159304[] = {Value(off3_71269), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159304, uint32_t(3)); })) * 1.2) * num(n3_71268)))), Value((off3_71269 * 0.003)));
if (less(z_71264, Value(420.0), 0)) {
return low9_71270;
}
double w_71271 = ((num(z_71264) * 0.2) + 260.0); double a2_71272 = (1.0 - std::fabs(num(({ const Value t159305[] = {sd_71267, add(k_71266, Value(100.0)), Value((num(X_71263) / w_71271))}; call(G.noise_225, undefined, t159305, uint32_t(3)); })))); double b_71273 = (1.0 - std::fabs(num(({ const Value t159306[] = {sd_71267, add(k_71266, Value(120.0)), Value((num(X_71263) / (w_71271 * 0.42)))}; call(G.noise_225, undefined, t159306, uint32_t(3)); })))); Value on13_71274 = ({ const Value t159307[] = {({ const Value t159308[] = {sd_71267, add(k_71266, Value(160.0)), Value((num(X_71263) / 5200.0))}; call(G.noise_225, undefined, t159308, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_223, undefined, t159307, uint32_t(3)); }); double tall2_71275 = (less(z_71264, Value(700.0), 0) ? 26.0 : (less(z_71264, Value(1300.0), 0) ? 70.0 : (less(z_71264, Value(2600.0), 0) ? 130.0 : (less(z_71264, Value(5000.0), 0) ? 200.0 : (less(z_71264, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71270, Value(({ double t159309 = ((tall2_71275 * num(on13_71274)) * ((0.1 + (0.66 * Jpow(a2_71272, 2.2))) + (((0.26 * b_71273) * b_71273) * a2_71272))); (t159309 * (less(z_71264, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// species 79791
Value w11602(const Call& c) { (void)c;     Value r_71324 = c[0]; 
return (less(r_71324, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// season 79888
Value w11606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71328 = c[0]; Value d_71329 = c[1]; 
double k_71330 = Jround(num(d_71329));
if (equal(({ Value t159340; t159340 = ({ const Value t159341 = get(self, NM(3028), SITE(106924)); if (t159341.none()) goto L159339; get(t159341, NM(135), SITE(106925)); }); L159339: t159340; }), Value(k_71330))) {
return get(get(self, NM(3028), SITE(106926)), NM(183), SITE(106927));
}
Value g_71331 = ({ const Value t159342[] = {d_71329}; call(G.green2_2381, undefined, t159342, uint32_t(1)); }); Value l_71332 = ({ Obj* t159343 = object(1); copyInto(t159343, leaf4_71328); Value{t159343}; });
(void)f11607(TX(8122), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(7990), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71332, g_71331);
(void)f11607(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71332, g_71331);
(void)f11607(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71332, g_71331);
(void)f11607(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(8125), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(7965), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(8127), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71332, g_71331);
(void)f11607(TX(8121), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71332, g_71331);
(void)f11607(TX(8126), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(8124), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71332, g_71331);
(void)f11607(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71332, g_71331);
if (truthy(get(l_71332, NM(789), SITE(106928)))) {
(void)({ const Value t159345 = ({ const Value t159344[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71331}; call(G.rgb6_2382, undefined, t159344, uint32_t(3)); }); set(l_71332, NM(789), t159345, SITE(106929)); t159345; });
}
if (truthy(({ const Value t159347 = ({ const Value t159346 = get(l_71332, NM(3029), SITE(106930)); !truthy(t159346) ? t159346 : Value(less(d_71329, Value(268.0), 1)); }); !truthy(t159347) ? t159347 : Value(less(d_71329, Value(322.0), 0)); }))) {
(void)({ const Value t159349 = ({ const Value t159348[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71332, NM(3029), SITE(106931)), Value(((std::fabs((num(d_71329) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2382, undefined, t159348, uint32_t(3)); }); set(l_71332, NM(3029), t159349, SITE(106932)); t159349; });
}
(void)({ const Value t159350 = made(SHAPE(768), {Value(k_71330), l_71332}); set(self, NM(3028), t159350, SITE(106933)); t159350; });
return l_71332;
}
// function 80310
Value w11667(const Call& c) { (void)c;   const double x_71524 = num(c.fn->held_()[0]);  Value __71525 = c[0]; Value k_71526 = c[1]; 
return listed({listed({Value((x_71524 + 0.1)), Value((4.0 + (num(k_71526) * 0.5)))}), listed({Value((x_71524 + 2.1)), Value((4.0 + (num(k_71526) * 0.5)))})});
}
// species 80972
Value w11714(const Call& c) { (void)c;     Value r_71690 = c[0]; 
return (less(r_71690, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : (less(r_71690, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(7.0), Value(12.0)})));
}
// species 81161
Value w11718(const Call& c) { (void)c;     Value r_71694 = c[0]; 
return (less(r_71694, Value(0.4), 0) ? listed({TX(8158), Value(8.0), Value(12.0)}) : (less(r_71694, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71694, Value(0.8), 0) ? listed({TX(7516), Value(8.0), Value(14.0)}) : listed({TX(8153), Value(9.0), Value(15.0)}))));
}
// r 82486
Value f11821(double e_72339, Value i_72326, Box* j_72332) { Globals& G = *now_; 
return ({ const Value t162127[] = {get(i_72326, NM(106), SITE(108528)), j_72332->v, Value(e_72339)}; call(G.hash_224, undefined, t162127, uint32_t(3)); });
}
// coffeewindow 85653
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74129 = c[0]; Value q2_74130 = c[1]; Value T4_74131 = c[2]; 
Value P14_74132 = ({ const Value t167460[] = {K_74129, T4_74131}; call(G.S0_2582, undefined, t167460, uint32_t(2)); }); Value f3_74133 = get(T4_74131, NM(161), SITE(111612));
(void)({ const Value t167461 = P14_74132; ({ const Value t167462[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167463[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74133, undefined, t167463, uint32_t(1)); })}; invoke(t167461, NM(82), SITE(111613), t167462, uint32_t(5)); }); });
(void)({ const Value t167464 = P14_74132; ({ const Value t167465[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167466 = K_74129; ({ const Value t167467[] = {({ const Value t167468 = K_74129; ({ const Value t167469[] = {({ const Value t167470 = get(K_74129, NM(171), SITE(111614)); ({ const Value t167471[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167470, NM(267), SITE(111615), t167471, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74129, NM(171), SITE(111616)), NM(203), SITE(111617)))))}; invoke(t167468, NM(234), SITE(111618), t167469, uint32_t(3)); }); })}; invoke(t167466, NM(233), SITE(111619), t167467, uint32_t(1)); }); })}; invoke(t167464, NM(82), SITE(111620), t167465, uint32_t(5)); }); });
(void)({ const Value t167472 = P14_74132; ({ const Value t167473[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167474[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74133, undefined, t167474, uint32_t(1)); })}; invoke(t167472, NM(82), SITE(111621), t167473, uint32_t(5)); }); });
(void)({ const Value t167475 = P14_74132; ({ const Value t167476[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167477[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74133, undefined, t167477, uint32_t(1)); })}; invoke(t167475, NM(245), SITE(111622), t167476, uint32_t(2)); }); });
(void)({ const Value t167478 = P14_74132; ({ const Value t167479[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167480[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74133, undefined, t167480, uint32_t(1)); }), Value(1.2)}; invoke(t167478, NM(246), SITE(111623), t167479, uint32_t(3)); }); });
(void)({ const Value t167481 = P14_74132; ({ const Value t167482[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167483[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74133, undefined, t167483, uint32_t(1)); })}; invoke(t167481, NM(82), SITE(111624), t167482, uint32_t(5)); }); });
(void)({ const Value t167484 = P14_74132; ({ const Value t167485[] = {TX(8368), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167486[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74133, undefined, t167486, uint32_t(1)); })}; invoke(t167484, NM(37), SITE(111625), t167485, uint32_t(5)); }); });
(void)({ const Value t167487[] = {K_74129, P14_74132, Value(0.4), Value(1.1), ({ const Value t167488[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74133, undefined, t167488, uint32_t(1)); }), ({ const Value t167489[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74133, undefined, t167489, uint32_t(1)); })}; call(G.body_2550, undefined, t167487, uint32_t(6)); });
{ double e_74134 = 0.0;
for (; (e_74134 < 3.0); (e_74134 = (e_74134 + 1.0))) {
(void)({ const Value t167491 = P14_74132; ({ const Value t167492[] = {Value(((-1.4) + (e_74134 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167493[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74133, undefined, t167493, uint32_t(1)); }), Value(false)}; invoke(t167491, NM(82), SITE(111626), t167492, uint32_t(6)); }); });
} }
{ double e_74135 = 0.0;
for (; (e_74135 < 4.0); (e_74135 = (e_74135 + 1.0))) {
(void)({ const Value t167495 = K_74129; ({ const Value t167496[] = {({ Value t167498 = get(q2_74130, NM(77), SITE(111627)); add(t167498, ({ Value t167497 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167497, e_74135); })); }), Value((num(get(q2_74130, NM(108), SITE(111628))) - 0.4)), ({ Obj* t167499 = object(6); copyInto(t167499, ({ const Value t167500 = K_74129; ({ const Value t167501[] = {({ Value t167502 = get(q2_74130, NM(110), SITE(111629)); add(t167502, Value(e_74135)); })}; invoke(t167500, NM(353), SITE(111630), t167501, uint32_t(1)); }); })); t167499->put(NM(114), ({ Value t167503 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167503, e_74135); })); t167499->put(NM(113), ((e_74135 == 1.0) ? TX(959) : TX(61))); t167499->put(NM(57), ((e_74135 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167499->put(NM(143), Value(double(i32(e_74135) & i32(1.0)))); t167499->put(NM(144), TX(8369)); Value{t167499}; })}; invoke(t167495, NM(125), SITE(111631), t167496, uint32_t(3)); }); });
} }
if (less(({ const Value t167504 = T4_74131; ({ const Value t167505[] = {Value(5.0)}; invoke(t167504, NM(126), SITE(111632), t167505, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167506 = K_74129; ({ const Value t167507[] = {add(get(q2_74130, NM(77), SITE(111633)), Value(5.0)), get(q2_74130, NM(108), SITE(111634)), ({ Obj* t167508 = object(4); copyInto(t167508, ({ const Value t167509 = K_74129; ({ const Value t167510[] = {add(get(q2_74130, NM(110), SITE(111635)), Value(7.0))}; invoke(t167509, NM(353), SITE(111636), t167510, uint32_t(1)); }); })); t167508->put(NM(113), TX(866)); t167508->put(NM(538), TX(928)); t167508->put(NM(114), Value((-1.0))); Value{t167508}; })}; invoke(t167506, NM(125), SITE(111637), t167507, uint32_t(3)); }); });
for (Walk t167511(listed({Value(4.3), Value(4.62)})); t167511.next();) { Value a2_74136 = t167511.now();
(void)({ const Value t167512 = P14_74132; ({ const Value t167513[] = {listed({listed({a2_74136, Value(0.3)}), listed({Value((num(a2_74136) - 0.03)), Value(0.72)}), listed({add(a2_74136, Value(0.29)), Value(0.72)}), listed({add(a2_74136, Value(0.26)), Value(0.3)})}), ({ const Value t167514[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74133, undefined, t167514, uint32_t(1)); })}; invoke(t167512, NM(245), SITE(111638), t167513, uint32_t(2)); }); });
}
}
}
return undefined;
}
// warm11 86205
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74385 = c[0]; 
return ({ const Value t168187 = ({ const Value t168186[] = {e_74385}; call(G.fair3_2617, undefined, t168186, uint32_t(1)); }); !truthy(t168187) ? t168187 : Value(less(get(get(e_74385, NM(120), SITE(112030)), NM(104), SITE(112031)), Value(19.0), 1)); });
}
// roofOver 87481
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value w_74604 = c[0]; Value s2_74605 = c[1]; 
Value c2_74606 = ({ const Value t168453[] = {w_74604, s2_74605}; call(G.chapter_2661, undefined, t168453, uint32_t(2)); }); Value q2_74607 = ({ const Value t168454 = get(c2_74606, NM(1290), SITE(112262)); truthy(t168454) ? t168454 : get(c2_74606, NM(844), SITE(112263)); });
if (!truthy(q2_74607)) {
return TX(2);
}
Value l_74608 = get(q2_74607, NM(3039), SITE(112264));
return ((less(s2_74605, element(get(element(l_74608, 0.0), NM(1584), SITE(112266)), 0.0), 1) && less(s2_74605, ({ const Value t168457 = get(({ const Value t168455 = l_74608; ({ const Value t168456[] = {Value((-1.0))}; invoke(t168455, NM(53), SITE(112267), t168456, uint32_t(1)); }); }), NM(1584), SITE(112268)); ({ const Value t168458[] = {Value((-1.0))}; invoke(t168457, NM(53), SITE(112269), t168458, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74606, NM(1290), SITE(112265))) ? TX(1761) : TX(1410)) : TX(2));
}
// text 87672
Value w12259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74747 = c[0]; Value x_74748 = c[1]; Value y_74749 = c[2]; Value h4_74750 = c[3]; Value v_74751 = c[4]; Value t168687 = c[5]; if (t168687.undef()) t168687 = Value(700.0); Value w_74752 = t168687; Value t168688 = c[6]; if (t168688.undef()) t168688 = TX(11); Value al_74753 = t168688; 
const Value t168689 = self; needObject(t168689); Value c2_74754 = get(t168689, NM(128), SITE(112408));
(void)({ const Value t168690 = c2_74754; invoke(t168690, NM(31), SITE(112409), nullptr, uint32_t(0)); });
(void)({ const Value t168691 = c2_74754; ({ const Value t168692[] = {x_74748, y_74749}; invoke(t168691, NM(180), SITE(112410), t168692, uint32_t(2)); }); });
(void)({ const Value t168693 = c2_74754; ({ const Value t168694[] = {Value(1.0), Value((-1.0))}; invoke(t168693, NM(155), SITE(112411), t168694, uint32_t(2)); }); });
(void)({ const Value t168695 = glue({w_74752, TX(197), h4_74750, TX(5035)}); set(c2_74754, NM(24), t168695, SITE(112412)); t168695; });
(void)({ const Value t168696 = al_74753; set(c2_74754, NM(28), t168696, SITE(112413)); t168696; });
if (truthy(get(self, NM(115), SITE(112414)))) {
{
(void)({ const Value t168698 = ({ const Value t168697[] = {v_74751, Value(0.8)}; call(G.css3_2678, undefined, t168697, uint32_t(2)); }); set(c2_74754, NM(33), t168698, SITE(112415)); t168698; });
(void)({ const double t168699 = 5.0; set(c2_74754, NM(34), Value(t168699), SITE(112416)); t168699; });
}
}
(void)({ const Value t168702 = ({ const Value t168700 = self; ({ const Value t168701[] = {v_74751, Value(1.0), Value(0.8)}; invoke(t168700, NM(101), SITE(112417), t168701, uint32_t(3)); }); }); set(c2_74754, NM(25), t168702, SITE(112418)); t168702; });
(void)({ const Value t168703 = c2_74754; ({ const Value t168704[] = {t_74747, Value(0.0), Value(0.0)}; invoke(t168703, NM(29), SITE(112419), t168704, uint32_t(3)); }); });
(void)({ const Value t168705 = c2_74754; invoke(t168705, NM(38), SITE(112420), nullptr, uint32_t(0)); });
return undefined;
}
// tree 88005
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74953 = c[0]; Value w_74954 = c[1]; Value h4_74955 = c[2]; Value sd_74956 = c[3]; 
double k_74958 = Jmod(num(sd_74956), 3.0); Value tr_74959 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169080 = B12_74953; ({ const Value t169081[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12295(1.0, sd_74956)) - 0.5)) * num(w_74954))), Value((num(h4_74955) * 0.5))})}), tr_74959, Value((num(h4_74955) * 0.045))}; invoke(t169080, NM(48), SITE(112564), t169081, uint32_t(3)); }); });
if ((k_74958 == 2.0)) {
{
{ double i_74961 = 0.0;
for (; (i_74961 < 7.0); (i_74961 = (i_74961 + 1.0))) {
{
double y_74962 = (num(h4_74955) * (0.2 + (0.11 * i_74961))); double W8_74963 = ({ double t169083 = (num(w_74954) * 0.42); (t169083 * (1.0 - (i_74961 / 8.0))); });
(void)({ const Value t169084 = B12_74953; ({ const Value t169085[] = {listed({listed({Value((-W8_74963)), Value(y_74962)}), listed({Value(((-W8_74963) * 0.3)), Value((y_74962 + (num(h4_74955) * 0.2)))}), listed({Value((W8_74963 * 0.3)), Value((y_74962 + (num(h4_74955) * 0.2)))}), listed({Value(W8_74963), Value(y_74962)})}), element(G.LEAFS_2686, 2.0), Value(0.16)}; invoke(t169084, NM(245), SITE(112565), t169085, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169086(listed({Value((-0.2)), Value(0.22)})); t169086.next();) { Value x_74964 = t169086.now();
(void)({ const Value t169087 = B12_74953; ({ const Value t169088[] = {listed({listed({Value(0.0), Value((num(h4_74955) * 0.34))}), listed({Value((num(x_74964) * num(w_74954))), Value((num(h4_74955) * 0.6))})}), tr_74959, Value((num(h4_74955) * 0.025))}; invoke(t169087, NM(48), SITE(112566), t169088, uint32_t(3)); }); });
}
{ double e_74965 = 0.0;
for (; (e_74965 < 3.0); (e_74965 = (e_74965 + 1.0))) {
{
Value c2_74966 = get(B12_74953, NM(128), SITE(112567));
(void)({ const Value t169090 = c2_74966; invoke(t169090, NM(159), SITE(112568), nullptr, uint32_t(0)); });
{ double i_74967 = 0.0;
for (; (i_74967 < 9.0); (i_74967 = (i_74967 + 1.0))) {
{
double a2_74968 = ({ double t169092 = (i_74967 / 9.0); (t169092 * G.TAU45_2676); }); double R3_74969 = (num(w_74954) * (0.13 + (0.07 * num(f12295(({ double t169093 = i_74967; (t169093 + (e_74965 * 9.0)); }), sd_74956))))); double X_74970 = ({ double t169095 = ({ double t169094 = (std::cos(a2_74968) * num(w_74954)); (t169094 * (0.27 - (0.06 * e_74965))); }); (t169095 + (((e_74965 - 1.0) * 0.04) * num(w_74954))); }); double Y_74971 = ({ double t169097 = (num(h4_74955) * (0.66 + (0.03 * e_74965))); (t169097 + ({ double t169096 = (std::sin(a2_74968) * num(h4_74955)); (t169096 * (0.19 - (0.05 * e_74965))); })); });
(void)({ const Value t169098 = c2_74966; ({ const Value t169099[] = {Value((X_74970 + R3_74969)), Value(Y_74971)}; invoke(t169098, NM(166), SITE(112569), t169099, uint32_t(2)); }); });
(void)({ const Value t169100 = c2_74966; ({ const Value t169101[] = {Value(X_74970), Value(Y_74971), Value(R3_74969), Value(0.0), Value(G.TAU45_2676)}; invoke(t169100, NM(175), SITE(112570), t169101, uint32_t(5)); }); });
}
} }
(void)({ const Value t169106 = ({ const Value t169102 = B12_74953; ({ const Value t169103[] = {({ const Value t169104[] = {({ Value t169105 = G.LEAFS_2686; element(t169105, double(i32(num(add(sd_74956, Value(k_74958)))) & i32(3.0))); }), (truthy(e_74965) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74965) ? (0.1 * e_74965) : 0.3))}; call(G.mixc3_2679, undefined, t169104, uint32_t(3)); })}; invoke(t169102, NM(554), SITE(112571), t169103, uint32_t(1)); }); }); set(c2_74966, NM(25), t169106, SITE(112572)); t169106; });
(void)({ const Value t169107 = c2_74966; invoke(t169107, NM(161), SITE(112573), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ramp 88356
Value w12337(const Call& c) { (void)c;     Value B12_75181 = c[0]; 
(void)({ const Value t169598 = B12_75181; ({ const Value t169599[] = {({ const Value t169600 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169601[] = {Value(function(w12338, "", 2, {}, 2))}; invoke(t169600, NM(16), SITE(112773), t169601, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169598, NM(245), SITE(112774), t169599, uint32_t(2)); }); });
(void)({ const Value t169602 = B12_75181; ({ const Value t169603[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169602, NM(48), SITE(112775), t169603, uint32_t(3)); }); });
(void)({ const Value t169604 = B12_75181; ({ const Value t169605[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169604, NM(48), SITE(112776), t169605, uint32_t(3)); }); });
return undefined;
}
// pickItem 88756
Value w12389(const Call& c) { (void)c;     Value sq_75386 = c[0]; Value r_75387 = c[1]; 
Value l_75388 = ({ const Value t170147 = get(sq_75386, NM(440), SITE(113147)); ({ const Value t170148[] = {Value(function(w12390, "", 1, {}, 2))}; invoke(t170147, NM(52), SITE(113148), t170148, uint32_t(1)); }); });
double q2_75389 = (num(r_75387) * num(({ const Value t170149 = l_75388; ({ const Value t170150[] = {Value(function(w12391, "", 2, {}, 2)), Value(0.0)}; invoke(t170149, NM(498), SITE(113149), t170150, uint32_t(2)); }); })));
for (Walk t170151(l_75388); t170151.next();) { Value e_75393 = t170151.now();
if (((q2_75389 = ({ double t170152 = q2_75389; (t170152 - num(element(e_75393, 1.0))); })) < 0.0)) {
return element(e_75393, 0.0);
}
}
return element(element(l_75388, 0.0), 0.0);
}
// a 89612
Value w12444(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// spanIn 91022
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_75619 = c[0]; Value a2_75620 = c[1]; Value b_75621 = c[2]; 
return Value(((({ Value t170505 = ({ const Value t170503 = K_75619; ({ const Value t170504[] = {b_75621, G.Z1_2804}; invoke(t170503, NM(296), SITE(113417), t170504, uint32_t(2)); }); }); less(t170505, Value((num(get(get(K_75619, NM(82), SITE(113418)), NM(7), SITE(113419))) - 60.0)), 1); }) && ({ Value t170508 = ({ const Value t170506 = K_75619; ({ const Value t170507[] = {a2_75620, G.Z1_2804}; invoke(t170506, NM(296), SITE(113420), t170507, uint32_t(2)); }); }); less(t170508, add(get(K_75619, NM(300), SITE(113421)), Value(60.0)), 0); })) || (({ Value t170511 = ({ const Value t170509 = K_75619; ({ const Value t170510[] = {b_75621, G.Z0_2803}; invoke(t170509, NM(296), SITE(113422), t170510, uint32_t(2)); }); }); less(t170511, Value((num(get(get(K_75619, NM(82), SITE(113423)), NM(7), SITE(113424))) - 60.0)), 1); }) && ({ Value t170514 = ({ const Value t170512 = K_75619; ({ const Value t170513[] = {a2_75620, G.Z0_2803}; invoke(t170512, NM(296), SITE(113425), t170513, uint32_t(2)); }); }); less(t170514, add(get(K_75619, NM(300), SITE(113426)), Value(60.0)), 0); }))));
}
// racks 91155
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75688 = c[0]; Value w_75689 = c[1]; Value h4_75690 = c[2]; Value sd_75691 = c[3]; 
(void)({ const Value t170703[] = {B12_75688, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170703, uint32_t(3)); });
(void)({ const Value t170704 = B12_75688; ({ const Value t170705[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170704, NM(82), SITE(113504), t170705, uint32_t(5)); }); });
(void)({ const Value t170706 = B12_75688; ({ const Value t170707[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170706, NM(82), SITE(113505), t170707, uint32_t(5)); }); });
(void)({ const Value t170708 = B12_75688; ({ const Value t170709[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t170708, NM(48), SITE(113506), t170709, uint32_t(3)); }); });
Value C5_75692 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_75693 = 0.0;
for (; (i_75693 < 9.0); (i_75693 = (i_75693 + 1.0))) {
{
if (less(({ const Value t170711[] = {sd_75691, Value(7.0), Value(i_75693)}; call(G.hash_224, undefined, t170711, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_75694 = ((-4.7) + (i_75693 * 1.16)); Value q2_75695 = element(C5_75692, Jmod(num(add(sd_75691, Value((i_75693 * 3.0)))), 7.0)); double k_75696 = (less(({ const Value t170712[] = {sd_75691, Value(9.0), Value(i_75693)}; call(G.hash_224, undefined, t170712, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t170713 = B12_75688; ({ const Value t170714[] = {listed({listed({Value(x_75694), Value(3.5)}), listed({Value(x_75694), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t170713, NM(48), SITE(113507), t170714, uint32_t(3)); }); });
(void)({ const Value t170715 = B12_75688; ({ const Value t170716[] = {listed({listed({Value((x_75694 - (0.3 * k_75696))), Value(3.3)}), listed({Value((x_75694 - (0.4 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 - (0.24 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 - (0.2 * k_75696))), Value((3.3 - (0.7 * k_75696)))}), listed({Value((x_75694 - (0.2 * k_75696))), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 - 0.02)), Value((3.3 - (1.9 * k_75696)))}), listed({Value(x_75694), Value((3.3 - (1.1 * k_75696)))}), listed({Value((x_75694 + 0.02)), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 + (0.2 * k_75696))), Value((3.3 - (1.9 * k_75696)))}), listed({Value((x_75694 + (0.2 * k_75696))), Value((3.3 - (0.7 * k_75696)))}), listed({Value((x_75694 + (0.24 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 + (0.4 * k_75696))), Value((3.3 - (0.8 * k_75696)))}), listed({Value((x_75694 + (0.3 * k_75696))), Value(3.3)})}), q2_75695, Value(0.3)}; invoke(t170715, NM(245), SITE(113508), t170716, uint32_t(3)); }); });
(void)({ const Value t170717 = B12_75688; ({ const Value t170718[] = {Value(x_75694), Value(1.3), Value(0.19), (truthy(get(B12_75688, NM(115), SITE(113509))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t170717, NM(231), SITE(113510), t170718, uint32_t(5)); }); });
(void)({ const Value t170719 = B12_75688; ({ const Value t170720[] = {Value((x_75694 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170719, NM(82), SITE(113511), t170720, uint32_t(5)); }); });
(void)({ const Value t170721 = B12_75688; ({ const Value t170722[] = {Value((x_75694 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t170721, NM(82), SITE(113512), t170722, uint32_t(5)); }); });
}
} }
(void)({ const Value t170723 = B12_75688; ({ const Value t170724[] = {(less(sd_75691, Value(15.0), 1) ? TX(8516) : (less(sd_75691, Value(7.0), 1) ? TX(8517) : TX(8518))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170723, NM(37), SITE(113513), t170724, uint32_t(5)); }); });
(void)({ const Value t170725 = B12_75688; ({ const Value t170726[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_75691, Value(0.8)}; invoke(t170725, NM(71), SITE(113514), t170726, uint32_t(6)); }); });
(void)({ const Value t170727[] = {B12_75688, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170727, uint32_t(2)); });
return undefined;
}
// q2 93233
Value f12625(double p_76444, double w_76445, double u_76441, double v_76442) { 
return listed({Value(((3.6 + (p_76444 * u_76441)) - (w_76445 * v_76442))), Value(((14.0 + (p_76444 * v_76442)) + (w_76445 * u_76441)))});
}
// probe 93531
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76659 = c[0]; Value q2_76660 = c[1]; Value T4_76661 = c[2]; 
Value P14_76662 = ({ const Value t173400[] = {K_76659, T4_76661}; call(G.small8_2898, undefined, t173400, uint32_t(2)); }); Value f3_76663 = get(T4_76661, NM(161), SITE(115128));
(void)({ const Value t173401 = T4_76661; ({ const Value t173402[] = {get(T4_76661, NM(7), SITE(115129)), get(T4_76661, NM(8), SITE(115130)), Value(1.3)}; invoke(t173401, NM(315), SITE(115131), t173402, uint32_t(3)); }); });
(void)({ const Value t173403 = P14_76662; ({ const Value t173404[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173403, NM(246), SITE(115132), t173404, uint32_t(3)); }); });
(void)({ const Value t173405 = P14_76662; ({ const Value t173406[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173407[] = {G.GOLD3_2895}; call(f3_76663, undefined, t173407, uint32_t(1)); })}; invoke(t173405, NM(245), SITE(115133), t173406, uint32_t(2)); }); });
(void)f3351(K_76659, P14_76662, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173408[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76663, undefined, t173408, uint32_t(1)); }), undefined);
(void)({ const Value t173409 = P14_76662; ({ const Value t173410[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173409, NM(246), SITE(115134), t173410, uint32_t(3)); }); });
(void)({ const Value t173411[] = {K_76659, P14_76662, Value((-0.5)), Value(1.62), G.CYAN2_2889, Value(((Jmod(num(({ Value t173412 = get(K_76659, NM(123), SITE(115135)); add(t173412, get(q2_76660, NM(110), SITE(115136))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2916, undefined, t173411, uint32_t(6)); });
return undefined;
}
// function 93904
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value o_76729 = c[0]; Value w_76730 = c[1]; Value s2_76731 = c[2]; 
for (Walk t173500(G.NONE_2940); t173500.next();) { Value k_76732 = t173500.now();
if (equal(Value(kindOf(element(o_76729, k_76732))), TX(1754))) {
(void)({ const double t173501 = 0.0; put(o_76729, k_76732, Value(t173501)); t173501; });
}
}
(void)({ const bool t173502 = false; set(o_76729, NM(243), Value(t173502), SITE(115142)); t173502; });
(void)({ const double t173503 = 4000000.0; set(o_76729, NM(184), Value(t173503), SITE(115143)); t173503; });
(void)({ const Value t173505 = ({ const Value t173504[] = {w_76730, s2_76731}; call(G.roofOver_2665, undefined, t173504, uint32_t(2)); }); set(o_76729, NM(249), t173505, SITE(115144)); t173505; });
(void)({ const bool t173506 = !!truthy(get(o_76729, NM(249), SITE(115145))); set(o_76729, NM(490), Value(t173506), SITE(115146)); t173506; });
return undefined;
}
// grow2 94334
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K_77119 = c[0]; Value P14_77120 = c[1]; Value a2_77121 = c[2]; Value h4_77122 = c[3]; Value name_77123 = c[4]; Value s2_77124 = c[5]; Value q2_77125 = c[6]; Value t174173 = c[7]; if (t174173.undef()) t174173 = Value(0.0); Value y02_77126 = t174173; Value t174174 = c[8]; if (t174174.undef()) t174174 = Value(1.0); Value w_77127 = t174174; 
const Value t174175 = K_77119; needObject(t174175); Value c2_77128 = get(t174175, NM(128), SITE(115425)); Value g_77129 = ({ const Value t174176[] = {name_77123, s2_77124}; call(G.treeOf_2999, undefined, t174176, uint32_t(2)); }); Value l_77130 = (truthy(({ const Value t174178 = get(g_77129, NM(208), SITE(115430)); !truthy(t174178) ? t174178 : Value(((num(h4_77122) * num(get(P14_77120, NM(235), SITE(115431)))) > 16.0)); })) ? get(g_77129, NM(208), SITE(115426)) : (truthy(get(g_77129, NM(337), SITE(115429))) ? listed({get(g_77129, NM(337), SITE(115427))}) : ({ const Value t174177 = get(g_77129, NM(208), SITE(115428)); truthy(t174177) ? t174177 : listed({g_77129}); }))); Value at14_77131 = Value(function(w12753, "at14", 1, {P14_77120, a2_77121, h4_77122, w_77127, y02_77126}, 2));
Value col_77133 = ({ const Value t174186 = ({ const Value t174185 = ({ const Value t174182 = q2_77125; truthy(t174182) ? t174182 : ({ Value t174180; t174180 = ({ const Value t174181 = get(K_77119, NM(3063), SITE(115432)); if (t174181.none()) goto L174179; element(t174181, name_77123); }); L174179: t174180; }); }); truthy(t174185) ? t174185 : element(({ const Value t174183[] = {get(get(K_77119, NM(78), SITE(115433)), NM(851), SITE(115434)), ({ const Value t174184[] = {K_77119}; call(G.dayOf2_2950, undefined, t174184, uint32_t(1)); })}; call(G.season3_3002, undefined, t174183, uint32_t(2)); }), name_77123); }); truthy(t174186) ? t174186 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174187 = c2_77128; invoke(t174187, NM(159), SITE(115435), nullptr, uint32_t(0)); });
for (Walk t174188(l_77130); t174188.next();) { Value e_77139 = t174188.now();
if (less(lengthOf(e_77139, SITE(115436)), Value(2.0), 1)) {
(void)f12754(e_77139, c2_77128, at14_77131);
}
}
(void)({ const Value t174194 = (equal(Value(kindOf(col_77133)), TX(100)) ? col_77133 : ({ const Value t174190 = ({ const Value t174189[] = {K_77119}; call(G.near6_2235, undefined, t174189, uint32_t(1)); }); ({ const Value t174191[] = {(truthy(get(K_77119, NM(281), SITE(115438))) ? ({ const Value t174192 = K_77119; ({ const Value t174193[] = {col_77133, Value(0.7)}; invoke(t174192, NM(281), SITE(115437), t174193, uint32_t(2)); }); }) : col_77133)}; call(t174190, undefined, t174191, uint32_t(1)); }); })); set(c2_77128, NM(25), t174194, SITE(115439)); t174194; });
(void)({ const Value t174195 = c2_77128; invoke(t174195, NM(161), SITE(115440), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174196 = get(g_77129, NM(209), SITE(115441)); !truthy(t174196) ? t174196 : Value(((num(h4_77122) * num(get(P14_77120, NM(235), SITE(115442)))) > 16.0)); }))) {
{
(void)({ const Value t174197 = c2_77128; invoke(t174197, NM(159), SITE(115443), nullptr, uint32_t(0)); });
(void)f12754(get(g_77129, NM(209), SITE(115444)), c2_77128, at14_77131);
(void)({ const Value t174201 = ({ const Value t174199 = ({ const Value t174198[] = {K_77119}; call(G.near6_2235, undefined, t174198, uint32_t(1)); }); ({ const Value t174200[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174199, undefined, t174200, uint32_t(1)); }); }); set(c2_77128, NM(25), t174201, SITE(115445)); t174201; });
(void)({ const Value t174202 = c2_77128; invoke(t174202, NM(161), SITE(115446), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bath2 96672
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_77606 = c[0]; Value i_77607 = c[1]; Value T4_77608 = c[2]; 
return ({ Value t174961 = ({ const Value t174960[] = {K_77606, T4_77608}; call(G.at6_3069, undefined, t174960, uint32_t(2)); }); f3566(K_77606, t174961, 0.0, 12.0, get(i_77607, NM(106), SITE(115814))); });
}
// function 97688
Value w12905(const Call& c) { (void)c;   const double w_78101 = num(c.fn->held_()[0]);  Value __78106 = c[0]; Value e_78107 = c[1]; 
return listed({listed({Value((((-w_78101) / 2.0) + ((num(e_78107) * w_78101) / 5.0))), Value(4.1)}), listed({Value((((-w_78101) / 2.0) + ((num(e_78107) * w_78101) / 5.0))), Value(7.1)})});
}
// function 98981
Value w13039(const Call& c) { (void)c;   const Value P14_78974 = c.fn->held_()[0]; const Value W8_78976 = c.fn->held_()[1]; const Value f3_78975 = c.fn->held_()[2];  const Value t179003 = listOf(c[0]); Value t_78982 = element(t179003, 0.0); Value e_78983 = element(t179003, 1.0); 
(void)({ const Value t179004 = P14_78974; ({ const Value t179005[] = {Value(((-1.2) + (num(e_78983) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_78976}; invoke(t179004, NM(82), SITE(118040), t179005, uint32_t(5)); }); });
(void)({ const Value t179006 = P14_78974; ({ const Value t179007[] = {t_78982, Value(((-0.84) + (num(e_78983) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179008[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_78975, undefined, t179008, uint32_t(1)); })}; invoke(t179006, NM(37), SITE(118041), t179007, uint32_t(5)); }); });
return undefined;
}
// shore4 99658
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value X_79337 = c[0]; Value z_79338 = c[1]; Value base10_79339 = c[2]; Value k_79340 = c[3]; Value sd_79341 = c[4]; 
Value s2_79342 = ({ const Value t179762[] = {sd_79341, X_79337}; call(G.SHORE2_3168, undefined, t179762, uint32_t(2)); }); Value n3_79343 = ({ const Value t179763[] = {sd_79341, k_79340, X_79337, Value(((num(z_79338) * 0.42) + 230.0)), Value(((num(z_79338) * 0.15) + 70.0)), Value(((num(z_79338) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179763, uint32_t(6)); });
if (less(z_79338, s2_79342, 0)) {
return ({ Value t179768 = ({ const Value t179764[] = {Value((num(base10_79339) - 0.6)), ({ const Value t179765[] = {Value(Jmax(2.2, (num(base10_79339) - 3.4))), Value(0.9), ({ const Value t179766[] = {z_79338, Value(58.0), s2_79342}; call(G.ease_223, undefined, t179766, uint32_t(3)); })}; call(G.mix3_221, undefined, t179765, uint32_t(3)); }), ({ const Value t179767[] = {z_79338, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t179767, uint32_t(3)); })}; call(G.mix3_221, undefined, t179764, uint32_t(3)); }); add(t179768, Value((0.2 * num(n3_79343)))); });
}
double cape2_79344 = (less(z_79338, Value(420.0), 1) ? (num(({ const Value t179769[] = {sd_79341, add(k_79340, Value(200.0)), Value((num(X_79337) / ((num(z_79338) * 0.5) + 500.0)))}; call(G.noise_225, undefined, t179769, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79344 > 0.0) ? ({ double t179771 = ((1.0 - std::exp(((-cape2_79344) * 4.4))) * (110.0 + (num(z_79338) * 0.035))); (t179771 * (0.55 + (0.7 * num(({ const Value t179770[] = {sd_79341, add(k_79340, Value(100.0)), X_79337, Value(((num(z_79338) * 0.2) + 200.0))}; call(G.ribs2_3158, undefined, t179770, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 100214
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value e_79386 = c[0]; 
return ({ const Value t179812 = ({ const Value t179810[] = {e_79386}; call(G.white_3153, undefined, t179810, uint32_t(1)); }); !truthy(t179812) ? t179812 : ({ const Value t179811[] = {e_79386}; call(G.day16_3149, undefined, t179811, uint32_t(1)); }); });
}
// function 100214
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value e_79388 = c[0]; 
return ({ const Value t179818 = ({ const Value t179816[] = {e_79388}; call(G.night8_3150, undefined, t179816, uint32_t(1)); }); !truthy(t179818) ? t179818 : Value(!truthy(({ const Value t179817[] = {e_79388}; call(G.white_3153, undefined, t179817, uint32_t(1)); }))); });
}
// atanh 100468
Value w13152(const Call& c) { (void)c;     Value x_79466 = c[0]; 
return Value((0.5 * std::log(({ Value t179999 = add(Value(1.0), x_79466); (num(t179999) / (1.0 - num(x_79466))); }))));
}
// function 100565
Value w13170(const Call& c) { (void)c;   const Value draw4_79495 = c.fn->held_()[0]; const Value K_79565 = c.fn->held_()[1];   
return ({ const Value t180159[] = {K_79565}; call(draw4_79495, undefined, t180159, uint32_t(1)); });
}
// function 100604
Value w13177(const Call& c) { (void)c;   Box* text2_79526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79581 = truthy(c.fn->held_()[1]); const Value own8_79580 = c.fn->held_()[2]; const Value n3_79583 = c.fn->held_()[3]; const Value out10_79522 = c.fn->held_()[4];  Value t3_79584 = c[0]; Value x_79585 = c[1]; Value y_79586 = c[2]; Value a2_79587 = restArgs(c, 3); 
(void)(text2_79526->v = Value(true));
if (!left_79581) {
{
(void)({ const Value t180178 = element(own8_79580, n3_79583); ({ Arr* t180179 = array(5); t180179->push(out10_79522); t180179->push(t3_79584); t180179->push(x_79585); t180179->push(y_79586); spread(t180179, a2_79587); const Value t180179r = invoke(t180178, NM(226), SITE(118725), t180179->a, uint32_t(t180179->n)); keep(t180179); t180179r; }); });
return undefined;
}
}
Value M7_79588 = ({ const Value t180180 = out10_79522; invoke(t180180, NM(215), SITE(118726), nullptr, uint32_t(0)); }); double wide4_79589 = ({ Value t180184 = get(({ const Value t180181 = out10_79522; ({ const Value t180182[] = {t3_79584}; invoke(t180181, NM(26), SITE(118727), t180182, uint32_t(1)); }); }), NM(27), SITE(118728)); Jmin(num(t180184), num(({ const Value t180183 = element(a2_79587, 0.0); !t180183.none() ? t180183 : Value(1000000000.0); }))); }); Value al_79590 = get(out10_79522, NM(28), SITE(118729)); Value cx_79591 = add(x_79585, Value((equal(al_79590, TX(11)) ? 0.0 : ((equal(al_79590, TX(9)) || equal(al_79590, TX(8714))) ? ((-wide4_79589) / 2.0) : (wide4_79589 / 2.0))))); Value X_79592 = ({ double t180186 = ({ double t180185 = (num(get(M7_79588, NM(95), SITE(118730))) * num(cx_79591)); (t180185 + (num(get(M7_79588, NM(128), SITE(118731))) * num(y_79586))); }); add(Value(t180186), get(M7_79588, NM(216), SITE(118732))); });
(void)({ const Value t180187 = out10_79522; ({ const Value t180188[] = {Value((-num(get(M7_79588, NM(95), SITE(118733))))), get(M7_79588, NM(96), SITE(118734)), Value((-num(get(M7_79588, NM(128), SITE(118735))))), get(M7_79588, NM(217), SITE(118736)), Value(({ double t180189 = (2.0 * num(X_79592)); (t180189 - num(get(M7_79588, NM(216), SITE(118737)))); })), get(M7_79588, NM(181), SITE(118738))}; invoke(t180187, NM(1039), SITE(118739), t180188, uint32_t(6)); }); });
(void)({ const Value t180190 = element(own8_79580, n3_79583); ({ Arr* t180191 = array(5); t180191->push(out10_79522); t180191->push(t3_79584); t180191->push(x_79585); t180191->push(y_79586); spread(t180191, a2_79587); const Value t180191r = invoke(t180190, NM(226), SITE(118740), t180191->a, uint32_t(t180191->n)); keep(t180191); t180191r; }); });
(void)({ const Value t180192 = out10_79522; ({ const Value t180193[] = {M7_79588}; invoke(t180192, NM(1039), SITE(118741), t180193, uint32_t(1)); }); });
return undefined;
}
// free 100664
Value w13181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79532 = c.fn->held_()[0];   
return ({ const Value t180216 = get(self, NM(312), SITE(118754)); ({ const Value t180217[] = {t_79532}; invoke(t180216, NM(928), SITE(118755), t180217, uint32_t(1)); }); });
}
// function 100860
Value w13194(const Call& c) { (void)c; Value self = c.self;    Value n3_79664 = c[0]; Value s2_79665 = c[1]; 
Value Z6_79666 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79667 = ({ Value t180337 = add(n3_79664, TX(197)); add(t180337, Value(Jround((num(s2_79665) / 100.0)))); });
if (({ Value t180338 = get(self, NM(3093), SITE(118872)); !equal(t180338, Value(Jround((num(s2_79665) / 100.0)))); })) {
{
(void)({ const double t180339 = Jround((num(s2_79665) / 100.0)); set(self, NM(3093), Value(t180339), SITE(118873)); t180339; });
(void)({ const Value t180340 = Value(object()); set(self, NM(3094), t180340, SITE(118874)); t180340; });
(void)({ const Value t180341 = self; ({ const Value t180342[] = {get(self, NM(91), SITE(118875)), Value(600.0), Value(300.0), made(SHAPE(1937), {s2_79665, Value(3.0), Value(1.0)}), Value(function(w13195, "", 1, {Z6_79666, self}, 2))}; invoke(t180341, NM(2009), SITE(118876), t180342, uint32_t(5)); }); });
}
}
(void)({ id_79667; undefined; });
return element(get(self, NM(3094), SITE(118877)), n3_79664);
}
// box10 101604
Value f13257(double u0_79993, double u1_79994, double y02_79995, double y12_79996, double w2_79997, Value c3_79998, Value roof4_79999, double back5_79961, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { if (missing(roof4_79999)) roof4_79999 = f13254(c3_79998, 1.12); 
(void)f13256(Value(u0_79993), Value(u1_79994), y02_79995, y12_79996, w2_79997, c3_79998, MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
double u_80000 = ((back5_79961 > 0.0) ? u1_79994 : u0_79993);
(void)({ const Value t180838 = L3_79952; ({ const Value t180839[] = {f13253(Value(u_80000), Value(y02_79995), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y02_79995), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u_80000), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13254(c3_79998, 0.8), Value(3.0)}; invoke(t180838, NM(1625), SITE(119214), t180839, uint32_t(6)); }); });
(void)({ const Value t180840 = L3_79952; ({ const Value t180841[] = {f13253(Value(u0_79993), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u1_79994), Value(y12_79996), Value((-w2_79997)), m3_79957, U2_79955, V3_79956), f13253(Value(u1_79994), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), f13253(Value(u0_79993), Value(y12_79996), Value(w2_79997), m3_79957, U2_79955, V3_79956), roof4_79999, Value(3.0)}; invoke(t180840, NM(1625), SITE(119215), t180841, uint32_t(6)); }); });
return undefined;
}
// lamp8 101620
Value w13260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79963 = c.fn->held_()[0]; const Value m3_79957 = c.fn->held_()[1]; const Value U2_79955 = c.fn->held_()[2]; const Value V3_79956 = c.fn->held_()[3];  Value u_80010 = c[0]; Value y_80011 = c[1]; 
if (less(dim12_79963, Value(0.05), 1)) {
(void)({ const Value t180848 = get(self, NM(258), SITE(119216)); ({ const Value t180849[] = {listed({f13253(u_80010, y_80011, Value(0.0), m3_79957, U2_79955, V3_79956), (less(u_80010, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80010, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180848, NM(2), SITE(119217), t180849, uint32_t(1)); }); });
}
return undefined;
}
// drums 103543
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80738 = c[0]; Value a2_80739 = c[1]; Value b_80740 = c[2]; 
{ double X_80741 = (std::ceil((num(a2_80739) / 6.0)) * 6.0);
for (; less(Value(X_80741), b_80740, 0); (void)(X_80741 = (X_80741 + 6.0))) {
{
bool w_80742 = less(({ const Value t182161[] = {Value(80.0), Value(X_80741), add(get(K_80738, NM(77), SITE(119863)), Value(2.0))}; call(G.hash_224, undefined, t182161, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182162(listed({listed({Value(0.0), Value(0.3), (w_80742 ? get(G.C2_3305, NM(332), SITE(119864)) : get(G.C2_3305, NM(2257), SITE(119865)))}), listed({Value(0.3), Value(0.6), (w_80742 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3305, NM(332), SITE(119866)))}), listed({Value(0.6), Value(0.88), (w_80742 ? get(G.C2_3305, NM(332), SITE(119867)) : get(G.C2_3305, NM(2257), SITE(119868)))})})); t182162.next();) { const Value t182163 = listOf(t182162.now()); Value y02_80743 = element(t182163, 0.0); Value y12_80744 = element(t182163, 1.0); Value c2_80745 = element(t182163, 2.0);
(void)({ const Value t182164 = K_80738; ({ const Value t182165[] = {Value(X_80741), Value((X_80741 + 0.58)), Value(0.05), Value(0.63), y02_80743, y12_80744, ({ const Value t182166[] = {c2_80745, Value(0.95)}; call(G.dim6_3304, undefined, t182166, uint32_t(2)); })}; invoke(t182164, NM(82), SITE(119869), t182165, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// pt 105883
Value f13539(Value f3_81623, Value o_81624, Value u_81625, Value out10_81603) { Globals& G = *now_; 
Value b_81626 = ({ const Value t184445[] = {f3_81623, o_81624}; call(G.bow2_3190, undefined, t184445, uint32_t(2)); });
return listed({({ Value t184446 = get(f3_81623, NM(7), SITE(121251)); add(t184446, Value((num(get(f3_81623, NM(128), SITE(121252))) * num(b_81626)))); }), add(Value(({ Value t184447 = get(f3_81623, NM(200), SITE(121253)); (num(t184447) - num(get(out10_81603, NM(8), SITE(121254)))); })), u_81625), ({ Value t184448 = get(f3_81623, NM(108), SITE(121255)); add(t184448, Value((num(get(f3_81623, NM(115), SITE(121256))) * num(b_81626)))); })});
}
Value w13539(const Call& c) { (void)c; const Value out10_81603 = c.fn->held_()[0]; return Value(f13539(c[0], c[1], c[2], out10_81603)); }
// function 105904
Value w13546(const Call& c) { (void)c;     Value v_81664 = c[0]; Value i_81665 = c[1]; Value q2_81666 = c[2]; 
return Value((!truthy(i_81665) || ((num(v_81664) - num(element(q2_81666, (num(i_81665) - 1.0)))) > 0.2)));
}
// function 106308
Value w13642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82184 = c.fn->held_()[0]; const Value q2_82185 = c.fn->held_()[1];  Value o_82199 = c[0]; 
return ({ const Value t185277[] = {Value(({ double t185279 = (num(o_82199) - num(element(p_82184, 4.0))); (t185279 / ({ Value t185278 = element(q2_82185, 4.0); (num(t185278) - num(element(p_82184, 4.0))); })); }))}; call(G.clamp4_220, undefined, t185277, uint32_t(1)); });
}
// o 106337
Value f13648(Value z0_82246, Value clip2_82235, Value side7_82239, Value k_82228) { 
return Value(function(w13649, "", 1, {clip2_82235, side7_82239, z0_82246, k_82228}, 2));
}
Value w13648(const Call& c) { (void)c; const Value clip2_82235 = c.fn->held_()[0]; const Value side7_82239 = c.fn->held_()[1]; const Value k_82228 = c.fn->held_()[2]; return Value(f13648(c[0], clip2_82235, side7_82239, k_82228)); }
// add10 106905
Value f13772(Value key7_82819, double w_82820, double lo_82821, double hi_82822, double want_82823, Value paint4_82824, Value sun_82825, Value D9_82815) { if (missing(sun_82825)) sun_82825 = Value(false); 
if (!truthy(({ const Value t186159 = D9_82815; ({ const Value t186160[] = {key7_82819}; invoke(t186159, NM(57), SITE(122410), t186160, uint32_t(1)); }); }))) {
(void)({ const Value t186161 = D9_82815; ({ const Value t186162[] = {key7_82819, made(SHAPE(1986), {key7_82819, Value(w_82820), Value(lo_82821), Value(hi_82822), Value(30.0), Value(want_82823), paint4_82824, TX(162), sun_82825})}; invoke(t186161, NM(179), SITE(122411), t186162, uint32_t(2)); }); });
}
return undefined;
}
// across2 106941
Value f13786(Value key7_82893, double o_82894, double w_82895, double y_82896, double h4_82897, Value put6_82847, Value f3_82891, Value out10_82838) { 
return ({ const Value t186237[] = {key7_82893, f13779(f3_82891, Value((o_82894 - (w_82895 / 2.0))), Value(y_82896), out10_82838), f13779(f3_82891, Value((o_82894 + (w_82895 / 2.0))), Value(y_82896), out10_82838), f13779(f3_82891, Value((o_82894 + (w_82895 / 2.0))), Value((y_82896 + h4_82897)), out10_82838), f13779(f3_82891, Value((o_82894 - (w_82895 / 2.0))), Value((y_82896 + h4_82897)), out10_82838)}; call(put6_82847, undefined, t186237, uint32_t(5)); });
}
// far4 107001
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82944 = c[0]; Value b_82945 = c[1]; 
return (truthy(({ const Value t186281 = a2_82944; !truthy(t186281) ? t186281 : b_82945; })) ? ({ Value t186280 = ({ Value t186277 = ({ const Value t186273[] = {Value(({ Value t186274 = element(a2_82944, 0.0); (num(t186274) - num(element(b_82945, 0.0))); }))}; call(G.abs10_3401, undefined, t186273, uint32_t(1)); }); add(t186277, ({ const Value t186275[] = {Value(({ Value t186276 = element(a2_82944, 1.0); (num(t186276) - num(element(b_82945, 1.0))); }))}; call(G.abs10_3401, undefined, t186275, uint32_t(1)); })); }); add(t186280, ({ const Value t186278[] = {Value(({ Value t186279 = element(a2_82944, 2.0); (num(t186279) - num(element(b_82945, 2.0))); }))}; call(G.abs10_3401, undefined, t186278, uint32_t(1)); })); }) : Value(60.0));
}
// green3 107002
Value w13796(const Call& c) { (void)c;     Value c2_82946 = c[0]; 
return ({ const Value t186285 = ({ const Value t186283 = c2_82946; !truthy(t186283) ? t186283 : Value(({ Value t186282 = element(c2_82946, 1.0); less(t186282, Value((num(element(c2_82946, 0.0)) * 1.06)), 1); })); }); !truthy(t186285) ? t186285 : Value(({ Value t186284 = element(c2_82946, 1.0); less(t186284, Value((num(element(c2_82946, 2.0)) * 1.12)), 1); })); });
}
// curled 107199
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value r_82956 = c[0]; 
if ((((less(lengthOf(get(r_82956, NM(221), SITE(122504)), SITE(122505)), Value(8.0), 0) || ({ Value t186295 = get(r_82956, NM(182), SITE(122506)); less(t186295, Value((0.95 * num(get(r_82956, NM(4), SITE(122507))))), 1); })) || ({ Value t186296 = get(r_82956, NM(182), SITE(122508)); less(t186296, Value((0.22 * num(get(r_82956, NM(4), SITE(122509))))), 0); })) || ({ Value t186297 = get(r_82956, NM(13), SITE(122510)); less(t186297, Value((0.5 * num(get(r_82956, NM(450), SITE(122511))))), 1); }))) {
return Value(false);
}
Value p_82957 = ({ const Value t186298[] = {get(r_82956, NM(221), SITE(122512))}; call(G.ccw_3417, undefined, t186298, uint32_t(1)); }); Value b_82958 = ({ const Value t186299[] = {p_82957, ({ Value t186300 = get(r_82956, NM(224), SITE(122513)); add(t186300, Value((0.03 * num(get(r_82956, NM(182), SITE(122514)))))); })}; call(G.span5_3403, undefined, t186299, uint32_t(2)); });
if ((!truthy(b_82958) || ({ double t186302 = ({ Value t186301 = element(b_82958, 1.0); (num(t186301) - num(element(b_82958, 0.0))); }); (t186302 < (0.93 * num(get(r_82956, NM(4), SITE(122515))))); }))) {
return Value(false);
}
double n3_82959 = 0.0;
{ double i_82960 = 0.0;
for (; ({ double t186304 = i_82960; less(Value(t186304), lengthOf(p_82957, SITE(122516)), 0); }); (i_82960 = (i_82960 + 1.0))) {
{
Value a2_82961 = element(p_82957, i_82960); Value c2_82962 = element(p_82957, ({ double t186305 = (i_82960 + 1.0); Jmod(t186305, num(lengthOf(p_82957, SITE(122517)))); })); Value e_82963 = element(p_82957, ({ double t186306 = (i_82960 + 2.0); Jmod(t186306, num(lengthOf(p_82957, SITE(122518)))); })); Value u_82964 = listed({Value(({ Value t186307 = element(c2_82962, 0.0); (num(t186307) - num(element(a2_82961, 0.0))); })), Value(({ Value t186308 = element(c2_82962, 1.0); (num(t186308) - num(element(a2_82961, 1.0))); }))}); Value v_82965 = listed({Value(({ Value t186309 = element(e_82963, 0.0); (num(t186309) - num(element(c2_82962, 0.0))); })), Value(({ Value t186310 = element(e_82963, 1.0); (num(t186310) - num(element(c2_82962, 1.0))); }))});
if ((({ double t186320 = ({ double t186313 = ({ Value t186311 = element(u_82964, 0.0); (num(t186311) * num(element(v_82965, 1.0))); }); (t186313 - ({ Value t186312 = element(u_82964, 1.0); (num(t186312) * num(element(v_82965, 0.0))); })); }); (t186320 / ({ const double t186319 = ({ Value t186318 = ({ const Value t186314 = global(NM(14), SITE(122519)); ({ Arr* t186315 = array(1); spread(t186315, u_82964); const Value t186315r = invoke(t186314, NM(1724), SITE(122520), t186315->a, uint32_t(t186315->n)); keep(t186315); t186315r; }); }); (num(t186318) * num(({ const Value t186316 = global(NM(14), SITE(122521)); ({ Arr* t186317 = array(1); spread(t186317, v_82965); const Value t186317r = invoke(t186316, NM(1724), SITE(122522), t186317->a, uint32_t(t186317->n)); keep(t186317); t186317r; }); }))); }); truthy(t186319) ? t186319 : 1.0; })); }) < (-0.08))) {
(n3_82959 = (n3_82959 + 1.0));
}
}
} }
return Value((n3_82959 > 1.0));
}
// near11 109366
Value w13903(const Call& c) { (void)c;     Value w_83282 = c[0]; Value X_83283 = c[1]; 
return Value((less(X_83283, Value((num(get(get(w_83282, NM(92), SITE(123061)), NM(77), SITE(123062))) - 420.0)), 1) && less(X_83283, add(({ Value t187120 = get(get(w_83282, NM(92), SITE(123063)), NM(77), SITE(123064)); add(t187120, get(get(w_83282, NM(92), SITE(123065)), NM(75), SITE(123066))); }), Value(500.0)), 0)));
}
// florida 110162
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value K_83332 = c[0]; Value n3_83333 = c[1]; Value l_83334 = restArgs(c, 2); 
return ({ Arr* t187196 = array(2); t187196->push(K_83332); spread(t187196, l_83334); const Value t187196r = call(G.skyline3_6287, undefined, t187196->a, uint32_t(t187196->n)); keep(t187196); t187196r; });
}
// lo 110817
Value f14005(Value u_83770) { 
return listed({element(get(u_83770, NM(221), SITE(124158)), 0.0), add(element(get(u_83770, NM(221), SITE(124159)), 1.0), Value(0.25)), element(get(u_83770, NM(221), SITE(124160)), 2.0)});
}
// function 111281
Value w14111(const Call& c) { (void)c;     Value v_84211 = c[0]; 
return Value((num(v_84211) * 0.94));
}
// function 111366
Value w14129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84351 = c.fn->held_()[0]; const Value S110_84352 = c.fn->held_()[1]; const Value side7_84358 = c.fn->held_()[2]; const Value sd_84357 = c.fn->held_()[3]; const Value tun_84353 = c.fn->held_()[4]; const Value out10_84350 = c.fn->held_()[5]; const Value st4_84356 = c.fn->held_()[6]; const Value all6_84354 = c.fn->held_()[7];  Value z0_84359 = c[0]; Value e_84360 = c[1]; 
double G16_84361 = (9.0 + (num(e_84360) * 1.5));
{ double i_84362 = std::ceil((num(S03_84351) / G16_84361));
for (; less(Value((i_84362 * G16_84361)), S110_84352, 0); (i_84362 = (i_84362 + 1.0))) {
{
Value j_84363 = ({ Value t189203 = add(Value((i_84362 * 9.0)), e_84360); add(t189203, Value((less(side7_84358, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84364 = ({ double t189206 = (num(S110_84352) - 0.01); Jmin(t189206, (({ double t189205 = i_84362; (t189205 + (0.8 * num(({ const Value t189204[] = {sd_84357, Value(86.0), j_84363}; call(G.hash_224, undefined, t189204, uint32_t(3)); })))); }) * G16_84361)); });
if (truthy(({ const Value t189210 = ({ const Value t189207 = tun_84353; ({ const Value t189208[] = {Value(function(w14130, "", 1, {Value(X_84364)}, 2))}; invoke(t189207, NM(55), SITE(124940), t189208, uint32_t(1)); }); }); truthy(t189210) ? t189210 : Value(less(({ const Value t189209 = get(out10_84350, NM(3191), SITE(124941)); truthy(t189209) ? t189209 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84365 = (num(z0_84359) * (1.0 + (0.12 * num(({ const Value t189211[] = {sd_84357, Value(87.0), j_84363}; call(G.hash_224, undefined, t189211, uint32_t(3)); }))))); Value p_84366 = ({ const Value t189212 = self; ({ const Value t189213[] = {Value(X_84364), out10_84350}; invoke(t189212, NM(173), SITE(124942), t189213, uint32_t(2)); }); }); double lat2_84367 = (less(side7_84358, Value(0.0), 0) ? (30.0 - z_84365) : (num(add(get(p_84366, NM(1665), SITE(124943)), Value(z_84365))) - 47.5)); Value h4_84368 = ({ const Value t189214 = self; ({ const Value t189215[] = {p_84366, side7_84358, Value(std::fabs(lat2_84367)), Value(X_84364)}; invoke(t189214, NM(1166), SITE(124944), t189215, uint32_t(4)); }); });
if (((f3658(self, Value(X_84364), Value(z_84365), h4_84368, side7_84358) < 0.5) || (less(side7_84358, Value(0.0), 0) && !equal(({ const Value t189216 = self; ({ const Value t189217[] = {Value(X_84364), Value(z_84365), h4_84368}; invoke(t189216, NM(1471), SITE(124945), t189217, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84369 = ({ const Value t189218[] = {Value(z_84365)}; call(G.rowOf2_3203, undefined, t189218, uint32_t(1)); }); double x__84370 = (X_84364 + (less(side7_84358, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84371 = less(({ Value t189223 = ({ Value t189221 = ({ const Value t189219[] = {sd_84357, add(Value(3585.0), n3_84369), Value((x__84370 / 130.0))}; call(G.noise_225, undefined, t189219, uint32_t(3)); }); add(t189221, Value((0.3 * num(({ const Value t189220[] = {sd_84357, add(Value(3586.0), n3_84369), Value((x__84370 / 40.0))}; call(G.noise_225, undefined, t189220, uint32_t(3)); }))))); }); add(t189223, Value((0.4 * (num(({ const Value t189222[] = {sd_84357, Value(88.0), j_84363}; call(G.hash_224, undefined, t189222, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84372 = ({ const Value t189224[] = {sd_84357, Value(89.0), j_84363}; call(G.hash_224, undefined, t189224, uint32_t(3)); }); Value q2_84373 = ({ const Value t189225 = st4_84356; ({ const Value t189226[] = {(leafy_84371 ? (less(k_84372, Value(0.7), 0) ? TX(8544) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84372) * 4.0))), Value(double(i32(i_84362) & i32(1.0))), ({ Value t189228 = (less(get(self, NM(332), SITE(124946)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189228, ({ const Value t189227 = get(st4_84356, NM(1346), SITE(124947)); truthy(t189227) ? t189227 : TX(2); })); })}; invoke(t189225, NM(261), SITE(124948), t189226, uint32_t(4)); }); }); double T4_84374 = ({ double t189229 = (leafy_84371 ? (11.0 + (6.0 * num(k_84372))) : (17.0 + (9.0 * num(k_84372)))); (t189229 * (1.0 + (0.05 * num(e_84360)))); }); double half5_84375 = ((T4_84374 * 0.5) / num(get(q2_84373, NM(177), SITE(124949)))); Value lb_84376 = ({ const Value t189230[] = {p_84366, Value(lat2_84367)}; call(G.bow2_3190, undefined, t189230, uint32_t(2)); }); Value x_84377 = ({ Value t189231 = get(p_84366, NM(7), SITE(124950)); add(t189231, Value((num(get(p_84366, NM(128), SITE(124951))) * num(lb_84376)))); }); Value zq_84378 = ({ Value t189232 = get(p_84366, NM(108), SITE(124952)); add(t189232, Value((num(get(p_84366, NM(115), SITE(124953))) * num(lb_84376)))); }); double y02_84379 = (({ double t189233 = (num(h4_84368) - num(get(out10_84350, NM(8), SITE(124954)))); (t189233 - ((T4_84374 * 0.06) / num(get(q2_84373, NM(177), SITE(124955))))); }) - 0.3); double y12_84380 = (y02_84379 + (T4_84374 / num(get(q2_84373, NM(177), SITE(124956))))); Value a2_84381 = listed({Value((num(x_84377) - (num(get(p_84366, NM(128), SITE(124957))) * half5_84375))), Value(y02_84379), Value((num(zq_84378) - (num(get(p_84366, NM(115), SITE(124958))) * half5_84375)))}); Value b_84382 = listed({add(x_84377, Value((num(get(p_84366, NM(128), SITE(124959))) * half5_84375))), Value(y02_84379), add(zq_84378, Value((num(get(p_84366, NM(115), SITE(124960))) * half5_84375)))}); Value u0_84383 = add(get(q2_84373, NM(853), SITE(124961)), Value(0.001)); Value u1_84384 = add(get(q2_84373, NM(853), SITE(124962)), Value(0.124)); Value v0_84385 = add(get(q2_84373, NM(167), SITE(124963)), Value(0.124)); Value v1_84386 = add(get(q2_84373, NM(167), SITE(124964)), Value(0.001));
(void)({ const Value t189235 = add(({ const Value t189234 = get(out10_84350, NM(3191), SITE(124965)); truthy(t189234) ? t189234 : Value(0.0); }), Value(1.0)); set(out10_84350, NM(3191), t189235, SITE(124966)); t189235; });
(void)({ const Value t189236 = all6_84354; ({ const Value t189237[] = {listed({Value(X_84364), ({ Arr* t189238 = array(24); spread(t189238, a2_84381); t189238->push(u0_84383); t189238->push(v0_84385); spread(t189238, b_84382); t189238->push(u1_84384); t189238->push(v0_84385); t189238->push(element(b_84382, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(b_84382, 2.0)); t189238->push(u1_84384); t189238->push(v1_84386); spread(t189238, a2_84381); t189238->push(u0_84383); t189238->push(v0_84385); t189238->push(element(b_84382, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(b_84382, 2.0)); t189238->push(u1_84384); t189238->push(v1_84386); t189238->push(element(a2_84381, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(a2_84381, 2.0)); t189238->push(u0_84383); t189238->push(v1_84386); Value{t189238}; })})}; invoke(t189236, NM(2), SITE(124967), t189237, uint32_t(1)); }); });
}
} }
return undefined;
}
// run9 111843
double f14184(double d_84762) { 
return (1.0 + (d_84762 * 1.5));
}
// row 111960
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84924 = c[0]; Value out10_84925 = c[1]; Value solid3_84926 = c[2]; 
Value c2_84927 = get(i_84924, NM(1728), SITE(126321)); Value V3_84928 = Value(array()); double n3_84929 = 5.0; double W8_84930 = 50.0; Value off3_84931 = ({ const Value t190393 = get(i_84924, NM(854), SITE(126322)); truthy(t190393) ? t190393 : Value(11.0); }); Value kw_84932 = ({ const Value t190394 = get(i_84924, NM(1290), SITE(126323)); truthy(t190394) ? t190394 : Value(3.0); }); Value bodies7_84933 = solid3_84926;
Value u_84935 = Value(function(w14205, "u", 1, {c2_84927}, 2)); Value L3_84936 = ({ const Value t190395[] = {Value(120.0)}; construct(G.Heap_3585, t190395, uint32_t(1)); });
if (!truthy(bodies7_84933)) {
{ double j_84939 = 0.0;
for (; (j_84939 < n3_84929); (j_84939 = (j_84939 + 1.0))) {
{
Value a2_84940 = ({ const Value t190397 = self; ({ const Value t190398[] = {({ Value t190399 = get(i_84924, NM(83), SITE(126324)); add(t190399, Value(((W8_84930 * j_84939) / n3_84929))); }), out10_84925}; invoke(t190397, NM(173), SITE(126325), t190398, uint32_t(2)); }); }); Value b_84941 = ({ const Value t190400 = self; ({ const Value t190401[] = {({ Value t190402 = get(i_84924, NM(83), SITE(126326)); add(t190402, Value(((W8_84930 * (j_84939 + 1.0)) / n3_84929))); }), out10_84925}; invoke(t190400, NM(173), SITE(126327), t190401, uint32_t(2)); }); }); double ma_84942 = ((-25.0) + ((W8_84930 * j_84939) / n3_84929)); double mb_84943 = ((-25.0) + ((W8_84930 * (j_84939 + 1.0)) / n3_84929)); double ua_84944 = (less(get(i_84924, NM(84), SITE(126328)), Value(0.0), 0) ? f14205(Value(ma_84942), c2_84927) : f14205(Value((-ma_84942)), c2_84927)); double ub_84945 = (less(get(i_84924, NM(84), SITE(126329)), Value(0.0), 0) ? f14205(Value(mb_84943), c2_84927) : f14205(Value((-mb_84943)), c2_84927));
if (truthy(({ const bool t190408 = ((Jmax(ua_84944, ub_84945) < 0.0) || (Jmin(ua_84944, ub_84945) > 1.0)); t190408 ? Value(t190408) : ({ const Value t190407 = get(i_84924, NM(97), SITE(126330)); !truthy(t190407) ? t190407 : Value(({ double t190406 = std::fabs((less(get(i_84924, NM(84), SITE(126335)), Value(0.0), 0) ? (((ma_84942 + mb_84943) / 2.0) - (num(({ Value t190403 = element(get(i_84924, NM(97), SITE(126331)), 0.0); add(t190403, element(get(i_84924, NM(97), SITE(126332)), 1.0)); })) / 2.0)) : (((ma_84942 + mb_84943) / 2.0) + (num(({ Value t190404 = element(get(i_84924, NM(97), SITE(126333)), 0.0); add(t190404, element(get(i_84924, NM(97), SITE(126334)), 1.0)); })) / 2.0)))); (t190406 > (({ Value t190405 = element(get(i_84924, NM(97), SITE(126336)), 1.0); (num(t190405) - num(element(get(i_84924, NM(97), SITE(126337)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190409 = V3_84928; ({ Arr* t190410 = array(18); spread(t190410, f14206(a2_84940, get(c2_84927, NM(224), SITE(126338)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(224), SITE(126339)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(225), SITE(126340)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(0.0)); spread(t190410, f14206(a2_84940, get(c2_84927, NM(224), SITE(126341)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(225), SITE(126342)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(0.0)); spread(t190410, f14206(a2_84940, get(c2_84927, NM(225), SITE(126343)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(0.0)); const Value t190410r = invoke(t190409, NM(2), SITE(126344), t190410->a, uint32_t(t190410->n)); keep(t190410); t190410r; }); });
double w_84947 = ({ Value t190415 = ({ const Value t190411 = self; ({ const Value t190412[] = {a2_84940, f14204(a2_84940, i_84924, off3_84931)}; invoke(t190411, NM(2168), SITE(126345), t190412, uint32_t(2)); }); }); Jmin(num(t190415), num(({ const Value t190413 = self; ({ const Value t190414[] = {b_84941, f14204(b_84941, i_84924, off3_84931)}; invoke(t190413, NM(2168), SITE(126346), t190414, uint32_t(2)); }); }))); });
if ((w_84947 < (-0.04))) {
{
Value A3_84950 = f14206(a2_84940, Value(0.0), out10_84925, i_84924, off3_84931); Value B12_84951 = f14206(b_84941, Value(0.0), out10_84925, i_84924, off3_84931);
(void)({ const Value t190416 = self; ({ const Value t190417[] = {V3_84928, element(A3_84950, 0.0), element(A3_84950, 2.0), Value(ua_84944), element(B12_84951, 0.0), element(B12_84951, 2.0), Value(ub_84945), element(A3_84950, 1.0), ({ Value t190418 = element(A3_84950, 1.0); add(t190418, get(c2_84927, NM(224), SITE(126347))); }), Value((w_84947 - 0.2)), c2_84927}; invoke(t190416, NM(131), SITE(126348), t190417, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84933)) {
{
Value sg_84952 = get(i_84924, NM(84), SITE(126349)); Value q2_84953 = ({ const Value t190419 = self; ({ const Value t190420[] = {add(get(i_84924, NM(83), SITE(126350)), Value(25.0)), out10_84925}; invoke(t190419, NM(173), SITE(126351), t190420, uint32_t(2)); }); }); Value g_84954 = ({ const Value t190421[] = {Value((({ Value t190426 = ({ const Value t190422 = get(self, NM(4), SITE(126352)); ({ const Value t190423[] = {add(get(i_84924, NM(83), SITE(126353)), Value(31.0))}; invoke(t190422, NM(40), SITE(126354), t190423, uint32_t(1)); }); }); (num(t190426) - num(({ const Value t190424 = get(self, NM(4), SITE(126355)); ({ const Value t190425[] = {add(get(i_84924, NM(83), SITE(126356)), Value(19.0))}; invoke(t190424, NM(40), SITE(126357), t190425, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190421, uint32_t(3)); });
(void)({ const Value t190427 = self; ({ const Value t190428[] = {i_84924, Value(function(w14207, "", 2, {i_84924, sg_84952, out10_84925, off3_84931, self}, 2)), Value(25.0), listed({Value((num(get(q2_84953, NM(115), SITE(126358))) * num(g_84954))), Value(((-num(get(q2_84953, NM(128), SITE(126359)))) * num(g_84954)))}), Value(10.0), u_84935}; invoke(t190427, NM(3204), SITE(126360), t190428, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84933)) {
return undefined;
}
if (truthy(lengthOf(V3_84928, SITE(126361)))) {
(void)({ const Value t190432 = ({ const Value t190429 = get(self, NM(312), SITE(126362)); ({ const Value t190430[] = {TX(2420), ({ const Value t190431[] = {V3_84928}; construct(global(NM(510), SITE(126363)), t190431, uint32_t(1)); })}; invoke(t190429, NM(1732), SITE(126364), t190430, uint32_t(2)); }); }); set(i_84924, NM(235), t190432, SITE(126365)); t190432; });
}
if (truthy(get(i_84924, NM(644), SITE(126366)))) {
return undefined;
}
for (Walk t190433(({ const Value t190435 = get(c2_84927, NM(341), SITE(126367)); truthy(t190435) ? t190435 : Value(array()); })); t190433.next();) { const Value t190434 = listOf(t190433.now()); Value m3_84959 = element(t190434, 0.0); Value h4_84960 = element(t190434, 1.0); Value q2_84961 = element(t190434, 2.0); Value s2_84962 = element(t190434, 3.0); Value q0_84963 = element(t190434, 4.0);
{
bool face4_84964 = (less(get(i_84924, NM(84), SITE(126368)), Value(0.0), 0) ? less(s2_84962, Value(0.0), 1) : less(s2_84962, Value(0.0), 0)); Value X_84965 = ({ Value t190436 = add(get(i_84924, NM(83), SITE(126369)), Value(25.0)); add(t190436, (less(get(i_84924, NM(84), SITE(126370)), Value(0.0), 0) ? m3_84959 : Value((-num(m3_84959))))); });
if (((!face4_84964 || less(X_84965, get(i_84924, NM(83), SITE(126371)), 0)) || less(X_84965, add(get(i_84924, NM(83), SITE(126372)), Value(50.0)), 1))) {
continue;
}
Value p_84966 = ({ const Value t190437 = self; ({ const Value t190438[] = {X_84965, out10_84925}; invoke(t190437, NM(173), SITE(126373), t190438, uint32_t(2)); }); }); Value o_84967 = f14204(p_84966, i_84924, off3_84931); Value o2_84968 = add(o_84967, Value((num(get(i_84924, NM(84), SITE(126374))) * 10.0))); Value eave_84972 = (less(h4_84960, Value(4.0), 1) ? Value((num(h4_84960) - 0.35)) : h4_84960);
if (less(h4_84960, Value(4.0), 1)) {
{
(void)f14210(Value((-0.5)), Value(2.9), f14209(({ const Value t190439 = q0_84963; truthy(t190439) ? t190439 : q2_84961; }), 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
(void)f14210(Value(2.9), eave_84972, f14209(q2_84961, 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
(void)f14210(eave_84972, h4_84960, f14209(q2_84961, 0.5), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
}
} else {
(void)f14210(Value((-0.5)), h4_84960, f14209(q2_84961, 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
}
if (less(h4_84960, Value(5.0), 1)) {
{
Value P14_84980 = ({ const Value t190440 = self; ({ const Value t190441[] = {Value((num(X_84965) - 0.05)), out10_84925}; invoke(t190440, NM(173), SITE(126375), t190441, uint32_t(2)); }); }); Value O2_84981 = f14204(P14_84980, i_84924, off3_84931); Value W22_84982 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_84987 = 1.0;
for (; less(Value(((f3_84987 * 3.0) + 2.4)), h4_84960, 0); (f3_84987 = (f3_84987 + 1.0))) {
for (Walk t190443(listed({Value(2.2), Value(6.2)})); t190443.next();) { Value v_84988 = t190443.now();
if (less(({ const Value t190444[] = {Value(double(i32(num(X_84965)) | i32(0.0))), Value(f3_84987), v_84988}; call(G.hash_224, undefined, t190444, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84924, NM(84), SITE(126376)), Value(0.0), 0)) { (void)({ const Value t190445 = L3_84936; ({ const Value t190446[] = {({ Value t190447 = add(v_84988, Value(1.3)); f14211(t190447, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925); }), f14211(v_84988, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925), f14211(v_84988, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925), ({ Value t190448 = add(v_84988, Value(1.3)); f14211(t190448, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925); }), W22_84982, kw_84932}; invoke(t190445, NM(1625), SITE(126377), t190446, uint32_t(6)); }); });
 } else { (void)({ const Value t190449 = L3_84936; ({ const Value t190450[] = {f14211(v_84988, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925), ({ Value t190451 = add(v_84988, Value(1.3)); f14211(t190451, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925); }), ({ Value t190452 = add(v_84988, Value(1.3)); f14211(t190452, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925); }), f14211(v_84988, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925), W22_84982, kw_84932}; invoke(t190449, NM(1625), SITE(126378), t190450, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84936, NM(115), SITE(126379)))) {
(void)({ const Value t190456 = ({ const Value t190453 = get(self, NM(312), SITE(126380)); ({ const Value t190454[] = {TX(1763), ({ const Value t190455 = L3_84936; invoke(t190455, NM(629), SITE(126381), nullptr, uint32_t(0)); })}; invoke(t190453, NM(1732), SITE(126382), t190454, uint32_t(2)); }); }); set(i_84924, NM(253), t190456, SITE(126383)); t190456; });
}
return undefined;
}
// paint 112150
Value w14228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85058 = c[0]; 
Value m3_85059 = ({ const Value t190715 = self; ({ const Value t190716[] = {q2_85058}; invoke(t190715, NM(3209), SITE(126649), t190716, uint32_t(1)); }); });
Value r_85060 = undefined;
do {
(void)(r_85060 = ({ const Value t190717 = m3_85059; invoke(t190717, NM(494), SITE(126650), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85060, NM(860), SITE(126651))));
return get(r_85060, NM(495), SITE(126652));
}
// function 118919
Value w14700(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86392 = c.fn->held_()[0];   
Value p_86393 = ({ const Value t196964[] = {t_86392}; call(G.pts2_3753, undefined, t196964, uint32_t(1)); }); Value q2_86394 = ({ const Value t196968 = ({ const Value t196967 = ({ const Value t196965 = p_86393; ({ const Value t196966[] = {Value(function(w14701, "", 1, {}, 2))}; invoke(t196965, NM(52), SITE(129081), t196966, uint32_t(1)); }); }); invoke(t196967, NM(201), SITE(129082), nullptr, uint32_t(0)); }); ({ const Value t196969[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t196968, NM(16), SITE(129083), t196969, uint32_t(1)); }); });
return f4619(({ Arr* t196970 = array(2); spread(t196970, p_86393); spread(t196970, q2_86394); Value{t196970}; }), Value(true));
}
// function 118920
Value w14702(const Call& c) { (void)c;     Value v_86396 = c[0]; 
return ({ Obj* t196971 = object(2); copyInto(t196971, v_86396); t196971->put(NM(7), Value((-num(get(v_86396, NM(7), SITE(129085)))))); Value{t196971}; });
}
// back3 121194
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87090 = c[0]; Value d_87091 = c[1]; Value y02_87092 = c[2]; Value y12_87093 = c[3]; 
if (truthy(get(get(P14_87090, NM(112), SITE(130688)), NM(540), SITE(130689)))) {
return undefined;
}
(void)({ const Value t201630 = P14_87090; ({ const Value t201631[] = {d_87091, G.SUIT2_3795}; invoke(t201630, NM(181), SITE(130690), t201631, uint32_t(2)); }); });
(void)({ const Value t201632 = P14_87090; ({ const Value t201633[] = {d_87091, y02_87092, y12_87093, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201632, NM(236), SITE(130691), t201633, uint32_t(4)); }); });
(void)({ const Value t201634 = P14_87090; ({ const Value t201635[] = {d_87091, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201634, NM(1803), SITE(130692), t201635, uint32_t(4)); }); });
(void)({ const Value t201636 = P14_87090; ({ const Value t201637[] = {d_87091, Value(0.4), TX(1424), Value(0.6)}; invoke(t201636, NM(183), SITE(130693), t201637, uint32_t(4)); }); });
return undefined;
}
// dash 129518
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89058 = c[0]; 
(void)({ const Value t216884 = P14_89058; ({ const Value t216885[] = {({ const Value t216886[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t216886, uint32_t(5)); }), TX(1424)}; invoke(t216884, NM(181), SITE(136296), t216885, uint32_t(2)); }); });
(void)({ const Value t216887 = P14_89058; ({ const Value t216888[] = {({ const Value t216889[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3784, undefined, t216889, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216887, NM(236), SITE(136297), t216888, uint32_t(4)); }); });
(void)({ const Value t216890 = P14_89058; ({ const Value t216891[] = {({ const Value t216892[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3784, undefined, t216892, uint32_t(4)); }), TX(1424)}; invoke(t216890, NM(181), SITE(136298), t216891, uint32_t(2)); }); });
Value T4_89059 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89060 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89061 = ({ const Value t216893[] = {TX(13070)}; call(G.shut_3781, undefined, t216893, uint32_t(1)); });
(void)({ const Value t216894 = P14_89058; ({ const Value t216895[] = {d_89061, K_89060}; invoke(t216894, NM(181), SITE(136299), t216895, uint32_t(2)); }); });
(void)({ const Value t216896 = P14_89058; ({ const Value t216897[] = {d_89061, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216896, NM(236), SITE(136300), t216897, uint32_t(4)); }); });
for (Walk t216898(listed({Value(58.0), Value(78.0), Value(98.0)})); t216898.next();) { Value x_89065 = t216898.now();
{
(void)({ const Value t216899 = P14_89058; ({ const Value t216900[] = {({ const Value t216901[] = {x_89065, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3784, undefined, t216901, uint32_t(5)); }), TX(1424)}; invoke(t216899, NM(181), SITE(136301), t216900, uint32_t(2)); }); });
(void)({ const Value t216902 = P14_89058; ({ const Value t216903[] = {glue({TX(1643), x_89065, TX(13071), add(x_89065, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216902, NM(183), SITE(136302), t216903, uint32_t(4)); }); });
}
}
Value L3_89062 = ({ const Value t216904[] = {TX(13072)}; call(G.shut_3781, undefined, t216904, uint32_t(1)); });
(void)({ const Value t216905 = P14_89058; ({ const Value t216906[] = {L3_89062, T4_89059}; invoke(t216905, NM(181), SITE(136303), t216906, uint32_t(2)); }); });
(void)({ const Value t216907 = P14_89058; ({ const Value t216908[] = {L3_89062, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216907, NM(236), SITE(136304), t216908, uint32_t(4)); }); });
(void)({ const Value t216909 = P14_89058; ({ const Value t216910[] = {({ const Value t216911[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3784, undefined, t216911, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216909, NM(183), SITE(136305), t216910, uint32_t(4)); }); });
(void)({ const Value t216912 = P14_89058; ({ const Value t216913[] = {TX(13073), Value(0.5), TX(1424), Value(0.7)}; invoke(t216912, NM(183), SITE(136306), t216913, uint32_t(4)); }); });
(void)({ const Value t216914[] = {P14_89058, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t216914, uint32_t(7)); });
(void)({ const Value t216915 = P14_89058; ({ const Value t216916[] = {({ const Value t216917[] = {TX(13074)}; call(G.shut_3781, undefined, t216917, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216915, NM(181), SITE(136307), t216916, uint32_t(2)); }); });
(void)({ const Value t216918 = P14_89058; ({ const Value t216919[] = {({ const Value t216920[] = {TX(13075)}; call(G.shut_3781, undefined, t216920, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216918, NM(181), SITE(136308), t216919, uint32_t(2)); }); });
(void)({ const Value t216921 = P14_89058; ({ const Value t216922[] = {({ const Value t216923[] = {TX(13076)}; call(G.shut_3781, undefined, t216923, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89059})})}; invoke(t216921, NM(236), SITE(136309), t216922, uint32_t(4)); }); });
(void)({ const Value t216924[] = {P14_89058, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3792, undefined, t216924, uint32_t(7)); });
Value H6_89063 = ({ const Value t216925[] = {TX(13077)}; call(G.shut_3781, undefined, t216925, uint32_t(1)); });
(void)({ const Value t216926 = P14_89058; ({ const Value t216927[] = {H6_89063, K_89060}; invoke(t216926, NM(181), SITE(136310), t216927, uint32_t(2)); }); });
(void)({ const Value t216928 = P14_89058; ({ const Value t216929[] = {H6_89063, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216928, NM(236), SITE(136311), t216929, uint32_t(4)); }); });
(void)({ const Value t216930 = P14_89058; ({ const Value t216931[] = {({ const Value t216932[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216932, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216930, NM(181), SITE(136312), t216931, uint32_t(2)); }); });
(void)({ const Value t216933 = P14_89058; ({ const Value t216934[] = {({ const Value t216935[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3784, undefined, t216935, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216933, NM(183), SITE(136313), t216934, uint32_t(4)); }); });
(void)({ const Value t216936 = P14_89058; ({ const Value t216937[] = {({ const Value t216938[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216938, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216936, NM(183), SITE(136314), t216937, uint32_t(4)); }); });
(void)({ const Value t216939 = P14_89058; ({ const Value t216940[] = {({ const Value t216941[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216941, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216939, NM(181), SITE(136315), t216940, uint32_t(2)); }); });
(void)({ const Value t216942 = P14_89058; ({ const Value t216943[] = {({ const Value t216944[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216944, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216942, NM(181), SITE(136316), t216943, uint32_t(2)); }); });
for (Walk t216945(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t216945.next();) { const Value t216946 = listOf(t216945.now()); Value x_89066 = element(t216946, 0.0); Value c2_89067 = element(t216946, 1.0);
(void)({ const Value t216947 = P14_89058; ({ const Value t216948[] = {({ const Value t216949[] = {x_89066, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216949, uint32_t(5)); }), c2_89067, Value(0.75)}; invoke(t216947, NM(181), SITE(136317), t216948, uint32_t(3)); }); });
}
(void)({ const Value t216950 = P14_89058; ({ const Value t216951[] = {({ const Value t216952[] = {TX(13078)}; call(G.shut_3781, undefined, t216952, uint32_t(1)); }), T4_89059}; invoke(t216950, NM(181), SITE(136318), t216951, uint32_t(2)); }); });
(void)({ const Value t216953 = P14_89058; ({ const Value t216954[] = {({ const Value t216955[] = {TX(13078)}; call(G.shut_3781, undefined, t216955, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t216953, NM(236), SITE(136319), t216954, uint32_t(4)); }); });
for (Walk t216956(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t216956.next();) { const Value t216957 = listOf(t216956.now()); Value k_89068 = element(t216957, 0.0); Value c2_89069 = element(t216957, 1.0);
(void)({ const Value t216958 = P14_89058; ({ const Value t216959[] = {({ const Value t216960[] = {k_89068, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t216960, uint32_t(5)); }), c2_89069}; invoke(t216958, NM(181), SITE(136320), t216959, uint32_t(2)); }); });
}
(void)({ const Value t216961 = P14_89058; ({ const Value t216962[] = {({ const Value t216963[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t216963, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216961, NM(181), SITE(136321), t216962, uint32_t(2)); }); });
(void)({ const Value t216964 = P14_89058; ({ const Value t216965[] = {({ const Value t216966[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216966, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t216964, NM(181), SITE(136322), t216965, uint32_t(3)); }); });
for (Walk t216967(listed({Value(50.6), Value(65.4)})); t216967.next();) { Value x_89070 = t216967.now();
(void)({ const Value t216968 = P14_89058; ({ const Value t216969[] = {({ const Value t216970[] = {x_89070, Value((-41.4)), Value(1.3)}; call(G.ov2_3783, undefined, t216970, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216968, NM(181), SITE(136323), t216969, uint32_t(2)); }); });
}
Value C5_89064 = ({ const Value t216971[] = {TX(13079)}; call(G.shut_3781, undefined, t216971, uint32_t(1)); });
(void)({ const Value t216972 = P14_89058; ({ const Value t216973[] = {C5_89064, T4_89059}; invoke(t216972, NM(181), SITE(136324), t216973, uint32_t(2)); }); });
(void)({ const Value t216974 = P14_89058; ({ const Value t216975[] = {C5_89064, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216974, NM(236), SITE(136325), t216975, uint32_t(4)); }); });
(void)({ const Value t216976 = P14_89058; ({ const Value t216977[] = {({ const Value t216978[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3784, undefined, t216978, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216976, NM(181), SITE(136326), t216977, uint32_t(2)); }); });
{ double k_89071 = 0.0;
for (; (k_89071 < 5.0); (k_89071 = (k_89071 + 1.0))) {
(void)({ const Value t216980 = P14_89058; ({ const Value t216981[] = {({ const Value t216982[] = {Value((49.8 + (k_89071 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t216982, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t216980, NM(181), SITE(136327), t216981, uint32_t(2)); }); });
} }
(void)({ const Value t216983 = P14_89058; ({ const Value t216984[] = {({ const Value t216985[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216985, uint32_t(4)); }), TX(2531)}; invoke(t216983, NM(181), SITE(136328), t216984, uint32_t(2)); }); });
(void)({ const Value t216986 = P14_89058; ({ const Value t216987[] = {({ const Value t216988[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216988, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216986, NM(183), SITE(136329), t216987, uint32_t(4)); }); });
for (Walk t216989(listed({Value(52.4), Value(56.0), Value(59.6)})); t216989.next();) { Value x_89072 = t216989.now();
(void)({ const Value t216990 = P14_89058; ({ const Value t216991[] = {glue({TX(1643), x_89072, TX(13080)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t216990, NM(183), SITE(136330), t216991, uint32_t(4)); }); });
}
(void)({ const Value t216992 = P14_89058; ({ const Value t216993[] = {TX(13081), Value(0.9), TX(1424), Value(1.0)}; invoke(t216992, NM(183), SITE(136331), t216993, uint32_t(4)); }); });
(void)({ const Value t216994 = P14_89058; ({ const Value t216995[] = {TX(13082), Value(1.1), TX(1423), Value(1.0)}; invoke(t216994, NM(183), SITE(136332), t216995, uint32_t(4)); }); });
(void)({ const Value t216996 = P14_89058; ({ const Value t216997[] = {({ const Value t216998[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3783, undefined, t216998, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t216996, NM(236), SITE(136333), t216997, uint32_t(4)); }); });
return undefined;
}
// rear 129594
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89077 = c[0]; 
(void)({ const Value t217023 = P14_89077; ({ const Value t217024[] = {({ const Value t217025[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3784, undefined, t217025, uint32_t(4)); }), TX(1424)}; invoke(t217023, NM(181), SITE(136341), t217024, uint32_t(2)); }); });
(void)({ const Value t217026 = P14_89077; ({ const Value t217027[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217026, NM(539), SITE(136342), t217027, uint32_t(3)); }); });
(void)({ const Value t217028[] = {P14_89077, ({ const Value t217029[] = {G.E54r_3927}; call(G.half2_3779, undefined, t217029, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3786, undefined, t217028, uint32_t(6)); });
Value T4_89078 = ({ const Value t217030[] = {TX(13084)}; call(G.half2_3779, undefined, t217030, uint32_t(1)); });
(void)({ const Value t217031 = P14_89077; ({ const Value t217032[] = {T4_89078, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217031, NM(181), SITE(136343), t217032, uint32_t(2)); }); });
(void)({ const Value t217033 = P14_89077; ({ const Value t217034[] = {T4_89078, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217033, NM(236), SITE(136344), t217034, uint32_t(4)); }); });
(void)({ const Value t217035[] = {P14_89077, ({ const Value t217036[] = {TX(13085)}; call(G.half2_3779, undefined, t217036, uint32_t(1)); }), ({ const Value t217037[] = {TX(13086)}; call(G.half2_3779, undefined, t217037, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3788, undefined, t217035, uint32_t(5)); });
for (Walk t217038(listed({Value((-30.0)), Value(30.0)})); t217038.next();) { Value x_89082 = t217038.now();
(void)({ const Value t217039 = P14_89077; ({ const Value t217040[] = {({ const Value t217041[] = {glue({Value((num(x_89082) - 9.0)), TX(13087), Value((num(x_89082) - 8.0)), TX(13088), Value((num(x_89082) - 5.0)), TX(13089), add(x_89082, Value(5.0)), TX(13089), add(x_89082, Value(8.0)), TX(13088), add(x_89082, Value(9.0)), TX(13090)})}; call(G.shut_3781, undefined, t217041, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217039, NM(96), SITE(136345), t217040, uint32_t(3)); }); });
}
for (Walk t217042(listed({Value(96.0), Value(101.0), Value(106.0)})); t217042.next();) { Value y_89083 = t217042.now();
(void)({ const Value t217043 = P14_89077; ({ const Value t217044[] = {({ const Value t217045[] = {glue({TX(9426), add(y_89083, Value(0.3)), TX(197), Value((66.0 - ((num(y_89083) - 80.0) * 0.74))), TX(1), y_89083})}; call(G.arch2_3780, undefined, t217045, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t217043, NM(183), SITE(136346), t217044, uint32_t(4)); }); });
}
Value H6_89079 = ({ const Value t217046[] = {TX(13091)}; call(G.half2_3779, undefined, t217046, uint32_t(1)); });
(void)({ const Value t217047 = P14_89077; ({ const Value t217048[] = {H6_89079, TX(1766)}; invoke(t217047, NM(181), SITE(136347), t217048, uint32_t(2)); }); });
(void)({ const Value t217049 = P14_89077; ({ const Value t217050[] = {({ const Value t217051[] = {TX(13092)}; call(G.half2_3779, undefined, t217051, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217049, NM(236), SITE(136348), t217050, uint32_t(4)); }); });
(void)({ const Value t217052 = P14_89077; ({ const Value t217053[] = {H6_89079, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217052, NM(236), SITE(136349), t217053, uint32_t(4)); }); });
Value W8_89080 = ({ const Value t217054[] = {TX(13093)}; call(G.half2_3779, undefined, t217054, uint32_t(1)); });
(void)({ const Value t217055 = P14_89077; ({ const Value t217056[] = {W8_89080}; invoke(t217055, NM(181), SITE(136350), t217056, uint32_t(1)); }); });
(void)({ const Value t217057 = P14_89077; ({ const Value t217058[] = {W8_89080, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217057, NM(236), SITE(136351), t217058, uint32_t(4)); }); });
(void)({ const Value t217059 = P14_89077; ({ const Value t217060[] = {({ const Value t217061[] = {TX(13094)}; call(G.half2_3779, undefined, t217061, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217059, NM(183), SITE(136352), t217060, uint32_t(4)); }); });
(void)({ const Value t217062 = P14_89077; ({ const Value t217063[] = {({ const Value t217064[] = {TX(13095)}; call(G.arch2_3780, undefined, t217064, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t217062, NM(183), SITE(136353), t217063, uint32_t(4)); }); });
Value B12_89081 = ({ const Value t217065[] = {TX(13096)}; call(G.half2_3779, undefined, t217065, uint32_t(1)); });
(void)({ const Value t217066 = P14_89077; ({ const Value t217067[] = {B12_89081, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217066, NM(181), SITE(136354), t217067, uint32_t(2)); }); });
(void)({ const Value t217068 = P14_89077; ({ const Value t217069[] = {TX(160), ({ const Value t217070[] = {TX(13097)}; call(G.shut_3781, undefined, t217070, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217068, NM(257), SITE(136355), t217069, uint32_t(3)); }); });
(void)({ const Value t217071 = P14_89077; ({ const Value t217072[] = {TX(160), ({ const Value t217073[] = {TX(13098)}; call(G.shut_3781, undefined, t217073, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217071, NM(257), SITE(136356), t217072, uint32_t(3)); }); });
(void)({ const Value t217074 = P14_89077; ({ const Value t217075[] = {TX(46), ({ const Value t217076[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217076, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217074, NM(257), SITE(136357), t217075, uint32_t(3)); }); });
(void)({ const Value t217077 = P14_89077; ({ const Value t217078[] = {TX(1857), ({ const Value t217079[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217079, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217077, NM(257), SITE(136358), t217078, uint32_t(3)); }); });
(void)({ const Value t217080 = P14_89077; ({ const Value t217081[] = {TX(2524), ({ const Value t217082[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217082, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217080, NM(257), SITE(136359), t217081, uint32_t(3)); }); });
(void)({ const Value t217083 = P14_89077; ({ const Value t217084[] = {({ const Value t217085[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217085, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217083, NM(181), SITE(136360), t217084, uint32_t(2)); }); });
(void)({ const Value t217086 = P14_89077; ({ const Value t217087[] = {({ const Value t217088[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217088, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217086, NM(183), SITE(136361), t217087, uint32_t(4)); }); });
for (Walk t217089(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217089.next();) { Value x_89084 = t217089.now();
(void)({ const Value t217090 = P14_89077; ({ const Value t217091[] = {glue({TX(1643), x_89084, TX(13099)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217090, NM(1804), SITE(136362), t217091, uint32_t(4)); }); });
}
for (Walk t217092(listed({Value(71.0), Value(73.8), Value(76.6)})); t217092.next();) { Value y_89085 = t217092.now();
(void)({ const Value t217093 = P14_89077; ({ const Value t217094[] = {glue({TX(13100), y_89085, TX(12966)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217093, NM(1804), SITE(136363), t217094, uint32_t(4)); }); });
}
(void)({ const Value t217095 = P14_89077; ({ const Value t217096[] = {B12_89081, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217095, NM(236), SITE(136364), t217096, uint32_t(4)); }); });
(void)({ const Value t217097 = P14_89077; ({ const Value t217098[] = {({ const Value t217099[] = {TX(13101)}; call(G.half2_3779, undefined, t217099, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217097, NM(183), SITE(136365), t217098, uint32_t(4)); }); });
(void)({ const Value t217100 = P14_89077; ({ const Value t217101[] = {({ const Value t217102[] = {TX(13102)}; call(G.half2_3779, undefined, t217102, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217100, NM(236), SITE(136366), t217101, uint32_t(4)); }); });
(void)({ const Value t217103 = P14_89077; ({ const Value t217104[] = {({ const Value t217105[] = {TX(13103)}; call(G.arch2_3780, undefined, t217105, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217103, NM(183), SITE(136367), t217104, uint32_t(4)); }); });
(void)({ const Value t217106 = P14_89077; ({ const Value t217107[] = {({ const Value t217108[] = {TX(13104)}; call(G.half2_3779, undefined, t217108, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217106, NM(236), SITE(136368), t217107, uint32_t(4)); }); });
(void)({ const Value t217109 = P14_89077; ({ const Value t217110[] = {({ const Value t217111[] = {TX(13105)}; call(G.half2_3779, undefined, t217111, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217109, NM(236), SITE(136369), t217110, uint32_t(4)); }); });
(void)({ const Value t217112 = P14_89077; ({ const Value t217113[] = {({ const Value t217114[] = {TX(13106)}; call(G.half2_3779, undefined, t217114, uint32_t(1)); }), TX(1424)}; invoke(t217112, NM(181), SITE(136370), t217113, uint32_t(2)); }); });
(void)({ const Value t217115 = P14_89077; ({ const Value t217116[] = {({ const Value t217117[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3784, undefined, t217117, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217115, NM(236), SITE(136371), t217116, uint32_t(4)); }); });
(void)({ const Value t217118 = P14_89077; ({ const Value t217119[] = {({ const Value t217120[] = {TX(13107)}; call(G.arch2_3780, undefined, t217120, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217118, NM(183), SITE(136372), t217119, uint32_t(4)); }); });
(void)({ const Value t217121 = P14_89077; ({ const Value t217122[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217121, NM(743), SITE(136373), t217122, uint32_t(4)); }); });
(void)({ const Value t217123 = P14_89077; ({ const Value t217124[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217123, NM(573), SITE(136374), t217124, uint32_t(4)); }); });
(void)({ const Value t217125 = P14_89077; ({ const Value t217126[] = {({ const Value t217127[] = {TX(13108)}; call(G.run4_3782, undefined, t217127, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217125, NM(1804), SITE(136375), t217126, uint32_t(4)); }); });
return undefined;
}
// dash 130347
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89271 = c[0]; 
Value W8_89272 = ({ const Value t218417[] = {TX(13351)}; call(G.half2_3779, undefined, t218417, uint32_t(1)); });
(void)({ const Value t218418 = P14_89271; ({ const Value t218419[] = {W8_89272, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218418, NM(181), SITE(136850), t218419, uint32_t(3)); }); });
(void)({ const Value t218420 = P14_89271; ({ const Value t218421[] = {W8_89272, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218420, NM(236), SITE(136851), t218421, uint32_t(4)); }); });
(void)({ const Value t218422 = P14_89271; ({ const Value t218423[] = {({ const Value t218424[] = {TX(13352)}; call(G.run4_3782, undefined, t218424, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218422, NM(183), SITE(136852), t218423, uint32_t(4)); }); });
(void)({ const Value t218425 = P14_89271; ({ const Value t218426[] = {({ const Value t218427[] = {TX(13353)}; call(G.run4_3782, undefined, t218427, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218425, NM(183), SITE(136853), t218426, uint32_t(4)); }); });
Value R3_89273 = ({ const Value t218428[] = {TX(13354)}; call(G.half2_3779, undefined, t218428, uint32_t(1)); });
(void)({ const Value t218429 = P14_89271; ({ const Value t218430[] = {R3_89273, TX(1446)}; invoke(t218429, NM(181), SITE(136854), t218430, uint32_t(2)); }); });
(void)({ const Value t218431 = P14_89271; ({ const Value t218432[] = {R3_89273, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218431, NM(236), SITE(136855), t218432, uint32_t(4)); }); });
{ double x_89276 = 3.0;
for (; (x_89276 < 34.0); (void)(x_89276 = (x_89276 + 3.1))) {
for (Walk t218434(listed({Value(1.0), Value((-1.0))})); t218434.next();) { Value s2_89277 = t218434.now();
(void)({ const Value t218435 = P14_89271; ({ const Value t218436[] = {({ const Value t218437[] = {Value((num(s2_89277) * x_89276)), Value(((-18.5) - (Jpow((x_89276 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3783, undefined, t218437, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218435, NM(181), SITE(136856), t218436, uint32_t(3)); }); });
}
} }
Value I2_89274 = ({ const Value t218438[] = {TX(13355)}; call(G.half2_3779, undefined, t218438, uint32_t(1)); });
(void)({ const Value t218439 = P14_89271; ({ const Value t218440[] = {I2_89274, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218439, NM(181), SITE(136857), t218440, uint32_t(2)); }); });
(void)({ const Value t218441 = P14_89271; ({ const Value t218442[] = {I2_89274, Value(1.1), TX(1424), Value(0.85)}; invoke(t218441, NM(183), SITE(136858), t218442, uint32_t(4)); }); });
(void)({ const Value t218443 = P14_89271; ({ const Value t218444[] = {I2_89274, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218443, NM(236), SITE(136859), t218444, uint32_t(4)); }); });
Value D9_89275 = ({ const Value t218445[] = {TX(13356)}; call(G.half2_3779, undefined, t218445, uint32_t(1)); });
(void)({ const Value t218446 = P14_89271; ({ const Value t218447[] = {D9_89275, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218446, NM(181), SITE(136860), t218447, uint32_t(2)); }); });
(void)({ const Value t218448 = P14_89271; ({ const Value t218449[] = {D9_89275, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218448, NM(236), SITE(136861), t218449, uint32_t(4)); }); });
(void)({ const Value t218450 = P14_89271; ({ const Value t218451[] = {D9_89275, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218450, NM(183), SITE(136862), t218451, uint32_t(4)); }); });
(void)({ const Value t218452[] = {P14_89271, Value(10.6), Value((-34.0))}; call(G.flick2_3939, undefined, t218452, uint32_t(3)); });
(void)({ const Value t218453[] = {P14_89271, Value((-10.6)), Value((-34.0))}; call(G.flick2_3939, undefined, t218453, uint32_t(3)); });
(void)({ const Value t218454 = P14_89271; ({ const Value t218455[] = {({ const Value t218456[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3783, undefined, t218456, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218454, NM(181), SITE(136863), t218455, uint32_t(2)); }); });
(void)({ const Value t218457[] = {P14_89271, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3938, undefined, t218457, uint32_t(5)); });
(void)({ const Value t218458 = P14_89271; ({ const Value t218459[] = {TX(13357), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218458, NM(183), SITE(136864), t218459, uint32_t(4)); }); });
(void)({ const Value t218460 = P14_89271; ({ const Value t218461[] = {TX(13358), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218460, NM(183), SITE(136865), t218461, uint32_t(4)); }); });
(void)({ const Value t218462 = P14_89271; ({ const Value t218463[] = {TX(13359), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218462, NM(183), SITE(136866), t218463, uint32_t(4)); }); });
(void)({ const Value t218464 = P14_89271; ({ const Value t218465[] = {({ const Value t218466[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3783, undefined, t218466, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218464, NM(181), SITE(136867), t218465, uint32_t(2)); }); });
(void)({ const Value t218467 = P14_89271; ({ const Value t218468[] = {({ const Value t218469[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3783, undefined, t218469, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218467, NM(181), SITE(136868), t218468, uint32_t(3)); }); });
return undefined;
}
// function 131109
Value w15290(const Call& c) { (void)c;   const Value z0_89869 = c.fn->held_()[0]; const Value z1_89870 = c.fn->held_()[1]; const double n3_89871 = num(c.fn->held_()[2]);  Value __89873 = c[0]; Value i_89874 = c[1]; 
return add(z0_89869, Value((((num(z1_89870) - num(z0_89869)) * num(i_89874)) / n3_89871)));
}
// q2 131181
Value f15305(double x_89964, Value e_89965, double k_89966, Value N8_89933) { 
return listed({Value(x_89964), ({ Value t219785 = element(e_89965, 1.0); add(t219785, Value(((num(element(N8_89933, 1.0)) * k_89966) * (-1.0)))); }), Value(({ Value t219786 = element(e_89965, 0.0); (num(t219786) - (num(element(N8_89933, 2.0)) * k_89966)); }))});
}
// mesh 131290
Value w15313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_89977 = c[0]; Value data_89978 = c[1]; 
Value m3_89979 = made(SHAPE(498), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0)))});
(void)({ const Value t219810 = self; ({ const Value t219811[] = {TX(1404), get(m3_89979, NM(49), SITE(137239)), kind3_89977, ((instanceOf(data_89978, global(NM(510), SITE(137241))) || ({ Value t219813 = get(data_89978, NM(3127), SITE(137242)); !equal(t219813, get(get(data_89978, NM(1661), SITE(137243)), NM(3127), SITE(137244))); })) ? ({ const Value t219812 = data_89978; invoke(t219812, NM(211), SITE(137240), nullptr, uint32_t(0)); }) : data_89978)}; invoke(t219810, NM(967), SITE(137245), t219811, uint32_t(4)); }); });
return m3_89979;
}
// one8 132222
Value f15425(Value q2_90432, Value i_90433, Box* was_90430, Value gl_90428, Value O2_90427) { 
if (({ Value t220978 = was_90430->v; !equal(t220978, get(i_90433, NM(122), SITE(138382))); })) {
(void)({ const Value t220979 = gl_90428; ({ const Value t220980[] = {(was_90430->v = get(i_90433, NM(122), SITE(138383)))}; invoke(t220979, NM(919), SITE(138384), t220980, uint32_t(1)); }); });
}
(void)({ const Value t220981 = gl_90428; ({ const Value t220982[] = {TX(2491), ({ const Value t220983[] = {q2_90432}; call(O2_90427, undefined, t220983, uint32_t(1)); })}; invoke(t220981, NM(179), SITE(138385), t220982, uint32_t(2)); }); });
(void)({ const Value t220984 = gl_90428; ({ const Value t220985[] = {get(i_90433, NM(235), SITE(138386))}; invoke(t220984, NM(307), SITE(138387), t220985, uint32_t(1)); }); });
return undefined;
}
// function 133048
Value w15478(const Call& c) { (void)c;     Value i_90886 = c[0]; 
return Value(equal(get(i_90886, NM(56), SITE(139368)), TX(56)));
}
// function 133375
Value w15510(const Call& c) { (void)c;     Box* s2_91101 = box(c[0]); 
return Value(function(w15511, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91101), 0)}, 2));
}
// function 134382
Value w15599(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value st4_91456 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2];   
return ({ const Value t224279 = get(self, NM(1414), SITE(141257)); ({ const Value t224280[] = {self, K_91490, st4_91456, s2_91459}; invoke(t224279, NM(74), SITE(141258), t224280, uint32_t(4)); }); });
}
// all6 134485
Value f15617(Value edge5_91618, Value gl_91612, Value O2_91609, Value lit6_91608) { 
for (Walk t224359(edge5_91618); t224359.next();) { Value q2_91630 = t224359.now();
{
(void)({ const Value t224360 = gl_91612; ({ const Value t224361[] = {TX(2491), ({ const Value t224362[] = {q2_91630}; call(O2_91609, undefined, t224362, uint32_t(1)); })}; invoke(t224360, NM(179), SITE(141320), t224361, uint32_t(2)); }); });
for (Walk t224363(get(q2_91630, NM(440), SITE(141321))); t224363.next();) { Value i_91631 = t224363.now();
if (truthy(({ Value t224365; t224365 = ({ const Value t224366 = i_91631; if (t224366.none()) goto L224364; get(t224366, NM(444), SITE(141322)); }); L224364: t224365; }))) {
(void)f15613(i_91631, gl_91612, lit6_91608);
}
}
}
}
return undefined;
}
// stand 137676
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value o_92936 = c[0]; Value u_92937 = c[1]; 
return ({ const Value t228387[] = {o_92936, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92937) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4241, undefined, t228387, uint32_t(6)); });
}
// lean 138646
Value w15966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93223 = c[0]; Value y_93224 = c[1]; 
(void)({ const Value t229311 = self; ({ const Value t229312[] = {x_93223, y_93224}; invoke(t229311, NM(929), SITE(144702), t229312, uint32_t(2)); }); });
return listed({get(self, NM(1818), SITE(144703)), get(self, NM(3405), SITE(144704))});
}
// stuck 138916
Value w15991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93359 = c[0]; 
return Value((((!!truthy(get(self, NM(1981), SITE(145080))) && less(get(get(self, NM(1981), SITE(145081)), NM(1947), SITE(145082)), Value(0.0), 1)) || less(get(t_93359, NM(1839), SITE(145083)), Value(0.0), 2)) || less(get(t_93359, NM(1846), SITE(145084)), Value(0.0), 2)));
}
// piece 139496
Value w16014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93625 = c[0]; Value ox_93626 = c[1]; Value y_93627 = c[2]; Value k_93628 = c[3]; Value o_93629 = c[4]; Value a2_93630 = c[5]; Value b_93631 = c[6]; Value a22_93632 = c[7]; Value b2_93633 = c[8]; Value y02_93634 = c[9]; Value y12_93635 = c[10]; Value h0_93636 = c[11]; Value h1_93637 = c[12]; 
if (((num(b_93631) - num(a2_93630)) < 0.01)) {
return undefined;
}
double sx_93638 = ({ double t230882 = (num(b2_93633) - num(a22_93632)); (t230882 / (num(b_93631) - num(a2_93630))); }); double sh3_93639 = ({ double t230883 = (-(num(h1_93637) - num(h0_93636))); (t230883 / (num(b_93631) - num(a2_93630))); }); Value A3_93640 = add(ox_93626, Value((num(a2_93630) * num(k_93628))));
(void)({ const Value t230884 = x_93625; invoke(t230884, NM(31), SITE(145999), nullptr, uint32_t(0)); });
(void)({ const Value t230885 = x_93625; ({ const Value t230886[] = {Value(sx_93638), Value(sh3_93639), Value(0.0), Value(1.0), Value(({ Value t230887 = add(ox_93626, Value((num(a22_93632) * num(k_93628)))); (num(t230887) - (num(A3_93640) * sx_93638)); })), Value(({ double t230888 = ((-num(h0_93636)) * num(k_93628)); (t230888 - (num(A3_93640) * sh3_93639)); }))}; invoke(t230885, NM(1498), SITE(146000), t230886, uint32_t(6)); }); });
(void)({ const Value t230889 = x_93625; invoke(t230889, NM(159), SITE(146001), nullptr, uint32_t(0)); });
(void)({ const Value t230890 = x_93625; ({ const Value t230891[] = {Value((num(A3_93640) - 0.6)), Value((num(y_93627) - (num(y12_93635) * num(k_93628)))), Value((((num(b_93631) - num(a2_93630)) * num(k_93628)) + 1.2)), Value(({ double t230892 = ((num(y12_93635) - num(y02_93634)) * num(k_93628)); (t230892 + (truthy(y02_93634) ? 0.6 : 6.0)); }))}; invoke(t230890, NM(214), SITE(146002), t230891, uint32_t(4)); }); });
(void)({ const Value t230893 = x_93625; invoke(t230893, NM(290), SITE(146003), nullptr, uint32_t(0)); });
(void)f1633(x_93625, get(self, NM(110), SITE(146004)), ox_93626, y_93627, k_93628, o_93629);
(void)({ const Value t230894 = x_93625; invoke(t230894, NM(38), SITE(146005), nullptr, uint32_t(0)); });
return undefined;
}
// panelled 139676
Value w16022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93736 = c[0]; Value ox_93737 = c[1]; Value y_93738 = c[2]; Value k_93739 = c[3]; 
Value q2_93740 = get(self, NM(851), SITE(146244)); Value up6_93741 = get(q2_93740, NM(635), SITE(146245)); double a2_93742 = ({ double t231130 = ({ Value t231129 = get(self, NM(3428), SITE(146246)); (num(t231129) * (truthy(up6_93741) ? 58.0 : 64.0)); }); (t231130 * G.D5_4199); }); double C1_93743 = std::cos(a2_93742); double S110_93744 = std::sin(a2_93742); Value hx7_93745 = add(ox_93737, Value((num(get(q2_93740, NM(1827), SITE(146247))) * num(k_93739)))); double hy2_93746 = (num(y_93738) - ((truthy(up6_93741) ? (num(get(q2_93740, NM(655), SITE(146248))) - 0.12) : (num(({ Value t231131 = get(q2_93740, NM(528), SITE(146249)); add(t231131, get(q2_93740, NM(655), SITE(146250))); })) / 2.0)) * num(k_93739))); double g_93747 = (1.0 + (0.05 * S110_93744));
Box* m3_93748 = box(undefined);
if (truthy(up6_93741)) {
{
double s2_93754 = (0.82 + (0.18 * C1_93743));
(void)(m3_93748->v = listed({Value((C1_93743 * s2_93754)), Value((S110_93744 * s2_93754)), Value((-S110_93744)), Value(C1_93743), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93748->v = listed({Value(C1_93743), Value(0.0), Value(0.0), Value(g_93747), Value(0.0), Value(0.0)}));
}
(void)({ Value t231134 = m3_93748->v; ({ const double t231133 = ({ double t231132 = (num(hx7_93745) - (num(element(m3_93748->v, 0.0)) * num(hx7_93745))); (t231132 - (num(element(m3_93748->v, 2.0)) * hy2_93746)); }); put(t231134, Value(4.0), Value(t231133)); t231133; }); });
(void)({ Value t231137 = m3_93748->v; ({ const double t231136 = ({ double t231135 = (hy2_93746 - (num(element(m3_93748->v, 1.0)) * num(hx7_93745))); (t231135 - (num(element(m3_93748->v, 3.0)) * hy2_93746)); }); put(t231137, Value(5.0), Value(t231136)); t231136; }); });
Value T4_93749 = Value(function(w16023, "T4", 1, {ox_93737, k_93739, y_93738, Value(reinterpret_cast<uint64_t>(m3_93748), 0)}, 2)); Value l_93750 = ({ const Value t231138 = get(q2_93740, NM(183), SITE(146251)); ({ const Value t231139[] = {T4_93749}; invoke(t231138, NM(16), SITE(146252), t231139, uint32_t(1)); }); }); Value r_93751 = ({ const Value t231140 = get(q2_93740, NM(126), SITE(146253)); ({ const Value t231141[] = {T4_93749}; invoke(t231140, NM(16), SITE(146254), t231141, uint32_t(1)); }); });
(void)({ const Value t231142 = x_93736; invoke(t231142, NM(31), SITE(146255), nullptr, uint32_t(0)); });
(void)({ const Value t231143 = TX(82); set(x_93736, NM(156), t231143, SITE(146256)); t231143; });
if (less(get(self, NM(945), SITE(146257)), Value(0.0), 1)) {
{
double f3_93760 = Jpow(Jmin(1.0, (num(get(self, NM(945), SITE(146258))) / 0.5)), 2.0); double z_93761 = (1.0 - (0.86 * f3_93760));
(void)({ const Value t231144 = x_93736; ({ const Value t231145[] = {Value((((-0.12) * f3_93760) * num(k_93739))), Value(({ double t231146 = (num(add(y_93738, Value((0.03 * num(k_93739))))) * (1.0 - z_93761)); (t231146 + (((num(get(q2_93740, NM(528), SITE(146259))) * num(k_93739)) * f3_93760) * z_93761)); }))}; invoke(t231144, NM(180), SITE(146260), t231145, uint32_t(2)); }); });
(void)({ const Value t231147 = x_93736; ({ const Value t231148[] = {Value(1.0), Value(z_93761)}; invoke(t231147, NM(155), SITE(146261), t231148, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93741) && (S110_93744 > 0.1))) {
{
Value n3_93762 = ({ const Value t231149 = get(q2_93740, NM(183), SITE(146262)); ({ const Value t231150[] = {Value(function(w16025, "", 1, {q2_93740}, 2))}; invoke(t231149, NM(500), SITE(146263), t231150, uint32_t(1)); }); }); Value e_93763 = (less(n3_93762, Value(0.0), 0) ? lengthOf(l_93750, SITE(146264)) : n3_93762); double w_93764 = ((0.12 * S110_93744) * num(k_93739)); double f3_93765 = ((0.045 * S110_93744) * num(k_93739));
(void)({ const Value t231151 = x_93736; invoke(t231151, NM(159), SITE(146265), nullptr, uint32_t(0)); });
{ double i_93771 = 0.0;
for (; less(Value(i_93771), e_93763, 0); (i_93771 = (i_93771 + 1.0))) {
(void)({ const Value t231153 = x_93736; ({ const Value t231154[] = {element(element(l_93750, i_93771), 0.0), element(element(l_93750, i_93771), 1.0)}; invoke(t231153, NM(165), SITE(146266), t231154, uint32_t(2)); }); });
} }
{ Value i_93772 = e_93763;
for (; truthy(({ const double t231156 = num(i_93772); i_93772 = Value((t231156 - 1.0)); t231156; })); ) {
(void)({ const Value t231157 = x_93736; ({ const Value t231158[] = {Value((num(element(element(l_93750, i_93772), 0.0)) - w_93764)), element(element(l_93750, i_93772), 1.0)}; invoke(t231157, NM(165), SITE(146267), t231158, uint32_t(2)); }); });
} }
(void)({ const Value t231159 = x_93736; invoke(t231159, NM(164), SITE(146268), nullptr, uint32_t(0)); });
(void)({ const Value t231161 = ({ const Value t231160 = get(self, NM(1021), SITE(146269)); truthy(t231160) ? t231160 : G.FILL2_4201; }); set(x_93736, NM(25), t231161, SITE(146270)); t231161; });
(void)({ const Value t231162 = x_93736; invoke(t231162, NM(161), SITE(146271), nullptr, uint32_t(0)); });
(void)({ const Value t231163 = TX(13750); set(x_93736, NM(25), t231163, SITE(146272)); t231163; });
(void)({ const Value t231164 = x_93736; invoke(t231164, NM(161), SITE(146273), nullptr, uint32_t(0)); });
(void)({ const Value t231166 = ({ const Value t231165 = self; invoke(t231165, NM(484), SITE(146274), nullptr, uint32_t(0)); }); set(x_93736, NM(158), t231166, SITE(146275)); t231166; });
(void)({ const double t231167 = 1.0; set(x_93736, NM(162), Value(t231167), SITE(146276)); t231167; });
(void)({ const Value t231168 = x_93736; invoke(t231168, NM(163), SITE(146277), nullptr, uint32_t(0)); });
if (less(e_93763, lengthOf(l_93750, SITE(146278)), 0)) {
{
(void)({ const Value t231169 = x_93736; invoke(t231169, NM(159), SITE(146279), nullptr, uint32_t(0)); });
{ double i_93773 = (num(e_93763) - 1.0);
for (; ({ double t231171 = i_93773; less(Value(t231171), lengthOf(l_93750, SITE(146280)), 0); }); (i_93773 = (i_93773 + 1.0))) {
(void)({ const Value t231172 = x_93736; ({ const Value t231173[] = {element(element(l_93750, i_93773), 0.0), element(element(l_93750, i_93773), 1.0)}; invoke(t231172, NM(165), SITE(146281), t231173, uint32_t(2)); }); });
} }
{ Value i_93774 = lengthOf(l_93750, SITE(146282));
for (; ({ double t231176 = ({ const double t231175 = num(i_93774); i_93774 = Value((t231175 - 1.0)); t231175; }); (t231176 > (num(e_93763) - 1.0)); }); ) {
(void)({ const Value t231177 = x_93736; ({ const Value t231178[] = {Value((num(element(element(l_93750, i_93774), 0.0)) - f3_93765)), element(element(l_93750, i_93774), 1.0)}; invoke(t231177, NM(165), SITE(146283), t231178, uint32_t(2)); }); });
} }
(void)({ const Value t231179 = x_93736; invoke(t231179, NM(164), SITE(146284), nullptr, uint32_t(0)); });
(void)({ const Value t231180 = TX(2629); set(x_93736, NM(25), t231180, SITE(146285)); t231180; });
(void)({ const Value t231181 = x_93736; invoke(t231181, NM(161), SITE(146286), nullptr, uint32_t(0)); });
(void)({ const Value t231182 = x_93736; invoke(t231182, NM(163), SITE(146287), nullptr, uint32_t(0)); });
}
}
Value lh_93766 = ({ const Value t231183[] = {get(q2_93740, NM(528), SITE(146288)), get(q2_93740, NM(655), SITE(146289)), Value(0.58)}; call(G.mix13_4204, undefined, t231183, uint32_t(3)); }); double li_93767 = Jmax(1.0, num(({ const Value t231184 = get(q2_93740, NM(183), SITE(146290)); ({ const Value t231185[] = {Value(function(w16026, "", 1, {lh_93766}, 2))}; invoke(t231184, NM(500), SITE(146291), t231185, uint32_t(1)); }); }))); Value lu_93768 = ({ const Value t231186[] = {Value(({ double t231189 = (num(lh_93766) - num(element(element(get(q2_93740, NM(183), SITE(146292)), (li_93767 - 1.0)), 1.0))); (t231189 / ({ const double t231188 = ({ Value t231187 = element(element(get(q2_93740, NM(183), SITE(146293)), li_93767), 1.0); (num(t231187) - num(element(element(get(q2_93740, NM(183), SITE(146294)), (li_93767 - 1.0)), 1.0))); }); truthy(t231188) ? t231188 : 1.0; })); }))}; call(G.clamp18_4203, undefined, t231186, uint32_t(1)); }); Value s2_93769 = listed({({ const Value t231190[] = {element(element(l_93750, (li_93767 - 1.0)), 0.0), element(element(l_93750, li_93767), 0.0), lu_93768}; call(G.mix13_4204, undefined, t231190, uint32_t(3)); }), ({ const Value t231191[] = {element(element(l_93750, (li_93767 - 1.0)), 1.0), element(element(l_93750, li_93767), 1.0), lu_93768}; call(G.mix13_4204, undefined, t231191, uint32_t(3)); })});
(void)({ const Value t231192 = TX(13751); set(x_93736, NM(25), t231192, SITE(146295)); t231192; });
(void)({ const Value t231193 = x_93736; ({ const Value t231194[] = {Value((num(element(s2_93769, 0.0)) - (w_93764 * 0.68))), Value(({ Value t231195 = element(s2_93769, 1.0); (num(t231195) - (0.045 * num(k_93739))); })), Value((w_93764 * 0.36)), Value((0.09 * num(k_93739)))}; invoke(t231193, NM(44), SITE(146296), t231194, uint32_t(4)); }); });
}
}
(void)({ const Value t231196 = x_93736; invoke(t231196, NM(31), SITE(146297), nullptr, uint32_t(0)); });
(void)f16024(x_93736, l_93750, r_93751);
(void)({ const Value t231197 = x_93736; invoke(t231197, NM(290), SITE(146298), nullptr, uint32_t(0)); });
(void)({ const Value t231198 = x_93736; ({ Arr* t231199 = array(1); spread(t231199, m3_93748->v); const Value t231199r = invoke(t231198, NM(1498), SITE(146299), t231199->a, uint32_t(t231199->n)); keep(t231199); t231199r; }); });
Value o_93753 = ({ Obj* t231200 = object(3); copyInto(t231200, get(self, NM(2305), SITE(146300))); t231200->put(NM(1102), Value(false)); t231200->put(NM(1087), Value(0.0)); Value{t231200}; });
(void)f1633(x_93736, get(self, NM(110), SITE(146301)), ox_93737, y_93738, k_93739, o_93753);
(void)({ const Value t231201 = x_93736; invoke(t231201, NM(38), SITE(146302), nullptr, uint32_t(0)); });
(void)f16024(x_93736, l_93750, r_93751);
(void)({ const Value t231202 = glue({TX(13752), Value((0.2 * S110_93744)), TX(21)}); set(x_93736, NM(25), t231202, SITE(146303)); t231202; });
(void)({ const Value t231203 = x_93736; invoke(t231203, NM(161), SITE(146304), nullptr, uint32_t(0)); });
(void)({ const Value t231205 = ({ const Value t231204 = self; invoke(t231204, NM(484), SITE(146305), nullptr, uint32_t(0)); }); set(x_93736, NM(158), t231205, SITE(146306)); t231205; });
(void)({ const double t231206 = 1.2; set(x_93736, NM(162), Value(t231206), SITE(146307)); t231206; });
(void)({ const Value t231207 = x_93736; invoke(t231207, NM(163), SITE(146308), nullptr, uint32_t(0)); });
(void)({ const Value t231208 = x_93736; invoke(t231208, NM(38), SITE(146309), nullptr, uint32_t(0)); });
return undefined;
}
// css8 140766
Value w16105(const Call& c) { (void)c;     Value c2_94437 = c[0]; Value t232833 = c[1]; if (t232833.undef()) t232833 = Value(1.0); Value a2_94438 = t232833; 
return glue({TX(85), ({ const Value t232834 = c2_94437; ({ const Value t232835[] = {Value(function(w16106, "", 1, {}, 2))}; invoke(t232834, NM(16), SITE(147699), t232835, uint32_t(1)); }); }), TX(1), a2_94438, TX(21)});
}
// draw 141002
Value w16124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94461 = c[0]; Value box10_94462 = c[1]; Value st4_94463 = c[2]; Value q2_94464 = c[3]; Value flat10_94465 = c[4]; 
Value on13_94466 = ({ const bool t232924 = less(get(self, NM(135), SITE(147817)), Value(1.0), 3); !t232924 ? Value(t232924) : ({ const Value t232923 = self; invoke(t232923, NM(1404), SITE(147818), nullptr, uint32_t(0)); }); }); Value r_94467 = (truthy(on13_94466) ? ({ const Value t232925 = self; ({ const Value t232926[] = {x_94461, box10_94462, st4_94463, q2_94464}; invoke(t232925, NM(398), SITE(147819), t232926, uint32_t(4)); }); }) : null);
(void)({ const bool t232927 = !!truthy(r_94467); set(self, NM(1125), Value(t232927), SITE(147820)); t232927; });
if (truthy(r_94467)) {
return r_94467;
}
Value f3_94468 = call(flat10_94465, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94466)) {
(void)({ const Value t232928 = self; ({ const Value t232929[] = {x_94461, box10_94462, st4_94463, q2_94464}; invoke(t232928, NM(398), SITE(147821), t232929, uint32_t(4)); }); });
}
return f3_94468;
}
// function 141107
Value w16144(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94553 = c.fn->held_()[0]; const double kin3_94544 = num(c.fn->held_()[1]);  Value n3_94555 = c[0]; Value k_94556 = c[1]; 
return add(n3_94555, Value(((({ Value t233258 = element(v_94553, k_94556); (num(t233258) * num(element(G.LAMPS_288, k_94556))); }) - num(n3_94555)) * kin3_94544)));
}
// said 141601
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94768 = c[0]; Value rival_94769 = c[1]; 
if (!truthy(rival_94769)) {
return Value(0.0);
}
(void)({ const Value t234073 = ({ const Value t234072[] = {Value(14.0)}; call(G.F_31, undefined, t234072, uint32_t(1)); }); set(x_94768, NM(24), t234073, SITE(149003)); t234073; });
return get(({ const Value t234074 = x_94768; ({ const Value t234075[] = {glue({TX(13797), get(rival_94769, NM(64), SITE(149004))})}; invoke(t234074, NM(26), SITE(149005), t234075, uint32_t(1)); }); }), NM(27), SITE(149006));
}
// function 141869
Value w16201(const Call& c) { (void)c;     Value c2_94873 = c[0]; 
return Value(equal(get(get(c2_94873, NM(1169), SITE(149232)), NM(3537), SITE(149233)), Value(8.0)));
}
// function 142235
Value w16269(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95011 = c.fn->held_()[0]; Box* was_95012 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95013 = ({ Value t234771 = add(get(t2_95011, NM(3515), SITE(149680)), TX(2489)); add(t234771, get(t2_95011, NM(3561), SITE(149681))); });
if (truthy(({ const bool t234772 = !equal(now4_95013, was_95012->v); !t234772 ? Value(t234772) : get(t2_95011, NM(3515), SITE(149682)); }))) {
{
(void)(was_95012->v = now4_95013);
(void)({ const Value t234773 = self; invoke(t234773, NM(84), SITE(149683), nullptr, uint32_t(0)); });
(void)({ Value t234775; t234775 = ({ const Value t234778 = ({ const Value t234776 = get(self, NM(74), SITE(149684)); ({ const Value t234777[] = {TX(13848)}; invoke(t234776, NM(2370), SITE(149685), t234777, uint32_t(1)); }); }); if (t234778.none()) goto L234774; ({ const Value t234779[] = {made(SHAPE(2260), {TX(13849), TX(11)})}; invoke(t234778, NM(3557), SITE(149686), t234779, uint32_t(1)); }); }); L234774: t234775; });
}
}
return undefined;
}
// hours 143671
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value e_95445 = c[0]; Value a2_95446 = c[1]; Value b_95447 = c[2]; Value t236564 = c[3]; if (t236564.undef()) t236564 = Value(0.25); Value f3_95448 = t236564; 
return Value(({ Value t236567 = ({ const Value t236565[] = {get(e_95445, NM(102), SITE(151437)), Value((num(a2_95446) - num(f3_95448))), a2_95446}; call(G.up3_4386, undefined, t236565, uint32_t(3)); }); (num(t236567) * (1.0 - num(({ const Value t236566[] = {get(e_95445, NM(102), SITE(151438)), b_95447, add(b_95447, f3_95448)}; call(G.up3_4386, undefined, t236566, uint32_t(3)); })))); }));
}
// function 143702
Value w16440(const Call& c) { (void)c;     Value e_95478 = c[0]; 
return Value((({ double t236796 = ({ Value t236793 = ({ const Value t236789 = e_95478; ({ const Value t236790[] = {TX(205), TX(1799), TX(14000)}; invoke(t236789, NM(53), SITE(151551), t236790, uint32_t(3)); }); }); (num(t236793) * num(({ Value t236792 = ({ Value t236791 = get(e_95478, NM(3663), SITE(151552)); add(t236791, get(e_95478, NM(3664), SITE(151553))); }); add(t236792, Value((0.2 * num(get(e_95478, NM(263), SITE(151554)))))); }))); }); (t236796 * num(({ const Value t236794 = e_95478; ({ const Value t236795[] = {Value(60.0), Value(185.0)}; invoke(t236794, NM(395), SITE(151555), t236795, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143786
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value((({ Value t237319 = ({ const Value t237316[] = {e_95556, TX(8205), TX(14034), TX(7578), TX(155), TX(14035), TX(14036)}; call(G.at12_4388, undefined, t237316, uint32_t(7)); }); (num(t237319) * num(({ const Value t237317 = e_95556; ({ const Value t237318[] = {Value((-1.0)), Value(4.0)}; invoke(t237317, NM(377), SITE(151810), t237318, uint32_t(2)); }); }))); }) * 0.8));
}
// big2 143867
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return ({ const Value t237879[] = {e_95630, TX(156), TX(117), TX(118), TX(6579), TX(166), TX(38), TX(14013), TX(1906), TX(1922), TX(14027), TX(14035), TX(14019), TX(14021), TX(2055), TX(54), TX(1911), TX(314), TX(14047), TX(14040), TX(2085), TX(1906)}; call(G.at12_4388, undefined, t237879, uint32_t(22)); });
}
// function 144215
Value w16798(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95870 = c.fn->held_()[0];  Value i_95871 = c[0]; 
return Value(less(Value(({ double t239245 = ({ Value t239244 = get(i_95871, NM(77), SITE(152838)); (num(t239244) - num(get(self, NM(1754), SITE(152839)))); }); Jhypot(t239245, num(get(i_95871, NM(108), SITE(152840)))); })), r_95870, 0));
}
// airs 145761
Value w16966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96565 = c[0]; 
Box* r_96566 = box(Value(271.0));

Value out10_96571 = Value(function(w16971, "out10", 1, {self}, 2));
Value air_96572 = f16968(7.0, Value(function(w16972, "", 2, {Value(reinterpret_cast<uint64_t>(r_96566), 0)}, 2)), c2_96565); Value dry6_96573 = f16968(11.3, Value(function(w16973, "", 2, {c2_96565, Value(reinterpret_cast<uint64_t>(r_96566), 0)}, 2)), c2_96565);
Value hi_96574 = f16969(TX(13997), 260.0, c2_96565); Value lo_96575 = f16969(TX(13996), 1150.0, c2_96565); Value split4_96576 = ({ const Value t241806 = c2_96565; ({ const Value t241807[] = {Value(2.0)}; invoke(t241806, NM(3752), SITE(155314), t241807, uint32_t(1)); }); }); Value join2_96577 = ({ const Value t241808 = c2_96565; ({ const Value t241809[] = {Value(2.0)}; invoke(t241808, NM(3642), SITE(155315), t241809, uint32_t(1)); }); }); Value l_96578 = f16970(c2_96565); Value R3_96579 = f16970(c2_96565);
(void)({ const Value t241810 = air_96572; ({ const Value t241811[] = {hi_96574}; invoke(t241810, NM(3635), SITE(155316), t241811, uint32_t(1)); }); });
(void)({ const Value t241812 = hi_96574; ({ const Value t241813[] = {lo_96575}; invoke(t241812, NM(3635), SITE(155317), t241813, uint32_t(1)); }); });
(void)({ const Value t241814 = lo_96575; ({ const Value t241815[] = {split4_96576}; invoke(t241814, NM(3635), SITE(155318), t241815, uint32_t(1)); }); });
(void)({ const Value t241816 = split4_96576; ({ const Value t241817[] = {l_96578, Value(0.0)}; invoke(t241816, NM(3635), SITE(155319), t241817, uint32_t(2)); }); });
(void)({ const Value t241818 = split4_96576; ({ const Value t241819[] = {R3_96579, Value(1.0)}; invoke(t241818, NM(3635), SITE(155320), t241819, uint32_t(2)); }); });
(void)({ const Value t241820 = l_96578; ({ const Value t241821[] = {join2_96577, Value(0.0), Value(0.0)}; invoke(t241820, NM(3635), SITE(155321), t241821, uint32_t(3)); }); });
(void)({ const Value t241822 = R3_96579; ({ const Value t241823[] = {join2_96577, Value(0.0), Value(1.0)}; invoke(t241822, NM(3635), SITE(155322), t241823, uint32_t(3)); }); });
(void)({ const Value t241824 = join2_96577; ({ const Value t241825[] = {get(self, NM(2151), SITE(155323))}; invoke(t241824, NM(3635), SITE(155324), t241825, uint32_t(1)); }); });
Value deep4_96580 = f16969(TX(13997), 42.0, c2_96565); Value deeper_96581 = f16969(TX(13996), 150.0, c2_96565); Value low9_96582 = ({ const Value t241826[] = {f16970(c2_96565)}; call(out10_96571, undefined, t241826, uint32_t(1)); });
(void)({ const Value t241827 = air_96572; ({ const Value t241828[] = {deep4_96580}; invoke(t241827, NM(3635), SITE(155325), t241828, uint32_t(1)); }); });
(void)({ const Value t241829 = deep4_96580; ({ const Value t241830[] = {deeper_96581}; invoke(t241829, NM(3635), SITE(155326), t241830, uint32_t(1)); }); });
(void)({ const Value t241831 = deeper_96581; ({ const Value t241832[] = {low9_96582}; invoke(t241831, NM(3635), SITE(155327), t241832, uint32_t(1)); }); });
Value top2_96583 = f16969(TX(13997), 1900.0, c2_96565); Value soft9_96584 = f16969(TX(13996), 6200.0, c2_96565); Value g_96585 = ({ const Value t241833[] = {f16970(c2_96565)}; call(out10_96571, undefined, t241833, uint32_t(1)); });
(void)({ const Value t241834 = dry6_96573; ({ const Value t241835[] = {top2_96583}; invoke(t241834, NM(3635), SITE(155328), t241835, uint32_t(1)); }); });
(void)({ const Value t241836 = top2_96583; ({ const Value t241837[] = {soft9_96584}; invoke(t241836, NM(3635), SITE(155329), t241837, uint32_t(1)); }); });
(void)({ const Value t241838 = soft9_96584; ({ const Value t241839[] = {g_96585}; invoke(t241838, NM(3635), SITE(155330), t241839, uint32_t(1)); }); });
return made(SHAPE(2346), {c2_96565, hi_96574, lo_96575, l_96578, R3_96579, low9_96582, g_96585});
}
// load 145965
static Sleeper g16985(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1963), SITE(155561)))) {
co_return undefined;
}
(void)({ const bool t242064 = true; set(self, NM(1963), Value(t242064), SITE(155562)); t242064; });
{ bool t242067 = false; Value t242066; try {
const Value t242071 = (co_await Wait{({ const Value t242070 = (co_await Wait{({ const Value t242068[] = {({ const Value t242069[] = {TX(14101), TX(13391)}; construct(global(NM(3257), SITE(155564)), t242069, uint32_t(2)); })}; call(global(NM(1208), SITE(155563)), undefined, t242068, uint32_t(1)); })}); invoke(t242070, NM(1216), SITE(155565), nullptr, uint32_t(0)); })}); needObject(t242071); Value m3_96656 = get(t242071, NM(2331), SITE(155566)); Value t242072 = get(t242071, NM(2332), SITE(155567)); if (t242072.undef()) t242072 = Value(object()); Value r_96657 = t242072; Value songs_96658 = ({ const Value t242075 = ({ const Value t242073 = global(NM(50), SITE(155568)); ({ const Value t242074[] = {G.SONGS_4435}; invoke(t242073, NM(51), SITE(155569), t242074, uint32_t(1)); }); }); ({ const Value t242076[] = {Value(function(w16986, "", 1, {m3_96656}, 2))}; invoke(t242075, NM(472), SITE(155570), t242076, uint32_t(1)); }); });
Box* at14_96659 = box(Value(0.0));
(void)({ const Value t242083 = ({ const Value t242081 = f4782(songs_96658, ({ const Value t242079 = ({ const Value t242077 = global(NM(50), SITE(155571)); ({ const Value t242078[] = {G.LINES5_4436}; invoke(t242077, NM(442), SITE(155572), t242078, uint32_t(1)); }); }); ({ const Value t242080[] = {Value(function(w16989, "", 1, {r_96657}, 2))}; invoke(t242079, NM(52), SITE(155573), t242080, uint32_t(1)); }); }), undefined); ({ const Value t242082[] = {Value(function(w16990, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96659), 0), r_96657, m3_96656}, 2))}; invoke(t242081, NM(16), SITE(155574), t242082, uint32_t(1)); }); }); set(self, NM(74), t242083, SITE(155575)); t242083; });
(void)({ const Value t242084 = at14_96659->v; set(self, NM(270), t242084, SITE(155576)); t242084; });
}
 catch (Thrown& t242065) { t242067 = true; t242066 = t242065.v; } if (t242067) { 
(void)({ const bool t242085 = false; set(self, NM(1963), Value(t242085), SITE(155577)); t242085; });
(void)({ const Value t242087 = add(({ const Value t242086 = self; invoke(t242086, NM(1998), SITE(155578), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1558), t242087, SITE(155579)); t242087; });
} }
co_return undefined;
}
Value w16985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 145985
Value w16992(const Call& c) { (void)c;   const double t_96669 = num(c.fn->held_()[0]);  Value q3_96671 = c[0]; 
return Value(less(get(q3_96671, NM(53), SITE(155599)), Value(t_96669), 2));
}
// G16 146049
Value f16998(Value v_96699, Value c2_96691) { 
Value g_96700 = ({ const Value t242223 = c2_96691; invoke(t242223, NM(3643), SITE(155716), nullptr, uint32_t(0)); });
(void)({ const Value t242224 = v_96699; set(get(g_96700, NM(627), SITE(155717)), NM(495), t242224, SITE(155718)); t242224; });
return g_96700;
}
// function 146270
Value w17035(const Call& c) { (void)c;   const Value d_96804 = c.fn->held_()[0]; const Value more7_96780 = c.fn->held_()[1]; const Value who4_96801 = c.fn->held_()[2]; const Value all6_96806 = c.fn->held_()[3];  Value f3_96814 = c[0]; Value n3_96815 = c[1]; 
return ({ const Value t242577 = ({ const Value t242568 = ({ const Value t242567 = get(d_96804, NM(1681), SITE(155993)); truthy(t242567) ? t242567 : Value(array()); }); ({ const Value t242569[] = {add(n3_96815, Value(1.0))}; invoke(t242568, NM(277), SITE(155994), t242569, uint32_t(1)); }); }); truthy(t242577) ? t242577 : ({ const Value t242570 = more7_96780; ({ const Value t242571[] = {listed({who4_96801, f3_96814, f17032(add(n3_96815, Value(1.0)), all6_96806), ({ const Value t242572 = get(d_96804, NM(1589), SITE(155995)); truthy(t242572) ? t242572 : Value(24000.0); }), ({ Value t242574; t242574 = ({ const Value t242575 = get(d_96804, NM(852), SITE(155996)); if (t242575.none()) goto L242573; ({ const Value t242576[] = {add(n3_96815, Value(1.0))}; invoke(t242575, NM(277), SITE(155997), t242576, uint32_t(1)); }); }); L242573: t242574; })})}; invoke(t242570, NM(2), SITE(155998), t242571, uint32_t(1)); }); }); });
}
// function 146353
Value w17056(const Call& c) { (void)c;   const Value lim9_96865 = c.fn->held_()[0];  Value c2_96883 = c[0]; 
return Value(({ Value t242736 = get(c2_96883, NM(1041), SITE(156096)); less(t242736, add(lim9_96865, Value(0.001)), 2); }));
}
// ago 146355
double f17060(Value c2_96887, Value past_96868, double rare4_96869) { 
Value n4_96888 = ({ const Value t242737 = past_96868; ({ const Value t242738[] = {get(c2_96887, NM(49), SITE(156099))}; invoke(t242737, NM(357), SITE(156100), t242738, uint32_t(1)); }); });
return (less(n4_96888, Value(0.0), 0) ? 1000.0 : (num(n4_96888) * (truthy(get(c2_96887, NM(88), SITE(156101))) ? rare4_96869 : 1.0)));
}
Value w17060(const Call& c) { (void)c; const Value past_96868 = c.fn->held_()[0]; const double rare4_96869 = num(c.fn->held_()[1]); return Value(f17060(c[0], past_96868, rare4_96869)); }
// function 148113
Value w17244(const Call& c) { (void)c;     Value p_97759 = c[0]; Value q2_97760 = c[1]; 
return Value(({ Value t245434 = element(q2_97760, 0.0); (num(t245434) - num(element(p_97759, 0.0))); }));
}
// put 149312
Value w17363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98427 = c[0]; Value v_98428 = c[1]; 
if (truthy(({ const bool t247009 = equal(k_98427, TX(14224)); !t247009 ? Value(t247009) : get(self, NM(119), SITE(159830)); }))) {
{
Value a2_98429 = ({ const Value t247011 = ({ Value t247010 = G.SHARE3_4521; element(t247010, get(get(self, NM(179), SITE(159831)), NM(586), SITE(159832))); }); !t247011.none() ? t247011 : Value(0.85); }); Value b_98430 = ({ const Value t247012 = element(G.SHARE3_4521, v_98428); !t247012.none() ? t247012 : Value(0.85); });
if (less(b_98430, a2_98429, 0)) {
(void)({ const Value t247014 = get(({ const Value t247013[] = {get(self, NM(119), SITE(159833))}; call(G.liveOf_1737, undefined, t247013, uint32_t(1)); }), NM(586), SITE(159834)); ({ const Value t247015[] = {Value((num(b_98430) / num(a2_98429)))}; invoke(t247014, NM(344), SITE(159835), t247015, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247016 = (equal(k_98427, TX(1763)) && !equal(v_98428, get(get(self, NM(179), SITE(159836)), NM(78), SITE(159837)))); !t247016 ? Value(t247016) : get(self, NM(119), SITE(159838)); }))) {
(void)({ const Value t247017 = self; ({ const Value t247018[] = {Value(true)}; invoke(t247017, NM(31), SITE(159839), t247018, uint32_t(1)); }); });
}
(void)({ const Value t247019 = v_98428; put(get(self, NM(179), SITE(159840)), k_98427, t247019); t247019; });
if (truthy(({ const Value t247022 = get(self, NM(447), SITE(159841)); !truthy(t247022) ? t247022 : Value(!truthy(({ const Value t247020 = listed({TX(1763), TX(14219), TX(14221), TX(14222)}); ({ const Value t247021[] = {k_98427}; invoke(t247020, NM(277), SITE(159842), t247021, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247023 = v_98428; put(get(get(self, NM(447), SITE(159843)), NM(179), SITE(159844)), k_98427, t247023); t247023; });
}
(void)({ const Value t247024 = get(get(self, NM(3526), SITE(159845)), NM(1518), SITE(159846)); ({ const Value t247025[] = {TX(14218), get(self, NM(179), SITE(159847))}; invoke(t247024, NM(179), SITE(159848), t247025, uint32_t(2)); }); });
if (isIn(k_98427, G.TOUR_4520)) {
(void)({ const Value t247026 = null; set(self, NM(533), t247026, SITE(159849)); t247026; });
}
if (equal(k_98427, TX(14219))) {
(void)({ const Value t247027 = null; set(self, NM(102), t247027, SITE(159850)); t247027; });
}
if (equal(k_98427, TX(14221))) {
{
(void)({ Value t247029; t247029 = ({ const Value t247030 = get(self, NM(2241), SITE(159851)); if (t247030.none()) goto L247028; ({ const Value t247031[] = {v_98428}; invoke(t247030, NM(448), SITE(159852), t247031, uint32_t(1)); }); }); L247028: t247029; });
(void)({ const Value t247032 = self; invoke(t247032, NM(1218), SITE(159853), nullptr, uint32_t(0)); });
if ((equal(v_98428, Value(G.LIVE2_1441)) && !truthy(get(get(self, NM(179), SITE(159854)), NM(102), SITE(159855))))) {
(void)({ const Value t247033 = null; set(self, NM(102), t247033, SITE(159856)); t247033; });
}
}
}
if (isIn(k_98427, G.OWN4_1444)) {
(void)({ Value t247035; t247035 = ({ const Value t247036 = get(self, NM(2241), SITE(159857)); if (t247036.none()) goto L247034; ({ const Value t247037[] = {get(self, NM(179), SITE(159858))}; invoke(t247036, NM(1734), SITE(159859), t247037, uint32_t(1)); }); }); L247034: t247035; });
}
if (equal(k_98427, TX(14222))) {
{
(void)({ const Value t247038 = ({ 0.0; undefined; }); set(self, NM(904), t247038, SITE(159860)); t247038; });
(void)({ const Value t247039 = null; set(self, NM(119), t247039, SITE(159861)); t247039; });
}
}
if (equal(k_98427, TX(1763))) {
{
if (!truthy(element(G.LANDS_3184, v_98428))) {
(void)({ const double t247040 = 0.0; set(get(self, NM(179), SITE(159862)), NM(78), Value(t247040), SITE(159863)); t247040; });
}
(void)({ const Value t247043 = ({ const Value t247042 = ({ Value t247041 = get(self, NM(1379), SITE(159864)); element(t247041, get(self, NM(49), SITE(159865))); }); truthy(t247042) ? t247042 : Value(object()); }); set(self, NM(638), t247043, SITE(159866)); t247043; });
(void)({ const Value t247045 = ({ const Value t247044 = get(get(self, NM(638), SITE(159867)), NM(77), SITE(159868)); !t247044.none() ? t247044 : Value(1200.0); }); set(self, NM(1754), t247045, SITE(159869)); t247045; });
(void)({ const Value t247047 = ({ const Value t247046 = get(get(self, NM(638), SITE(159870)), NM(2573), SITE(159871)); !t247046.none() ? t247046 : Value(0.0); }); set(self, NM(2573), t247047, SITE(159872)); t247047; });
(void)({ const Value t247048 = null; set(self, NM(119), t247048, SITE(159873)); t247048; });
(void)({ const Value t247049 = null; set(self, NM(102), t247049, SITE(159874)); t247049; });
(void)({ const Value t247050 = self; ({ const Value t247051[] = {Value(true)}; invoke(t247050, NM(31), SITE(159875), t247051, uint32_t(1)); }); });
}
}
return undefined;
}
// m3 149821
Value f17416(Value q2_98592) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160950)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98592)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98592))))), TX(1759)));
}
// then 151578
Value w17576(const Call& c) { (void)c;     Value x_99074 = c[0]; Value k_99075 = c[1]; 
return (equal(k_99075, TX(3230)) ? listed({listed({TX(3169), TX(14487), TX(14390)})}) : listed({listed({TX(3169), TX(14488), TX(14489)})}));
}
// act 152199
Value w17755(const Call& c) { (void)c;     Value x_99252 = c[0]; Value k_99253 = c[1]; 
(void)({ Value t249342 = get(x_99252, NM(181), SITE(162551)); ({ const double t249341 = (equal(k_99253, TX(14369)) ? 1.0 : 0.0); set(t249342, NM(1194), Value(t249341), SITE(162552)); t249341; }); });
return undefined;
}
// with 152255
Value w17776(const Call& c) { (void)c;      
return made(SHAPE(2452), {TX(15289)});
}
// function 153042
Value w17932(const Call& c) { (void)c;     Value x_99533 = c[0]; Value y_99534 = c[1]; 
return Value((num(y_99534) - num(x_99533)));
}
// show 153452
Value w17994(const Call& c) { (void)c;     Value s2_99628 = c[0]; Value t249938 = c[1]; if (t249938.undef()) t249938 = Value(4.0); Value n3_99629 = t249938; 
return made(SHAPE(2469), {TX(3172), n3_99629, glue({TX(15372), n3_99629, TX(15373)}), Value(true)});
}
// text 153528
Value w18033(const Call& c) { (void)c;      
return TX(15400);
}
// advertise 153800
Value w18120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99782 = c[0]; Value id_99783 = c[1]; 
(void)({ const Value t250335[] = {s2_99782}; call(G.free2_4787, undefined, t250335, uint32_t(1)); });
Value c2_99784 = ({ const Value t250336[] = {s2_99782, id_99783}; call(G.own7_4714, undefined, t250336, uint32_t(2)); });
(void)({ const Value t250337[] = {Value(!truthy(({ Value t250339; t250339 = ({ const Value t250340 = c2_99784; if (t250340.none()) goto L250338; get(t250340, NM(1928), SITE(163347)); }); L250338: t250339; }))), TX(15464)}; call(G.need2_4786, undefined, t250337, uint32_t(2)); });
(void)({ const Value t250341[] = {({ const Value t250346 = ({ const Value t250345 = ({ const Value t250342 = c2_99784; !truthy(t250342) ? t250342 : Value(!truthy(get(c2_99784, NM(1914), SITE(163348)))); }); !truthy(t250345) ? t250345 : Value(({ Value t250344 = get(c2_99784, NM(924), SITE(163349)); less(t250344, ({ const Value t250343[] = {s2_99782}; call(G.stamp2_4713, undefined, t250343, uint32_t(1)); }), 2); })); }); !truthy(t250346) ? t250346 : Value(!truthy(get(c2_99784, NM(1958), SITE(163350)))); }), TX(15470)}; call(G.need2_4786, undefined, t250341, uint32_t(2)); });
(void)({ const Value t250347[] = {Value(!truthy(get(c2_99784, NM(2086), SITE(163351)))), ({ const Value t250348[] = {c2_99784}; call(G.NOTYOURS_4835, undefined, t250348, uint32_t(1)); })}; call(G.need2_4786, undefined, t250347, uint32_t(2)); });
(void)({ const Value t250349[] = {s2_99782, Value(40.0)}; call(G.cash_4789, undefined, t250349, uint32_t(2)); });
(void)f4979(s2_99782, Value((-40.0)), TX(3247));
(void)({ const Value t250351 = add(({ const Value t250350[] = {s2_99782}; call(G.stamp2_4713, undefined, t250350, uint32_t(1)); }), Value(1.0)); set(c2_99784, NM(1958), t250351, SITE(163352)); t250351; });
return undefined;
}
// between 154392
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99968 = c[0]; Value k_99969 = c[1]; 
Value e_99970 = get(s2_99968, NM(2034), SITE(163990));
Value c2_99971 = ({ const Value t251202[] = {s2_99968}; call(G.carOf_4810, undefined, t251202, uint32_t(1)); }); Value p_99972 = ({ const Value t251203[] = {s2_99968, get(e_99970, NM(2099), SITE(163991))}; call(G.person5_4718, undefined, t251203, uint32_t(2)); }); bool ear_99973 = (equal(k_99969, TX(2385)) && less(({ const Value t251204 = get(c2_99971, NM(1972), SITE(163992)); truthy(t251204) ? t251204 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251205[] = {({ const Value t251208 = ({ const Value t251207 = ({ const Value t251206 = e_99970; !truthy(t251206) ? t251206 : Value(equal(get(e_99970, NM(1755), SITE(163993)), TX(3316))); }); !truthy(t251207) ? t251207 : get(e_99970, NM(1324), SITE(163994)); }); !truthy(t251208) ? t251208 : Value(!truthy((ear_99973 ? get(e_99970, NM(2047), SITE(163995)) : get(e_99970, NM(1902), SITE(163996))))); }), TX(15626)}; call(G.need2_4786, undefined, t251205, uint32_t(2)); });
if (!ear_99973) {
(void)({ const Value t251209 = k_99969; set(e_99970, NM(1902), t251209, SITE(163997)); t251209; });
}
if (equal(k_99969, TX(15627))) {
(void)({ const bool t251210 = true; set(e_99970, NM(2110), Value(t251210), SITE(163998)); t251210; });
}
if (equal(k_99969, TX(2385))) {
{
for (Walk t251211(get(c2_99971, NM(1911), SITE(163999))); t251211.next();) { Value x_99974 = t251211.now();
{
(void)({ const bool t251212 = true; set(x_99974, NM(1895), Value(t251212), SITE(164000)); t251212; });
if (less(({ const Value t251213 = get(c2_99971, NM(1972), SITE(164001)); truthy(t251213) ? t251213 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251214 = true; set(x_99974, NM(1876), Value(t251214), SITE(164002)); t251214; });
}
}
}
(void)({ const bool t251215 = true; set(e_99970, NM(2047), Value(t251215), SITE(164003)); t251215; });
}
}
if (equal(k_99969, TX(5045))) {
(void)({ const bool t251216 = true; set(e_99970, NM(2109), Value(t251216), SITE(164004)); t251216; });
}
if (equal(k_99969, TX(13730))) {
(void)({ const Value t251222 = glue({({ const Value t251217[] = {s2_99968, get(e_99970, NM(2099), SITE(164005))}; call(G.nameOf_4719, undefined, t251217, uint32_t(2)); }), TX(15628), ({ const Value t251218[] = {Value(({ Value t251221 = ({ Value t251220 = get(({ Value t251219 = G.T3_4615; element(t251219, get(p_99972, NM(110), SITE(164006))); }), NM(1860), SITE(164007)); element(t251220, get(e_99970, NM(1337), SITE(164008))); }); (num(t251221) * num(get(p_99972, NM(854), SITE(164009)))); }))}; call(G.sec5_4601, undefined, t251218, uint32_t(1)); }), TX(15629), (less(get(p_99972, NM(1470), SITE(164011)), Value(0.06), 0) ? TX(4799) : (less(get(p_99972, NM(1470), SITE(164010)), Value(0.1), 0) ? TX(15630) : TX(3231))), TX(2801)}); set(e_99970, NM(2111), t251222, SITE(164012)); t251222; });
}
return undefined;
}
// clampDial 154948
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value e_100071 = c[0]; Value v_100072 = c[1]; 
Value c2_100073 = ({ Value t251417 = G.CLASSES_4646; element(t251417, get(e_100071, NM(2057), SITE(164182))); });
return ({ const Value t251418[] = {(truthy(({ const Value t251420 = c2_100073; !truthy(t251420) ? t251420 : Value(equal(get(e_100071, NM(1337), SITE(164185)), Value(2.0))); })) ? ({ const Value t251419[] = {v_100072, get(c2_100073, NM(1054), SITE(164183)), get(c2_100073, NM(624), SITE(164184))}; call(G.clamp29_4595, undefined, t251419, uint32_t(3)); }) : v_100072)}; call(G.r2_4596, undefined, t251418, uint32_t(1)); });
}
// function 155667
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100229 = c[0]; 
return ({ const Value t252055[] = {q2_100229}; call(G.sec5_4601, undefined, t252055, uint32_t(1)); });
}
// par 155801
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value i_100420 = c[0]; 
return element(get(element(G.T3_4615, i_100420), NM(1860), SITE(165739)), 2.0);
}
// function 155907
Value w18435(const Call& c) { (void)c;     Value l_100479 = c[0]; 
return get(l_100479, NM(49), SITE(165884));
}
// still 156843
Value w18539(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6840;
}
// function 159126
Value w18877(const Call& c) { (void)c;   const double fly3_101461 = num(c.fn->held_()[0]); const Value c2_101456 = c.fn->held_()[1];  Value p_101463 = c[0]; 
(void)({ const Value t255613 = p_101463; ({ const Value t255614[] = {TX(16408), TX(4138), Value(0.0)}; invoke(t255613, NM(217), SITE(168252), t255614, uint32_t(3)); }); });
(void)({ const Value t255615 = p_101463; ({ const Value t255616[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4236), Value(0.0)}; invoke(t255615, NM(221), SITE(168253), t255616, uint32_t(3)); }); });
if (truthy(fly3_101461)) {
(void)({ const Value t255617 = p_101463; ({ const Value t255618[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101456, NM(122), SITE(168254))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16409), Value(0.0)}; invoke(t255617, NM(221), SITE(168255), t255618, uint32_t(3)); }); });
} else {
(void)({ const Value t255619 = p_101463; ({ const Value t255620[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4236), Value(0.006)}; invoke(t255619, NM(183), SITE(168256), t255620, uint32_t(3)); }); });
}
return undefined;
}
// function 159874
Value w18965(const Call& c) { (void)c;   const Value c2_101674 = c.fn->held_()[0];  Value p2_101678 = c[0]; 
return ({ const Value t256279 = p2_101678; ({ const Value t256280[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101674, NM(77), SITE(168710)), NM(1346), SITE(168711)), TX(4063)) ? TX(16519) : TX(16415)), Value(0.0)}; invoke(t256279, NM(216), SITE(168712), t256280, uint32_t(6)); }); });
}
// function 160160
Value w19027(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160536
Value w19076(const Call& c) { (void)c;     Value c2_101959 = c[0]; 
const Value t257159 = c2_101959; needObject(t257159); Value V3_101960 = get(t257159, NM(2205), SITE(169289)); Value P14_101961 = get(t257159, NM(633), SITE(169290));
{ Box* n3_101962 = box(Value(0.0));
for (bool t257160 = false;; t257160 = true) { if (t257160) { n3_101962 = box(n3_101962->v); (n3_101962->v = Value((num(n3_101962->v) + 1.0)));
 } if (!less(n3_101962->v, Value(7.0), 0)) break;
{
Value a2_101963 = ({ Value t257162 = ({ Value t257161 = add(get(P14_101961, NM(12), SITE(169291)), Value(0.5)); add(t257161, Value((num(n3_101962->v) * 1.05))); }); add(t257162, Value((0.2 * std::sin((num(n3_101962->v) * 7.0))))); }); double j_101964 = (truthy(({ const Value t257163 = get(get(c2_101959, NM(77), SITE(169292)), NM(91), SITE(169293)); !truthy(t257163) ? t257163 : Value(Jmod(num(n3_101962->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257164 = get(c2_101959, NM(221), SITE(169294)); ({ const Value t257165[] = {({ const Value t257166 = c2_101959; ({ const Value t257167[] = {a2_101963}; invoke(t257166, NM(83), SITE(169295), t257167, uint32_t(1)); }); }), Value(({ Value t257170 = get(V3_101960, NM(88), SITE(169296)); (num(t257170) - ({ double t257169 = (0.62 + (0.05 * std::sin(num(({ double t257168 = (num(get(c2_101959, NM(122), SITE(169297))) * 2.0); add(Value(t257168), n3_101962->v); }))))); (t257169 * num(get(V3_101960, NM(135), SITE(169298)))); })); })), Value(function(w19077, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101962), 0)}, 2))}; invoke(t257164, NM(53), SITE(169299), t257165, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 160804
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102112 = c.fn->held_()[0]; const Value o_102117 = c.fn->held_()[1]; const Value dx_102115 = c.fn->held_()[2]; const Value G16_102113 = c.fn->held_()[3]; const Value pitch_102114 = c.fn->held_()[4]; const Value j_102116 = c.fn->held_()[5];  Value p_102118 = c[0]; 
if (truthy(({ const Value t257519 = ({ Value t257517 = G.outside2_1572; element(t257517, get(d_102112, NM(135), SITE(169485))); }); !truthy(t257519) ? t257519 : Value(!truthy(({ const Value t257518 = get(o_102117, NM(928), SITE(169486)); !truthy(t257518) ? t257518 : Value(equal(get(d_102112, NM(135), SITE(169487)), TX(4394))); }))); }))) {
(void)({ const Value t257520 = p_102118; ({ const Value t257521[] = {dx_102115, Value(0.0), Value(function(w19134, "", 1, {d_102112, G16_102113, pitch_102114, j_102116, o_102117}, 2))}; invoke(t257520, NM(431), SITE(169488), t257521, uint32_t(3)); }); });
}
if (equal(get(d_102112, NM(135), SITE(169489)), TX(1285))) {
(void)({ const Value t257522 = p_102118; ({ const Value t257523[] = {dx_102115, get(get(G16_102113, NM(533), SITE(169490)), NM(126), SITE(169491)), Value(function(w19135, "", 1, {G16_102113, j_102116}, 2)), pitch_102114}; invoke(t257522, NM(431), SITE(169492), t257523, uint32_t(4)); }); });
}
return undefined;
}
// function 162246
Value w19212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102331 = c[0]; 
const Value t257859 = c2_102331; needObject(t257859); Value P14_102332 = get(t257859, NM(633), SITE(169711)); Value w_102333 = ({ const Value t257860[] = {TX(2884), get(P14_102332, NM(447), SITE(169712))}; construct(G.Way2_4924, t257860, uint32_t(2)); });
(void)({ const Value t257865 = ({ const Value t257863 = ({ const Value t257861 = w_102333; ({ const Value t257862[] = {Value(1.0)}; invoke(t257861, NM(644), SITE(169713), t257862, uint32_t(1)); }); }); ({ const Value t257864[] = {TX(926), Value(1.4)}; invoke(t257863, NM(922), SITE(169714), t257864, uint32_t(2)); }); }); ({ const Value t257866[] = {Value((num(get(P14_102332, NM(126), SITE(169715))) - 0.28))}; invoke(t257865, NM(918), SITE(169716), t257866, uint32_t(1)); }); });
Value t1_102334 = get(w_102333, NM(122), SITE(169717));
(void)({ const Value t257871 = ({ const Value t257869 = ({ const Value t257867 = w_102333; ({ const Value t257868[] = {Value(1.0)}; invoke(t257867, NM(644), SITE(169718), t257868, uint32_t(1)); }); }); ({ const Value t257870[] = {TX(762), Value(1.2)}; invoke(t257869, NM(922), SITE(169719), t257870, uint32_t(2)); }); }); ({ const Value t257872[] = {TX(16674), Value(0.9)}; invoke(t257871, NM(922), SITE(169720), t257872, uint32_t(2)); }); });
double hit2_102335 = (num(get(w_102333, NM(122), SITE(169721))) - 0.3);
(void)({ const Value t257879 = ({ const Value t257877 = ({ const Value t257875 = ({ const Value t257873 = w_102333; ({ const Value t257874[] = {TX(762), Value(2.0)}; invoke(t257873, NM(922), SITE(169722), t257874, uint32_t(2)); }); }); ({ const Value t257876[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t257875, NM(922), SITE(169723), t257876, uint32_t(3)); }); }); ({ const Value t257878[] = {get(P14_102332, NM(447), SITE(169724))}; invoke(t257877, NM(918), SITE(169725), t257878, uint32_t(1)); }); }); invoke(t257879, NM(75), SITE(169726), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102333, NM(122), SITE(169727)), listed({listed({Value((num(t1_102334) - 0.6)), TX(2884), TX(16675)}), listed({Value((hit2_102335 + 0.8)), TX(2884), TX(16676)})}), listed({listed({Value(hit2_102335), TX(3937), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102335 + 0.02)), TX(16677), Value(0.0), Value(0.8)})}), Value(function(w19213, "at", 1, {w_102333, Value(hit2_102335)}, 0))});
}
// function 162288
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102375 = c[0]; 
const Value t257944 = c2_102375; needObject(t257944); Value P14_102376 = get(t257944, NM(633), SITE(169779)); Value near13_102377 = add(get(P14_102376, NM(447), SITE(169780)), Value(1.0)); Value w_102378 = ({ const Value t257945[] = {get(c2_102375, NM(910), SITE(169781)), Value((num(get(P14_102376, NM(12), SITE(169782))) - 0.4))}; construct(G.Way2_4924, t257945, uint32_t(2)); }); Value h4_102379 = ({ const Value t257946[] = {TX(2884), get(P14_102376, NM(447), SITE(169783))}; construct(G.Way2_4924, t257946, uint32_t(2)); });
(void)({ const Value t257949 = ({ const Value t257947 = w_102378; ({ const Value t257948[] = {Value((num(get(P14_102376, NM(447), SITE(169784))) - 0.78)), Value(1.3)}; invoke(t257947, NM(918), SITE(169785), t257948, uint32_t(2)); }); }); ({ const Value t257950[] = {Value(1.0)}; invoke(t257949, NM(644), SITE(169786), t257950, uint32_t(1)); }); });
Value t_102380 = get(w_102378, NM(122), SITE(169787));
(void)({ const Value t257959 = ({ const Value t257957 = ({ const Value t257955 = ({ const Value t257953 = ({ const Value t257951 = w_102378; ({ const Value t257952[] = {TX(58), Value(3.2)}; invoke(t257951, NM(922), SITE(169788), t257952, uint32_t(2)); }); }); ({ const Value t257954[] = {TX(747), Value(3.0)}; invoke(t257953, NM(922), SITE(169789), t257954, uint32_t(2)); }); }); ({ const Value t257956[] = {TX(792), Value(1.6)}; invoke(t257955, NM(922), SITE(169790), t257956, uint32_t(2)); }); }); ({ const Value t257958[] = {Value((num(get(P14_102376, NM(12), SITE(169791))) - 0.5)), Value(1.3)}; invoke(t257957, NM(918), SITE(169792), t257958, uint32_t(2)); }); }); ({ const Value t257960[] = {Value(1.0)}; invoke(t257959, NM(75), SITE(169793), t257960, uint32_t(1)); }); });
(void)({ const Value t257969 = ({ const Value t257967 = ({ const Value t257965 = ({ const Value t257963 = ({ const Value t257961 = h4_102379; ({ const Value t257962[] = {Value((num(t_102380) - 0.4))}; invoke(t257961, NM(935), SITE(169794), t257962, uint32_t(1)); }); }); ({ const Value t257964[] = {Value((-1.0))}; invoke(t257963, NM(644), SITE(169795), t257964, uint32_t(1)); }); }); ({ const Value t257966[] = {TX(941), Value(6.0)}; invoke(t257965, NM(922), SITE(169796), t257966, uint32_t(2)); }); }); ({ const Value t257968[] = {TX(988), Value(2.0)}; invoke(t257967, NM(922), SITE(169797), t257968, uint32_t(2)); }); }); invoke(t257969, NM(75), SITE(169798), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(({ const Value t257970[] = {w_102378, h4_102379}; call(G.long2_5171, undefined, t257970, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102380, Value(0.2)), TX(3315), TX(16679)}), listed({add(t_102380, Value(4.2)), TX(2884), TX(16679)})}), Value(array()), Value(function(w19230, "at", 1, {h4_102379, w_102378}, 2))});
}
// function 162325
Value w19239(const Call& c) { (void)c;     Value c2_102405 = c[0]; 
return get(get(c2_102405, NM(425), SITE(169845)), NM(930), SITE(169846));
}
// function 162455
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102524 = c[0]; 
const Value t258348 = c2_102524; needObject(t258348); Value P14_102525 = get(t258348, NM(633), SITE(170105)); Value x_102526 = add(get(get(get(P14_102525, NM(53), SITE(170106)), NM(3957), SITE(170107)), NM(7), SITE(170108)), Value(0.2)); Value w_102527 = ({ const Value t258349[] = {TX(2886), get(P14_102525, NM(447), SITE(170109)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258349, uint32_t(3)); });
(void)({ const Value t258362 = ({ const Value t258360 = ({ const Value t258358 = ({ const Value t258356 = ({ const Value t258354 = ({ const Value t258352 = ({ const Value t258350 = w_102527; ({ const Value t258351[] = {x_102526, Value(1.0)}; invoke(t258350, NM(918), SITE(170110), t258351, uint32_t(2)); }); }); ({ const Value t258353[] = {Value((-1.0))}; invoke(t258352, NM(644), SITE(170111), t258353, uint32_t(1)); }); }); ({ const Value t258355[] = {TX(762), Value(1.2), made(SHAPE(871), {Value(1.0)})}; invoke(t258354, NM(922), SITE(170112), t258355, uint32_t(3)); }); }); ({ const Value t258357[] = {TX(790), Value(1.8), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t258356, NM(922), SITE(170113), t258357, uint32_t(3)); }); }); ({ const Value t258359[] = {TX(762), Value(1.6)}; invoke(t258358, NM(922), SITE(170114), t258359, uint32_t(2)); }); }); ({ const Value t258361[] = {get(P14_102525, NM(447), SITE(170115)), Value(1.0)}; invoke(t258360, NM(918), SITE(170116), t258361, uint32_t(2)); }); }); invoke(t258362, NM(75), SITE(170117), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102527, NM(122), SITE(170118)), listed({listed({Value(3.2), TX(2886), TX(16703)})}), Value(array()), Value(function(w19280, "at", 1, {w_102527}, 2))});
}
// function 162527
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102582 = c[0]; 
Value w_102583 = ({ const Value t258494[] = {TX(2886), get(get(c2_102582, NM(633), SITE(170226)), NM(447), SITE(170227))}; construct(G.Way2_4924, t258494, uint32_t(2)); });
(void)({ const Value t258501 = ({ const Value t258499 = ({ const Value t258497 = ({ const Value t258495 = w_102583; ({ const Value t258496[] = {Value((-1.0))}; invoke(t258495, NM(644), SITE(170228), t258496, uint32_t(1)); }); }); ({ const Value t258498[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258497, NM(922), SITE(170229), t258498, uint32_t(3)); }); }); ({ const Value t258500[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258499, NM(922), SITE(170230), t258500, uint32_t(3)); }); }); invoke(t258501, NM(75), SITE(170231), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102583, NM(122), SITE(170232)), listed({listed({Value(1.4), TX(2886), TX(16708)})}), Value(array()), Value(function(w19298, "at", 1, {w_102583}, 2))});
}
// gain 162692
Value w19337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258601 = ({ double t258600 = Jpow(num(get(self, NM(422), SITE(170319))), 1.5); (t258600 * num(get(self, NM(2329), SITE(170320)))); }); (t258601 * G.LEVEL9_5180); }));
}
// get 163037
static Sleeper g19370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102745 = c[0]; Value how_102746 = c[1]; 
Value r_102747 = (co_await Wait{({ const Value t258978[] = {({ const Value t258979[] = {u_102745, TX(13391)}; construct(global(NM(3257), SITE(170666)), t258979, uint32_t(2)); })}; call(global(NM(1208), SITE(170665)), undefined, t258978, uint32_t(1)); })});
if (!truthy(get(r_102747, NM(1215), SITE(170667)))) {
throw Thrown{({ const Value t258980[] = {u_102745}; construct(global(NM(1490), SITE(170668)), t258980, uint32_t(1)); })};
}
co_return ({ const Value t258981 = r_102747; const Value t258982 = element(t258981, how_102746); call(t258982, t258981, nullptr, uint32_t(0)); });
}
Value w19370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163912
Value w19504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103159 = c.fn->held_()[0];  Value p2_103176 = c[0]; 
(void)({ const Value t260559[] = {p2_103176}; call(G.creeper_1508, undefined, t260559, uint32_t(1)); });
(void)({ const Value t260560 = p2_103176; ({ const Value t260561[] = {Value(0.12), Value(0.125), Value(function(w19505, "", 1, {t_103159}, 2))}; invoke(t260560, NM(431), SITE(172250), t260561, uint32_t(3)); }); });
return undefined;
}
// room 163983
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103202 = get(get(get(self, NM(360), SITE(172319)), NM(2625), SITE(172320)), NM(419), SITE(172321));
return (truthy(element(G.ROOM12_5212, r_103202)) ? r_103202 : TX(3335));
}
// raced 164621
Value w19628(const Call& c) { (void)c;     Value d_103471 = c[0]; Value play_103472 = c[1]; 
return Value(function(w19629, "", 1, {play_103472, d_103471}, 2));
}
// still 166643
Value w19903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264141 = ({ Value t264138; t264138 = ({ const Value t264139 = get(self, NM(3526), SITE(174973)); const Value t264140 = get(t264139, NM(2368), SITE(174974)); if (t264140.none()) goto L264137; call(t264140, t264139, nullptr, uint32_t(0)); }); L264137: t264138; }); !t264141.none() ? t264141 : Value(2.0); })));
}
// walk3 167396
Value w20000(const Call& c) { Globals& G = *now_; (void)c;     Value p_104980 = c[0]; Value t_104981 = c[1]; Value who4_104982 = c[2]; Value way3_104983 = c[3]; Value t265198 = c[4]; if (t265198.undef()) t265198 = Value(object()); Value o_104984 = t265198; 
double i_104985 = 0.0;
while ((({ double t265199 = i_104985; (t265199 < (num(lengthOf(way3_104983, SITE(175742))) - 2.0)); }) && less(element(element(way3_104983, (i_104985 + 1.0)), 0.0), t_104981, 2))) {
(i_104985 = (i_104985 + 1.0));
}
const Value t265200 = listOf(listed({element(way3_104983, i_104985), element(way3_104983, (i_104985 + 1.0))})); Value a2_104986 = element(t265200, 0.0); Value b_104987 = element(t265200, 1.0); Value u_104988 = ({ const Value t265201[] = {Value(({ double t265203 = (num(t_104981) - num(element(a2_104986, 0.0))); (t265203 / Jmax(0.001, ({ Value t265202 = element(b_104987, 0.0); (num(t265202) - num(element(a2_104986, 0.0))); }))); }))}; call(G.clamp50_5409, undefined, t265201, uint32_t(1)); }); Value x_104989 = ({ const Value t265204[] = {element(a2_104986, 1.0), element(b_104987, 1.0), u_104988}; call(G.mix38_5410, undefined, t265204, uint32_t(3)); }); bool on13_104990 = ((less(u_104988, Value(0.0), 1) && less(u_104988, Value(1.0), 0)) && (std::fabs(({ Value t265205 = element(a2_104986, 1.0); (num(t265205) - num(element(b_104987, 1.0))); })) > 0.05)); Value dir_104991 = ((((std::fabs(({ Value t265208 = element(a2_104986, 1.0); (num(t265208) - num(element(b_104987, 1.0))); })) > 0.05) && (on13_104990 || less(u_104988, Value(1.0), 3))) && !truthy(({ const bool t265209 = less(u_104988, Value(1.0), 3); !t265209 ? Value(t265209) : get(o_104984, NM(114), SITE(175744)); }))) ? Value(Jsign(({ Value t265206 = element(b_104987, 1.0); (num(t265206) - num(element(a2_104986, 1.0))); }))) : ({ const Value t265207 = get(o_104984, NM(114), SITE(175743)); truthy(t265207) ? t265207 : Value(1.0); }));
(void)({ const Value t265210[] = {p_104980, x_104989, who4_104982, ({ Obj* t265211 = object(4); t265211->put(NM(122), t_104981); copyInto(t265211, o_104984); t265211->put(NM(114), dir_104991); copyInto(t265211, (on13_104990 ? made(SHAPE(2720), {Value(((num(x_104989) * 4.8) * num(dir_104991))), Value((truthy(get(o_104984, NM(57), SITE(175745))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265211}; })}; call(G.man2_5418, undefined, t265210, uint32_t(4)); });
return x_104989;
}
// night10 167434
Value w20009(const Call& c) { (void)c;     Value p_105042 = c[0]; Value w_105043 = c[1]; Value h4_105044 = c[2]; Value a2_105045 = c[3]; Value b_105046 = c[4]; 
(void)({ const Value t265267 = p_105042; ({ const Value t265268[] = {Value((-0.1)), Value((-0.1)), add(w_105043, Value(0.2)), add(h4_105044, Value(0.2)), ({ const Value t265269 = p_105042; ({ const Value t265270[] = {Value(0.0), Value(0.0), Value(0.0), h4_105044, listed({Value(0.0), b_105046}), listed({Value(1.0), a2_105045})}; invoke(t265269, NM(236), SITE(175767), t265270, uint32_t(6)); }); }), Value(0.0)}; invoke(t265267, NM(126), SITE(175768), t265268, uint32_t(6)); }); });
return undefined;
}
// live 168145
Value w20117(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105380 = c.fn->held_()[0];  Value p_105381 = c[0]; Value t_105382 = c[1]; 
(void)({ const Value t266157[] = {p_105381, get(q2_105380, NM(846), SITE(176137)), Value(7.0)}; call(G.auto_5422, undefined, t266157, uint32_t(3)); });
Value u_105383 = ({ const Value t266158[] = {Value((num(t_105382) / 3.0))}; call(G.clamp50_5409, undefined, t266158, uint32_t(1)); }); Value x_105384 = ({ const Value t266159[] = {Value((-1.1)), Value(2.1), u_105383}; call(G.mix38_5410, undefined, t266159, uint32_t(3)); }); double tilt2_105385 = (less(t_105382, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266160[] = {t_105382, Value(3.0), Value(3.25)}; call(G.st3_5365, undefined, t266160, uint32_t(3)); })))));
(void)({ const Value t266161[] = {p_105381, Value((num(x_105384) - 0.72)), TX(17391), ({ Obj* t266162 = object(3); t266162->put(NM(122), t_105382); t266162->put(NM(114), Value(1.0)); copyInto(t266162, (less(t_105382, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105384) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105382, Value(5.8), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value((0.46 + ({ double t266164 = (0.05 * num(({ const Value t266163[] = {Value((num(t_105382) * 9.0))}; call(G.sin9_5413, undefined, t266163, uint32_t(1)); }))); (t266164 * (less(t_105382, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266166 = (0.1 * num(({ const Value t266165[] = {Value((num(t_105382) * 6.0))}; call(G.sin9_5413, undefined, t266165, uint32_t(1)); }))); (t266166 * (less(t_105382, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266167[] = {Value(0.4), Value(0.46), ({ const Value t266168[] = {t_105382, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266168, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266167, uint32_t(3)); }), ({ const Value t266169[] = {Value((-0.4)), Value(0.0), ({ const Value t266170[] = {t_105382, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266170, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266169, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266162}; })}; call(G.man2_5418, undefined, t266161, uint32_t(4)); });
(void)({ const Value t266171 = p_105381; ({ const Value t266172[] = {x_105384, Value(0.02), Value(function(w20118, "", 1, {}, 2)), Value(tilt2_105385)}; invoke(t266171, NM(431), SITE(176138), t266172, uint32_t(4)); }); });
return undefined;
}
// draw 168766
Value w20225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176523)))) {
(void)({ const Value t267017 = self; invoke(t267017, NM(4007), SITE(176524), nullptr, uint32_t(0)); });
}
Value E2_105664 = get(self, NM(426), SITE(176525)); Value x_105665 = get(self, NM(7), SITE(176526)); Value t_105666 = ({ const Value t267018 = self; invoke(t267018, NM(939), SITE(176527), nullptr, uint32_t(0)); }); Value p_105667 = ({ const Value t267019[] = {x_105665, get(self, NM(1302), SITE(176528))}; construct(G.Pen8_5406, t267019, uint32_t(2)); }); Value at14_105668 = Value(function(w20226, "at14", 1, {p_105667, self}, 2));
(void)({ const Value t267020 = x_105665; ({ const Value t267021[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t267020, NM(1039), SITE(176529), t267021, uint32_t(6)); }); });
(void)({ const Value t267022 = x_105665; ({ const Value t267023[] = {get(self, NM(88), SITE(176530)), Value(0.0), Value(0.0)}; invoke(t267022, NM(46), SITE(176531), t267023, uint32_t(3)); }); });
(void)({ const Value t267024[] = {Value(function(w20227, "", 1, {E2_105664, t_105666}, 2))}; call(at14_105668, undefined, t267024, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(633), SITE(176532)), NM(552), SITE(176533)), SITE(176534)))) {
(void)({ const Value t267025[] = {Value(function(w20228, "", 1, {self}, 2))}; call(at14_105668, undefined, t267025, uint32_t(1)); });
}
if (truthy(get(E2_105664, NM(721), SITE(176535)))) {
(void)({ const Value t267026 = self; ({ const Value t267027[] = {get(self, NM(271), SITE(176536)), ({ const Value t267028 = E2_105664; ({ const Value t267029[] = {t_105666}; invoke(t267028, NM(721), SITE(176537), t267029, uint32_t(1)); }); })}; invoke(t267026, NM(257), SITE(176538), t267027, uint32_t(2)); }); });
}
(void)({ const Value t267030 = TX(1868); set(x_105665, NM(220), t267030, SITE(176539)); t267030; });
(void)({ const Value t267031 = x_105665; ({ const Value t267032[] = {get(self, NM(271), SITE(176540)), Value(0.0), Value(0.0)}; invoke(t267031, NM(46), SITE(176541), t267032, uint32_t(3)); }); });
(void)({ const Value t267033 = TX(97); set(x_105665, NM(220), t267033, SITE(176542)); t267033; });
if (truthy(get(E2_105664, NM(479), SITE(176543)))) {
(void)({ const Value t267034[] = {Value(function(w20229, "", 1, {E2_105664, t_105666}, 2))}; call(at14_105668, undefined, t267034, uint32_t(1)); });
}
return undefined;
}
// curve5 168804
Value w20231(const Call& c) { (void)c;     Value p_105678 = c[0]; Value a2_105679 = c[1]; Value b_105680 = c[2]; Value c2_105681 = c[3]; Value d_105682 = c[4]; Value u_105683 = c[5]; Value v_105684 = c[6]; Value col_105685 = c[7]; Value w_105686 = c[8]; 
Value x_105687 = get(p_105678, NM(7), SITE(176551));
(void)({ const Value t267046 = x_105687; invoke(t267046, NM(159), SITE(176552), nullptr, uint32_t(0)); });
(void)({ const Value t267047 = x_105687; ({ const Value t267048[] = {a2_105679, b_105680}; invoke(t267047, NM(166), SITE(176553), t267048, uint32_t(2)); }); });
(void)({ const Value t267049 = x_105687; ({ const Value t267050[] = {c2_105681, d_105682, u_105683, v_105684}; invoke(t267049, NM(212), SITE(176554), t267050, uint32_t(4)); }); });
(void)({ const Value t267051 = col_105685; set(x_105687, NM(158), t267051, SITE(176555)); t267051; });
(void)({ const Value t267054 = ({ const Value t267052 = p_105678; ({ const Value t267053[] = {w_105686}; invoke(t267052, NM(4), SITE(176556), t267053, uint32_t(1)); }); }); set(x_105687, NM(162), t267054, SITE(176557)); t267054; });
(void)({ const Value t267055 = x_105687; invoke(t267055, NM(163), SITE(176558), nullptr, uint32_t(0)); });
return undefined;
}
// lamppost 169148
Value w20252(const Call& c) { (void)c;     Value p_105792 = c[0]; Value a2_105793 = c[1]; Value y_105794 = c[2]; Value h4_105795 = c[3]; 
(void)({ const Value t267223 = p_105792; ({ const Value t267224[] = {listed({listed({a2_105793, y_105794}), listed({a2_105793, add(y_105794, h4_105795)}), listed({add(a2_105793, Value(0.5)), add(add(y_105794, h4_105795), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267223, NM(255), SITE(176631), t267224, uint32_t(3)); }); });
(void)({ const Value t267225 = p_105792; ({ const Value t267226[] = {add(a2_105793, Value(0.36)), add(add(y_105794, h4_105795), Value(0.02)), Value(0.34), Value(0.1), TX(5572)}; invoke(t267225, NM(126), SITE(176632), t267226, uint32_t(5)); }); });
(void)({ const Value t267227 = p_105792; ({ const Value t267228[] = {add(a2_105793, Value(0.4)), add(y_105794, h4_105795), Value(0.26), Value(0.03), TX(17559), Value(0.0)}; invoke(t267227, NM(126), SITE(176633), t267228, uint32_t(6)); }); });
return undefined;
}
// live 169511
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value p_106005 = c[0]; Value t_106006 = c[1]; Value q2_106007 = c[2]; 
if (equal(get(q2_106007, NM(919), SITE(176900)), TX(663))) {
(void)({ const Value t267760[] = {p_106005, Value(0.56), Value(0.03), TX(4073), Value(0.9)}; call(G.MUG_5523, undefined, t267760, uint32_t(5)); });
}
if (equal(get(q2_106007, NM(919), SITE(176901)), TX(662))) {
{
(void)({ const Value t267761 = p_106005; ({ const Value t267762[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17595), G.INK21_5463, Value(0.003), Value(0.001)}; invoke(t267761, NM(126), SITE(176902), t267762, uint32_t(8)); }); });
(void)({ const Value t267763 = p_106005; ({ const Value t267764[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267763, NM(126), SITE(176903), t267764, uint32_t(6)); }); });
}
}
return undefined;
}
// function 169644
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106061 = c[0]; 
(void)({ const Value t267995 = p3_106061; ({ const Value t267996[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t267995, NM(126), SITE(176999), t267996, uint32_t(7)); }); });
(void)({ const Value t267997 = p3_106061; ({ const Value t267998[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17682), Value(0.0)}; invoke(t267997, NM(126), SITE(177000), t267998, uint32_t(6)); }); });
return undefined;
}
// there 170098
Value w20422(const Call& c) { (void)c;      
return f6003(2.0);
}
// speck2 170376
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value p_106342 = c[0]; Value w_106343 = c[1]; Value h4_106344 = c[2]; Value base10_106345 = c[3]; 
(void)({ const Value t268875 = p_106342; ({ const Value t268876[] = {Value((-0.1)), Value((-0.2)), add(w_106343, Value(0.2)), add(h4_106344, Value(0.4)), base10_106345, Value(0.0)}; invoke(t268875, NM(126), SITE(177376), t268876, uint32_t(6)); }); });
{ double i_106346 = 0.0;
for (; (i_106346 < 420.0); (i_106346 = (i_106346 + 1.0))) {
(void)({ const Value t268878 = p_106342; ({ const Value t268879[] = {Value((num(({ const Value t268880[] = {Value(1.0), Value(i_106346)}; call(G.hash_224, undefined, t268880, uint32_t(2)); })) * num(w_106343))), Value((num(({ const Value t268881[] = {Value(2.0), Value(i_106346)}; call(G.hash_224, undefined, t268881, uint32_t(2)); })) * num(h4_106344))), Value((0.006 * num(w_106343))), Value((0.004 * num(w_106343))), (truthy(Jmod(i_106346, 2.0)) ? TX(17663) : TX(17837)), Value(0.0)}; invoke(t268878, NM(126), SITE(177377), t268879, uint32_t(6)); }); });
} }
return undefined;
}
// live 170430
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value p_106393 = c[0]; Value t_106394 = c[1]; Value q3_106395 = c[2]; 
bool right_106396 = equal(get(q3_106395, NM(919), SITE(177423)), TX(9)); double y_106397 = (num(get(q3_106395, NM(200), SITE(177424))) / 2.0); Value u_106398 = (right_106396 ? ({ const Value t268980[] = {q3_106395, t_106394, Value(0.9), Value(1.4)}; call(G.since_5511, undefined, t268980, uint32_t(4)); }) : Value(0.0)); double mn_106399 = (47.0 - (7.0 * num(u_106398))); double r_106400 = 0.235;
(void)({ const Value t268981 = p_106393; ({ const Value t268982[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t268981, NM(315), SITE(177425), t268982, uint32_t(4)); }); });
(void)({ const Value t268983[] = {p_106393, Value(0.38), Value(y_106397), Value(r_106400), Value(9.0), Value(mn_106399), made(SHAPE(2770), {TX(17293), (truthy(get(q3_106395, NM(523), SITE(177426))) ? Value(12.0) : add(t_106394, Value(4.0)))})}; call(G.clockface_5482, undefined, t268983, uint32_t(7)); });
(void)({ const Value t268984 = p_106393; ({ const Value t268985[] = {Value(0.3), Value((y_106397 + 0.1)), Value(0.1), Value(0.05), TX(7048), Value(0.0)}; invoke(t268984, NM(216), SITE(177427), t268985, uint32_t(6)); }); });
double a2_106401 = ((mn_106399 * num(G.TAU86_5462)) / 60.0);
if (right_106396) {
(void)({ double t268989 = ((0.38 + ((num(({ const Value t268986[] = {Value(a2_106401)}; call(G.sin11_5466, undefined, t268986, uint32_t(1)); })) * r_106400) * 0.55)) + 0.157); double t268990 = ((y_106397 + ((num(({ const Value t268987[] = {Value(a2_106401)}; call(G.cos10_5467, undefined, t268987, uint32_t(1)); })) * r_106400) * 0.55)) - 0.115); f5991(p_106393, TX(470), Value(t268989), Value(t268990), Value((-0.62)), 1.05, ({ Obj* t268988 = object(2); copyInto(t268988, get(G.CUFF_5515, NM(2058), SITE(177428))); t268988->put(NM(114), Value((-1.0))); Value{t268988}; })); });
} else {
(void)({ const Value t268991[] = {p_106393, t_106394, Value(0.66), Value((y_106397 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5460, undefined, t268991, uint32_t(6)); });
}
return undefined;
}
// hughnear 170598
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106514 = c[0]; 
return ({ const Value t269282[] = {Value(1.8), Value(0.0), Value(function(w20508, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4404), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20509, "live", 3, {}, 2)), Value(function(w20513, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t269282, uint32_t(4)); });
}
// what 170897
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106727 = c[0]; 
return ({ const Value t269777 = p2_106727; ({ const Value t269778[] = {TX(17989), TX(17990), G.INK21_5463, Value(0.004)}; invoke(t269777, NM(217), SITE(177798), t269778, uint32_t(4)); }); });
}
// function 172126
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107244 = c[0]; 
return ({ Obj* t271623 = object(2); copyInto(t271623, f20791(get(q2_107244, NM(930), SITE(179512)))); t271623->put(NM(477), ({ const Value t271624[] = {get(q2_107244, NM(517), SITE(179513))}; call(G.___5540, undefined, t271624, uint32_t(1)); })); Value{t271623}; });
}
// function 172126
Value w20795(const Call& c) { (void)c;   const Value i_107245 = c.fn->held_()[0];  Value c2_107246 = c[0]; 
return Value(equal(get(c2_107246, NM(110), SITE(179515)), i_107245));
}
// function 172131
Value w20797(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107257 = c[0]; 
return glue({TX(18215), Value((num(({ const Value t271753 = get(self, NM(74), SITE(179660)); ({ const Value t271754[] = {c2_107257}; invoke(t271753, NM(2), SITE(179661), t271754, uint32_t(1)); }); })) - 1.0)), TX(13923), (truthy(get(c2_107257, NM(854), SITE(179662))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271755[] = {get(c2_107257, NM(1953), SITE(179663))}; call(G.h3_5539, undefined, t271755, uint32_t(1)); }), (truthy(({ const Value t271757[] = {c2_107257}; call(G.sum4_5542, undefined, t271757, uint32_t(1)); })) ? glue({TX(18188), ({ const Value t271756[] = {c2_107257}; call(G.sum4_5542, undefined, t271756, uint32_t(1)); }), TX(4801)}) : TX(2)), TX(18089), ({ const Value t271758[] = {({ const Value t271759 = get(c2_107257, NM(854), SITE(179664)); truthy(t271759) ? t271759 : get(c2_107257, NM(476), SITE(179665)); })}; call(G.h3_5539, undefined, t271758, uint32_t(1)); }), TX(13916)});
}
// function 172132
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107249 = c.fn->held_()[0];  Value g_107259 = c[0]; 
return glue({TX(18216), get(get(now4_107249, NM(2157), SITE(179667)), NM(49), SITE(179668)), TX(18068), ({ const Value t271760[] = {get(g_107259, NM(1938), SITE(179669))}; call(G.h3_5539, undefined, t271760, uint32_t(1)); }), TX(18217)});
}
// function 172271
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value x_107418 = c[0]; 
return glue({TX(2707), ({ const Value t272178[] = {x_107418}; call(G.h3_5539, undefined, t272178, uint32_t(1)); }), TX(2649)});
}
// unpark 173525
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     Value t_107646 = c[0]; 
if (truthy(({ const Value t273265 = ({ const Value t273264 = ({ const bool t273263 = !truthy(G.handOn_5667); t273263 ? Value(t273263) : G.aided_5623; }); truthy(t273264) ? t273264 : Value(G.pulled_5672); }); truthy(t273265) ? t273265 : Value((!G.handSelf_5670 && less(G.drawn_5689, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107647 = get(t_107646, NM(35), SITE(181139));
if (!truthy(g_107647)) {
(void)(G.heldIn_5687 = Value(0.0));
}
if (!G.handSelf_5670) {
{
if ((((((!equal(get(G.S36_5579, NM(1019), SITE(181140)), TX(38)) && less(get(G.S36_5579, NM(1865), SITE(181141)), Value(0.05), 1)) && !equal(g_107647, Value(0.0))) && less(get(G.S36_5579, NM(1918), SITE(181142)), Value(0.6), 0)) && less(get(t_107646, NM(2321), SITE(181143)), Value(0.0), 1)) && (std::fabs(num(get(t_107646, NM(1829), SITE(181144)))) < 4.0))) {
(void)({ const Value t273266[] = {Value(false)}; call(G.hand6_5671, undefined, t273266, uint32_t(1)); });
}
return undefined;
}
}
double up6_107648 = (num(({ const Value t273270 = ({ Value t273268; t273268 = ({ const Value t273269 = get(G.tour_5823, NM(120), SITE(181145)); if (t273269.none()) goto L273267; element(t273269, 0.0); }); L273267: t273268; }); truthy(t273270) ? t273270 : Value(0.0); })) * Jsign(num(g_107647)));
if (truthy((less(get(G.S36_5579, NM(1865), SITE(181152)), Value(0.05), 1) ? Value(((!equal(g_107647, Value(0.0)) && less(get(G.S36_5579, NM(1918), SITE(181146)), Value(0.6), 0)) && less(get(t_107646, NM(2321), SITE(181147)), Value(0.0), 1))) : ({ const Value t273273 = ({ const bool t273272 = ((((!equal(g_107647, Value(0.0)) && !equal(g_107647, G.heldIn_5687)) && !truthy(get(t_107646, NM(2388), SITE(181148)))) && less(get(G.S36_5579, NM(1918), SITE(181149)), Value(0.6), 0)) && less(get(t_107646, NM(2321), SITE(181150)), Value(0.0), 1)); !t273272 ? Value(t273272) : ({ const Value t273271 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); truthy(t273271) ? t273271 : get(G.S36_5579, NM(1747), SITE(181151)); }); }); !truthy(t273273) ? t273273 : Value((up6_107648 < 0.02)); })))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273274[] = {Value(false)}; call(G.hand6_5671, undefined, t273274, uint32_t(1)); });
}
}
return undefined;
}
// function 173579
Value w21025(const Call& c) { (void)c;     Value c3_107658 = c[0]; 
return Value(equal(get(c3_107658, NM(135), SITE(181173)), TX(5103)));
}
// sound 174155
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273875[] = {TX(994), TX(18487), call(G.ears3_5745, undefined, nullptr, uint32_t(0)), get(G.S36_5579, NM(726), SITE(181746))}; call(G.ask_5786, undefined, t273875, uint32_t(4)); }), ({ const Value t273876[] = {TX(4988), TX(18653), get(G.S36_5579, NM(2330), SITE(181747)), Value(1.4)}; call(G.slide3_5790, undefined, t273876, uint32_t(4)); }), ({ const Value t273879 = ({ const Value t273877 = listed({listed({TX(1351), TX(18654)}), listed({TX(2971), TX(18644)}), listed({TX(2787), TX(18655)}), listed({TX(3094), TX(18656)}), listed({TX(2630), TX(18657)}), listed({TX(797), TX(18658)}), listed({TX(2802), TX(18659)}), listed({TX(18660), TX(18661)}), listed({TX(4593), TX(18662)}), listed({TX(13991), TX(18663)}), listed({TX(175), TX(18664)}), listed({TX(315), TX(18665)}), listed({TX(744), TX(18666)}), listed({TX(3782), TX(18667)}), listed({TX(18668), TX(18669)}), listed({TX(1136), TX(18670)})}); ({ const Value t273878[] = {Value(function(w21148, "", 1, {}, 2))}; invoke(t273877, NM(16), SITE(181748), t273878, uint32_t(1)); }); }); ({ const Value t273880[] = {TX(2)}; invoke(t273879, NM(17), SITE(181749), t273880, uint32_t(1)); }); }), ({ const Value t273881[] = {TX(18671), TX(18672), listed({TX(18627), TX(18673)}), get(G.S36_5579, NM(2336), SITE(181750)), TX(18674)}; call(G.ask_5786, undefined, t273881, uint32_t(5)); }), call(G.talks_5788, undefined, nullptr, uint32_t(0))});
}
// display 174156
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107773 = ({ const Value t273887 = get(get(G.S36_5579, NM(1034), SITE(181758)), NM(84), SITE(181759)); truthy(t273887) ? t273887 : G.SIDE_STD_77; });
return glue({call(G.onScreen_5802, undefined, nullptr, uint32_t(0)), ({ const Value t273888[] = {TX(18559), TX(18560), listed({TX(18561), TX(18562), TX(18563)}), get(get(G.S36_5579, NM(1034), SITE(181760)), NM(865), SITE(181761)), ({ Value t273893 = listed({TX(2), TX(18677), glue({TX(18678), ({ const Value t273891 = ({ const Value t273889 = listed({TX(5079), TX(4902), TX(4965), TX(2669), TX(2672), TX(4988)}); ({ const Value t273890[] = {Value(function(w21150, "", 1, {}, 2))}; invoke(t273889, NM(16), SITE(181762), t273890, uint32_t(1)); }); }); ({ const Value t273892[] = {TX(2680)}; invoke(t273891, NM(17), SITE(181763), t273892, uint32_t(1)); }); }), TX(2801)})}); element(t273893, get(get(G.S36_5579, NM(1034), SITE(181764)), NM(865), SITE(181765))); })}; call(G.ask_5786, undefined, t273888, uint32_t(5)); }), ({ const Value t273894[] = {TX(18679), TX(18680), listed({TX(18563), TX(18681)}), get(get(G.S36_5579, NM(1034), SITE(181766)), NM(107), SITE(181767))}; call(G.ask_5786, undefined, t273894, uint32_t(4)); }), ({ const Value t273895[] = {TX(18682), TX(18683), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(1034), SITE(181768)), NM(64), SITE(181769)), TX(18684)}; call(G.ask_5786, undefined, t273895, uint32_t(5)); }), ({ const Value t273896[] = {TX(18685), TX(18686), listed({TX(18563), TX(18687), TX(18688), TX(18689), TX(18627)}), get(get(G.S36_5579, NM(1034), SITE(181770)), NM(271), SITE(181771)), (truthy(get(get(G.S36_5579, NM(2327), SITE(181772)), NM(271), SITE(181773))) ? TX(2) : TX(18690))}; call(G.ask_5786, undefined, t273896, uint32_t(5)); }), ({ const Value t273897[] = {TX(18691), TX(18692), G.SENSE_264, get(get(G.S36_5579, NM(1034), SITE(181774)), NM(2647), SITE(181775)), ({ Value t273898 = listed({TX(18693), TX(18694), TX(18695), TX(18696)}); element(t273898, get(get(G.S36_5579, NM(1034), SITE(181776)), NM(2647), SITE(181777))); })}; call(G.ask_5786, undefined, t273897, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1034), SITE(181780)), NM(2647), SITE(181781))) ? ({ const Value t273901 = ({ const Value t273899 = listed({TX(1111), TX(6456)}); ({ const Value t273900[] = {Value(function(w21151, "", 1, {}, 2))}; invoke(t273899, NM(16), SITE(181778), t273900, uint32_t(1)); }); }); ({ const Value t273902[] = {TX(2)}; invoke(t273901, NM(17), SITE(181779), t273902, uint32_t(1)); }); }) : TX(2)), ({ const Value t273903[] = {TX(18697), TX(18698), listed({TX(18627), TX(18699), TX(18653)}), get(get(G.S36_5579, NM(1034), SITE(181782)), NM(2368), SITE(181783)), ({ Value t273904 = listed({TX(18700), TX(18701), TX(18702)}); element(t273904, get(get(G.S36_5579, NM(1034), SITE(181784)), NM(2368), SITE(181785))); })}; call(G.ask_5786, undefined, t273903, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1034), SITE(181789)), NM(107), SITE(181790))) ? TX(2) : ({ const Value t273905[] = {TX(18703), TX(18704), ({ Arr* t273906 = array(2); t273906->push(TX(18705)); spread(t273906, ({ const Value t273907 = G.EXTRA_136; ({ const Value t273908[] = {Value(function(w21152, "", 1, {}, 2))}; invoke(t273907, NM(16), SITE(181786), t273908, uint32_t(1)); }); })); Value{t273906}; }), get(get(G.S36_5579, NM(1034), SITE(181787)), NM(2053), SITE(181788))}; call(G.ask_5786, undefined, t273905, uint32_t(4)); })), TX(18706), lengthOf(sd_107773, SITE(181791)), TX(18707), ({ const Value t273913 = ({ const Value t273911 = ({ const Value t273909 = global(NM(50), SITE(181792)); ({ const Value t273910[] = {G.SIDE_76}; invoke(t273909, NM(51), SITE(181793), t273910, uint32_t(1)); }); }); ({ const Value t273912[] = {Value(function(w21153, "", 1, {sd_107773}, 2))}; invoke(t273911, NM(16), SITE(181794), t273912, uint32_t(1)); }); }); ({ const Value t273914[] = {TX(2)}; invoke(t273913, NM(17), SITE(181795), t273914, uint32_t(1)); }); }), TX(18708), (truthy(get(get(G.S36_5579, NM(1034), SITE(181796)), NM(84), SITE(181797))) ? TX(18709) : TX(2)), ({ const Value t273915[] = {TX(18710), TX(18711), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(1034), SITE(181798)), NM(4057), SITE(181799)), TX(18712)}; call(G.ask_5786, undefined, t273915, uint32_t(5)); })});
}
// function 174165
Value w21158(const Call& c) { (void)c;     Value a2_107782 = c[0]; 
return element(a2_107782, 1.0);
}
// padPage 174184
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107800 = ({ const Value t273980 = G.store4_4336; ({ const Value t273981[] = {TX(93), Value(object())}; invoke(t273980, NM(176), SITE(181865), t273981, uint32_t(2)); }); }); Value w_107801 = ({ const Value t273983 = G.chosen_5793; !truthy(t273983) ? t273983 : ({ const Value t273982[] = {G.chosen_5793}; call(G.doing_5795, undefined, t273982, uint32_t(1)); }); });
return glue({TX(18787), (truthy(get(G.pad2_5848, NM(101), SITE(181867))) ? (truthy(get(G.pad2_5848, NM(2442), SITE(181866))) ? TX(18788) : TX(18789)) : TX(18790)), TX(18791), ({ const Value t273984[] = {TX(18792), TX(18793), G.STEER_4549, ({ const Value t273985 = get(c2_107800, NM(2385), SITE(181868)); truthy(t273985) ? t273985 : Value(0.0); }), TX(18794)}; call(G.ask_5786, undefined, t273984, uint32_t(5)); }), ({ const Value t273986[] = {TX(18795), TX(18796), G.PEDALS_4550, ({ const Value t273987 = get(c2_107800, NM(2384), SITE(181869)); truthy(t273987) ? t273987 : Value(0.0); }), glue({TX(18797)})}; call(G.ask_5786, undefined, t273986, uint32_t(5)); }), (equal(call(G.feet2_5807, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18798) : TX(2)), (truthy(get(G.pad2_5848, NM(101), SITE(181870))) ? call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18799), ({ const Value t273988[] = {TX(12)}; call(G.padRow_5797, undefined, t273988, uint32_t(1)); }), TX(18800), G.PADPIC_5798, ({ const Value t273991 = ({ const Value t273989 = get(G.PLACES5_4547, NM(12), SITE(181871)); ({ const Value t273990[] = {Value(function(w21168, "", 2, {}, 2))}; invoke(t273989, NM(16), SITE(181872), t273990, uint32_t(1)); }); }); ({ const Value t273992[] = {TX(2)}; invoke(t273991, NM(17), SITE(181873), t273992, uint32_t(1)); }); }), ({ const Value t273995 = ({ const Value t273993 = get(G.PLACES5_4547, NM(300), SITE(181874)); ({ const Value t273994[] = {Value(function(w21169, "", 2, {}, 2))}; invoke(t273993, NM(16), SITE(181875), t273994, uint32_t(1)); }); }); ({ const Value t273996[] = {TX(2)}; invoke(t273995, NM(17), SITE(181876), t273996, uint32_t(1)); }); }), TX(18801), ({ const Value t273997[] = {TX(9)}; call(G.padRow_5797, undefined, t273997, uint32_t(1)); }), TX(18802), ({ const Value t274000 = ({ const Value t273998 = listed({listed({TX(14345), Value(0.0)}), listed({TX(14346), Value(2.0)})}); ({ const Value t273999[] = {Value(function(w21170, "", 1, {}, 2))}; invoke(t273998, NM(16), SITE(181877), t273999, uint32_t(1)); }); }); ({ const Value t274001[] = {TX(2)}; invoke(t274000, NM(17), SITE(181878), t274001, uint32_t(1)); }); }), TX(4786), (truthy(G.chosen_5793) ? glue({TX(18803), ({ const Value t274002 = G.pad2_5848; ({ const Value t274003[] = {G.chosen_5793}; invoke(t274002, NM(64), SITE(181879), t274003, uint32_t(1)); }); }), TX(2765), ({ const Value t274006 = ({ const Value t274004 = w_107801; ({ const Value t274005[] = {TX(2680)}; invoke(t274004, NM(17), SITE(181880), t274005, uint32_t(1)); }); }); truthy(t274006) ? t274006 : TX(3625); }), TX(18804), ({ const Value t274009 = ({ const Value t274007 = G.ACTIONS_4545; ({ const Value t274008[] = {Value(function(w21174, "", 1, {}, 2))}; invoke(t274007, NM(16), SITE(181881), t274008, uint32_t(1)); }); }); ({ const Value t274010[] = {TX(2)}; invoke(t274009, NM(17), SITE(181882), t274010, uint32_t(1)); }); }), TX(18805), (truthy(lengthOf(w_107801, SITE(181883))) ? TX(2) : TX(2415)), TX(18806)}) : TX(2)), TX(18610), ({ const Value t274011[] = {TX(18807), TX(18808), listed({listed({TX(1442), TX(18809)}), listed({TX(18810), TX(18811)}), listed({TX(18812), TX(18813)})}), (equal(get(G.pad2_5848, NM(387), SITE(181885)), TX(18814)) ? TX(1442) : get(G.pad2_5848, NM(387), SITE(181884)))}; call(G.ask_5786, undefined, t274011, uint32_t(4)); }), ({ const Value t274012[] = {TX(18815), TX(18816), listed({TX(18817), TX(18818), TX(18819)}), get(G.pad2_5848, NM(481), SITE(181886)), TX(18820)}; call(G.ask_5786, undefined, t274012, uint32_t(5)); }), TX(18821), ({ const Value t274015 = ({ const Value t274013 = G.ACTIONS_4545; ({ const Value t274014[] = {Value(function(w21175, "", 1, {}, 2))}; invoke(t274013, NM(16), SITE(181887), t274014, uint32_t(1)); }); }); ({ const Value t274016[] = {TX(2)}; invoke(t274015, NM(17), SITE(181888), t274016, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t274017 = global(NM(50), SITE(181889)); ({ const Value t274018[] = {({ const Value t274019 = get(c2_107800, NM(16), SITE(181890)); truthy(t274019) ? t274019 : Value(object()); })}; invoke(t274017, NM(442), SITE(181891), t274018, uint32_t(1)); }); }), SITE(181892))) ? TX(18822) : TX(2)), TX(18823), ({ const Value t274020 = G.pad2_5848; ({ const Value t274021[] = {add(TX(572), ({ const Value t274022 = G.pad2_5848; invoke(t274022, NM(1945), SITE(181893), nullptr, uint32_t(0)); }))}; invoke(t274020, NM(64), SITE(181894), t274021, uint32_t(1)); }); }), TX(18824), ({ const Value t274023 = G.pad2_5848; ({ const Value t274024[] = {add(TX(572), ({ const Value t274025 = G.pad2_5848; invoke(t274025, NM(1186), SITE(181895), nullptr, uint32_t(0)); }))}; invoke(t274023, NM(64), SITE(181896), t274024, uint32_t(1)); }); }), TX(18825), ({ const Value t274026 = G.pad2_5848; ({ const Value t274027[] = {TX(18826)}; invoke(t274026, NM(64), SITE(181897), t274027, uint32_t(1)); }); }), TX(3505), ({ const Value t274028 = G.pad2_5848; ({ const Value t274029[] = {TX(18827)}; invoke(t274028, NM(64), SITE(181898), t274029, uint32_t(1)); }); }), TX(18828), (truthy(get(({ const Value t274035[] = {TX(18856)}; call(global(NM(4060), SITE(181902)), undefined, t274035, uint32_t(1)); }), NM(2366), SITE(181903))) ? glue({TX(18829), ({ const Value t274033 = ({ const Value t274031 = ({ Arr* t274030 = array(21); t274030->push(listed({TX(18830), TX(4952)})); t274030->push(listed({TX(18831), TX(18832)})); t274030->push(listed({TX(18833), TX(18834)})); t274030->push(listed({TX(18835), TX(18836)})); t274030->push(listed({TX(932), TX(4847)})); t274030->push(listed({TX(1622), TX(18471)})); t274030->push(listed({TX(1891), TX(15972)})); t274030->push(listed({TX(1894), TX(18837)})); t274030->push(listed({TX(8711), TX(18838)})); t274030->push(listed({TX(18839), TX(18840)})); t274030->push(listed({TX(1893), TX(4938)})); t274030->push(listed({TX(1525), TX(18841)})); t274030->push(listed({TX(1440), TX(4944)})); t274030->push(listed({TX(16), TX(18842)})); t274030->push(listed({TX(1643), TX(18843)})); t274030->push(listed({TX(18844), TX(18845)})); t274030->push(listed({TX(18846), TX(18847)})); t274030->push(listed({TX(6695), TX(18848)})); t274030->push(listed({TX(18849), TX(18850)})); spread(t274030, (truthy(get(G.tour_5823, NM(1700), SITE(181899))) ? listed({listed({TX(18851), TX(18852)})}) : listed({listed({TX(18853), TX(18854)})}))); t274030->push(listed({TX(6401), TX(18855)})); Value{t274030}; }); ({ const Value t274032[] = {Value(function(w21176, "", 1, {}, 2))}; invoke(t274031, NM(16), SITE(181900), t274032, uint32_t(1)); }); }); ({ const Value t274034[] = {TX(2)}; invoke(t274033, NM(17), SITE(181901), t274034, uint32_t(1)); }); }), TX(18351)}) : TX(2))});
}
// car 174637
Value w21239(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(110), SITE(182263));
}
// pick 174707
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value i_107891 = c[0]; 
(void)({ const Value t274494 = i_107891; set(G.S36_5579, NM(110), t274494, SITE(182282)); t274494; });
(void)f6015(undefined);
(void)f6028();
return undefined;
}
// function 174860
Value w21302(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107931 = c[0]; 
(void)(G.byPad_5659 = q2_107931);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174884
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5711, undefined, nullptr, uint32_t(0));
}
// function 175707
Value w21371(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5579, NM(2337), SITE(182688)))) {
return undefined;
}
Value h4_107992 = get(global(NM(5), SITE(182689)), NM(952), SITE(182690));
if (truthy(h4_107992)) {
{
(void)({ const Value t274897[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274897, uint32_t(1)); });
(void)({ const Value t274898[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274898, uint32_t(1)); });
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)({ const Value t274899[] = {G.keyT_5707}; call(global(NM(1214), SITE(182691)), undefined, t274899, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (truthy(({ const Value t274900 = G.cranking_5720; !truthy(t274900) ? t274900 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t274901[] = {Value(false)}; call(G.crank6_5721, undefined, t274901, uint32_t(1)); });
}
(void)({ const Value t274902[] = {Value(false)}; call(G.horn2_5694, undefined, t274902, uint32_t(1)); });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_107992)) {
(void)({ const Value t274903 = G.rum_5847; invoke(t274903, NM(523), SITE(182692), nullptr, uint32_t(0)); });
}
(void)({ const Value t274904 = G.host3_5560; ({ const Value t274905[] = {h4_107992}; invoke(t274904, NM(1444), SITE(182693), t274905, uint32_t(1)); }); });
if (truthy(({ const bool t274906 = !truthy(h4_107992); !t274906 ? Value(t274906) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)w122, "mould.js:31 function"},
{(const void*)w266, "window.js:20 function"},
{(const void*)f297, "germanyland.js:149 r"}, {(const void*)w297, "germanyland.js:149 r"},
{(const void*)w328, "road.js:125 function"},
{(const void*)f367, "road.js:25 placeName"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)w1546, "bodylight.js:36 function"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)w2037, "roadview.js:410 function"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)f2134, "roadview.js:599 bays2"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)w2496, "nevadaland.js:118 function"},
{(const void*)f2503, "nevadaland.js:129 free4"},
{(const void*)f2573, "nevadacity.js:154 r"}, {(const void*)w2573, "nevadacity.js:154 r"},
{(const void*)f2606, "africahouses.js:36 plant3"},
{(const void*)w2614, "africalittles.js:21 function"},
{(const void*)f2627, "africaview.js:87 counter2"},
{(const void*)w2694, "africamarket.js:69 function"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)f2823, "asiaplaces.js:128 railway"},
{(const void*)w2836, "africaplaces.js:35 function"},
{(const void*)f2851, "africaplaces.js:62 either3"},
{(const void*)f2866, "africaplaces.js:97 shops"},
{(const void*)f2896, "floridaview.js:86 out10"},
{(const void*)f2945, "floridaplaces.js:50 ring6"},
{(const void*)w3033, "moontown.js:142 tree"},
{(const void*)w3112, "mooncity.js:111 look"},
{(const void*)f3220, "mooncity.js:234 streetPieces"},
{(const void*)f3232, "moonsky.js:9 bend2"}, {(const void*)w3232, "moonsky.js:9 bend2"},
{(const void*)f3337, "dreamview.js:51 r"},
{(const void*)w3364, "dreamview.js:171 function"},
{(const void*)f3589, "japansights.js:60 shrines"}, {(const void*)w3589, "japansights.js:60 shrines"},
{(const void*)f3624, "japanroad.js:14 farwall"},
{(const void*)w3625, "japanroad.js:16 function"},
{(const void*)f3681, "coarse.js:75 pick7"},
{(const void*)w3841, "sites.js:320 function"},
{(const void*)w3974, "form3.js:146 function"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)w4027, "form3.js:131 function"},
{(const void*)f4030, "form3.js:165 root"},
{(const void*)w4106, "houses.js:52 function"},
{(const void*)f4335, "skin.js:22 smooth3"},
{(const void*)w4437, "solid.js:67 function"},
{(const void*)f4652, "moonview.js:37 moonPools"},
{(const void*)w4866, "builder.js:15 function"},
{(const void*)f4960, "story.js:570 heard"}, {(const void*)w4960, "story.js:570 heard"},
{(const void*)w5041, "career.js:422 function"},
{(const void*)w5093, "career.js:717 function"},
{(const void*)w5114, "career.js:747 function"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)w5439, "shopdrive.js:32 function"},
{(const void*)w5544, "shophome.js:111 function"},
{(const void*)f5611, "shopshed.js:182 seizes"}, {(const void*)w5611, "shopshed.js:182 seizes"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5848, "shopacts.js:158 at"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)w6108, "clocks.js:1 LEAST"},
{(const void*)w6216, "draw.js:211 constructor"},
{(const void*)w6276, "dials2.js:42 back"},
{(const void*)w6279, "dials2.js:53 back"},
{(const void*)w6355, "dials2.js:263 function"},
{(const void*)w6396, "dials2.js:358 back"},
{(const void*)w6426, "dials2.js:425 live"},
{(const void*)w6437, "swaps.js:8 bodyOf"},
{(const void*)w6446, "dials.js:6 mix"},
{(const void*)w6615, "dials.js:353 function"},
{(const void*)w6624, "dials.js:375 rowOf"},
{(const void*)w6737, "dials.js:558 spoken"},
{(const void*)f6801, "clocks.js:152 a2"},
{(const void*)w6807, "clocks.js:203 function"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6858, "clocks.js:268 function"},
{(const void*)w6891, "report.js:13 way"},
{(const void*)w7027, "built.js:32 function"},
{(const void*)w7093, "form.js:40 arc"},
{(const void*)w7122, "water.js:57 function"},
{(const void*)w7161, "germanyview.js:71 frisian"},
{(const void*)w7302, "alpsview.js:41 function"},
{(const void*)w7307, "alpsview.js:50 redtrain"},
{(const void*)w7434, "germanysights.js:90 panels"},
{(const void*)w7523, "germanyland.js:59 quay"},
{(const void*)w7775, "roadfast.js:15 step"},
{(const void*)w7873, "roadsolid.js:56 step"},
{(const void*)w7903, "roadroom.js:61 function"},
{(const void*)w7951, "roadhand.js:104 backs"},
{(const void*)w7998, "traffic.js:63 touch"},
{(const void*)w8042, "figure.js:17 call"},
{(const void*)w8051, "figure.js:26 work"},
{(const void*)w8093, "figure.js:69 cheer"},
{(const void*)w8122, "figure.js:98 shake"},
{(const void*)w8241, "roadside.js:48 function"},
{(const void*)w8266, "roadside.js:92 bays"},
{(const void*)w8360, "roadstop.js:110 r"},
{(const void*)w8409, "restplace.js:15 function"},
{(const void*)g8438, "stationlocal.js:29 function"}, {(const void*)w8438, "stationlocal.js:29 function"},
{(const void*)g8555, "stationplays.js:116 function"}, {(const void*)w8555, "stationplays.js:116 function"},
{(const void*)g8570, "stationplays.js:126 function"}, {(const void*)w8570, "stationplays.js:126 function"},
{(const void*)w8572, "stationmoon.js:7 group4"},
{(const void*)w8585, "stationlife.js:31 function"},
{(const void*)g8587, "stationlife.js:45 step4"}, {(const void*)w8587, "stationlife.js:45 step4"},
{(const void*)w8607, "stationlife.js:73 p"},
{(const void*)w8649, "stationlife.js:124 constructor"},
{(const void*)w8668, "stationlife.js:150 stories"},
{(const void*)f8723, "stationlife.js:212 at14"},
{(const void*)w8762, "stationlife.js:256 covered"},
{(const void*)w8844, "africabeasts.js:81 foot2"},
{(const void*)w8892, "bodylight.js:6 function"},
{(const void*)w8905, "paint.js:78 draw"},
{(const void*)w9054, "shopthings.js:1 fires"},
{(const void*)w9101, "roadage.js:53 function"},
{(const void*)w9128, "roadage.js:81 function"},
{(const void*)f9142, "roadage.js:92 someLane"}, {(const void*)w9142, "roadage.js:92 someLane"},
{(const void*)w9224, "cloudpaint.js:144 function"},
{(const void*)w9266, "clouds.js:113 DOM8"},
{(const void*)w9301, "weather.js:79 function"},
{(const void*)w9356, "wild.js:65 paper"},
{(const void*)w9551, "shopthings.js:114 function"},
{(const void*)w9620, "shopwrecks.js:84 still"},
{(const void*)w9680, "roadpaint.js:52 soilWet"},
{(const void*)w9720, "light.js:195 real"},
{(const void*)f9807, "alpssights.js:15 leaf4"},
{(const void*)w9874, "alpsvillage.js:12 terrace2"},
{(const void*)w9920, "alpsland.js:5 lago"},
{(const void*)w9927, "alpsland.js:13 vineyards"},
{(const void*)w10026, "alpslittles.js:47 flagthrower"},
{(const void*)w10069, "alps.js:65 cypress"},
{(const void*)w10096, "nevadaview.js:15 disc"},
{(const void*)w10228, "nevadaview.js:297 wagons"},
{(const void*)w10267, "nevadaland.js:26 blob"},
{(const void*)w10374, "nevadasights.js:7 people3"},
{(const void*)w10412, "nevadasights.js:47 function"},
{(const void*)w10429, "nevadasights.js:68 castlepark"},
{(const void*)w10493, "nevadasights.js:144 mudspires"},
{(const void*)w10523, "nevadalittles.js:12 snowy6"},
{(const void*)w10656, "nevadalittles.js:173 balestack"},
{(const void*)w10917, "africalittles.js:83 tailor"},
{(const void*)w10947, "africaview.js:17 function"},
{(const void*)w10987, "africaview.js:54 function"},
{(const void*)w11062, "africamarket.js:5 seller"},
{(const void*)w11091, "africamarket.js:27 function"},
{(const void*)w11171, "asiaview.js:52 mid3"},
{(const void*)w11231, "asiaview.js:287 karaoke"},
{(const void*)w11246, "asiaview.js:303 scoot"},
{(const void*)w11291, "asiaview.js:409 function"},
{(const void*)w11335, "asiaplaces.js:164 function"},
{(const void*)w11351, "asiaplaces.js:181 rainbow"},
{(const void*)f11366, "asiaplaces.js:197 r"},
{(const void*)w11405, "asiaplaces.js:243 palmlorry"},
{(const void*)w11415, "asiaplaces.js:260 S8"},
{(const void*)w11559, "africa.js:27 strand"},
{(const void*)w11560, "africa.js:29 sand2"},
{(const void*)w11602, "africa.js:166 species"},
{(const void*)w11606, "africa.js:193 season"},
{(const void*)w11667, "asiabazaar.js:66 function"},
{(const void*)w11714, "asia.js:81 species"},
{(const void*)w11718, "asia.js:101 species"},
{(const void*)f11821, "floridaview.js:199 r"},
{(const void*)w12083, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12140, "florida.js:5 warm11"},
{(const void*)w12233, "moonplace.js:30 roofOver"},
{(const void*)w12259, "moonstamp.js:30 text"},
{(const void*)w12294, "moonstamp.js:82 tree"},
{(const void*)w12337, "moontown.js:60 ramp"},
{(const void*)w12389, "moontown.js:134 pickItem"},
{(const void*)w12444, "mooncity.js:127 a"},
{(const void*)w12479, "moonlockview.js:12 spanIn"},
{(const void*)w12493, "moonlockview.js:27 racks"},
{(const void*)f12625, "dreamview.js:119 q2"},
{(const void*)w12654, "dreamview.js:164 probe"},
{(const void*)w12674, "dream.js:67 function"},
{(const void*)w12752, "japankit.js:116 grow2"},
{(const void*)w12843, "japansights.js:62 bath2"},
{(const void*)w12905, "japanplaces.js:74 function"},
{(const void*)w13039, "japanlittles.js:126 function"},
{(const void*)w13113, "japan.js:26 shore4"},
{(const void*)w13133, "japan.js:91 function"},
{(const void*)w13135, "japan.js:91 function"},
{(const void*)w13152, "track.js:39 atanh"},
{(const void*)w13170, "stamps.js:24 function"},
{(const void*)w13177, "stamps.js:30 function"},
{(const void*)w13181, "stamps.js:34 free"},
{(const void*)w13194, "stamps.js:75 function"},
{(const void*)f13257, "rails.js:76 box10"},
{(const void*)w13260, "rails.js:78 lamp8"},
{(const void*)w13367, "sites.js:134 drums"},
{(const void*)f13539, "moon.js:46 pt"}, {(const void*)w13539, "moon.js:46 pt"},
{(const void*)w13546, "moon.js:51 function"},
{(const void*)w13642, "moon.js:133 function"},
{(const void*)f13648, "moon.js:139 o"}, {(const void*)w13648, "moon.js:139 o"},
{(const void*)f13772, "moon.js:234 add10"},
{(const void*)f13786, "moon.js:242 across2"},
{(const void*)w13795, "form3.js:11 far4"},
{(const void*)w13796, "form3.js:11 green3"},
{(const void*)w13800, "form3.js:46 curled"},
{(const void*)w13903, "meet.js:14 near11"},
{(const void*)w13919, "skyline.js:8 florida"},
{(const void*)f14005, "scene.js:113 lo"},
{(const void*)w14111, "scene.js:190 function"},
{(const void*)w14129, "scene.js:215 function"},
{(const void*)f14184, "scene.js:294 run9"},
{(const void*)w14203, "scene.js:323 row"},
{(const void*)w14228, "sky.js:11 paint"},
{(const void*)w14700, "eight.js:13 function"},
{(const void*)w14702, "eight.js:13 function"},
{(const void*)w14805, "young.js:34 back3"},
{(const void*)w15133, "cars2.js:374 dash"},
{(const void*)w15135, "cars2.js:396 rear"},
{(const void*)w15165, "groupc.js:192 dash"},
{(const void*)w15290, "out.js:43 function"},
{(const void*)f15305, "out.js:68 q2"},
{(const void*)w15313, "maker.js:6 mesh"},
{(const void*)f15425, "moonview.js:60 one8"},
{(const void*)w15478, "sunmap.js:25 function"},
{(const void*)w15510, "fall.js:5 function"},
{(const void*)w15599, "view.js:73 function"},
{(const void*)f15617, "view.js:90 all6"},
{(const void*)w15893, "scene.js:127 stand"},
{(const void*)w15966, "scene.js:353 lean"},
{(const void*)w15991, "scene.js:425 stuck"},
{(const void*)w16014, "scene.js:563 piece"},
{(const void*)w16022, "scene.js:593 panelled"},
{(const void*)w16105, "crash.js:126 css8"},
{(const void*)w16124, "ride.js:28 draw"},
{(const void*)w16144, "ride.js:65 function"},
{(const void*)w16177, "strip.js:77 said"},
{(const void*)w16201, "order.js:4 function"},
{(const void*)w16269, "garage.js:62 function"},
{(const void*)w16412, "surroundlife.js:7 hours"},
{(const void*)w16440, "surroundlife.js:35 function"},
{(const void*)w16518, "surroundlife.js:117 function"},
{(const void*)w16592, "surroundlife.js:197 big2"},
{(const void*)w16798, "surround.js:190 function"},
{(const void*)w16966, "station.js:224 airs"},
{(const void*)g16985, "radio.js:32 load"}, {(const void*)w16985, "radio.js:32 load"},
{(const void*)w16992, "radio.js:38 function"},
{(const void*)f16998, "radio.js:53 G16"},
{(const void*)w17035, "announcer.js:62 function"},
{(const void*)w17056, "announcer.js:79 function"},
{(const void*)f17060, "announcer.js:82 ago"}, {(const void*)w17060, "announcer.js:82 ago"},
{(const void*)w17244, "venue.js:107 function"},
{(const void*)w17363, "tour.js:30 put"},
{(const void*)f17416, "tour.js:134 m3"},
{(const void*)w17576, "story.js:93 then"},
{(const void*)w17755, "story.js:403 act"},
{(const void*)w17776, "story.js:435 with"},
{(const void*)w17932, "career.js:287 function"},
{(const void*)w17994, "career.js:459 show"},
{(const void*)w18033, "career.js:492 text"},
{(const void*)w18120, "career.js:563 advertise"},
{(const void*)w18175, "career.js:630 between"},
{(const void*)w18227, "career.js:780 clampDial"},
{(const void*)w18295, "career.js:993 function"},
{(const void*)w18404, "career.js:1052 par"},
{(const void*)w18435, "careerrun.js:36 function"},
{(const void*)w18539, "shopmarta.js:1 still"},
{(const void*)w18877, "shopdrive.js:64 function"},
{(const void*)w18965, "shophome.js:98 function"},
{(const void*)w19027, "shophome.js:146 function"},
{(const void*)w19076, "shopshed.js:72 function"},
{(const void*)w19133, "shopshed.js:154 function"},
{(const void*)w19212, "shoplife.js:22 function"},
{(const void*)w19229, "shoplife.js:26 function"},
{(const void*)w19239, "shoplife.js:28 function"},
{(const void*)w19279, "shoplife.js:41 function"},
{(const void*)w19297, "shoplife.js:47 function"},
{(const void*)w19337, "shopvoice.js:34 gain"},
{(const void*)g19370, "shopsound.js:30 get"}, {(const void*)w19370, "shopsound.js:30 get"},
{(const void*)w19504, "shop.js:114 function"},
{(const void*)w19525, "shopview.js:22 room"},
{(const void*)w19628, "shopbig.js:60 raced"},
{(const void*)w19903, "tin.js:42 still"},
{(const void*)w20000, "weekcard.js:26 walk3"},
{(const void*)w20009, "weekcard.js:32 night10"},
{(const void*)w20117, "weekcard.js:135 live"},
{(const void*)w20225, "weekcard.js:213 draw"},
{(const void*)w20231, "storynear.js:23 curve5"},
{(const void*)w20252, "storyart.js:33 lamppost"},
{(const void*)w20317, "storyart.js:90 live"},
{(const void*)w20340, "storyart.js:99 function"},
{(const void*)w20422, "storyart.js:137 there"},
{(const void*)w20456, "storyart.js:162 speck2"},
{(const void*)w20470, "storyart.js:171 live"},
{(const void*)w20507, "storyart.js:188 hughnear"},
{(const void*)w20576, "storyart.js:209 what"},
{(const void*)w20793, "careerview.js:171 function"},
{(const void*)w20795, "careerview.js:171 function"},
{(const void*)w20797, "careerview.js:176 function"},
{(const void*)w20799, "careerview.js:178 function"},
{(const void*)w20870, "careerview.js:251 function"},
{(const void*)w21014, "main.js:266 unpark"},
{(const void*)w21025, "main.js:270 function"},
{(const void*)w21147, "main.js:373 sound"},
{(const void*)w21149, "main.js:374 display"},
{(const void*)w21158, "main.js:378 function"},
{(const void*)w21167, "main.js:388 padPage"},
{(const void*)w21239, "main.js:464 car"},
{(const void*)w21250, "main.js:473 pick"},
{(const void*)w21302, "main.js:499 function"},
{(const void*)w21315, "main.js:500 function"},
{(const void*)w21371, "main.js:659 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
