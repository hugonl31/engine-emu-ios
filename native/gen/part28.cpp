#include "game.hpp"
// function 9861
Value w79(const Call& c) { (void)c;   const Value D9_7542 = c.fn->held_()[0]; const Value ground5_7545 = c.fn->held_()[1]; const Value o_7544 = c.fn->held_()[2]; const Value z_7546 = c.fn->held_()[3]; const double high4_7554 = num(c.fn->held_()[4]); const Value prof_7549 = c.fn->held_()[5]; const double near13_7550 = num(c.fn->held_()[6]); const double reach7_7551 = num(c.fn->held_()[7]); const Value q2_7553 = c.fn->held_()[8]; const double k_7552 = num(c.fn->held_()[9]); const Value S37_7543 = c.fn->held_()[10];  Value e_7559 = c[0]; 
return ({ Value t739 = get(o_7544, NM(83), SITE(589)); Value t740 = get(o_7544, NM(200), SITE(590)); double t741 = ((num(e_7559) * num(get(S37_7543, NM(187), SITE(591)))) * 0.5); f75(D9_7542, ground5_7545, t739, t740, z_7546, high4_7554, prof_7549, near13_7550, reach7_7551, q2_7553, k_7552, t741, ((num(e_7559) * num(get(S37_7543, NM(188), SITE(592)))) / 2.0)); });
}
// Y 13243
double f234(Value b_8878, Value y_8843, Value m3_8844) { 
return (num(y_8843) - (num(b_8878) * num(m3_8844)));
}
// level_ 19088
double f312(Value a2_9571, Value b_9572, Box* REG_9423) { 
return (truthy(({ const Value t4775 = f362(a2_9571, TX(188), REG_9423); truthy(t4775) ? t4775 : f362(b_9572, TX(188), REG_9423); })) ? 0.0 : 0.012);
}
// kind3 18999
Value f366(Value j_9813, Box* JOURNEYS_9424, Box* seed2_9420) { 
Value n3_9814 = lengthOf(JOURNEYS_9424->v, SITE(3163)); double b_9815 = std::floor((num(j_9813) / num(n3_9814))); Value l_9816 = f364(b_9815, JOURNEYS_9424, seed2_9420); Value last4_9817 = ({ Value t5016 = f364((b_9815 - 1.0), JOURNEYS_9424, seed2_9420); element(t5016, (num(n3_9814) - 1.0)); });
if ((less(n3_9814, Value(2.0), 1) && equal(element(l_9816, 0.0), last4_9817))) {
(void)({ const Value t5017 = listed({element(l_9816, 1.0), element(l_9816, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9816, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9816, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9816, (num(j_9813) - (b_9815 * num(n3_9814))));
}
// orbit 19641
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10063 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10082 = element(t5343, 0.0); Value n3_10083 = element(t5343, 1.0); Value a2_10084 = element(t5343, 2.0); Value k_10085 = element(t5343, 3.0); Value w_10086 = element(t5343, 4.0); Value i_10087 = element(t5343, 5.0); Value N8_10088 = element(t5343, 6.0); 
double M_2_10089 = f449(Value((num(add(l0_10082, Value((num(n3_10083) * d_10063)))) - num(w_10086)))); double v_10090 = ({ double t5345 = ({ double t5344 = f449(add(l0_10082, Value((num(n3_10083) * d_10063)))); (t5344 + ((2.0 * num(k_10085)) * std::sin(M_2_10089))); }); (t5345 + (((1.25 * num(k_10085)) * num(k_10085)) * std::sin((2.0 * M_2_10089)))); }); double r_10091 = ({ double t5346 = (num(a2_10084) * (1.0 - (num(k_10085) * num(k_10085)))); (t5346 / (1.0 + (num(k_10085) * std::cos((v_10090 - (num(w_10086) * G.RAD2_658)))))); });
return listed({Value((r_10091 * std::cos(v_10090))), Value((r_10091 * std::sin(v_10090))), Value(({ double t5347 = (r_10091 * std::sin((num(i_10087) * G.RAD2_658))); (t5347 * std::sin((v_10090 - (num(N8_10088) * G.RAD2_658)))); })), Value(r_10091)});
}
// lower2 20005
Value f467(double e_10247, Value far7_10248, Value R3_10227, Value leg3_10233, Value sk_10231, Value foot8_10234, double turn5_10230, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
Value f3_10249 = f466(e_10247, R3_10227, turn5_10230); const Value t5800 = listOf(({ const Value t5799[] = {get(R3_10227, NM(548), SITE(3737)), listed({Value((num(element(f3_10249, 0.0)) - 0.03)), add(element(f3_10249, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_706, undefined, t5799, uint32_t(5)); })); Value a2_10250 = element(t5800, 0.0); Value k_10251 = element(t5800, 1.0); Value b_10252 = element(t5800, 2.0);
(void)f465(listed({a2_10250, k_10251}), 0.13, leg3_10233, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ Value t5801 = listed({k_10251, b_10252}); f465(t5801, 0.1, (truthy(get(R3_10227, NM(276), SITE(3738))) ? sk_10231 : leg3_10233), c2_10221, big3_10235, ink_10224, w_10225); });
(void)f465(listed({listed({Value((num(element(b_10252, 0.0)) - 0.03)), Value((num(element(b_10252, 1.0)) - 0.03))}), listed({add(element(b_10252, 0.0), Value(0.14)), Value((num(element(b_10252, 1.0)) - 0.04))})}), 0.07, foot8_10234, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ far7_10248; undefined; });
return undefined;
}
// shovel 25699
Value w585(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7891 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.18)), Value(0.22)})}); f556(t7891, 0.032, ({ const Value t7890[] = {TX(368)}; call(tint4_10977, undefined, t7890, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7892[] = {listed({listed({add(x_10985, Value(0.1)), Value(0.24)}), listed({add(x_10985, Value(0.25)), Value(0.26)}), listed({add(x_10985, Value(0.29)), Value(0.06)}), listed({add(x_10985, Value(0.2)), Value(0.0)}), listed({add(x_10985, Value(0.11)), Value(0.05)})}), ({ const Value t7893[] = {TX(81)}; call(tint4_10977, undefined, t7893, uint32_t(1)); })}; call(area5_10980, undefined, t7892, uint32_t(2)); });
return undefined;
}
// rake 25703
Value w586(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.2)), Value(0.05)})}); f556(t7895, 0.028, ({ const Value t7894[] = {TX(368)}; call(tint4_10977, undefined, t7894, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7897 = listed({listed({add(x_10985, Value(0.08)), Value(0.04)}), listed({add(x_10985, Value(0.34)), Value(0.04)})}); f556(t7897, 0.04, ({ const Value t7896[] = {TX(81)}; call(tint4_10977, undefined, t7896, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// squeegee 25707
Value w587(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7899 = listed({listed({Value((num(x_10985) - 0.22)), Value((num(y_10986) - 0.16))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.05))})}); f556(t7899, 0.025, ({ const Value t7898[] = {TX(370)}; call(tint4_10977, undefined, t7898, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7901 = listed({listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.13))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.06))})}); f556(t7901, 0.05, ({ const Value t7900[] = {TX(371)}; call(tint4_10977, undefined, t7900, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// hat 25824
Value w620(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4];   
return ({ const Value t8025[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.1))}), listed({Value((num(x_10985) - 0.04)), Value((num(y_10986) - 0.1))})}), ({ const Value t8026[] = {({ const Value t8027 = get(o_10983, NM(149), SITE(5358)); truthy(t8027) ? t8027 : TX(363); })}; call(tint4_10977, undefined, t8026, uint32_t(1)); })}; call(area5_10980, undefined, t8025, uint32_t(2)); });
}
// case2 25912
Value w644(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ Value t8159 = add(element(S37_10982, 0.0), Value(0.1)); double t8160 = (num(y_10986) - 0.02); f555(t8159, Value(t8160), 0.34, 0.24, ({ const Value t8158[] = {TX(75)}; call(tint4_10977, undefined, t8158, uint32_t(1)); }), undefined, area5_10980); });
}
// on 27890
Value w707(const Call& c) { (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11623 = c[0]; 
(void)(c2_11605->v = x2_11623);
return undefined;
}
// function 29886
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// function 31148
Value w889(const Call& c) { (void)c;     Value v_12805 = c[0]; 
return Value((num(v_12805) * 0.8));
}
// function 31774
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12987 = c[0]; 
Value s2_12988 = ({ const Value t14678 = S37_12987; ({ const Value t14679[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12987, NM(7), SITE(9339)), Value(1.2)), get(S37_12987, NM(108), SITE(9340))})}; invoke(t14678, NM(921), SITE(9341), t14679, uint32_t(3)); }); }); Value a2_12989 = ({ const Value t14680 = S37_12987; ({ const Value t14681[] = {TX(684), TX(12)}; invoke(t14680, NM(920), SITE(9342), t14681, uint32_t(2)); }); });
(void)({ const double t14682 = (-1.0); set(s2_12988, NM(114), Value(t14682), SITE(9343)); t14682; });
(void)(co_await Each{({ const Value t14683 = a2_12989; ({ const Value t14684[] = {get(S37_12987, NM(7), SITE(9344)), get(S37_12987, NM(108), SITE(9345))}; invoke(t14683, NM(918), SITE(9346), t14684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14685 = S37_12987; ({ const Value t14686[] = {Value(0.5)}; invoke(t14685, NM(856), SITE(9347), t14686, uint32_t(1)); }); })});
(void)({ const Value t14687 = S37_12987; ({ const Value t14688[] = {TX(986), Value((-14.0)), a2_12989}; invoke(t14687, NM(902), SITE(9348), t14688, uint32_t(3)); }); });
(void)({ const Value t14689 = TX(950); set(a2_12989, NM(113), t14689, SITE(9349)); t14689; });
(void)(co_await Each{({ const Value t14690 = S37_12987; ({ const Value t14691[] = {Value(1.3)}; invoke(t14690, NM(856), SITE(9350), t14691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14692 = a2_12989; ({ const Value t14693[] = {Value((num(get(S37_12987, NM(7), SITE(9351))) - 1.6)), get(S37_12987, NM(108), SITE(9352)), made(SHAPE(191), {Value(true)})}; invoke(t14692, NM(918), SITE(9353), t14693, uint32_t(3)); }); })});
(void)({ const double t14694 = 1.0; set(a2_12989, NM(114), Value(t14694), SITE(9354)); t14694; });
(void)(co_await Each{({ const Value t14695 = a2_12989; ({ const Value t14696[] = {TX(470), Value(2.0)}; invoke(t14695, NM(922), SITE(9355), t14696, uint32_t(2)); }); })});
Value b_12990 = ({ const Value t14697 = S37_12987; ({ const Value t14698[] = {TX(759), TX(9)}; invoke(t14697, NM(920), SITE(9356), t14698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14699 = b_12990; ({ const Value t14700[] = {add(get(S37_12987, NM(7), SITE(9357)), Value(2.3)), get(S37_12987, NM(108), SITE(9358))}; invoke(t14699, NM(918), SITE(9359), t14700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14701 = b_12990; ({ const Value t14702[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14701, NM(922), SITE(9360), t14702, uint32_t(3)); }); })});
(void)({ const bool t14703 = true; set(s2_12988, NM(928), Value(t14703), SITE(9361)); t14703; });
(void)({ const Value t14704 = TX(680); set(b_12990, NM(57), t14704, SITE(9362)); t14704; });
(void)(co_await Each{({ const Value t14705 = S37_12987; ({ const Value t14706[] = {({ const Value t14707 = b_12990; ({ const Value t14708[] = {TX(762), Value(3.0)}; invoke(t14707, NM(922), SITE(9363), t14708, uint32_t(2)); }); }), ({ const Value t14709 = a2_12989; ({ const Value t14710[] = {TX(926), Value(3.0)}; invoke(t14709, NM(922), SITE(9364), t14710, uint32_t(2)); }); })}; invoke(t14705, NM(270), SITE(9365), t14706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = b_12990; ({ const Value t14712[] = {Value(1.0)}; invoke(t14711, NM(924), SITE(9366), t14712, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14713 = a2_12989; ({ const Value t14714[] = {TX(686), Value(1.5)}; invoke(t14713, NM(922), SITE(9367), t14714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14715 = a2_12989; ({ const Value t14716[] = {Value((-1.0))}; invoke(t14715, NM(924), SITE(9368), t14716, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31837
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13015 = c[0]; 
Value a2_13016 = ({ const Value t14859 = S37_13015; ({ const Value t14860[] = {({ const Value t14861 = S37_13015; ({ const Value t14862[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14861, NM(919), SITE(9449), t14862, uint32_t(4)); }); })}; invoke(t14859, NM(920), SITE(9450), t14860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_13016; ({ const Value t14864[] = {get(S37_13015, NM(7), SITE(9451)), get(S37_13015, NM(108), SITE(9452))}; invoke(t14863, NM(918), SITE(9453), t14864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13016; ({ const Value t14866[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14867 = S37_13015; ({ const Value t14868[] = {Value(0.4)}; invoke(t14867, NM(221), SITE(9454), t14868, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14865, NM(922), SITE(9455), t14866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14869 = a2_13016; ({ const Value t14870[] = {TX(682), Value(2.0)}; invoke(t14869, NM(922), SITE(9456), t14870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14871 = a2_13016; ({ const Value t14872[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14871, NM(922), SITE(9457), t14872, uint32_t(3)); }); })});
(void)({ const double t14873 = 0.0; set(a2_13016, NM(143), Value(t14873), SITE(9458)); t14873; });
(void)({ const Value t14874 = S37_13015; ({ const Value t14875[] = {TX(983), Value((-12.0)), a2_13016, Value(0.5)}; invoke(t14874, NM(902), SITE(9459), t14875, uint32_t(4)); }); });
(void)({ const Value t14876 = S37_13015; ({ const Value t14877[] = {TX(57), get(S37_13015, NM(7), SITE(9460)), Value((num(get(S37_13015, NM(108), SITE(9461))) - 0.02)), made(SHAPE(198), {get(a2_13016, NM(114), SITE(9462)), Value(0.5)})}; invoke(t14876, NM(927), SITE(9463), t14877, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14878 = a2_13016; ({ const Value t14879[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14878, NM(922), SITE(9464), t14879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14880 = a2_13016; ({ const Value t14881[] = {TX(708), Value(1.2)}; invoke(t14880, NM(922), SITE(9465), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13015; ({ const Value t14883[] = {TX(995), get(S37_13015, NM(7), SITE(9466)), get(S37_13015, NM(108), SITE(9467)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14882, NM(933), SITE(9468), t14883, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14884 = a2_13016; ({ const Value t14885[] = {TX(731), Value(2.0)}; invoke(t14884, NM(922), SITE(9469), t14885, uint32_t(2)); }); })});
(void)({ const Value t14886 = S37_13015; ({ const Value t14887[] = {TX(732), Value((-18.0)), a2_13016}; invoke(t14886, NM(902), SITE(9470), t14887, uint32_t(3)); }); });
if (truthy(({ const Value t14888 = S37_13015; ({ const Value t14889[] = {Value(0.35)}; invoke(t14888, NM(221), SITE(9471), t14889, uint32_t(1)); }); }))) {
{
Value b_13017 = ({ const Value t14890 = S37_13015; ({ const Value t14891[] = {TX(684), TX(9)}; invoke(t14890, NM(920), SITE(9472), t14891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14892 = b_13017; ({ const Value t14893[] = {add(get(S37_13015, NM(7), SITE(9473)), Value(1.2)), get(S37_13015, NM(108), SITE(9474))}; invoke(t14892, NM(918), SITE(9475), t14893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14894 = b_13017; ({ const Value t14895[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14894, NM(922), SITE(9476), t14895, uint32_t(3)); }); })});
(void)({ const Value t14896 = S37_13015; ({ const Value t14897[] = {TX(57), add(get(S37_13015, NM(7), SITE(9477)), Value(0.3)), Value((num(get(S37_13015, NM(108), SITE(9478))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14896, NM(927), SITE(9479), t14897, uint32_t(4)); }); });
(void)({ const Value t14898 = S37_13015; ({ const Value t14899[] = {TX(983), Value((-12.0)), b_13017}; invoke(t14898, NM(902), SITE(9480), t14899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14900 = a2_13016; ({ const Value t14901[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14900, NM(922), SITE(9481), t14901, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = b_13017; ({ const Value t14903[] = {TX(926), Value(1.6)}; invoke(t14902, NM(922), SITE(9482), t14903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14904 = S37_13015; ({ const Value t14905[] = {({ const Value t14906 = a2_13016; ({ const Value t14907[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14906, NM(924), SITE(9483), t14907, uint32_t(2)); }); }), ({ const Value t14908 = b_13017; ({ const Value t14909[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14908, NM(924), SITE(9484), t14909, uint32_t(2)); }); })}; invoke(t14904, NM(270), SITE(9485), t14905, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14910 = a2_13016; invoke(t14910, NM(924), SITE(9486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32122
Value w1016(const Call& c) { (void)c;   const Value s2_13102 = c.fn->held_()[0]; const Value S37_13097 = c.fn->held_()[1];  Value a2_13103 = c[0]; 
return (equal(a2_13103, s2_13102) ? ({ const Value t15444 = a2_13103; ({ const Value t15445[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15444, NM(922), SITE(9874), t15445, uint32_t(3)); }); }) : ({ const Value t15446 = a2_13103; ({ const Value t15447[] = {({ const Value t15448 = S37_13097; ({ const Value t15449[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15448, NM(919), SITE(9875), t15449, uint32_t(4)); }); }), Value(8.0)}; invoke(t15446, NM(922), SITE(9876), t15447, uint32_t(2)); }); }));
}
// back5 33841
Value f1243(Value S37_13588) { 
return get(S37_13588, NM(533), SITE(12456));
}
Value w1243(const Call& c) { (void)c; const Value S37_13588 = c.fn->held_()[0]; return Value(f1243(S37_13588)); }
// function 34005
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13635 = c[0]; 
Value g_13636 = ({ const Value t19394[] = {S37_13635}; call(G.truck_1117, undefined, t19394, uint32_t(1)); }); Value a2_13637 = ({ const Value t19395 = S37_13635; ({ const Value t19396[] = {TX(689), TX(9)}; invoke(t19395, NM(920), SITE(12538), t19396, uint32_t(2)); }); });
if (!truthy(g_13636)) {
{
(void)(co_await Each{({ const Value t19397 = a2_13637; ({ const Value t19398[] = {get(S37_13635, NM(7), SITE(12539)), get(G.Z_1125, NM(111), SITE(12540))}; invoke(t19397, NM(918), SITE(12541), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399[] = {S37_13635, a2_13637, Value(14.0)}; call(G.idle_6072, undefined, t19399, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19400 = a2_13637; ({ const Value t19401[] = {Value(1.0)}; invoke(t19400, NM(924), SITE(12542), t19401, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19403 = listOf(({ const Value t19402[] = {S37_13635, g_13636}; call(G.ends_1118, undefined, t19402, uint32_t(2)); })); Value b_13638 = element(t19403, 0.0); Value f3_13639 = element(t19403, 1.0);
for (Walk t19404(listed({Value(0.82), Value(0.4), Value(0.18)})); t19404.next();) { Value u_13640 = t19404.now();
{
(void)(co_await Each{({ const Value t19405 = a2_13637; ({ const Value t19406[] = {add(b_13638, Value(((num(f3_13639) - num(b_13638)) * num(u_13640)))), Value(21.0)}; invoke(t19405, NM(918), SITE(12543), t19406, uint32_t(2)); }); })});
(void)({ const double t19409 = (truthy(({ const Value t19407 = S37_13635; ({ const Value t19408[] = {Value(0.5)}; invoke(t19407, NM(221), SITE(12544), t19408, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13637, NM(114), Value(t19409), SITE(12545)); t19409; });
(void)(co_await Each{({ const Value t19410 = a2_13637; ({ const Value t19411[] = {TX(765), Value(1.6)}; invoke(t19410, NM(922), SITE(12546), t19411, uint32_t(2)); }); })});
(void)({ const Value t19412 = S37_13635; ({ const Value t19413[] = {TX(984), Value((-24.0)), a2_13637, Value(0.1)}; invoke(t19412, NM(902), SITE(12547), t19413, uint32_t(4)); }); });
if (truthy(({ const Value t19414 = S37_13635; ({ const Value t19415[] = {Value(0.5)}; invoke(t19414, NM(221), SITE(12548), t19415, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19416 = a2_13637; ({ const Value t19417[] = {TX(789), Value(2.4)}; invoke(t19416, NM(922), SITE(12549), t19417, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19418 = a2_13637; ({ const Value t19419[] = {TX(762), Value(2.0)}; invoke(t19418, NM(922), SITE(12550), t19419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19420 = a2_13637; ({ const Value t19421[] = {Value(1.0)}; invoke(t19420, NM(924), SITE(12551), t19421, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34106
Value w1269(const Call& c) { (void)c;     Value a2_13672 = c[0]; Value i_13673 = c[1]; 
return Value(({ const double t19615 = (truthy(i_13673) ? (-1.0) : 1.0); set(a2_13672, NM(114), Value(t19615), SITE(12674)); t19615; }));
}
// function 34496
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13798 = c.fn->held_()[0]; const Value g_13802 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20511 = S37_13798; ({ const Value t20512[] = {Value(1.5)}; invoke(t20511, NM(856), SITE(13270), t20512, uint32_t(1)); }); })});
(void)({ const double t20513 = (-num(get(g_13802, NM(114), SITE(13271)))); set(g_13802, NM(114), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(g_13802, NM(91), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_13798; ({ const Value t20516[] = {Value(2.0)}; invoke(t20515, NM(856), SITE(13274), t20516, uint32_t(1)); }); })});
(void)({ const Value t20517 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20517, SITE(13275)); t20517; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 36813
Value f1467(Value x02_14276, Value z0_14277, Value pts3_14278) { Globals& G = *now_; 
{
Value last4_14283 = ({ Value t23199 = pts3_14278; element(t23199, (num(lengthOf(pts3_14278, SITE(15009))) - 1.0)); }); Value t0_14285 = f1468(x02_14276, z0_14277); Value t1_14286 = ({ Value t23200 = element(last4_14283, 0.0); f1468(t23200, element(last4_14283, 1.0)); });
if (((!equal(t0_14285, ({ 0.0; undefined; })) || !equal(t1_14286, ({ 0.0; undefined; }))) && !(equal(t0_14285, t1_14286) && less(({ const Value t23201[] = {Value((num(element(last4_14283, 0.0)) - num(x02_14276))), Value((num(element(last4_14283, 1.0)) - num(z0_14277)))}; call(G.hypot4_1145, undefined, t23201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14278 = ({ const Value t23202 = pts3_14278; invoke(t23202, NM(211), SITE(15010), nullptr, uint32_t(0)); }));
if (!equal(t1_14286, ({ 0.0; undefined; }))) {
(void)({ const Value t23203 = pts3_14278; ({ Arr* t23204 = array(3); t23204->push(Value((-1.0))); t23204->push(Value(0.0)); spread(t23204, ({ Value t23205 = element(last4_14283, 0.0); f1470(t1_14286, t23205, element(last4_14283, 1.0)); })); const Value t23204r = invoke(t23203, NM(318), SITE(15011), t23204->a, uint32_t(t23204->n)); keep(t23204); t23204r; }); });
}
if (!equal(t0_14285, ({ 0.0; undefined; }))) {
(void)({ const Value t23206 = pts3_14278; ({ Arr* t23207 = array(1); spread(t23207, ({ const Value t23208 = f1470(t0_14285, x02_14276, z0_14277); invoke(t23208, NM(201), SITE(15012), nullptr, uint32_t(0)); })); const Value t23207r = invoke(t23206, NM(974), SITE(15013), t23207->a, uint32_t(t23207->n)); keep(t23207); t23207r; }); });
}
}
}
}
{
Value l_14294 = Value(array());
Box* x2_14295 = box(x02_14276); Value z2_14296 = z0_14277;
for (Walk t23209(pts3_14278); t23209.next();) { const Value t23210 = listOf(t23209.now()); Value X_14297 = element(t23210, 0.0); Value Z6_14298 = element(t23210, 1.0); Value o_14299 = tail(t23210, 2);
{
if (((((less(({ const Value t23211[] = {z2_14296, Z6_14298}; call(G.min7_1143, undefined, t23211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23212[] = {z2_14296, Z6_14298}; call(G.max7_1144, undefined, t23212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23213[] = {Value((num(X_14297) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23214[] = {x2_14295->v, X_14297}; call(G.min7_1143, undefined, t23214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23215[] = {x2_14295->v, X_14297}; call(G.max7_1144, undefined, t23215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14300 = ({ const Value t23216 = G.GAPS_1151; ({ const Value t23217[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14295), 0), X_14297}, 2))}; invoke(t23216, NM(498), SITE(15014), t23217, uint32_t(1)); }); });
(void)({ const Value t23218 = l_14294; ({ const Value t23219[] = {listed({g_14300, z2_14296}), listed({g_14300, Z6_14298})}; invoke(t23218, NM(2), SITE(15015), t23219, uint32_t(2)); }); });
}
}
(void)({ const Value t23220 = l_14294; ({ const Value t23221[] = {({ Arr* t23222 = array(3); t23222->push(X_14297); t23222->push(Z6_14298); spread(t23222, o_14299); Value{t23222}; })}; invoke(t23220, NM(2), SITE(15016), t23221, uint32_t(1)); }); });
(void)(x2_14295->v = X_14297);
(void)(z2_14296 = Z6_14298);
}
}
(void)(pts3_14278 = l_14294);
}
Value out10_14279 = Value(array());
Box* x_14281 = box(x02_14276); Box* z_14282 = box(z0_14277);
for (Walk t23223(pts3_14278); t23223.next();) { Value p_14304 = t23223.now();
{
const Value t23224 = listOf(p_14304); Value X_14305 = element(t23224, 0.0); Value Z6_14306 = element(t23224, 1.0); Value lo_14307 = ({ const Value t23225[] = {x_14281->v, X_14305}; call(G.min7_1143, undefined, t23225, uint32_t(2)); }); Value hi_14308 = ({ const Value t23226[] = {x_14281->v, X_14305}; call(G.max7_1144, undefined, t23226, uint32_t(2)); });
if ((((less(z_14282->v, Value(24.75), 1) || less(Z6_14306, Value(24.75), 1)) && less(hi_14308, add(get(G.H_1152, NM(95), SITE(15017)), Value(0.1)), 1)) && less(lo_14307, Value((num(get(G.H_1152, NM(96), SITE(15018))) - 0.1)), 0))) {
{

if (less(({ const Value t23227[] = {f1473(get(G.H_1152, NM(95), SITE(15019)), X_14305, x_14281, z_14282, Z6_14306), f1473(get(G.H_1152, NM(96), SITE(15020)), X_14305, x_14281, z_14282, Z6_14306), ((({ Value t23228 = x_14281->v; less(t23228, get(G.H_1152, NM(95), SITE(15021)), 1); }) && ({ Value t23229 = x_14281->v; less(t23229, get(G.H_1152, NM(96), SITE(15022)), 0); })) ? z_14282->v : Value(0.0)), ((less(X_14305, get(G.H_1152, NM(95), SITE(15023)), 1) && less(X_14305, get(G.H_1152, NM(96), SITE(15024)), 0)) ? Z6_14306 : Value(0.0))}; call(G.max7_1144, undefined, t23227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14311 = f1472(x_14281->v); Value q2_14312 = f1472(X_14305);
if ((less(z_14282->v, Value(24.75), 1) && (!equal(p2_14311, q2_14312) || (({ Value t23230 = x_14281->v; less(t23230, get(G.H_1152, NM(95), SITE(15025)), 1); }) && ({ Value t23231 = x_14281->v; less(t23231, get(G.H_1152, NM(96), SITE(15026)), 0); }))))) {
(void)({ const Value t23232 = out10_14279; ({ const Value t23233[] = {listed({p2_14311, get(G.H_1152, NM(108), SITE(15027))})}; invoke(t23232, NM(2), SITE(15028), t23233, uint32_t(1)); }); });
}
if ((less(Z6_14306, Value(24.75), 1) && (!equal(p2_14311, q2_14312) || (less(z_14282->v, Value(24.75), 2) && (({ Value t23234 = x_14281->v; less(t23234, get(G.H_1152, NM(95), SITE(15029)), 1); }) && ({ Value t23235 = x_14281->v; less(t23235, get(G.H_1152, NM(96), SITE(15030)), 0); })))))) {
(void)({ const Value t23236 = out10_14279; ({ const Value t23237[] = {listed({q2_14312, get(G.H_1152, NM(108), SITE(15031))})}; invoke(t23236, NM(2), SITE(15032), t23237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23238 = out10_14279; ({ const Value t23239[] = {p_14304}; invoke(t23238, NM(2), SITE(15033), t23239, uint32_t(1)); }); });
(void)(x_14281->v = X_14305);
(void)(z_14282->v = Z6_14306);
}
}
return out10_14279;
}
// function 38047
Value w1486(const Call& c) { (void)c;   const Value K_14412 = c.fn->held_()[0];  Value a2_14416 = c[0]; 
return ({ const Value t23449 = K_14412; ({ const Value t23450[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14416}; invoke(t23449, NM(233), SITE(15188), t23450, uint32_t(2)); }); });
}
// function 45621
Value w1682(const Call& c) { (void)c;   const Value g_15875 = c.fn->held_()[0]; const Value S37_15874 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15876 = c[0]; Value n3_15877 = c[1]; 
return ({ const Value t27187 = g_15875; ({ const Value t27188[] = {Value((num(n3_15877) / (num(lengthOf(S37_15874, SITE(18027))) - 1.0))), ({ const Value t27189[] = {h4_15876}; call(tone3_15575, undefined, t27189, uint32_t(1)); })}; invoke(t27187, NM(43), SITE(18028), t27188, uint32_t(2)); }); });
}
// function 52385
Value w1805(const Call& c) { (void)c;   const double X_17217 = num(c.fn->held_()[0]);  const Value t29950 = listOf(c[0]); Value d_17224 = element(t29950, 0.0); Value v_17225 = element(t29950, 1.0); 
return listed({add(Value(X_17217), d_17224), v_17225});
}
// function 52490
Value w1814(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  Value p_17311 = c[0]; Value i_17312 = c[1]; 
return ({ const Value t30009 = c2_17126; const Value t30010 = element(t30009, (truthy(i_17312) ? TX(102) : TX(103))); ({ const Value t30011[] = {element(p_17311, 0.0), Value((({ Value t30012 = element(p_17311, 1.0); (num(t30012) - num(element(p_17311, 2.0))); }) - 1.0))}; call(t30010, t30009, t30011, uint32_t(2)); }); });
}
// function 52956
Value w1848(const Call& c) { (void)c;   const Value q2_17563 = c.fn->held_()[0];  Value v_17566 = c[0]; Value i_17567 = c[1]; 
return Value((num(v_17566) * num(element(get(q2_17563, NM(181), SITE(19816)), i_17567))));
}
// function 53214
Value w1888(const Call& c) { (void)c;     Value q2_17823 = c[0]; 
return Value(less(get(q2_17823, NM(187), SITE(20031)), Value(0.3), 1));
}
// function 53223
Value w1899(const Call& c) { (void)c;   const Value mid5_17753 = c.fn->held_()[0]; const Value Q2_17727 = c.fn->held_()[1]; const Value e_17840 = c.fn->held_()[2];  Value i_17841 = c[0]; 
return Value(({ double t30811 = f1894(element(Q2_17727, i_17841)); (t30811 + (num(e_17840) * 0.17)); }));
}
// lit6 53374
bool f1928(Value k_17973, Value now4_17970) { 
return (equal(k_17973, now4_17970) || (equal(now4_17970, TX(46)) && !equal(k_17973, TX(43))));
}
// function 53886
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18104 = c.fn->held_()[0]; const Value own__18102 = c.fn->held_()[1]; const Value sun9_18065 = c.fn->held_()[2]; const Value sun2_18064 = c.fn->held_()[3]; const Value L3_18073 = c.fn->held_()[4]; const Value az_18041 = c.fn->held_()[5]; const Value angle_18035 = c.fn->held_()[6]; const Value el2_18037 = c.fn->held_()[7]; const double fog_18053 = num(c.fn->held_()[8]); const Value deck4_18075 = c.fn->held_()[9]; const Value rain2_18043 = c.fn->held_()[10]; const double low9_18054 = num(c.fn->held_()[11]); const double cw_18107 = num(c.fn->held_()[12]); const Value mood_18082 = c.fn->held_()[13]; const Value half5_18038 = c.fn->held_()[14]; const double D9_18034 = num(c.fn->held_()[15]);  Value x_18288 = c[0]; Value ve_18289 = c[1]; Value lay3_18290 = c[2]; 
(void)f1938(x_18288, one8_18104, 0.0, own__18102, az_18041, angle_18035, D9_18034);
Value s2_18291 = f1939(0.0, ({ const Value t31685[] = {ve_18289, Value(0.5), Value(45.0)}; call(G.clamp4_220, undefined, t31685, uint32_t(3)); }), one8_18104); Value src_18292 = (truthy(lay3_18290) ? sun9_18065 : sun2_18064); Value F6_18293 = element(get(L3_18073, NM(1206), SITE(20370)), lay3_18290);
double da_18294 = ({ double t31687 = std::fabs((num(az_18041) - num(({ const Value t31686[] = {x_18288}; call(angle_18035, undefined, t31686, uint32_t(1)); })))); Jmod(t31687, G.TAU31_1627); });
if ((da_18294 > M_PI)) {
(void)(da_18294 = ({ double t31688 = G.TAU31_1627; (t31688 - da_18294); }));
}
double c2_18295 = (0.5 + (0.5 * std::cos(da_18294))); double k_18296 = (num(F6_18293) * (0.24 + ((0.76 * c2_18295) * c2_18295))); Value day_2_18297 = ({ const Value t31689[] = {el2_18037, Value(1.0), Value(12.0)}; call(G.ease_223, undefined, t31689, uint32_t(3)); }); Value a1_18298 = ({ const Value t31690[] = {element(src_18292, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_220, undefined, t31690, uint32_t(3)); }); Value b1_18299 = ({ const Value t31691[] = {element(src_18292, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_220, undefined, t31691, uint32_t(3)); }); double fl_18300 = (1.0 - fog_18053);
double dusk4_18301 = (1.0 - num(day_2_18297)); Value under12_18302 = listed({Value(({ Value t31696 = ({ Value t31695 = element(s2_18291, 0.0); add(t31695, Value(((({ double t31694 = ({ double t31692 = (0.045 * num(day_2_18297)); (t31692 * (1.0 - (0.9 * num(deck4_18075)))); }); (t31694 - (((0.055 * dusk4_18301) * (1.0 - k_18296)) * num(({ const Value t31693[] = {el2_18037, Value((-7.0)), Value((-2.0))}; call(G.ease_223, undefined, t31693, uint32_t(3)); })))); }) + (0.075 * k_18296)) * fl_18300))); }); (num(t31696) - (0.05 * num(rain2_18043))); })), ({ const Value t31697[] = {Value((num(element(s2_18291, 1.0)) * 0.5)), Value((num(a1_18298) * 0.6)), Value(((0.72 * k_18296) * fl_18300))}; call(G.mix3_221, undefined, t31697, uint32_t(3)); }), ({ const Value t31698[] = {Value(((num(element(s2_18291, 2.0)) * 0.5) - 0.004)), Value((num(b1_18299) * 0.56)), Value(((0.7 * k_18296) * fl_18300))}; call(G.mix3_221, undefined, t31698, uint32_t(3)); })}); Value rim4_18303 = listed({({ Value t31701 = element(s2_18291, 0.0); add(t31701, Value((({ double t31700 = (({ double t31699 = (0.115 * num(day_2_18297)); (t31699 * (1.0 - (0.55 * num(deck4_18075)))); }) + (0.135 * k_18296)); (t31700 + (0.02 * num(get(L3_18073, NM(325), SITE(20371))))); }) * fl_18300))); }), ({ const Value t31702[] = {Value((num(element(s2_18291, 1.0)) * 0.4)), Value((num(a1_18298) * 0.7)), Value((((0.82 * k_18296) * fl_18300) + (((0.25 * num(day_2_18297)) * low9_18054) * fl_18300)))}; call(G.mix3_221, undefined, t31702, uint32_t(3)); }), ({ const Value t31703[] = {Value((num(element(s2_18291, 2.0)) * 0.35)), Value((num(b1_18299) * 0.76)), Value((((0.82 * k_18296) * fl_18300) + (((0.25 * num(day_2_18297)) * low9_18054) * fl_18300)))}; call(G.mix3_221, undefined, t31703, uint32_t(3)); })});
if ((cw_18107 < 0.01)) {
return listed({({ Arr* t31704 = array(1); spread(t31704, under12_18302); const Value t31704r = call(G.rgb5_1637, undefined, t31704->a, uint32_t(t31704->n)); keep(t31704); t31704r; }), ({ Arr* t31705 = array(1); spread(t31705, rim4_18303); const Value t31705r = call(G.rgb5_1637, undefined, t31705->a, uint32_t(t31705->n)); keep(t31705); t31705r; })});
}
double hu_18304 = (({ Value t31710 = ({ Value t31708 = ({ const Value t31706[] = {Value(4.0), Value((truthy(lay3_18290) ? 54.0 : 62.0)), ({ const Value t31707[] = {el2_18037, Value((truthy(lay3_18290) ? (-5.0) : (-3.0))), Value((truthy(lay3_18290) ? 3.0 : 4.0))}; call(G.ease_223, undefined, t31707, uint32_t(3)); })}; call(G.mix3_221, undefined, t31706, uint32_t(3)); }); add(t31708, Value((8.0 * num(mood_18082)))); }); (num(t31710) - (12.0 * num(({ const Value t31709[] = {Value((-num(half5_18038))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31709, uint32_t(3)); })))); }) * D9_18034); double C5_18305 = ((0.05 + (0.088 * k_18296)) * (truthy(lay3_18290) ? 0.82 : 1.0)); double g_18306 = (cw_18107 * num(({ const Value t31711[] = {Value(k_18296), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t31711, uint32_t(3)); }))); double l0_18307 = ((Jmax(num(element(s2_18291, 0.0)), 0.3) - 0.13) + (0.05 * k_18296)); Value l1_18308 = ({ const Value t31712[] = {element(s2_18291, 0.0), Value(Jmin(0.82, ({ Value t31714 = add(element(s2_18291, 0.0), Value(0.2)); Jmax(num(t31714), (0.6 + (0.1 * num(({ const Value t31713[] = {el2_18037, Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t31713, uint32_t(3)); }))))); }))), Value(k_18296)}; call(G.mix3_221, undefined, t31712, uint32_t(3)); });
return listed({({ const Value t31715[] = {({ const Value t31716[] = {element(under12_18302, 0.0), Value(l0_18307), Value(g_18306)}; call(G.mix3_221, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(under12_18302, 1.0), Value(((num(element(s2_18291, 1.0)) * 0.5) + 0.012)), Value(g_18306)}; call(G.mix3_221, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(under12_18302, 2.0), Value(((num(element(s2_18291, 2.0)) * 0.35) - 0.022)), Value(g_18306)}; call(G.mix3_221, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31715, uint32_t(3)); }), ({ const Value t31719[] = {({ const Value t31720[] = {element(rim4_18303, 0.0), l1_18308, Value(g_18306)}; call(G.mix3_221, undefined, t31720, uint32_t(3)); }), ({ const Value t31721[] = {element(rim4_18303, 1.0), Value((C5_18305 * std::cos(hu_18304))), Value(g_18306)}; call(G.mix3_221, undefined, t31721, uint32_t(3)); }), ({ const Value t31722[] = {element(rim4_18303, 2.0), Value((C5_18305 * std::sin(hu_18304))), Value(g_18306)}; call(G.mix3_221, undefined, t31722, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31719, uint32_t(3)); })});
}
// function 58232
Value w2167(const Call& c) { (void)c;   Box* X_20300 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20306 = c[0]; 
return Value((equal(get(q2_20306, NM(56), SITE(24014)), TX(52)) && (std::fabs(({ Value t37549 = get(q2_20306, NM(77), SITE(24015)); (num(t37549) - num(X_20300->v)); })) < 14.0)));
}
// function 55006
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20723 = c[0]; Value i_20724 = c[1]; 
return Value(Jmax(num(q2_20723), ({ Value t38530 = ({ const Value t38528[] = {Value((num(own8_18575->v) - num(get(i_20724, NM(77), SITE(24575))))), Value((-3.0)), Value(12.0)}; call(G.ease_223, undefined, t38528, uint32_t(3)); }); (num(t38530) * (1.0 - num(({ const Value t38529[] = {Value((num(own8_18575->v) - num(get(i_20724, NM(75), SITE(24576))))), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t38529, uint32_t(3)); })))); })));
}
// get 55046
Value w2247(const Call& c) { (void)c;   const Value q2_20766 = c.fn->held_()[0]; const Value v2_20767 = c.fn->held_()[1];   
Value w2_20768 = ({ const Value t38582 = ({ const Value t38580 = ({ const Value t38578 = ({ const Value t38576 = get(construct(global(NM(1490), SITE(24602)), nullptr, uint32_t(0)), NM(1491), SITE(24603)); ({ const Value t38577[] = {TX(1864)}; invoke(t38576, NM(20), SITE(24604), t38577, uint32_t(1)); }); }); ({ const Value t38579[] = {Value(2.0), Value(4.0)}; invoke(t38578, NM(211), SITE(24605), t38579, uint32_t(2)); }); }); ({ const Value t38581[] = {Value(function(w2248, "", 1, {}, 2))}; invoke(t38580, NM(16), SITE(24606), t38581, uint32_t(1)); }); }); ({ const Value t38583[] = {TX(1865)}; invoke(t38582, NM(17), SITE(24607), t38583, uint32_t(1)); }); });
(void)({ Value t38587 = global(NM(1488), SITE(24609)); Value t38588 = add(add(q2_20766, TX(197)), w2_20768); ({ const Value t38586 = add(({ const Value t38585 = ({ Value t38584 = global(NM(1488), SITE(24608)); element(t38584, add(add(q2_20766, TX(197)), w2_20768)); }); truthy(t38585) ? t38585 : Value(0.0); }), Value(1.0)); put(t38587, t38588, t38586); t38586; }); });
return v2_20767;
}
// function 62483
Value w2412(const Call& c) { (void)c;     Value q2_21717 = c[0]; 
return Value((truthy(get(q2_21717, NM(1378), SITE(25786))) ? 1.0 : 0.0));
}
// fronts4 63622
Value f2439(Value K_21861) { Globals& G = *now_; 
const Value t40448 = K_21861; needObject(t40448); Value c2_21862 = get(t40448, NM(128), SITE(25915)); Value world_21863 = get(t40448, NM(119), SITE(25916)); Value right_21864 = get(t40448, NM(300), SITE(25917)); Value box10_21865 = get(t40448, NM(82), SITE(25918)); Value PX_21866 = get(t40448, NM(296), SITE(25919)); Value PY_21867 = get(t40448, NM(297), SITE(25920)); Value f3_21868 = get(t40448, NM(181), SITE(25921)); Value dz_21869 = get(t40448, NM(285), SITE(25922)); Value L3_21870 = get(t40448, NM(171), SITE(25923)); Value s2_21871 = get(t40448, NM(77), SITE(25924)); Value around_21872 = get(t40448, NM(197), SITE(25925)); Value clearOf_21873 = get(t40448, NM(305), SITE(25926)); double z_21874 = 60.0; double m3_21875 = (num(f3_21868) / num(add(Value(z_21874), dz_21869))); double G16_21876 = 15.5; double a2_21877 = std::floor(((num(s2_21871) - ((({ Value t40450 = ({ const Value t40449[] = {s2_21871, Value(z_21874)}; call(PX_21866, undefined, t40449, uint32_t(2)); }); (num(t40450) - num(get(box10_21865, NM(7), SITE(25927)))); }) + 90.0) / m3_21875)) / G16_21876)); double b_21878 = std::ceil((num(add(s2_21871, Value((((num(right_21864) - num(({ const Value t40451[] = {s2_21871, Value(z_21874)}; call(PX_21866, undefined, t40451, uint32_t(2)); }))) + 20.0) / m3_21875)))) / G16_21876)); Value mat5_21879 = ({ const Value t40452[] = {K_21861}; call(G.near5_1887, undefined, t40452, uint32_t(1)); }); Value ink_21880 = ({ const Value t40453 = K_21861; ({ const Value t40454[] = {get(K_21861, NM(48), SITE(25928)), Value(0.75)}; invoke(t40453, NM(233), SITE(25929), t40454, uint32_t(2)); }); });
(void)({ const double t40455 = 1.0; set(c2_21862, NM(162), Value(t40455), SITE(25930)); t40455; });
(void)({ const Value t40456 = ink_21880; set(c2_21862, NM(158), t40456, SITE(25931)); t40456; });
{ Box* i_21881 = box(Value(a2_21877));
for (bool t40457 = false;; t40457 = true) { if (t40457) { i_21881 = box(i_21881->v); (i_21881->v = Value((num(i_21881->v) + 1.0)));
 } if (!less(i_21881->v, Value(b_21878), 2)) break;
{
double X_21882 = (num(i_21881->v) * G16_21876); Value t_21884 = ({ const Value t40458[] = {K_21861, Value(X_21882)}; call(G.homeAt_308, undefined, t40458, uint32_t(2)); });
if (truthy(({ const bool t40464 = ((!truthy(t_21884) || (less(f2440(Value(0.0), world_21863, i_21881), Value(0.84), 1) && ({ Value t40460 = i_21881->v; !equal(t40460, element(({ const Value t40459[] = {world_21863, t_21884, Value(G16_21876), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40459, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40461[] = {Value((X_21882 + 8.0)), Value(26.0)}; call(clearOf_21873, undefined, t40461, uint32_t(2)); }))); t40464 ? Value(t40464) : ({ const Value t40462 = around_21872; ({ const Value t40463[] = {Value(function(w2441, "", 1, {Value(X_21882)}, 2))}; invoke(t40462, NM(55), SITE(25932), t40463, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21885 = element(({ const Value t40465[] = {world_21863, t_21884, Value(G16_21876), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40465, uint32_t(5)); }), 0.0);
Value q2_21886 = ({ const Value t40466[] = {get(world_21863, NM(106), SITE(25933)), i_21881->v}; call(G.plot_1939, undefined, t40466, uint32_t(2)); });
(void)({ Value t40472 = ({ const Value t40467[] = {K_21861, ({ const Value t40468[] = {Value(X_21882), Value(z_21874)}; call(PX_21866, undefined, t40468, uint32_t(2)); }), add(({ const Value t40469[] = {({ const Value t40470 = world_21863; ({ const Value t40471[] = {Value((X_21882 + 7.0))}; invoke(t40470, NM(40), SITE(25934), t40471, uint32_t(1)); }); }), Value(z_21874)}; call(PY_21867, undefined, t40469, uint32_t(2)); }), Value(2.0)), Value(m3_21875), ink_21880}; call(G.pen4_1889, undefined, t40467, uint32_t(5)); }); Value t40473 = Value(function(w2442, "", 1, {Value(reinterpret_cast<uint64_t>(i_21881), 0), chapel_21885, q2_21886, world_21863}, 2)); f2443(K_21861, t40472, t40473, mat5_21879, num(i_21881->v)); });
}
} }
return undefined;
}
Value w2439(const Call& c) { (void)c;  return Value(f2439(c[0])); }
// sash 63640
Value f2445(double a2_21913, double b_21914, double w_21915, double h4_21916, double u_21917, Value P14_21891, Value K_21890, Value r_21892, bool all6_21902) { Globals& G = *now_; 
(void)({ const Value t40709 = P14_21891; ({ const Value t40710[] = {Value(a2_21913), Value(b_21914), Value(w_21915), Value(h4_21916), ({ const Value t40711[] = {K_21890, ({ const Value t40712[] = {Value(u_21917)}; call(r_21892, undefined, t40712, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40711, uint32_t(2)); })}; invoke(t40709, NM(82), SITE(26041), t40710, uint32_t(5)); }); });
if (all6_21902) {
(void)({ const Value t40713 = P14_21891; ({ const Value t40714[] = {listed({listed({listed({Value((a2_21913 + (w_21915 / 2.0))), Value(b_21914)}), listed({Value((a2_21913 + (w_21915 / 2.0))), Value((b_21914 + h4_21916))})}), listed({listed({Value(a2_21913), Value((b_21914 + (h4_21916 * 0.5)))}), listed({Value((a2_21913 + w_21915)), Value((b_21914 + (h4_21916 * 0.5)))})})}), ({ const Value t40715 = K_21890; ({ const Value t40716[] = {G.BLACK8_1884, Value(0.3)}; invoke(t40715, NM(233), SITE(26042), t40716, uint32_t(2)); }); }), Value(0.6)}; invoke(t40713, NM(246), SITE(26043), t40714, uint32_t(3)); }); });
}
return undefined;
}
// r 64639
Value f2527(double n4_22479, double s2_22469) { Globals& G = *now_; 
return ({ const Value t41781[] = {Value(s2_22469), Value(n4_22479)}; call(G.hash_224, undefined, t41781, uint32_t(2)); });
}
// function 69083
Value w2558(const Call& c) { (void)c;   const double a2_22697 = num(c.fn->held_()[0]); const double w_22698 = num(c.fn->held_()[1]); const double h4_22699 = num(c.fn->held_()[2]);  Value u_22716 = c[0]; 
return listed({Value((a2_22697 + (w_22698 * num(u_22716)))), Value(((h4_22699 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22716) * M_PI) * 3.0))))))});
}
// function 69117
Value w2565(const Call& c) { (void)c;     Value __22749 = c[0]; Value e_22750 = c[1]; 
return listed({listed({Value((num(e_22750) * 1.06)), Value(3.2)}), listed({Value((num(e_22750) * 1.06)), Value(4.1)})});
}
// part 71794
Value f2649(double a2_23307, double b_23308, Value N8_23253, Value T_2_23291) { Globals& G = *now_; 
return (((b_23308 < 0.0) || less(Value(b_23308), N8_23253, 3)) ? Value(0.0) : ({ const Value t43703[] = {Value(({ double t43706 = (num(f2647(a2_23307, T_2_23291)) - 0.84); (t43706 / ({ const double t43705 = ({ Value t43704 = f2647(a2_23307, T_2_23291); (num(t43704) - num(f2647(b_23308, T_2_23291))); }); truthy(t43705) ? t43705 : 1.0; })); }))}; call(G.clamp4_220, undefined, t43703, uint32_t(1)); }));
}
// h4 73117
Value f2704(double q2_23760, Value sd_23729, Box* i_23742, Value n3_23710) { Globals& G = *now_; 
return ({ const Value t44492[] = {sd_23729, Value((1400.0 + q2_23760)), i_23742->v, n3_23710}; call(G.hash_224, undefined, t44492, uint32_t(4)); });
}
// R3 77291
Value f2840(Value q2_24978, Value world_24967, Value K_24954) { 
return (equal(Value(kindOf(get(q2_24978, NM(1575), SITE(29902)))), TX(111)) ? ({ const Value t47169 = q2_24978; ({ const Value t47170[] = {Value(Jmod(num(({ Value t47171 = get(world_24967, NM(351), SITE(29897)); add(t47171, Value((num(get(get(K_24954, NM(121), SITE(29898)), NM(122), SITE(29899))) / 24.0))); })), 365.0))}; invoke(t47169, NM(1575), SITE(29900), t47170, uint32_t(1)); }); }) : ({ const Value t47172 = get(q2_24978, NM(1575), SITE(29901)); truthy(t47172) ? t47172 : Value(100000.0); }));
}
// r 88960
Value f3049(double n3_26842, Value Q2_26830, double z_26831, Box* i_26837) { Globals& G = *now_; 
return ({ const Value t51229[] = {get(Q2_26830, NM(106), SITE(32243)), Value((7140.0 + n3_26842)), Value(double(i32(z_26831) | i32(0.0))), i_26837->v}; call(G.hash_224, undefined, t51229, uint32_t(4)); });
}
// function 89572
Value w3124(const Call& c) { (void)c;   const Value K_27258 = c.fn->held_()[0];  Value q2_27270 = c[0]; 
return ({ const Value t52229 = get(K_27258, NM(119), SITE(32872)); ({ const Value t52230[] = {q2_27270}; invoke(t52229, NM(40), SITE(32873), t52230, uint32_t(1)); }); });
}
// crane 90124
Value f3175(Value K_27626, Value Q2_27627, double z_27628, double H6_27629) { Globals& G = *now_; 
if (truthy(get(K_27626, NM(1594), SITE(33416)))) {
{
(void)({ const Value t53229 = K_27626; ({ const Value t53230[] = {TX(2155), made(SHAPE(478), {Value(z_27628), Value(H6_27629)})}; invoke(t53229, NM(1594), SITE(33417), t53230, uint32_t(2)); }); });
return undefined;
}
}
const Value t53231 = K_27626; needObject(t53231); Value c2_27630 = get(t53231, NM(128), SITE(33418)); Value f3_27631 = get(t53231, NM(181), SITE(33419)); Value dz_27632 = get(t53231, NM(285), SITE(33420)); Value time_27633 = get(t53231, NM(123), SITE(33421)); double m3_27634 = (num(f3_27631) / num(add(Value(z_27628), dz_27632))); const Value t53233 = listOf(({ const Value t53232[] = {K_27626, Value(z_27628), Value(40.0)}; call(G.span3_2737, undefined, t53232, uint32_t(3)); })); Value x02_27635 = element(t53233, 0.0); Value x12_27636 = element(t53233, 1.0); double a2_27637 = Jmax(num(x02_27635), num(add(({ const Value t53234 = Q2_27627; ({ const Value t53235[] = {Value(z_27628)}; invoke(t53234, NM(95), SITE(33422), t53235, uint32_t(1)); }); }), Value(4.0)))); double b_27638 = Jmin(num(x12_27636), (num(({ const Value t53236 = Q2_27627; ({ const Value t53237[] = {Value(z_27628)}; invoke(t53236, NM(96), SITE(33423), t53237, uint32_t(1)); }); })) - 4.0));
if ((b_27638 <= a2_27637)) {
return undefined;
}

(void)({ const Value t53238 = f3177(listed({Value(146.0), Value(148.0), Value(148.0)}), K_27626); set(c2_27630, NM(158), t53238, SITE(33424)); t53238; });
(void)({ const double t53239 = Jmax(1.4, (1.5 * m3_27634)); set(c2_27630, NM(162), Value(t53239), SITE(33425)); t53239; });
(void)({ const Value t53240 = c2_27630; invoke(t53240, NM(159), SITE(33426), nullptr, uint32_t(0)); });
(void)({ const Value t53241 = c2_27630; ({ const Value t53242[] = {({ const Value t53243 = K_27626; ({ const Value t53244[] = {Value(a2_27637), Value(z_27628)}; invoke(t53243, NM(296), SITE(33427), t53244, uint32_t(2)); }); }), f3176(a2_27637, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53241, NM(166), SITE(33428), t53242, uint32_t(2)); }); });
(void)({ const Value t53245 = c2_27630; ({ const Value t53246[] = {({ const Value t53247 = K_27626; ({ const Value t53248[] = {Value(b_27638), Value(z_27628)}; invoke(t53247, NM(296), SITE(33429), t53248, uint32_t(2)); }); }), f3176(b_27638, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53245, NM(165), SITE(33430), t53246, uint32_t(2)); }); });
{ double X_27645 = (std::ceil((a2_27637 / 64.0)) * 64.0);
for (; (X_27645 < b_27638); (void)(X_27645 = (X_27645 + 64.0))) {
{
(void)({ const Value t53250 = c2_27630; ({ const Value t53251[] = {({ const Value t53252 = K_27626; ({ const Value t53253[] = {Value(X_27645), Value(z_27628)}; invoke(t53252, NM(296), SITE(33431), t53253, uint32_t(2)); }); }), f3176(X_27645, H6_27629, K_27626, Q2_27627, z_27628)}; invoke(t53250, NM(166), SITE(33432), t53251, uint32_t(2)); }); });
(void)({ const Value t53254 = c2_27630; ({ const Value t53255[] = {({ const Value t53256 = K_27626; ({ const Value t53257[] = {Value(X_27645), Value(z_27628)}; invoke(t53256, NM(296), SITE(33433), t53257, uint32_t(2)); }); }), f3176(X_27645, 0.0, K_27626, Q2_27627, z_27628)}; invoke(t53254, NM(165), SITE(33434), t53255, uint32_t(2)); }); });
}
} }
(void)({ const Value t53258 = c2_27630; invoke(t53258, NM(163), SITE(33435), nullptr, uint32_t(0)); });
double G16_27641 = 230.0;
{ double i_27646 = std::floor((num(x02_27635) / G16_27641));
for (; ({ double t53260 = i_27646; (t53260 <= std::ceil((num(x12_27636) / G16_27641))); }); (i_27646 = (i_27646 + 1.0))) {
{
Value r_27647 = ({ const Value t53261[] = {get(Q2_27627, NM(106), SITE(33436)), Value(7670.0), Value(double(i32(z_27628) | i32(0.0))), Value(i_27646)}; call(G.hash_224, undefined, t53261, uint32_t(4)); }); double u_27648 = std::sin(({ double t53262 = (num(time_27633) * 0.07); (t53262 + (num(r_27647) * 20.0)); })); double X_27649 = (((i_27646 + 0.5) * G16_27641) + (74.0 * u_27648)); double drop3_27650 = (H6_27629 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t53263 = (num(time_27633) * 0.11); (t53263 + (num(r_27647) * 9.0)); })))))));
if ((less(Value(X_27649), add(({ const Value t53264 = Q2_27627; ({ const Value t53265[] = {Value(z_27628)}; invoke(t53264, NM(95), SITE(33437), t53265, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27649 > (num(({ const Value t53266 = Q2_27627; ({ const Value t53267[] = {Value(z_27628)}; invoke(t53266, NM(96), SITE(33438), t53267, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_27651 = ({ const Value t53268[] = {K_27626, ({ const Value t53269 = K_27626; ({ const Value t53270[] = {Value(X_27649), Value(z_27628)}; invoke(t53269, NM(296), SITE(33439), t53270, uint32_t(2)); }); }), f3176(X_27649, H6_27629, K_27626, Q2_27627, z_27628), Value(m3_27634), ({ const Value t53271 = K_27626; ({ const Value t53272[] = {get(K_27626, NM(48), SITE(33440)), Value(0.7)}; invoke(t53271, NM(233), SITE(33441), t53272, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53268, uint32_t(5)); });
(void)({ const double t53273 = 0.8; set(c2_27630, NM(162), Value(t53273), SITE(33442)); t53273; });
(void)({ const Value t53274 = P14_27651; ({ const Value t53275[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3177(listed({Value(222.0), Value(160.0), Value(62.0)}), K_27626)}; invoke(t53274, NM(82), SITE(33443), t53275, uint32_t(5)); }); });
(void)({ const Value t53276 = P14_27651; ({ const Value t53277[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_27650))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_27650))})})}), null, Value(1.0)}; invoke(t53276, NM(246), SITE(33444), t53277, uint32_t(3)); }); });
(void)({ const Value t53278 = P14_27651; ({ const Value t53279[] = {Value((-3.4)), Value(((-drop3_27650) - 2.8)), Value(6.8), Value(2.8), f3177(({ Value t53280 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t53280, Jmod(std::fabs(i_27646), 3.0)); }), K_27626)}; invoke(t53278, NM(82), SITE(33445), t53279, uint32_t(5)); }); });
bool on__27652 = (Jmod(num(add(Value((num(time_27633) * 0.8)), r_27647)), 1.0) < 0.3);
(void)({ const Value t53283 = ({ const Value t53281 = K_27626; ({ const Value t53282[] = {G.AMBER_2684, Value((on__27652 ? 1.0 : 0.3))}; invoke(t53281, NM(233), SITE(33446), t53282, uint32_t(2)); }); }); set(c2_27630, NM(25), t53283, SITE(33447)); t53283; });
(void)({ const Value t53284 = c2_27630; ({ const Value t53285[] = {Value((num(({ const Value t53286 = P14_27651; ({ const Value t53287[] = {Value(0.0)}; invoke(t53286, NM(83), SITE(33448), t53287, uint32_t(1)); }); })) - 1.2)), ({ const Value t53288 = P14_27651; ({ const Value t53289[] = {Value(1.8)}; invoke(t53288, NM(241), SITE(33449), t53289, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t53284, NM(44), SITE(33450), t53285, uint32_t(4)); }); });
if (on__27652) {
(void)({ const Value t53290[] = {K_27626, ({ const Value t53291 = P14_27651; ({ const Value t53292[] = {Value(0.0)}; invoke(t53291, NM(83), SITE(33451), t53292, uint32_t(1)); }); }), ({ const Value t53293 = P14_27651; ({ const Value t53294[] = {Value(1.8)}; invoke(t53293, NM(241), SITE(33452), t53294, uint32_t(1)); }); }), Value(9.0), G.AMBER_2684, Value(0.6)}; call(G.glow2_2239, undefined, t53290, uint32_t(6)); });
}
}
} }
return undefined;
}
// farWall 90186
Value f3180(Value B12_27671, double T4_27672, Value kind3_27673, Value sd_27674) { Globals& G = *now_; 
Value q2_27676 = element(made(SHAPE(479), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_27673);
double n3_27677 = (equal(kind3_27673, TX(2107)) ? 3.0 : 9.0);
{ double j_27679 = 0.0;
for (; (j_27679 < n3_27677); (j_27679 = (j_27679 + 1.0))) {
{
double y_27680 = ({ double t53372 = (6.0 + (j_27679 * 13.0)); (t53372 + (5.0 * num(f3181(j_27679, sd_27674)))); }); double x_27681 = (((-T4_27672) / 2.0) + ((T4_27672 * 0.04) * num(f3181((j_27679 + 9.0), sd_27674)))); double W8_27682 = (T4_27672 * (0.5 + (0.5 * num(f3181((j_27679 + 20.0), sd_27674)))));
(void)({ const Value t53373 = B12_27671; ({ const Value t53374[] = {Value((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674))))), Value(y_27680), Value(W8_27682), Value(7.4), ({ const Value t53375 = q2_27676; ({ const Value t53376[] = {Value(function(w3182, "", 1, {}, 2))}; invoke(t53375, NM(16), SITE(33500), t53376, uint32_t(1)); }); }), Value(0.0)}; invoke(t53373, NM(82), SITE(33501), t53374, uint32_t(6)); }); });
(void)({ const Value t53377 = B12_27671; ({ const Value t53378[] = {Value(((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674)))) + 1.0)), Value((((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674)))) + W8_27682) - 1.0)), Value((y_27680 + 1.0)), Value((y_27680 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_27674, Value(j_27679)), Value((equal(kind3_27673, TX(2107)) ? 0.3 : 0.6)), ((Jmod(j_27679, 3.0) == 1.0) ? G.COOL2_2681 : G.WARM18_2680)}; invoke(t53377, NM(1605), SITE(33502), t53378, uint32_t(11)); }); });
if (!equal(kind3_27673, TX(1784))) {
(void)({ const Value t53379 = B12_27671; ({ const Value t53380[] = {Value((x_27681 + ((T4_27672 - W8_27682) * num(f3181((j_27679 + 30.0), sd_27674))))), Value((y_27680 - 0.6)), Value(W8_27682), Value(1.9), add(sd_27674, Value(j_27679)), Value(0.5)}; invoke(t53379, NM(71), SITE(33503), t53380, uint32_t(6)); }); });
}
}
} }
{ double i_27684 = 0.0;
for (; (i_27684 < 4.0); (i_27684 = (i_27684 + 1.0))) {
{
double x_27685 = (((-T4_27672) / 2.0) + (T4_27672 * num(f3181((50.0 + i_27684), sd_27674))));
(void)({ const Value t53382 = B12_27671; ({ const Value t53383[] = {listed({listed({Value(x_27685), Value(0.0)}), listed({Value(x_27685), Value(120.0)})}), ({ const Value t53384 = B12_27671; ({ const Value t53385[] = {(truthy(double(i32(i_27684) & i32(1.0))) ? G.COOL2_2681 : G.WARM18_2680), Value(0.8), Value(0.3)}; invoke(t53384, NM(101), SITE(33504), t53385, uint32_t(3)); }); }), Value(0.7)}; invoke(t53382, NM(48), SITE(33505), t53383, uint32_t(3)); }); });
}
} }
if (equal(kind3_27673, TX(1784))) {
{ double i_27686 = 0.0;
for (; (i_27686 < 4.0); (i_27686 = (i_27686 + 1.0))) {
(void)({ const Value t53387 = B12_27671; ({ const Value t53388[] = {listed({listed({Value(((-T4_27672) / 2.0)), Value((20.0 + (i_27686 * 26.0)))}), listed({Value((T4_27672 / 2.0)), Value((20.0 + (i_27686 * 26.0)))})}), ({ Value t53389 = G.METAL2_2688; element(t53389, Jmod(i_27686, 3.0)); }), Value(3.0)}; invoke(t53387, NM(48), SITE(33506), t53388, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 90929
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28213 = num(c.fn->held_()[0]); const double d_28200 = num(c.fn->held_()[1]); const Value m3_28211 = c.fn->held_()[2]; const double R3_28212 = num(c.fn->held_()[3]);  Value i_28215 = c[0]; 
double a2_28216 = ((q2_28213 + ((d_28200 > 0.0) ? 0.0 : M_PI)) + ((num(i_28215) * G.TAU48_2782) / 3.0));
return listed({add(element(m3_28211, 0.0), Value(((std::cos(a2_28216) * R3_28212) * 1.25))), add(element(m3_28211, 1.0), Value(((std::sin(a2_28216) * R3_28212) * 0.52)))});
}
// r 96166
Value f3554(double n3_30420, double s2_30405) { Globals& G = *now_; 
return ({ const Value t59501[] = {Value(s2_30405), Value(n3_30420), Value(61.0)}; call(G.hash_224, undefined, t59501, uint32_t(3)); });
}
// function 98068
Value w3630(const Call& c) { (void)c;     Value r_31061 = c[0]; 
return ({ const Value t61467 = get(r_31061, NM(1657), SITE(37962)); truthy(t61467) ? t61467 : Value(0.0); });
}
// function 100957
Value w3662(const Call& c) { (void)c;   const Value w_31328 = c.fn->held_()[0]; const double S03_31325 = num(c.fn->held_()[1]); const Value len2_31326 = c.fn->held_()[2];  Value u_31331 = c[0]; 
return Value(less(({ const Value t61987 = w_31328; ({ const Value t61988[] = {Value((S03_31325 + (num(u_31331) * num(len2_31326)))), Value(function(w3663, "", 1, {}, 2))}; invoke(t61987, NM(302), SITE(38206), t61988, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 100978
Value w3669(const Call& c) { (void)c;   const double M7_31368 = num(c.fn->held_()[0]); const double wide4_31360 = num(c.fn->held_()[1]); const Value k_31378 = c.fn->held_()[2]; const Value e_31379 = c.fn->held_()[3]; const double h4_31359 = num(c.fn->held_()[4]); const Value u_31377 = c.fn->held_()[5]; const Value put6_31363 = c.fn->held_()[6]; const Value q2_31364 = c.fn->held_()[7]; const Value side7_31358 = c.fn->held_()[8]; const double d0_31365 = num(c.fn->held_()[9]); const Value y02_31366 = c.fn->held_()[10]; const double lean5_31369 = num(c.fn->held_()[11]); const Value seed2_31361 = c.fn->held_()[12];  Value __31380 = c[0]; Value i_31381 = c[1]; 
double a2_31382 = ((num(i_31381) / M7_31368) * 6.2832); double b_31383 = ({ double t62018 = ((wide4_31360 / 2.0) * num(k_31378)); (t62018 * (0.8 + (0.4 * num(f3667(add(Value(5.0), e_31379), i_31381, seed2_31361))))); }); double y_31384 = (h4_31359 * num(add(u_31377, Value((truthy(({ const Value t62019 = e_31379; !truthy(t62019) ? t62019 : Value(less(e_31379, Value(5.0), 0)); })) ? (0.07 * (num(f3667(add(Value(12.0), e_31379), i_31381, seed2_31361)) - 0.5)) : 0.0)))));
return ({ const Value t62020[] = {q2_31364, Value(((num(side7_31358) * num(add((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38222)) : get(q2_31364, NM(1665), SITE(38223))), Value(d0_31365)))) + (b_31383 * std::sin(a2_31382)))), Value(((num(y02_31366) - (truthy(e_31379) ? 0.0 : 6.0)) + y_31384)), Value(((b_31383 * std::cos(a2_31382)) + (((lean5_31369 * num(u_31377)) * wide4_31360) * 0.5)))}; call(put6_31363, undefined, t62020, uint32_t(4)); });
}
// X 102493
double f3807(double y_32511, double lean5_32483, double hip_32480) { 
return ((lean5_32483 * (y_32511 - hip_32480)) / 0.8);
}
// side7 104982
Value f3878(Value lo_32975, Value hi_32976, Value p_32968) { 
Value out10_32977 = Value(array());
{ double i_32978 = 0.0;
for (; ({ double t64420 = i_32978; less(Value(t64420), lengthOf(p_32968, SITE(39371)), 0); }); (i_32978 = (i_32978 + 1.0))) {
{
Value q2_32979 = element(p_32968, i_32978); Value r_32980 = element(p_32968, ({ double t64421 = (i_32978 + 1.0); Jmod(t64421, num(lengthOf(p_32968, SITE(39372)))); })); bool a2_32981 = (less(element(q2_32979, 1.0), lo_32975, 3) && less(element(q2_32979, 1.0), hi_32976, 2)); Value cross5_32982 = ({ const Value t64424 = ({ const Value t64422 = listed({lo_32975, hi_32976}); ({ const Value t64423[] = {Value(function(w3879, "", 1, {q2_32979, r_32980}, 2))}; invoke(t64422, NM(52), SITE(39373), t64423, uint32_t(1)); }); }); ({ const Value t64425[] = {Value(function(w3880, "", 2, {r_32980, q2_32979}, 2))}; invoke(t64424, NM(67), SITE(39374), t64425, uint32_t(1)); }); });
if (a2_32981) {
(void)({ const Value t64426 = out10_32977; ({ const Value t64427[] = {q2_32979}; invoke(t64426, NM(2), SITE(39375), t64427, uint32_t(1)); }); });
}
for (Walk t64428(cross5_32982); t64428.next();) { Value v_32986 = t64428.now();
(void)({ const Value t64429 = out10_32977; ({ const Value t64430[] = {listed({({ Value t64435 = element(q2_32979, 0.0); add(t64435, Value(({ double t64434 = ({ double t64432 = ({ Value t64431 = element(r_32980, 0.0); (num(t64431) - num(element(q2_32979, 0.0))); }); (t64432 * (num(v_32986) - num(element(q2_32979, 1.0)))); }); (t64434 / ({ Value t64433 = element(r_32980, 1.0); (num(t64433) - num(element(q2_32979, 1.0))); })); }))); }), v_32986})}; invoke(t64429, NM(2), SITE(39376), t64430, uint32_t(1)); }); });
}
}
} }
return out10_32977;
}
// parkedAt 105429
Value f3914(Value w_33355, Value i_33356) { Globals& G = *now_; 
Value l_33357 = ({ const Value t65000 = G.kept8_3363; ({ const Value t65001[] = {i_33356}; invoke(t65000, NM(176), SITE(39573), t65001, uint32_t(1)); }); });
if (truthy(l_33357)) {
return l_33357;
}
(void)({ const Value t65002 = G.kept8_3363; ({ const Value t65003[] = {i_33356, (l_33357 = Value(array()))}; invoke(t65002, NM(179), SITE(39574), t65003, uint32_t(2)); }); });
if (!equal(get(i_33356, NM(56), SITE(39575)), TX(40))) {
return l_33357;
}
Value land_33358 = get(get(w_33355, NM(78), SITE(39576)), NM(586), SITE(39577)); Value kinds4_33359 = ({ const Value t65012 = ({ const Value t65011 = ({ const Value t65010 = ({ const Value t65009 = ({ Value t65005; t65005 = ({ const Value t65006 = get(w_33355, NM(78), SITE(39578)); const Value t65007 = get(t65006, NM(886), SITE(39579)); if (t65007.none()) goto L65004; ({ const Value t65008[] = {w_33355, get(i_33356, NM(77), SITE(39580))}; call(t65007, t65006, t65008, uint32_t(2)); }); }); L65004: t65005; }); !truthy(t65009) ? t65009 : get(land_33358, NM(1706), SITE(39581)); }); truthy(t65010) ? t65010 : get(land_33358, NM(1399), SITE(39582)); }); truthy(t65011) ? t65011 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65013[] = {Value(function(w3915, "", 1, {}, 2))}; invoke(t65012, NM(52), SITE(39583), t65013, uint32_t(1)); }); });
double n3_33361 = 0.0; Value last4_33362 = TX(2);
for (Walk t65014(G.BAYS_3354); t65014.next();) { const Value t65015 = listOf(t65014.now()); Value b0_33365 = element(t65015, 0.0); Value b1_33366 = element(t65015, 1.0);
{ Value q2_33367 = b0_33365; double e_33368 = 0.0;
for (; ({ Value t65019 = ({ Value t65018 = q2_33367; add(t65018, Value(G.BAY3_3352)); }); less(t65019, add(b1_33366, Value(0.1)), 2); }); (void)(q2_33367 = ({ Value t65016 = q2_33367; add(t65016, Value(G.BAY3_3352)); })), (e_33368 = (e_33368 + 1.0))) {
{
if ((less(f3916(({ double t65020 = e_33368; (t65020 + (less(b0_33365, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33355, i_33356), Value(0.3), 1) || (n3_33361 > 5.0))) {
continue;
}
Value k_33369 = element(({ const Value t65021[] = {kinds4_33359, f3916(({ double t65022 = (100.0 + e_33368); (t65022 + (n3_33361 * 7.0)); }), w_33355, i_33356)}; call(G.pick2_737, undefined, t65021, uint32_t(2)); }), 0.0); Value paint4_33370 = ({ Value t65025 = get(land_33358, NM(267), SITE(39584)); element(t65025, double(i32(({ Value t65024 = f3916(({ double t65023 = (200.0 + e_33368); (t65023 + (n3_33361 * 5.0)); }), w_33355, i_33356); (num(t65024) * num(lengthOf(get(land_33358, NM(267), SITE(39585)), SITE(39586)))); })) | i32(0.0))); });
if (({ Value t65026 = add(k_33369, paint4_33370); equal(t65026, last4_33362); })) {
continue;
}
(void)(last4_33362 = add(k_33369, paint4_33370));
(n3_33361 = (n3_33361 + 1.0));
(void)({ const Value t65027 = l_33357; ({ const Value t65028[] = {made(SHAPE(596), {k_33369, TX(2), Value(1.0), ({ Value t65030 = ({ Value t65029 = get(i_33356, NM(77), SITE(39587)); add(t65029, q2_33367); }); add(t65030, Value((G.BAY3_3352 / 2.0))); }), Value(21.7), Value((less(f3916((300.0 + n3_33361), w_33355, i_33356), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33370, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33361))})}; invoke(t65027, NM(2), SITE(39588), t65028, uint32_t(1)); }); });
}
} }
}
return l_33357;
}
// clear2 107280
bool f3938(Value i_33501, Value j_33502, Value box10_33495) { Globals& G = *now_; 
return less(({ const Value t65532[] = {element(element(box10_33495, i_33501), 0.0), element(element(box10_33495, i_33501), 1.0), element(element(box10_33495, j_33502), 0.0), element(element(box10_33495, j_33502), 1.0)}; call(G.cross3_3410, undefined, t65532, uint32_t(4)); }), Value(0.15), 1);
}
// function 107384
Value w3949(const Call& c) { (void)c;     Value q2_33538 = c[0]; 
return get(q2_33538, NM(96), SITE(40419));
}
// function 107590
Value w3983(const Call& c) { (void)c;   const Value q2_33699 = c.fn->held_()[0];  Value y2_33719 = c[0]; Value i_33720 = c[1]; Value l_33721 = c[2]; 
return Value((!truthy(i_33720) || ({ double t66063 = (num(y2_33719) - num(element(l_33721, (num(i_33720) - 1.0)))); (t66063 > ((num(get(q2_33699, NM(182), SITE(40723))) * 0.012) + 0.02)); })));
}
// lit6 107619
Value f3991(Value q2_33755, Value tone3_33560) { Globals& G = *now_; 
return (truthy(({ const Value t66078 = ({ const Value t66074 = get(tone3_33560, NM(326), SITE(40730)); !truthy(t66074) ? t66074 : q2_33755; }); !truthy(t66078) ? t66078 : Value(({ Value t66077 = ({ const Value t66075[] = {q2_33755}; call(G.lum_3406, undefined, t66075, uint32_t(1)); }); less(t66077, Value(((2.4 * num(({ const Value t66076[] = {get(tone3_33560, NM(341), SITE(40731))}; call(G.lum_3406, undefined, t66076, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33560, NM(341), SITE(40729)) : q2_33755);
}
// w 108308
Value f4110(Value x_34445, Value P14_34412, Value mid5_34433, Value b_34432, Box* x02_34428, Box* x12_34430, Value g_34436) { 
if (truthy(({ const Value t66916 = get(P14_34412, NM(826), SITE(41451)); !truthy(t66916) ? t66916 : Value(equal(mid5_34433, null)); }))) {
return ({ const Value t66917 = P14_34412; ({ const Value t66918[] = {x_34445, b_34432}; invoke(t66917, NM(826), SITE(41452), t66918, uint32_t(2)); }); });
}
Value m3_34446 = ({ const Value t66920 = mid5_34433; !t66920.none() ? t66920 : Value((num(({ Value t66919 = x02_34428->v; add(t66919, x12_34430->v); })) / 2.0)); });
return listed({({ Value t66922 = element(g_34436, 0.0); add(t66922, Value(({ Value t66921 = element(get(P14_34412, NM(1722), SITE(41453)), 0.0); (num(t66921) * (num(x_34445) - num(m3_34446))); }))); }), ({ Value t66924 = element(g_34436, 2.0); add(t66924, Value(({ Value t66923 = element(get(P14_34412, NM(1722), SITE(41454)), 1.0); (num(t66923) * (num(x_34445) - num(m3_34446))); }))); })});
}
// function 109046
Value w4140(const Call& c) { (void)c;     Value f3_34659 = c[0]; Value i_34660 = c[1]; 
return ({ const Value t67459 = i_34660; set(f3_34659, NM(110), t67459, SITE(41822)); t67459; });
}
// across 109349
Value w4158(const Call& c) { (void)c;   const Value WAY5_34735 = c.fn->held_()[0];   
return WAY5_34735;
}
// handmade 109584
Value f4181(Value L3_34754, Value F6_34770, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
Value bam_34847 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34848 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4182((G.EL2_3501 - 0.75), 5.3, 0.12, L3_34754, F6_34770, bam_34847, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4182((G.ER2_3502 + 0.7), 5.5, (-0.08), L3_34754, F6_34770, bam_34847, out10_34755, cache2_34760, sc_34753, S03_34757);
double W8_34850 = (({ double t68037 = G.ER2_3502; (t68037 - G.EL2_3501); }) + 1.5); double n3_34851 = 20.0;
{ double i_34861 = 0.0;
for (; (i_34861 < n3_34851); (i_34861 = (i_34861 + 1.0))) {
{ double j_34862 = 0.0;
for (; (j_34862 < 2.0); (j_34862 = (j_34862 + 1.0))) {
(void)({ const Value t68040 = L3_34754; ({ const Value t68041[] = {({ double t68042 = (i_34861 / n3_34851); f4184(t68042, (j_34862 * 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68043 = ((i_34861 + 1.0) / n3_34851); f4184(t68043, (j_34862 * 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68044 = ((i_34861 + 1.0) / n3_34851); f4184(t68044, ((j_34862 * 0.42) + 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68045 = (i_34861 / n3_34851); f4184(t68045, ((j_34862 * 0.42) + 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), (truthy(double(i32(({ double t68046 = i_34861; (t68046 + j_34862); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68040, NM(1625), SITE(42092), t68041, uint32_t(6)); }); });
} }
} }
{ double i_34863 = 0.0;
for (; (i_34863 < 46.0); (i_34863 = (i_34863 + 1.0))) {
{
double u_34864 = ((i_34863 + 0.5) / 46.0); Value p_34865 = ({ double t68048 = (num(F6_34770) - 0.07); double t68049 = ((G.EL2_3501 - 0.7) + (u_34864 * W8_34850)); f4186(Value(t68048), Value(t68049), Value(((f4183(u_34864) - 0.1) - (0.22 * std::fabs(std::sin(((u_34864 * M_PI) * 7.0)))))), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t68050 = L3_34754; ({ const Value t68051[] = {listed({Value((num(element(p_34865, 0.0)) - 0.1)), Value((num(element(p_34865, 1.0)) - 0.1)), element(p_34865, 2.0)}), listed({add(element(p_34865, 0.0), Value(0.1)), Value((num(element(p_34865, 1.0)) - 0.1)), element(p_34865, 2.0)}), listed({add(element(p_34865, 0.0), Value(0.1)), add(element(p_34865, 1.0), Value(0.1)), element(p_34865, 2.0)}), listed({Value((num(element(p_34865, 0.0)) - 0.1)), add(element(p_34865, 1.0), Value(0.1)), element(p_34865, 2.0)}), element(gold_34848, (truthy(Jmod(i_34863, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68050, NM(1625), SITE(42093), t68051, uint32_t(6)); }); });
}
} }
for (Walk t68052(listed({listed({Value((G.EL2_3501 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3502 + 0.7)), Value((-0.08))})})); t68052.next();) { const Value t68053 = listOf(t68052.now()); Value o_34866 = element(t68053, 0.0); Value l_34867 = element(t68053, 1.0);
{ double i_34868 = 0.0;
for (; (i_34868 < 26.0); (i_34868 = (i_34868 + 1.0))) {
{
double h4_34869 = (0.5 + (i_34868 * 0.16)); double t_34870 = (i_34868 * 1.1);
Value p_34871 = ({ double t68056 = ((num(F6_34770) - 0.1) - (0.03 * std::cos(t_34870))); f4186(Value(t68056), add(({ Value t68055 = add(o_34866, Value(0.06)); add(t68055, Value(((num(l_34867) * h4_34869) / 5.3))); }), Value((0.1 * std::sin(t_34870)))), Value(h4_34869), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t68057 = L3_34754; ({ const Value t68058[] = {listed({Value((num(element(p_34871, 0.0)) - 0.09)), Value((num(element(p_34871, 1.0)) - 0.09)), element(p_34871, 2.0)}), listed({add(element(p_34871, 0.0), Value(0.09)), Value((num(element(p_34871, 1.0)) - 0.09)), element(p_34871, 2.0)}), listed({add(element(p_34871, 0.0), Value(0.09)), add(element(p_34871, 1.0), Value(0.09)), element(p_34871, 2.0)}), listed({Value((num(element(p_34871, 0.0)) - 0.09)), add(element(p_34871, 1.0), Value(0.09)), element(p_34871, 2.0)}), element(gold_34848, (truthy(Jmod(i_34868, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68057, NM(1625), SITE(42094), t68058, uint32_t(6)); }); });
}
} }
}
for (Walk t68059(listed({Value(0.22), Value(0.5), Value(0.78)})); t68059.next();) { Value u_34872 = t68059.now();
(void)({ const Value t68060 = get(out10_34755, NM(258), SITE(42095)); ({ const Value t68061[] = {made(SHAPE(591), {({ double t68064 = (num(F6_34770) - 0.4); f4186(Value(t68064), Value(({ double t68063 = G.EL2_3501; (t68063 + (num(u_34872) * ({ double t68062 = G.ER2_3502; (t68062 - G.EL2_3501); }))); })), Value(4.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68067 = (num(F6_34770) - 0.8); f4186(Value(t68067), Value(({ double t68066 = G.EL2_3501; (t68066 + (num(u_34872) * ({ double t68065 = G.ER2_3502; (t68065 - G.EL2_3501); }))); })), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })})}; invoke(t68060, NM(2), SITE(42096), t68061, uint32_t(1)); }); });
}
return undefined;
}
// wetland 110248
Value f4287(Value sc_35559, Value L3_35560, Value P14_35561, Value at14_35562, Value out10_35563, Value fine_35564, Value free4_35565) { Globals& G = *now_; 
Value w_35566 = get(sc_35559, NM(4), SITE(42783)); Value sd_35567 = get(w_35566, NM(106), SITE(42784)); Value S03_35568 = get(out10_35563, NM(77), SITE(42785)); Value S110_35569 = add(S03_35568, get(out10_35563, NM(58), SITE(42786)));

for (Keys t69016(G.STRIP3_3554); t69016.next();) { Value k_35616 = t69016.now();
if (f4295(k_35616, S03_35568, S110_35569, w_35566)) {
{
const Value t69017 = listOf(element(G.STRIP3_3554, k_35616)); Value z0_35617 = element(t69017, 0.0); Value z1_35618 = element(t69017, 1.0); Value near13_35619 = element(t69017, 2.0); Value far7_35620 = element(t69017, 3.0);
{ double i_35626 = 0.0;
for (; ({ double t69019 = (i_35626 + 1.0); less(Value(t69019), lengthOf(P14_35561, SITE(42787)), 0); }); (i_35626 = (i_35626 + 1.0))) {
{
Value a2_35627 = element(P14_35561, i_35626); Value b_35628 = element(P14_35561, (i_35626 + 1.0));
if (truthy(({ const Value t69021 = ({ const bool t69020 = (less(f4293(get(a2_35627, NM(77), SITE(42788)), k_35616, w_35566), Value(0.6), 0) || less(f4293(get(b_35628, NM(77), SITE(42789)), k_35616, w_35566), Value(0.6), 0)); t69020 ? Value(t69020) : get(a2_35627, NM(1780), SITE(42790)); }); truthy(t69021) ? t69021 : get(b_35628, NM(1780), SITE(42791)); }))) {
continue;
}
Value m3_35629 = ({ const Value t69022[] = {z0_35617, z1_35618, Value(0.55)}; call(G.mix3_221, undefined, t69022, uint32_t(3)); }); Value mid5_35631 = ({ const Value t69023 = near13_35619; ({ const Value t69024[] = {Value(function(w4301, "", 2, {far7_35620}, 2))}; invoke(t69023, NM(16), SITE(42792), t69024, uint32_t(1)); }); });
(void)({ const Value t69025 = L3_35560; ({ const Value t69026[] = {f4300(a2_35627, z0_35617, at14_35562, sc_35559), f4300(b_35628, z0_35617, at14_35562, sc_35559), f4300(b_35628, m3_35629, at14_35562, sc_35559), f4300(a2_35627, m3_35629, at14_35562, sc_35559), near13_35619, Value(1.0), f4299(a2_35627, z0_35617, S03_35568), f4299(b_35628, z0_35617, S03_35568), f4299(b_35628, m3_35629, S03_35568), f4299(a2_35627, m3_35629, S03_35568), mid5_35631}; invoke(t69025, NM(1625), SITE(42793), t69026, uint32_t(11)); }); });
(void)({ const Value t69027 = L3_35560; ({ const Value t69028[] = {f4300(a2_35627, m3_35629, at14_35562, sc_35559), f4300(b_35628, m3_35629, at14_35562, sc_35559), f4300(b_35628, z1_35618, at14_35562, sc_35559), f4300(a2_35627, z1_35618, at14_35562, sc_35559), mid5_35631, Value(1.0), f4299(a2_35627, m3_35629, S03_35568), f4299(b_35628, m3_35629, S03_35568), f4299(b_35628, z1_35618, S03_35568), f4299(a2_35627, z1_35618, S03_35568), far7_35620}; invoke(t69027, NM(1625), SITE(42794), t69028, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35574 = ({ const Value t69029 = sc_35559; ({ const Value t69030[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69029, NM(281), SITE(42795), t69030, uint32_t(1)); }); });
if (truthy(fine_35564)) {
{
for (Keys t69031(G.POOLS2_3555); t69031.next();) { Value k_35665 = t69031.now();
if (f4295(k_35665, S03_35568, S110_35569, w_35566)) {
for (Walk t69032(listed({Value((-1.0)), Value(1.0)})); t69032.next();) { Value side7_35666 = t69032.now();
for (Keys t69033(element(G.POOLS2_3555, k_35665)); t69033.next();) { Value key7_35667 = t69033.now();
{
double z_35668 = num(key7_35667); Value G16_35669 = element(element(G.POOLS2_3555, k_35665), z_35668); Value n3_35670 = ({ const Value t69034[] = {Value(z_35668)}; call(G.rowOf2_3203, undefined, t69034, uint32_t(1)); }); bool swamp2_35671 = equal(k_35665, TX(2060));
{ double i_35672 = (std::floor((num(S03_35568) / num(G16_35669))) - 1.0);
for (; less(Value((i_35672 * num(G16_35669))), S110_35569, 0); (i_35672 = (i_35672 + 1.0))) {
{
double j_35673 = ({ double t69036 = i_35672; (t69036 + (less(side7_35666, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4306(0.0, sd_35567, swamp2_35671, n3_35670, j_35673), Value((swamp2_35671 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35675 = (num(({ double t69037 = i_35672; add(Value(t69037), f4306(1.0, sd_35567, swamp2_35671, n3_35670, j_35673)); })) * num(G16_35669));
if ((((less(Value(X_35675), S03_35568, 0) || less(Value(X_35675), S110_35569, 3)) || less(f4293(Value(X_35675), k_35665, w_35566), Value((swamp2_35671 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69038[] = {Value(X_35675), Value(30.0)}; call(free4_35565, undefined, t69038, uint32_t(2)); })))) {
continue;
}
double wide4_35676 = (num(G16_35669) * (swamp2_35671 ? (0.4 + (0.4 * num(f4306(2.0, sd_35567, swamp2_35671, n3_35670, j_35673)))) : (0.22 + (0.3 * num(f4306(2.0, sd_35567, swamp2_35671, n3_35670, j_35673)))))); double v_35677 = (z_35668 * (swamp2_35671 ? (0.97 - (0.14 * num(f4306(3.0, sd_35567, swamp2_35671, n3_35670, j_35673)))) : (0.9 - (0.1 * num(f4306(3.0, sd_35567, swamp2_35671, n3_35670, j_35673)))))); Value s2_35678 = f4296(X_35675, Value(v_35677), side7_35666, sc_35559, out10_35563);
if ((({ double t69040 = std::fabs(num(({ const Value t69039[] = {get(s2_35678, NM(221), SITE(42796)), Value((num(side7_35666) * num(get(s2_35678, NM(112), SITE(42797)))))}; call(G.bow2_3190, undefined, t69039, uint32_t(2)); }))); (t69040 < (num(get(s2_35678, NM(112), SITE(42798))) * 0.7)); }) || less(get(s2_35678, NM(182), SITE(42799)), Value(1.5), 0))) {
continue;
}
(void)f4302(X_35675, v_35677, side7_35666, wide4_35676, Jmin((z_35668 * 0.085), (wide4_35676 * 0.7)), (swamp2_35671 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35574, L3_35560, sc_35559, out10_35563);
}
} }
}
}
}
}
}
}
}
if (f4295(TX(2046), S03_35568, S110_35569, w_35566)) {
for (Walk t69041(listed({Value((-1.0)), Value(1.0)})); t69041.next();) { Value side7_35680 = t69041.now();
for (Keys t69042(G.DOME2_3556); t69042.next();) { Value key7_35681 = t69042.now();
{
double z_35682 = num(key7_35681); Value G16_35683 = element(G.DOME2_3556, z_35682); Value n3_35684 = ({ const Value t69043[] = {Value(z_35682)}; call(G.rowOf2_3203, undefined, t69043, uint32_t(1)); });
{ double i_35685 = (std::floor((num(S03_35568) / num(G16_35683))) - 1.0);
for (; less(Value((i_35685 * num(G16_35683))), S110_35569, 0); (i_35685 = (i_35685 + 1.0))) {
{
double j_35686 = ({ double t69045 = i_35685; (t69045 + (less(side7_35680, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4307(0.0, sd_35567, n3_35684, j_35686), Value(0.52), 1)) {
continue;
}
double X_35688 = (num(({ double t69046 = i_35685; add(Value(t69046), f4307(1.0, sd_35567, n3_35684, j_35686)); })) * num(G16_35683));
if (((less(Value(X_35688), S03_35568, 0) || less(Value(X_35688), S110_35569, 3)) || less(f4293(Value(X_35688), TX(2046), w_35566), Value(0.5), 0))) {
continue;
}
Value s2_35689 = f4296(X_35688, Value(z_35682), side7_35680, sc_35559, out10_35563);
if (({ double t69048 = std::fabs(num(({ const Value t69047[] = {get(s2_35689, NM(221), SITE(42800)), Value((num(side7_35680) * num(get(s2_35689, NM(112), SITE(42801)))))}; call(G.bow2_3190, undefined, t69047, uint32_t(2)); }))); (t69048 < (num(get(s2_35689, NM(112), SITE(42802))) * 0.7)); })) {
continue;
}
(void)({ double t69049 = (num(G16_35683) * (0.16 + (0.26 * num(f4307(2.0, sd_35567, n3_35684, j_35686))))); double t69050 = ((z_35682 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4307(3.0, sd_35567, n3_35684, j_35686))))); f4288(X_35688, z_35682, side7_35680, t69049, t69050, add(Value((j_35686 * 7.0)), n3_35684), sc_35559, L3_35560, out10_35563); });
}
} }
}
}
}
}
if (truthy(({ const Value t69051 = fine_35564; !truthy(t69051) ? t69051 : Value(f4295(TX(2063), S03_35568, S110_35569, w_35566)); }))) {
for (Walk t69052(listed({Value((-1.0)), Value(1.0)})); t69052.next();) { Value side7_35691 = t69052.now();
for (Walk t69053(listed({Value(68.0), Value(150.0)})); t69053.next();) { Value z_35692 = t69053.now();
{
Value n3_35693 = ({ const Value t69054[] = {z_35692}; call(G.rowOf2_3203, undefined, t69054, uint32_t(1)); }); double D9_35694 = 5.0;
{ double X_35698 = (std::ceil((num(S03_35568) / D9_35694)) * D9_35694);
for (; less(Value(X_35698), S110_35569, 0); (void)(X_35698 = (X_35698 + D9_35694))) {
{
double q2_35699 = f4308(X_35698, side7_35691, sd_35567, n3_35693, free4_35565, sc_35559, z_35692, w_35566);
if (!truthy(q2_35699)) {
continue;
}
Value col_35700 = ({ const Value t69056 = sc_35559; ({ const Value t69057[] = {((q2_35699 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69056, NM(281), SITE(42803), t69057, uint32_t(2)); }); }); Value a2_35701 = f4296(X_35698, z_35692, side7_35691, sc_35559, out10_35563); Value post2_35702 = ({ Obj* t69058 = object(2); copyInto(t69058, get(a2_35701, NM(221), SITE(42804))); t69058->put(NM(200), get(a2_35701, NM(182), SITE(42805))); Value{t69058}; });
(void)({ const Value t69059 = sc_35559; ({ const Value t69060[] = {L3_35560, post2_35702, at14_35562, Value((num(side7_35691) * num(get(a2_35701, NM(112), SITE(42806))))), Value(0.16), Value(1.5), Value(0.16), col_35700}; invoke(t69059, NM(882), SITE(42807), t69060, uint32_t(8)); }); });
if (!(f4308((X_35698 + D9_35694), side7_35691, sd_35567, n3_35693, free4_35565, sc_35559, z_35692, w_35566) == q2_35699)) {
continue;
}
Value b_35703 = f4296((X_35698 + D9_35694), z_35692, side7_35691, sc_35559, out10_35563);
for (Walk t69061((less(z_35692, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69061.next();) { Value h4_35704 = t69061.now();
(void)({ const Value t69062 = L3_35560; ({ const Value t69063[] = {({ const Value t69064 = a2_35701; ({ const Value t69065[] = {Value((num(add(get(a2_35701, NM(182), SITE(42808)), h4_35704)) - 0.08))}; invoke(t69064, NM(216), SITE(42809), t69065, uint32_t(1)); }); }), ({ const Value t69066 = b_35703; ({ const Value t69067[] = {Value((num(add(get(b_35703, NM(182), SITE(42810)), h4_35704)) - 0.08))}; invoke(t69066, NM(216), SITE(42811), t69067, uint32_t(1)); }); }), ({ const Value t69068 = b_35703; ({ const Value t69069[] = {add(add(get(b_35703, NM(182), SITE(42812)), h4_35704), Value(0.08))}; invoke(t69068, NM(216), SITE(42813), t69069, uint32_t(1)); }); }), ({ const Value t69070 = a2_35701; ({ const Value t69071[] = {add(add(get(a2_35701, NM(182), SITE(42814)), h4_35704), Value(0.08))}; invoke(t69070, NM(216), SITE(42815), t69071, uint32_t(1)); }); }), ({ const Value t69072 = col_35700; ({ const Value t69073[] = {Value(function(w4309, "", 1, {}, 2))}; invoke(t69072, NM(16), SITE(42816), t69073, uint32_t(1)); }); }), Value(3.0)}; invoke(t69062, NM(1625), SITE(42817), t69063, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// any2 110249
bool f4295(Value k_35608, Value S03_35568, Value S110_35569, Value w_35566) { 
return less(({ Value t69124 = ({ Value t69123 = f4293(S03_35568, k_35608, w_35566); add(t69123, f4293(Value((num(add(S03_35568, S110_35569)) / 2.0)), k_35608, w_35566)); }); add(t69124, f4293(S110_35569, k_35608, w_35566)); }), Value(0.4), 1);
}
// fill 112756
Value f4333(double z0_35818, Value z1_35819, Value y_35820, double i_35821, Value D9_35784, Value high4_35767, Value S37_35766, Value A3_35768) { Globals& G = *now_; 
if (less(element(D9_35784, (i_35821 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35822 = Jround(num(f4328(Value(z0_35818), A3_35768))); double b_35823 = Jround(num(f4328(z1_35819, A3_35768))); double row7_35824 = (num(({ const Value t69449[] = {Value(Jround(f4329(y_35820, A3_35768))), Value(0.0), Value((num(high4_35767) - 1.0))}; call(G.clamp4_220, undefined, t69449, uint32_t(3)); })) * num(S37_35766));
{ double x_35825 = Jmax(0.0, a2_35822);
for (; ({ double t69451 = x_35825; (t69451 <= Jmin((num(S37_35766) - 1.0), b_35823)); }); (x_35825 = (x_35825 + 1.0))) {
{
double q2_35826 = ((row7_35824 + x_35825) * 4.0);
(void)({ const Value t69452 = element(D9_35784, i_35821); put(D9_35784, Value(q2_35826), t69452); t69452; });
(void)({ const Value t69453 = element(D9_35784, (i_35821 + 1.0)); put(D9_35784, Value((q2_35826 + 1.0)), t69453); t69453; });
(void)({ const Value t69454 = element(D9_35784, (i_35821 + 2.0)); put(D9_35784, Value((q2_35826 + 2.0)), t69454); t69454; });
(void)({ const double t69455 = 255.0; put(D9_35784, Value((q2_35826 + 3.0)), Value(t69455)); t69455; });
}
} }
return undefined;
}
// at14 113503
Value f4478(Value l_36574, Value m3_36349, double M7_36343, double x_36570) { Globals& G = *now_; 
{ double j_36575 = (num(m3_36349) - 1.0);
for (; (j_36575 > M7_36343); (j_36575 = (j_36575 - 1.0))) {
if (less(element(element(l_36574, (j_36575 - 1.0)), 0.0), Value(x_36570), 3)) {
return ({ const Value t70943[] = {element(element(l_36574, j_36575), 1.0), element(element(l_36574, (j_36575 - 1.0)), 1.0), Value(({ double t70945 = (x_36570 - num(element(element(l_36574, j_36575), 0.0))); (t70945 / Jmax(0.01, ({ Value t70944 = element(element(l_36574, (j_36575 - 1.0)), 0.0); (num(t70944) - num(element(element(l_36574, j_36575), 0.0))); }))); }))}; call(G.mix3_221, undefined, t70943, uint32_t(3)); });
}
} }
return element(element(l_36574, M7_36343), 1.0);
}
// function 132108
Value w4649(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37539 = c.fn->held_()[0];  Value d_37550 = c[0]; 
return listed({add(get(d_37550, NM(77), SITE(44584)), Value(40.0)), Value((num(get(d_37550, NM(75), SITE(44585))) - 40.0)), Value(3.2), get(({ const Value t72562[] = {w_37539, d_37550, Value((-1.0))}; call(G.linesOf_3395, undefined, t72562, uint32_t(3)); }), NM(1611), SITE(44586))});
}
// show2 133771
Value f4675(Value x_37708, Value glasses2_37709, Value R3_37710, Value B12_37711, double turn5_37712) { Globals& G = *now_; if (missing(turn5_37712)) turn5_37712 = 1.0; 
if ((!truthy(R3_37710) || !truthy(B12_37711))) {
return undefined;
}
double hand7_37713 = (num(get(R3_37710, NM(552), SITE(44796))) * turn5_37712); Value road6_37714 = (truthy(get(B12_37711, NM(431), SITE(44800))) ? ({ const Value t72835 = ({ Value t72833; t72833 = ({ const Value t72834 = get(R3_37710, NM(1825), SITE(44797)); if (t72834.none()) goto L72832; get(t72834, NM(412), SITE(44798)); }); L72832: t72833; }); truthy(t72835) ? t72835 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37711, NM(412), SITE(44799))); Value white2_37715 = ({ const Value t72836 = get(R3_37710, NM(267), SITE(44801)); !truthy(t72836) ? t72836 : (truthy(get(B12_37711, NM(431), SITE(44803))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37710, NM(267), SITE(44802))); }); Value run9_37716 = ({ const Value t72837[] = {get(R3_37710, NM(167), SITE(44804)), Value(22.0), Value(60.0)}; call(G.ease_223, undefined, t72837, uint32_t(3)); });
for (Walk t72838(glasses2_37709); t72838.next();) { Value G16_37717 = t72838.now();
{
double F6_37718 = ({ Value t72839 = get(G16_37717, NM(4), SITE(44805)); (num(t72839) * (truthy(get(G16_37717, NM(1747), SITE(44806))) ? 1.05 : 1.25)); }); double h4_37719 = (truthy(get(G16_37717, NM(1747), SITE(44807))) ? 1.2 : 1.05); double off3_37720 = ({ double t72840 = (num(get(G16_37717, NM(84), SITE(44808))) * turn5_37712); (t72840 * (truthy(get(G16_37717, NM(1747), SITE(44809))) ? 0.42 : 0.98)); }); Value X_37721 = Value(function(w4676, "X", 2, {G16_37717, Value(F6_37718), Value(hand7_37713), R3_37710, Value(off3_37720)}, 2)); Value Y_37722 = Value(function(w4677, "Y", 1, {G16_37717, Value(F6_37718), R3_37710, Value(h4_37719)}, 2));
(void)({ const Value t72841 = x_37708; invoke(t72841, NM(31), SITE(44810), nullptr, uint32_t(0)); });
(void)({ const Value t72842 = x_37708; ({ const Value t72843[] = {({ const Value t72845 = G16_37717; Value t72844 = get(t72845, NM(244), SITE(44811)); if (!truthy(t72844)) { t72844 = ({ const Value t72846[] = {G16_37717}; call(G.glassOf_4100, undefined, t72846, uint32_t(1)); }); set(t72845, NM(244), t72844, SITE(44812)); } t72844; })}; invoke(t72842, NM(290), SITE(44813), t72843, uint32_t(1)); }); });
if (truthy(get(G16_37717, NM(1081), SITE(44814)))) {
(void)({ const Value t72847 = x_37708; ({ const Value t72848[] = {({ const Value t72850 = G16_37717; Value t72849 = get(t72850, NM(950), SITE(44815)); if (!truthy(t72849)) { t72849 = ({ const Value t72851[] = {add(TX(2601), get(G16_37717, NM(1081), SITE(44817)))}; construct(global(NM(369), SITE(44818)), t72851, uint32_t(1)); }); set(t72850, NM(950), t72849, SITE(44816)); } t72849; }), TX(207)}; invoke(t72847, NM(290), SITE(44819), t72848, uint32_t(2)); }); });
}
if (!truthy(get(B12_37711, NM(431), SITE(44820)))) {
{
(void)({ const Value t72853 = ({ const Value t72852[] = {get(B12_37711, NM(78), SITE(44821))}; call(G.css6_4101, undefined, t72852, uint32_t(1)); }); set(x_37708, NM(25), t72853, SITE(44822)); t72853; });
(void)({ const Value t72854 = x_37708; invoke(t72854, NM(159), SITE(44823), nullptr, uint32_t(0)); });
{ double i_37726 = 0.0;
for (; ({ double t72856 = i_37726; less(Value(t72856), lengthOf(G.AT2_4081, SITE(44824)), 0); }); (i_37726 = (i_37726 + 1.0))) {
(void)({ const Value t72857 = x_37708; const Value t72858 = element(t72857, (truthy(i_37726) ? TX(102) : TX(103))); ({ const Value t72859[] = {({ Value t72861 = add(element(get(R3_37710, NM(80), SITE(44825)), 0.0), Value(40.0)); f4676(t72861, ({ Value t72860 = G.AT2_4081; element(t72860, i_37726); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72862 = G.AT2_4081; element(t72862, i_37726); }), G16_37717, F6_37718, R3_37710, h4_37719)}; call(t72858, t72857, t72859, uint32_t(2)); }); });
} }
{ Value i_37727 = lengthOf(G.AT2_4081, SITE(44826));
for (; truthy(({ const double t72864 = num(i_37727); i_37727 = Value((t72864 - 1.0)); t72864; })); ) {
(void)({ const Value t72865 = x_37708; ({ const Value t72866[] = {({ double t72868 = (num(element(get(R3_37710, NM(80), SITE(44827)), 1.0)) - 40.0); f4676(Value(t72868), ({ Value t72867 = G.AT2_4081; element(t72867, i_37727); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72869 = G.AT2_4081; element(t72869, i_37727); }), G16_37717, F6_37718, R3_37710, h4_37719)}; invoke(t72865, NM(165), SITE(44828), t72866, uint32_t(2)); }); });
} }
(void)({ const Value t72870 = x_37708; invoke(t72870, NM(164), SITE(44829), nullptr, uint32_t(0)); });
(void)({ const Value t72871 = x_37708; invoke(t72871, NM(161), SITE(44830), nullptr, uint32_t(0)); });
(void)({ const Value t72872[] = {x_37708, R3_37710, X_37721, Y_37722, Value(F6_37718)}; call(G.sides_4103, undefined, t72872, uint32_t(5)); });
}
}
if (truthy(({ const Value t72873 = get(B12_37711, NM(431), SITE(44831)); !truthy(t72873) ? t72873 : get(R3_37710, NM(1825), SITE(44832)); }))) {
(void)f4670(x_37708, R3_37710, X_37721, Y_37722, F6_37718, G16_37717);
}
(void)({ const Value t72877 = ({ const Value t72874[] = {({ const Value t72875 = road6_37714; ({ const Value t72876[] = {Value(function(w4678, "", 1, {}, 2))}; invoke(t72875, NM(16), SITE(44833), t72876, uint32_t(1)); }); })}; call(G.css6_4101, undefined, t72874, uint32_t(1)); }); set(x_37708, NM(25), t72877, SITE(44834)); t72877; });
(void)({ const Value t72878 = x_37708; invoke(t72878, NM(159), SITE(44835), nullptr, uint32_t(0)); });
{ double i_37729 = 0.0;
for (; ({ double t72880 = i_37729; less(Value(t72880), lengthOf(G.AT2_4081, SITE(44836)), 0); }); (i_37729 = (i_37729 + 1.0))) {
(void)({ const Value t72881 = x_37708; const Value t72882 = element(t72881, (truthy(i_37729) ? TX(102) : TX(103))); ({ const Value t72883[] = {({ Value t72885 = element(get(R3_37710, NM(80), SITE(44837)), 0.0); f4676(t72885, ({ Value t72884 = G.AT2_4081; element(t72884, i_37729); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72886 = G.AT2_4081; element(t72886, i_37729); }), G16_37717, F6_37718, R3_37710, h4_37719)}; call(t72882, t72881, t72883, uint32_t(2)); }); });
} }
{ Value i_37730 = lengthOf(G.AT2_4081, SITE(44838));
for (; truthy(({ const double t72888 = num(i_37730); i_37730 = Value((t72888 - 1.0)); t72888; })); ) {
(void)({ const Value t72889 = x_37708; ({ const Value t72890[] = {({ Value t72892 = element(get(R3_37710, NM(80), SITE(44839)), 1.0); f4676(t72892, ({ Value t72891 = G.AT2_4081; element(t72891, i_37730); }), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }), f4677(({ Value t72893 = G.AT2_4081; element(t72893, i_37730); }), G16_37717, F6_37718, R3_37710, h4_37719)}; invoke(t72889, NM(165), SITE(44840), t72890, uint32_t(2)); }); });
} }
(void)({ const Value t72894 = x_37708; invoke(t72894, NM(164), SITE(44841), nullptr, uint32_t(0)); });
(void)({ const Value t72895 = x_37708; invoke(t72895, NM(161), SITE(44842), nullptr, uint32_t(0)); });
if (truthy(white2_37715)) {
{

const Value t72896 = listOf(get(R3_37710, NM(955), SITE(44843))); Value on13_37732 = element(t72896, 0.0); Value gap3_37733 = element(t72896, 1.0); Value all6_37734 = add(on13_37732, gap3_37733); double ph_37735 = Jmod(num(add(Value(Jmod(num(get(R3_37710, NM(77), SITE(44844))), num(all6_37734))), all6_37734)), num(all6_37734));
(void)({ const Value t72898 = ({ const Value t72897[] = {white2_37715, Value(0.82)}; call(G.css6_4101, undefined, t72897, uint32_t(2)); }); set(x_37708, NM(25), t72898, SITE(44845)); t72898; });
(void)({ const Value t72899 = x_37708; invoke(t72899, NM(159), SITE(44846), nullptr, uint32_t(0)); });
{ double i_37746 = 0.0;
for (; ({ double t72901 = i_37746; less(Value(t72901), lengthOf(get(R3_37710, NM(839), SITE(44847)), SITE(44848)), 0); }); (void)(i_37746 = (i_37746 + 3.0))) {
if (!truthy(({ Value t72902 = get(R3_37710, NM(839), SITE(44849)); element(t72902, (i_37746 + 2.0)); }))) {
(void)({ Value t72905 = ({ Value t72903 = get(R3_37710, NM(839), SITE(44850)); element(t72903, i_37746); }); f4679(t72905, ({ Value t72904 = get(R3_37710, NM(839), SITE(44851)); element(t72904, (i_37746 + 1.0)); }), 2.2, Value(60.0), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
if (less(run9_37716, Value(0.98), 0)) {
{
{ double i_37747 = 0.0;
for (; ({ double t72907 = i_37747; less(Value(t72907), lengthOf(get(R3_37710, NM(839), SITE(44852)), SITE(44853)), 0); }); (void)(i_37747 = (i_37747 + 3.0))) {
if (truthy(({ Value t72908 = get(R3_37710, NM(839), SITE(44854)); element(t72908, (i_37747 + 2.0)); }))) {
{
{ Value d_37748 = Value((ph_37735 - num(on13_37732)));
for (; less(d_37748, Value(48.0), 0); (void)(d_37748 = add(d_37748, all6_37734))) {
if (less(add(d_37748, on13_37732), Value(2.3), 1)) {
(void)({ Value t72912 = ({ Value t72910 = get(R3_37710, NM(839), SITE(44855)); element(t72910, i_37747); }); double t72913 = (num(({ Value t72911 = get(R3_37710, NM(839), SITE(44856)); element(t72911, (i_37747 + 1.0)); })) * 1.1); double t72914 = Jmax(2.2, num(d_37748)); f4679(t72912, Value(t72913), t72914, add(d_37748, on13_37732), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
}
}
} }
}
}
(void)({ const Value t72915 = x_37708; invoke(t72915, NM(161), SITE(44857), nullptr, uint32_t(0)); });
if (less(run9_37716, Value(0.02), 1)) {
{
(void)({ const Value t72917 = ({ const Value t72916[] = {white2_37715, Value((0.4 * num(run9_37716)))}; call(G.css6_4101, undefined, t72916, uint32_t(2)); }); set(x_37708, NM(25), t72917, SITE(44858)); t72917; });
(void)({ const Value t72918 = x_37708; invoke(t72918, NM(159), SITE(44859), nullptr, uint32_t(0)); });
{ double i_37749 = 0.0;
for (; ({ double t72920 = i_37749; less(Value(t72920), lengthOf(get(R3_37710, NM(839), SITE(44860)), SITE(44861)), 0); }); (void)(i_37749 = (i_37749 + 3.0))) {
if (truthy(({ Value t72921 = get(R3_37710, NM(839), SITE(44862)); element(t72921, (i_37749 + 2.0)); }))) {
(void)({ Value t72924 = ({ Value t72922 = get(R3_37710, NM(839), SITE(44863)); element(t72922, i_37749); }); f4679(t72924, ({ Value t72923 = get(R3_37710, NM(839), SITE(44864)); element(t72923, (i_37749 + 1.0)); }), 2.2, Value(60.0), Y_37722, x_37708, X_37721, G16_37717, F6_37718, R3_37710, h4_37719, hand7_37713, off3_37720); });
}
} }
(void)({ const Value t72925 = x_37708; invoke(t72925, NM(161), SITE(44865), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72926(get(R3_37710, NM(1391), SITE(44866))); t72926.next();) { Value o_37750 = t72926.now();
{
Value cx_37751 = ({ Value t72927 = get(o_37750, NM(7), SITE(44867)); f4676(t72927, get(o_37750, NM(217), SITE(44868)), G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720); }); Value y_37752 = f4677(get(o_37750, NM(217), SITE(44869)), G16_37717, F6_37718, R3_37710, h4_37719); double k_37753 = (F6_37718 / num(get(o_37750, NM(217), SITE(44870)))); double W8_37754 = (num(get(o_37750, NM(4), SITE(44871))) * k_37753); double H6_37755 = (num(get(o_37750, NM(182), SITE(44872))) * k_37753);
if ((({ Value t72929 = add(cx_37751, Value(W8_37754)); less(t72929, Value(({ Value t72928 = get(G16_37717, NM(7), SITE(44873)); (num(t72928) - (num(get(G16_37717, NM(4), SITE(44874))) * 1.4)); })), 0); }) || ({ double t72931 = (num(cx_37751) - W8_37754); less(Value(t72931), ({ Value t72930 = get(G16_37717, NM(7), SITE(44875)); add(t72930, Value((num(get(G16_37717, NM(4), SITE(44876))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37750, NM(773), SITE(44877)))) {
{
(void)({ const Value t72933 = ({ const Value t72932[] = {get(R3_37710, NM(1290), SITE(44878))}; call(G.css6_4101, undefined, t72932, uint32_t(1)); }); set(x_37708, NM(25), t72933, SITE(44879)); t72933; });
(void)({ const Value t72934 = x_37708; ({ const Value t72935[] = {Value((num(cx_37751) - (W8_37754 * 0.3))), y_37752, Value((W8_37754 * 0.6)), Value((H6_37755 * 0.45))}; invoke(t72934, NM(44), SITE(44880), t72935, uint32_t(4)); }); });
(void)({ const Value t72937 = ({ const Value t72936[] = {get(o_37750, NM(128), SITE(44881))}; call(G.css6_4101, undefined, t72936, uint32_t(1)); }); set(x_37708, NM(25), t72937, SITE(44882)); t72937; });
(void)({ const Value t72938 = x_37708; ({ const Value t72939[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * 0.32))), Value((2.0 * W8_37754)), Value((H6_37755 * 0.5))}; invoke(t72938, NM(44), SITE(44883), t72939, uint32_t(4)); }); });
(void)({ const Value t72941 = ({ const Value t72940[] = {get(R3_37710, NM(1290), SITE(44884))}; call(G.css6_4101, undefined, t72940, uint32_t(1)); }); set(x_37708, NM(25), t72941, SITE(44885)); t72941; });
(void)({ const Value t72942 = x_37708; invoke(t72942, NM(159), SITE(44886), nullptr, uint32_t(0)); });
(void)({ const Value t72943 = x_37708; ({ const Value t72944[] = {cx_37751, add(y_37752, Value((H6_37755 * 0.9))), Value((H6_37755 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72943, NM(175), SITE(44887), t72944, uint32_t(5)); }); });
(void)({ const Value t72945 = x_37708; invoke(t72945, NM(161), SITE(44888), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37760 = less(get(o_37750, NM(182), SITE(44889)), Value(2.0), 1);
(void)({ const Value t72947 = ({ const Value t72946[] = {get(R3_37710, NM(1290), SITE(44890))}; call(G.css6_4101, undefined, t72946, uint32_t(1)); }); set(x_37708, NM(25), t72947, SITE(44891)); t72947; });
(void)({ const Value t72948 = x_37708; ({ const Value t72949[] = {Value((num(cx_37751) - (W8_37754 * 0.92))), y_37752, Value((W8_37754 * 1.84)), Value((H6_37755 * 0.2))}; invoke(t72948, NM(44), SITE(44892), t72949, uint32_t(4)); }); });
(void)({ const Value t72951 = ({ const Value t72950[] = {get(o_37750, NM(128), SITE(44893))}; call(G.css6_4101, undefined, t72950, uint32_t(1)); }); set(x_37708, NM(25), t72951, SITE(44894)); t72951; });
double s2_37761 = (big3_37760 ? 0.98 : 0.76); double r4_37762 = (big3_37760 ? 0.5 : 0.56);
(void)({ const Value t72952 = x_37708; invoke(t72952, NM(159), SITE(44895), nullptr, uint32_t(0)); });
(void)({ const Value t72953 = x_37708; ({ const Value t72954[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * 0.13)))}; invoke(t72953, NM(166), SITE(44896), t72954, uint32_t(2)); }); });
(void)({ const Value t72955 = x_37708; ({ const Value t72956[] = {Value((num(cx_37751) - W8_37754)), add(y_37752, Value((H6_37755 * r4_37762)))}; invoke(t72955, NM(165), SITE(44897), t72956, uint32_t(2)); }); });
(void)({ const Value t72957 = x_37708; ({ const Value t72958[] = {Value((num(cx_37751) - (W8_37754 * s2_37761))), add(y_37752, Value((H6_37755 * 0.96)))}; invoke(t72957, NM(165), SITE(44898), t72958, uint32_t(2)); }); });
(void)({ const Value t72959 = x_37708; ({ const Value t72960[] = {Value((num(cx_37751) - ((W8_37754 * s2_37761) * 0.9))), add(y_37752, Value(H6_37755))}; invoke(t72959, NM(165), SITE(44899), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37708; ({ const Value t72962[] = {add(cx_37751, Value(((W8_37754 * s2_37761) * 0.9))), add(y_37752, Value(H6_37755))}; invoke(t72961, NM(165), SITE(44900), t72962, uint32_t(2)); }); });
(void)({ const Value t72963 = x_37708; ({ const Value t72964[] = {add(cx_37751, Value((W8_37754 * s2_37761))), add(y_37752, Value((H6_37755 * 0.96)))}; invoke(t72963, NM(165), SITE(44901), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = x_37708; ({ const Value t72966[] = {add(cx_37751, Value(W8_37754)), add(y_37752, Value((H6_37755 * r4_37762)))}; invoke(t72965, NM(165), SITE(44902), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = x_37708; ({ const Value t72968[] = {add(cx_37751, Value(W8_37754)), add(y_37752, Value((H6_37755 * 0.13)))}; invoke(t72967, NM(165), SITE(44903), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37708; invoke(t72969, NM(164), SITE(44904), nullptr, uint32_t(0)); });
(void)({ const Value t72970 = x_37708; invoke(t72970, NM(161), SITE(44905), nullptr, uint32_t(0)); });
(void)({ const Value t72972 = ({ const Value t72971[] = {get(R3_37710, NM(266), SITE(44906))}; call(G.css6_4101, undefined, t72971, uint32_t(1)); }); set(x_37708, NM(25), t72972, SITE(44907)); t72972; });
double t_37763 = (big3_37760 ? 0.86 : 0.93); double e_37764 = (truthy(({ const bool t72973 = big3_37760; !t72973 ? Value(t72973) : get(o_37750, NM(504), SITE(44908)); })) ? 0.5 : r4_37762);
(void)({ const Value t72974 = x_37708; invoke(t72974, NM(159), SITE(44909), nullptr, uint32_t(0)); });
(void)({ const Value t72975 = x_37708; ({ const Value t72976[] = {Value((num(cx_37751) - (W8_37754 * 0.9))), add(y_37752, Value((H6_37755 * e_37764)))}; invoke(t72975, NM(166), SITE(44910), t72976, uint32_t(2)); }); });
(void)({ const Value t72977 = x_37708; ({ const Value t72978[] = {Value((num(cx_37751) - ((W8_37754 * s2_37761) * 0.88))), add(y_37752, Value((H6_37755 * t_37763)))}; invoke(t72977, NM(165), SITE(44911), t72978, uint32_t(2)); }); });
(void)({ const Value t72979 = x_37708; ({ const Value t72980[] = {add(cx_37751, Value(((W8_37754 * s2_37761) * 0.88))), add(y_37752, Value((H6_37755 * t_37763)))}; invoke(t72979, NM(165), SITE(44912), t72980, uint32_t(2)); }); });
(void)({ const Value t72981 = x_37708; ({ const Value t72982[] = {add(cx_37751, Value((W8_37754 * 0.9))), add(y_37752, Value((H6_37755 * e_37764)))}; invoke(t72981, NM(165), SITE(44913), t72982, uint32_t(2)); }); });
(void)({ const Value t72983 = x_37708; invoke(t72983, NM(164), SITE(44914), nullptr, uint32_t(0)); });
(void)({ const Value t72984 = x_37708; invoke(t72984, NM(161), SITE(44915), nullptr, uint32_t(0)); });
}
}
bool lit6_37756 = less(get(R3_37710, NM(203), SITE(44916)), Value(0.12), 1); double r_37757 = Jmax(0.1, ((truthy(get(o_37750, NM(504), SITE(44917))) ? 0.12 : 0.1) * k_37753)); Value yl_37758 = add(y_37752, Value(((truthy(get(o_37750, NM(773), SITE(44919))) ? 0.62 : (less(get(o_37750, NM(182), SITE(44918)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37755))); Value spots_37759 = (truthy(get(o_37750, NM(773), SITE(44920))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72985(spots_37759); t72985.next();) { Value u_37765 = t72985.now();
{
if ((truthy(get(o_37750, NM(504), SITE(44922))) ? lit6_37756 : (lit6_37756 || less(get(o_37750, NM(535), SITE(44921)), Value(0.1), 1)))) {
{
Value c2_37766 = (truthy(get(o_37750, NM(504), SITE(44923))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72987 = ({ const Value t72986[] = {c2_37766, Value(0.22)}; call(G.css6_4101, undefined, t72986, uint32_t(2)); }); set(x_37708, NM(25), t72987, SITE(44924)); t72987; });
(void)({ const Value t72988 = x_37708; invoke(t72988, NM(159), SITE(44925), nullptr, uint32_t(0)); });
(void)({ const Value t72989 = x_37708; ({ const Value t72990[] = {add(cx_37751, Value((num(u_37765) * W8_37754))), yl_37758, Value((r_37757 * (truthy(get(o_37750, NM(504), SITE(44926))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72989, NM(175), SITE(44927), t72990, uint32_t(5)); }); });
(void)({ const Value t72991 = x_37708; invoke(t72991, NM(161), SITE(44928), nullptr, uint32_t(0)); });
(void)({ const Value t72993 = ({ const Value t72992[] = {c2_37766, Value(0.95)}; call(G.css6_4101, undefined, t72992, uint32_t(2)); }); set(x_37708, NM(25), t72993, SITE(44929)); t72993; });
}
} else {
(void)({ const Value t72996 = ({ const Value t72994[] = {(truthy(get(o_37750, NM(504), SITE(44931))) ? ({ const Value t72995 = get(R3_37710, NM(267), SITE(44930)); truthy(t72995) ? t72995 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4101, undefined, t72994, uint32_t(1)); }); set(x_37708, NM(25), t72996, SITE(44932)); t72996; });
}
(void)({ const Value t72997 = x_37708; invoke(t72997, NM(159), SITE(44933), nullptr, uint32_t(0)); });
(void)({ const Value t72998 = x_37708; ({ const Value t72999[] = {add(cx_37751, Value((num(u_37765) * W8_37754))), yl_37758, Value(r_37757), Value(0.0), Value(7.0)}; invoke(t72998, NM(175), SITE(44934), t72999, uint32_t(5)); }); });
(void)({ const Value t73000 = x_37708; invoke(t73000, NM(161), SITE(44935), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37750, NM(1824), SITE(44936)))) {
{
(void)({ const Value t73001 = TX(2602); set(x_37708, NM(25), t73001, SITE(44937)); t73001; });
(void)({ const Value t73002 = x_37708; invoke(t73002, NM(159), SITE(44938), nullptr, uint32_t(0)); });
(void)({ const Value t73003 = x_37708; ({ const Value t73004[] = {add(cx_37751, Value(({ double t73005 = ((((less(get(o_37750, NM(1824), SITE(44939)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37713) * W8_37754) * 0.92); (t73005 * (truthy(get(o_37750, NM(504), SITE(44940))) ? 1.0 : (-1.0))); }))), yl_37758, Value((r_37757 * 1.1)), Value(0.0), Value(7.0)}; invoke(t73003, NM(175), SITE(44941), t73004, uint32_t(5)); }); });
(void)({ const Value t73006 = x_37708; invoke(t73006, NM(161), SITE(44942), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73007 = x_37708; invoke(t73007, NM(38), SITE(44943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 137215
Value w4701(const Call& c) { (void)c;   const Value P14_37836 = c.fn->held_()[0]; const double e_37897 = num(c.fn->held_()[1]);  const Value t73273 = listOf(c[0]); Value z_37898 = element(t73273, 0.0); Value w_37899 = element(t73273, 1.0); Value h4_37900 = element(t73273, 2.0); 
return ({ const Value t73274[] = {Value((e_37897 * num(w_37899))), Value((num(h4_37900) - 0.012)), z_37898}; call(P14_37836, undefined, t73274, uint32_t(3)); });
}
// function 145932
Value w4791(const Call& c) { (void)c;   const Value said_38459 = c.fn->held_()[0];  Value a2_38483 = c[0]; Value b_38484 = c[1]; 
return Value(({ Value t74424 = f4788(a2_38483, said_38459); (num(t74424) - num(f4788(b_38484, said_38459))); }));
}
// function 153164
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39276 = c.fn->held_()[0]; const Value now4_39278 = c.fn->held_()[1]; const Value car3_39277 = c.fn->held_()[2];  Value id2_39285 = c[0]; 
return Value((((!truthy(({ const Value t76348 = get(s2_39276, NM(1934), SITE(47631)); ({ const Value t76349[] = {Value(function(w5011, "", 1, {id2_39285}, 2))}; invoke(t76348, NM(55), SITE(47632), t76349, uint32_t(1)); }); })) && less(get(element(get(s2_39276, NM(1950), SITE(47633)), id2_39285), NM(2043), SITE(47634)), now4_39278, 2)) && less(get(element(get(s2_39276, NM(1950), SITE(47635)), id2_39285), NM(2018), SITE(47636)), Value(50.0), 3)) && (std::fabs(({ double t76352 = ({ Value t76351 = element(get(({ Value t76350 = G.T3_4615; element(t76350, get(element(G.RIVALS_4663, id2_39285), NM(110), SITE(47637))); }), NM(1860), SITE(47638)), 0.0); (num(t76351) * num(get(element(G.RIVALS_4663, id2_39285), NM(854), SITE(47639)))); }); (t76352 - f4984(car3_39277, Value(0.0), undefined)); })) < 1.6)));
}
// nextRun 154811
Value f5121(Value s2_39654) { Globals& G = *now_; 
Value e_39655 = get(s2_39654, NM(2034), SITE(48907));
if ((!truthy(e_39655) || !equal(get(e_39655, NM(1755), SITE(48908)), TX(512)))) {
return null;
}
Value car3_39656 = ({ const Value t77671[] = {s2_39654}; call(G.carOf_4810, undefined, t77671, uint32_t(1)); }); Value race_39657 = ({ const bool t77672 = equal(get(e_39655, NM(1019), SITE(48909)), TX(3025)); !t77672 ? Value(t77672) : get(e_39655, NM(2099), SITE(48910)); }); Value t_39658 = (truthy(race_39657) ? get(e_39655, NM(1982), SITE(48911)) : null); double w_39659 = (truthy(({ const Value t77674 = race_39657; !truthy(t77674) ? t77674 : get(e_39655, NM(2052), SITE(48914)); })) ? ({ Value t77673 = get(e_39655, NM(2053), SITE(48912)); Jmax(num(t77673), num(get(t_39658, NM(2053), SITE(48913)))); }) : 0.0);
return ({ Obj* t77675 = object(23); t77675->put(NM(56), get(e_39655, NM(56), SITE(48915))); t77675->put(NM(263), ({ const Value t77676[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77676, uint32_t(1)); })); t77675->put(NM(929), made(SHAPE(802), {({ const Value t77677 = get(e_39655, NM(1447), SITE(48916)); truthy(t77677) ? t77677 : TX(2); }), ({ const Value t77678 = get(e_39655, NM(1745), SITE(48917)); truthy(t77678) ? t77678 : (truthy(get(e_39655, NM(1447), SITE(48921))) ? null : (equal(get(e_39655, NM(56), SITE(48920)), TX(3226)) ? TX(3334) : (equal(get(e_39655, NM(56), SITE(48919)), TX(3256)) ? (equal(get(e_39655, NM(193), SITE(48918)), TX(3281)) ? TX(2024) : TX(3334)) : TX(3335)))); })})); copyInto(t77675, (truthy(({ const Value t77679[] = {s2_39654, e_39655, get(e_39655, NM(1337), SITE(48922))}; call(G.flat8_4704, undefined, t77679, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77675->put(NM(909), (((!truthy(get(e_39655, NM(1447), SITE(48925))) && !truthy(get(e_39655, NM(1745), SITE(48926)))) && !truthy(({ const Value t77683 = listed({TX(3226), TX(3256)}); ({ const Value t77684[] = {get(e_39655, NM(56), SITE(48927))}; invoke(t77683, NM(277), SITE(48928), t77684, uint32_t(1)); }); }))) ? ({ const Value t77680 = G.TALE_4866; ({ const Value t77681[] = {s2_39654, made(SHAPE(803), {({ const Value t77682[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77682, uint32_t(1)); }), (truthy(race_39657) ? get(e_39655, NM(2099), SITE(48923)) : TX(2))})}; invoke(t77680, NM(1990), SITE(48924), t77681, uint32_t(2)); }); }) : TX(2))); t77675->put(NM(321), ({ Obj* t77685 = object(5); copyInto(t77685, ({ const Value t77686[] = {e_39655}; call(G.skyAt_4805, undefined, t77686, uint32_t(1)); })); t77685->put(NM(263), ({ const Value t77687[] = {get(s2_39654, NM(1900), SITE(48929)), ({ const Value t77690 = ({ Value t77689 = made(SHAPE(804), {Value(4.0), Value(5.0), Value(6.0)}); element(t77689, ({ const Value t77688[] = {s2_39654}; call(G.dayOf3_4844, undefined, t77688, uint32_t(1)); })); }); truthy(t77690) ? t77690 : Value(0.0); })}; call(G.yearDay_4562, undefined, t77687, uint32_t(2)); })); t77685->put(NM(106), ({ const Value t77691[] = {s2_39654}; call(G.landSeed_4806, undefined, t77691, uint32_t(1)); })); t77685->put(NM(916), Value(std::floor((num(({ const Value t77692[] = {({ const Value t77693 = get(s2_39654, NM(106), SITE(48930)); truthy(t77693) ? t77693 : Value(1.0); }), ({ const Value t77694[] = {s2_39654}; call(G.stamp2_4713, undefined, t77694, uint32_t(1)); }), lengthOf(get(e_39655, NM(193), SITE(48931)), SITE(48932)), Value(5.0)}; call(G.hash_224, undefined, t77692, uint32_t(4)); })) * 1000000.0)))); t77685->put(NM(53), Value(1.0)); Value{t77685}; })); t77675->put(NM(2127), Value(!!truthy(get(e_39655, NM(488), SITE(48933))))); t77675->put(NM(2012), Value(({ Value t77698 = ({ const Value t77695[] = {get(car3_39656, NM(110), SITE(48934)), get(e_39655, NM(1337), SITE(48935)), ({ const Value t77696[] = {e_39655}; call(G.groundOf_4700, undefined, t77696, uint32_t(1)); })}; call(G.over19_4699, undefined, t77695, uint32_t(3)); }); (num(t77698) * num(({ const Value t77697[] = {s2_39654, e_39655, get(car3_39656, NM(110), SITE(48936)), get(e_39655, NM(1337), SITE(48937))}; call(G.flatK_4705, undefined, t77697, uint32_t(4)); }))); }))); t77675->put(NM(1019), get(e_39655, NM(1019), SITE(48938))); t77675->put(NM(1337), get(e_39655, NM(1337), SITE(48939))); t77675->put(NM(261), (truthy(get(e_39655, NM(1737), SITE(48940))) ? TX(3336) : TX(658))); t77675->put(NM(930), f5112(s2_39654, car3_39656)); t77675->put(NM(2053), (truthy(({ const Value t77699 = get(e_39655, NM(2052), SITE(48942)); !truthy(t77699) ? t77699 : race_39657; })) ? get(e_39655, NM(2053), SITE(48941)) : null)); t77675->put(NM(422), get(s2_39654, NM(422), SITE(48943))); t77675->put(NM(457), Value(!truthy(lengthOf(get(e_39655, NM(1912), SITE(48944)), SITE(48945))))); t77675->put(NM(2128), Value((truthy(get(e_39655, NM(1324), SITE(48947))) ? (truthy(get(e_39655, NM(2110), SITE(48946))) ? 30.0 : 12.0) : 45.0))); t77675->put(NM(2129), Value(!truthy(get(e_39655, NM(2102), SITE(48948))))); t77675->put(NM(226), f5116(s2_39654)); t77675->put(NM(2052), get(e_39655, NM(2052), SITE(48949))); t77675->put(NM(857), Value(!!truthy(get(e_39655, NM(857), SITE(48950))))); t77675->put(NM(926), get(e_39655, NM(926), SITE(48951))); t77675->put(NM(856), (truthy(race_39657) ? made(SHAPE(805), {({ const Value t77700[] = {Value((truthy(get(e_39655, NM(2052), SITE(48954))) ? (w_39659 - num(get(e_39655, NM(2053), SITE(48952)))) : Jmax(0.0, (-num(get(e_39655, NM(926), SITE(48953)))))))}; call(G.r2_4596, undefined, t77700, uint32_t(1)); }), ({ const Value t77701[] = {Value((truthy(get(e_39655, NM(2052), SITE(48957))) ? (w_39659 - num(get(t_39658, NM(2053), SITE(48955)))) : Jmax(0.0, num(get(e_39655, NM(926), SITE(48956))))))}; call(G.r2_4596, undefined, t77701, uint32_t(1)); })}) : made(SHAPE(805), {Value(0.0), Value(0.0)}))); t77675->put(NM(1982), (truthy(race_39657) ? made(SHAPE(806), {get(e_39655, NM(2099), SITE(48958)), (truthy(get(e_39655, NM(2107), SITE(48961))) ? ({ const Value t77702[] = {get(e_39655, NM(2107), SITE(48959))}; call(G.carName_4616, undefined, t77702, uint32_t(1)); }) : ({ const Value t77703[] = {s2_39654, get(e_39655, NM(2099), SITE(48960))}; call(G.nameOf_4719, undefined, t77703, uint32_t(2)); })), get(t_39658, NM(110), SITE(48962)), get(t_39658, NM(1470), SITE(48963)), get(t_39658, NM(2051), SITE(48964)), get(t_39658, NM(2053), SITE(48965)), (truthy(get(t_39658, NM(2051), SITE(48974))) ? ({ const Value t77704[] = {Value(({ double t77712 = ({ double t77710 = ({ Value t77707 = get(t_39658, NM(2051), SITE(48966)); (num(t77707) / num(({ Value t77706 = get(({ Value t77705 = G.T3_4615; element(t77705, get(t_39658, NM(110), SITE(48967))); }), NM(1860), SITE(48968)); element(t77706, get(e_39655, NM(1337), SITE(48969))); }))); }); (t77710 / num(({ const Value t77708[] = {get(t_39658, NM(110), SITE(48970)), get(e_39655, NM(1337), SITE(48971)), ({ const Value t77709[] = {e_39655}; call(G.groundOf_4700, undefined, t77709, uint32_t(1)); })}; call(G.over19_4699, undefined, t77708, uint32_t(3)); }))); }); (t77712 / num(({ const Value t77711[] = {s2_39654, e_39655, get(t_39658, NM(110), SITE(48972)), get(e_39655, NM(1337), SITE(48973))}; call(G.flatK_4705, undefined, t77711, uint32_t(4)); }))); }))}; call(G.r3_4597, undefined, t77704, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77675}; });
}
// function 155533
Value w5191(const Call& c) { (void)c;     Value r_39916 = c[0]; 
return Value(!truthy(get(r_39916, NM(854), SITE(50267))));
}
// function 156674
Value w5290(const Call& c) { (void)c;     Value p2_40234 = c[0]; 
{ double n3_40235 = 0.0;
for (; (n3_40235 < 11.0); (n3_40235 = (n3_40235 + 1.0))) {
{
double u_40236 = (n3_40235 * 0.62); double r_40237 = (0.075 - (n3_40235 * 0.006));
(void)({ const Value t79746 = p2_40234; ({ const Value t79747[] = {Value((std::cos(u_40236) * r_40237)), Value((std::sin(u_40236) * r_40237)), Value((0.022 - (n3_40235 * 0.0014))), TX(3873), TX(3874), Value(0.005)}; invoke(t79746, NM(112), SITE(50758), t79747, uint32_t(6)); }); });
}
} }
return undefined;
}
// at 157479
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40397 = num(c.fn->held_()[0]); const double y12_40398 = num(c.fn->held_()[1]); const Value c2_40391 = c.fn->held_()[2]; const Value x_40399 = c.fn->held_()[3]; const double d_40396 = num(c.fn->held_()[4]); const Value X_40395 = c.fn->held_()[5]; const Value up6_40394 = c.fn->held_()[6]; const Value G16_40393 = c.fn->held_()[7]; const bool clu_40400 = truthy(c.fn->held_()[8]);  Value t_40402 = c[0]; 
double v_40403 = ({ Value t80076 = ({ const Value t80072[] = {t_40402, Value(0.85), Value(1.9)}; call(G.S16_4930, undefined, t80072, uint32_t(3)); }); (num(t80076) * ({ double t80075 = (1.0 - (0.5 * num(({ const Value t80073[] = {t_40402, Value(3.34), Value(3.66)}; call(G.S16_4930, undefined, t80073, uint32_t(3)); })))); (t80075 - (0.5 * num(({ const Value t80074[] = {t_40402, Value(3.78), Value(4.12)}; call(G.S16_4930, undefined, t80074, uint32_t(3)); })))); })); }); Value y_40404 = ({ const Value t80077[] = {Value(y02_40397), Value(y12_40398), Value(v_40403)}; call(G.mix21_4927, undefined, t80077, uint32_t(3)); }); Value show4_40405 = ({ const Value t80078[] = {t_40402, Value(1.95), Value(3.25)}; call(G.on3_4931, undefined, t80078, uint32_t(3)); }); Value m3_40406 = ({ const Value t80079[] = {t_40402, get(c2_40391, NM(909), SITE(51019)), x_40399, Value(d_40396), made(SHAPE(104), {((less(t_40402, Value(0.85), 0) || less(t_40402, Value(4.2), 1)) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80079, uint32_t(5)); }); Value hx7_40407 = add(X_40395, Value((d_40396 * 0.2))); double hy2_40408 = 0.5;
if (truthy(show4_40405)) {
(void)({ const Value t80080[] = {m3_40406, Value((num(x_40399) - (d_40396 * 0.5))), Value((G.LIE_4932 + 0.34)), Value(1.0)}; call(G.reach5_4933, undefined, t80080, uint32_t(4)); });
} else {
if ((less(t_40402, Value(0.85), 0) || less(t_40402, Value(4.2), 1))) {
(void)({ const Value t80081[] = {m3_40406, add(X_40395, Value((d_40396 * 0.12))), Value(((y02_40397 + 0.06) + (0.03 * num(({ const Value t80082[] = {t_40402, Value((less(t_40402, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t80082, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80081, uint32_t(3)); });
} else {
(void)({ const Value t80083[] = {m3_40406, add(X_40395, Value((d_40396 * 0.22))), Value(({ Value t80084 = add(y_40404, Value(0.2)); Jmin(num(t80084), (G.LIE_4932 + 0.42)); })), Value(1.0)}; call(G.reach5_4933, undefined, t80083, uint32_t(4)); });
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40394}), listed({m3_40406}), listed({({ const Value t80085[] = {x_40399, Value(d_40396)}; call(G.board7_4934, undefined, t80085, uint32_t(2)); })}), listed({Value(function(w5325, "", 1, {X_40395, y_40404, Value(v_40403), Value(d_40396), G16_40393, show4_40405, x_40399, Value(clu_40400), t_40402}, 2))})});
}
// boots 157502
Value f5329(Value c2_40413, Value what_40414) { Globals& G = *now_; 
const Value t80099 = c2_40413; needObject(t80099); Value G16_40415 = get(t80099, NM(425), SITE(51026)); Value X_40416 = ({ const Value t80100[] = {get(G16_40415, NM(82), SITE(51027)), Value((num(get(G16_40415, NM(128), SITE(51028))) - 1.1)), add(get(G16_40415, NM(128), SITE(51029)), Value(1.1))}; call(G.clamp34_4928, undefined, t80100, uint32_t(3)); }); bool clu_40417 = equal(what_40414, TX(2728)); Value mx_40418 = add(X_40416, Value(0.98));
return made(SHAPE(852), {what_40414, listed({add(X_40416, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80101 = get(c2_40413, NM(1357), SITE(51030)); truthy(t80101) ? t80101 : get(c2_40413, NM(909), SITE(51031)); }), what_40414})}), ({ Arr* t80102 = array(2); spread(t80102, ({ const Value t80103[] = {({ const Value t80104[] = {Value(0.05), Value(1.1)}; call(G.backs2_4919, undefined, t80104, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4923, undefined, t80103, uint32_t(3)); })); spread(t80102, ({ const Value t80105[] = {({ const Value t80106[] = {Value(3.8), Value(4.9)}; call(G.backs2_4919, undefined, t80106, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4923, undefined, t80105, uint32_t(3)); })); Value{t80102}; }), Value(function(w5330, "at", 1, {X_40416, c2_40413, mx_40418, G16_40415, Value(clu_40417)}, 0))});
}
// function 159641
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41037 = c[0]; 
if (truthy(({ const Value t81904[] = {H6_40969, TX(1814)}; call(G.has8_5047, undefined, t81904, uint32_t(2)); }))) {
{
(void)({ const Value t81905[] = {p2_41037}; call(G.bench_1525, undefined, t81905, uint32_t(1)); });
if (!truthy(({ const Value t81906[] = {H6_40969, TX(4191)}; call(G.has8_5047, undefined, t81906, uint32_t(2)); }))) {
(void)({ const Value t81907[] = {p2_41037}; call(G.under9_5052, undefined, t81907, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81908[] = {p2_41037}; call(G.trestle_5051, undefined, t81908, uint32_t(1)); });
}
return undefined;
}
// function 159664
Value w5517(const Call& c) { (void)c;   const double L3_41045 = num(c.fn->held_()[0]);  Value p3_41048 = c[0]; 
return ({ const Value t81957 = p3_41048; ({ const Value t81958[] = {Value(0.16), Value(function(w5518, "", 0, {p3_41048, Value(L3_41045)}, 2))}; invoke(t81957, NM(984), SITE(51988), t81958, uint32_t(2)); }); });
}
// function 159674
Value w5521(const Call& c) { (void)c;     Value p3_41051 = c[0]; 
(void)({ const Value t81968 = p3_41051; ({ const Value t81969[] = {TX(4280), TX(4044)}; invoke(t81968, NM(217), SITE(51993), t81969, uint32_t(2)); }); });
(void)({ const Value t81970 = p3_41051; ({ const Value t81971[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4281), Value(1.0), Value(0.02)}; invoke(t81970, NM(126), SITE(51994), t81971, uint32_t(7)); }); });
return undefined;
}
// function 159733
Value w5536(const Call& c) { (void)c;     Value p3_41077 = c[0]; 
(void)({ const Value t82051 = p3_41077; ({ const Value t82052[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4072), Value(0.07)}; invoke(t82051, NM(255), SITE(52034), t82052, uint32_t(3)); }); });
(void)({ const Value t82053 = p3_41077; ({ const Value t82054[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4072), Value(0.055)}; invoke(t82053, NM(255), SITE(52035), t82054, uint32_t(3)); }); });
(void)({ const Value t82055 = p3_41077; ({ const Value t82056[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4309)}; invoke(t82055, NM(126), SITE(52036), t82056, uint32_t(5)); }); });
(void)({ const Value t82057 = p3_41077; ({ const Value t82058[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82057, NM(112), SITE(52037), t82058, uint32_t(4)); }); });
(void)({ const Value t82059 = p3_41077; ({ const Value t82060[] = {TX(4310), Value(0.045), Value(0.7), Value(0.05), TX(4311)}; invoke(t82059, NM(122), SITE(52038), t82060, uint32_t(5)); }); });
return undefined;
}
// view 160927
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41300 = num(c.fn->held_()[0]); const double mid5_41302 = num(c.fn->held_()[1]);  Value t_41303 = c[0]; 
return (truthy(({ const Value t82676[] = {t_41303, Value(7.4), Value(10.6)}; call(G.on6_5084, undefined, t82676, uint32_t(3)); })) ? listed({Value((x02_41300 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82672[] = {Value((mid5_41302 - 0.45)), Value(mid5_41302), ({ const Value t82673[] = {t_41303, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82673, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82672, uint32_t(3)); }), Value(1.15), ({ const Value t82674[] = {Value(1.12), Value(1.3), ({ const Value t82675[] = {t_41303, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82675, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82674, uint32_t(3)); })}));
}
// at 160988
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41373 = c.fn->held_()[0]; const bool v_41372 = truthy(c.fn->held_()[1]); const Value d_41369 = c.fn->held_()[2]; const Value G16_41371 = c.fn->held_()[3];  Value t_41377 = c[0]; 
Value y_41378 = ({ Value t82763 = listed({listed({Value(0.0), X_41373, TX(61)}), listed({Value(1.4), X_41373, (v_41372 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41373, TX(988)})}); f5320(t_41377, TX(2880), t82763, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41379 = ({ Value t82764 = listed({listed({Value(0.0), add(X_41373, Value(0.85)), TX(941)})}); f5320(t_41377, TX(2886), t82764, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82765 = made(SHAPE(907), {Value(((less(t_41377, Value(3.0), 1) && less(t_41377, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41377) * 4.0)))) : 0.0))}); set(m3_41379, NM(633), t82765, SITE(52454)); t82765; });
if ((equal(get(d_41369, NM(135), SITE(52455)), TX(2585)) || equal(get(d_41369, NM(135), SITE(52456)), TX(4394)))) {
return ({ Obj* t82766 = object(4); t82766->put(NM(2191), null); t82766->put(NM(2189), listed({m3_41379, y_41378})); copyInto(t82766, ({ const Value t82767[] = {d_41369, G16_41371, t_41377, Value(equal(get(d_41369, NM(135), SITE(52457)), TX(4394)))}; call(G.dead_5111, undefined, t82767, uint32_t(4)); })); t82766->put(NM(965), Value(function(w5633, "fx", 2, {d_41369, G16_41371, t_41377}, 2))); Value{t82766}; });
}
return made(SHAPE(908), {null, listed({m3_41379, y_41378}), ({ Obj* t82768 = object(4); t82768->put(NM(1279), Value((v_41372 ? 1.0 : 0.0))); t82768->put(NM(276), Value(!v_41372)); copyInto(t82768, (v_41372 ? Value(object()) : ({ const Value t82769[] = {d_41369}; call(G.lying4_5106, undefined, t82769, uint32_t(1)); }))); t82768->put(NM(2216), Value((v_41372 ? 0.0 : (0.012 * std::sin((num(t_41377) * 34.0)))))); Value{t82768}; }), listed({({ const Value t82770[] = {d_41369, G16_41371, Value(G.CHIN_5104)}; call(G.ghost_5108, undefined, t82770, uint32_t(3)); })}), listed({Value(function(w5634, "", 1, {Value(v_41372), G16_41371, t_41377}, 2))})});
}
// function 161507
Value w5760(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41836 = num(c.fn->held_()[0]);  Value n4_41841 = c[0]; 
return listed({Value(((from3_41836 + 0.02) + (num(n4_41841) * G.NUT2_5144))), (less(n4_41841, Value(4.0), 0) ? TX(4499) : TX(4498))});
}
// idle4 162609
Value f5867(Value room8_42227, double t_42228, Value P14_42229, Value s2_42230) { Globals& G = *now_; if (missing(s2_42230)) s2_42230 = Value(object()); 
if (truthy(element(G.OWN9_5122, room8_42227))) {
return ({ const Value t84294 = ({ Value t84290; t84290 = ({ const Value t84291 = element(G.OWN9_5122, room8_42227); const Value t84292 = get(t84291, NM(1863), SITE(53395)); if (t84292.none()) goto L84289; ({ const Value t84293[] = {Value(t_42228), P14_42229, s2_42230}; call(t84292, t84291, t84293, uint32_t(3)); }); }); L84289: t84290; }); truthy(t84294) ? t84294 : null; });
}
Value l_42231 = (equal(room8_42227, TX(2884)) ? listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(3856)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(60)}), listed({TX(1054)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(1217)})}) : listed({listed({TX(941)}), listed({TX(61), made(SHAPE(1000), {TX(93), listed({Value(0.24), Value((-0.24))})})}), listed({TX(762)}), listed({TX(621), made(SHAPE(107), {TX(623), TX(2626)})}), listed({TX(470), made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(920), made(SHAPE(107), {TX(4315), TX(420)})})})); double q2_42232 = (t_42228 / 7.4); double i_42233 = std::floor(q2_42232); const Value t84297 = listOf(element(l_42231, ({ Value t84296 = add(Value((i_42233 * 3.0)), ({ const Value t84295 = get(s2_42230, NM(115), SITE(53396)); truthy(t84295) ? t84295 : Value(0.0); })); Jmod(num(t84296), num(lengthOf(l_42231, SITE(53397)))); }))); Value pose3_42234 = element(t84297, 0.0); Value o_42235 = element(t84297, 1.0);
return ({ Obj* t84298 = object(6); t84298->put(NM(909), room8_42227); t84298->put(NM(7), get(P14_42229, NM(447), SITE(53398))); t84298->put(NM(113), pose3_42234); t84298->put(NM(122), Value(((q2_42232 - i_42233) * 7.4))); t84298->put(NM(114), Value((equal(room8_42227, TX(2884)) ? 1.0 : (-1.0)))); copyInto(t84298, o_42235); Value{t84298}; });
}
// function 164491
Value w5936(const Call& c) { (void)c;   const Value a2_42529 = c.fn->held_()[0]; const Value t_42537 = c.fn->held_()[1];  const Value t84842 = listOf(c[0]); Value w_42540 = element(t84842, 0.0); Value q2_42541 = element(t84842, 1.0); Value n3_42542 = c[1]; 
return ({ Obj* t84843 = object(6); t84843->put(NM(909), w_42540); t84843->put(NM(7), add(a2_42529, q2_42541)); t84843->put(NM(114), Value((-1.0))); t84843->put(NM(113), (less(t_42537, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42542))); t84843->put(NM(122), add(t_42537, Value((num(n3_42542) * 0.3)))); copyInto(t84843, (equal(n3_42542, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84843}; });
}
// function 168936
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42775 = c.fn->held_()[0];  Value p3_42794 = c[0]; 
return ({ const Value t85377[] = {p3_42794, Value(0.0), Value(0.0), Value(0.043), get(f3_42775, NM(661), SITE(54289)), Value(less(get(f3_42775, NM(1136), SITE(54290)), Value(0.3), 1))}; call(G.patch4_5458, undefined, t85377, uint32_t(6)); });
}
// hand4 168993
Value f5991(Value p_42800, Value kind3_42801, Value a2_42802, Value b_42803, Value rot_42804, double s2_42805, Value o_42806) { if (missing(o_42806)) o_42806 = Value(object()); 
Value k_42807 = ({ const Value t85392 = get(o_42806, NM(133), SITE(54304)); truthy(t85392) ? t85392 : TX(4142); }); Value dir_42808 = ({ const Value t85393 = get(o_42806, NM(114), SITE(54305)); truthy(t85393) ? t85393 : Value(1.0); }); double w_42809 = 0.0225;
(void)({ const Value t85394 = p_42800; ({ const Value t85395[] = {a2_42802, b_42803, Value(function(w5995, "", 1, {kind3_42801, k_42807, o_42806, Value(w_42809), p_42800}, 2)), rot_42804, Value((s2_42805 * num(dir_42808))), Value(s2_42805)}; invoke(t85394, NM(431), SITE(54306), t85395, uint32_t(6)); }); });
return undefined;
}
// fuelOff 174695
Value f6073() { Globals& G = *now_; 
if (truthy(G.holdOut_5826)) {
{
(void)({ const Value t86442[] = {G.holdOut_5826}; call(global(NM(1214), SITE(55390)), undefined, t86442, uint32_t(1)); });
(void)f6069(TX(663));
}
}
(void)({ const bool t86443 = false; set(G.tour_5823, NM(517), Value(t86443), SITE(55391)); t86443; });
return undefined;
}
// draw 551
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43349 = c[0]; Value dt_43350 = c[1]; 
Value x_43351 = ({ const Value t87901 = get(self, NM(77), SITE(57008)); invoke(t87901, NM(1188), SITE(57009), nullptr, uint32_t(0)); });
if ((!truthy(x_43351) || !truthy(get(self, NM(236), SITE(57010))))) {
return undefined;
}
if (truthy(({ const Value t87902 = get(get(self, NM(77), SITE(57011)), NM(2362), SITE(57012)); truthy(t87902) ? t87902 : Value(!truthy(get(self, NM(221), SITE(57013)))); }))) {
(void)({ const Value t87904 = ({ const Value t87903 = self; invoke(t87903, NM(445), SITE(57014), nullptr, uint32_t(0)); }); set(self, NM(221), t87904, SITE(57015)); t87904; });
}
const Value t87905 = get(self, NM(221), SITE(57016)); needObject(t87905); Value cw_43352 = get(t87905, NM(619), SITE(57017)); Value row7_43353 = get(t87905, NM(1380), SITE(57018)); Value out10_43354 = get(t87905, NM(924), SITE(57019)); double pad3_43355 = 8.0; bool tight2_43356 = less(row7_43353, Value(27.0), 0); Value big3_43357 = (tight2_43356 ? ({ const Value t87906[] = {Value((num(row7_43353) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87906, uint32_t(3)); }) : Value(17.0)); Value small11_43358 = (tight2_43356 ? ({ const Value t87907[] = {Value((num(row7_43353) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87907, uint32_t(3)); }) : Value(12.5)); double foot8_43359 = (tight2_43356 ? 4.0 : 6.0); double base10_43360 = (foot8_43359 + (tight2_43356 ? 3.5 : 5.0));
(void)({ const Value t87908 = get(self, NM(77), SITE(57020)); ({ const Value t87909[] = {Value(function(w6177, "", 1, {out10_43354, cw_43352, Value(pad3_43355), row7_43353, Value(base10_43360), small11_43358, Value(foot8_43359)}, 2))}; invoke(t87908, NM(2470), SITE(57021), t87909, uint32_t(1)); }); });
for (Walk t87910(out10_43354); t87910.next();) { Value i_43367 = t87910.now();
if (truthy(get(i_43367, NM(128), SITE(57022)))) {
{
const Value t87911 = listOf(get(i_43367, NM(128), SITE(57023))); Value k_43368 = element(t87911, 0.0); Value unit3_43369 = element(t87911, 2.0); Value dec_43370 = element(t87911, 3.0); Value top2_43371 = element(t87911, 4.0); Value warn_43372 = element(t87911, 5.0); Value alarm_43373 = element(t87911, 6.0); Value t87912 = element(t87911, 7.0); if (t87912.undef()) t87912 = Value(0.0); Value low9_43374 = t87912; Value t87913 = element(t87911, 8.0); if (t87913.undef()) t87913 = Value(1.0); Value mul_43375 = t87913; Value t87914 = element(t87911, 9.0); if (t87914.undef()) t87914 = Value(0.0); Value plus2_43376 = t87914; Value v_43377 = add(Value((num(({ const Value t87915 = element(t_43349, k_43368); !t87915.none() ? t87915 : Value(0.0); })) * num(mul_43375))), plus2_43376); double px3_43378 = ((num(get(i_43367, NM(173), SITE(57024))) * num(cw_43352)) + pad3_43355); double W8_43379 = (num(cw_43352) - (pad3_43355 * 2.0)); double y_43380 = (num(add(get(i_43367, NM(8), SITE(57025)), row7_43353)) - foot8_43359); double p_43382 = f6178(v_43377, low9_43374, top2_43371, W8_43379); double z_43383 = f6178((less(Value(0.0), low9_43374, 1) ? Value(0.0) : low9_43374), low9_43374, top2_43371, W8_43379);
Value c2_43384 = ({ const Value t87916[] = {k_43368, v_43377, warn_43372, alarm_43373}; call(G.worry_79, undefined, t87916, uint32_t(4)); });
Value pk_43385 = ({ const Value t87917 = element(get(self, NM(2469), SITE(57026)), k_43368); !t87917.none() ? t87917 : Value(p_43382); });
(void)(pk_43385 = (less(Value(p_43382), pk_43385, 1) ? Value(p_43382) : ({ Value t87919 = pk_43385; add(t87919, Value(({ double t87918 = (p_43382 - num(pk_43385)); (t87918 * Jmin(1.0, (num(dt_43350) * 0.7))); }))); })));
(void)({ Value t87921 = get(self, NM(2469), SITE(57027)); ({ const Value t87920 = pk_43385; put(t87921, k_43368, t87920); t87920; }); });
(void)({ const Value t87922 = c2_43384; set(x_43351, NM(25), t87922, SITE(57028)); t87922; });
(void)({ const Value t87923 = x_43351; ({ const Value t87924[] = {Value((px3_43378 + Jmin(p_43382, z_43383))), Value(y_43380), Value(std::fabs((p_43382 - z_43383))), Value(2.0)}; invoke(t87923, NM(44), SITE(57029), t87924, uint32_t(4)); }); });
(void)({ const Value t87925 = get(G.C_30, NM(250), SITE(57030)); set(x_43351, NM(25), t87925, SITE(57031)); t87925; });
(void)({ const Value t87926 = x_43351; ({ const Value t87927[] = {Value((num(add(Value(px3_43378), pk_43385)) - 0.5)), Value((y_43380 - (tight2_43356 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43356 ? 4.0 : 5.0))}; invoke(t87926, NM(44), SITE(57032), t87927, uint32_t(4)); }); });
(void)({ const Value t87928 = get(G.C_30, NM(37), SITE(57033)); set(x_43351, NM(25), t87928, SITE(57034)); t87928; });
(void)({ const Value t87929 = x_43351; ({ const Value t87930[] = {Value(((px3_43378 + p_43382) - 1.0)), Value((y_43380 - (tight2_43356 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43356 ? 5.0 : 7.0))}; invoke(t87929, NM(44), SITE(57035), t87930, uint32_t(4)); }); });
(void)({ const Value t87932 = ({ const Value t87931[] = {Value(Jmin(11.0, num(small11_43358)))}; call(G.F_31, undefined, t87931, uint32_t(1)); }); set(x_43351, NM(24), t87932, SITE(57036)); t87932; });
Value uw_43386 = get(({ const Value t87933 = x_43351; ({ const Value t87934[] = {unit3_43369}; invoke(t87933, NM(26), SITE(57037), t87934, uint32_t(1)); }); }), NM(27), SITE(57038));
(void)({ Value t87939 = ({ const Value t87935[] = {({ const Value t87936 = get(self, NM(760), SITE(57039)); ({ const Value t87937[] = {k_43368, v_43377, Value((num(top2_43371) - num(low9_43374))), dec_43370}; invoke(t87936, NM(53), SITE(57040), t87937, uint32_t(4)); }); }), dec_43370}; call(G.fix_32, undefined, t87935, uint32_t(2)); }); double t87940 = (((px3_43378 + W8_43379) - num(uw_43386)) - 4.0); Value t87941 = ({ const Value t87938[] = {big3_43357, Value(600.0)}; call(G.F_31, undefined, t87938, uint32_t(2)); }); f4(x_43351, t87939, Value(t87940), Value((y_43380 - (tight2_43356 ? 3.5 : 5.0))), t87941, (equal(c2_43384, get(G.C_30, NM(857), SITE(57042))) ? get(G.C_30, NM(37), SITE(57041)) : c2_43384), undefined); });
}
}
}
return undefined;
}
// wear 750
Value w6210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43470 = restArgs(c, 0); 
(void)({ Arr* t88137 = array(1); spread(t88137, a2_43470); const Value t88137r = call(G.wear_72, undefined, t88137->a, uint32_t(t88137->n)); keep(t88137); t88137r; });
return undefined;
}
// figured 1092
Value w6260(const Call& c) { (void)c;   const Value SANS3_43698 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value mix40_43685 = c.fn->held_()[2]; const Value U2_43695 = c.fn->held_()[3];  Value p_43735 = c[0]; Value x_43736 = c[1]; Value y_43737 = c[2]; Value r_43738 = c[3]; Value km_43739 = c[4]; const Value t88630 = c[5]; needObject(t88630); Value a0_43740 = get(t88630, NM(2504), SITE(57666)); Value a1_43741 = get(t88630, NM(2505), SITE(57667)); Value t88631 = get(t88630, NM(304), SITE(57668)); if (t88631.undef()) t88631 = Value(20.0); Value every_43742 = t88631; Value t88632 = get(t88630, NM(182), SITE(57669)); if (t88632.undef()) t88632 = Value(9.0); Value h4_43743 = t88632; Value t88633 = get(t88630, NM(239), SITE(57670)); if (t88633.undef()) t88633 = TX(5161); Value ink_43744 = t88633; Value t88634 = get(t88630, NM(121), SITE(57671)); if (t88634.undef()) t88634 = SANS3_43698; Value st4_43745 = t88634; Value t88635 = get(t88630, NM(431), SITE(57672)); if (t88635.undef()) t88635 = Value(0.7); Value q2_43746 = t88635; Value t88636 = get(t88630, NM(171), SITE(57673)); if (t88636.undef()) t88636 = listed({Value(0.15), Value(0.1)}); Value L3_43747 = t88636; Value t88637 = get(t88630, NM(770), SITE(57674)); if (t88637.undef()) t88637 = listed({Value(2.6), Value(1.6)}); Value W8_43748 = t88637; Value t88638 = get(t88630, NM(344), SITE(57675)); if (t88638.undef()) t88638 = Value(999.0); Value thin2_43749 = t88638; Value t88639 = get(t88630, NM(2462), SITE(57676)); if (t88639.undef()) t88639 = Value(0.34); Value fit3_43750 = t88639; Value t88640 = get(t88630, NM(1637), SITE(57677)); if (t88640.undef()) t88640 = Value(0.0); Value skip_43751 = t88640; Value t88641 = get(t88630, NM(88), SITE(57678)); if (t88641.undef()) t88641 = Value(0.0); Value base10_43752 = t88641; 
Value top2_43753 = f6258(km_43739, U2_43695); Value from3_43754 = (f6257(U2_43695) ? Value(0.0) : base10_43752); double n3_43755 = (num(top2_43753) / 10.0); double H6_43756 = Jmax(num(h4_43743), (7.0 / num(get(p_43735, NM(135), SITE(57679)))));

Value l_43761 = f6263(every_43742, thin2_43749, n3_43755, skip_43751, from3_43754);
for (Walk t88642(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88642.next();) { Value e_43780 = t88642.now();
{
if (truthy(f6264(l_43761, H6_43756, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737, st4_43745, fit3_43750))) {
break;
}
if (less(e_43780, every_43742, 3)) {
(void)(l_43761 = f6263(e_43780, Value(999.0), n3_43755, skip_43751, from3_43754));
}
}
}
{ double i_43781 = 0.0;
for (; (i_43781 <= n3_43755); (i_43781 = (i_43781 + 1.0))) {
{
Value a2_43782 = ({ const Value t88644[] = {({ const Value t88645[] = {a0_43740, a1_43741, Value((i_43781 / n3_43755))}; call(mix40_43685, undefined, t88645, uint32_t(3)); })}; call(clk2_43684, undefined, t88644, uint32_t(1)); }); double c2_43783 = std::cos(num(a2_43782)); double s2_43784 = std::sin(num(a2_43782)); double b_43785 = Jmod(i_43781, 2.0);
(void)({ const Value t88646 = p_43735; ({ const Value t88647[] = {ink_43744, element(W8_43748, b_43785), add(x_43736, Value((c2_43783 * num(r_43738)))), add(y_43737, Value((s2_43784 * num(r_43738)))), add(x_43736, Value(({ double t88648 = (c2_43783 * num(r_43738)); (t88648 * (1.0 - num(element(L3_43747, b_43785)))); }))), add(y_43737, Value(({ double t88649 = (s2_43784 * num(r_43738)); (t88649 * (1.0 - num(element(L3_43747, b_43785)))); })))}; invoke(t88646, NM(48), SITE(57680), t88647, uint32_t(6)); }); });
}
} }
for (Walk t88650(l_43761); t88650.next();) { Value i_43786 = t88650.now();
{
const Value t88651 = listOf(f6262(i_43786, clk2_43684, mix40_43685, a0_43740, a1_43741, n3_43755, x_43736, r_43738, q2_43746, y_43737)); Value a2_43787 = element(t88651, 0.0); Value b_43788 = element(t88651, 1.0);
(void)({ const Value t88652 = p_43735; ({ const Value t88653[] = {Value(toStr(Value((num(i_43786) * 10.0)))), a2_43787, b_43788, h4_43743, ink_43744, ({ Obj* t88654 = object(2); copyInto(t88654, st4_43745); t88654->put(NM(2462), Value((num(r_43738) * num(fit3_43750)))); Value{t88654}; })}; invoke(t88652, NM(2507), SITE(57681), t88653, uint32_t(6)); }); });
}
}
return undefined;
}
// pick7 1117
Value f6263(Value e_43769, Value t_43770, double n3_43755, Value skip_43751, Value from3_43754) { 
Value l2_43771 = Value(array());
{ double i_43772 = 0.0;
for (; (i_43772 <= n3_43755); (i_43772 = (i_43772 + 1.0))) {
if (((!truthy(({ const Value t88666 = skip_43751; !truthy(t88666) ? t88666 : Value((i_43772 == n3_43755)); })) && less(Value((i_43772 * 10.0)), from3_43754, 3)) && (less(Value((i_43772 * 10.0)), t_43770, 2) ? (Jmod(((i_43772 * 10.0) - num(from3_43754)), num(e_43769)) == 0.0) : (({ double t88667 = ((i_43772 * 10.0) - num(t_43770)); Jmod(t88667, (2.0 * num(e_43769))); }) == 0.0)))) {
(void)({ const Value t88668 = l2_43771; ({ const Value t88669[] = {Value(i_43772)}; invoke(t88668, NM(2), SITE(57686), t88669, uint32_t(1)); }); });
}
} }
return l2_43771;
}
// live 1780
Value w6310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value TAU87_43694 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44078 = c[0]; Value S37_44079 = c[1]; Value D9_44080 = c[2]; Value v_44081 = c[3]; 
Value t_44082 = get(v_44081, NM(122), SITE(58234)); Value N8_44083 = TX(5423); Value d_44084 = construct(global(NM(511), SITE(58235)), nullptr, uint32_t(0));
(void)({ const Value t89621 = listed({({ const Value t89617[] = {t_44082, D9_44080}; call(fuel2_43690, undefined, t89617, uint32_t(2)); }), ({ const Value t89618[] = {t_44082}; call(water5_43689, undefined, t89618, uint32_t(1)); }), ({ const Value t89619[] = {t_44082}; call(oilP2_43687, undefined, t89619, uint32_t(1)); }), ({ const Value t89620[] = {Value((truthy(get(t_44082, NM(2321), SITE(58237))) ? 0.56 : (truthy(get(v_44081, NM(101), SITE(58236))) ? 0.36 : 0.5)))}; call(clamp52_43686, undefined, t89620, uint32_t(1)); })}); ({ const Value t89622[] = {Value(function(w6311, "", 2, {p_44078, N8_44083, self}, 2))}; invoke(t89621, NM(21), SITE(58238), t89622, uint32_t(1)); }); });
double h4_44085 = ({ double t89625 = Jmod(num(({ const Value t89623 = d_44084; invoke(t89623, NM(1267), SITE(58239), nullptr, uint32_t(0)); })), 12.0); (t89625 + (num(({ const Value t89624 = d_44084; invoke(t89624, NM(1268), SITE(58240), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44086 = ({ const Value t89626 = d_44084; invoke(t89626, NM(1268), SITE(58241), nullptr, uint32_t(0)); });
(void)({ const Value t89627 = p_44078; ({ const Value t89628[] = {Value((-110.0)), Value(2.0), Value((((h4_44085 / 12.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(14.0), Value(2.4), TX(5424), Value(0.0)}; invoke(t89627, NM(552), SITE(58242), t89628, uint32_t(8)); }); });
(void)({ const Value t89629 = p_44078; ({ const Value t89630[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44086) / 60.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(21.0), Value(1.8), TX(5424), Value(0.0)}; invoke(t89629, NM(552), SITE(58243), t89630, uint32_t(8)); }); });
(void)({ const Value t89631 = p_44078; ({ const Value t89632[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5425)}; invoke(t89631, NM(231), SITE(58244), t89632, uint32_t(4)); }); });
{
Value a2_44089 = ({ const Value t89633 = p_44078; ({ const Value t89634[] = {S37_44079, get(v_44081, NM(0), SITE(58245))}; invoke(t89633, NM(1385), SITE(58246), t89634, uint32_t(2)); }); }); double c2_44090 = std::cos(num(a2_44089)); double s2_44091 = std::sin(num(a2_44089));
(void)({ const Value t89635 = p_44078; ({ const Value t89636[] = {TX(5426), Value(4.6), Value(((-110.0) + (c2_44090 * 34.0))), Value((2.0 + (s2_44091 * 34.0))), Value(((-110.0) + (c2_44090 * 50.0))), Value((2.0 + (s2_44091 * 50.0)))}; invoke(t89635, NM(48), SITE(58247), t89636, uint32_t(6)); }); });
(void)({ const Value t89637 = p_44078; ({ const Value t89638[] = {TX(5426), Value(3.0), Value(((-110.0) + (c2_44090 * 48.0))), Value((2.0 + (s2_44091 * 48.0))), Value(((-110.0) + (c2_44090 * 64.0))), Value((2.0 + (s2_44091 * 64.0)))}; invoke(t89637, NM(48), SITE(58248), t89638, uint32_t(6)); }); });
}
(void)f6254(p_44078, get(v_44081, NM(899), SITE(58249)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89641 = get(v_44081, NM(35), SITE(58250)); f6254(p_44078, t89641, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89639 = v_44081; ({ const Value t89640[] = {TX(5156), TX(5177)}; invoke(t89639, NM(239), SITE(58251), t89640, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t89642 = p_44078; ({ const Value t89643[] = {Value(26.0), Value(2.0), ({ const Value t89644[] = {Value(((-130.0) + (260.0 * num(f6259(v_44081, f6255(D9_44080, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89644, uint32_t(1)); }), TX(5178), Value(52.0), Value(4.0), N8_44083, Value(9.0)}; invoke(t89642, NM(552), SITE(58252), t89643, uint32_t(8)); }); });
(void)({ const Value t89645 = p_44078; ({ const Value t89646[] = {Value(26.0), Value(2.0), Value(7.0), TX(5180)}; invoke(t89645, NM(231), SITE(58253), t89646, uint32_t(4)); }); });
(void)({ const Value t89647 = p_44078; ({ const Value t89648[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5181)}; invoke(t89647, NM(47), SITE(58254), t89648, uint32_t(5)); }); });
return undefined;
}
// tape2 2458
Value f6369(Value s2_44510, Value x_44511, Value y_44512, double w_44513, Value p_44503) { if (missing(w_44513)) w_44513 = 40.0; 
if (((6.0 * num(get(p_44503, NM(135), SITE(58855)))) <= 5.0)) {
{
Value k_44514 = element(made(SHAPE(1143), {TX(5615), TX(5616), TX(204)}), s2_44510);
if (truthy(k_44514)) {
(void)({ const Value t90684 = p_44503; ({ const Value t90685[] = {k_44514, (equal(s2_44510, TX(5614)) ? x_44511 : add(x_44511, Value(10.0))), (equal(s2_44510, TX(5614)) ? add(y_44512, Value(4.0)) : Value((num(y_44512) - 15.4))), Value((8.6 / num(get(p_44503, NM(135), SITE(58856))))), TX(5617)}; invoke(t90684, NM(379), SITE(58857), t90685, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90686 = p_44503; ({ const Value t90687[] = {Value((num(x_44511) - (w_44513 / 2.0))), Value((num(y_44512) - 4.6)), Value(w_44513), Value(9.2), Value(1.0), TX(5325), TX(5364), Value(0.5)}; invoke(t90686, NM(82), SITE(58858), t90687, uint32_t(8)); }); });
(void)({ const Value t90688 = p_44503; ({ const Value t90689[] = {s2_44510, x_44511, y_44512, Value(6.0), TX(5617), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44513 - 5.0)), Value(5.0)})}; invoke(t90688, NM(596), SITE(58859), t90689, uint32_t(6)); }); });
return undefined;
}
// function 3005
Value w6419(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44847 = c.fn->held_()[1]; const Value W8_44850 = c.fn->held_()[2];  const Value t91497 = listOf(c[0]); Value x_44853 = element(t91497, 0.0); Value y_44854 = element(t91497, 1.0); Value i_44855 = c[1]; 
{ double k_44856 = 0.0;
for (; (k_44856 <= 4.0); (k_44856 = (k_44856 + 1.0))) {
{
Value a2_44857 = ({ const Value t91499[] = {Value(((-58.0) + (k_44856 * 29.0)))}; call(clk2_43684, undefined, t91499, uint32_t(1)); }); double c2_44858 = std::cos(num(a2_44857)); double s2_44859 = std::sin(num(a2_44857));
(void)({ const Value t91500 = p_44847; ({ const Value t91501[] = {((equal(i_44855, Value(1.0)) ? (k_44856 == 0.0) : (less(i_44855, Value(1.0), 1) && (k_44856 == 4.0))) ? TX(5509) : W8_44850), Value((truthy(Jmod(k_44856, 2.0)) ? 1.1 : 2.0)), add(x_44853, Value((c2_44858 * 24.0))), add(add(y_44854, Value(9.0)), Value((s2_44859 * 24.0))), add(x_44853, Value((c2_44858 * 18.0))), add(add(y_44854, Value(9.0)), Value((s2_44859 * 18.0)))}; invoke(t91500, NM(48), SITE(59324), t91501, uint32_t(6)); }); });
}
} }
(void)({ const Value t91502 = p_44847; ({ const Value t91503[] = {element(listed({TX(3837), TX(5131), TX(5127), TX(5135)}), i_44855), x_44853, add(y_44854, Value(23.0)), Value(7.0), TX(5174), made(SHAPE(1123), {Value(5.4), Value(44.0)})}; invoke(t91502, NM(596), SITE(59325), t91503, uint32_t(6)); }); });
return undefined;
}
// max 3040
Value w6423(const Call& c) { (void)c;     Value r_44876 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44876) * 1.1) / 1000.0)) * 1000.0)));
}
// function 4416
Value w6515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45468 = c[0]; 
return ({ const Value t92591 = self; ({ const Value t92592[] = {q2_45468}; invoke(t92591, NM(128), SITE(60039), t92592, uint32_t(1)); }); });
}
// back 4994
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45732 = c[0]; Value S37_45733 = c[1]; Value D9_45734 = c[2]; 
(void)({ const Value t93469 = p_45732; ({ const Value t93470[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5420), TX(5523), Value(1.4)}; invoke(t93469, NM(278), SITE(60584), t93470, uint32_t(5)); }); });
(void)({ const Value t93471 = p_45732; ({ const Value t93472[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5958)}; invoke(t93471, NM(278), SITE(60585), t93472, uint32_t(3)); }); });
(void)({ const Value t93473 = p_45732; ({ const Value t93474[] = {Value(50.0), Value(3.0), Value(87.0), TX(5959)}; invoke(t93473, NM(231), SITE(60586), t93474, uint32_t(4)); }); });
(void)({ const Value t93475 = p_45732; ({ const Value t93476[] = {Value(50.0), Value(3.0), Value(85.6), TX(5960), TX(5220)}; invoke(t93475, NM(683), SITE(60587), t93476, uint32_t(5)); }); });
(void)({ const Value t93477 = p_45732; ({ const Value t93478[] = {S37_45733, Value(83.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5961), TX(5961), TX(5962)}), TX(5229)})}; invoke(t93477, NM(2508), SITE(60588), t93478, uint32_t(3)); }); });
(void)({ const Value t93479 = p_45732; ({ const Value t93480[] = {S37_45733, get(S37_45733, NM(1097), SITE(60589)), get(S37_45733, NM(288), SITE(60590)), Value(84.2), Value(2.6), TX(5229)}; invoke(t93479, NM(901), SITE(60591), t93480, uint32_t(6)); }); });
(void)({ const Value t93481 = p_45732; ({ const Value t93482[] = {S37_45733, Value(60.0), Value(13.5), TX(5961), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.72), Value(0.13), Value(0.5)}), TX(5963)})}; invoke(t93481, NM(2509), SITE(60592), t93482, uint32_t(5)); }); });
(void)({ const Value t93483 = p_45732; ({ const Value t93484[] = {add(TX(5436), get(S37_45733, NM(2510), SITE(60593))), Value(50.0), Value(32.0), Value(8.0), TX(5964)}; invoke(t93483, NM(596), SITE(60594), t93484, uint32_t(5)); }); });
(void)({ const Value t93485 = p_45732; ({ const Value t93486[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5965), TX(5966)}; invoke(t93485, NM(269), SITE(60595), t93486, uint32_t(7)); }); });
for (Walk t93487(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93489[] = {D9_45734}; call(G.two_120, undefined, t93489, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3837)}), listed({Value((-109.0)), Value(27.0), TX(5132)}), listed({Value((-61.0)), Value(27.0), TX(5131)})})); t93487.next();) { const Value t93488 = listOf(t93487.now()); Value px3_45735 = element(t93488, 0.0); Value py2_45736 = element(t93488, 1.0); Value n3_45737 = element(t93488, 2.0);
(void)({ const Value t93490 = p_45732; ({ const Value t93491[] = {px3_45735, py2_45736, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1165), {Value(4.0), n3_45737, TX(5961), TX(5959), Value(1.2), (equal(n3_45737, TX(5132)) ? TX(5229) : null), Value(8.4), Value(0.56)})}; invoke(t93490, NM(1133), SITE(60596), t93491, uint32_t(6)); }); });
}
return undefined;
}
// front 5253
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value p_45833 = c[0]; Value S37_45834 = c[1]; 
Value R3_45835 = get(S37_45834, NM(1097), SITE(60849));
(void)({ const double t93898 = 0.9; set(get(p_45833, NM(7), SITE(60850)), NM(45), Value(t93898), SITE(60851)); t93898; });
(void)({ const Value t93899 = p_45833; ({ const Value t93900[] = {S37_45834, Value((num(R3_45835) * 0.54)), Value((num(R3_45835) * 0.86)), Value(81.6), Value(4.4), TX(6032)}; invoke(t93899, NM(901), SITE(60852), t93900, uint32_t(6)); }); });
(void)({ const Value t93901 = p_45833; ({ const Value t93902[] = {S37_45834, Value((num(R3_45835) * 0.86)), R3_45835, Value(81.6), Value(4.4), TX(6033)}; invoke(t93901, NM(901), SITE(60853), t93902, uint32_t(6)); }); });
Value a2_45836 = ({ const Value t93903 = p_45833; ({ const Value t93904[] = {S37_45834, R3_45835}; invoke(t93903, NM(1385), SITE(60854), t93904, uint32_t(2)); }); }); double c2_45837 = std::cos(num(a2_45836)); double s2_45838 = std::sin(num(a2_45836));
(void)({ const Value t93905 = p_45833; ({ const Value t93906[] = {TX(6034), Value(4.4), Value((c2_45837 * 64.0)), Value((s2_45838 * 64.0)), Value((c2_45837 * 84.0)), Value((s2_45838 * 84.0))}; invoke(t93905, NM(48), SITE(60855), t93906, uint32_t(6)); }); });
Value b_45839 = ({ const Value t93907[] = {Value((-149.0))}; call(G.clk_97, undefined, t93907, uint32_t(1)); }); double d_45840 = std::cos(num(b_45839)); double e_45841 = std::sin(num(b_45839));
(void)({ const Value t93908 = p_45833; ({ const Value t93909[] = {TX(6035), Value(2.6), Value((d_45840 * 78.0)), Value((e_45841 * 78.0)), Value((d_45840 * 92.0)), Value((e_45841 * 92.0))}; invoke(t93908, NM(48), SITE(60856), t93909, uint32_t(6)); }); });
(void)({ const double t93910 = 1.0; set(get(p_45833, NM(7), SITE(60857)), NM(45), Value(t93910), SITE(60858)); t93910; });
return undefined;
}
// function 6488
Value w6721(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46431 = c.fn->held_()[0]; const Value f3_46433 = c.fn->held_()[1];  Value q2_46434 = c[0]; Value i_46435 = c[1]; 
(void)({ const Value t95624 = (truthy(get(q2_46434, NM(126), SITE(62024))) ? listed({Value(({ double t95616 = ({ Value t95615 = get(q2_46434, NM(235), SITE(62007)); (num(t95615) - num(get(q2_46434, NM(7), SITE(62008)))); }); (t95616 / num(get(q2_46434, NM(135), SITE(62009)))); })), Value(({ double t95618 = ({ Value t95617 = get(q2_46434, NM(128), SITE(62010)); (num(t95617) - num(get(q2_46434, NM(8), SITE(62011)))); }); (t95618 / num(get(q2_46434, NM(135), SITE(62012)))); })), Value(({ Value t95619 = get(q2_46434, NM(126), SITE(62013)); (num(t95619) / num(get(q2_46434, NM(135), SITE(62014)))); }))}) : (truthy(get(self, NM(15), SITE(62023))) ? listed({get(get(self, NM(601), SITE(62015)), NM(7), SITE(62016)), get(get(self, NM(601), SITE(62017)), NM(8), SITE(62018)), Value(({ double t95623 = (num(get(get(self, NM(601), SITE(62019)), NM(126), SITE(62020))) * 1.17); (t95623 * num(({ const Value t95622 = ({ Value t95621 = G.CLEAN_140; element(t95621, ({ const Value t95620[] = {get(get(self, NM(930), SITE(62021)), NM(110), SITE(62022))}; call(G.bodyOf_87, undefined, t95620, uint32_t(1)); })); }); truthy(t95622) ? t95622 : Value(1.0); }))); }))}) : null)); set(self, NM(939), t95624, SITE(62025)); t95624; });
(void)({ const Value t95625 = x_46431; invoke(t95625, NM(31), SITE(62026), nullptr, uint32_t(0)); });
if (truthy(get(q2_46434, NM(126), SITE(62027)))) {
{
(void)({ const Value t95626 = x_46431; invoke(t95626, NM(159), SITE(62028), nullptr, uint32_t(0)); });
(void)({ const Value t95627 = x_46431; ({ const Value t95628[] = {get(q2_46434, NM(235), SITE(62029)), get(q2_46434, NM(128), SITE(62030)), get(q2_46434, NM(126), SITE(62031)), Value(0.0), Value(G.TAU2_95)}; invoke(t95627, NM(175), SITE(62032), t95628, uint32_t(5)); }); });
(void)({ const Value t95629 = x_46431; invoke(t95629, NM(290), SITE(62033), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95630 = x_46431; ({ const Value t95631[] = {get(q2_46434, NM(7), SITE(62034)), get(q2_46434, NM(8), SITE(62035))}; invoke(t95630, NM(180), SITE(62036), t95631, uint32_t(2)); }); });
(void)({ const Value t95632 = x_46431; ({ const Value t95633[] = {get(q2_46434, NM(135), SITE(62037)), get(q2_46434, NM(135), SITE(62038))}; invoke(t95632, NM(155), SITE(62039), t95633, uint32_t(2)); }); });
(void)({ const Value t95634[] = {get(q2_46434, NM(135), SITE(62040)), i_46435}; call(f3_46433, undefined, t95634, uint32_t(2)); });
(void)({ const Value t95635 = x_46431; invoke(t95635, NM(38), SITE(62041), nullptr, uint32_t(0)); });
return undefined;
}
// function 6885
Value w6754(const Call& c) { (void)c;   const Value c2_46635 = c.fn->held_()[0];  Value i_46637 = c[0]; 
return ({ const Value t96158[] = {({ const Value t96159 = c2_46635; ({ const Value t96160[] = {i_46637, add(i_46637, Value(2.0))}; invoke(t96159, NM(211), SITE(62620), t96160, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(62619)), undefined, t96158, uint32_t(2)); });
}
// each 9793
Value w7058(const Call& c) { (void)c;     Value a2_48033 = c[0]; Value n3_48034 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48033))), (1.0 / num(n3_48034)))));
}
// function 10193
Value w7072(const Call& c) { (void)c;   const Value f3_48093 = c.fn->held_()[0];  Value i_48095 = c[0]; 
return ({ const Value t99236[] = {({ const Value t99237 = f3_48093; ({ const Value t99238[] = {i_48095, add(i_48095, Value(2.0))}; invoke(t99237, NM(211), SITE(65311), t99238, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65310)), undefined, t99236, uint32_t(2)); });
}
// bezierCurveTo 10946
Value w7092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48167 = c[0]; Value b_48168 = c[1]; Value d_48169 = c[2]; Value e_48170 = c[3]; Value x_48171 = c[4]; Value y_48172 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48171);
(void)(G.ay_422 = y_48172);
(void)({ const Value t99330[] = {Value((num(add(a2_48167, d_48169)) / 2.0)), Value((num(add(b_48168, e_48170)) / 2.0))}; call(G.see_417, undefined, t99330, uint32_t(2)); });
(void)({ const Value t99331[] = {x_48171, y_48172}; call(G.see_417, undefined, t99331, uint32_t(2)); });
(void)({ const Value t99332 = get(G.P2_404, NM(213), SITE(65374)); ({ const Value t99333[] = {self, a2_48167, b_48168, d_48169, e_48170, x_48171, y_48172}; invoke(t99332, NM(226), SITE(65375), t99333, uint32_t(7)); }); });
return undefined;
}
// wet 11329
Value w7132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48337 = c[0]; Value z_48338 = c[1]; 
if (((({ Value t99617 = get(self, NM(95), SITE(65646)); equal(t99617, ({ 0.0; undefined; })); }) || less(X_48337, get(self, NM(95), SITE(65647)), 0)) || less(X_48337, get(self, NM(96), SITE(65648)), 1))) {
(void)({ const Value t99618 = self; ({ const Value t99619[] = {X_48337, X_48337}; invoke(t99618, NM(74), SITE(65649), t99619, uint32_t(2)); }); });
}
for (Walk t99620(get(self, NM(183), SITE(65650))); t99620.next();) { Value b_48339 = t99620.now();
{
Value S37_48340 = ({ const Value t99621 = self; ({ const Value t99622[] = {b_48339, X_48337}; invoke(t99621, NM(347), SITE(65651), t99622, uint32_t(2)); }); });
if (truthy(({ const Value t99624 = ({ const Value t99623 = S37_48340; !truthy(t99623) ? t99623 : Value(less(z_48338, Value((num(get(b_48339, NM(197), SITE(65652))) * 0.93)), 1)); }); !truthy(t99624) ? t99624 : Value(less(z_48338, Value((num(element(S37_48340, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// blackfarm 11810
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value K_48502 = c[0]; Value i_48503 = c[1]; Value T4_48504 = c[2]; 
const Value t100048 = T4_48504; needObject(t100048); Value r_48505 = get(t100048, NM(126), SITE(65933)); double m3_48506 = (num(get(T4_48504, NM(235), SITE(65934))) * 1.05); double dir_48507 = (less(({ const Value t100049[] = {Value(1.0)}; call(r_48505, undefined, t100049, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_48508 = ({ const Value t100050[] = {K_48502, get(T4_48504, NM(83), SITE(65935)), add(get(T4_48504, NM(8), SITE(65936)), Value(1.0)), Value(m3_48506), get(T4_48504, NM(48), SITE(65937)), Value(dir_48507)}; call(G.pen_463, undefined, t100050, uint32_t(6)); }); Value wood4_48509 = ({ const Value t100051 = T4_48504; ({ const Value t100052[] = {({ Value t100054 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t100054, double(i32((num(({ const Value t100053[] = {Value(2.0)}; call(r_48505, undefined, t100053, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100051, NM(240), SITE(65938), t100052, uint32_t(1)); }); }); Value roof4_48510 = (less(get(K_48502, NM(332), SITE(65941)), Value(0.4), 1) ? ({ const Value t100055 = T4_48504; ({ const Value t100056[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100055, NM(240), SITE(65939), t100056, uint32_t(1)); }); }) : ({ const Value t100057 = T4_48504; ({ const Value t100058[] = {({ Value t100060 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t100060, double(i32((num(({ const Value t100059[] = {Value(3.0)}; call(r_48505, undefined, t100059, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t100057, NM(240), SITE(65940), t100058, uint32_t(1)); }); })); double w_48511 = 24.0; Value white2_48512 = ({ const Value t100061 = T4_48504; ({ const Value t100062[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t100061, NM(240), SITE(65942), t100062, uint32_t(1)); }); });
(void)({ const double t100063 = ((m3_48506 > 2.5) ? 1.0 : 0.8); set(get(K_48502, NM(128), SITE(65943)), NM(162), Value(t100063), SITE(65944)); t100063; });
(void)({ const Value t100064 = P14_48508; ({ const Value t100065[] = {Value(0.0), Value((-0.5)), Value(w_48511), Value(2.8), white2_48512}; invoke(t100064, NM(82), SITE(65945), t100065, uint32_t(5)); }); });
(void)({ const Value t100066 = P14_48508; ({ const Value t100067[] = {Value(0.0), Value(2.3), Value(w_48511), Value(5.4), wood4_48509}; invoke(t100066, NM(82), SITE(65946), t100067, uint32_t(5)); }); });
if ((m3_48506 > 1.4)) {
{
{ double f3_48513 = 0.0;
for (; (f3_48513 < 2.0); (f3_48513 = (f3_48513 + 1.0))) {
{ double e_48514 = 0.0;
for (; (e_48514 < 4.0); (e_48514 = (e_48514 + 1.0))) {
{ double q2_48515 = 0.0;
for (; (q2_48515 < 2.0); (q2_48515 = (q2_48515 + 1.0))) {
(void)({ const Value t100071 = P14_48508; ({ const Value t100072[] = {Value(({ double t100073 = (1.5 + (e_48514 * 3.1)); (t100073 + (q2_48515 * 1.05)); })), Value((3.0 + (f3_48513 * 2.6))), Value(0.85), Value(1.0), ({ const Value t100074[] = {K_48502, ({ const Value t100075[] = {get(i_48503, NM(106), SITE(65947)), Value(f3_48513), Value(e_48514)}; call(G.hash_224, undefined, t100075, uint32_t(3)); })}; call(G.pane_464, undefined, t100074, uint32_t(2)); }), Value((m3_48506 > 3.0))}; invoke(t100071, NM(82), SITE(65948), t100072, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t100076 = P14_48508; ({ const Value t100077[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t100078 = T4_48504; ({ const Value t100079[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t100078, NM(240), SITE(65949), t100079, uint32_t(1)); }); })}; invoke(t100076, NM(82), SITE(65950), t100077, uint32_t(5)); }); });
if ((less(get(K_48502, NM(332), SITE(65951)), Value(0.3), 0) && less(get(get(K_48502, NM(171), SITE(65952)), NM(263), SITE(65953)), Value(0.1), 1))) {
(void)({ const Value t100080 = P14_48508; ({ const Value t100081[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t100082 = T4_48504; ({ const Value t100083[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t100082, NM(240), SITE(65954), t100083, uint32_t(1)); }); }), Value(false)}; invoke(t100080, NM(82), SITE(65955), t100081, uint32_t(6)); }); });
}
{ double e_48516 = 0.0;
for (; (e_48516 < 4.0); (e_48516 = (e_48516 + 1.0))) {
(void)({ const Value t100085 = P14_48508; ({ const Value t100086[] = {Value((1.8 + (e_48516 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t100087[] = {K_48502, ({ const Value t100088[] = {get(i_48503, NM(106), SITE(65956)), Value(7.0), Value(e_48516)}; call(G.hash_224, undefined, t100088, uint32_t(3)); })}; call(G.pane_464, undefined, t100087, uint32_t(2)); }), Value(false)}; invoke(t100085, NM(82), SITE(65957), t100086, uint32_t(6)); }); });
} }
(void)({ const Value t100089 = P14_48508; ({ const Value t100090[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t100091 = T4_48504; ({ const Value t100092[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t100091, NM(240), SITE(65958), t100092, uint32_t(1)); }); })}; invoke(t100089, NM(82), SITE(65959), t100090, uint32_t(5)); }); });
}
}
(void)({ const Value t100093 = P14_48508; ({ const Value t100094[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_48511 - 4.0)), Value(13.6)}), listed({Value((w_48511 + 1.2)), Value(8.6)}), listed({Value((w_48511 + 3.0)), Value(3.4)}), listed({Value((w_48511 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof4_48510}; invoke(t100093, NM(245), SITE(65960), t100094, uint32_t(2)); }); });
if ((m3_48506 > 1.6)) {
(void)({ const Value t100095 = P14_48508; ({ const Value t100096[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_48511 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_48511 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_48511 - 1.8)), Value(11.6)})})}), ({ const Value t100097 = K_48502; ({ const Value t100098[] = {({ const Value t100099 = K_48502; ({ const Value t100100[] = {get(get(K_48502, NM(171), SITE(65961)), NM(78), SITE(65962)), G.BLACK4_461, Value(0.4)}; invoke(t100099, NM(234), SITE(65963), t100100, uint32_t(3)); }); }), Value(0.28)}; invoke(t100097, NM(233), SITE(65964), t100098, uint32_t(2)); }); }), Value(0.6)}; invoke(t100095, NM(246), SITE(65965), t100096, uint32_t(3)); }); });
}
(void)({ const Value t100101 = P14_48508; ({ const Value t100102[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t100103 = T4_48504; ({ const Value t100104[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t100103, NM(240), SITE(65966), t100104, uint32_t(1)); }); })}; invoke(t100101, NM(82), SITE(65967), t100102, uint32_t(5)); }); });
if (less(({ const Value t100105[] = {Value(5.0)}; call(r_48505, undefined, t100105, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t100106 = P14_48508; ({ const Value t100107[] = {Value((w_48511 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_48509}; invoke(t100106, NM(82), SITE(65968), t100107, uint32_t(5)); }); });
(void)({ const Value t100108 = P14_48508; ({ const Value t100109[] = {listed({listed({Value((w_48511 + 5.0)), Value(2.8)}), listed({Value((w_48511 + 8.5)), Value(5.4)}), listed({Value((w_48511 + 12.0)), Value(2.8)})}), roof4_48510}; invoke(t100108, NM(245), SITE(65969), t100109, uint32_t(2)); }); });
}
}
if (less(({ const Value t100110[] = {Value(6.0)}; call(r_48505, undefined, t100110, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_48517 = 0.0;
for (; (e_48517 < 3.0); (e_48517 = (e_48517 + 1.0))) {
(void)({ const Value t100112 = get(K_48502, NM(128), SITE(65970)); ({ const Value t100113[] = {({ const Value t100114 = P14_48508; ({ const Value t100115[] = {Value(((-7.0) + (e_48517 * 1.5)))}; invoke(t100114, NM(83), SITE(65971), t100115, uint32_t(1)); }); }), ({ const Value t100116 = P14_48508; ({ const Value t100117[] = {Value(1.1)}; invoke(t100116, NM(241), SITE(65972), t100117, uint32_t(1)); }); }), Value((m3_48506 * 1.3)), Value((m3_48506 * 1.1))}; invoke(t100112, NM(44), SITE(65973), t100113, uint32_t(4)); }); });
} }
}
return undefined;
}
// mirror2 11927
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48585 = c[0]; Value a2_48586 = c[1]; Value b_48587 = c[2]; Value y_48588 = c[3]; Value h4_48589 = c[4]; 
return ({ const Value t100332[] = {K_48585, Value(Jmin(num(a2_48586), num(b_48587))), Value(Jmax(num(a2_48586), num(b_48587))), y_48588, Value(Jmax(1.0, num(h4_48589))), Value(Jmax(1.0, (num(h4_48589) / 5.0)))}; call(G.mirrorPx_402, undefined, t100332, uint32_t(6)); });
}
// shape2 12524
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value X_48910 = c[0]; Value z_48911 = c[1]; Value base10_48912 = c[2]; Value k_48913 = c[3]; Value sd_48914 = c[4]; Value w_48915 = c[5]; 
Value B12_48916 = ({ const Value t101066[] = {w_48915, X_48910}; call(G.far2_475, undefined, t101066, uint32_t(2)); }); Value q2_48917 = ({ const Value t101067[] = {sd_48914, add(Value(1440.0), k_48913), Value((num(X_48910) / ((num(z_48911) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t101067, uint32_t(3)); }); double up6_48918 = Jmax(0.0, ((num(base10_48912) - G.LEVEL_508) - 5.0));
if (less(z_48911, Value(62.0), 0)) {
return Value((num(base10_48912) - 0.5));
}
if (less(z_48911, Value(80.0), 0)) {
return Value((up6_48918 + ({ double t101068 = (G.LEVEL_508 + 1.4); Jmax(t101068, (Jmin(num(base10_48912), (G.LEVEL_508 + 5.0)) - 2.2)); })));
}
if (less(z_48911, B12_48916, 0)) {
return Value(((up6_48918 + G.LEVEL_508) - 4.0));
}
if (less(z_48911, Value(1000.0), 0)) {
return Value(({ double t101069 = ((up6_48918 + G.LEVEL_508) + 4.0); (t101069 + (0.4 * num(q2_48917))); }));
}
return Value(({ double t101073 = ({ double t101072 = ((up6_48918 + G.LEVEL_508) + 7.0); (t101072 + ({ double t101071 = (less(z_48911, Value(3000.0), 1) ? 34.0 : 7.0); (t101071 * num(add(Value(0.5), ({ const Value t101070[] = {sd_48914, add(Value(1441.0), k_48913), Value((num(X_48910) / ((num(z_48911) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t101070, uint32_t(3)); })))); })); }); (t101073 + (2.0 * num(q2_48917))); }));
}
// function 12626
Value w7237(const Call& c) { (void)c;   const double k_48950 = num(c.fn->held_()[0]);  Value e_48956 = c[0]; 
return Value((num(e_48956) * Jmin(1.1, (0.3 + (0.72 * k_48950)))));
}
// oldfront 12718
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value K_48960 = c[0]; Value l_48961 = c[1]; Value T4_48962 = c[2]; 
Value p_48963 = element(l_48961, 0.0); Value P14_48964 = f126(K_48960, made(SHAPE(33), {get(p_48963, NM(7), SITE(66638)), get(p_48963, NM(8), SITE(66639)), get(T4_48962, NM(235), SITE(66640)), ({ const Value t101212[] = {K_48960, get(T4_48962, NM(108), SITE(66641))}; call(G.matAt_511, undefined, t101212, uint32_t(2)); }), get(T4_48962, NM(239), SITE(66642)), get(T4_48962, NM(126), SITE(66643))}), undefined); double G16_48965 = 58.0;
double a2_48966 = 0.0; Box* e_48967 = box(Value(0.0));
if (less(({ const Value t101213 = T4_48962; ({ const Value t101214[] = {Value(3.0)}; invoke(t101213, NM(126), SITE(66644), t101214, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101215 = P14_48964; ({ const Value t101216[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101215, NM(261), SITE(66645), t101216, uint32_t(5)); }); });
(void)({ const Value t101217 = P14_48964; ({ const Value t101218[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101217, NM(261), SITE(66646), t101218, uint32_t(5)); }); });
(void)({ const Value t101219 = P14_48964; ({ const Value t101220[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101219, NM(261), SITE(66647), t101220, uint32_t(5)); }); });
(void)({ const Value t101221 = P14_48964; ({ const Value t101222[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101221, NM(261), SITE(66648), t101222, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_48966 < (G16_48965 - 6.0))) {
{
double w_48969 = ({ double t101223 = (G16_48965 - a2_48966); Jmin(t101223, (5.6 + (3.0 * num(f7241(1.0, T4_48962, e_48967))))); });
if (less(f7241(5.0, T4_48962, e_48967), Value(0.13), 0)) {
{
(void)({ double t101225 = a2_48966; double t101226 = Jmin((G16_48965 - a2_48966), 14.0); double t101227 = (15.0 + (4.0 * num(f7241(2.0, T4_48962, e_48967)))); double t101228 = double(i32(num(({ double t101224 = (num(get(T4_48962, NM(236), SITE(66649))) * 9.0); add(Value(t101224), e_48967->v); }))) & i32(1023.0)); f226(P14_48964, t101225, t101226, t101227, t101228, get(T4_48962, NM(235), SITE(66650)), undefined); });
(void)(a2_48966 = ({ double t101229 = a2_48966; (t101229 + Jmin((G16_48965 - a2_48966), 14.0)); }));
}
} else {
{
(void)({ double t101232 = a2_48966; double t101233 = (13.0 + (5.5 * num(f7241(2.0, T4_48962, e_48967)))); Value t101234 = ({ Value t101230 = G.TINTS_519; element(t101230, double(i32((num(f7241(3.0, T4_48962, e_48967)) * 9.0)) | i32(0.0))); }); double t101235 = double(i32(num(({ double t101231 = (num(get(T4_48962, NM(236), SITE(66651))) * 13.0); add(Value(t101231), e_48967->v); }))) & i32(4095.0)); f224(P14_48964, t101232, w_48969, t101233, t101234, t101235, get(T4_48962, NM(235), SITE(66652))); });
(void)(a2_48966 = (a2_48966 + w_48969));
}
}
(e_48967->v = Value((num(e_48967->v) + 1.0)));
}
}
(void)({ const Value t101236 = P14_48964; ({ const Value t101237[] = {Value((-1.0)), Value((-6.0)), Value((G16_48965 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101236, NM(82), SITE(66653), t101237, uint32_t(5)); }); });
(void)({ const Value t101238 = P14_48964; ({ const Value t101239[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_392, Value(0.2)}; invoke(t101238, NM(259), SITE(66654), t101239, uint32_t(5)); }); });
{ double q2_48971 = 0.0;
for (; (q2_48971 < 6.0); (q2_48971 = (q2_48971 + 1.0))) {
(void)({ const Value t101241 = P14_48964; ({ const Value t101242[] = {Value((3.0 + (q2_48971 * 10.0))), Value(2.6), Value(1.6), G.WARM4_392, Value(0.9), Value((0.2 + (0.1 * q2_48971)))}; invoke(t101241, NM(257), SITE(66655), t101242, uint32_t(6)); }); });
} }
return undefined;
}
// h4 12760
Value f7243(double q3_48984, Value T4_48974, Box* e_48979) { Globals& G = *now_; 
return ({ const Value t101267[] = {get(T4_48974, NM(236), SITE(66678)), e_48979->v, Value((q3_48984 + 80.0))}; call(G.hash_224, undefined, t101267, uint32_t(3)); });
}
// function 13719
Value w7325(const Call& c) { (void)c;     Value p_49497 = c[0]; 
return element(p_49497, 0.0);
}
// boxship 15396
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value K_50204 = c[0]; Value i_50205 = c[1]; Value T4_50206 = c[2]; 
Value A3_50207 = ({ const Value t104805[] = {K_50204, i_50205, T4_50206, Value(4.2), Value(2400.0)}; call(G.afloat_574, undefined, t104805, uint32_t(5)); });
if ((!truthy(A3_50207) || ({ double t104807 = std::fabs((({ Value t104806 = get(A3_50207, NM(83), SITE(69207)); (num(t104806) - num(get(get(K_50204, NM(82), SITE(69208)), NM(7), SITE(69209)))); }) - 200.0)); (t104807 > (1100.0 + (240.0 * num(get(A3_50207, NM(235), SITE(69210)))))); }))) {
return undefined;
}
Value P14_50208 = ({ Value t104808 = get(A3_50207, NM(830), SITE(69211)); f126(K_50204, t104808, made(SHAPE(183), {get(A3_50207, NM(114), SITE(69212))})); }); double len2_50209 = 366.0; Value col_50210 = ({ Value t104811 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104811, double(i32((num(({ const Value t104809 = T4_50206; ({ const Value t104810[] = {Value(4.0)}; invoke(t104809, NM(126), SITE(69213), t104810, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50211 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104812[] = {P14_50208, Value(len2_50209), Value(17.0), col_50210, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_572, undefined, t104812, uint32_t(5)); });
(void)({ const Value t104813[] = {K_50204, P14_50208, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_573, undefined, t104813, uint32_t(5)); });
{ double e_50212 = 0.0;
for (; (e_50212 < 21.0); (e_50212 = (e_50212 + 1.0))) {
{
double a2_50213 = ((-168.0) + (e_50212 * 15.4));
if (((e_50212 == 4.0) || (e_50212 == 14.0))) {
{
(void)({ const Value t104815 = P14_50208; ({ const Value t104816[] = {Value(a2_50213), Value(17.0), Value(13.0), Value(((e_50212 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104815, NM(82), SITE(69214), t104816, uint32_t(5)); }); });
if ((e_50212 == 14.0)) {
{
(void)({ const Value t104817 = P14_50208; ({ const Value t104818[] = {Value((a2_50213 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104817, NM(82), SITE(69215), t104818, uint32_t(5)); }); });
(void)({ const Value t104819 = P14_50208; ({ const Value t104820[] = {Value((a2_50213 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50205, NM(106), SITE(69216))}; invoke(t104819, NM(254), SITE(69217), t104820, uint32_t(9)); }); });
(void)({ const Value t104821 = P14_50208; ({ const Value t104822[] = {Value((a2_50213 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50205, NM(106), SITE(69218)), Value(1.0))}; invoke(t104821, NM(254), SITE(69219), t104822, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50214 = (5.0 + double(i32((num(({ const Value t104823 = T4_50206; ({ const Value t104824[] = {Value(5.0), Value(e_50212)}; invoke(t104823, NM(126), SITE(69220), t104824, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50215 = 0.0;
for (; (q2_50215 < hh_50214); (q2_50215 = (q2_50215 + 1.0))) {
(void)({ const Value t104826 = P14_50208; ({ const Value t104827[] = {Value(a2_50213), Value((17.4 + (q2_50215 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50211, double(i32((num(({ const Value t104828 = T4_50206; ({ const Value t104829[] = {Value(6.0), Value(({ double t104830 = (e_50212 * 11.0); (t104830 + q2_50215); }))}; invoke(t104828, NM(126), SITE(69221), t104829, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50207, NM(235), SITE(69222)), Value(1.6), 1))}; invoke(t104826, NM(82), SITE(69223), t104827, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104831 = P14_50208; ({ const Value t104832[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_391, Value(0.9)}; invoke(t104831, NM(257), SITE(69224), t104832, uint32_t(5)); }); });
(void)({ const Value t104833 = P14_50208; ({ const Value t104834[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_391, Value(0.9)}; invoke(t104833, NM(257), SITE(69225), t104834, uint32_t(5)); }); });
(void)({ const Value t104835[] = {K_50204, P14_50208, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_403, undefined, t104835, uint32_t(5)); });
for (Walk t104836(listed({Value(212.0), Value((-205.0))})); t104836.next();) { Value d_50216 = t104836.now();
{
(void)({ const Value t104837 = P14_50208; ({ const Value t104838[] = {listed({listed({Value((num(d_50216) - 14.0)), Value(0.0)}), listed({Value((num(d_50216) - 14.0)), Value(3.0)}), listed({add(d_50216, Value(9.0)), Value(3.0)}), listed({add(d_50216, Value(14.0)), Value(4.4)}), listed({add(d_50216, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104837, NM(245), SITE(69226), t104838, uint32_t(2)); }); });
(void)({ const Value t104839 = P14_50208; ({ const Value t104840[] = {Value((num(d_50216) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104839, NM(82), SITE(69227), t104840, uint32_t(5)); }); });
(void)({ const Value t104841 = P14_50208; ({ const Value t104842[] = {add(d_50216, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104841, NM(82), SITE(69228), t104842, uint32_t(5)); }); });
(void)({ const Value t104843 = P14_50208; ({ const Value t104844[] = {listed({listed({listed({Value((num(d_50216) - 2.0)), Value(3.0)}), listed({Value((num(d_50216) - 2.0)), Value(12.0)})})}), get(P14_50208, NM(239), SITE(69229)), Value(0.8)}; invoke(t104843, NM(246), SITE(69230), t104844, uint32_t(3)); }); });
}
}
(void)({ const Value t104845 = P14_50208; ({ const Value t104846[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50208, NM(239), SITE(69231)), Value(0.7)}; invoke(t104845, NM(246), SITE(69232), t104846, uint32_t(3)); }); });
return undefined;
}
// rhine 16470
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value X_50840 = c[0]; Value z_50841 = c[1]; Value base10_50842 = c[2]; Value k_50843 = c[3]; Value sd_50844 = c[4]; Value w_50845 = c[5]; 
Value V3_50846 = get(G.LEVEL2_584, NM(2667), SITE(70369)); Value B12_50847 = ({ const Value t106809[] = {w_50845, X_50840}; call(G.far2_475, undefined, t106809, uint32_t(2)); }); Value R3_50848 = ({ const Value t106810[] = {sd_50844, add(Value(1430.0), k_50843), Value((num(X_50840) / ((num(z_50841) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106810, uint32_t(3)); }); Value q2_50849 = ({ const Value t106811[] = {sd_50844, add(Value(1440.0), k_50843), Value((num(X_50840) / ((num(z_50841) * 0.2) + 80.0)))}; call(G.noise_225, undefined, t106811, uint32_t(3)); });
if (less(z_50841, Value(62.0), 0)) {
return Value(({ double t106813 = ({ Value t106812 = add(V3_50846, Value(2.0)); Jmax(num(t106812), (num(base10_50842) - 6.5)); }); (t106813 + (0.5 * num(q2_50849))); }));
}
if (less(z_50841, Value(80.0), 0)) {
return ({ Value t106814 = add(V3_50846, Value(2.0)); add(t106814, Value((0.5 * num(q2_50849)))); });
}
if ((less(z_50841, Value(262.0), 0) && less(z_50841, B12_50847, 0))) {
return Value((num(V3_50846) - 4.0));
}
if (less(z_50841, Value(400.0), 0)) {
return ({ Value t106815 = add(V3_50846, Value(4.0)); add(t106815, Value((1.5 * num(q2_50849)))); });
}
if (less(z_50841, Value(700.0), 0)) {
return ({ Value t106816 = add(V3_50846, Value(9.0)); add(t106816, Value((2.0 * num(q2_50849)))); });
}
Value hill2_50850 = ({ const Value t106817[] = {sd_50844, Value(1462.0), Value((num(X_50840) / 1500.0))}; call(G.noise_225, undefined, t106817, uint32_t(3)); });
if (less(z_50841, Value(1200.0), 0)) {
return ({ Value t106819 = ({ Value t106818 = add(V3_50846, Value(118.0)); add(t106818, Value((46.0 * num(add(R3_50848, Value((num(hill2_50850) * 0.6))))))); }); add(t106819, Value((14.0 * num(q2_50849)))); });
}
if (less(z_50841, Value(2400.0), 0)) {
return ({ Value t106821 = ({ Value t106820 = add(V3_50846, Value(206.0)); add(t106820, Value((34.0 * num(R3_50848)))); }); add(t106821, Value((9.0 * num(q2_50849)))); });
}
return ({ Value t106823 = ({ Value t106822 = add(V3_50846, Value(300.0)); add(t106822, Value((40.0 * num(R3_50848)))); }); add(t106823, Value((9.0 * num(q2_50849)))); });
}
// hopharvest 18036
Value w7616(const Call& c) { Globals& G = *now_; (void)c;     Value K_51454 = c[0]; Value q2_51455 = c[1]; Value T4_51456 = c[2]; 
Value doy_51457 = ({ const Value t108099[] = {K_51454}; call(G.doyOf_400, undefined, t108099, uint32_t(1)); }); Value P14_51458 = f126(K_51454, T4_51456, undefined); bool on13_51459 = (less(doy_51457, Value(236.0), 1) && less(doy_51457, Value(264.0), 0));
if ((on13_51459 && less(get(get(K_51454, NM(171), SITE(71222)), NM(352), SITE(71223)), Value((-2.0)), 1))) {
{
(void)({ const Value t108100 = K_51454; ({ const Value t108101[] = {made(SHAPE(1262), {TX(1798), get(q2_51455, NM(77), SITE(71224)), Value(1.0), Value(0.0), Value(4.2), TX(6607), Value(0.0), Value(1.0)}), get(q2_51455, NM(108), SITE(71225)), get(T4_51456, NM(1434), SITE(71226))}; invoke(t108100, NM(1475), SITE(71227), t108101, uint32_t(3)); }); });
(void)({ const Value t108102 = P14_51458; ({ const Value t108103[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108102, NM(82), SITE(71228), t108103, uint32_t(5)); }); });
for (Walk t108104(listed({Value((-7.6)), Value((-4.0))})); t108104.next();) { Value a2_51460 = t108104.now();
(void)({ const Value t108105 = P14_51458; ({ const Value t108106[] = {a2_51460, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108105, NM(231), SITE(71229), t108106, uint32_t(4)); }); });
}
(void)({ const Value t108107 = P14_51458; ({ const Value t108108[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108107, NM(245), SITE(71230), t108108, uint32_t(2)); }); });
(void)({ const Value t108109[] = {K_51454, q2_51455, Value((-9.6)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6592)})}; call(G.one2_642, undefined, t108109, uint32_t(4)); });
(void)({ const Value t108110[] = {K_51454, q2_51455, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_642, undefined, t108110, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108111 = P14_51458; ({ const Value t108112[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108111, NM(82), SITE(71231), t108112, uint32_t(5)); }); });
{ double e_51461 = 0.0;
for (; (e_51461 < 3.0); (e_51461 = (e_51461 + 1.0))) {
(void)({ const Value t108114 = P14_51458; ({ const Value t108115[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51461 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51461 * 0.3)))})})}), get(P14_51458, NM(239), SITE(71232)), Value(0.7)}; invoke(t108114, NM(246), SITE(71233), t108115, uint32_t(3)); }); });
} }
(void)({ const Value t108116 = P14_51458; ({ const Value t108117[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108116, NM(246), SITE(71234), t108117, uint32_t(3)); }); });
}
}
return undefined;
}
// species 18745
Value w7674(const Call& c) { (void)c;     Value r_51809 = c[0]; 
return (less(r_51809, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51809, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// drive 21187
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value o_52062 = c[0]; 
return Value(({ double t109654 = ({ double t109652 = ({ double t109650 = (num(get(o_52062, NM(594), SITE(72286))) / 5.0); Jmax(t109650, G.CRAWL_765); }); Jmin(t109652, ({ Value t109651 = get(o_52062, NM(594), SITE(72287)); (num(t109651) / Jmax(0.8, num(get(o_52062, NM(167), SITE(72288))))); })); }); (t109654 * (1.0 - Jpow(({ Value t109653 = get(o_52062, NM(167), SITE(72289)); (num(t109653) / num(get(o_52062, NM(13), SITE(72290)))); }), 3.0))); }));
}
// oncoming 21806
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52400 = c[0]; Value v_52401 = c[1]; Value st4_52402 = c[2]; 
if (truthy(({ const Value t110585 = self; ({ const Value t110586[] = {s2_52400}; invoke(t110585, NM(1593), SITE(73302), t110586, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52403 = get(self, NM(830), SITE(73303)); Value l_52404 = get(T4_52403, NM(183), SITE(73304)); double dv2_52405 = (5.0 + (3.0 * num(({ const Value t110587 = self; invoke(t110587, NM(1269), SITE(73305), nullptr, uint32_t(0)); })))); Value P14_52406 = ({ const Value t110588 = get(T4_52403, NM(80), SITE(73306)); ({ const Value t110589[] = {add(s2_52400, Value(200.0))}; invoke(t110588, NM(53), SITE(73307), t110589, uint32_t(1)); }); }); double top2_52407 = (truthy(get(P14_52406, NM(468), SITE(73311))) ? ({ double t110590 = (num(get(P14_52406, NM(468), SITE(73308))) / 3.6); (t110590 * num(element(get(get(T4_52403, NM(830), SITE(73309)), NM(479), SITE(73310)), 0.0))); }) : 99.0); double u_52408 = Jmin((top2_52407 - dv2_52405), (num(({ const Value t110591 = T4_52403; ({ const Value t110592[] = {P14_52406}; invoke(t110591, NM(1943), SITE(73312), t110592, uint32_t(1)); }); })) * 0.8)); double tm_52409 = Jmax(3.4, ({ double t110593 = (G.FAR_775 + 25.0); (t110593 / num(add(v_52401, Value(u_52408)))); })); Value x_52410 = add(add(s2_52400, Value((tm_52409 * num(add(v_52401, Value(u_52408)))))), Value(6.0));
if ((((u_52408 < 11.0) || !truthy(({ const Value t110594 = self; ({ const Value t110595[] = {s2_52400, add(add(x_52410, Value((dv2_52405 * tm_52409))), Value(60.0)), get(P14_52406, NM(468), SITE(73313))}; invoke(t110594, NM(1544), SITE(73314), t110595, uint32_t(3)); }); }))) || !truthy(({ const Value t110596 = self; ({ const Value t110597[] = {s2_52400, add(add(x_52410, Value((dv2_52405 * tm_52409))), Value(60.0))}; invoke(t110596, NM(2740), SITE(73315), t110597, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110598(listed({Value(60.0), Value(200.0), Value(400.0)})); t110598.next();) { Value a3_52414 = t110598.now();
{
Value p_52415 = ({ const Value t110599 = get(T4_52403, NM(80), SITE(73316)); ({ const Value t110600[] = {add(s2_52400, a3_52414)}; invoke(t110599, NM(53), SITE(73317), t110600, uint32_t(1)); }); });
if (truthy(({ const Value t110604 = ({ const Value t110603 = ({ const Value t110602 = ({ const bool t110601 = less(get(p_52415, NM(481), SITE(73318)), Value((1.0 / 380.0)), 1); t110601 ? Value(t110601) : get(p_52415, NM(453), SITE(73319)); }); truthy(t110602) ? t110602 : get(p_52415, NM(99), SITE(73320)); }); truthy(t110603) ? t110603 : Value(less(get(p_52415, NM(115), SITE(73321)), Value(1.0), 1)); }); truthy(t110604) ? t110604 : Value(less(get(p_52415, NM(1856), SITE(73322)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110611 = ({ const Value t110605 = l_52404; ({ const Value t110606[] = {Value(function(w7838, "", 1, {s2_52400, x_52410}, 2))}; invoke(t110605, NM(55), SITE(73323), t110606, uint32_t(1)); }); }); truthy(t110611) ? t110611 : ({ const Value t110609 = ({ const Value t110607 = get(T4_52403, NM(4), SITE(73324)); ({ const Value t110608[] = {s2_52400, add(x_52410, Value(60.0))}; invoke(t110607, NM(74), SITE(73325), t110608, uint32_t(2)); }); }); ({ const Value t110610[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t110609, NM(55), SITE(73326), t110610, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52411 = Value(function(w7840, "calm2", 1, {Value(u_52408), Value(dv2_52405)}, 2)); Value a2_52412 = ({ const Value t110612 = T4_52403; ({ const Value t110613[] = {x_52410, Value((-1.0)), ({ const Value t110614 = get(T4_52403, NM(4), SITE(73327)); ({ const Value t110615[] = {x_52410, Value(0.0)}; invoke(t110614, NM(53), SITE(73328), t110615, uint32_t(2)); }); }), Value(0.0), get(st4_52402, NM(1393), SITE(73329)), null, calm2_52411}; invoke(t110612, NM(232), SITE(73330), t110613, uint32_t(7)); }); });
if (!truthy(a2_52412)) {
return undefined;
}
if (truthy(({ const Value t110616 = regex(TX(6666), ""); ({ const Value t110617[] = {get(a2_52412, NM(135), SITE(73331))}; invoke(t110616, NM(210), SITE(73332), t110617, uint32_t(1)); }); }))) {
{
(void)({ const Value t110618 = l_52404; ({ const Value t110619[] = {({ const Value t110620 = l_52404; ({ const Value t110621[] = {a2_52412}; invoke(t110620, NM(357), SITE(73333), t110621, uint32_t(1)); }); }), Value(1.0)}; invoke(t110618, NM(318), SITE(73334), t110619, uint32_t(2)); }); });
return undefined;
}
}
Value b_52413 = ({ const Value t110622 = T4_52403; ({ const Value t110623[] = {add(x_52410, Value((dv2_52405 * tm_52409))), Value((-1.0)), ({ const Value t110624 = get(T4_52403, NM(4), SITE(73335)); ({ const Value t110625[] = {x_52410, Value(0.0)}; invoke(t110624, NM(53), SITE(73336), t110625, uint32_t(2)); }); }), Value(0.0), get(st4_52402, NM(1393), SITE(73337)), null, calm2_52411}; invoke(t110622, NM(232), SITE(73338), t110623, uint32_t(7)); }); });
if (truthy(({ const bool t110626 = !truthy(b_52413); t110626 ? Value(t110626) : get(b_52413, NM(593), SITE(73339)); }))) {
{
for (Walk t110627(listed({a2_52412, b_52413})); t110627.next();) { Value o_52419 = t110627.now();
if (truthy(o_52419)) {
(void)({ const Value t110628 = l_52404; ({ const Value t110629[] = {({ const Value t110630 = l_52404; ({ const Value t110631[] = {o_52419}; invoke(t110630, NM(357), SITE(73340), t110631, uint32_t(1)); }); }), Value(1.0)}; invoke(t110628, NM(318), SITE(73341), t110629, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110632 = u_52408; set(a2_52412, NM(167), Value(t110632), SITE(73342)); t110632; });
(void)({ const double t110633 = (u_52408 + dv2_52405); set(b_52413, NM(167), Value(t110633), SITE(73343)); t110633; });
(void)({ const double t110634 = 1.0; set(b_52413, NM(519), Value(t110634), SITE(73344)); t110634; });
(void)({ const double t110635 = (1.0 - num(get(get(b_52413, NM(554), SITE(73345)), NM(235), SITE(73346)))); set(b_52413, NM(53), Value(t110635), SITE(73347)); t110635; });
(void)({ const double t110636 = 1.0; set(b_52413, NM(2737), Value(t110636), SITE(73348)); t110636; });
(void)({ const Value t110637 = made(SHAPE(1329), {a2_52412, b_52413, Value(dv2_52405), null, add(get(T4_52403, NM(123), SITE(73349)), Value(tm_52409)), Value(u_52408), Value((top2_52407 - dv2_52405))}); set(self, NM(1146), t110637, SITE(73350)); t110637; });
({ const Value t110638 = get(self, NM(2277), SITE(73351)); const Value t110640 = get(t110638, NM(92), SITE(73352)); const double t110641 = (num(t110640) + 1.0); set(t110638, NM(92), Value(t110641), SITE(73353)); t110641; });
(void)({ const Value t110644 = ({ const Value t110642 = self; ({ const Value t110643[] = {st4_52402, Value(2.2)}; invoke(t110642, NM(304), SITE(73354), t110643, uint32_t(2)); }); }); set(self, NM(1430), t110644, SITE(73355)); t110644; });
return undefined;
}
// constructor 22015
Value w7854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52499 = c[0]; 
(void)({ const Value t110839 = T4_52499; set(self, NM(830), t110839, SITE(73577)); t110839; });
(void)({ const Value t110840 = Value(array()); set(self, NM(183), t110840, SITE(73578)); t110840; });
(void)({ const Value t110841 = listed({Value(0.0), Value(0.0)}); set(self, NM(2746), t110841, SITE(73579)); t110841; });
(void)({ const double t110842 = 0.0; set(self, NM(533), Value(t110842), SITE(73580)); t110842; });
return self;
}
// constructor 22162
Value w7864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52535 = c[0]; 
(void)({ const Value t110958 = T4_52535; set(self, NM(830), t110958, SITE(73694)); t110958; });
(void)({ const double t110959 = 0.0; set(self, NM(2277), Value(t110959), SITE(73695)); t110959; });
(void)({ const double t110960 = 0.0; set(self, NM(2750), Value(t110960), SITE(73696)); t110960; });
(void)({ const Value t110961 = null; set(self, NM(1702), t110961, SITE(73697)); t110961; });
(void)({ const double t110962 = 0.0; set(self, NM(2700), Value(t110962), SITE(73698)); t110962; });
(void)({ const double t110963 = 0.0; set(self, NM(871), Value(t110963), SITE(73699)); t110963; });
return self;
}
// wai 24978
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114671[] = {t_53803, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114671, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114672[] = {t_53803, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114672, uint32_t(4)); }))))});
}
// weld 25031
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value t_53842 = c[0]; 
return made(SHAPE(1374), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114739[] = {Value((num(t_53842) * 21.0))}; call(G.sin2_844, undefined, t114739, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// sunbathe 25045
Value w8162(const Call& c) { (void)c;     Value t_53852 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// slope 29328
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54360 = c[0]; Value u_54361 = c[1]; 
return Value(std::atan(({ Value t115682 = ({ const Value t115680[] = {add(d_54360, Value(0.5)), u_54361}; call(G.lat_1005, undefined, t115680, uint32_t(2)); }); (num(t115682) - num(({ const Value t115681[] = {Value((num(d_54360) - 0.5)), u_54361}; call(G.lat_1005, undefined, t115681, uint32_t(2)); }))); })));
}
// flat 30329
Value w8346(const Call& c) { (void)c;     Value h4_54550 = c[0]; Value th2_54551 = c[1]; Value t116293 = c[2]; if (t116293.undef()) t116293 = Value(17.0); Value w_54552 = t116293; 
return Value(function(w8347, "", 5, {w_54552, th2_54551}, 2));
}
// function 31319
Value w8434(const Call& c) { (void)c;     Value q2_54908 = c[0]; 
return Value(!truthy(get(q2_54908, NM(860), SITE(79991))));
}
// door 32568
Value w8451(const Call& c) { (void)c;     Value S37_54949 = c[0]; 
return ({ const Value t117886 = get(get(S37_54949, NM(929), SITE(80114)), NM(861), SITE(80115)); !t117886.none() ? t117886 : get(S37_54949, NM(7), SITE(80116)); });
}
// function 33906
Value w8463(const Call& c) { (void)c;   const Value S37_54965 = c.fn->held_()[0]; const Value eat_54972 = c.fn->held_()[1];  Value a2_54981 = c[0]; 
const Value t118037 = listOf((truthy(({ const Value t118035 = S37_54965; ({ const Value t118036[] = {Value(0.32)}; invoke(t118035, NM(221), SITE(80223), t118036, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118033 = S37_54965; ({ const Value t118034[] = {Value(0.15)}; invoke(t118033, NM(221), SITE(80222), t118034, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118031 = S37_54965; ({ const Value t118032[] = {eat_54972}; invoke(t118031, NM(919), SITE(80221), t118032, uint32_t(1)); }); })))); Value p_54982 = element(t118037, 0.0); Value h4_54983 = element(t118037, 1.0); Value c2_54984 = element(t118037, 2.0);
return ({ const Value t118038 = a2_54981; ({ const Value t118039[] = {p_54982, ({ const Value t118040 = S37_54965; ({ const Value t118041[] = {Value(4.0), Value(9.0)}; invoke(t118040, NM(115), SITE(80224), t118041, uint32_t(2)); }); }), made(SHAPE(107), {h4_54983, c2_54984})}; invoke(t118038, NM(922), SITE(80225), t118039, uint32_t(3)); }); });
}
// function 35319
static Sleeper g8479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55017 = c[0]; 
Value a2_55018 = ({ const Value t118113 = S37_55017; ({ const Value t118114[] = {TX(684), TX(687)}; invoke(t118113, NM(920), SITE(80287), t118114, uint32_t(2)); }); });
(void)({ const Value t118115 = TX(623); set(a2_55018, NM(57), t118115, SITE(80288)); t118115; });
(void)(co_await Each{({ const Value t118116 = a2_55018; ({ const Value t118117[] = {get(S37_55017, NM(7), SITE(80289)), get(S37_55017, NM(108), SITE(80290))}; invoke(t118116, NM(918), SITE(80291), t118117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118118 = a2_55018; ({ const Value t118119[] = {TX(674), ({ const Value t118120 = S37_55017; ({ const Value t118121[] = {Value(14.0), Value(40.0)}; invoke(t118120, NM(115), SITE(80292), t118121, uint32_t(2)); }); })}; invoke(t118118, NM(922), SITE(80293), t118119, uint32_t(2)); }); })});
if (truthy(({ const Value t118122 = S37_55017; ({ const Value t118123[] = {Value(0.4)}; invoke(t118122, NM(221), SITE(80294), t118123, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118124[] = {S37_55017, a2_55018, Value(8.0)}; call(G.idle_6072, undefined, t118124, uint32_t(3)); })});
}
(void)({ const Value t118125 = ({ 0.0; undefined; }); set(a2_55018, NM(57), t118125, SITE(80295)); t118125; });
if (truthy(({ const Value t118126 = S37_55017; ({ const Value t118127[] = {Value(0.5)}; invoke(t118126, NM(221), SITE(80296), t118127, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118128 = a2_55018; invoke(t118128, NM(447), SITE(80297), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118129 = a2_55018; invoke(t118129, NM(924), SITE(80298), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36010
static Sleeper g8534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55186 = c[0]; 
Value L3_55187 = get(get(S37_55186, NM(939), SITE(81253)), NM(78), SITE(81254)); Value k_55188 = (equal(L3_55187, TX(33)) ? TX(997) : (equal(L3_55187, TX(53)) ? TX(871) : (equal(L3_55187, TX(70)) ? TX(1028) : (truthy(({ const Value t119471 = S37_55186; ({ const Value t119472[] = {Value(0.5)}; invoke(t119471, NM(221), SITE(81255), t119472, uint32_t(1)); }); })) ? TX(6740) : TX(6741))))); bool walks2_55189 = equal(k_55188, TX(1028)); Value n3_55190 = ({ const Value t119473 = S37_55186; ({ const Value t119474[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119473, NM(919), SITE(81256), t119474, uint32_t(3)); }); }); Value l_55191 = Value(array()); Value c2_55192 = ({ const Value t119475 = S37_55186; ({ const Value t119476[] = {TX(694), get(S37_55186, NM(7), SITE(81257)), get(S37_55186, NM(108), SITE(81258)), Value(30.0)}; invoke(t119475, NM(933), SITE(81259), t119476, uint32_t(4)); }); }); Value side7_55193 = ({ const Value t119477 = S37_55186; ({ const Value t119478[] = {Value((-1.0)), Value(1.0)}; invoke(t119477, NM(919), SITE(81260), t119478, uint32_t(2)); }); });
(void)({ c2_55192; undefined; });
{ double i_55197 = 0.0;
for (; less(Value(i_55197), n3_55190, 0); (i_55197 = (i_55197 + 1.0))) {
(void)({ const Value t119480 = l_55191; ({ const Value t119481[] = {({ const Value t119482 = S37_55186; ({ const Value t119483[] = {k_55188, null, made(SHAPE(1436), {(walks2_55189 ? (less(side7_55193, Value(0.0), 1) ? Value(({ double t119484 = (num(element(get(S37_55186, NM(322), SITE(81261)), 0.0)) - 1.0); (t119484 - (i_55197 * 0.6)); })) : ({ Value t119485 = add(element(get(S37_55186, NM(322), SITE(81262)), 1.0), Value(1.0)); add(t119485, Value((i_55197 * 0.6))); })) : Value(({ Value t119486 = get(S37_55186, NM(7), SITE(81263)); (num(t119486) - (num(side7_55193) * (9.0 + (i_55197 * 1.3)))); }))), ({ Value t119489 = get(S37_55186, NM(108), SITE(81264)); add(t119489, ({ const Value t119487 = S37_55186; ({ const Value t119488[] = {Value((-0.3)), Value(0.3)}; invoke(t119487, NM(115), SITE(81265), t119488, uint32_t(2)); }); })); }), (walks2_55189 ? Value(0.0) : ({ const Value t119490 = S37_55186; ({ const Value t119491[] = {Value(4.0), Value(6.0)}; invoke(t119490, NM(115), SITE(81266), t119491, uint32_t(2)); }); })), (equal(k_55188, TX(6741)) ? ({ const Value t119492 = S37_55186; ({ const Value t119493[] = {Value(1.15), Value(1.3)}; invoke(t119492, NM(115), SITE(81267), t119493, uint32_t(2)); }); }) : Value(1.0)), side7_55193})}; invoke(t119482, NM(921), SITE(81268), t119483, uint32_t(3)); }); })}; invoke(t119480, NM(2), SITE(81269), t119481, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119494 = S37_55186; ({ Arr* t119495 = array(1); spread(t119495, ({ const Value t119496 = l_55191; ({ const Value t119497[] = {Value(function(w8535, "", 2, {S37_55186, n3_55190, Value(walks2_55189)}, 2))}; invoke(t119496, NM(16), SITE(81270), t119497, uint32_t(1)); }); })); const Value t119495r = invoke(t119494, NM(270), SITE(81271), t119495->a, uint32_t(t119495->n)); keep(t119495); t119495r; }); })});
Value jobs_55194 = ({ const Value t119498 = l_55191; ({ const Value t119499[] = {Value(function(w8537, "", 1, {S37_55186}, 2))}; invoke(t119498, NM(16), SITE(81272), t119499, uint32_t(1)); }); });
Value q2_55195 = ({ const Value t119500 = jobs_55194; ({ const Value t119501[] = {Value(function(w8539, "", 1, {S37_55186}, 2))}; invoke(t119500, NM(16), SITE(81273), t119501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119502 = S37_55186; ({ const Value t119503[] = {Value(function(w8540, "", 0, {q2_55195, S37_55186}, 2)), Value(40.0)}; invoke(t119502, NM(935), SITE(81274), t119503, uint32_t(2)); }); })});
for (Walk t119504(q2_55195); t119504.next();) { Value j_55205 = t119504.now();
(void)({ const bool t119505 = true; set(j_55205, NM(860), Value(t119505), SITE(81275)); t119505; });
}
Value to_55196 = ({ const Value t119506 = S37_55186; ({ const Value t119507[] = {Value((-1.0)), Value(1.0)}; invoke(t119506, NM(919), SITE(81276), t119507, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119508 = S37_55186; ({ Arr* t119509 = array(1); spread(t119509, ({ const Value t119510 = l_55191; ({ const Value t119511[] = {Value(function(w8542, "", 2, {S37_55186, Value(walks2_55189), to_55196}, 2))}; invoke(t119510, NM(16), SITE(81277), t119511, uint32_t(1)); }); })); const Value t119509r = invoke(t119508, NM(270), SITE(81278), t119509->a, uint32_t(t119509->n)); keep(t119509); t119509r; }); })});
co_return undefined;
}
Value w8534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38040
Value w8740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55849 = c.fn->held_()[0]; const Value k_55850 = c.fn->held_()[1];  Value q2_55852 = c[0]; 
Value o_55853 = ({ const Value t121833[] = {q2_55852}; call(G.hx4_1167, undefined, t121833, uint32_t(1)); }); Value d_55854 = ({ const Value t121834 = K_55849; ({ const Value t121835[] = {({ const Value t121836 = get(K_55849, NM(171), SITE(83264)); ({ const Value t121837[] = {o_55853}; invoke(t121836, NM(267), SITE(83265), t121837, uint32_t(1)); }); }), get(get(K_55849, NM(171), SITE(83266)), NM(78), SITE(83267)), Value((0.25 * num(get(get(K_55849, NM(171), SITE(83268)), NM(203), SITE(83269)))))}; invoke(t121834, NM(234), SITE(83270), t121835, uint32_t(3)); }); });
return ({ const Value t121838 = K_55849; ({ const Value t121839[] = {(truthy(k_55850) ? ({ const Value t121840 = K_55849; ({ const Value t121841[] = {d_55854, listed({Value((num(element(o_55853, 0.0)) * 0.7)), Value((num(element(o_55853, 1.0)) * 0.63)), Value((num(element(o_55853, 2.0)) * 0.52))}), Value(({ double t121842 = (0.8 * num(k_55850)); (t121842 * num(get(get(K_55849, NM(171), SITE(83271)), NM(203), SITE(83272)))); }))}; invoke(t121840, NM(234), SITE(83273), t121841, uint32_t(3)); }); }) : d_55854)}; invoke(t121838, NM(233), SITE(83274), t121839, uint32_t(1)); }); });
}
// a2 39682
Value f8846(Value v_56574, double s2_56575, Value f3_56569, Value n3_56571) { if (missing(s2_56575)) s2_56575 = 1.0; 
return ({ const Value t123288[] = {listed({Value(((num(element(v_56574, 0.0)) * num(n3_56571)) * s2_56575)), Value(((num(element(v_56574, 1.0)) * num(n3_56571)) * s2_56575)), Value(((num(element(v_56574, 2.0)) * num(n3_56571)) * s2_56575))})}; call(f3_56569, undefined, t123288, uint32_t(1)); });
}
// spot 39731
Value w8849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56583 = c[0]; 
Value q2_56584 = ({ const Value t123302 = get(self, NM(801), SITE(84204)); ({ const Value t123303[] = {n3_56583}; invoke(t123302, NM(176), SITE(84205), t123303, uint32_t(1)); }); });
if (({ Value t123304 = q2_56584; !equal(t123304, ({ 0.0; undefined; })); })) {
return q2_56584;
}
(void)(q2_56584 = null);
Value w_56585 = get(self, NM(4), SITE(84206)); Value H6_56586 = get(get(w_56585, NM(78), SITE(84207)), NM(2729), SITE(84208));
if (truthy(({ const Value t123305 = H6_56586; !truthy(t123305) ? t123305 : Value(less(n3_56583, Value(0.0), 1)); }))) {
{ double i_56590 = 0.0;
for (; ((i_56590 < 5.0) && !truthy(q2_56584)); (i_56590 = (i_56590 + 1.0))) {
{
double s2_56591 = ({ Value t123308 = ({ Value t123307 = add(n3_56583, Value(0.08)); add(t123307, Value((0.84 * num(f8850(1.0, i_56590, w_56585, n3_56583))))); }); (num(t123308) * G.CELL6_1209); }); Value c2_56592 = ({ const Value t123309 = w_56585; ({ const Value t123310[] = {Value(s2_56591)}; invoke(t123309, NM(87), SITE(84209), t123310, uint32_t(1)); }); }); Value R3_56593 = ({ Value t123311 = get(get(w_56585, NM(78), SITE(84210)), NM(392), SITE(84211)); element(t123311, get(c2_56592, NM(89), SITE(84212))); });
if (truthy(({ const bool t123314 = (({ Value t123313 = f8850(2.0, MISSING, w_56585, n3_56583); less(t123313, ({ const Value t123312 = get(R3_56593, NM(467), SITE(84213)); truthy(t123312) ? t123312 : Value(0.0); }), 1); }) || !truthy(element(H6_56586, get(c2_56592, NM(89), SITE(84214))))); t123314 ? Value(t123314) : get(R3_56593, NM(432), SITE(84215)); }))) {
break;
}
if (truthy(({ const Value t123332 = ({ const Value t123327 = ({ const Value t123322 = ({ const Value t123315 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123316[] = {Value(function(w8851, "", 1, {w_56585, Value(s2_56591)}, 2))}; invoke(t123315, NM(304), SITE(84216), t123316, uint32_t(1)); }); }); !truthy(t123322) ? t123322 : Value(!truthy(({ Value t123318; t123318 = ({ const Value t123319 = self; const Value t123320 = get(t123319, NM(341), SITE(84217)); if (t123320.none()) goto L123317; ({ const Value t123321[] = {Value((s2_56591 - 45.0)), Value((s2_56591 + 45.0))}; call(t123320, t123319, t123321, uint32_t(2)); }); }); L123317: t123318; }))); }); !truthy(t123327) ? t123327 : Value(!truthy(({ const Value t123325 = ({ const Value t123323 = w_56585; ({ const Value t123324[] = {Value((s2_56591 - 420.0)), Value((s2_56591 + 420.0))}; invoke(t123323, NM(74), SITE(84218), t123324, uint32_t(2)); }); }); ({ const Value t123326[] = {Value(function(w8852, "", 1, {Value(s2_56591)}, 2))}; invoke(t123325, NM(55), SITE(84219), t123326, uint32_t(1)); }); }))); }); !truthy(t123332) ? t123332 : Value(!truthy(({ const Value t123330 = ({ const Value t123328 = w_56585; ({ const Value t123329[] = {Value((s2_56591 - 9000.0)), Value((s2_56591 + 60.0))}; invoke(t123328, NM(74), SITE(84220), t123329, uint32_t(2)); }); }); ({ const Value t123331[] = {Value(function(w8853, "", 1, {Value(s2_56591)}, 2))}; invoke(t123330, NM(55), SITE(84221), t123331, uint32_t(1)); }); }))); }))) {
(void)(q2_56584 = made(SHAPE(1483), {Value(s2_56591), n3_56583, get(c2_56592, NM(89), SITE(84222))}));
}
}
} }
}
if (less(get(get(self, NM(801), SITE(84223)), NM(177), SITE(84224)), Value(400.0), 1)) {
(void)({ const Value t123333 = get(self, NM(801), SITE(84225)); invoke(t123333, NM(178), SITE(84226), nullptr, uint32_t(0)); });
}
(void)({ const Value t123334 = get(self, NM(801), SITE(84227)); ({ const Value t123335[] = {n3_56583, q2_56584}; invoke(t123334, NM(179), SITE(84228), t123335, uint32_t(2)); }); });
return q2_56584;
}
// function 41684
Value w8934(const Call& c) { (void)c;     Value q2_56995 = c[0]; 
return ({ const Value t124103 = q2_56995; ({ const Value t124104[] = {TX(1387)}; invoke(t124103, NM(20), SITE(84763), t124104, uint32_t(1)); }); });
}
// at14 44779
Value f9010(double f3_57210, double o_57211, double r_57212, Value t_57195, Value e_57190, double ux_57193, double uy_57194) { 
return f9008(listed({Value((num(add(element(e_57190, 0.0), Value((ux_57193 * f3_57210)))) - (uy_57194 * o_57211))), add(add(element(e_57190, 1.0), Value((uy_57194 * f3_57210))), Value((ux_57193 * o_57211))), Value(r_57212)}));
}
// boxjack 46132
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1521;
}
// robot 46170
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1547;
}
// keep 46255
Value w9096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57246 = c[0]; Value k_57247 = c[1]; Value f3_57248 = c[2]; Value most_57249 = c[3]; 
Value v_57250 = ({ const Value t124633 = m3_57246; ({ const Value t124634[] = {k_57247}; invoke(t124633, NM(176), SITE(85073), t124634, uint32_t(1)); }); });
if (({ Value t124635 = v_57250; equal(t124635, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57246, NM(177), SITE(85074)), most_57249, 1)) {
(void)({ const Value t124636 = m3_57246; invoke(t124636, NM(178), SITE(85075), nullptr, uint32_t(0)); });
}
(void)({ const Value t124637 = m3_57246; ({ const Value t124638[] = {k_57247, (v_57250 = call(f3_57248, undefined, nullptr, uint32_t(0)))}; invoke(t124637, NM(179), SITE(85076), t124638, uint32_t(2)); }); });
}
}
return v_57250;
}
// function 46345
Value w9125(const Call& c) { (void)c;   const Value o_57344 = c.fn->held_()[0]; const Value u_57351 = c.fn->held_()[1];   
return Value((num(add(o_57344, u_57351)) - 0.2));
}
// function 46596
Value w9174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value j_57601 = c.fn->held_()[1]; const Value dirt2_57609 = c.fn->held_()[2]; const Value area5_57605 = c.fn->held_()[3];  Value h4_57628 = c[0]; 
Value X_57629 = add(S03_57602, Value(({ Value t125361 = ({ const Value t125360[] = {Value(0.0)}; call(h4_57628, undefined, t125360, uint32_t(1)); }); (num(t125361) * G.CELL7_1338); }))); Value o_57630 = ({ Value t125363 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125363, double(i32((num(({ const Value t125362[] = {Value(1.0)}; call(h4_57628, undefined, t125362, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57631 = (0.3 + (0.35 * num(({ const Value t125364[] = {Value(2.0)}; call(h4_57628, undefined, t125364, uint32_t(1)); })))); Value id_57632 = ({ double t125367 = (num(j_57601) * 3.0); add(Value(t125367), ({ const Value t125365[] = {Value((num(({ const Value t125366[] = {Value(3.0)}; call(h4_57628, undefined, t125366, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125365, uint32_t(1)); })); });
if ((!truthy(({ const Value t125368[] = {Value((num(X_57629) - 2.0))}; call(dirt2_57609, undefined, t125368, uint32_t(1)); })) || !truthy(({ const Value t125369[] = {add(X_57629, Value(2.0))}; call(dirt2_57609, undefined, t125369, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125370[] = {({ const Value t125371 = self; ({ const Value t125372[] = {X_57629, o_57630, Value((r_57631 * 1.2)), Value(2.2), id_57632}; invoke(t125371, NM(1794), SITE(85366), t125372, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57605, undefined, t125370, uint32_t(3)); });
(void)({ const Value t125373[] = {({ const Value t125374 = self; ({ const Value t125375[] = {X_57629, o_57630, Value(r_57631), Value(2.2), id_57632}; invoke(t125374, NM(1794), SITE(85367), t125375, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1521), {Value(1.2), Value(1.0)})}; call(area5_57605, undefined, t125373, uint32_t(3)); });
return undefined;
}
// perlin 46665
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57684 = c[0]; Value seed2_57685 = c[1]; 
Value g_57686 = ({ const Value t125468[] = {Value(((num(P14_57684) * num(P14_57684)) * 2.0))}; construct(global(NM(510), SITE(85410)), t125468, uint32_t(1)); });
{ double i_57687 = 0.0;
for (; ({ double t125470 = i_57687; (t125470 < (num(P14_57684) * num(P14_57684))); }); (i_57687 = (i_57687 + 1.0))) {
{
double a2_57688 = ({ double t125472 = G.TAU23_1366; (t125472 * num(({ const Value t125471[] = {seed2_57685, P14_57684, Value(i_57687)}; call(G.hash_224, undefined, t125471, uint32_t(3)); }))); });
(void)({ const double t125473 = std::cos(a2_57688); put(g_57686, Value((i_57687 * 2.0)), Value(t125473)); t125473; });
(void)({ const double t125474 = std::sin(a2_57688); put(g_57686, Value(((i_57687 * 2.0) + 1.0)), Value(t125474)); t125474; });
}
} }
return Value(function(w9191, "", 2, {P14_57684, g_57686}, 2));
}
// tileRow 46720
Value w9195(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1369)) {
(void)({ const Value t125494 = ({ Value t125493 = G.going_1373; if (!truthy(t125493)) { t125493 = call(G.tiles_6119, undefined, nullptr, uint32_t(0)); G.going_1373 = t125493; } t125493; }); invoke(t125494, NM(494), SITE(85412), nullptr, uint32_t(0)); });
}
return undefined;
}
// arc 47050
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57883 = c[0]; Value seed2_57884 = c[1]; Value ph_57885 = c[2]; 
Value r_57886 = ({ const Value t125744[] = {seed2_57884, Value(19.0)}; call(G.dice3_1382, undefined, t125744, uint32_t(2)); }); Value s2_57887 = ({ const Value t125745[] = {seed2_57884, Value(6.0)}; call(G.hash_224, undefined, t125745, uint32_t(2)); }); double mid5_57888 = (num(W8_57883) * num(({ const Value t125746[] = {Value(0.35), Value(0.65)}; call(r_57886, undefined, t125746, uint32_t(2)); }))); Value bow4_57889 = ({ const Value t125747[] = {Value(0.24), Value(0.36)}; call(r_57886, undefined, t125747, uint32_t(2)); }); Value tilt2_57890 = ({ const Value t125748[] = {Value((-0.1)), Value(0.1)}; call(r_57886, undefined, t125748, uint32_t(2)); }); Value steps3_57891 = ({ const Value t125749[] = {Value(2.2), Value(3.4)}; call(r_57886, undefined, t125749, uint32_t(2)); });
return Value(function(w9215, "", 2, {Value(mid5_57888), W8_57883, s2_57887, ph_57885, bow4_57889, tilt2_57890, steps3_57891}, 2));
}
// deck 47262
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58203 = c[0]; Value ph_58204 = c[1]; Value r_58205 = c[2]; Value p_58206 = c[3]; 
Value a2_58207 = ({ const Value t126117[] = {Value((-0.5)), Value(0.5)}; call(r_58205, undefined, t126117, uint32_t(2)); }); double ca_58208 = std::cos(num(a2_58207)); double sa_58209 = std::sin(num(a2_58207)); Value s0_58210 = ({ const Value t126118[] = {s2_58203, Value(7.0)}; call(G.hash_224, undefined, t126118, uint32_t(2)); }); Value s1_58211 = ({ const Value t126119[] = {s2_58203, Value(8.0)}; call(G.hash_224, undefined, t126119, uint32_t(2)); }); Value torn_58212 = ({ const Value t126120[] = {Value(0.6), Value(1.25)}; call(r_58205, undefined, t126120, uint32_t(2)); }); Value gap3_58213 = ({ const Value t126121 = get(p_58206, NM(303), SITE(85434)); !t126121.none() ? t126121 : Value(0.12); });
return Value(function(w9244, "", 3, {Value(ca_58208), Value(sa_58209), s0_58210, s1_58211, ph_58204, torn_58212, p_58206, gap3_58213}, 2));
}
// show 48117
Value w9283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58327 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_58414 = c[0]; Value d_58415 = c[1]; 
if (truthy(get(d_58415, NM(1149), SITE(85910)))) {
{
if (!truthy(get(q2_58414, NM(1273), SITE(85911)))) {
{
Value e_58416 = ({ Value t126623 = get(q2_58414, NM(619), SITE(85912)); Value t126624 = get(q2_58414, NM(1153), SITE(85913)); Value t126625 = get(q2_58414, NM(675), SITE(85914)); f1715(t126623, t126624, t126625, get(q2_58414, NM(236), SITE(85915))); });
(void)({ const Value t126626 = get(e_58416, NM(675), SITE(85916)); set(q2_58414, NM(675), t126626, SITE(85917)); t126626; });
(void)({ const Value t126627 = get(e_58416, NM(236), SITE(85918)); set(q2_58414, NM(236), t126627, SITE(85919)); t126627; });
}
}
(void)({ const Value t126628 = get(q2_58414, NM(236), SITE(85920)); ({ const Value t126629[] = {get(d_58415, NM(1149), SITE(85921)), Value(0.0), Value(0.0)}; invoke(t126628, NM(630), SITE(85922), t126629, uint32_t(3)); }); });
}
}
if (truthy(get(q2_58414, NM(1273), SITE(85923)))) {
{
(void)({ const bool t126630 = false; set(q2_58414, NM(1273), Value(t126630), SITE(85924)); t126630; });
(void)({ const Value t126634 = (truthy(({ const Value t126633 = get(_Heaven_58327->v, NM(949), SITE(85926)); truthy(t126633) ? t126633 : Value(({ Value t126632 = get(self, NM(115), SITE(85927)); less(t126632, add(({ const Value t126631 = get(self, NM(2605), SITE(85928)); truthy(t126631) ? t126631 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(123), SITE(85925))); set(q2_58414, NM(1204), t126634, SITE(85929)); t126634; });
}
}
(void)({ const Value t126635 = get(d_58415, NM(115), SITE(85930)); set(q2_58414, NM(115), t126635, SITE(85931)); t126635; });
(void)({ const Value t126636 = get(self, NM(115), SITE(85932)); set(q2_58414, NM(53), t126636, SITE(85933)); t126636; });
(void)({ const Value t126637 = get(self, NM(123), SITE(85934)); set(q2_58414, NM(2877), t126637, SITE(85935)); t126637; });
if (less(get(d_58415, NM(853), SITE(85936)), Value(1.0), 3)) {
{
(void)({ const Value t126638 = get(q2_58414, NM(96), SITE(85937)); set(q2_58414, NM(95), t126638, SITE(85938)); t126638; });
(void)({ const Value t126639 = null; set(q2_58414, NM(96), t126639, SITE(85939)); t126639; });
({ const Value t126640 = q2_58414; const Value t126642 = get(t126640, NM(2645), SITE(85940)); const double t126643 = (num(t126642) + 1.0); set(t126640, NM(2645), Value(t126643), SITE(85941)); t126643; });
(void)({ const Value t126644 = self; const Value t126646 = get(t126644, NM(1443), SITE(85942)); const double t126647 = (num(t126646) - ({ Value t126648 = get(q2_58414, NM(619), SITE(85943)); (num(t126648) * num(get(q2_58414, NM(1153), SITE(85944)))); })); set(t126644, NM(1443), Value(t126647), SITE(85945)); t126647; });
}
}
return undefined;
}
// step 49192
Value w9344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58708 = c[0]; Value dt_58709 = c[1]; 
(void)({ const Value t127693 = K_58708; set(self, NM(2917), t127693, SITE(86896)); t127693; });
Value o_58710 = get(K_58708, NM(120), SITE(86897)); Value q2_58711 = ({ const Value t127696 = ({ const Value t127694 = self; ({ const Value t127695[] = {o_58710}; invoke(t127694, NM(520), SITE(86898), t127695, uint32_t(1)); }); }); set(self, NM(554), t127696, SITE(86899)); t127696; }); Value r_58712 = get(self, NM(1269), SITE(86900));
if (less(dt_58709, Value(0.0), 1)) {
for (Keys t127697(G.RATES2_1469); t127697.next();) { Value k_58713 = t127697.now();
{
Value R3_58714 = element(G.RATES2_1469, k_58713); Value on13_58715 = (truthy(get(o_58710, NM(453), SITE(86902))) ? Value(0.0) : ({ const Value t127698 = R3_58714; ({ const Value t127699[] = {q2_58711}; invoke(t127698, NM(907), SITE(86901), t127699, uint32_t(1)); }); }));
if (({ Value t127700 = element(get(self, NM(2710), SITE(86903)), k_58713); equal(t127700, ({ 0.0; undefined; })); })) {
(void)({ Value t127704 = get(self, NM(2710), SITE(86908)); ({ const Value t127703 = (truthy(get(R3_58714, NM(457), SITE(86907))) ? ({ const Value t127701[] = {element(get(R3_58714, NM(457), SITE(86904)), 0.0), element(get(R3_58714, NM(457), SITE(86905)), 1.0), call(r_58712, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127701, uint32_t(3)); }) : Value((({ double t127702 = ((-std::log((1.0 - (0.999 * num(call(r_58712, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127702 / num(get(R3_58714, NM(182), SITE(86906)))); }) * 0.7))); put(t127704, k_58713, t127703); t127703; }); });
}
if (less(on13_58715, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127705 = get(self, NM(2710), SITE(86909)); const Value t127706 = k_58713; const Value t127707 = element(t127705, t127706); const double t127708 = (num(t127707) - (num(dt_58709) * num(on13_58715))); put(t127705, t127706, Value(t127708)); t127708; });
if (less(element(get(self, NM(2710), SITE(86910)), k_58713), Value(0.0), 2)) {
{
(void)({ Value t127713 = get(self, NM(2710), SITE(86914)); ({ const double t127712 = ({ Value t127711 = get(R3_58714, NM(1549), SITE(86911)); (num(t127711) - ({ double t127710 = std::log((1.0 - (0.999 * num(call(r_58712, undefined, nullptr, uint32_t(0)))))); (t127710 * Jmax(10.0, ({ double t127709 = (3600.0 / num(get(R3_58714, NM(182), SITE(86912)))); (t127709 - num(get(R3_58714, NM(1549), SITE(86913)))); }))); })); }); put(t127713, k_58713, Value(t127712)); t127712; }); });
if (less(lengthOf(get(self, NM(183), SITE(86915)), SITE(86916)), Value(9.0), 0)) {
(void)({ const Value t127714 = self; ({ const Value t127715[] = {K_58708, k_58713}; invoke(t127714, NM(2345), SITE(86917), t127715, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58716 = lengthOf(get(self, NM(183), SITE(86918)), SITE(86919));
for (; truthy(({ const double t127717 = num(i_58716); i_58716 = Value((t127717 - 1.0)); t127717; })); ) {
{
Value e_58717 = ({ Value t127718 = get(self, NM(183), SITE(86920)); element(t127718, i_58716); });
(void)({ const Value t127719 = e_58717; const Value t127721 = get(t127719, NM(122), SITE(86921)); const Value t127722 = add(t127721, dt_58709); set(t127719, NM(122), t127722, SITE(86922)); t127722; });
(void)({ const Value t127723 = e_58717; const Value t127725 = get(t127723, NM(83), SITE(86923)); const Value t127726 = add(t127725, Value((num(({ Value t127729 = get(e_58717, NM(2918), SITE(86924)); add(t127729, Value(({ double t127728 = (0.16 * num(get(e_58717, NM(2919), SITE(86925)))); (t127728 * num(({ const Value t127727[] = {get(e_58717, NM(49), SITE(86926)), Value(3.0), Value((num(get(e_58717, NM(122), SITE(86927))) * 0.9))}; call(G.noise_225, undefined, t127727, uint32_t(3)); }))); }))); })) * num(dt_58709)))); set(t127723, NM(83), t127726, SITE(86928)); t127726; });
Value x_58718 = ({ const Value t127730 = K_58708; ({ const Value t127731[] = {get(e_58717, NM(83), SITE(86929)), get(e_58717, NM(108), SITE(86930))}; invoke(t127730, NM(296), SITE(86931), t127731, uint32_t(2)); }); }); double pad3_58719 = ({ double t127733 = (5.0 * num(get(K_58708, NM(181), SITE(86932)))); (t127733 / num(({ Value t127732 = get(e_58717, NM(108), SITE(86933)); add(t127732, get(K_58708, NM(285), SITE(86934))); }))); });
if (((less(get(e_58717, NM(122), SITE(86935)), Value(45.0), 1) || (less(get(e_58717, NM(114), SITE(86939)), Value(0.0), 0) ? less(x_58718, Value((num(get(get(K_58708, NM(82), SITE(86936)), NM(7), SITE(86937))) - pad3_58719)), 0) : less(x_58718, add(get(K_58708, NM(300), SITE(86938)), Value(pad3_58719)), 1))) || (less(get(e_58717, NM(114), SITE(86943)), Value(0.0), 0) ? less(x_58718, add(get(K_58708, NM(300), SITE(86940)), Value(900.0)), 1) : less(x_58718, Value((num(get(get(K_58708, NM(82), SITE(86941)), NM(7), SITE(86942))) - 900.0)), 0)))) {
(void)({ const Value t127734 = get(self, NM(183), SITE(86944)); ({ const Value t127735[] = {i_58716, Value(1.0)}; invoke(t127734, NM(318), SITE(86945), t127735, uint32_t(2)); }); });
} else {
if (((equal(get(e_58717, NM(135), SITE(86946)), TX(451)) && !truthy(get(e_58717, NM(2038), SITE(86947)))) && (std::fabs((num(x_58718) - (num(({ Value t127736 = get(get(K_58708, NM(82), SITE(86948)), NM(7), SITE(86949)); add(t127736, get(K_58708, NM(300), SITE(86950))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127737 = true; set(e_58717, NM(2038), Value(t127737), SITE(86951)); t127737; });
(void)({ const Value t127738 = get(self, NM(1336), SITE(86952)); ({ const Value t127739[] = {made(SHAPE(346), {TX(6959), Value((num(get(e_58717, NM(108), SITE(86953))) * 0.6)), Value(0.0)})}; invoke(t127738, NM(2), SITE(86954), t127739, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// flood 50549
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59453 = c[0]; Value R3_59454 = c[1]; 
const Value t129726 = K_59453; needObject(t129726); Value c2_59455 = get(t129726, NM(128), SITE(88536)); Value css12_59456 = get(t129726, NM(233), SITE(88537)); Value mixc16_59457 = get(t129726, NM(234), SITE(88538)); Value L3_59458 = get(t129726, NM(171), SITE(88539)); Value PX_59459 = get(t129726, NM(296), SITE(88540)); Value PY_59460 = get(t129726, NM(297), SITE(88541)); Value world_59461 = get(t129726, NM(119), SITE(88542)); Value f3_59462 = get(t129726, NM(181), SITE(88543)); Value dz_59463 = get(t129726, NM(285), SITE(88544)); Value WHITE32_59464 = get(t129726, NM(1023), SITE(88545)); Value time_59465 = get(t129726, NM(123), SITE(88546)); Value l_59466 = ({ const Value t129729 = ({ const Value t129727 = get(self, NM(770), SITE(88547)); ({ const Value t129728[] = {Value((num(get(K_59453, NM(117), SITE(88548))) - 90.0)), add(get(K_59453, NM(118), SITE(88549)), Value(90.0))}; invoke(t129727, NM(2911), SITE(88550), t129728, uint32_t(2)); }); }); set(self, NM(2650), t129729, SITE(88551)); t129729; });
if (!truthy(lengthOf(l_59466, SITE(88552)))) {
return undefined;
}
for (Walk t129730(l_59466); t129730.next();) { Value q2_59467 = t129730.now();
{
if ((({ Value t129731 = get(q2_59467, NM(504), SITE(88553)); less(t129731, get(K_59453, NM(117), SITE(88554)), 0); }) || ({ Value t129732 = get(q2_59467, NM(100), SITE(88555)); less(t129732, get(K_59453, NM(118), SITE(88556)), 1); }))) {
continue;
}
Value back5_59468 = add(get(R3_59454, NM(1472), SITE(88557)), Value(9.0)); double low9_59469 = 23.0; Value y02_59470 = ({ const Value t129733[] = {get(q2_59467, NM(13), SITE(88558)), back5_59468}; call(PY_59460, undefined, t129733, uint32_t(2)); }); Value y12_59471 = ({ const Value t129734[] = {get(q2_59467, NM(13), SITE(88559)), Value(low9_59469)}; call(PY_59460, undefined, t129734, uint32_t(2)); }); Value g_59472 = ({ const Value t129735 = c2_59455; ({ const Value t129736[] = {Value(0.0), y02_59470, Value(0.0), y12_59471}; invoke(t129735, NM(265), SITE(88560), t129736, uint32_t(4)); }); }); Value mud_59473 = ({ const Value t129737[] = {({ const Value t129738 = L3_59458; ({ const Value t129739[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129738, NM(267), SITE(88561), t129739, uint32_t(1)); }); }), get(L3_59458, NM(274), SITE(88562)), Value(0.3)}; call(mixc16_59457, undefined, t129737, uint32_t(3)); });
(void)({ const Value t129740 = g_59472; ({ const Value t129741[] = {Value(0.0), ({ const Value t129742[] = {({ const Value t129743[] = {get(L3_59458, NM(274), SITE(88563)), WHITE32_59464, Value((0.12 * num(get(L3_59458, NM(263), SITE(88564)))))}; call(mixc16_59457, undefined, t129743, uint32_t(3)); }), Value(0.95)}; call(css12_59456, undefined, t129742, uint32_t(2)); })}; invoke(t129740, NM(43), SITE(88565), t129741, uint32_t(2)); }); });
(void)({ const Value t129744 = g_59472; ({ const Value t129745[] = {Value(0.45), ({ const Value t129746[] = {({ const Value t129747[] = {mud_59473, get(L3_59458, NM(274), SITE(88566)), Value(0.45)}; call(mixc16_59457, undefined, t129747, uint32_t(3)); }), Value(0.94)}; call(css12_59456, undefined, t129746, uint32_t(2)); })}; invoke(t129744, NM(43), SITE(88567), t129745, uint32_t(2)); }); });
(void)({ const Value t129748 = g_59472; ({ const Value t129749[] = {Value(0.66), ({ const Value t129750[] = {mud_59473, Value(0.88)}; call(css12_59456, undefined, t129750, uint32_t(2)); })}; invoke(t129748, NM(43), SITE(88568), t129749, uint32_t(2)); }); });
(void)({ const Value t129751 = g_59472; ({ const Value t129752[] = {Value(1.0), ({ const Value t129753[] = {mud_59473, Value(0.0)}; call(css12_59456, undefined, t129753, uint32_t(2)); })}; invoke(t129751, NM(43), SITE(88569), t129752, uint32_t(2)); }); });
Value a2_59474 = get(q2_59467, NM(100), SITE(88570)); Value b_59475 = get(q2_59467, NM(504), SITE(88571)); double e_59476 = 5.0;
(void)({ const Value t129754 = c2_59455; invoke(t129754, NM(159), SITE(88572), nullptr, uint32_t(0)); });
(void)({ const Value t129755 = c2_59455; ({ const Value t129756[] = {({ const Value t129757[] = {a2_59474, Value(32.0)}; call(PX_59459, undefined, t129757, uint32_t(2)); }), ({ const Value t129758[] = {get(q2_59467, NM(13), SITE(88573)), Value(32.0)}; call(PY_59460, undefined, t129758, uint32_t(2)); })}; invoke(t129755, NM(166), SITE(88574), t129756, uint32_t(2)); }); });
(void)({ const Value t129759 = c2_59455; ({ const Value t129760[] = {({ const Value t129761[] = {add(a2_59474, Value(e_59476)), back5_59468}; call(PX_59459, undefined, t129761, uint32_t(2)); }), y02_59470, ({ const Value t129762[] = {add(a2_59474, Value((e_59476 * 3.0))), back5_59468}; call(PX_59459, undefined, t129762, uint32_t(2)); }), y02_59470}; invoke(t129759, NM(212), SITE(88575), t129760, uint32_t(4)); }); });
(void)({ const Value t129763 = c2_59455; ({ const Value t129764[] = {({ const Value t129765[] = {Value((num(b_59475) - (e_59476 * 3.0))), back5_59468}; call(PX_59459, undefined, t129765, uint32_t(2)); }), y02_59470}; invoke(t129763, NM(165), SITE(88576), t129764, uint32_t(2)); }); });
(void)({ const Value t129766 = c2_59455; ({ const Value t129767[] = {({ const Value t129768[] = {Value((num(b_59475) - e_59476)), back5_59468}; call(PX_59459, undefined, t129768, uint32_t(2)); }), y02_59470, ({ const Value t129769[] = {b_59475, Value(32.0)}; call(PX_59459, undefined, t129769, uint32_t(2)); }), ({ const Value t129770[] = {get(q2_59467, NM(13), SITE(88577)), Value(32.0)}; call(PY_59460, undefined, t129770, uint32_t(2)); })}; invoke(t129766, NM(212), SITE(88578), t129767, uint32_t(4)); }); });
(void)({ const Value t129771 = c2_59455; ({ const Value t129772[] = {({ const Value t129773[] = {Value((num(b_59475) - e_59476)), Value(low9_59469)}; call(PX_59459, undefined, t129773, uint32_t(2)); }), y12_59471, ({ const Value t129774[] = {Value((num(b_59475) - (e_59476 * 3.0))), Value(low9_59469)}; call(PX_59459, undefined, t129774, uint32_t(2)); }), y12_59471}; invoke(t129771, NM(212), SITE(88579), t129772, uint32_t(4)); }); });
(void)({ const Value t129775 = c2_59455; ({ const Value t129776[] = {({ const Value t129777[] = {add(a2_59474, Value((e_59476 * 3.0))), Value(low9_59469)}; call(PX_59459, undefined, t129777, uint32_t(2)); }), y12_59471}; invoke(t129775, NM(165), SITE(88580), t129776, uint32_t(2)); }); });
(void)({ const Value t129778 = c2_59455; ({ const Value t129779[] = {({ const Value t129780[] = {add(a2_59474, Value(e_59476)), Value(low9_59469)}; call(PX_59459, undefined, t129780, uint32_t(2)); }), y12_59471, ({ const Value t129781[] = {a2_59474, Value(32.0)}; call(PX_59459, undefined, t129781, uint32_t(2)); }), ({ const Value t129782[] = {get(q2_59467, NM(13), SITE(88581)), Value(32.0)}; call(PY_59460, undefined, t129782, uint32_t(2)); })}; invoke(t129778, NM(212), SITE(88582), t129779, uint32_t(4)); }); });
(void)({ const Value t129783 = g_59472; set(c2_59455, NM(25), t129783, SITE(88583)); t129783; });
(void)({ const Value t129784 = c2_59455; invoke(t129784, NM(161), SITE(88584), nullptr, uint32_t(0)); });
(void)({ const Value t129785 = c2_59455; invoke(t129785, NM(159), SITE(88585), nullptr, uint32_t(0)); });
{ double i_59477 = 0.0;
for (; (i_59477 < 26.0); (i_59477 = (i_59477 + 1.0))) {
{
Value z_59478 = ({ const Value t129787[] = {Value((low9_59469 + 1.0)), Value((num(back5_59468) - 1.0)), ({ const Value t129788[] = {Value(5.0), Value(i_59477)}; call(G.hash_224, undefined, t129788, uint32_t(2)); })}; call(G.mix3_221, undefined, t129787, uint32_t(3)); }); Value X_59479 = ({ Value t129792 = ({ const Value t129789[] = {add(a2_59474, Value(6.0)), Value((num(b_59475) - 6.0)), ({ const Value t129790[] = {Value(6.0), Value(i_59477)}; call(G.hash_224, undefined, t129790, uint32_t(2)); })}; call(G.mix3_221, undefined, t129789, uint32_t(3)); }); add(t129792, Value((std::sin(({ double t129791 = (num(time_59465) * 0.7); (t129791 + i_59477); })) * 0.8))); }); double w_59480 = ({ double t129794 = ((0.5 + (1.4 * num(({ const Value t129793[] = {Value(7.0), Value(i_59477)}; call(G.hash_224, undefined, t129793, uint32_t(2)); })))) * num(f3_59462)); (t129794 / num(add(z_59478, dz_59463))); }); Value x_59481 = ({ const Value t129795[] = {X_59479, z_59478}; call(PX_59459, undefined, t129795, uint32_t(2)); }); Value y_59482 = ({ const Value t129796[] = {get(q2_59467, NM(13), SITE(88586)), z_59478}; call(PY_59460, undefined, t129796, uint32_t(2)); });
(void)({ const Value t129797 = c2_59455; ({ const Value t129798[] = {Value((num(x_59481) - w_59480)), y_59482}; invoke(t129797, NM(166), SITE(88587), t129798, uint32_t(2)); }); });
(void)({ const Value t129799 = c2_59455; ({ const Value t129800[] = {x_59481, Value((num(y_59482) - 0.9)), add(x_59481, Value(w_59480)), y_59482}; invoke(t129799, NM(212), SITE(88588), t129800, uint32_t(4)); }); });
}
} }
(void)({ const Value t129803 = ({ const Value t129801[] = {({ const Value t129802[] = {get(L3_59458, NM(274), SITE(88589)), WHITE32_59464, Value(0.5)}; call(mixc16_59457, undefined, t129802, uint32_t(3)); }), Value(0.4)}; call(css12_59456, undefined, t129801, uint32_t(2)); }); set(c2_59455, NM(158), t129803, SITE(88590)); t129803; });
(void)({ const double t129804 = 0.8; set(c2_59455, NM(162), Value(t129804), SITE(88591)); t129804; });
(void)({ const Value t129805 = c2_59455; invoke(t129805, NM(163), SITE(88592), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// warbird 52050
Value w9607(const Call& c) { (void)c;     Value p_60415 = c[0]; Value G16_60416 = c[1]; Value t131731 = c[2]; if (t131731.undef()) t131731 = Value(0.0); Value pitch_60417 = t131731; Value t131732 = c[3]; if (t131732.undef()) t131732 = Value(0.0); Value j_60418 = t131732; Value t131733 = c[4]; if (t131733.undef()) t131733 = Value(object()); Value o_60419 = t131733; 
return ({ const Value t131734 = p_60415; ({ const Value t131735[] = {Value(0.0), get(G16_60416, NM(126), SITE(89923)), Value(function(w9608, "", 1, {G16_60416, j_60418, o_60419}, 2)), pitch_60417}; invoke(t131734, NM(431), SITE(89924), t131735, uint32_t(4)); }); });
}
// function 52103
Value w9622(const Call& c) { (void)c;   const double L3_60463 = num(c.fn->held_()[0]); const Value R3_60461 = c.fn->held_()[1]; const bool late3_60464 = truthy(c.fn->held_()[2]);  Value p2_60469 = c[0]; 
{ double a2_60470 = (-0.3);
for (; (a2_60470 < (L3_60463 + 0.4)); (void)(a2_60470 = (a2_60470 + 0.55))) {
(void)({ const Value t131833 = p2_60469; ({ const Value t131834[] = {Value(a2_60470), Value((0.12 + (num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9621(TX(7185), TX(7186), late3_60464), Value(0.0)}; invoke(t131833, NM(112), SITE(89997), t131834, uint32_t(5)); }); });
} }
(void)({ const Value t131835 = p2_60469; ({ const Value t131836[] = {Value(0.0), Value(0.0), Value(L3_60463), Value(0.2), f9621(TX(7187), TX(7188), late3_60464), Value(0.0)}; invoke(t131835, NM(126), SITE(89998), t131836, uint32_t(6)); }); });
for (Walk t131837(listed({listed({Value(0.5), TX(7189), TX(7190)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4601), TX(7191)})})); t131837.next();) { const Value t131838 = listOf(t131837.now()); Value a2_60471 = element(t131838, 0.0); Value c2_60472 = element(t131838, 1.0); Value t_60473 = element(t131838, 2.0);
(void)({ const Value t131839 = p2_60469; ({ const Value t131840[] = {a2_60471, Value(0.18), Value(function(w9623, "", 1, {c2_60472, t_60473, Value(late3_60464)}, 2))}; invoke(t131839, NM(431), SITE(89999), t131840, uint32_t(3)); }); });
}
(void)({ const Value t131841 = p2_60469; ({ const Value t131842[] = {Value((L3_60463 * 0.56)), Value(0.2), Value(function(w9624, "", 1, {Value(late3_60464)}, 2))}; invoke(t131841, NM(431), SITE(90000), t131842, uint32_t(3)); }); });
(void)({ const Value t131843 = p2_60469; ({ const Value t131844[] = {Value((L3_60463 - 0.75)), Value(0.2), Value(function(w9625, "", 1, {}, 2))}; invoke(t131843, NM(431), SITE(90001), t131844, uint32_t(3)); }); });
{ double a2_60477 = 0.0;
for (; (a2_60477 < L3_60463); (void)(a2_60477 = (a2_60477 + 0.28))) {
{
Value c2_60478 = ({ Value t131846 = listed({TX(7189), TX(4674), TX(4601)}); element(t131846, Jmod(Jround((a2_60477 / 0.28)), 3.0)); });
(void)({ const Value t131847 = p2_60469; ({ const Value t131848[] = {listed({listed({Value(a2_60477), Value((1.52 + (0.05 * std::sin((a2_60477 * 2.0)))))}), listed({Value((a2_60477 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60477 * 2.0)))))}), listed({Value((a2_60477 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60477 * 2.0)))))})}), f9621(c2_60478, TX(7192), late3_60464), Value(0.0)}; invoke(t131847, NM(221), SITE(90002), t131848, uint32_t(3)); }); });
}
} }
return undefined;
}
// soil 52851
Value w9665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60659 = c[0]; Value s2_60660 = c[1]; 
const Value t132258 = K_60659; needObject(t132258); Value L3_60661 = get(t132258, NM(171), SITE(90267)); Value mixc16_60662 = get(t132258, NM(234), SITE(90268)); Value world_60663 = get(t132258, NM(119), SITE(90269)); Value S37_60664 = ({ const Value t132262 = ({ Value t132260; t132260 = ({ const Value t132261 = get(world_60663, NM(1745), SITE(90270)); if (t132261.none()) goto L132259; get(t132261, NM(66), SITE(90271)); }); L132259: t132260; }); !truthy(t132262) ? t132262 : get(world_60663, NM(1745), SITE(90272)); }); Value c2_60665 = ({ const Value t132263[] = {({ const Value t132264[] = {({ const Value t132265 = L3_60661; ({ const Value t132266[] = {(truthy(S37_60664) ? get(S37_60664, NM(291), SITE(90273)) : ({ const Value t132267[] = {get(world_60663, NM(78), SITE(90274)), ({ const Value t132268 = world_60663; ({ const Value t132269[] = {s2_60660}; invoke(t132268, NM(406), SITE(90275), t132269, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t132267, uint32_t(2)); }))}; invoke(t132265, NM(267), SITE(90276), t132266, uint32_t(1)); }); }), get(L3_60661, NM(78), SITE(90277)), Value((0.15 * num(get(L3_60661, NM(203), SITE(90278)))))}; call(mixc16_60662, undefined, t132264, uint32_t(3)); }), ({ const Value t132270[] = {get(L3_60661, NM(274), SITE(90279)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60661, NM(263), SITE(90280)))))}; call(mixc16_60662, undefined, t132270, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132272; t132272 = ({ const Value t132273 = S37_60664; if (t132273.none()) goto L132271; get(t132273, NM(483), SITE(90282)); }); L132271: t132272; }), TX(2410)) ? (0.3 * num(get(L3_60661, NM(263), SITE(90281)))) : 0.0)))}; call(mixc16_60662, undefined, t132263, uint32_t(3)); });
return (truthy(S37_60664) ? ({ const Value t132274[] = {c2_60665, ({ const Value t132275 = get(S37_60664, NM(291), SITE(90283)); ({ const Value t132276[] = {Value(function(w9666, "", 1, {}, 2))}; invoke(t132275, NM(16), SITE(90284), t132276, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60661, NM(203), SITE(90285)))))}; call(mixc16_60662, undefined, t132274, uint32_t(3)); }) : c2_60665);
}
// function 59435
Value w9817(const Call& c) { (void)c;     Value __61522 = c[0]; Value e_61523 = c[1]; 
return listed({add(Value(6.0), e_61523), Value((8.0 - (double(i32(num(e_61523)) & i32(1.0)) * 0.5)))});
}
// dolomites 60523
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value X_62197 = c[0]; Value z_62198 = c[1]; Value base10_62199 = c[2]; Value k_62200 = c[3]; Value sd_62201 = c[4]; 
double off3_62202 = Jmax(0.0, (num(z_62198) - 36.0)); Value R3_62203 = ({ const Value t135840[] = {sd_62201, add(Value(1430.0), k_62200), Value((num(X_62197) / ((num(z_62198) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t135840, uint32_t(3)); }); Value q2_62204 = ({ const Value t135841[] = {sd_62201, add(Value(1440.0), k_62200), Value((num(X_62197) / ((num(z_62198) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t135841, uint32_t(3)); });
if (less(z_62198, Value(620.0), 0)) {
return Value(({ Value t135844 = add(base10_62199, Value((off3_62202 * ({ double t135842 = (0.018 + (0.034 * num(R3_62203))); (t135842 + (0.012 * num(q2_62204))); })))); (num(t135844) - (2.4 * num(({ const Value t135843[] = {Value(off3_62202), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135843, uint32_t(3)); })))); }));
}
Value M7_62205 = ({ const Value t135845[] = {sd_62201, X_62197, z_62198}; call(G.crag_1816, undefined, t135845, uint32_t(3)); }); Value jag_62206 = ({ const Value t135846[] = {sd_62201, k_62200, X_62197, z_62198}; call(G.jags_1815, undefined, t135846, uint32_t(4)); });
return ({ Value t135849 = add(base10_62199, Value((less(z_62198, Value(1200.0), 0) ? ({ double t135847 = (16.0 + (26.0 * num(R3_62203))); (t135847 + (num(M7_62205) * (40.0 + (46.0 * num(jag_62206))))); }) : ({ double t135848 = (34.0 + (44.0 * num(R3_62203))); (t135848 + (num(M7_62205) * (84.0 + (116.0 * num(jag_62206))))); })))); add(t135849, Value((5.0 * num(q2_62204)))); });
}
// function 61401
Value w10029(const Call& c) { (void)c;     Value a2_62619 = c[0]; 
return listed({listed({a2_62619, Value(0.0)}), listed({a2_62619, Value(1.05)})});
}
// function 61798
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136941 = ({ const Value t136940[] = {e_62772}; call(G.open4_1867, undefined, t136940, uint32_t(1)); }); !truthy(t136941) ? t136941 : Value(less(get(get(e_62772, NM(120), SITE(93180)), NM(40), SITE(93181)), Value(1450.0), 1)); });
}
// wood4 62772
Value f10146(Value q2_63123, Value T4_63116) { 
return ({ const Value t137771 = T4_63116; ({ const Value t137772[] = {({ Value t137773 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137773, double(i32((num(q2_63123) * 4.0)) | i32(0.0))); })}; invoke(t137771, NM(240), SITE(93632), t137772, uint32_t(1)); }); });
}
// city 62844
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63159 = c[0]; Value i_63160 = c[1]; Value T4_63161 = c[2]; 
const Value t137849 = K_63159; needObject(t137849); Value c2_63162 = get(t137849, NM(128), SITE(93682)); Value css12_63163 = get(t137849, NM(233), SITE(93683)); Value mixc16_63164 = get(t137849, NM(234), SITE(93684)); Value L3_63165 = get(t137849, NM(171), SITE(93685)); Value time_63166 = get(t137849, NM(123), SITE(93686)); const Value t137850 = T4_63161; needObject(t137850); Value r_63167 = get(t137850, NM(126), SITE(93687)); double m3_63168 = Jmax((num(get(T4_63161, NM(235), SITE(93688))) * 1.1), 0.085); double y_63169 = (({ Value t137851 = get(T4_63161, NM(8), SITE(93689)); Jmin(num(t137851), num(add(get(K_63159, NM(612), SITE(93690)), Value(1.0)))); }) + 1.0); Value P14_63170 = ({ const Value t137852[] = {K_63159, get(T4_63161, NM(83), SITE(93691)), Value(y_63169), Value(m3_63168), get(T4_63161, NM(48), SITE(93692))}; call(G.pen4_1889, undefined, t137852, uint32_t(5)); }); Value n3_63171 = get(L3_63165, NM(326), SITE(93693)); Value hz_63172 = get(T4_63161, NM(365), SITE(93694));
if (less(n3_63171, Value(0.05), 1)) {
{
double R3_63175 = (1500.0 * m3_63168); Value g_63176 = ({ const Value t137853 = c2_63162; ({ const Value t137854[] = {get(T4_63161, NM(83), SITE(93695)), Value(y_63169), Value(0.0), get(T4_63161, NM(83), SITE(93696)), Value(y_63169), Value(R3_63175)}; invoke(t137853, NM(42), SITE(93697), t137854, uint32_t(6)); }); });
(void)({ const Value t137855 = g_63176; ({ const Value t137856[] = {Value(0.0), ({ const Value t137857[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_63171)))}; call(css12_63163, undefined, t137857, uint32_t(2)); })}; invoke(t137855, NM(43), SITE(93698), t137856, uint32_t(2)); }); });
(void)({ const Value t137858 = g_63176; ({ const Value t137859[] = {Value(0.35), ({ const Value t137860[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_63171)))}; call(css12_63163, undefined, t137860, uint32_t(2)); })}; invoke(t137858, NM(43), SITE(93699), t137859, uint32_t(2)); }); });
(void)({ const Value t137861 = g_63176; ({ const Value t137862[] = {Value(1.0), ({ const Value t137863[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_63163, undefined, t137863, uint32_t(2)); })}; invoke(t137861, NM(43), SITE(93700), t137862, uint32_t(2)); }); });
(void)({ const Value t137864 = c2_63162; invoke(t137864, NM(31), SITE(93701), nullptr, uint32_t(0)); });
(void)({ const Value t137865 = c2_63162; ({ const Value t137866[] = {Value(0.0), Value(y_63169)}; invoke(t137865, NM(180), SITE(93702), t137866, uint32_t(2)); }); });
(void)({ const Value t137867 = c2_63162; ({ const Value t137868[] = {Value(1.0), Value(0.55)}; invoke(t137867, NM(155), SITE(93703), t137868, uint32_t(2)); }); });
(void)({ const Value t137869 = c2_63162; ({ const Value t137870[] = {Value(0.0), Value((-y_63169))}; invoke(t137869, NM(180), SITE(93704), t137870, uint32_t(2)); }); });
(void)({ const Value t137871 = g_63176; set(c2_63162, NM(25), t137871, SITE(93705)); t137871; });
(void)({ const Value t137872 = c2_63162; ({ const Value t137873[] = {Value((num(get(T4_63161, NM(83), SITE(93706))) - R3_63175)), Value((y_63169 - R3_63175)), Value((2.0 * R3_63175)), Value(R3_63175)}; invoke(t137872, NM(44), SITE(93707), t137873, uint32_t(4)); }); });
(void)({ const Value t137874 = c2_63162; invoke(t137874, NM(38), SITE(93708), nullptr, uint32_t(0)); });
}
}
Value body3_63173 = ({ const Value t137875[] = {({ const Value t137876[] = {({ const Value t137877[] = {({ const Value t137878 = K_63159; ({ const Value t137879[] = {get(i_63160, NM(108), SITE(93709))}; invoke(t137878, NM(284), SITE(93710), t137879, uint32_t(1)); }); }), get(L3_63165, NM(274), SITE(93711)), Value(0.3)}; call(mixc16_63164, undefined, t137877, uint32_t(3)); }), (less(get(L3_63165, NM(263), SITE(93713)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_63165, NM(78), SITE(93712))), Value(0.35)}; call(mixc16_63164, undefined, t137876, uint32_t(3)); })}; call(css12_63163, undefined, t137875, uint32_t(1)); });
(void)({ const double t137880 = 0.7; set(c2_63162, NM(162), Value(t137880), SITE(93714)); t137880; });
Value win3_63174 = Value(array());
{ double j_63177 = 0.0;
for (; (j_63177 < 22.0); (j_63177 = (j_63177 + 1.0))) {
{
double a2_63178 = ({ double t137883 = ((j_63177 - 11.0) * 46.0); (t137883 + (26.0 * num(({ const Value t137882[] = {Value(1.0), Value(j_63177)}; call(r_63167, undefined, t137882, uint32_t(2)); })))); }); double mid5_63179 = (1.0 - (std::fabs((j_63177 - 11.0)) / 11.0)); double h4_63180 = ({ double t137886 = (26.0 + (40.0 * num(({ const Value t137884[] = {Value(2.0), Value(j_63177)}; call(r_63167, undefined, t137884, uint32_t(2)); })))); (t137886 + ((110.0 * mid5_63179) * num(({ const Value t137885[] = {Value(3.0), Value(j_63177)}; call(r_63167, undefined, t137885, uint32_t(2)); })))); }); double w_63181 = (30.0 + (34.0 * num(({ const Value t137887[] = {Value(4.0), Value(j_63177)}; call(r_63167, undefined, t137887, uint32_t(2)); }))));
(void)({ const Value t137888 = P14_63170; ({ const Value t137889[] = {Value(a2_63178), Value((-6.0)), Value(w_63181), Value((h4_63180 + 6.0)), body3_63173, Value(false)}; invoke(t137888, NM(82), SITE(93715), t137889, uint32_t(6)); }); });
double k_63182 = Jmax(2.0, double(i32((h4_63180 / 16.0)) | i32(0.0)));
{ double e_63183 = 0.0;
for (; (e_63183 < k_63182); (e_63183 = (e_63183 + 1.0))) {
{ double q2_63184 = 0.0;
for (; (q2_63184 < 3.0); (q2_63184 = (q2_63184 + 1.0))) {
if (less(({ const Value t137892[] = {Value(({ double t137893 = (30.0 + (e_63183 * 3.0)); (t137893 + q2_63184); })), Value(j_63177)}; call(r_63167, undefined, t137892, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t137894 = win3_63174; ({ const Value t137895[] = {listed({Value((a2_63178 + ((w_63181 * (q2_63184 + 0.5)) / 3.0))), Value(((h4_63180 * (e_63183 + 0.7)) / k_63182)), ({ const Value t137896[] = {Value(5.0), Value(j_63177)}; call(r_63167, undefined, t137896, uint32_t(2)); })})}; invoke(t137894, NM(2), SITE(93716), t137895, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_63171, Value(0.2), 1) && less(({ const Value t137897[] = {Value(6.0), Value(j_63177)}; call(r_63167, undefined, t137897, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t137902 = ({ const Value t137898[] = {({ Value t137901 = G.NEON2_1886; element(t137901, ({ Value t137900 = G.COLS2_1919; element(t137900, double(i32((num(({ const Value t137899[] = {Value(7.0), Value(j_63177)}; call(r_63167, undefined, t137899, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_63171)))}; call(css12_63163, undefined, t137898, uint32_t(2)); }); set(c2_63162, NM(25), t137902, SITE(93717)); t137902; });
(void)({ const Value t137903 = c2_63162; ({ const Value t137904[] = {({ const Value t137905 = P14_63170; ({ const Value t137906[] = {Value(a2_63178)}; invoke(t137905, NM(83), SITE(93718), t137906, uint32_t(1)); }); }), Value((num(({ const Value t137907 = P14_63170; ({ const Value t137908[] = {Value(h4_63180)}; invoke(t137907, NM(241), SITE(93719), t137908, uint32_t(1)); }); })) - 0.6)), Value((w_63181 * m3_63168)), Value(1.3)}; invoke(t137903, NM(44), SITE(93720), t137904, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137909 = P14_63170; ({ const Value t137910[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_63173, Value(false)}; invoke(t137909, NM(245), SITE(93721), t137910, uint32_t(3)); }); });
(void)({ const Value t137911 = P14_63170; ({ const Value t137912[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t137911, NM(246), SITE(93722), t137912, uint32_t(1)); }); });
(void)({ const Value t137913 = T4_63161; ({ const Value t137914[] = {Value(94.0), Value(302.0)}; invoke(t137913, NM(1097), SITE(93723), t137914, uint32_t(2)); }); });
if (less(n3_63171, Value(0.1), 1)) {
{
(void)({ const Value t137916 = ({ const Value t137915[] = {G.WARM9_1883, Value((0.8 * num(n3_63171)))}; call(css12_63163, undefined, t137915, uint32_t(2)); }); set(c2_63162, NM(25), t137916, SITE(93724)); t137916; });
for (Walk t137917(win3_63174); t137917.next();) { const Value t137918 = listOf(t137917.now()); Value a2_63185 = element(t137918, 0.0); Value b_63186 = element(t137918, 1.0); Value q2_63187 = element(t137918, 2.0);
(void)({ const Value t137919 = c2_63162; ({ const Value t137920[] = {({ const Value t137921 = P14_63170; ({ const Value t137922[] = {a2_63185}; invoke(t137921, NM(83), SITE(93725), t137922, uint32_t(1)); }); }), ({ const Value t137923 = P14_63170; ({ const Value t137924[] = {b_63186}; invoke(t137923, NM(241), SITE(93726), t137924, uint32_t(1)); }); }), Value((less(q2_63187, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t137919, NM(44), SITE(93727), t137920, uint32_t(4)); }); });
}
(void)({ const Value t137926 = ({ const Value t137925[] = {G.WHITE9_1882, Value((0.9 * num(n3_63171)))}; call(css12_63163, undefined, t137925, uint32_t(2)); }); set(c2_63162, NM(25), t137926, SITE(93728)); t137926; });
(void)({ const Value t137927 = c2_63162; ({ const Value t137928[] = {({ const Value t137929 = P14_63170; ({ const Value t137930[] = {Value(84.0)}; invoke(t137929, NM(83), SITE(93729), t137930, uint32_t(1)); }); }), ({ const Value t137931 = P14_63170; ({ const Value t137932[] = {Value(246.0)}; invoke(t137931, NM(241), SITE(93730), t137932, uint32_t(1)); }); }), Value((20.0 * m3_63168)), Value(1.4)}; invoke(t137927, NM(44), SITE(93731), t137928, uint32_t(4)); }); });
}
}
(void)({ const Value t137933 = c2_63162; invoke(t137933, NM(159), SITE(93732), nullptr, uint32_t(0)); });
(void)({ const Value t137934 = c2_63162; ({ const Value t137935[] = {({ const Value t137936 = P14_63170; ({ const Value t137937[] = {Value((-330.0))}; invoke(t137936, NM(83), SITE(93733), t137937, uint32_t(1)); }); }), ({ const Value t137938 = P14_63170; ({ const Value t137939[] = {Value(70.0)}; invoke(t137938, NM(241), SITE(93734), t137939, uint32_t(1)); }); }), Value((66.0 * m3_63168)), Value(0.0), Value(G.TAU34_1881)}; invoke(t137934, NM(175), SITE(93735), t137935, uint32_t(5)); }); });
(void)({ const Value t137943 = (less(n3_63171, Value(0.2), 1) ? ({ const Value t137940[] = {({ Value t137942 = G.NEON2_1886; element(t137942, ({ Value t137941 = G.COLS2_1919; element(t137941, Jmod(std::floor((num(time_63166) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_63171)))}; call(css12_63163, undefined, t137940, uint32_t(2)); }) : get(T4_63161, NM(48), SITE(93736))); set(c2_63162, NM(158), t137943, SITE(93737)); t137943; });
(void)({ const double t137944 = 1.0; set(c2_63162, NM(162), Value(t137944), SITE(93738)); t137944; });
(void)({ const Value t137945 = c2_63162; invoke(t137945, NM(163), SITE(93739), nullptr, uint32_t(0)); });
{ double e_63188 = 0.0;
for (; (e_63188 < 6.0); (e_63188 = (e_63188 + 1.0))) {
{
double t_63189 = ({ double t137948 = (num(time_63166) * 0.02); (t137948 + (({ double t137947 = e_63188; (t137947 * G.TAU34_1881); }) / 12.0)); });
(void)({ const Value t137949 = c2_63162; ({ const Value t137950[] = {Value((num(({ const Value t137951 = P14_63170; ({ const Value t137952[] = {Value((-330.0))}; invoke(t137951, NM(83), SITE(93740), t137952, uint32_t(1)); }); })) - ((std::cos(t_63189) * 66.0) * m3_63168))), Value((num(({ const Value t137953 = P14_63170; ({ const Value t137954[] = {Value(70.0)}; invoke(t137953, NM(241), SITE(93741), t137954, uint32_t(1)); }); })) - ((std::sin(t_63189) * 66.0) * m3_63168)))}; invoke(t137949, NM(166), SITE(93742), t137950, uint32_t(2)); }); });
(void)({ const Value t137955 = c2_63162; ({ const Value t137956[] = {add(({ const Value t137957 = P14_63170; ({ const Value t137958[] = {Value((-330.0))}; invoke(t137957, NM(83), SITE(93743), t137958, uint32_t(1)); }); }), Value(((std::cos(t_63189) * 66.0) * m3_63168))), add(({ const Value t137959 = P14_63170; ({ const Value t137960[] = {Value(70.0)}; invoke(t137959, NM(241), SITE(93744), t137960, uint32_t(1)); }); }), Value(((std::sin(t_63189) * 66.0) * m3_63168)))}; invoke(t137955, NM(165), SITE(93745), t137956, uint32_t(2)); }); });
}
} }
(void)({ const Value t137961 = c2_63162; invoke(t137961, NM(31), SITE(93746), nullptr, uint32_t(0)); });
(void)({ const double t137962 = 0.4; set(c2_63162, NM(45), Value(t137962), SITE(93747)); t137962; });
(void)({ const Value t137963 = c2_63162; invoke(t137963, NM(163), SITE(93748), nullptr, uint32_t(0)); });
(void)({ const Value t137964 = c2_63162; invoke(t137964, NM(38), SITE(93749), nullptr, uint32_t(0)); });
(void)({ const Value t137965 = P14_63170; ({ const Value t137966[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t137965, NM(246), SITE(93750), t137966, uint32_t(1)); }); });
if (less(n3_63171, Value(0.4), 1)) {
for (Walk t137967(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t137967.next();) { const Value t137968 = listOf(t137967.now()); Value a2_63190 = element(t137968, 0.0); Value sp_63191 = element(t137968, 1.0);
{
double t_63192 = (std::sin((num(time_63166) * num(sp_63191))) * 0.5); double L1_63193 = (900.0 * m3_63168); Value x_63194 = ({ const Value t137969 = P14_63170; ({ const Value t137970[] = {a2_63190}; invoke(t137969, NM(83), SITE(93751), t137970, uint32_t(1)); }); }); Value y02_63195 = ({ const Value t137971 = P14_63170; ({ const Value t137972[] = {Value(60.0)}; invoke(t137971, NM(241), SITE(93752), t137972, uint32_t(1)); }); }); Value g_63196 = ({ const Value t137973 = c2_63162; ({ const Value t137974[] = {x_63194, y02_63195, add(x_63194, Value((std::sin(t_63192) * L1_63193))), Value((num(y02_63195) - (std::cos(t_63192) * L1_63193)))}; invoke(t137973, NM(265), SITE(93753), t137974, uint32_t(4)); }); });
(void)({ const Value t137975 = g_63196; ({ const Value t137976[] = {Value(0.0), ({ const Value t137977[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_63171)))}; call(css12_63163, undefined, t137977, uint32_t(2)); })}; invoke(t137975, NM(43), SITE(93754), t137976, uint32_t(2)); }); });
(void)({ const Value t137978 = g_63196; ({ const Value t137979[] = {Value(1.0), ({ const Value t137980[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_63163, undefined, t137980, uint32_t(2)); })}; invoke(t137978, NM(43), SITE(93755), t137979, uint32_t(2)); }); });
(void)({ const Value t137981 = g_63196; set(c2_63162, NM(25), t137981, SITE(93756)); t137981; });
(void)({ const Value t137982 = c2_63162; invoke(t137982, NM(159), SITE(93757), nullptr, uint32_t(0)); });
(void)({ const Value t137983 = c2_63162; ({ const Value t137984[] = {x_63194, y02_63195}; invoke(t137983, NM(166), SITE(93758), t137984, uint32_t(2)); }); });
(void)({ const Value t137985 = c2_63162; ({ const Value t137986[] = {add(x_63194, Value((std::sin((t_63192 - 0.03)) * L1_63193))), Value((num(y02_63195) - (std::cos((t_63192 - 0.03)) * L1_63193)))}; invoke(t137985, NM(165), SITE(93759), t137986, uint32_t(2)); }); });
(void)({ const Value t137987 = c2_63162; ({ const Value t137988[] = {add(x_63194, Value((std::sin((t_63192 + 0.03)) * L1_63193))), Value((num(y02_63195) - (std::cos((t_63192 + 0.03)) * L1_63193)))}; invoke(t137987, NM(165), SITE(93760), t137988, uint32_t(2)); }); });
(void)({ const Value t137989 = c2_63162; invoke(t137989, NM(161), SITE(93761), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shoetree 63512
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63626 = c[0]; Value q2_63627 = c[1]; Value T4_63628 = c[2]; 
Value P14_63629 = ({ const Value t139454[] = {K_63626, q2_63627, T4_63628}; call(G.straight_1926, undefined, t139454, uint32_t(3)); }); const Value t139455 = K_63626; needObject(t139455); Value c2_63630 = get(t139455, NM(128), SITE(94765)); Value wood4_63631 = ({ const Value t139456 = T4_63628; ({ const Value t139457[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139456, NM(161), SITE(94766), t139457, uint32_t(1)); }); });
(void)({ const Value t139458 = T4_63628; ({ const Value t139459[] = {get(T4_63628, NM(7), SITE(94767)), get(T4_63628, NM(8), SITE(94768)), Value(3.4)}; invoke(t139458, NM(315), SITE(94769), t139459, uint32_t(3)); }); });
Value B12_63632 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139460 = TX(82); set(c2_63630, NM(157), t139460, SITE(94770)); t139460; });
(void)({ const Value t139461 = P14_63629; ({ const Value t139462[] = {listed({({ const Value t139463 = element(B12_63632, 0.0); ({ const Value t139464[] = {Value(0.0), Value(3.0)}; invoke(t139463, NM(211), SITE(94771), t139464, uint32_t(2)); }); })}), wood4_63631, Value(Jmax(3.0, (0.5 * num(get(T4_63628, NM(235), SITE(94772))))))}; invoke(t139461, NM(246), SITE(94773), t139462, uint32_t(3)); }); });
(void)({ const Value t139465 = P14_63629; ({ const Value t139466[] = {B12_63632, wood4_63631, Value(Jmax(1.5, (0.16 * num(get(T4_63628, NM(235), SITE(94774))))))}; invoke(t139465, NM(246), SITE(94775), t139466, uint32_t(3)); }); });
(void)({ const Value t139467 = TX(666); set(c2_63630, NM(157), t139467, SITE(94776)); t139467; });
{ double j_63633 = 0.0;
for (; (j_63633 < 34.0); (j_63633 = (j_63633 + 1.0))) {
{
Value b_63634 = element(B12_63632, Jmod(j_63633, 7.0)); double e_63635 = double(i32((1.0 + ({ Value t139471 = ({ const Value t139469 = T4_63628; ({ const Value t139470[] = {Value((10.0 + j_63633))}; invoke(t139469, NM(126), SITE(94777), t139470, uint32_t(1)); }); }); (num(t139471) * (num(lengthOf(b_63634, SITE(94778))) - 1.0)); }))) | i32(0.0)); Value u_63636 = ({ const Value t139472 = T4_63628; ({ const Value t139473[] = {Value((50.0 + j_63633))}; invoke(t139472, NM(126), SITE(94779), t139473, uint32_t(1)); }); }); Value a2_63637 = ({ const Value t139474[] = {element(element(b_63634, (e_63635 - 1.0)), 0.0), element(({ const Value t139475 = element(b_63634, e_63635); truthy(t139475) ? t139475 : element(b_63634, (e_63635 - 1.0)); }), 0.0), u_63636}; call(G.mix3_221, undefined, t139474, uint32_t(3)); }); Value h4_63638 = ({ const Value t139476[] = {element(element(b_63634, (e_63635 - 1.0)), 1.0), element(({ const Value t139477 = element(b_63634, e_63635); truthy(t139477) ? t139477 : element(b_63634, (e_63635 - 1.0)); }), 1.0), u_63636}; call(G.mix3_221, undefined, t139476, uint32_t(3)); }); double l_63639 = (0.25 + (0.5 * num(({ const Value t139478 = T4_63628; ({ const Value t139479[] = {Value((90.0 + j_63633))}; invoke(t139478, NM(126), SITE(94780), t139479, uint32_t(1)); }); }))));
if (less(h4_63638, Value(1.8), 0)) {
continue;
}
double sw_63640 = (0.06 * std::sin(({ double t139480 = (num(get(K_63626, NM(123), SITE(94781))) * 1.3); (t139480 + j_63633); })));
(void)({ const Value t139481 = P14_63629; ({ const Value t139482[] = {listed({listed({listed({a2_63637, h4_63638}), listed({add(a2_63637, Value(sw_63640)), Value((num(h4_63638) - l_63639))})})}), ({ const Value t139483 = K_63626; ({ const Value t139484[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139483, NM(233), SITE(94782), t139484, uint32_t(2)); }); }), Value(0.6)}; invoke(t139481, NM(246), SITE(94783), t139482, uint32_t(3)); }); });
(void)({ const Value t139485 = P14_63629; ({ const Value t139486[] = {listed({listed({Value((num(add(a2_63637, Value(sw_63640))) - 0.07)), Value((num(h4_63638) - l_63639))}), listed({Value((num(add(a2_63637, Value(sw_63640))) - 0.07)), Value(((num(h4_63638) - l_63639) - 0.2))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.22)), Value(((num(h4_63638) - l_63639) - 0.2))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.2)), Value(((num(h4_63638) - l_63639) - 0.12))}), listed({add(add(a2_63637, Value(sw_63640)), Value(0.06)), Value((num(h4_63638) - l_63639))})}), ({ const Value t139487 = T4_63628; ({ const Value t139488[] = {({ Value t139491 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139491, double(i32((num(({ const Value t139489 = T4_63628; ({ const Value t139490[] = {Value((130.0 + j_63633))}; invoke(t139489, NM(126), SITE(94784), t139490, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139487, NM(161), SITE(94785), t139488, uint32_t(1)); }); }), Value(false)}; invoke(t139485, NM(245), SITE(94786), t139486, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 63776
Value f10239(double n3_63720, Value i_63710) { Globals& G = *now_; 
return ({ const Value t139693[] = {get(i_63710, NM(106), SITE(94923)), Value(n3_63720)}; call(G.hash_224, undefined, t139693, uint32_t(2)); });
}
// atSign 64532
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value K_64031 = c[0]; Value X_64032 = c[1]; 
double i_64033 = Jround(((num(X_64032) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64032) - (i_64033 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140159[] = {K_64031, Value(i_64033)}; call(G.kindOf3_1991, undefined, t140159, uint32_t(2)); }), Value(0.3))));
}
// hoodoos 66005
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64430 = c[0]; Value i_64431 = c[1]; Value T4_64432 = c[2]; 
Value P14_64433 = ({ const Value t140951[] = {K_64430, T4_64432}; call(G.kit3_2039, undefined, t140951, uint32_t(2)); }); Value s2_64434 = get(i_64431, NM(106), SITE(95596)); double n3_64435 = 11.0;
(void)({ const Value t140952 = P14_64433; ({ const Value t140953[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t140954 = K_64430; ({ const Value t140955[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t140954, NM(281), SITE(95597), t140955, uint32_t(2)); }); })}; invoke(t140952, NM(245), SITE(95598), t140953, uint32_t(2)); }); });
Value l_64436 = ({ const Value t140958 = ({ const Value t140956 = global(NM(154), SITE(95599)); ({ const Value t140957[] = {made(SHAPE(11), {Value(n3_64435)}), Value(function(w10414, "", 2, {s2_64434}, 2))}; invoke(t140956, NM(100), SITE(95600), t140957, uint32_t(2)); }); }); ({ const Value t140959[] = {Value(function(w10415, "", 2, {}, 2))}; invoke(t140958, NM(67), SITE(95601), t140959, uint32_t(1)); }); });
for (Walk t140960(l_64436); t140960.next();) { const Value t140961 = listOf(t140960.now()); Value a2_64441 = element(t140961, 0.0); Value h4_64442 = element(t140961, 1.0); Value w_64443 = element(t140961, 2.0); Value e_64444 = element(t140961, 3.0);
{
Value L3_64445 = Value(array()); Value R3_64446 = Value(array()); double k_64447 = 6.0;
{ double q2_64448 = 0.0;
for (; (q2_64448 <= k_64447); (q2_64448 = (q2_64448 + 1.0))) {
{
double u_64449 = (q2_64448 / k_64447); double t_64450 = (num(w_64443) * ((0.62 - (0.26 * u_64449)) + (0.16 * std::sin(num(add(Value((q2_64448 * 2.3)), e_64444))))));
(void)({ const Value t140963 = L3_64445; ({ const Value t140964[] = {listed({Value((num(a2_64441) - t_64450)), Value((num(h4_64442) * u_64449))})}; invoke(t140963, NM(2), SITE(95602), t140964, uint32_t(1)); }); });
(void)({ const Value t140965 = R3_64446; ({ const Value t140966[] = {listed({add(a2_64441, Value(t_64450)), Value((num(h4_64442) * u_64449))})}; invoke(t140965, NM(2), SITE(95603), t140966, uint32_t(1)); }); });
}
} }
(void)({ const Value t140967[] = {K_64430, P14_64433, ({ Arr* t140968 = array(2); spread(t140968, L3_64445); spread(t140968, ({ const Value t140969 = R3_64446; invoke(t140969, NM(201), SITE(95604), nullptr, uint32_t(0)); })); Value{t140968}; }), ({ Value t140970 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t140970, Jmod(num(e_64444), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t140967, uint32_t(6)); });
(void)({ const Value t140971 = P14_64433; ({ const Value t140972[] = {listed({listed({add(a2_64441, Value((num(w_64443) * 0.1))), Value(0.0)}), listed({add(a2_64441, Value((num(w_64443) * 0.1))), h4_64442}), listed({add(a2_64441, Value((num(w_64443) * 0.36))), h4_64442}), listed({add(a2_64441, Value((num(w_64443) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t140971, NM(250), SITE(95605), t140972, uint32_t(2)); }); });
(void)({ const Value t140973 = P14_64433; ({ const Value t140974[] = {listed({listed({Value((num(a2_64441) - (num(w_64443) * 0.7))), h4_64442}), listed({Value((num(a2_64441) - (num(w_64443) * 0.6))), add(h4_64442, Value((num(w_64443) * 0.5)))}), listed({a2_64441, add(h4_64442, Value((num(w_64443) * 0.74)))}), listed({add(a2_64441, Value((num(w_64443) * 0.66))), add(h4_64442, Value((num(w_64443) * 0.46)))}), listed({add(a2_64441, Value((num(w_64443) * 0.74))), h4_64442})}), ({ const Value t140975 = K_64430; ({ const Value t140976[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t140975, NM(281), SITE(95606), t140976, uint32_t(2)); }); })}; invoke(t140973, NM(245), SITE(95607), t140974, uint32_t(2)); }); });
}
}
return undefined;
}
// needle 66153
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64531 = c[0]; Value i_64532 = c[1]; Value T4_64533 = c[2]; 
double g_64534 = Jmin(1.0, ((158.0 / num(get(T4_64533, NM(235), SITE(95762)))) / 260.0)); Value P14_64535 = ({ const Value t141222[] = {K_64531, T4_64533, made(SHAPE(807), {Value(g_64534)})}; call(G.kit3_2039, undefined, t141222, uint32_t(3)); }); Value q2_64536 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141223 = P14_64535; ({ const Value t141224[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64536}; invoke(t141223, NM(245), SITE(95763), t141224, uint32_t(2)); }); });
(void)({ const Value t141225 = P14_64535; ({ const Value t141226[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141225, NM(250), SITE(95764), t141226, uint32_t(2)); }); });
(void)({ const Value t141227 = P14_64535; ({ const Value t141228[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141227, NM(246), SITE(95765), t141228, uint32_t(3)); }); });
(void)({ const Value t141229 = P14_64535; ({ const Value t141230[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141229, NM(245), SITE(95766), t141230, uint32_t(2)); }); });
(void)({ const Value t141231 = P14_64535; ({ const Value t141232[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64532, NM(106), SITE(95767)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141231, NM(254), SITE(95768), t141232, uint32_t(10)); }); });
(void)({ const Value t141233 = P14_64535; ({ const Value t141234[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64536}; invoke(t141233, NM(245), SITE(95769), t141234, uint32_t(2)); }); });
if (less(get(get(K_64531, NM(171), SITE(95770)), NM(203), SITE(95771)), Value(0.02), 1)) {
{
Value C5_64537 = ({ const Value t141235[] = {K_64531, Value(3.0), Value(18.0)}; call(G.hue2_1973, undefined, t141235, uint32_t(3)); });
(void)({ const Value t141236 = P14_64535; ({ const Value t141237[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141238 = K_64531; ({ const Value t141239[] = {C5_64537, Value((0.9 * num(get(get(K_64531, NM(171), SITE(95772)), NM(203), SITE(95773)))))}; invoke(t141238, NM(233), SITE(95774), t141239, uint32_t(2)); }); }), Value(2.0)}; invoke(t141236, NM(246), SITE(95775), t141237, uint32_t(3)); }); });
(void)({ const Value t141240 = P14_64535; ({ const Value t141241[] = {Value(0.0), Value(218.0), Value(46.0), C5_64537, Value(0.24)}; invoke(t141240, NM(259), SITE(95776), t141241, uint32_t(5)); }); });
}
}
(void)({ const Value t141242 = P14_64535; ({ const Value t141243[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141242, NM(257), SITE(95777), t141243, uint32_t(5)); }); });
return undefined;
}
// sheepwagon 66545
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value K_64736 = c[0]; Value i_64737 = c[1]; Value T4_64738 = c[2]; 
Value P14_64739 = ({ const Value t141895[] = {K_64736, T4_64738}; call(G.kit3_2039, undefined, t141895, uint32_t(2)); });
(void)({ const Value t141896 = P14_64739; ({ const Value t141897[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141896, NM(82), SITE(96198), t141897, uint32_t(5)); }); });
(void)({ const Value t141898 = P14_64739; ({ const Value t141899[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141898, NM(245), SITE(96199), t141899, uint32_t(2)); }); });
(void)({ const Value t141900 = P14_64739; ({ const Value t141901[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141900, NM(246), SITE(96200), t141901, uint32_t(3)); }); });
(void)({ const Value t141902 = P14_64739; ({ const Value t141903[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64737, NM(106), SITE(96201)), made(SHAPE(427), {Value(1.0)})}; invoke(t141902, NM(254), SITE(96202), t141903, uint32_t(10)); }); });
for (Walk t141904(listed({Value((-1.6)), Value(1.6)})); t141904.next();) { Value a2_64740 = t141904.now();
{
(void)({ const Value t141905 = P14_64739; ({ const Value t141906[] = {a2_64740, Value(0.6), Value(0.6), null}; invoke(t141905, NM(231), SITE(96203), t141906, uint32_t(4)); }); });
(void)({ const Value t141907 = P14_64739; ({ const Value t141908[] = {({ const Value t141909 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141910[] = {Value(function(w10460, "", 1, {a2_64740}, 2))}; invoke(t141909, NM(16), SITE(96204), t141910, uint32_t(1)); }); }), get(P14_64739, NM(239), SITE(96205)), Value(0.9)}; invoke(t141907, NM(246), SITE(96206), t141908, uint32_t(3)); }); });
}
}
(void)({ const Value t141911 = P14_64739; ({ const Value t141912[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64739, NM(239), SITE(96207))}; invoke(t141911, NM(82), SITE(96208), t141912, uint32_t(5)); }); });
if (less(get(get(K_64736, NM(120), SITE(96209)), NM(104), SITE(96210)), Value(14.0), 0)) {
(void)({ const Value t141913 = P14_64739; ({ const Value t141914[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141913, NM(260), SITE(96211), t141914, uint32_t(7)); }); });
}
(void)({ const Value t141915 = K_64736; ({ const Value t141916[] = {({ Obj* t141917 = object(4); copyInto(t141917, i_64737); t141917->put(NM(77), add(get(i_64737, NM(77), SITE(96212)), Value(22.0))); t141917->put(NM(110), get(i_64737, NM(106), SITE(96213))); t141917->put(NM(126), get(T4_64738, NM(126), SITE(96214))); Value{t141917}; }), TX(1235), made(SHAPE(1253), {Value(14.0), Value(22.0)})}; invoke(t141915, NM(1446), SITE(96215), t141916, uint32_t(3)); }); });
if (truthy(({ const Value t141918[] = {K_64736}; call(G.day6_2040, undefined, t141918, uint32_t(1)); }))) {
{
(void)({ const Value t141919 = K_64736; ({ const Value t141920[] = {Value((num(get(i_64737, NM(77), SITE(96216))) - 5.0)), get(i_64737, NM(108), SITE(96217)), ({ Obj* t141921 = object(4); copyInto(t141921, ({ const Value t141922 = K_64736; ({ const Value t141923[] = {get(i_64737, NM(106), SITE(96218))}; invoke(t141922, NM(353), SITE(96219), t141923, uint32_t(1)); }); })); t141921->put(NM(57), TX(934)); t141921->put(NM(143), Value(2.0)); t141921->put(NM(114), Value(1.0)); Value{t141921}; })}; invoke(t141919, NM(125), SITE(96220), t141920, uint32_t(3)); }); });
(void)({ const Value t141924 = K_64736; ({ const Value t141925[] = {TX(513), Value((num(get(i_64737, NM(77), SITE(96221))) - 3.6)), get(i_64737, NM(108), SITE(96222)), made(SHAPE(1649), {Value(1.0), TX(7778), Value((num(get(K_64736, NM(123), SITE(96223))) * 5.0))})}; invoke(t141924, NM(946), SITE(96224), t141925, uint32_t(4)); }); });
}
}
return undefined;
}
// schoolkids 67754
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65524 = c[0]; Value q2_65525 = c[1]; Value T4_65526 = c[2]; 
if (less(get(get(K_65524, NM(120), SITE(97451)), NM(103), SITE(97452)), Value(0.4), 1)) {
return undefined;
}
Value P14_65527 = f126(K_65524, T4_65526, undefined);
(void)({ const Value t143911 = P14_65527; ({ const Value t143912[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_65527, NM(239), SITE(97453)), Value(1.1)}; invoke(t143911, NM(246), SITE(97454), t143912, uint32_t(3)); }); });
(void)({ const Value t143913 = P14_65527; ({ const Value t143914[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t143913, NM(245), SITE(97455), t143914, uint32_t(2)); }); });
for (Walk t143915(listed({Value((-0.15)), Value(0.14)})); t143915.next();) { Value a2_65528 = t143915.now();
{
(void)({ const Value t143916 = P14_65527; ({ const Value t143917[] = {a2_65528, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t143916, NM(231), SITE(97456), t143917, uint32_t(5)); }); });
(void)({ const Value t143918 = P14_65527; ({ const Value t143919[] = {listed({listed({listed({a2_65528, Value(2.1)}), listed({a2_65528, Value(1.96)}), listed({Value((num(a2_65528) - 0.07)), Value(1.8)})}), listed({listed({a2_65528, Value(1.96)}), listed({add(a2_65528, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t143918, NM(246), SITE(97457), t143919, uint32_t(3)); }); });
}
}
{ double e_65529 = 0.0;
for (; (e_65529 < 5.0); (e_65529 = (e_65529 + 1.0))) {
(void)({ const Value t143921 = K_65524; ({ const Value t143922[] = {({ Value t143923 = add(get(q2_65525, NM(77), SITE(97458)), Value(1.2)); add(t143923, Value((e_65529 * 0.8))); }), get(q2_65525, NM(108), SITE(97459)), ({ const Value t143924[] = {K_65524, ({ Value t143925 = get(q2_65525, NM(110), SITE(97460)); add(t143925, Value(e_65529)); }), made(SHAPE(1682), {Value((truthy(Jmod(e_65529, 2.0)) ? 1.0 : (-1.0))), TX(72), ({ Value t143926 = listed({TX(7821), TX(961), TX(989)}); element(t143926, Jmod(e_65529, 3.0)); })})}; call(G.kids_401, undefined, t143924, uint32_t(3)); })}; invoke(t143921, NM(125), SITE(97461), t143922, uint32_t(3)); }); });
} }
(void)({ const Value t143927[] = {K_65524, q2_65525, Value((-1.4)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.one4_2065, undefined, t143927, uint32_t(4)); });
return undefined;
}
// petrilogs 68148
Value w10639(const Call& c) { (void)c;     Value K_65758 = c[0]; Value q2_65759 = c[1]; Value T4_65760 = c[2]; 
Value P14_65761 = f126(K_65758, T4_65760, undefined); double n3_65762 = (3.0 + double(i32((num(({ const Value t144492 = T4_65760; ({ const Value t144493[] = {Value(1.0)}; invoke(t144492, NM(126), SITE(97804), t144493, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144494 = T4_65760; ({ const Value t144495[] = {get(T4_65760, NM(7), SITE(97805)), get(T4_65760, NM(8), SITE(97806)), Value(3.4)}; invoke(t144494, NM(315), SITE(97807), t144495, uint32_t(3)); }); });
{ double e_65763 = 0.0;
for (; (e_65763 < n3_65762); (e_65763 = (e_65763 + 1.0))) {
{
Value a2_65764 = ({ double t144499 = ((-4.0) + (e_65763 * 2.2)); add(Value(t144499), ({ const Value t144497 = T4_65760; ({ const Value t144498[] = {Value((e_65763 + 4.0))}; invoke(t144497, NM(126), SITE(97808), t144498, uint32_t(1)); }); })); }); double t_65765 = (0.5 + (0.5 * num(({ const Value t144500 = T4_65760; ({ const Value t144501[] = {Value((e_65763 + 8.0))}; invoke(t144500, NM(126), SITE(97809), t144501, uint32_t(1)); }); })))); double w_65766 = (1.2 + (1.6 * num(({ const Value t144502 = T4_65760; ({ const Value t144503[] = {Value((e_65763 + 12.0))}; invoke(t144502, NM(126), SITE(97810), t144503, uint32_t(1)); }); }))));
(void)({ const Value t144504 = P14_65761; ({ const Value t144505[] = {a2_65764, Value(0.0), Value(w_65766), Value(t_65765), ({ Value t144506 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144506, Jmod(e_65763, 3.0)); })}; invoke(t144504, NM(82), SITE(97811), t144505, uint32_t(5)); }); });
(void)({ const Value t144507 = P14_65761; ({ const Value t144508[] = {listed({listed({listed({add(a2_65764, Value((w_65766 * 0.5))), Value(0.02)}), listed({add(a2_65764, Value((w_65766 * 0.5))), Value(t_65765)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144507, NM(246), SITE(97812), t144508, uint32_t(3)); }); });
(void)({ const Value t144509 = P14_65761; ({ const Value t144510[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.36)), Value((t_65765 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144509, NM(248), SITE(97813), t144510, uint32_t(5)); }); });
(void)({ const Value t144511 = P14_65761; ({ const Value t144512[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.22)), Value((t_65765 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144511, NM(248), SITE(97814), t144512, uint32_t(6)); }); });
(void)({ const Value t144513 = P14_65761; ({ const Value t144514[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.08)), Value((t_65765 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144513, NM(248), SITE(97815), t144514, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68856
Value w10709(const Call& c) { (void)c;     Value __66223 = c[0]; Value e_66224 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66224) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66224) * 4.0))), Value(1.9)})});
}
// mopane 69859
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66587 = c[0]; 
Value L3_66589 = Value(array()); Value W8_66590 = Value(array());
{ double i_66592 = 0.0;
for (; (i_66592 < 5.0); (i_66592 = (i_66592 + 1.0))) {
{
double a2_66593 = ((-0.7) + ((1.4 * i_66592) / 4.0)); double x_66594 = (std::sin(a2_66593) * 0.6); double y_66595 = (0.5 + ((0.34 * std::cos(a2_66593)) * num(f10778((3.0 + i_66592), s2_66587))));
(void)({ const Value t146404 = W8_66590; ({ const Value t146405[] = {({ const Value t146406[] = {Value(0.0), Value(0.0), Value((x_66594 * 0.8)), Value(y_66595), Value(0.016), Value(0.008)}; call(G.stick2_2116, undefined, t146406, uint32_t(6)); })}; invoke(t146404, NM(2), SITE(98907), t146405, uint32_t(1)); }); });
(void)({ const Value t146407 = L3_66589; ({ const Value t146408[] = {({ const Value t146409[] = {Value(({ double t146410 = (num(s2_66587) * 5.0); (t146410 + i_66592); })), Value(x_66594), Value((y_66595 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10778((9.0 + i_66592), s2_66587))))), Value(12.0), Value(0.2)}; call(G.lobe_2117, undefined, t146409, uint32_t(7)); })}; invoke(t146407, NM(2), SITE(98908), t146408, uint32_t(1)); }); });
}
} }
return ({ const Value t146411[] = {({ const Value t146412[] = {L3_66589, W8_66590}; call(G.many2_2115, undefined, t146412, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146411, uint32_t(2)); });
}
// function 69933
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66661 = c[0]; 
return ({ const Value t146492[] = {add(s2_66661, Value(80.0)), made(SHAPE(1712), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2123, undefined, t146492, uint32_t(2)); });
}
// papyrus 69933
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146501[] = {({ const Value t146502[] = {Value(5.0), G.reed_2133}; call(G.set5_2114, undefined, t146502, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146501, uint32_t(1)); });
}
// oryxes 70392
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value K_66928 = c[0]; Value q2_66929 = c[1]; Value T4_66930 = c[2]; 
if (less(({ const Value t146902 = T4_66930; ({ const Value t146903[] = {Value(2.0)}; invoke(t146902, NM(126), SITE(99149), t146903, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2609(K_66928, q2_66929, T4_66930, TX(7954), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146905 = ({ const Value t146904[] = {T4_66930, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2159, undefined, t146904, uint32_t(4)); }); f2607(K_66928, q2_66929, T4_66930, TX(7954), t146905, 22.0, made(SHAPE(1733), {Value(0.1)})); });
}
return undefined;
}
// springboks 70397
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value K_66931 = c[0]; Value q2_66932 = c[1]; Value T4_66933 = c[2]; 
Value n3_66934 = ({ const Value t146906[] = {T4_66933, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2159, undefined, t146906, uint32_t(4)); });
(void)f2607(K_66931, q2_66932, T4_66933, TX(7955), n3_66934, 28.0, undefined);
double t_66935 = Jmod(num(({ double t146909 = (num(get(K_66931, NM(123), SITE(99150))) * 0.045); add(Value(t146909), ({ const Value t146907 = T4_66933; ({ const Value t146908[] = {Value(3.0)}; invoke(t146907, NM(126), SITE(99151), t146908, uint32_t(1)); }); })); })), 1.0);
if ((t_66935 < 0.3)) {
{ double j_66936 = 0.0;
for (; (j_66936 < 3.0); (j_66936 = (j_66936 + 1.0))) {
{
double d_66937 = (less(({ const Value t146911 = T4_66933; ({ const Value t146912[] = {Value(4.0)}; invoke(t146911, NM(126), SITE(99152), t146912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66938 = (((t_66935 / 0.3) * 60.0) + (j_66936 * (-3.6))); double h4_66939 = std::fabs(std::sin(({ double t146913 = (num(get(K_66931, NM(123), SITE(99153))) * 3.6); (t146913 + j_66936); })));
if (((a2_66938 > 0.0) && (a2_66938 < 52.0))) {
(void)({ const Value t146914 = K_66931; ({ const Value t146915[] = {TX(7955), add(get(q2_66932, NM(77), SITE(99154)), Value((d_66937 * (a2_66938 - 26.0)))), Value((num(get(q2_66932, NM(108), SITE(99155))) - 1.0)), made(SHAPE(1734), {Value(d_66937), Value((1.5 * h4_66939)), ({ 0.0; undefined; })})}; invoke(t146914, NM(946), SITE(99156), t146915, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// goats 70529
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67051 = c[0]; Value q2_67052 = c[1]; Value T4_67053 = c[2]; 
(void)({ const Value t147246 = K_67051; ({ const Value t147247[] = {q2_67052, TX(696), made(SHAPE(1253), {({ const Value t147248[] = {T4_67053, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t147248, uint32_t(4)); }), Value(11.0)})}; invoke(t147246, NM(1446), SITE(99366), t147247, uint32_t(3)); }); });
if (less(({ const Value t147249 = T4_67053; ({ const Value t147250[] = {Value(5.0)}; invoke(t147249, NM(126), SITE(99367), t147250, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147251[] = {K_67051, ({ const Value t147252[] = {K_67051, get(q2_67052, NM(110), SITE(99368)), Value((-0.6))}; call(G.day10_2141, undefined, t147252, uint32_t(3)); }), Value(function(w10899, "", 0, {K_67051, q2_67052}, 2))}; call(G.show_2143, undefined, t147251, uint32_t(3)); });
}
return undefined;
}
// function 71234
Value w10985(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2187 + 0.95));
}
// X 72084
double f11034(Value e_67834, Value i_67824, Value w_67826, double n3_67829) { 
return ({ double t149775 = (num(get(i_67824, NM(77), SITE(101062))) - num(w_67826)); (t149775 + (((2.0 * num(w_67826)) * num(e_67834)) / n3_67829)); });
}
// function 72114
Value w11045(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value n3_67864 = c.fn->held_()[1]; const Value X_67865 = c.fn->held_()[2]; const Value z_67866 = c.fn->held_()[3]; const Value o_67867 = c.fn->held_()[4];   
return ({ const Value t149834 = K_67842; ({ const Value t149835[] = {n3_67864, X_67865, z_67866, o_67867}; invoke(t149834, NM(946), SITE(101113), t149835, uint32_t(4)); }); });
}
// function 72386
Value w11084(const Call& c) { (void)c;   const Value K_67970 = c.fn->held_()[0]; const Value S37_67966 = c.fn->held_()[1];   
return ({ const Value t150106 = K_67970; ({ const Value t150107[] = {add(get(S37_67966, NM(83), SITE(101255)), Value(0.7)), Value((num(get(S37_67966, NM(108), SITE(101256))) - 0.5)), ({ Obj* t150108 = object(6); copyInto(t150108, ({ const Value t150109 = K_67970; ({ const Value t150110[] = {Value(double(i32(num(get(S37_67966, NM(110), SITE(101257)))) & i32(1023.0)))}; invoke(t150109, NM(353), SITE(101258), t150110, uint32_t(1)); }); })); t150108->put(NM(113), TX(866)); t150108->put(NM(538), TX(928)); t150108->put(NM(114), Value((-1.0))); t150108->put(NM(143), Value(2.0)); t150108->put(NM(144), TX(1977)); Value{t150108}; })}; invoke(t150106, NM(125), SITE(101259), t150107, uint32_t(3)); }); });
}
// function 72485
Value w11101(const Call& c) { (void)c;   const Value P14_68021 = c.fn->held_()[0]; const Value mat5_68022 = c.fn->held_()[1];   
{ double e_68031 = 0.0;
for (; (e_68031 < 3.0); (e_68031 = (e_68031 + 1.0))) {
(void)({ const Value t150316 = P14_68021; ({ const Value t150317[] = {listed({listed({Value((2.1 + (e_68031 * 0.06))), Value((0.2 * e_68031))}), listed({Value((1.9 + (e_68031 * 0.06))), Value(((0.2 * e_68031) + 0.24))}), listed({Value((2.7 + (e_68031 * 0.06))), Value(((0.2 * e_68031) + 0.24))}), listed({Value((2.5 + (e_68031 * 0.06))), Value((0.2 * e_68031))})}), ({ const Value t150318[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68022, undefined, t150318, uint32_t(1)); })}; invoke(t150316, NM(245), SITE(101395), t150317, uint32_t(2)); }); });
} }
return undefined;
}
// function 72746
Value w11130(const Call& c) { (void)c;   const Value K_68119 = c.fn->held_()[0]; const Value z_68122 = c.fn->held_()[1];  Value X_68126 = c[0]; 
return ({ const Value t150638 = get(K_68119, NM(78), SITE(101579)); ({ const Value t150639[] = {X_68126, Value((num(z_68122) - 0.8))}; invoke(t150638, NM(53), SITE(101580), t150639, uint32_t(2)); }); });
}
// underlorry 74647
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_69071 = c[0]; Value q2_69072 = c[1]; Value T4_69073 = c[2]; 
const Value t153213 = T4_69073; needObject(t153213); Value r_69074 = get(t153213, NM(126), SITE(103187)); Value m3_69075 = get(t153213, NM(235), SITE(103188)); Value P14_69076 = ({ const Value t153214[] = {K_69071, get(T4_69073, NM(7), SITE(103189)), get(T4_69073, NM(8), SITE(103190)), m3_69075, get(T4_69073, NM(239), SITE(103191))}; call(G.pen5_2238, undefined, t153214, uint32_t(5)); }); Value f3_69077 = get(T4_69073, NM(161), SITE(103192)); Value H6_69078 = (less(get(q2_69072, NM(108), SITE(103195)), Value(52.0), 0) ? get(get(K_69071, NM(119), SITE(103193)), NM(40), SITE(103194)) : Value(function(w11258, "", 1, {K_69071, q2_69072}, 2)));
(void)({ const Value t153215 = K_69071; ({ const Value t153216[] = {made(SHAPE(1772), {TX(1997), get(q2_69072, NM(110), SITE(103196)), get(q2_69072, NM(77), SITE(103197)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153217 = listed({TX(8039), TX(8050), TX(8051), TX(8052)}); element(t153217, double(i32(num(get(q2_69072, NM(110), SITE(103198)))) & i32(3.0))); }), TX(8053), Value(0.0), Value(1.0), Value(true)}), get(q2_69072, NM(108), SITE(103199)), H6_69078}; invoke(t153215, NM(1475), SITE(103200), t153216, uint32_t(3)); }); });
double sw_69079 = (0.05 * std::sin((num(get(K_69071, NM(123), SITE(103201))) * 0.8)));
(void)({ const Value t153218 = P14_69076; ({ const Value t153219[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69079)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69079)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153220[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69077, undefined, t153220, uint32_t(1)); })}; invoke(t153218, NM(481), SITE(103202), t153219, uint32_t(2)); }); });
(void)({ const Value t153221 = P14_69076; ({ const Value t153222[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69079), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153223[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69077, undefined, t153223, uint32_t(1)); })}; invoke(t153221, NM(481), SITE(103203), t153222, uint32_t(3)); }); });
(void)({ const Value t153224 = P14_69076; ({ const Value t153225[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153226[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69077, undefined, t153226, uint32_t(1)); })}; invoke(t153224, NM(231), SITE(103204), t153225, uint32_t(4)); }); });
(void)({ const Value t153227 = P14_69076; ({ const Value t153228[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153229[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69077, undefined, t153229, uint32_t(1)); })}; invoke(t153227, NM(245), SITE(103205), t153228, uint32_t(2)); }); });
if (less(({ const Value t153230[] = {Value(1.0)}; call(r_69074, undefined, t153230, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153231 = K_69071; ({ const Value t153232[] = {Value((num(get(q2_69072, NM(77), SITE(103206))) - 5.6)), get(q2_69072, NM(108), SITE(103207)), ({ Obj* t153233 = object(3); copyInto(t153233, ({ const Value t153234 = K_69071; ({ const Value t153235[] = {get(q2_69072, NM(110), SITE(103208))}; invoke(t153234, NM(353), SITE(103209), t153235, uint32_t(1)); }); })); t153233->put(NM(113), TX(866)); t153233->put(NM(538), TX(1044)); Value{t153233}; })}; invoke(t153231, NM(125), SITE(103210), t153232, uint32_t(3)); }); });
}
return undefined;
}
// H6 74762
Value f11268(Value X_69178, Value K_69168) { 
return ({ const Value t153526 = get(K_69168, NM(119), SITE(103413)); ({ const Value t153527[] = {X_69178}; invoke(t153526, NM(40), SITE(103414), t153527, uint32_t(1)); }); });
}
// seafort 78223
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70864 = c[0]; Value i_70865 = c[1]; Value T4_70866 = c[2]; 
Value P14_70867 = ({ const Value t158336[] = {K_70864, i_70865, T4_70866}; call(G.PT2_2348, undefined, t158336, uint32_t(3)); }); Value st4_70868 = ({ const Value t158337 = T4_70866; ({ const Value t158338[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158337, NM(240), SITE(106328), t158338, uint32_t(1)); }); }); Value dk_70869 = ({ const Value t158339 = T4_70866; ({ const Value t158340[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158339, NM(240), SITE(106329), t158340, uint32_t(1)); }); });
(void)({ const Value t158341 = P14_70867; ({ const Value t158342[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70868}; invoke(t158341, NM(82), SITE(106330), t158342, uint32_t(5)); }); });

(void)f11495((-26.0), Value(26.0), Value(9.0), st4_70868, P14_70867);
for (Walk t158343(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158343.next();) { const Value t158344 = listOf(t158343.now()); Value a2_70876 = element(t158344, 0.0); Value w_70877 = element(t158344, 1.0); Value h4_70878 = element(t158344, 2.0);
{
(void)({ const Value t158345 = P14_70867; ({ const Value t158346[] = {listed({listed({Value(((num(a2_70876) - num(w_70877)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70876) - num(w_70877))), h4_70878}), listed({add(a2_70876, w_70877), h4_70878}), listed({add(add(a2_70876, w_70877), Value(0.5)), Value((-1.4))})}), dk_70869}; invoke(t158345, NM(245), SITE(106331), t158346, uint32_t(2)); }); });
(void)({ double t158347 = (num(a2_70876) - num(w_70877)); f11495(t158347, add(a2_70876, w_70877), h4_70878, dk_70869, P14_70867); });
(void)({ const Value t158348 = P14_70867; ({ const Value t158349[] = {Value((num(a2_70876) - 0.3)), Value((num(h4_70878) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158350[] = {K_70864, Value(0.5)}; call(G.shade6_2349, undefined, t158350, uint32_t(2)); })}; invoke(t158348, NM(82), SITE(106332), t158349, uint32_t(5)); }); });
}
}
(void)({ const Value t158351 = P14_70867; ({ const Value t158352[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158353 = T4_70866; ({ const Value t158354[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158353, NM(240), SITE(106333), t158354, uint32_t(1)); }); })}; invoke(t158351, NM(481), SITE(106334), t158352, uint32_t(2)); }); });
(void)({ const Value t158355 = P14_70867; ({ const Value t158356[] = {({ const Value t158357[] = {get(i_70865, NM(106), SITE(106335)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t158357, uint32_t(7)); }), ({ const Value t158358 = T4_70866; ({ const Value t158359[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t158358, NM(240), SITE(106336), t158359, uint32_t(1)); }); }), Value(false)}; invoke(t158355, NM(245), SITE(106337), t158356, uint32_t(3)); }); });
if (less(get(get(K_70864, NM(171), SITE(106338)), NM(203), SITE(106339)), Value(0.01), 1)) {
(void)({ const Value t158360[] = {K_70864, P14_70867, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158360, uint32_t(6)); });
}
for (Walk t158361(listed({Value((-17.0)), Value(12.0)})); t158361.next();) { Value a2_70879 = t158361.now();
(void)({ Value t158364 = add(get(i_70865, NM(77), SITE(106340)), a2_70879); double t158365 = (num(get(i_70865, NM(108), SITE(106341))) - 0.3); double t158366 = double(i32(num(a2_70879)) & i32(7.0)); Value t158367 = get(T4_70866, NM(240), SITE(106342)); Value t158368 = ({ 0.0; undefined; }); f2606(K_70864, TX(2048), t158364, Value(t158365), Value(9.0), Value(t158366), t158367, t158368, ({ const Value t158362 = P14_70867; ({ const Value t158363[] = {Value(0.0)}; invoke(t158362, NM(241), SITE(106343), t158363, uint32_t(1)); }); })); });
}
return undefined;
}
// gatorfloat 83184
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_72861 = c[0]; Value q2_72862 = c[1]; Value T4_72863 = c[2]; 
Value lev_72864 = (truthy(get(({ Value t163620 = get(K_72861, NM(372), SITE(109477)); element(t163620, get(K_72861, NM(373), SITE(109478))); }), NM(3033), SITE(109479))) ? ({ const Value t163619[] = {K_72861, get(q2_72862, NM(77), SITE(109476))}; call(G.lev__2516, undefined, t163619, uint32_t(2)); }) : Value(0.0)); Value z_72865 = get(q2_72862, NM(108), SITE(109480)); double m3_72866 = ({ Value t163621 = get(K_72861, NM(181), SITE(109481)); (num(t163621) / num(add(z_72865, get(K_72861, NM(285), SITE(109482))))); }); Value y_72867 = add(lev_72864, Value((0.05 * std::sin((num(get(K_72861, NM(123), SITE(109483))) * 1.2))))); Value P14_72868 = ({ const Value t163622[] = {K_72861, ({ const Value t163623 = K_72861; ({ const Value t163624[] = {({ Value t163625 = get(q2_72862, NM(77), SITE(109484)); add(t163625, Value((2.0 * std::sin((num(get(K_72861, NM(123), SITE(109485))) * 0.07))))); }), z_72865}; invoke(t163623, NM(296), SITE(109486), t163624, uint32_t(2)); }); }), ({ const Value t163626 = K_72861; ({ const Value t163627[] = {y_72867, z_72865}; invoke(t163626, NM(297), SITE(109487), t163627, uint32_t(2)); }); }), Value((m3_72866 * 1.15)), get(T4_72863, NM(239), SITE(109488))}; call(G.pen5_2238, undefined, t163622, uint32_t(5)); }); Value pink_72869 = ({ const Value t163628 = T4_72863; ({ const Value t163629[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163628, NM(161), SITE(109489), t163629, uint32_t(1)); }); });
(void)({ const Value t163630 = P14_72868; ({ const Value t163631[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72869}; invoke(t163630, NM(481), SITE(109490), t163631, uint32_t(2)); }); });
(void)({ const Value t163632 = P14_72868; ({ const Value t163633[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163634 = T4_72863; ({ const Value t163635[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163634, NM(161), SITE(109491), t163635, uint32_t(1)); }); }), Value(false)}; invoke(t163632, NM(245), SITE(109492), t163633, uint32_t(3)); }); });
(void)({ const Value t163636 = P14_72868; ({ const Value t163637[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163638 = K_72861; ({ const Value t163639[] = {G.BLACK14_2467}; invoke(t163638, NM(233), SITE(109493), t163639, uint32_t(1)); }); }), Value(false)}; invoke(t163636, NM(231), SITE(109494), t163637, uint32_t(5)); }); });
(void)({ const Value t163640 = K_72861; ({ const Value t163641[] = {TX(996), Value((num(({ Value t163642 = get(q2_72862, NM(77), SITE(109495)); add(t163642, Value((2.0 * std::sin((num(get(K_72861, NM(123), SITE(109496))) * 0.07))))); })) - 0.3)), z_72865, made(SHAPE(1819), {({ const Value t163643 = P14_72868; ({ const Value t163644[] = {Value(0.66)}; invoke(t163643, NM(241), SITE(109497), t163644, uint32_t(1)); }); }), Value(1.0), TX(8317), Value(0.72)})}; invoke(t163640, NM(946), SITE(109498), t163641, uint32_t(4)); }); });
return undefined;
}
// pool3 83808
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73152 = c[0]; Value i_73153 = c[1]; 
return (less(({ const Value t164376[] = {sd_73152, Value(1446.0), i_73153}; call(G.hash_224, undefined, t164376, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164374 = ({ Value t164373 = add(i_73153, Value(0.4)); add(t164373, Value((0.2 * num(({ const Value t164372[] = {sd_73152, Value(1447.0), i_73153}; call(G.hash_224, undefined, t164372, uint32_t(3)); }))))); }); (num(t164374) * G.POOL2_2563); })), Value((30.0 + (22.0 * num(({ const Value t164375[] = {sd_73152, Value(1448.0), i_73153}; call(G.hash_224, undefined, t164375, uint32_t(3)); })))))}));
}
// function 84539
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value __73333 = c[0]; Value e_73334 = c[1]; 
double a2_73335 = ({ double t164905 = (num(e_73334) / 10.0); (t164905 * G.TAU43_2531); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73335) * 1.3))), Value((2.0 + (std::sin(a2_73335) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73335) * 1.65))), Value((2.0 + (std::sin(a2_73335) * 1.65)))})});
}
// function 86330
Value w12153(const Call& c) { (void)c;     Value e_74433 = c[0]; 
return Value(less(get(get(e_74433, NM(120), SITE(112038)), NM(103), SITE(112039)), Value(0.3), 0));
}
// massifAt 87525
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74650 = c[0]; Value X_74651 = c[1]; 
double q2_74652 = 0.0;
for (Walk t168518(listed({X_74651, Value((num(X_74651) - 1500.0)), add(X_74651, Value(1500.0))})); t168518.next();) { Value s2_74653 = t168518.now();
{
Value t_74654 = get(({ const Value t168519[] = {w_74650, s2_74653}; call(G.chapter_2661, undefined, t168519, uint32_t(2)); }), NM(1290), SITE(112307));
if (truthy(t_74654)) {
(void)(q2_74652 = ({ double t168523 = q2_74652; Jmax(t168523, ({ Value t168522 = ({ const Value t168520[] = {X_74651, Value((num(get(t_74654, NM(77), SITE(112308))) - 1500.0)), add(get(t_74654, NM(77), SITE(112309)), Value(60.0))}; call(G.ease_223, undefined, t168520, uint32_t(3)); }); (num(t168522) * num(({ const Value t168521[] = {Value((num(add(get(t_74654, NM(75), SITE(112310)), Value(1500.0))) - num(X_74651))), Value(0.0), Value(1560.0)}; call(G.ease_223, undefined, t168521, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74652);
}
// market 88181
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75087 = c[0]; Value w_75088 = c[1]; Value h4_75089 = c[2]; Value sd_75090 = c[3]; Value n3_75091 = c[4]; 
Value S37_75092 = listed({listed({TX(8455), G.TEAL_2683}), listed({TX(8456), G.AMBER_2684}), listed({TX(8457), G.WARM18_2680}), listed({TX(8458), G.ROSE_2682}), listed({TX(8459), G.VIOLET_2685}), listed({TX(8460), G.AMBER_2684}), listed({TX(8461), G.WARM18_2680}), listed({TX(8462), G.ROSE_2682}), listed({TX(8463), G.AMBER_2684}), listed({TX(8464), G.TEAL_2683}), listed({TX(8465), G.COOL2_2681}), listed({TX(8466), G.TEAL_2683}), listed({TX(8467), G.ROSE_2682}), listed({TX(2080), G.VIOLET_2685}), listed({TX(8468), G.COOL2_2681}), listed({TX(8469), G.TEAL_2683}), listed({TX(8470), G.AMBER_2684}), listed({TX(8471), G.WARM18_2680}), listed({TX(8472), G.AMBER_2684}), listed({TX(8473), G.ROSE_2682}), listed({TX(8474), G.COOL2_2681}), listed({TX(4004), G.VIOLET_2685})});
{ Box* s2_75093 = box(Value(0.0));
for (bool t169346 = false;; t169346 = true) { if (t169346) { s2_75093 = box(s2_75093->v); (s2_75093->v = Value((num(s2_75093->v) + 1.0)));
 } if (!less(s2_75093->v, Value(3.0), 0)) break;
{
double W8_75095 = 4.76; double x_75096 = ((-7.2) + (num(s2_75093->v) * 4.82)); double H6_75097 = ({ double t169347 = (num(h4_75089) - 1.4); (t169347 - (2.6 * num(f12316(1.0, sd_75090, s2_75093)))); }); Value wall4_75098 = ({ Value t169348 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169348, std::floor((5.0 * num(f12316(2.0, sd_75090, s2_75093))))); }); const Value t169351 = listOf(({ const Value t169349[] = {S37_75092, ({ double t169350 = (num(n3_75091) * 3.0); add(Value(t169350), s2_75093->v); })}; call(G.nameAt_2713, undefined, t169349, uint32_t(2)); })); Value name_75099 = element(t169351, 0.0); Value q2_75100 = element(t169351, 1.0);
(void)({ const Value t169352 = B12_75087; ({ const Value t169353[] = {Value(x_75096), Value(0.0), Value(W8_75095), Value(H6_75097), wall4_75098}; invoke(t169352, NM(82), SITE(112678), t169353, uint32_t(5)); }); });
(void)({ const Value t169354 = B12_75087; ({ const Value t169355[] = {Value((x_75096 + 0.2)), Value(0.3), Value((W8_75095 - 0.4)), Value(2.6), ({ const Value t169356 = B12_75087; ({ const Value t169357[] = {G.WARM18_2680, Value(1.0), Value(0.5)}; invoke(t169356, NM(101), SITE(112679), t169357, uint32_t(3)); }); }), Value(0.6)}; invoke(t169354, NM(82), SITE(112680), t169355, uint32_t(6)); }); });
{ double e_75104 = 0.0;
for (; (e_75104 < 3.0); (e_75104 = (e_75104 + 1.0))) {
{
(void)({ const Value t169359 = B12_75087; ({ const Value t169360[] = {listed({listed({Value(((x_75096 + 0.3) + (e_75104 * 1.45))), Value(0.0)}), listed({Value(((x_75096 + 0.25) + (e_75104 * 1.45))), Value(0.8)}), listed({Value(((x_75096 + 1.6) + (e_75104 * 1.45))), Value(0.8)}), listed({Value(((x_75096 + 1.55) + (e_75104 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169359, NM(245), SITE(112681), t169360, uint32_t(3)); }); });
{ double k_75105 = 0.0;
for (; (k_75105 < 7.0); (k_75105 = (k_75105 + 1.0))) {
(void)({ const Value t169362 = B12_75087; ({ const Value t169363[] = {Value(({ double t169364 = ((x_75096 + 0.4) + (e_75104 * 1.45)); (t169364 + (k_75105 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75105) & i32(1.0))))), Value(0.13), ({ const Value t169365[] = {B12_75087, ({ Value t169367 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169367, Jmod(num(add(({ double t169366 = e_75104; add(Value(t169366), s2_75093->v); }), sd_75090)), 5.0)); }), Value(0.75)}; call(G.dim_2706, undefined, t169365, uint32_t(3)); })}; invoke(t169362, NM(231), SITE(112682), t169363, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169368 = B12_75087; ({ const Value t169369[] = {Value((x_75096 + 0.1)), Value(3.2), Value((W8_75095 - 0.2)), Value(0.8), (truthy(get(B12_75087, NM(115), SITE(112684))) ? ({ const Value t169370[] = {({ const Value t169371 = q2_75100; ({ const Value t169372[] = {Value(function(w12317, "", 1, {}, 2))}; invoke(t169371, NM(16), SITE(112683), t169372, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169370, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169368, NM(82), SITE(112685), t169369, uint32_t(6)); }); });
(void)({ const Value t169373 = B12_75087; ({ const Value t169374[] = {name_75099, Value((x_75096 + (W8_75095 / 2.0))), Value(3.38), Value(0.52), q2_75100}; invoke(t169373, NM(37), SITE(112686), t169374, uint32_t(5)); }); });
Value A3_75101 = ({ Value t169375 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169375, std::floor((4.0 * num(f12316(3.0, sd_75090, s2_75093))))); });
{ double e_75107 = 0.0;
for (; (e_75107 < 8.0); (e_75107 = (e_75107 + 1.0))) {
(void)({ const Value t169377 = B12_75087; ({ const Value t169378[] = {listed({listed({Value((x_75096 + ((e_75107 * W8_75095) / 8.0))), Value(3.15)}), listed({Value(((x_75096 - 0.15) + ((e_75107 * (W8_75095 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75096 - 0.15) + (((e_75107 + 1.0) * (W8_75095 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75096 + (((e_75107 + 1.0) * W8_75095) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75107) & i32(1.0))) ? A3_75101 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169377, NM(245), SITE(112687), t169378, uint32_t(3)); }); });
} }
double f3_75102 = Jmax(1.0, std::floor(((H6_75097 - 4.4) / 2.8)));
{ double i_75108 = 0.0;
for (; (i_75108 < f3_75102); (i_75108 = (i_75108 + 1.0))) {
{
(void)({ const Value t169380[] = {B12_75087, Value((x_75096 + 0.5)), Value((4.6 + (i_75108 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((10.0 + i_75108), sd_75090, s2_75093), Value(0.7), 0))}; call(G.win2_2707, undefined, t169380, uint32_t(7)); });
(void)({ const Value t169381[] = {B12_75087, Value((x_75096 + 2.8)), Value((4.6 + (i_75108 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2680, Value(less(f12316((14.0 + i_75108), sd_75090, s2_75093), Value(0.7), 0))}; call(G.win2_2707, undefined, t169381, uint32_t(7)); });
if (less(f12316((18.0 + i_75108), sd_75090, s2_75093), Value(0.6), 0)) {
{
double y_75109 = (6.5 + (i_75108 * 2.8));
(void)({ const Value t169382 = B12_75087; ({ const Value t169383[] = {listed({listed({Value((x_75096 + 0.2)), Value(y_75109)}), listed({Value(((x_75096 + W8_75095) - 0.2)), Value((y_75109 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169382, NM(48), SITE(112688), t169383, uint32_t(3)); }); });
{ double k_75110 = 0.0;
for (; (k_75110 < 6.0); (k_75110 = (k_75110 + 1.0))) {
(void)({ const Value t169385 = B12_75087; ({ const Value t169386[] = {Value(((x_75096 + 0.4) + (k_75110 * 0.7))), Value(((y_75109 - 0.62) - (0.1 * double(i32(k_75110) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169387[] = {B12_75087, ({ Value t169389 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169389, double(i32(num(({ double t169388 = k_75110; add(Value(t169388), s2_75093->v); }))) & i32(3.0))); })}; call(G.dim_2706, undefined, t169387, uint32_t(2)); }), Value(0.0)}; invoke(t169385, NM(82), SITE(112689), t169386, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12316(4.0, sd_75090, s2_75093), Value(0.6), 0)) {
(void)({ const Value t169390 = B12_75087; ({ const Value t169391[] = {Value(x_75096), Value(H6_75097), Value(W8_75095), Value(0.9), add(sd_75090, s2_75093->v), Value(1.0)}; invoke(t169390, NM(71), SITE(112690), t169391, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169392 = B12_75087; ({ const Value t169393[] = {Value((x_75096 + 1.0)), Value(H6_75097), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169392, NM(82), SITE(112691), t169393, uint32_t(5)); }); });
(void)({ const Value t169394 = B12_75087; ({ const Value t169395[] = {Value((x_75096 + 1.2)), Value((H6_75097 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169396 = B12_75087; ({ const Value t169397[] = {G.COOL2_2681, Value(0.7), Value(0.3)}; invoke(t169396, NM(101), SITE(112692), t169397, uint32_t(3)); }); })}; invoke(t169394, NM(82), SITE(112693), t169395, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// r 88184
Value f12316(double i_75103, Value sd_75090, Box* s2_75093) { Globals& G = *now_; 
return ({ const Value t169398[] = {add(sd_75090, Value((num(s2_75093->v) * 11.0))), Value(63.0), Value(i_75103)}; call(G.hash_224, undefined, t169398, uint32_t(3)); });
}
// sport 88266
Value w12325(const Call& c) { (void)c;     Value r_75139 = c[0]; 
return Value((8.0 + (2.4 * num(r_75139))));
}
// hives 88291
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75149 = c[0]; 
for (Walk t169498(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t169498.next();) { const Value t169499 = listOf(t169498.now()); Value x_75150 = element(t169499, 0.0); Value q2_75151 = element(t169499, 1.0);
{
for (Walk t169500(listed({Value((-0.3)), Value(0.3)})); t169500.next();) { Value e_75152 = t169500.now();
(void)({ const Value t169501 = B12_75149; ({ const Value t169502[] = {Value((num(add(x_75150, e_75152)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2720}; invoke(t169501, NM(82), SITE(112734), t169502, uint32_t(5)); }); });
}
{ double i_75153 = 0.0;
for (; (i_75153 < 3.0); (i_75153 = (i_75153 + 1.0))) {
(void)({ const Value t169504 = B12_75149; ({ const Value t169505[] = {Value((num(x_75150) - 0.42)), Value((0.3 + (i_75153 * 0.32))), Value(0.84), Value(0.3), q2_75151}; invoke(t169504, NM(82), SITE(112735), t169505, uint32_t(5)); }); });
} }
(void)({ const Value t169506 = B12_75149; ({ const Value t169507[] = {Value((num(x_75150) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t169506, NM(82), SITE(112736), t169507, uint32_t(5)); }); });
(void)({ const Value t169508 = B12_75149; ({ const Value t169509[] = {Value((num(x_75150) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t169508, NM(82), SITE(112737), t169509, uint32_t(6)); }); });
}
}
return undefined;
}
// lawn 88554
Value w12366(const Call& c) { (void)c;     Value E2_75293 = c[0]; 
if (less(get(E2_75293, NM(923), SITE(112962)), Value(0.25), 0)) {
return undefined;
}
Value p_75294 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8489)});
{ double k_75295 = 0.0;
for (; (k_75295 < 4.0); (k_75295 = (k_75295 + 1.0))) {
if (less(({ const Value t169901 = E2_75293; ({ const Value t169902[] = {Value((5.0 + k_75295))}; invoke(t169901, NM(126), SITE(112963), t169902, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169903 = E2_75293; ({ const Value t169904[] = {Value((1.0 + k_75295)), Value(((-2.4) + (k_75295 * 1.5))), made(SHAPE(1849), {element(p_75294, Jmod((({ double t169905 = k_75295; (t169905 + Jmod(num(get(E2_75293, NM(110), SITE(112964))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75295) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169903, NM(909), SITE(112965), t169904, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88757
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value e_75390 = c[0]; 
return Value(!truthy(({ const Value t170153 = G.ONCE_2729; ({ const Value t170154[] = {element(e_75390, 0.0)}; invoke(t170153, NM(277), SITE(113150), t170154, uint32_t(1)); }); })));
}
// lampPost 89335
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value K_75494 = c[0]; Value X_75495 = c[1]; Value z_75496 = c[2]; Value o_75497 = c[3]; 
const Value t170313 = K_75494; needObject(t170313); Value c2_75498 = get(t170313, NM(128), SITE(113264)); Value f3_75499 = get(t170313, NM(181), SITE(113265)); Value dz_75500 = get(t170313, NM(285), SITE(113266)); Value L3_75501 = get(t170313, NM(171), SITE(113267)); double m3_75502 = (num(f3_75499) / num(add(z_75496, dz_75500))); Value x_75503 = ({ const Value t170314 = K_75494; ({ const Value t170315[] = {X_75495, z_75496}; invoke(t170314, NM(296), SITE(113268), t170315, uint32_t(2)); }); }); Value y_75504 = ({ const Value t170316 = K_75494; ({ const Value t170317[] = {({ const Value t170318 = get(K_75494, NM(119), SITE(113269)); ({ const Value t170319[] = {X_75495}; invoke(t170318, NM(40), SITE(113270), t170319, uint32_t(1)); }); }), z_75496}; invoke(t170316, NM(297), SITE(113271), t170317, uint32_t(2)); }); }); Value n3_75505 = ({ const Value t170320[] = {Value((num(get(L3_75501, NM(203), SITE(113272))) * 1.1))}; call(G.clamp4_220, undefined, t170320, uint32_t(1)); }); Value st4_75506 = ({ const Value t170321 = K_75494; ({ const Value t170322[] = {({ const Value t170323 = K_75494; ({ const Value t170324[] = {({ const Value t170325 = L3_75501; ({ const Value t170326[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170325, NM(267), SITE(113273), t170326, uint32_t(1)); }); }), get(L3_75501, NM(78), SITE(113274)), Value(0.2)}; invoke(t170323, NM(234), SITE(113275), t170324, uint32_t(3)); }); })}; invoke(t170321, NM(233), SITE(113276), t170322, uint32_t(1)); }); });
if ((less(x_75503, Value((num(get(get(K_75494, NM(82), SITE(113277)), NM(7), SITE(113278))) - 90.0)), 0) || less(x_75503, add(get(K_75494, NM(300), SITE(113279)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170327 = st4_75506; set(c2_75498, NM(158), t170327, SITE(113280)); t170327; });
(void)({ const double t170328 = Jmax(1.2, (0.14 * m3_75502)); set(c2_75498, NM(162), Value(t170328), SITE(113281)); t170328; });
(void)({ const Value t170329 = c2_75498; invoke(t170329, NM(159), SITE(113282), nullptr, uint32_t(0)); });
(void)({ const Value t170330 = c2_75498; ({ const Value t170331[] = {x_75503, y_75504}; invoke(t170330, NM(166), SITE(113283), t170331, uint32_t(2)); }); });
(void)({ const Value t170332 = c2_75498; ({ const Value t170333[] = {x_75503, Value((num(y_75504) - (5.4 * m3_75502)))}; invoke(t170332, NM(165), SITE(113284), t170333, uint32_t(2)); }); });
(void)({ const Value t170334 = c2_75498; ({ const Value t170335[] = {x_75503, Value((num(y_75504) - (6.6 * m3_75502))), add(x_75503, Value((1.7 * m3_75502))), Value((num(y_75504) - (6.6 * m3_75502)))}; invoke(t170334, NM(212), SITE(113285), t170335, uint32_t(4)); }); });
(void)({ const Value t170336 = c2_75498; invoke(t170336, NM(163), SITE(113286), nullptr, uint32_t(0)); });
(void)({ const Value t170343 = ({ const Value t170337 = K_75494; ({ const Value t170338[] = {({ const Value t170339 = K_75494; ({ const Value t170340[] = {({ const Value t170341 = L3_75501; ({ const Value t170342[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170341, NM(267), SITE(113287), t170342, uint32_t(1)); }); }), get(o_75497, NM(173), SITE(113288)), Value((0.3 + (0.7 * num(n3_75505))))}; invoke(t170339, NM(234), SITE(113289), t170340, uint32_t(3)); }); })}; invoke(t170337, NM(233), SITE(113290), t170338, uint32_t(1)); }); }); set(c2_75498, NM(25), t170343, SITE(113291)); t170343; });
(void)({ const Value t170344 = c2_75498; ({ const Value t170345[] = {add(x_75503, Value((0.5 * m3_75502))), Value((num(y_75504) - (6.7 * m3_75502))), Value((1.5 * m3_75502)), Value(Jmax(1.6, (0.18 * m3_75502)))}; invoke(t170344, NM(44), SITE(113292), t170345, uint32_t(4)); }); });
if (less(n3_75505, Value(0.02), 1)) {
{
(void)({ const Value t170346[] = {K_75494, add(x_75503, Value((1.2 * m3_75502))), Value((num(y_75504) - (6.5 * m3_75502))), Value((4.2 * m3_75502)), get(o_75497, NM(173), SITE(113293)), Value((0.6 * num(n3_75505)))}; call(G.glow2_2239, undefined, t170346, uint32_t(6)); });
(void)({ const Value t170347 = c2_75498; invoke(t170347, NM(31), SITE(113294), nullptr, uint32_t(0)); });
(void)({ const Value t170348 = c2_75498; ({ const Value t170349[] = {Value(0.0), y_75504}; invoke(t170348, NM(180), SITE(113295), t170349, uint32_t(2)); }); });
(void)({ const Value t170350 = c2_75498; ({ const Value t170351[] = {Value(1.0), Value(0.2)}; invoke(t170350, NM(155), SITE(113296), t170351, uint32_t(2)); }); });
(void)({ const Value t170352 = c2_75498; ({ const Value t170353[] = {Value(0.0), Value((-num(y_75504)))}; invoke(t170352, NM(180), SITE(113297), t170353, uint32_t(2)); }); });
(void)({ const Value t170354[] = {K_75494, add(x_75503, Value((1.2 * m3_75502))), y_75504, Value((8.0 * m3_75502)), get(o_75497, NM(173), SITE(113298)), Value((0.34 * num(n3_75505)))}; call(G.glow2_2239, undefined, t170354, uint32_t(6)); });
(void)({ const Value t170355 = c2_75498; invoke(t170355, NM(38), SITE(113299), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// quad 91416
Value w12507(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75751 = c.fn->held_()[0]; const Value p_75754 = c.fn->held_()[1]; const Value X_75752 = c.fn->held_()[2]; const Value G16_75753 = c.fn->held_()[3];  Value a2_75758 = c[0]; Value b_75759 = c[1]; Value h0_75760 = c[2]; Value h1_75761 = c[3]; Value col_75762 = c[4]; Value t170874 = c[5]; if (t170874.undef()) t170874 = Value(0.0); Value d0_75763 = t170874; Value t170875 = c[6]; if (t170875.undef()) t170875 = d0_75763; Value d1_75764 = t170875; Value t170876 = c[7]; if (t170876.undef()) t170876 = Value(0.5); Value ink_75765 = t170876; 
const Value t170877 = K_75751; needObject(t170877); Value c2_75766 = get(t170877, NM(128), SITE(113581));
(void)({ const Value t170878 = c2_75766; invoke(t170878, NM(159), SITE(113582), nullptr, uint32_t(0)); });
(void)({ const Value t170879 = c2_75766; ({ Arr* t170880 = array(1); spread(t170880, f12506(a2_75758, h0_75760, d0_75763, K_75751, X_75752, G16_75753)); const Value t170880r = invoke(t170879, NM(166), SITE(113583), t170880->a, uint32_t(t170880->n)); keep(t170880); t170880r; }); });
(void)({ const Value t170881 = c2_75766; ({ Arr* t170882 = array(1); spread(t170882, f12506(b_75759, h0_75760, d1_75764, K_75751, X_75752, G16_75753)); const Value t170882r = invoke(t170881, NM(165), SITE(113584), t170882->a, uint32_t(t170882->n)); keep(t170882); t170882r; }); });
(void)({ const Value t170883 = c2_75766; ({ Arr* t170884 = array(1); spread(t170884, f12506(b_75759, h1_75761, d1_75764, K_75751, X_75752, G16_75753)); const Value t170884r = invoke(t170883, NM(165), SITE(113585), t170884->a, uint32_t(t170884->n)); keep(t170884); t170884r; }); });
(void)({ const Value t170885 = c2_75766; ({ Arr* t170886 = array(1); spread(t170886, f12506(a2_75758, h1_75761, d0_75763, K_75751, X_75752, G16_75753)); const Value t170886r = invoke(t170885, NM(165), SITE(113586), t170886->a, uint32_t(t170886->n)); keep(t170886); t170886r; }); });
(void)({ const Value t170887 = c2_75766; invoke(t170887, NM(164), SITE(113587), nullptr, uint32_t(0)); });
(void)({ const Value t170888 = col_75762; set(c2_75766, NM(25), t170888, SITE(113588)); t170888; });
(void)({ const Value t170889 = c2_75766; invoke(t170889, NM(161), SITE(113589), nullptr, uint32_t(0)); });
if (truthy(ink_75765)) {
{
(void)({ const Value t170892 = ({ const Value t170890 = K_75751; ({ const Value t170891[] = {G.BLACK17_2808, ink_75765}; invoke(t170890, NM(233), SITE(113590), t170891, uint32_t(2)); }); }); set(c2_75766, NM(158), t170892, SITE(113591)); t170892; });
(void)({ const double t170893 = 0.8; set(c2_75766, NM(162), Value(t170893), SITE(113592)); t170893; });
(void)({ const Value t170894 = c2_75766; invoke(t170894, NM(163), SITE(113593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lockHull 91685
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value i_75786 = c[0]; Value B12_75787 = c[1]; 
return ({ const Value t170912[] = {B12_75787, Value(12.0), Value(3.2), i_75786}; call(G.ROOF2_2830, undefined, t170912, uint32_t(4)); });
}
// vine 92227
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_76046 = c[0]; Value P14_76047 = c[1]; Value x_76048 = c[2]; Value y_76049 = c[3]; Value l_76050 = c[4]; Value sd_76051 = c[5]; Value mat5_76052 = c[6]; 
const Value t171681 = K_76046; needObject(t171681); Value c2_76053 = get(t171681, NM(128), SITE(114080));
(void)({ const Value t171684 = ({ const Value t171682[] = {({ Value t171683 = G.LEAF4_2860; element(t171683, Jmod(num(sd_76051), 3.0)); })}; call(mat5_76052, undefined, t171682, uint32_t(1)); }); set(c2_76053, NM(25), t171684, SITE(114081)); t171684; });
(void)({ const Value t171685 = c2_76053; invoke(t171685, NM(159), SITE(114082), nullptr, uint32_t(0)); });
{ double e_76054 = 0.0;
for (; ({ double t171687 = e_76054; (t171687 < (num(l_76050) / 0.24)); }); (e_76054 = (e_76054 + 1.0))) {
{
Value u_76055 = add(x_76048, Value((0.12 * std::sin(num(add(Value((e_76054 * 1.3)), sd_76051)))))); double v_76056 = (num(y_76049) - (e_76054 * 0.24)); double r_76057 = (0.15 - (0.02 * double(i32(e_76054) & i32(1.0))));
(void)({ const Value t171688 = c2_76053; ({ const Value t171689[] = {({ Value t171692 = ({ const Value t171690 = P14_76047; ({ const Value t171691[] = {u_76055}; invoke(t171690, NM(83), SITE(114083), t171691, uint32_t(1)); }); }); add(t171692, Value((r_76057 * num(get(P14_76047, NM(235), SITE(114084)))))); }), ({ const Value t171693 = P14_76047; ({ const Value t171694[] = {Value(v_76056)}; invoke(t171693, NM(241), SITE(114085), t171694, uint32_t(1)); }); })}; invoke(t171688, NM(166), SITE(114086), t171689, uint32_t(2)); }); });
(void)({ const Value t171695 = c2_76053; ({ const Value t171696[] = {({ const Value t171697 = P14_76047; ({ const Value t171698[] = {u_76055}; invoke(t171697, NM(83), SITE(114087), t171698, uint32_t(1)); }); }), ({ const Value t171699 = P14_76047; ({ const Value t171700[] = {Value(v_76056)}; invoke(t171699, NM(241), SITE(114088), t171700, uint32_t(1)); }); }), Value((r_76057 * num(get(P14_76047, NM(235), SITE(114089))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171695, NM(175), SITE(114090), t171696, uint32_t(5)); }); });
}
} }
(void)({ const Value t171701 = c2_76053; invoke(t171701, NM(161), SITE(114091), nullptr, uint32_t(0)); });
return undefined;
}
// snow 93721
Value w12672(const Call& c) { (void)c;      
return Value(9000.0);
}
// bump 98203
Value w12955(const Call& c) { (void)c;     Value t_78421 = c[0]; Value m3_78422 = c[1]; Value w_78423 = c[2]; 
return Value(std::exp(({ double t177245 = (-Jpow((Jmod(((num(t_78421) - num(m3_78422)) + 36.0), 24.0) - 12.0), 2.0)); (t177245 / ((2.0 * num(w_78423)) * num(w_78423))); })));
}
// kimonos 98639
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78729 = c[0]; Value q2_78730 = c[1]; Value T4_78731 = c[2]; 
double n3_78732 = (1.0 + double(i32((num(({ const Value t178201 = T4_78731; ({ const Value t178202[] = {Value(3.0)}; invoke(t178201, NM(126), SITE(117563), t178202, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_78733 = ({ const Value t178203 = G.WHEN_2955; ({ const Value t178204[] = {({ const Value t178205[] = {K_78729}; call(G.dayOf2_2950, undefined, t178205, uint32_t(1)); })}; invoke(t178203, NM(1660), SITE(117564), t178204, uint32_t(1)); }); }); bool still12_78734 = less(({ const Value t178206 = T4_78731; ({ const Value t178207[] = {Value(4.0)}; invoke(t178206, NM(126), SITE(117565), t178207, uint32_t(1)); }); }), Value(0.3), 0); bool par_78735 = ((less(get(get(K_78729, NM(171), SITE(117566)), NM(263), SITE(117567)), Value(0.7), 1) && less(get(get(K_78729, NM(120), SITE(117568)), NM(186), SITE(117569)), Value(0.5), 0)) && less(({ const Value t178208 = T4_78731; ({ const Value t178209[] = {Value(5.0)}; invoke(t178208, NM(126), SITE(117570), t178209, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_78736 = Value(function(w13002, "one8", 4, {K_78729, q2_78730, summer3_78733, Value(par_78735), T4_78731}, 2));
if (still12_78734) {
{ double j_78744 = 0.0;
for (; (j_78744 < n3_78732); (j_78744 = (j_78744 + 1.0))) {
(void)({ Value t178212 = ({ Value t178211 = get(q2_78730, NM(77), SITE(117571)); add(t178211, Value((j_78744 * 0.9))); }); double t178213 = j_78744; f13002(t178212, Value(t178213), Value((truthy(double(i32(j_78744) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_78729, q2_78730, summer3_78733, par_78735, T4_78731); });
} }
} else {
(void)({ const Value t178214[] = {K_78729, q2_78730, T4_78731, Value(n3_78732), Value(44.0), Value(0.75), one8_78736}; call(G.walkers3_3112, undefined, t178214, uint32_t(7)); });
}
return undefined;
}
// yukatas 98653
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78745 = c[0]; Value q2_78746 = c[1]; Value T4_78747 = c[2]; 
double n3_78748 = (2.0 + double(i32((num(({ const Value t178238 = T4_78747; ({ const Value t178239[] = {Value(3.0)}; invoke(t178238, NM(126), SITE(117586), t178239, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178240[] = {K_78745, q2_78746, T4_78747, Value(n3_78748), Value(40.0), Value(0.7), Value(function(w13004, "", 4, {K_78745, q2_78746, T4_78747}, 2))}; call(G.walkers3_3112, undefined, t178240, uint32_t(7)); });
return undefined;
}
// one8 98813
Value f13023(Value X_78859, Value d_78860, Value u_78861, Value K_78855, Value q2_78856, Value T4_78857) { Globals& G = *now_; 
Value P14_78862 = ({ const Value t178626[] = {K_78855, ({ const Value t178627 = K_78855; ({ const Value t178628[] = {X_78859, get(q2_78856, NM(108), SITE(117821))}; invoke(t178627, NM(296), SITE(117822), t178628, uint32_t(2)); }); }), ({ const Value t178629 = K_78855; ({ const Value t178630[] = {({ const Value t178631 = get(K_78855, NM(119), SITE(117823)); ({ const Value t178632[] = {X_78859}; invoke(t178631, NM(40), SITE(117824), t178632, uint32_t(1)); }); }), get(q2_78856, NM(108), SITE(117825))}; invoke(t178629, NM(297), SITE(117826), t178630, uint32_t(2)); }); }), get(T4_78857, NM(235), SITE(117827)), get(T4_78857, NM(239), SITE(117828)), d_78860}; call(G.pen6_2953, undefined, t178626, uint32_t(6)); }); Value f3_78863 = ({ const Value t178633[] = {K_78855}; call(G.near6_2235, undefined, t178633, uint32_t(1)); }); const Value t178634 = K_78855; needObject(t178634); Value c2_78864 = get(t178634, NM(128), SITE(117829));
(void)({ const double t178635 = 0.9; set(c2_78864, NM(162), Value(t178635), SITE(117830)); t178635; });
(void)({ const Value t178636 = P14_78862; ({ const Value t178637[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178638[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78863, undefined, t178638, uint32_t(1)); })}; invoke(t178636, NM(481), SITE(117831), t178637, uint32_t(2)); }); });
(void)({ const Value t178639 = P14_78862; ({ const Value t178640[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178641[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78863, undefined, t178641, uint32_t(1)); })}; invoke(t178639, NM(82), SITE(117832), t178640, uint32_t(5)); }); });
(void)({ const Value t178642 = get(K_78855, NM(128), SITE(117833)); invoke(t178642, NM(31), SITE(117834), nullptr, uint32_t(0)); });
(void)({ const Value t178643 = get(K_78855, NM(128), SITE(117835)); ({ const Value t178644[] = {Value(0.0), Value(((-0.5) * num(get(T4_78857, NM(235), SITE(117836)))))}; invoke(t178643, NM(180), SITE(117837), t178644, uint32_t(2)); }); });
(void)({ const Value t178645 = K_78855; ({ const Value t178646[] = {Value((num(X_78859) - (num(d_78860) * 0.62))), get(q2_78856, NM(108), SITE(117838)), ({ Obj* t178647 = object(5); copyInto(t178647, ({ const Value t178648 = K_78855; ({ const Value t178649[] = {get(q2_78856, NM(110), SITE(117839))}; invoke(t178648, NM(353), SITE(117840), t178649, uint32_t(1)); }); })); t178647->put(NM(130), ({ const Value t178650[] = {({ Value t178652 = G.SILK2_3110; element(t178652, ({ const Value t178651[] = {get(q2_78856, NM(110), SITE(117841)), Value(6.0)}; call(G.mod2_3016, undefined, t178651, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178650, uint32_t(1)); })); t178647->put(NM(131), ({ const Value t178653[] = {({ Value t178655 = G.SILK2_3110; element(t178655, ({ const Value t178654[] = {get(q2_78856, NM(110), SITE(117842)), Value(6.0)}; call(G.mod2_3016, undefined, t178654, uint32_t(2)); })); })}; call(G.hex5_3109, undefined, t178653, uint32_t(1)); })); t178647->put(NM(113), TX(866)); t178647->put(NM(114), d_78860); Value{t178647}; })}; invoke(t178645, NM(125), SITE(117843), t178646, uint32_t(3)); }); });
(void)({ const Value t178656 = get(K_78855, NM(128), SITE(117844)); invoke(t178656, NM(38), SITE(117845), nullptr, uint32_t(0)); });
(void)({ const Value t178658 = ({ const Value t178657[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78863, undefined, t178657, uint32_t(1)); }); set(c2_78864, NM(158), t178658, SITE(117846)); t178658; });
(void)({ const double t178659 = Jmax(1.2, (0.07 * num(get(P14_78862, NM(235), SITE(117847))))); set(c2_78864, NM(162), Value(t178659), SITE(117848)); t178659; });
(void)({ const Value t178660 = c2_78864; invoke(t178660, NM(159), SITE(117849), nullptr, uint32_t(0)); });
(void)({ const Value t178661 = c2_78864; ({ const Value t178662[] = {({ const Value t178663 = P14_78862; ({ const Value t178664[] = {Value((-0.85))}; invoke(t178663, NM(83), SITE(117850), t178664, uint32_t(1)); }); }), ({ const Value t178665 = P14_78862; ({ const Value t178666[] = {Value(0.55)}; invoke(t178665, NM(241), SITE(117851), t178666, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78862, NM(235), SITE(117852))))), Value(0.0), Value(G.TAU53_2941)}; invoke(t178661, NM(175), SITE(117853), t178662, uint32_t(5)); }); });
{ double e_78865 = 0.0;
for (; (e_78865 < 4.0); (e_78865 = (e_78865 + 1.0))) {
{
double a2_78866 = ({ double t178668 = ((num(u_78861) / 0.55) * num(d_78860)); (t178668 + ((e_78865 * M_PI) / 4.0)); });
(void)({ const Value t178669 = c2_78864; ({ const Value t178670[] = {({ Value t178673 = ({ const Value t178671 = P14_78862; ({ const Value t178672[] = {Value((-0.85))}; invoke(t178671, NM(83), SITE(117854), t178672, uint32_t(1)); }); }); add(t178673, Value(((std::cos(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117855)))))); }), ({ Value t178676 = ({ const Value t178674 = P14_78862; ({ const Value t178675[] = {Value(0.55)}; invoke(t178674, NM(241), SITE(117856), t178675, uint32_t(1)); }); }); add(t178676, Value(((std::sin(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117857)))))); })}; invoke(t178669, NM(166), SITE(117858), t178670, uint32_t(2)); }); });
(void)({ const Value t178677 = c2_78864; ({ const Value t178678[] = {Value(({ Value t178681 = ({ const Value t178679 = P14_78862; ({ const Value t178680[] = {Value((-0.85))}; invoke(t178679, NM(83), SITE(117859), t178680, uint32_t(1)); }); }); (num(t178681) - ((std::cos(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117860))))); })), Value(({ Value t178684 = ({ const Value t178682 = P14_78862; ({ const Value t178683[] = {Value(0.55)}; invoke(t178682, NM(241), SITE(117861), t178683, uint32_t(1)); }); }); (num(t178684) - ((std::sin(a2_78866) * 0.55) * num(get(P14_78862, NM(235), SITE(117862))))); }))}; invoke(t178677, NM(165), SITE(117863), t178678, uint32_t(2)); }); });
}
} }
(void)({ const Value t178685 = c2_78864; invoke(t178685, NM(163), SITE(117864), nullptr, uint32_t(0)); });
(void)({ const Value t178686 = P14_78862; ({ const Value t178687[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178688[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78863, undefined, t178688, uint32_t(1)); }), Value(1.8)}; invoke(t178686, NM(246), SITE(117865), t178687, uint32_t(3)); }); });
(void)({ const Value t178689 = K_78855; ({ const Value t178690[] = {add(X_78859, Value((num(d_78860) * 1.2))), get(q2_78856, NM(108), SITE(117866)), ({ Obj* t178691 = object(8); copyInto(t178691, ({ const Value t178692 = K_78855; ({ const Value t178693[] = {add(get(q2_78856, NM(110), SITE(117867)), Value(1.0))}; invoke(t178692, NM(353), SITE(117868), t178693, uint32_t(1)); }); })); t178691->put(NM(130), TX(8676)); t178691->put(NM(131), TX(7809)); t178691->put(NM(143), Value(2.0)); t178691->put(NM(144), TX(8677)); t178691->put(NM(114), d_78860); t178691->put(NM(111), Value(((num(u_78861) / 0.9) * M_PI))); t178691->put(NM(336), Value(1.0)); Value{t178691}; })}; invoke(t178689, NM(125), SITE(117869), t178690, uint32_t(3)); }); });
return undefined;
}
Value w13023(const Call& c) { (void)c; const Value K_78855 = c.fn->held_()[0]; const Value q2_78856 = c.fn->held_()[1]; const Value T4_78857 = c.fn->held_()[2]; return Value(f13023(c[0], c[1], c[2], K_78855, q2_78856, T4_78857)); }
// cyclists 99094
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79065 = c[0]; Value q2_79066 = c[1]; Value T4_79067 = c[2]; 
double n3_79068 = (2.0 + double(i32((num(({ const Value t179218 = T4_79067; ({ const Value t179219[] = {Value(1.0)}; invoke(t179218, NM(126), SITE(118134), t179219, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79069 = (less(({ const Value t179220 = T4_79067; ({ const Value t179221[] = {Value(2.0)}; invoke(t179220, NM(126), SITE(118135), t179221, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179225 = listOf(({ const Value t179222[] = {get(K_79065, NM(123), SITE(118136)), Value(6.4), Value(170.0), Value((num(({ const Value t179223 = T4_79067; ({ const Value t179224[] = {Value(3.0)}; invoke(t179223, NM(126), SITE(118137), t179224, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3013, undefined, t179222, uint32_t(5)); })); Value u_79070 = element(t179225, 0.0); Value a2_79071 = element(t179225, 1.0); Value g_79072 = get(get(K_79065, NM(128), SITE(118138)), NM(45), SITE(118139)); Value H6_79073 = get(get(K_79065, NM(119), SITE(118140)), NM(40), SITE(118141));
if (less(a2_79071, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179227 = get(K_79065, NM(128), SITE(118142)); ({ const double t179226 = (num(g_79072) * num(a2_79071)); set(t179227, NM(45), Value(t179226), SITE(118143)); t179226; }); });
{ double j_79074 = 0.0;
for (; (j_79074 < n3_79068); (j_79074 = (j_79074 + 1.0))) {
(void)({ const Value t179229 = K_79065; ({ const Value t179230[] = {made(SHAPE(1925), {TX(1969), add(Value(700.0), ({ const Value t179231[] = {({ Value t179232 = get(q2_79066, NM(110), SITE(118144)); add(t179232, Value(j_79074)); }), Value(90.0)}; call(G.mod2_3016, undefined, t179231, uint32_t(2)); })), ({ Value t179233 = get(q2_79066, NM(77), SITE(118145)); add(t179233, Value((dir_79069 * (num(u_79070) - (j_79074 * 3.1))))); }), Value(dir_79069), Value((6.4 * dir_79069)), Value(1.8), ({ Value t179234 = listed({TX(552), TX(8697), TX(7387)}); element(t179234, Jmod(j_79074, 3.0)); }), Value(((num(u_79070) - (j_79074 * 3.1)) / 0.34))}), get(q2_79066, NM(108), SITE(118146)), H6_79073}; invoke(t179229, NM(1475), SITE(118147), t179230, uint32_t(3)); }); });
} }
(void)({ const Value t179235 = g_79072; set(get(K_79065, NM(128), SITE(118148)), NM(45), t179235, SITE(118149)); t179235; });
return undefined;
}
// species 100035
Value w13128(const Call& c) { (void)c;     Value r_79381 = c[0]; 
return (less(r_79381, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79381, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8544), Value(5.0), Value(9.0)})));
}
// again 100661
Value w13180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79527 = c.fn->held_()[0]; const Value t_79532 = c.fn->held_()[1]; const Value out10_79522 = c.fn->held_()[2];  Value time_79606 = c[0]; 
(void)({ const Value t180213[] = {time_79606}; call(go4_79527, undefined, t180213, uint32_t(1)); });
(void)({ const Value t180214 = get(self, NM(312), SITE(118751)); ({ const Value t180215[] = {t_79532, get(out10_79522, NM(1497), SITE(118752))}; invoke(t180214, NM(161), SITE(118753), t180215, uint32_t(2)); }); });
return undefined;
}
// function 101463
Value w13233(const Call& c) { (void)c;   const double k_79804 = num(c.fn->held_()[0]);  Value v_79805 = c[0]; 
return Value((num(v_79805) * k_79804));
}
// D9 101477
Value f13236(Value q2_79836, Value dx_79832, double n3_79834, Value dz_79833) { 
return listed({({ Value t180671 = element(q2_79836, 0.0); add(t180671, Value(((num(dx_79832) / n3_79834) * 2.6))); }), element(q2_79836, 1.0), ({ Value t180672 = element(q2_79836, 2.0); add(t180672, Value(((num(dz_79833) / n3_79834) * 2.6))); })});
}
// pt 101603
Value f13253(Value u_79979, Value y_79980, Value v_79981, Value m3_79957, Value U2_79955, Value V3_79956) { 
return listed({({ Value t180830 = ({ Value t180829 = element(m3_79957, 0.0); add(t180829, Value((num(element(U2_79955, 0.0)) * num(u_79979)))); }); add(t180830, Value((num(element(V3_79956, 0.0)) * num(v_79981)))); }), add(({ Value t180831 = element(m3_79957, 1.0); add(t180831, Value((num(element(U2_79955, 1.0)) * num(u_79979)))); }), y_79980), ({ Value t180833 = ({ Value t180832 = element(m3_79957, 2.0); add(t180832, Value((num(element(U2_79955, 2.0)) * num(u_79979)))); }); add(t180833, Value((num(element(V3_79956, 2.0)) * num(v_79981)))); })});
}
// function 103630
Value w13386(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value lime_80754 = c.fn->held_()[1]; const Value bam_80755 = c.fn->held_()[2];  Value X_80843 = c[0]; Value i_80844 = c[1]; Value h4_80845 = c[2]; 
Value E2_80846 = add(X_80843, Value(4.2));
(void)({ double t182307 = (1.05 + (0.3 * num(call(h4_80845, undefined, nullptr, uint32_t(0))))); f13373(X_80843, 0.25, t182307, (0.24 * (num(({ const Value t182306[] = {Value(1.0)}; call(h4_80845, undefined, t182306, uint32_t(1)); })) - 0.5)), K_80750, bam_80755); });
(void)({ double t182309 = (0.16 + (0.22 * num(({ const Value t182308[] = {Value(2.0)}; call(h4_80845, undefined, t182308, uint32_t(1)); })))); f13374(X_80843, E2_80846, 0.25, 0.92, 0.92, t182309, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_80750); });
{ double e_80847 = 1.0;
for (; (e_80847 < 6.0); (e_80847 = (e_80847 + 1.0))) {
if (less(({ const Value t182311[] = {Value(3.0), Value(e_80847)}; call(h4_80845, undefined, t182311, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_80848 = (e_80847 / 6.0); double y_80849 = (0.93 - (((4.0 * u_80848) * (1.0 - u_80848)) * 0.25));
(void)({ const Value t182312 = K_80750; ({ const Value t182313[] = {listed({listed({add(X_80843, Value((4.2 * u_80848))), Value(y_80849), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.1)), Value(y_80849), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.08)), Value((y_80849 - 0.26)), Value(0.24)}), listed({add(add(X_80843, Value((4.2 * u_80848))), Value(0.03)), Value((y_80849 - 0.3)), Value(0.24)})}), ({ Value t182314 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_80754, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t182314, Jmod(num(add(i_80844, Value(e_80847))), 4.0)); })}; invoke(t182312, NM(644), SITE(119911), t182313, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 105539
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81341 = c[0]; Value p_81342 = c[1]; 
{ double i_81343 = 0.0;
for (; (i_81343 < 9.0); (i_81343 = (i_81343 + 1.0))) {
{
double x_81344 = ((num(({ const Value t183915[] = {p_81342, Value(i_81343), Value(21.0)}; call(G.hash_224, undefined, t183915, uint32_t(3)); })) - 0.5) * 1.1); double y_81345 = (0.45 + (0.5 * num(({ const Value t183916[] = {p_81342, Value(i_81343), Value(22.0)}; call(G.hash_224, undefined, t183916, uint32_t(3)); })))); double r_81346 = (0.035 + (0.03 * num(({ const Value t183917[] = {p_81342, Value(i_81343), Value(23.0)}; call(G.hash_224, undefined, t183917, uint32_t(3)); }))));
(void)({ const Value t183918 = c2_81341; invoke(t183918, NM(159), SITE(120805), nullptr, uint32_t(0)); });
(void)({ const Value t183919 = c2_81341; ({ const Value t183920[] = {Value(x_81344), Value(y_81345), Value((r_81346 * 1.15)), Value((r_81346 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183919, NM(160), SITE(120806), t183920, uint32_t(7)); }); });
(void)({ const Value t183921 = (truthy(Jmod(i_81343, 2.0)) ? TX(1357) : TX(8762)); set(c2_81341, NM(25), t183921, SITE(120807)); t183921; });
(void)({ const Value t183922 = c2_81341; invoke(t183922, NM(161), SITE(120808), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at14 105661
Value f13505(Value d_81449, double f3_81450, Value bay4_81445, Value cut3_81444, Value side7_81429, Value sc_81404, Value s2_81431, Value out10_81405, Box* p_81443) { Globals& G = *now_; 
if ((less(bay4_81445, Value(0.0), 1) && less(d_81449, add(bay4_81445, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81444, null) && less(d_81449, Value(0.9), 1)) && less(d_81449, add(({ const Value t184192[] = {cut3_81444}; call(G.wing_3256, undefined, t184192, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81429, Value(0.0), 0) && less(d_81449, Value(1.4), 1)) && less(d_81449, Value(4.5), 0)) && less(({ const Value t184193 = sc_81404; ({ const Value t184194[] = {s2_81431}; invoke(t184193, NM(341), SITE(121000), t184194, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184195 = p_81443->v; if (!truthy(t184195)) { t184195 = ({ const Value t184196 = sc_81404; ({ const Value t184197[] = {s2_81431, out10_81405}; invoke(t184196, NM(173), SITE(121001), t184197, uint32_t(2)); }); }); p_81443->v = t184195; } t184195; });
if ((less(side7_81429, Value(0.0), 1) && less(get(p_81443->v, NM(1665), SITE(121002)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81451 = add(s2_81431, Value(f3_81450)); Value h4_81452 = f13503(p_81443->v, side7_81429, d_81449, sc_81404);
if ((less(side7_81429, Value(0.0), 0) && !equal(({ const Value t184198 = sc_81404; ({ const Value t184199[] = {X_81451, add(add(Value(30.0), get(p_81443->v, NM(1664), SITE(121003))), d_81449), h4_81452}; invoke(t184198, NM(1471), SITE(121004), t184199, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81453 = ({ const Value t184200[] = {p_81443->v, Value((num(side7_81429) * num(add((less(side7_81429, Value(0.0), 0) ? get(p_81443->v, NM(1664), SITE(121005)) : get(p_81443->v, NM(1665), SITE(121006))), d_81449))))}; call(G.bow2_3190, undefined, t184200, uint32_t(2)); });
return listed({({ Value t184202 = ({ Value t184201 = get(p_81443->v, NM(7), SITE(121007)); add(t184201, Value((num(get(p_81443->v, NM(128), SITE(121008))) * num(o_81453)))); }); add(t184202, Value((num(get(p_81443->v, NM(115), SITE(121009))) * f3_81450))); }), Value(((num(h4_81452) - num(get(out10_81405, NM(8), SITE(121010)))) - 0.03)), Value(({ Value t184204 = ({ Value t184203 = get(p_81443->v, NM(108), SITE(121011)); add(t184203, Value((num(get(p_81443->v, NM(115), SITE(121012))) * num(o_81453)))); }); (num(t184204) - (num(get(p_81443->v, NM(128), SITE(121013))) * f3_81450)); })), d_81449});
}
// linesOf 105749
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value w_81509 = c[0]; Value q2_81510 = c[1]; Value side7_81511 = c[2]; 
Value m3_81512 = ({ const Value t184224 = G.LINES2_3394; ({ const Value t184225[] = {w_81509}; invoke(t184224, NM(176), SITE(121031), t184225, uint32_t(1)); }); });
if (!truthy(m3_81512)) {
(void)({ const Value t184226 = G.LINES2_3394; ({ const Value t184227[] = {w_81509, (m3_81512 = construct(global(NM(396), SITE(121032)), nullptr, uint32_t(0)))}; invoke(t184226, NM(179), SITE(121033), t184227, uint32_t(2)); }); });
}
Value id_81513 = add(({ Value t184230 = (({ Value t184228 = get(q2_81510, NM(95), SITE(121034)); !equal(t184228, ({ 0.0; undefined; })); }) ? TX(1891) : TX(1524)); add(t184230, Value(Jround(num(({ const Value t184229 = get(q2_81510, NM(95), SITE(121035)); !t184229.none() ? t184229 : get(q2_81510, NM(77), SITE(121036)); }))))); }), side7_81511);
Box* l_81514 = box(({ const Value t184231 = m3_81512; ({ const Value t184232[] = {id_81513}; invoke(t184231, NM(176), SITE(121037), t184232, uint32_t(1)); }); }));
if (!truthy(l_81514->v)) {
{
Value Q2_81515 = ({ const Value t184233[] = {w_81509, q2_81510, side7_81511}; call(G.place32_2779, undefined, t184233, uint32_t(3)); }); Value mid5_81516 = (({ Value t184235 = get(q2_81510, NM(95), SITE(121041)); !equal(t184235, ({ 0.0; undefined; })); }) ? Value((num(({ Value t184234 = get(q2_81510, NM(95), SITE(121038)); add(t184234, get(q2_81510, NM(96), SITE(121039))); })) / 2.0)) : get(q2_81510, NM(1058), SITE(121040)));
(void)(l_81514->v = made(SHAPE(1969), {Q2_81515, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t184236 = add(mid5_81516, Value(1.0)); f3223(w_81509, Q2_81515, mid5_81516, t184236, Value(function(w13515, "", 2, {Value(reinterpret_cast<uint64_t>(l_81514), 0)}, 2)), undefined); });
if (less(get(m3_81512, NM(177), SITE(121042)), Value(60.0), 1)) {
(void)({ const Value t184237 = m3_81512; invoke(t184237, NM(178), SITE(121043), nullptr, uint32_t(0)); });
}
(void)({ const Value t184238 = m3_81512; ({ const Value t184239[] = {id_81513, l_81514->v}; invoke(t184238, NM(179), SITE(121044), t184239, uint32_t(2)); }); });
}
}
return l_81514->v;
}
// near 105783
Value w13518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81527 = c[0]; Value b_81528 = c[1]; 
Value w_81529 = get(self, NM(4), SITE(121067)); Value T4_81530 = construct(global(NM(454), SITE(121068)), nullptr, uint32_t(0));
for (Walk t184266(listed({a2_81527, b_81528})); t184266.next();) { Value s2_81534 = t184266.now();
{
Value t2_81535 = get(({ const Value t184267 = w_81529; ({ const Value t184268[] = {s2_81534}; invoke(t184267, NM(87), SITE(121069), t184268, uint32_t(1)); }); }), NM(1290), SITE(121070));
if (truthy(({ const Value t184272 = ({ const Value t184270 = t2_81535; !truthy(t184270) ? t184270 : Value(({ Value t184269 = get(t2_81535, NM(75), SITE(121071)); less(t184269, Value((num(a2_81527) - 60.0)), 1); })); }); !truthy(t184272) ? t184272 : Value(({ Value t184271 = get(t2_81535, NM(77), SITE(121072)); less(t184271, add(b_81528, Value(60.0)), 0); })); }))) {
(void)({ const Value t184273 = T4_81530; ({ const Value t184274[] = {t2_81535}; invoke(t184273, NM(232), SITE(121073), t184274, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81530, NM(177), SITE(121074)))) {
{
for (Walk t184275(({ const Value t184276 = w_81529; ({ const Value t184277[] = {Value((num(a2_81527) - 60.0)), add(b_81528, Value(60.0)), TX(47)}; invoke(t184276, NM(74), SITE(121075), t184277, uint32_t(3)); }); })); t184275.next();) { Value t2_81536 = t184275.now();
if ((({ Value t184278 = get(t2_81536, NM(75), SITE(121076)); less(t184278, Value((num(a2_81527) - 60.0)), 1); }) && ({ Value t184279 = get(t2_81536, NM(77), SITE(121077)); less(t184279, add(b_81528, Value(60.0)), 0); }))) {
(void)({ const Value t184280 = T4_81530; ({ const Value t184281[] = {({ const Value t184282 = self; ({ const Value t184283[] = {t2_81536}; invoke(t184282, NM(107), SITE(121078), t184283, uint32_t(1)); }); })}; invoke(t184280, NM(232), SITE(121079), t184281, uint32_t(1)); }); });
}
}
}
}
Value domes2_81531 = ({ const Value t184285 = ({ const Value t184284[] = {w_81529, Value((num(a2_81527) - 60.0)), add(b_81528, Value(60.0))}; call(G.domesNear_2673, undefined, t184284, uint32_t(3)); }); ({ const Value t184286[] = {Value(function(w13519, "", 1, {a2_81527, b_81528}, 2))}; invoke(t184285, NM(52), SITE(121080), t184286, uint32_t(1)); }); }); Value locks2_81532 = ({ const Value t184287[] = {w_81529, Value((num(a2_81527) - 20.0)), add(b_81528, Value(20.0))}; call(G.locksNear_2646, undefined, t184287, uint32_t(3)); });
if (((!truthy(get(T4_81530, NM(177), SITE(121081))) && !truthy(lengthOf(domes2_81531, SITE(121082)))) && !truthy(lengthOf(locks2_81532, SITE(121083))))) {
return null;
}
Value t_81533 = ({ const Value t184289 = element(({ Arr* t184288 = array(1); spread(t184288, T4_81530); Value{t184288}; }), 0.0); truthy(t184289) ? t184289 : null; });
return made(SHAPE(1970), {t_81533, (truthy(t_81533) ? ({ const Value t184290 = get(t_81533, NM(76), SITE(121084)); ({ const Value t184291[] = {Value(function(w13520, "", 1, {a2_81527, b_81528}, 2))}; invoke(t184290, NM(52), SITE(121085), t184291, uint32_t(1)); }); }) : Value(array())), domes2_81531, locks2_81532});
}
// function 106172
Value w13609(const Call& c) { (void)c;     Value f3_82009 = c[0]; 
return add(get(f3_82009, NM(1677), SITE(121512)), Value(0.5));
}
// rib 106292
Value f13639(Value p_82169, Value q2_82170, double wd_82171, Value col_82172, Value C5_82118, Value d_82097, Value L3_82099) { Globals& G = *now_; 
Value m3_82173 = listed({Value((num(({ Value t185266 = element(p_82169, 0.0); add(t185266, element(q2_82170, 0.0)); })) / 2.0)), Value((num(({ Value t185267 = element(p_82169, 1.0); add(t185267, element(q2_82170, 1.0)); })) / 2.0)), Value((num(({ Value t185268 = element(p_82169, 2.0); add(t185268, element(q2_82170, 2.0)); })) / 2.0))}); Value n3_82174 = f13634(f13632(m3_82173, listed({element(C5_82118, 0.0), Value(({ Value t185269 = element(C5_82118, 1.0); (num(t185269) - (num(get(d_82097, NM(428), SITE(121614))) * 0.4)); })), element(C5_82118, 2.0)}))); Value t_82175 = f13634(f13633(f13632(q2_82170, p_82169), n3_82174)); double h4_82176 = (wd_82171 / 2.0);
(void)f13640(t_82175, col_82172, L3_82099, p_82169, h4_82176, q2_82170);
(void)({ Value t185271 = f13636(n3_82174, t_82175, 0.001); f13640(t185271, ({ const Value t185270[] = {col_82172, Value(0.74)}; call(G.dim7_3381, undefined, t185270, uint32_t(2)); }), L3_82099, p_82169, h4_82176, q2_82170); });
return undefined;
}
// function 106442
Value w13684(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0]; const Value e_82396 = c.fn->held_()[1];  Value f3_82398 = c[0]; 
return add(({ const Value t185535[] = {f3_82398}; call(o_82392, undefined, t185535, uint32_t(1)); }), e_82396);
}
// falls 106464
Value w13700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82433 = c[0]; Value h4_82434 = c[1]; Value Q2_82435 = c[2]; Value l_82436 = c[3]; const Value t185574 = c[4]; needObject(t185574); Value X_82437 = get(t185574, NM(83), SITE(121828)); Value wide4_82438 = get(t185574, NM(4), SITE(121829)); Value H6_82439 = get(t185574, NM(200), SITE(121830)); Value a2_82440 = c[5]; Value b_82441 = c[6]; 
Value s2_82442 = ({ const Value t185575 = Q2_82435; ({ const Value t185576[] = {X_82437}; invoke(t185575, NM(77), SITE(121831), t185576, uint32_t(1)); }); }); const Value t185577 = k_82433; needObject(t185577); Value F6_82443 = get(t185577, NM(283), SITE(121832)); Value pt_82444 = get(t185577, NM(3137), SITE(121833));
if (((less(s2_82442, a2_82440, 0) || less(s2_82442, b_82441, 3)) || !truthy(get(self, NM(857), SITE(121834))))) {
return undefined;
}
Value f3_82445 = ({ const Value t185578[] = {s2_82442}; call(F6_82443, undefined, t185578, uint32_t(1)); }); double last4_82446 = (num(get(h4_82434, NM(127), SITE(121835))) - 34.0); double e_82447 = (num(wide4_82438) / 2.0); Value side7_82448 = get(Q2_82435, NM(84), SITE(121836)); Value col_82450 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185579(listed({listed({Value((e_82447 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82447 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82447 * 1.1)), Value(2.0), Value(0.3)})})); t185579.next();) { const Value t185580 = listOf(t185579.now()); Value d_82455 = element(t185580, 0.0); Value x_82456 = element(t185580, 1.0); Value c2_82457 = element(t185580, 2.0);
(void)({ const Value t185581 = self; ({ const Value t185582[] = {f13701(Value((-num(d_82455))), x_82456, H6_82439, pt_82444, f3_82445, side7_82448, last4_82446), f13701(d_82455, x_82456, H6_82439, pt_82444, f3_82445, side7_82448, last4_82446), ({ double t185583 = (num(d_82455) * 1.5); f13701(Value(t185583), add(x_82456, Value(3.0)), Value((-0.3)), pt_82444, f3_82445, side7_82448, last4_82446); }), ({ double t185584 = ((-num(d_82455)) * 1.5); f13701(Value(t185584), add(x_82456, Value(3.0)), Value((-0.3)), pt_82444, f3_82445, side7_82448, last4_82446); }), col_82450, c2_82457, c2_82457, Value((num(c2_82457) * 0.45)), Value((num(c2_82457) * 0.45))}; invoke(t185581, NM(836), SITE(121837), t185582, uint32_t(9)); }); });
}
return undefined;
}
// at14 106540
Value f13724(Value p_82578, Value o2_82579, Value y_82580, Value pt_82567) { 
return ({ const Value t185733[] = {p_82578, o2_82579, Value((num(y_82580) - num(get(p_82578, NM(200), SITE(121940)))))}; call(pt_82567, undefined, t185733, uint32_t(3)); });
}
Value w13724(const Call& c) { (void)c; const Value pt_82567 = c.fn->held_()[0]; return Value(f13724(c[0], c[1], c[2], pt_82567)); }
// put6 106923
Value w13780(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82844 = c.fn->held_()[0]; const Value V3_82840 = c.fn->held_()[1];  Value key7_82854 = c[0]; Value A3_82855 = c[1]; Value B12_82856 = c[2]; Value C5_82857 = c[3]; Value E2_82858 = c[4]; Value t186217 = c[5]; if (t186217.undef()) t186217 = Value(1.0); Value sh3_82859 = t186217; Value t186218 = c[6]; if (t186218.undef()) t186218 = Value((-1.0)); Value m0_82860 = t186218; Value t186219 = c[7]; if (t186219.undef()) t186219 = Value(1.0); Value m1_82861 = t186219; 
Value d_82862 = ({ const Value t186220 = D9_82844; ({ const Value t186221[] = {key7_82854}; invoke(t186220, NM(176), SITE(122461), t186221, uint32_t(1)); }); });
if (({ Value t186225 = ({ Value t186223; t186223 = ({ const Value t186224 = d_82862; if (t186224.none()) goto L186222; get(t186224, NM(7), SITE(122462)); }); L186222: t186223; }); equal(t186225, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82863 = ({ Value t186226 = add(get(d_82862, NM(7), SITE(122463)), Value(0.5)); (num(t186226) / num(get(self, NM(3147), SITE(122464)))); }); double u1_82864 = ({ double t186228 = (num(({ Value t186227 = get(d_82862, NM(7), SITE(122465)); add(t186227, get(d_82862, NM(770), SITE(122466))); })) - 0.5); (t186228 / num(get(self, NM(3147), SITE(122467)))); }); double v0_82865 = ({ double t186230 = (num(({ Value t186229 = get(d_82862, NM(8), SITE(122468)); add(t186229, get(d_82862, NM(200), SITE(122469))); })) - 0.5); (t186230 / num(get(self, NM(3148), SITE(122470)))); }); double v1_82866 = ({ Value t186231 = add(get(d_82862, NM(8), SITE(122471)), Value(0.5)); (num(t186231) / num(get(self, NM(3148), SITE(122472)))); });
for (Walk t186232(listed({listed({A3_82855, m0_82860, Value(v0_82865)}), listed({B12_82856, m1_82861, Value(v0_82865)}), listed({C5_82857, m1_82861, Value(v1_82866)}), listed({A3_82855, m0_82860, Value(v0_82865)}), listed({C5_82857, m1_82861, Value(v1_82866)}), listed({E2_82858, m0_82860, Value(v1_82866)})})); t186232.next();) { const Value t186233 = listOf(t186232.now()); Value p_82869 = element(t186233, 0.0); Value u_82870 = element(t186233, 1.0); Value v_82871 = element(t186233, 2.0);
(void)({ const Value t186234 = V3_82840; ({ const Value t186235[] = {element(p_82869, 0.0), element(p_82869, 1.0), element(p_82869, 2.0), Value(f13781(u_82870, u0_82863, u1_82864)), v_82871, Value(0.0), sh3_82859}; invoke(t186234, NM(2), SITE(122473), t186235, uint32_t(7)); }); });
}
return undefined;
}
// v 106961
Value w13788(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_82904 = c.fn->held_()[0];  Value h4_82915 = c[0]; 
return Value(({ Value t186243 = ({ Value t186242 = get(d_82904, NM(8), SITE(122481)); add(t186242, Value(({ double t186241 = (num(element(get(d_82904, NM(82), SITE(122482)), 3.0)) - num(h4_82915)); (t186241 * num(get(d_82904, NM(554), SITE(122483)))); }))); }); (num(t186243) / num(get(self, NM(3148), SITE(122484)))); }));
}
// nevada 110160
Value w13918(const Call& c) { (void)c;     Value R3_83331 = c[0]; 
return (truthy(get(R3_83331, NM(1539), SITE(123127))) ? ({ Arr* t187193 = array(3); t187193->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187193, (truthy(({ const bool t187194 = less(get(R3_83331, NM(1539), SITE(123123)), Value(1800.0), 2); t187194 ? Value(t187194) : get(R3_83331, NM(414), SITE(123124)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187193, (truthy(({ const bool t187195 = less(get(R3_83331, NM(1539), SITE(123125)), Value(900.0), 2); t187195 ? Value(t187195) : get(R3_83331, NM(414), SITE(123126)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187193}; }) : null);
}
// left0 110506
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83421 = c[0]; Value z_83422 = c[1]; 
Value w_83423 = get(self, NM(4), SITE(123370)); Value l_83424 = get(self, NM(78), SITE(123371));
if (truthy(get(self, NM(325), SITE(123372)))) {
{
Value H6_83425 = ({ const Value t187454 = w_83423; ({ const Value t187455[] = {X_83421}; invoke(t187454, NM(40), SITE(123373), t187455, uint32_t(1)); }); });
return (less(z_83422, Value(53.0), 3) ? Value(f13950(z_83422, l_83424, X_83421, H6_83425)) : (less(z_83422, Value(45.0), 2) ? Value((num(H6_83425) - (0.06 * Jmin(1.0, (num(z_83422) - 30.0))))) : ({ const Value t187456[] = {H6_83425, Value(f13950(Value(53.0), l_83424, X_83421, H6_83425)), Value(((num(z_83422) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187456, uint32_t(3)); })));
}
}
return (less(z_83422, Value(53.0), 3) ? ({ const Value t187457 = l_83424; ({ const Value t187458[] = {X_83421, z_83422}; invoke(t187457, NM(53), SITE(123374), t187458, uint32_t(2)); }); }) : (less(z_83422, Value(45.0), 2) ? Value(({ Value t187461 = ({ const Value t187459 = w_83423; ({ const Value t187460[] = {X_83421}; invoke(t187459, NM(40), SITE(123375), t187460, uint32_t(1)); }); }); (num(t187461) - (0.06 * Jmin(1.0, (num(z_83422) - 30.0)))); })) : ({ const Value t187462[] = {({ const Value t187463 = w_83423; ({ const Value t187464[] = {X_83421}; invoke(t187463, NM(40), SITE(123376), t187464, uint32_t(1)); }); }), ({ const Value t187465 = l_83424; ({ const Value t187466[] = {X_83421, Value(53.0)}; invoke(t187465, NM(53), SITE(123377), t187466, uint32_t(2)); }); }), Value(((num(z_83422) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187462, uint32_t(3)); })));
}
// function 110595
Value w13964(const Call& c) { (void)c;     Value a2_83492 = c[0]; Value b_83493 = c[1]; 
return Value((num(a2_83492) - num(b_83493)));
}
// function 110854
Value w14010(const Call& c) { (void)c;   const double k2_83783 = num(c.fn->held_()[0]);  Value v_83784 = c[0]; 
return Value((num(v_83784) * k2_83783));
}
// nose 114151
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85522 = c[0]; 
Value d_85523 = ({ const Value t191783[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3625, undefined, t191783, uint32_t(5)); });
(void)({ const Value t191784[] = {P14_85522, d_85523, Value(50.0), Value(72.0)}; call(G.hole2_3650, undefined, t191784, uint32_t(4)); });
(void)({ const Value t191785[] = {P14_85522, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2532), Value(0.5)}; call(G.slats_3649, undefined, t191785, uint32_t(8)); });
(void)({ const Value t191786 = P14_85522; ({ const Value t191787[] = {d_85523, Value(1.0), TX(1423), Value(0.8)}; invoke(t191786, NM(183), SITE(127516), t191787, uint32_t(4)); }); });
(void)f4562(P14_85522, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191788 = P14_85522; ({ const Value t191789[] = {TX(1857), ({ const Value t191790[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3625, undefined, t191790, uint32_t(5)); })}; invoke(t191788, NM(257), SITE(127517), t191789, uint32_t(2)); }); });
(void)({ const Value t191791 = P14_85522; ({ const Value t191792[] = {({ const Value t191793[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191793, uint32_t(4)); }), TX(2510)}; invoke(t191791, NM(96), SITE(127518), t191792, uint32_t(2)); }); });
return undefined;
}
// nose 115928
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85820 = c[0]; 
(void)({ Value t193746 = ({ const Value t193745[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3624, undefined, t193745, uint32_t(4)); }); f4563(P14_85820, t193746, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193747 = P14_85820; ({ const Value t193748[] = {TX(1857), ({ const Value t193749[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3625, undefined, t193749, uint32_t(5)); })}; invoke(t193747, NM(257), SITE(128065), t193748, uint32_t(2)); }); });
(void)({ const Value t193750 = P14_85820; ({ const Value t193751[] = {({ const Value t193752[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193752, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193750, NM(183), SITE(128066), t193751, uint32_t(4)); }); });
(void)({ const Value t193753[] = {P14_85820, ({ const Value t193754[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3625, undefined, t193754, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3650, undefined, t193753, uint32_t(4)); });
(void)({ const Value t193755[] = {P14_85820, Value(38.0)}; call(G.keip_3696, undefined, t193755, uint32_t(2)); });
return undefined;
}
// stacks 116918
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86001 = c[0]; Value x_86002 = c[1]; Value y02_86003 = c[2]; Value y12_86004 = c[3]; 
Value d_86005 = ({ const Value t194639[] = {Value((num(x_86002) - 6.4)), y02_86003, add(x_86002, Value(6.4)), y12_86004, Value(2.0)}; call(G.bx_3625, undefined, t194639, uint32_t(5)); });
(void)({ const Value t194640 = P14_86001; ({ const Value t194641[] = {d_86005, TX(1423)}; invoke(t194640, NM(96), SITE(128336), t194641, uint32_t(2)); }); });
(void)({ const Value t194642 = P14_86001; ({ const Value t194643[] = {({ const Value t194644[] = {Value((num(x_86002) - 6.4)), y02_86003, Value((num(x_86002) - 2.6)), y12_86004, Value(1.0)}; call(G.bx_3625, undefined, t194644, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194642, NM(96), SITE(128337), t194643, uint32_t(3)); }); });
(void)({ const Value t194645 = P14_86001; ({ const Value t194646[] = {({ const Value t194647[] = {add(x_86002, Value(3.4)), y02_86003, add(x_86002, Value(6.4)), y12_86004, Value(1.0)}; call(G.bx_3625, undefined, t194647, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194645, NM(96), SITE(128338), t194646, uint32_t(3)); }); });
(void)({ const Value t194648 = P14_86001; ({ const Value t194649[] = {d_86005, Value(0.5), TX(1424), Value(0.7)}; invoke(t194648, NM(1804), SITE(128339), t194649, uint32_t(4)); }); });
{ Value y_86006 = add(y02_86003, Value(30.0));
for (; ({ Value t194651 = y_86006; less(t194651, add(y02_86003, Value(90.0)), 0); }); (void)(y_86006 = add(y_86006, Value(9.0)))) {
(void)({ const Value t194652 = P14_86001; ({ const Value t194653[] = {glue({TX(1643), Value((num(x_86002) - 4.6)), TX(1), y_86006, TX(2502), add(x_86002, Value(4.6)), TX(1), y_86006}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194652, NM(1804), SITE(128340), t194653, uint32_t(4)); }); });
} }
return undefined;
}
// back 117246
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86071 = c[0]; 
(void)({ const Value t194972 = P14_86071; ({ const Value t194973[] = {({ const Value t194974[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194974, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t194972, NM(181), SITE(128434), t194973, uint32_t(3)); }); });
Value b_86072 = ({ const Value t194975[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3625, undefined, t194975, uint32_t(5)); });
(void)({ const Value t194976 = P14_86071; ({ const Value t194977[] = {b_86072, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t194976, NM(181), SITE(128435), t194977, uint32_t(2)); }); });
(void)({ const Value t194978 = P14_86071; ({ const Value t194979[] = {b_86072, Value(0.6), TX(1424), Value(0.7)}; invoke(t194978, NM(183), SITE(128436), t194979, uint32_t(4)); }); });
{ double i_86073 = 0.0;
for (; (i_86073 < 3.0); (i_86073 = (i_86073 + 1.0))) {
(void)({ const Value t194981 = P14_86071; ({ const Value t194982[] = {({ const Value t194983[] = {listed({Value((44.0 + (i_86073 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86073 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86073 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86073 * 9.0))), Value(83.0)})}; call(G.pp_3624, undefined, t194983, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t194981, NM(96), SITE(128437), t194982, uint32_t(3)); }); });
} }
(void)({ const Value t194984[] = {P14_86071, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9028), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t194984, uint32_t(5)); });
(void)({ const Value t194985 = P14_86071; ({ const Value t194986[] = {({ const Value t194987[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3624, undefined, t194987, uint32_t(3)); }), TX(45)}; invoke(t194985, NM(96), SITE(128438), t194986, uint32_t(2)); }); });
(void)({ const Value t194988[] = {P14_86071, Value(75.0)}; call(G.plate4_6671, undefined, t194988, uint32_t(2)); });
(void)({ const Value t194989 = P14_86071; ({ const Value t194990[] = {({ const Value t194991[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3625, undefined, t194991, uint32_t(4)); }), TX(2510)}; invoke(t194989, NM(96), SITE(128439), t194990, uint32_t(2)); }); });
return undefined;
}
// function 117529
Value w14588(const Call& c) { (void)c;   const Value draw4_86110 = c.fn->held_()[0];  Value P14_86111 = c[0]; 
Value o_86112 = get(P14_86111, NM(112), SITE(128546));
(void)({ const Value t195312 = ({ Obj* t195311 = object(2); copyInto(t195311, o_86112); t195311->put(NM(540), Value(true)); Value{t195311}; }); set(P14_86111, NM(112), t195312, SITE(128547)); t195312; });
(void)({ const Value t195313[] = {P14_86111}; call(draw4_86110, undefined, t195313, uint32_t(1)); });
(void)({ const Value t195314 = o_86112; set(P14_86111, NM(112), t195314, SITE(128548)); t195314; });
return undefined;
}
// back 118180
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86251 = c[0]; 
(void)({ const Value t196242 = P14_86251; ({ const Value t196243[] = {({ const Value t196244[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196244, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196242, NM(181), SITE(128875), t196243, uint32_t(3)); }); });
(void)f4562(P14_86251, TX(46), Value(56.0), 76.0, 10.0, TX(2549), undefined);
(void)f4562(P14_86251, TX(1857), Value(56.0), 56.0, 4.6, TX(2510), undefined);
(void)({ const Value t196245 = P14_86251; ({ const Value t196246[] = {({ const Value t196247[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3627, undefined, t196247, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196245, NM(183), SITE(128876), t196246, uint32_t(4)); }); });
(void)({ const Value t196248[] = {P14_86251, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3688, undefined, t196248, uint32_t(6)); });
(void)({ const Value t196249[] = {P14_86251, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196249, uint32_t(6)); });
(void)({ const Value t196250 = P14_86251; ({ const Value t196251[] = {TX(1421), ({ const Value t196252[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3625, undefined, t196252, uint32_t(5)); })}; invoke(t196250, NM(257), SITE(128877), t196251, uint32_t(2)); }); });
return undefined;
}
// dash 120061
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86678 = c[0]; 
(void)({ const Value t199376 = P14_86678; ({ const Value t199377[] = {({ const Value t199378[] = {TX(9699)}; call(G.s_3754, undefined, t199378, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199376, NM(181), SITE(129908), t199377, uint32_t(2)); }); });
(void)({ const Value t199379 = P14_86678; ({ const Value t199380[] = {({ const Value t199381[] = {TX(9700)}; call(G.s_3754, undefined, t199381, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t199379, NM(236), SITE(129909), t199380, uint32_t(4)); }); });
Value H6_86679 = ({ const Value t199382[] = {TX(9701)}; call(G.s_3754, undefined, t199382, uint32_t(1)); });
(void)({ const Value t199383 = P14_86678; ({ const Value t199384[] = {H6_86679, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199383, NM(181), SITE(129910), t199384, uint32_t(2)); }); });
(void)({ const Value t199385 = P14_86678; ({ const Value t199386[] = {H6_86679, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t199385, NM(236), SITE(129911), t199386, uint32_t(4)); }); });
Value I2_86680 = ({ const Value t199387[] = {TX(9702)}; call(G.s_3754, undefined, t199387, uint32_t(1)); });
(void)({ const Value t199388 = P14_86678; ({ const Value t199389[] = {I2_86680, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t199388, NM(181), SITE(129912), t199389, uint32_t(2)); }); });
(void)({ const Value t199390 = P14_86678; ({ const Value t199391[] = {I2_86680, Value(0.4), TX(1424), Value(0.8)}; invoke(t199390, NM(183), SITE(129913), t199391, uint32_t(4)); }); });
(void)({ const Value t199392 = P14_86678; ({ const Value t199393[] = {({ const Value t199394[] = {TX(9703)}; call(G.s_3754, undefined, t199394, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199392, NM(181), SITE(129914), t199393, uint32_t(3)); }); });
(void)({ const Value t199395 = P14_86678; ({ const Value t199396[] = {({ const Value t199397[] = {TX(9704)}; call(G.s_3754, undefined, t199397, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t199395, NM(181), SITE(129915), t199396, uint32_t(3)); }); });
(void)({ const Value t199398 = P14_86678; ({ const Value t199399[] = {({ const Value t199400[] = {TX(9705)}; call(G.s_3754, undefined, t199400, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199398, NM(181), SITE(129916), t199399, uint32_t(2)); }); });
(void)({ const Value t199401 = P14_86678; ({ const Value t199402[] = {({ const Value t199403[] = {TX(9706)}; call(G.s_3754, undefined, t199403, uint32_t(1)); }), TX(1424)}; invoke(t199401, NM(181), SITE(129917), t199402, uint32_t(2)); }); });
{ double i_86681 = 0.0;
for (; (i_86681 < 5.0); (i_86681 = (i_86681 + 1.0))) {
(void)({ const Value t199405 = P14_86678; ({ const Value t199406[] = {({ const Value t199407[] = {Value(((-46.6) + (i_86681 * 1.5))), Value(((-23.4) + (i_86681 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3758, undefined, t199407, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t199405, NM(181), SITE(129918), t199406, uint32_t(3)); }); });
} }
(void)({ const Value t199408 = P14_86678; ({ const Value t199409[] = {({ const Value t199410[] = {TX(9707)}; call(G.s_3754, undefined, t199410, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199408, NM(181), SITE(129919), t199409, uint32_t(2)); }); });
(void)({ const Value t199411 = P14_86678; ({ const Value t199412[] = {({ const Value t199413[] = {TX(9708)}; call(G.s_3754, undefined, t199413, uint32_t(1)); }), TX(1424)}; invoke(t199411, NM(181), SITE(129920), t199412, uint32_t(2)); }); });
(void)({ const Value t199414 = P14_86678; ({ const Value t199415[] = {({ const Value t199416[] = {TX(9709)}; call(G.s_3754, undefined, t199416, uint32_t(1)); }), TX(1424)}; invoke(t199414, NM(181), SITE(129921), t199415, uint32_t(2)); }); });
for (Walk t199417(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t199417.next();) { const Value t199418 = listOf(t199417.now()); Value x_86682 = element(t199418, 0.0); Value y_86683 = element(t199418, 1.0); Value q2_86684 = element(t199418, 2.0);
{
(void)({ const Value t199419 = P14_86678; ({ const Value t199420[] = {({ const Value t199421[] = {x_86682, y_86683, Value(7.1)}; call(G.ring3_3757, undefined, t199421, uint32_t(3)); }), TX(1424)}; invoke(t199419, NM(181), SITE(129922), t199420, uint32_t(2)); }); });
(void)({ const Value t199422 = P14_86678; ({ const Value t199423[] = {({ const Value t199424[] = {x_86682, y_86683, Value(6.8)}; call(G.ring3_3757, undefined, t199424, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t199422, NM(183), SITE(129923), t199423, uint32_t(4)); }); });
(void)({ const Value t199425 = P14_86678; ({ const Value t199426[] = {({ const Value t199427[] = {x_86682, y_86683, Value(4.1)}; call(G.ring3_3757, undefined, t199427, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t199425, NM(183), SITE(129924), t199426, uint32_t(4)); }); });
{ double i_86685 = 0.0;
for (; (i_86685 < 3.0); (i_86685 = (i_86685 + 1.0))) {
{
Value v_86686 = add(q2_86684, Value((i_86685 * 2.094)));
(void)({ const Value t199429 = P14_86678; ({ const Value t199430[] = {glue({TX(1643), x_86682, TX(1), y_86683, TX(2502), add(x_86682, Value((std::cos(num(v_86686)) * 6.4))), TX(1), add(y_86683, Value((std::sin(num(v_86686)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t199429, NM(183), SITE(129925), t199430, uint32_t(4)); }); });
}
} }
(void)({ const Value t199431 = P14_86678; ({ const Value t199432[] = {({ const Value t199433[] = {x_86682, y_86683, Value(1.7)}; call(G.ring3_3757, undefined, t199433, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199431, NM(181), SITE(129926), t199432, uint32_t(2)); }); });
}
}
{ double i_86687 = 0.0;
for (; (i_86687 < 4.0); (i_86687 = (i_86687 + 1.0))) {
(void)({ const Value t199435 = P14_86678; ({ const Value t199436[] = {({ const Value t199437[] = {Value(((-61.6) + (i_86687 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3758, undefined, t199437, uint32_t(5)); }), TX(1424)}; invoke(t199435, NM(181), SITE(129927), t199436, uint32_t(2)); }); });
} }
(void)({ const Value t199438 = P14_86678; ({ const Value t199439[] = {({ const Value t199440[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3758, undefined, t199440, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t199438, NM(183), SITE(129928), t199439, uint32_t(4)); }); });
for (Walk t199441(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t199441.next();) { const Value t199442 = listOf(t199441.now()); Value x_86688 = element(t199442, 0.0); Value y_86689 = element(t199442, 1.0);
{
(void)({ const Value t199443 = P14_86678; ({ const Value t199444[] = {({ const Value t199445[] = {x_86688, y_86689, Value(4.0)}; call(G.ring3_3757, undefined, t199445, uint32_t(3)); }), TX(1424)}; invoke(t199443, NM(181), SITE(129929), t199444, uint32_t(2)); }); });
(void)({ const Value t199446 = P14_86678; ({ const Value t199447[] = {({ const Value t199448[] = {x_86688, y_86689, Value(3.7)}; call(G.ring3_3757, undefined, t199448, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t199446, NM(183), SITE(129930), t199447, uint32_t(4)); }); });
}
}
(void)({ const Value t199449 = P14_86678; ({ const Value t199450[] = {({ const Value t199451[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3758, undefined, t199451, uint32_t(5)); }), TX(1424)}; invoke(t199449, NM(181), SITE(129931), t199450, uint32_t(2)); }); });
(void)({ const Value t199452 = P14_86678; ({ const Value t199453[] = {({ const Value t199454[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3757, undefined, t199454, uint32_t(3)); }), TX(1424)}; invoke(t199452, NM(181), SITE(129932), t199453, uint32_t(2)); }); });
(void)({ const Value t199455 = P14_86678; ({ const Value t199456[] = {({ const Value t199457[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3757, undefined, t199457, uint32_t(3)); }), TX(1424)}; invoke(t199455, NM(181), SITE(129933), t199456, uint32_t(2)); }); });
(void)({ const Value t199458 = P14_86678; ({ const Value t199459[] = {({ const Value t199460[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3757, undefined, t199460, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t199458, NM(183), SITE(129934), t199459, uint32_t(4)); }); });
(void)({ const Value t199461 = P14_86678; ({ const Value t199462[] = {({ const Value t199463[] = {TX(9710)}; call(G.s_3754, undefined, t199463, uint32_t(1)); }), TX(1424)}; invoke(t199461, NM(181), SITE(129935), t199462, uint32_t(2)); }); });
{ double q2_86690 = 0.0;
for (; (q2_86690 < 4.0); (q2_86690 = (q2_86690 + 1.0))) {
(void)({ const Value t199465 = P14_86678; ({ const Value t199466[] = {glue({TX(1643), Value(((-78.6) - (q2_86690 * 0.5))), TX(1), Value(((-30.4) - (q2_86690 * 1.9))), TX(2502), Value(((-83.8) - (q2_86690 * 0.1))), TX(1), Value(((-30.9) - (q2_86690 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t199465, NM(183), SITE(129936), t199466, uint32_t(4)); }); });
} }
(void)({ const Value t199467 = P14_86678; ({ const Value t199468[] = {({ const Value t199469[] = {TX(9711)}; call(G.s_3754, undefined, t199469, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t199467, NM(183), SITE(129937), t199468, uint32_t(4)); }); });
(void)({ const Value t199470 = P14_86678; ({ const Value t199471[] = {({ const Value t199472[] = {TX(9712)}; call(G.s_3754, undefined, t199472, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t199470, NM(183), SITE(129938), t199471, uint32_t(4)); }); });
(void)({ const Value t199473 = P14_86678; ({ const Value t199474[] = {({ const Value t199475[] = {TX(9713)}; call(G.s_3754, undefined, t199475, uint32_t(1)); }), TX(1424)}; invoke(t199473, NM(181), SITE(129939), t199474, uint32_t(2)); }); });
(void)({ const Value t199476 = P14_86678; ({ const Value t199477[] = {({ const Value t199478[] = {TX(9714)}; call(G.s_3754, undefined, t199478, uint32_t(1)); }), TX(1424)}; invoke(t199476, NM(181), SITE(129940), t199477, uint32_t(2)); }); });
(void)({ const Value t199479 = P14_86678; ({ const Value t199480[] = {({ const Value t199481[] = {TX(9715)}; call(G.s_3754, undefined, t199481, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199479, NM(181), SITE(129941), t199480, uint32_t(2)); }); });
return undefined;
}
// draw 122833
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87385 = c[0]; 
Value c2_87386 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205082 = P14_87385; ({ const Value t205083[] = {({ const Value t205084[] = {TX(10731)}; call(G.run4_3782, undefined, t205084, uint32_t(1)); }), Value(3.2), c2_87386, Value(1.0)}; invoke(t205082, NM(1804), SITE(131843), t205083, uint32_t(4)); }); });
(void)({ const Value t205085 = P14_87385; ({ const Value t205086[] = {({ const Value t205087[] = {TX(10732)}; call(G.run4_3782, undefined, t205087, uint32_t(1)); }), Value(3.2), c2_87386, Value(1.0)}; invoke(t205085, NM(1804), SITE(131844), t205086, uint32_t(4)); }); });
(void)({ const Value t205088 = P14_87385; ({ const Value t205089[] = {({ const Value t205090[] = {TX(10733)}; call(G.run4_3782, undefined, t205090, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205088, NM(1804), SITE(131845), t205089, uint32_t(4)); }); });
(void)({ const Value t205091[] = {P14_87385, Value(23.4), Value(2.6), c2_87386}; call(G.rim2_3790, undefined, t205091, uint32_t(4)); });
Value p_87387 = ({ const Value t205092[] = {TX(10734)}; call(G.half2_3779, undefined, t205092, uint32_t(1)); });
(void)({ const Value t205093 = P14_87385; ({ const Value t205094[] = {p_87387, c2_87386}; invoke(t205093, NM(181), SITE(131846), t205094, uint32_t(2)); }); });
(void)({ const Value t205095 = P14_87385; ({ const Value t205096[] = {p_87387, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205095, NM(236), SITE(131847), t205096, uint32_t(4)); }); });
(void)({ const Value t205097 = P14_87385; ({ const Value t205098[] = {p_87387, Value(0.4), TX(1424), Value(0.7)}; invoke(t205097, NM(183), SITE(131848), t205098, uint32_t(4)); }); });
(void)({ const Value t205099 = P14_87385; ({ const Value t205100[] = {({ const Value t205101[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3783, undefined, t205101, uint32_t(4)); }), Value(0.4), TX(2532), Value(0.6)}; invoke(t205099, NM(183), SITE(131849), t205100, uint32_t(4)); }); });
return undefined;
}
// bonnet 123267
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87461 = c[0]; 
Value g_87462 = ({ const Value t205899[] = {TX(10884)}; call(G.half2_3779, undefined, t205899, uint32_t(1)); });
(void)({ const Value t205900 = P14_87461; ({ const Value t205901[] = {g_87462}; invoke(t205900, NM(181), SITE(132109), t205901, uint32_t(1)); }); });
(void)({ const Value t205902 = P14_87461; ({ const Value t205903[] = {g_87462, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205902, NM(236), SITE(132110), t205903, uint32_t(4)); }); });
(void)({ const Value t205904 = P14_87461; ({ const Value t205905[] = {g_87462, Value(0.45), TX(2505), Value(0.7)}; invoke(t205904, NM(183), SITE(132111), t205905, uint32_t(4)); }); });
(void)({ const Value t205906 = P14_87461; ({ const Value t205907[] = {TX(10885), Value(0.35), TX(2505), Value(0.4)}; invoke(t205906, NM(1804), SITE(132112), t205907, uint32_t(4)); }); });
return undefined;
}
// front 123356
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87476 = c[0]; 
(void)({ const Value t206064 = P14_87476; ({ const Value t206065[] = {({ const Value t206066[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206066, uint32_t(4)); }), TX(2531)}; invoke(t206064, NM(181), SITE(132164), t206065, uint32_t(2)); }); });
(void)({ const Value t206067 = P14_87476; ({ const Value t206068[] = {({ const Value t206069[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206069, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t206067, NM(236), SITE(132165), t206068, uint32_t(4)); }); });
(void)({ const Value t206070 = P14_87476; ({ const Value t206071[] = {({ const Value t206072[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3783, undefined, t206072, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t206070, NM(183), SITE(132166), t206071, uint32_t(4)); }); });
(void)({ const Value t206073[] = {P14_87476, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t206073, uint32_t(2)); });
(void)({ const Value t206074[] = {P14_87476, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206074, uint32_t(3)); });
(void)({ const Value t206075[] = {P14_87476, ({ const Value t206076[] = {TX(10912)}; call(G.half2_3779, undefined, t206076, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3798, undefined, t206075, uint32_t(4)); });
Value t_87477 = ({ const Value t206077[] = {TX(10913)}; call(G.half2_3779, undefined, t206077, uint32_t(1)); });
(void)({ const Value t206078 = P14_87476; ({ const Value t206079[] = {t_87477}; invoke(t206078, NM(181), SITE(132167), t206079, uint32_t(1)); }); });
(void)({ const Value t206080 = P14_87476; ({ const Value t206081[] = {t_87477, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206080, NM(236), SITE(132168), t206081, uint32_t(4)); }); });
(void)({ const Value t206082 = P14_87476; ({ const Value t206083[] = {t_87477, Value(0.4), TX(2505), Value(0.7)}; invoke(t206082, NM(183), SITE(132169), t206083, uint32_t(4)); }); });
(void)({ const Value t206084[] = {P14_87476, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3797, undefined, t206084, uint32_t(2)); });
(void)({ const Value t206085[] = {P14_87476, Value(138.0), Value(1.0)}; call(G.hat2_3800, undefined, t206085, uint32_t(3)); });
(void)({ const Value t206086 = P14_87476; ({ const Value t206087[] = {({ const Value t206088[] = {TX(10914)}; call(G.half2_3779, undefined, t206088, uint32_t(1)); }), TX(1424)}; invoke(t206086, NM(181), SITE(132170), t206087, uint32_t(2)); }); });
Value b_87478 = ({ const Value t206089[] = {TX(10915)}; call(G.half2_3779, undefined, t206089, uint32_t(1)); });
(void)({ const Value t206090 = P14_87476; ({ const Value t206091[] = {b_87478}; invoke(t206090, NM(181), SITE(132171), t206091, uint32_t(1)); }); });
(void)({ const Value t206092 = P14_87476; ({ const Value t206093[] = {b_87478, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t206092, NM(236), SITE(132172), t206093, uint32_t(4)); }); });
(void)({ const Value t206094 = P14_87476; ({ const Value t206095[] = {b_87478, Value(0.4), TX(1424), Value(0.6)}; invoke(t206094, NM(183), SITE(132173), t206095, uint32_t(4)); }); });
for (Walk t206096(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t206096.next();) { Value x_87482 = t206096.now();
{
(void)({ const Value t206097 = P14_87476; ({ const Value t206098[] = {glue({TX(1643), x_87482, TX(10916), x_87482, TX(10917), Value((num(x_87482) * 0.8)), TX(10918)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t206097, NM(183), SITE(132174), t206098, uint32_t(4)); }); });
(void)({ const Value t206099 = P14_87476; ({ const Value t206100[] = {glue({TX(1643), Value((num(x_87482) - 0.6)), TX(10916), Value((num(x_87482) - 0.6)), TX(10917), Value(((num(x_87482) * 0.8) - 0.6)), TX(10918)}), Value(0.8), TX(1575), Value(0.25)}; invoke(t206099, NM(183), SITE(132175), t206100, uint32_t(4)); }); });
}
}
(void)({ const Value t206101 = P14_87476; ({ const Value t206102[] = {({ const Value t206103[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206103, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206101, NM(181), SITE(132176), t206102, uint32_t(2)); }); });
{ double y_87483 = 45.0;
for (; (y_87483 < 69.0); (void)(y_87483 = (y_87483 + 2.2))) {
(void)({ const Value t206105 = P14_87476; ({ const Value t206106[] = {glue({TX(10815), ({ const Value t206107[] = {Value(y_87483)}; call(G.R_3775, undefined, t206107, uint32_t(1)); }), TX(10816)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t206105, NM(183), SITE(132177), t206106, uint32_t(4)); }); });
} }
(void)({ const Value t206108 = P14_87476; ({ const Value t206109[] = {({ const Value t206110[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3784, undefined, t206110, uint32_t(5)); }), Value(0.45), TX(1424), Value(0.8)}; invoke(t206108, NM(183), SITE(132178), t206109, uint32_t(4)); }); });
Value c2_87479 = ({ const Value t206111[] = {TX(10919)}; call(G.shut_3781, undefined, t206111, uint32_t(1)); });
(void)({ const Value t206112 = P14_87476; ({ const Value t206113[] = {c2_87479}; invoke(t206112, NM(96), SITE(132179), t206113, uint32_t(1)); }); });
(void)({ const Value t206114 = P14_87476; ({ const Value t206115[] = {c2_87479, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t206114, NM(1805), SITE(132180), t206115, uint32_t(4)); }); });
(void)({ const Value t206116 = P14_87476; ({ const Value t206117[] = {c2_87479, Value(0.4), TX(2505), Value(0.7)}; invoke(t206116, NM(1804), SITE(132181), t206117, uint32_t(4)); }); });
(void)({ const Value t206118[] = {P14_87476, ({ const Value t206119[] = {TX(10897)}; call(G.run4_3782, undefined, t206119, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3805, undefined, t206118, uint32_t(5)); });
(void)({ const Value t206120 = P14_87476; ({ const Value t206121[] = {TX(10896), Value(1.2), TX(1424), Value(1.0)}; invoke(t206120, NM(1804), SITE(132182), t206121, uint32_t(4)); }); });
(void)({ const Value t206122 = P14_87476; ({ const Value t206123[] = {({ const Value t206124[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206124, uint32_t(4)); }), TX(1424)}; invoke(t206122, NM(96), SITE(132183), t206123, uint32_t(2)); }); });
(void)({ const Value t206125 = P14_87476; ({ const Value t206126[] = {({ const Value t206127[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t206127, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t206125, NM(1805), SITE(132184), t206126, uint32_t(4)); }); });
(void)({ const Value t206128[] = {P14_87476, TX(10920), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t206128, uint32_t(5)); });
(void)({ const Value t206129[] = {P14_87476, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t206129, uint32_t(3)); });
for (Walk t206130(listed({listed({TX(10921), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10922), Value(3.8), TX(1423)})})); t206130.next();) { const Value t206131 = listOf(t206130.now()); Value d_87484 = element(t206131, 0.0); Value w_87485 = element(t206131, 1.0); Value q2_87486 = element(t206131, 2.0);
{
(void)({ const Value t206132 = P14_87476; ({ const Value t206133[] = {d_87484, add(w_87485, Value(0.5)), TX(1424), Value(0.7)}; invoke(t206132, NM(1804), SITE(132185), t206133, uint32_t(4)); }); });
(void)({ const Value t206134 = P14_87476; ({ const Value t206135[] = {d_87484, w_87485, q2_87486, Value(1.0)}; invoke(t206134, NM(1804), SITE(132186), t206135, uint32_t(4)); }); });
(void)({ const Value t206136 = P14_87476; ({ const Value t206137[] = {d_87484, Value((num(w_87485) * 0.25)), TX(1575), Value(0.4)}; invoke(t206136, NM(1804), SITE(132187), t206137, uint32_t(4)); }); });
}
}
(void)({ const Value t206138[] = {P14_87476, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t206138, uint32_t(3)); });
(void)({ const Value t206139 = P14_87476; ({ const Value t206140[] = {TX(10923), Value(0.9), TX(2531), Value(0.9)}; invoke(t206139, NM(1804), SITE(132188), t206140, uint32_t(4)); }); });
(void)({ const Value t206141 = P14_87476; ({ const Value t206142[] = {({ const Value t206143[] = {TX(10924)}; call(G.shut_3781, undefined, t206143, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t206141, NM(96), SITE(132189), t206142, uint32_t(2)); }); });
(void)({ const Value t206144 = P14_87476; ({ const Value t206145[] = {({ const Value t206146[] = {TX(10925)}; call(G.shut_3781, undefined, t206146, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206144, NM(96), SITE(132190), t206145, uint32_t(2)); }); });
(void)({ const Value t206147 = P14_87476; ({ const Value t206148[] = {({ const Value t206149[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3783, undefined, t206149, uint32_t(3)); }), TX(2531)}; invoke(t206147, NM(96), SITE(132191), t206148, uint32_t(2)); }); });
Value g_87480 = ({ const Value t206150[] = {TX(10926)}; call(G.half2_3779, undefined, t206150, uint32_t(1)); });
(void)({ const Value t206151 = P14_87476; ({ const Value t206152[] = {g_87480}; invoke(t206151, NM(181), SITE(132192), t206152, uint32_t(1)); }); });
(void)({ const Value t206153 = P14_87476; ({ const Value t206154[] = {g_87480, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206153, NM(236), SITE(132193), t206154, uint32_t(4)); }); });
(void)({ const Value t206155 = P14_87476; ({ const Value t206156[] = {g_87480, Value(0.4), TX(2505), Value(0.8)}; invoke(t206155, NM(183), SITE(132194), t206156, uint32_t(4)); }); });
(void)({ const Value t206157 = P14_87476; ({ const Value t206158[] = {TX(10927), Value(1.3), TX(1424), Value(1.0)}; invoke(t206157, NM(1804), SITE(132195), t206158, uint32_t(4)); }); });
(void)({ const Value t206159 = P14_87476; ({ const Value t206160[] = {({ const Value t206161[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3783, undefined, t206161, uint32_t(4)); }), TX(1424)}; invoke(t206159, NM(96), SITE(132196), t206160, uint32_t(2)); }); });
(void)({ const Value t206162 = P14_87476; ({ const Value t206163[] = {TX(1857), ({ const Value t206164[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3783, undefined, t206164, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t206162, NM(257), SITE(132197), t206163, uint32_t(3)); }); });
(void)({ const Value t206165 = P14_87476; ({ const Value t206166[] = {({ const Value t206167[] = {TX(10928)}; call(G.half2_3779, undefined, t206167, uint32_t(1)); }), TX(1424)}; invoke(t206165, NM(181), SITE(132198), t206166, uint32_t(2)); }); });
Value f3_87481 = ({ const Value t206168[] = {TX(10929)}; call(G.half2_3779, undefined, t206168, uint32_t(1)); });
(void)({ const Value t206169 = P14_87476; ({ const Value t206170[] = {f3_87481}; invoke(t206169, NM(181), SITE(132199), t206170, uint32_t(1)); }); });
(void)({ const Value t206171 = P14_87476; ({ const Value t206172[] = {f3_87481, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206171, NM(236), SITE(132200), t206172, uint32_t(4)); }); });
(void)({ const Value t206173 = P14_87476; ({ const Value t206174[] = {f3_87481, Value(0.45), TX(2505), Value(0.75)}; invoke(t206173, NM(183), SITE(132201), t206174, uint32_t(4)); }); });
(void)({ const Value t206175 = P14_87476; ({ const Value t206176[] = {TX(180), ({ const Value t206177[] = {TX(10930)}; call(G.shut_3781, undefined, t206177, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t206175, NM(257), SITE(132202), t206176, uint32_t(3)); }); });
(void)({ const Value t206178 = P14_87476; ({ const Value t206179[] = {({ const Value t206180[] = {TX(10930)}; call(G.shut_3781, undefined, t206180, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t206178, NM(1805), SITE(132203), t206179, uint32_t(4)); }); });
(void)({ const Value t206181 = P14_87476; ({ const Value t206182[] = {({ const Value t206183[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3783, undefined, t206183, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.55)}; invoke(t206181, NM(1804), SITE(132204), t206182, uint32_t(4)); }); });
(void)({ const Value t206184 = P14_87476; ({ const Value t206185[] = {TX(8815), ({ const Value t206186[] = {TX(10931)}; call(G.shut_3781, undefined, t206186, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t206184, NM(257), SITE(132205), t206185, uint32_t(3)); }); });
return undefined;
}
// draw 124370
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87728 = c[0]; 
(void)({ const Value t207721 = P14_87728; ({ const Value t207722[] = {({ const Value t207723[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3832, undefined, t207723, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207721, NM(183), SITE(132817), t207722, uint32_t(4)); }); });
(void)({ const Value t207724 = P14_87728; ({ const Value t207725[] = {({ const Value t207726[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207726, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207724, NM(183), SITE(132818), t207725, uint32_t(4)); }); });
(void)({ const Value t207727 = P14_87728; ({ const Value t207728[] = {({ const Value t207729[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t207729, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207727, NM(183), SITE(132819), t207728, uint32_t(4)); }); });
for (Walk t207730(listed({Value(10.0), Value(170.0), Value(270.0)})); t207730.next();) { Value a2_87729 = t207730.now();
{
double c2_87730 = std::cos(((num(a2_87729) * M_PI) / 180.0)); double s2_87731 = std::sin(((num(a2_87729) * M_PI) / 180.0));
Value S37_87733 = glue({TX(1643), f14927(Value(3.0), 2.2, c2_87730, s2_87731), TX(2502), f14927(Value(17.8), 2.7, c2_87730, s2_87731), TX(2502), f14927(Value(17.8), (-2.7), c2_87730, s2_87731), TX(2502), f14927(Value(3.0), (-2.2), c2_87730, s2_87731), TX(2503)});
(void)({ const Value t207731 = P14_87728; ({ const Value t207732[] = {S37_87733, TX(2549)}; invoke(t207731, NM(181), SITE(132820), t207732, uint32_t(2)); }); });
(void)({ const Value t207733 = P14_87728; ({ const Value t207734[] = {S37_87733, Value(0.35), TX(2505), Value(0.5)}; invoke(t207733, NM(183), SITE(132821), t207734, uint32_t(4)); }); });
(void)({ const Value t207735 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207736[] = {Value(function(w14928, "", 1, {P14_87728, Value(c2_87730), Value(s2_87731)}, 2))}; invoke(t207735, NM(21), SITE(132822), t207736, uint32_t(1)); }); });
}
}
(void)({ const Value t207737 = P14_87728; ({ const Value t207738[] = {({ const Value t207739[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207739, uint32_t(3)); }), TX(2549)}; invoke(t207737, NM(181), SITE(132823), t207738, uint32_t(2)); }); });
(void)({ const Value t207740 = P14_87728; ({ const Value t207741[] = {({ const Value t207742[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3832, undefined, t207742, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207740, NM(183), SITE(132824), t207741, uint32_t(4)); }); });
(void)({ const Value t207743 = P14_87728; ({ const Value t207744[] = {({ const Value t207745[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3832, undefined, t207745, uint32_t(3)); }), TX(1424)}; invoke(t207743, NM(181), SITE(132825), t207744, uint32_t(2)); }); });
(void)({ const Value t207746 = P14_87728; ({ const Value t207747[] = {({ const Value t207748[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3832, undefined, t207748, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t207746, NM(183), SITE(132826), t207747, uint32_t(4)); }); });
return undefined;
}
// draw 130592
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89476 = c[0]; Value L3_89477 = c[1]; Value X_89478 = c[2]; 
(void)({ const Value t218887[] = {P14_89476, L3_89477, X_89478, made(SHAPE(2095), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3965, undefined, t218887, uint32_t(4)); });
return undefined;
}
// draw 130776
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89603 = c[0]; Value L3_89604 = c[1]; Value X_89605 = c[2]; 

(void)({ const Value t219171[] = {P14_89603, glue({TX(1643), ({ const Value t219172[] = {Value((num(({ const Value t219173[] = {Value(2.0)}; call(X_89605, undefined, t219173, uint32_t(1)); })) * 0.78))}; call(G.N5_3949, undefined, t219172, uint32_t(1)); }), TX(13365), ({ const Value t219174[] = {Value((num(({ const Value t219175[] = {Value(9.0)}; call(X_89605, undefined, t219175, uint32_t(1)); })) * 0.66))}; call(G.N5_3949, undefined, t219174, uint32_t(1)); }), TX(1), ({ const Value t219176[] = {Value((num(L3_89604) * 0.3))}; call(G.N5_3949, undefined, t219176, uint32_t(1)); }), TX(197), ({ const Value t219177[] = {Value((num(({ const Value t219178[] = {Value((num(L3_89604) * 0.6))}; call(X_89605, undefined, t219178, uint32_t(1)); })) * 0.56))}; call(G.N5_3949, undefined, t219177, uint32_t(1)); }), TX(1), ({ const Value t219179[] = {Value((num(L3_89604) * 0.5))}; call(G.N5_3949, undefined, t219179, uint32_t(1)); }), TX(12128), ({ const Value t219180[] = {Value((num(L3_89604) - 26.0))}; call(G.N5_3949, undefined, t219180, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3955, undefined, t219171, uint32_t(4)); });
(void)({ const Value t219181[] = {P14_89603, Value((num(({ const Value t219182[] = {Value(8.0)}; call(X_89605, undefined, t219182, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_89604, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219181, uint32_t(8)); });
(void)({ const Value t219183[] = {P14_89603, Value((num(({ const Value t219184[] = {Value(2.0)}; call(X_89605, undefined, t219184, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_89604) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2082), {Value((-6.0))})}; call(G.swell_3950, undefined, t219183, uint32_t(8)); });
(void)({ const Value t219185 = P14_89603; ({ const Value t219186[] = {glue({TX(1643), ({ const Value t219187[] = {Value((num(({ const Value t219188[] = {Value(2.0)}; call(X_89605, undefined, t219188, uint32_t(1)); })) * 0.62))}; call(G.N5_3949, undefined, t219187, uint32_t(1)); }), TX(13365), ({ const Value t219189[] = {Value((num(({ const Value t219190[] = {Value(9.0)}; call(X_89605, undefined, t219190, uint32_t(1)); })) * 0.6))}; call(G.N5_3949, undefined, t219189, uint32_t(1)); }), TX(1), ({ const Value t219191[] = {Value((num(L3_89604) * 0.3))}; call(G.N5_3949, undefined, t219191, uint32_t(1)); }), TX(12754), ({ const Value t219192[] = {Value((num(L3_89604) * 0.5))}; call(G.N5_3949, undefined, t219192, uint32_t(1)); }), TX(13366), ({ const Value t219193[] = {Value((num(L3_89604) - 24.0))}; call(G.N5_3949, undefined, t219193, uint32_t(1)); }), TX(13367), ({ const Value t219194[] = {Value((num(L3_89604) - 14.0))}; call(G.N5_3949, undefined, t219194, uint32_t(1)); }), TX(2557), ({ const Value t219195[] = {Value((num(L3_89604) - 12.0))}; call(G.N5_3949, undefined, t219195, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219185, NM(1804), SITE(137009), t219186, uint32_t(4)); }); });
(void)({ const Value t219196[] = {P14_89603, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_89604) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2097), {Value(10.0)})}; call(G.swell_3950, undefined, t219196, uint32_t(8)); });
(void)({ const Value t219197[] = {P14_89603, f15226(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_89605, L3_89604), made(SHAPE(2107), {Value(2.0), Value(0.25)})}; call(G.hole3_3957, undefined, t219197, uint32_t(3)); });
{ double k_89618 = 1.0;
for (; (k_89618 < 5.0); (k_89618 = (k_89618 + 1.0))) {
{
double e_89619 = (k_89618 * 4.9); Value a2_89620 = glue({TX(12677), ({ const Value t219199[] = {Value(((num(L3_89604) - 47.0) - e_89619))}; call(G.N5_3949, undefined, t219199, uint32_t(1)); }), TX(13368), ({ const Value t219200[] = {Value(((num(L3_89604) - 50.0) - e_89619))}; call(G.N5_3949, undefined, t219200, uint32_t(1)); }), TX(197), ({ const Value t219201[] = {Value((34.0 + (k_89618 * 1.4)))}; call(G.N5_3949, undefined, t219201, uint32_t(1)); }), TX(1), ({ const Value t219202[] = {Value(((num(L3_89604) - 61.0) - (e_89619 * 0.9)))}; call(G.N5_3949, undefined, t219202, uint32_t(1)); })});
(void)({ const Value t219203 = P14_89603; ({ const Value t219204[] = {a2_89620, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t219203, NM(1804), SITE(137010), t219204, uint32_t(4)); }); });
(void)({ const Value t219205 = P14_89603; ({ const Value t219206[] = {a2_89620, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t219205, NM(1804), SITE(137011), t219206, uint32_t(4)); }); });
}
} }
(void)({ const Value t219207[] = {P14_89603, f15226(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_89605, L3_89604), made(SHAPE(2108), {Value(1.2)})}; call(G.hole3_3957, undefined, t219207, uint32_t(3)); });
(void)({ Value t219208 = f15224(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_89605, L3_89604); f15228(t219208, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89603); });
(void)({ Value t219209 = f15224(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_89605, L3_89604); f15228(t219209, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_89603); });
(void)({ Value t219212 = glue({TX(1643), ({ const Value t219210[] = {Value((58.0 + 4.0))}; call(G.N5_3949, undefined, t219210, uint32_t(1)); }), TX(1), ({ const Value t219211[] = {Value((num(L3_89604) - 33.0))}; call(G.N5_3949, undefined, t219211, uint32_t(1)); }), TX(13369)}); f15228(t219212, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_89603); });
(void)({ Value t219213 = f15224(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_89605, L3_89604); f15228(t219213, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89603); });
(void)({ Value t219214 = f15224(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_89605, L3_89604); f15228(t219214, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_89603); });
(void)({ Value t219215 = f15224(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_89605, L3_89604); f15228(t219215, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_89603); });
(void)({ Value t219216 = f15224(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_89605, L3_89604); f15228(t219216, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_89603); });
return undefined;
}
// function 131082
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89821 = c.fn->held_()[0]; Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89830 = c.fn->held_()[2];  Value __89833 = c[0]; Value j_89834 = c[1]; 
double a2_89835 = ({ double t219646 = (num(j_89834) / num(n3_89821)); (t219646 * G.TAU58_3971); });
return ({ const Value t219647[] = {({ const Value t219648 = u_89825->v; ({ const Value t219649[] = {Value(function(w15281, "", 1, {Value(a2_89835)}, 2))}; invoke(t219648, NM(16), SITE(137165), t219649, uint32_t(1)); }); }), w_89830, Value(std::sin(a2_89835))}; call(G.add9_3972, undefined, t219647, uint32_t(3)); });
}
// hear 131501
Value w15337(const Call& c) { (void)c;     Value k_90058 = c[0]; Value n3_90059 = c[1]; Value q2_90060 = c[2]; Value up6_90061 = c[3]; 
Box* on13_90062 = box(Value(false));
(void)({ const Value t220060 = Value(function(w15338, "", 1, {n3_90059, Value(reinterpret_cast<uint64_t>(on13_90062), 0), up6_90061, q2_90060}, 2)); set(k_90058, NM(3259), t220060, SITE(137561)); t220060; });
return undefined;
}
// constructor 131527
Value w15341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90065 = c[0]; Value world_90066 = c[1]; Value t220073 = c[2]; if (t220073.undef()) t220073 = Value(object()); const Value t220074 = t220073; needObject(t220074); Value t220075 = get(t220074, NM(3261), SITE(137567)); if (t220075.undef()) t220075 = Value(false); Value local2_90067 = t220075; 
(void)({ const Value t220076 = gl_90065; set(self, NM(312), t220076, SITE(137568)); t220076; });
(void)({ const Value t220077 = world_90066; set(self, NM(4), t220077, SITE(137569)); t220077; });
(void)({ const Value t220078 = construct(global(NM(396), SITE(137570)), nullptr, uint32_t(0)); set(self, NM(112), t220078, SITE(137571)); t220078; });
(void)({ const Value t220079 = Value(array()); set(self, NM(554), t220079, SITE(137572)); t220079; });
(void)({ const Value t220080 = Value(array()); set(self, NM(1644), t220080, SITE(137573)); t220080; });
(void)({ const Value t220081 = construct(global(NM(396), SITE(137574)), nullptr, uint32_t(0)); set(self, NM(1391), t220081, SITE(137575)); t220081; });
(void)({ const Value t220082 = construct(global(NM(396), SITE(137576)), nullptr, uint32_t(0)); set(self, NM(197), t220082, SITE(137577)); t220082; });
(void)({ const Value t220083 = construct(global(NM(396), SITE(137578)), nullptr, uint32_t(0)); set(self, NM(299), t220083, SITE(137579)); t220083; });
(void)({ const Value t220084 = construct(global(NM(396), SITE(137580)), nullptr, uint32_t(0)); set(self, NM(621), t220084, SITE(137581)); t220084; });
(void)({ const Value t220085 = construct(global(NM(396), SITE(137582)), nullptr, uint32_t(0)); set(self, NM(337), t220085, SITE(137583)); t220085; });
(void)({ const double t220086 = 0.0; set(self, NM(2616), Value(t220086), SITE(137584)); t220086; });
(void)({ const Value t220087 = null; set(self, NM(2636), t220087, SITE(137585)); t220087; });
(void)({ const Value t220088 = null; set(self, NM(321), t220088, SITE(137586)); t220088; });
(void)({ const Value t220089 = made(SHAPE(409), {Value(function(w15342, "get", 1, {self}, 2))}); set(self, NM(1321), t220089, SITE(137587)); t220089; });
(void)({ const double t220090 = 0.0; set(self, NM(3262), Value(t220090), SITE(137588)); t220090; });
Value set7_90068 = made(SHAPE(2127), {get(world_90066, NM(106), SITE(137589)), get(get(world_90066, NM(78), SITE(137590)), NM(49), SITE(137591)), get(world_90066, NM(351), SITE(137592)), get(world_90066, NM(395), SITE(137593)), get(world_90066, NM(92), SITE(137594))});
if (((!truthy(local2_90067) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2427)))), TX(0)))) {
{ try {
(void)({ const Value t220092[] = {G.tired_3993}; call(global(NM(1214), SITE(137595)), undefined, t220092, uint32_t(1)); });
(void)({ const Value t220094 = ({ const Value t220093 = G.spare2_3990; truthy(t220093) ? t220093 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220094, SITE(137596)); t220094; });
(void)(G.spare2_3990 = null);
(void)({ const double t220095 = (G.calls_3992 = (G.calls_3992 + 1.0)); set(set7_90068, NM(115), Value(t220095), SITE(137597)); t220095; });
(void)({ const Value t220096[] = {get(self, NM(135), SITE(137598)), get(set7_90068, NM(115), SITE(137599)), get(self, NM(554), SITE(137600))}; call(G.hear_3994, undefined, t220096, uint32_t(3)); });
(void)({ Value t220098 = get(self, NM(135), SITE(137601)); ({ const Value t220097 = Value(function(w15343, "", 1, {self}, 2)); set(t220098, NM(3263), t220097, SITE(137602)); t220097; }); });
(void)({ const Value t220099 = get(self, NM(135), SITE(137603)); ({ const Value t220100[] = {made(SHAPE(1007), {set7_90068})}; invoke(t220099, NM(2585), SITE(137604), t220100, uint32_t(1)); }); });
(void)({ const Value t220102 = ({ const Value t220101 = G.spare22_3991; truthy(t220101) ? t220101 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(635), t220102, SITE(137605)); t220102; });
(void)(G.spare22_3991 = null);
(void)({ const Value t220103[] = {get(self, NM(635), SITE(137606)), get(set7_90068, NM(115), SITE(137607)), get(self, NM(554), SITE(137608)), Value(true)}; call(G.hear_3994, undefined, t220103, uint32_t(4)); });
(void)({ Value t220105 = get(self, NM(635), SITE(137609)); ({ const Value t220104 = Value(function(w15344, "", 0, {self}, 2)); set(t220105, NM(3263), t220104, SITE(137610)); t220104; }); });
(void)({ const Value t220106 = get(self, NM(635), SITE(137611)); ({ const Value t220107[] = {made(SHAPE(1007), {({ Obj* t220108 = object(2); copyInto(t220108, set7_90068); t220108->put(NM(321), Value(true)); Value{t220108}; })})}; invoke(t220106, NM(2585), SITE(137612), t220107, uint32_t(1)); }); });
}
 catch (Thrown& t220091) { (void)t220091; 
(void)({ Value t220110; t220110 = ({ const Value t220111 = get(self, NM(635), SITE(137613)); if (t220111.none()) goto L220109; invoke(t220111, NM(3260), SITE(137614), nullptr, uint32_t(0)); }); L220109: t220110; });
(void)({ const Value t220112 = null; set(self, NM(635), t220112, SITE(137615)); t220112; });
if (truthy(({ const Value t220113 = get(self, NM(135), SITE(137616)); !truthy(t220113) ? t220113 : Value(!truthy(get(self, NM(554), SITE(137617)))); }))) {
(void)({ const Value t220114 = null; set(self, NM(135), t220114, SITE(137618)); t220114; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137619)))) {
(void)({ const Value t220115 = self; invoke(t220115, NM(447), SITE(137620), nullptr, uint32_t(0)); });
}
return self;
}
// function 131951
Value w15391(const Call& c) { (void)c;     Value a2_90216 = c[0]; Value b_90217 = c[1]; 
return Value(({ Value t220621 = get(b_90217, NM(337), SITE(138090)); (num(t220621) - num(get(a2_90216, NM(337), SITE(138091)))); }));
}
// function 132164
Value w15417(const Call& c) { (void)c;   Box* L3_90390 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90391 = c.fn->held_()[1]; const Value m3_90392 = c.fn->held_()[2];  Value e_90395 = c[0]; Value i_90396 = c[1]; 
Value q2_90397 = ({ const Value t220888 = L3_90390->v; ({ const Value t220889[] = {e_90395}; invoke(t220888, NM(267), SITE(138308), t220889, uint32_t(1)); }); });
{ double k_90398 = 0.0;
for (; (k_90398 < 3.0); (k_90398 = (k_90398 + 1.0))) {
(void)({ double t220894 = ({ double t220892 = (num(i_90396) * 4.0); (t220892 + k_90398); }); ({ const double t220893 = (({ Value t220891 = element(q2_90397, k_90398); (num(t220891) - num(element(z_90391, k_90398))); }) / 255.0); put(m3_90392, Value(t220894), Value(t220893)); t220893; }); });
} }
return undefined;
}
// constructor 133138
Value w15485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222202 = Value(array()); set(self, NM(183), t222202, SITE(139415)); t222202; });
(void)({ const Value t222203 = null; set(self, NM(846), t222203, SITE(139416)); t222203; });
(void)({ const double t222204 = 0.0; set(self, NM(544), Value(t222204), SITE(139417)); t222204; });
(void)({ const double t222205 = 0.0; set(self, NM(604), Value(t222205), SITE(139418)); t222205; });
(void)({ const Value t222206 = null; set(self, NM(167), t222206, SITE(139419)); t222206; });
(void)({ const double t222207 = 0.0; set(self, NM(112), Value(t222207), SITE(139420)); t222207; });
(void)({ const double t222208 = 0.0; set(self, NM(2718), Value(t222208), SITE(139421)); t222208; });
(void)({ const double t222209 = 0.0; set(self, NM(84), Value(t222209), SITE(139422)); t222209; });
(void)({ const double t222210 = 0.0; set(self, NM(2755), Value(t222210), SITE(139423)); t222210; });
(void)({ const double t222212 = ({ const double t222211 = 0.0; set(self, NM(3305), Value(t222211), SITE(139424)); t222211; }); set(self, NM(3306), Value(t222212), SITE(139425)); t222212; });
return self;
}
// function 133918
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value o_91322 = c[0]; 
return ({ const Value t223237[] = {o_91322, Value(0.52)}; call(G.put4_4106, undefined, t223237, uint32_t(2)); });
}
// function 134362
Value w15597(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91460 = c.fn->held_()[0]; const Value near13_91518 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value O2_91517 = c.fn->held_()[3]; const Value lit6_91499 = c.fn->held_()[4]; const Value ex_91483 = c.fn->held_()[5]; const Value ey_91484 = c.fn->held_()[6]; const Value ez_91485 = c.fn->held_()[7];  Value w2_91582 = c[0]; 
(void)({ const Value t224256 = gl_91460; ({ const Value t224257[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), w2_91582})}; invoke(t224256, NM(179), SITE(141239), t224257, uint32_t(2)); }); });
for (Walk t224258(near13_91518); t224258.next();) { Value q2_91583 = t224258.now();
if ((less(w2_91582, Value(2.0), 0) || ((num(get(q2_91583, NM(77), SITE(141240))) - num(s2_91459)) < 420.0))) {
{
for (Walk t224259(get(q2_91583, NM(440), SITE(141241))); t224259.next();) { Value i_91584 = t224259.now();
if (truthy(({ const Value t224264 = ({ const Value t224263 = ({ Value t224261; t224261 = ({ const Value t224262 = i_91584; if (t224262.none()) goto L224260; get(t224262, NM(235), SITE(141242)); }); L224260: t224261; }); !truthy(t224263) ? t224263 : get(i_91584, NM(122), SITE(141243)); }); !truthy(t224264) ? t224264 : Value(equal(get(get(i_91584, NM(235), SITE(141244)), NM(56), SITE(141245)), TX(2420))); }))) {
{
(void)({ const Value t224265 = gl_91460; ({ const Value t224266[] = {get(i_91584, NM(122), SITE(141246))}; invoke(t224265, NM(919), SITE(141247), t224266, uint32_t(1)); }); });
(void)f15591(i_91584, gl_91460, lit6_91499);
(void)({ const Value t224267 = gl_91460; ({ const Value t224268[] = {TX(2491), f15580(q2_91583, ex_91483, ey_91484, ez_91485)}; invoke(t224267, NM(179), SITE(141248), t224268, uint32_t(2)); }); });
(void)({ const Value t224269 = gl_91460; ({ const Value t224270[] = {get(i_91584, NM(235), SITE(141249))}; invoke(t224269, NM(307), SITE(141250), t224270, uint32_t(1)); }); });
if (truthy(get(i_91584, NM(2554), SITE(141251)))) {
{
(void)({ const Value t224271 = gl_91460; ({ const Value t224272[] = {TX(3002), ({ const Value t224274 = ({ const Value t224273 = get(i_91584, NM(204), SITE(141252)); truthy(t224273) ? t224273 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224275[] = {Value(function(w15598, "", 2, {lit6_91499}, 2))}; invoke(t224274, NM(16), SITE(141253), t224275, uint32_t(1)); }); })}; invoke(t224271, NM(179), SITE(141254), t224272, uint32_t(2)); }); });
(void)({ const Value t224276 = gl_91460; ({ const Value t224277[] = {get(i_91584, NM(2554), SITE(141255))}; invoke(t224276, NM(307), SITE(141256), t224277, uint32_t(1)); }); });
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
// farSpot 134826
Value w15645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91894 = c[0]; Value e_91895 = c[1]; 
Value T4_91896 = get(self, NM(1432), SITE(141863));
if ((!equal(get(q2_91894, NM(101), SITE(141864)), T4_91896) || ({ Value t224972 = get(q2_91894, NM(98), SITE(141865)); !equal(t224972, get(T4_91896, NM(98), SITE(141866))); }))) {
{
Value p_91897 = ({ const Value t224973 = T4_91896; ({ const Value t224974[] = {get(q2_91894, NM(83), SITE(141867)), Value(object())}; invoke(t224973, NM(53), SITE(141868), t224974, uint32_t(2)); }); }); Value l_91898 = ({ const Value t224975[] = {({ const Value t224976 = T4_91896; ({ const Value t224977[] = {get(q2_91894, NM(83), SITE(141869)), Value(object())}; invoke(t224976, NM(981), SITE(141870), t224977, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91894, NM(108), SITE(141871)))))}; call(G.bow2_3190, undefined, t224975, uint32_t(2)); });
(void)({ const Value t224978 = T4_91896; set(q2_91894, NM(101), t224978, SITE(141872)); t224978; });
(void)({ const Value t224979 = get(T4_91896, NM(98), SITE(141873)); set(q2_91894, NM(98), t224979, SITE(141874)); t224979; });
(void)({ const Value t224980 = get(p_91897, NM(95), SITE(141875)); set(q2_91894, NM(95), t224980, SITE(141876)); t224980; });
(void)({ const Value t224982 = ({ Value t224981 = get(p_91897, NM(7), SITE(141877)); add(t224981, Value((std::cos(num(get(p_91897, NM(95), SITE(141878)))) * num(l_91898)))); }); set(q2_91894, NM(7), t224982, SITE(141879)); t224982; });
(void)({ const Value t224984 = ({ Value t224983 = get(p_91897, NM(108), SITE(141880)); add(t224983, Value((std::sin(num(get(p_91897, NM(95), SITE(141881)))) * num(l_91898)))); }); set(q2_91894, NM(1287), t224984, SITE(141882)); t224984; });
if (truthy(get(q2_91894, NM(637), SITE(141883)))) {
{
double R3_91899 = Jmax(400.0, (({ Value t224985 = get(q2_91894, NM(223), SITE(141884)); (num(t224985) - num(get(q2_91894, NM(222), SITE(141885)))); }) * 0.4)); Value A3_91900 = ({ const Value t224986 = T4_91896; ({ const Value t224987[] = {Value((num(get(q2_91894, NM(83), SITE(141886))) - R3_91899)), Value(object())}; invoke(t224986, NM(53), SITE(141887), t224987, uint32_t(2)); }); }); Value B12_91901 = ({ const Value t224988 = T4_91896; ({ const Value t224989[] = {add(get(q2_91894, NM(83), SITE(141888)), Value(R3_91899)), Value(object())}; invoke(t224988, NM(53), SITE(141889), t224989, uint32_t(2)); }); }); double a2_91902 = ({ const double t224993 = ({ double t224992 = ({ Value t224990 = get(B12_91901, NM(7), SITE(141890)); (num(t224990) - num(get(A3_91900, NM(7), SITE(141891)))); }); std::atan2(t224992, ({ Value t224991 = get(A3_91900, NM(108), SITE(141892)); (num(t224991) - num(get(B12_91901, NM(108), SITE(141893)))); })); }); set(q2_91894, NM(95), Value(t224993), SITE(141894)); t224993; });
double far7_91903 = 0.0;
{ double e2_91905 = (-1.0);
for (; (e2_91905 <= 1.0); (void)(e2_91905 = (e2_91905 + 0.1))) {
{
Value w_91906 = ({ const Value t224995 = T4_91896; ({ const Value t224996[] = {({ Value t224997 = get(q2_91894, NM(83), SITE(141895)); add(t224997, Value((e2_91905 * R3_91899))); }), Value(object())}; invoke(t224995, NM(53), SITE(141896), t224996, uint32_t(2)); }); });
(void)(far7_91903 = ({ double t225001 = far7_91903; Jmin(t225001, ({ double t225000 = (({ Value t224998 = get(w_91906, NM(7), SITE(141897)); (num(t224998) - num(get(p_91897, NM(7), SITE(141898)))); }) * std::cos(a2_91902)); (t225000 + (({ Value t224999 = get(w_91906, NM(108), SITE(141899)); (num(t224999) - num(get(p_91897, NM(108), SITE(141900)))); }) * std::sin(a2_91902))); })); }));
}
} }
double o_91904 = ({ double t225002 = (30.0 - num(get(q2_91894, NM(108), SITE(141901)))); Jmin(t225002, (far7_91903 - 300.0)); });
(void)({ const Value t225003 = add(get(p_91897, NM(7), SITE(141902)), Value((std::cos(a2_91902) * o_91904))); set(q2_91894, NM(7), t225003, SITE(141903)); t225003; });
(void)({ const Value t225004 = add(get(p_91897, NM(108), SITE(141904)), Value((std::sin(a2_91902) * o_91904))); set(q2_91894, NM(1287), t225004, SITE(141905)); t225004; });
}
}
}
}
return listed({Value(({ Value t225005 = get(q2_91894, NM(7), SITE(141906)); (num(t225005) - num(element(e_91895, 0.0))); })), Value(({ Value t225006 = get(q2_91894, NM(200), SITE(141907)); (num(t225006) - num(element(e_91895, 1.0))); })), Value(({ Value t225007 = get(q2_91894, NM(1287), SITE(141908)); (num(t225007) - num(element(e_91895, 2.0))); }))});
}
// R2 134856
Value w15646(const Call& c) { (void)c;     Value n3_91907 = c[0]; 
return Value((Jround((num(n3_91907) * 100.0)) / 100.0));
}
// tan 134869
Value f15653(double i_91926, Value shut3_91917, Value n3_91918, Value a2_91916) { 
Value p_91927 = f15651(i_91926, shut3_91917, a2_91916, n3_91918); Value u_91928 = f15651((i_91926 - 1.0), shut3_91917, a2_91916, n3_91918); Value v_91929 = f15651((i_91926 + 1.0), shut3_91917, a2_91916, n3_91918); double l_91930 = ({ double t225053 = f15652(p_91927, u_91928); (t225053 + f15652(v_91929, p_91927)); });
return (truthy(({ const Value t225056 = element(p_91927, 2.0); truthy(t225056) ? t225056 : Value((!truthy(shut3_91917) && ((i_91926 == 0.0) || (i_91926 == (num(n3_91918) - 1.0))))); })) ? null : listed({Value((({ Value t225054 = element(v_91929, 0.0); (num(t225054) - num(element(u_91928, 0.0))); }) / l_91930)), Value((({ Value t225055 = element(v_91929, 1.0); (num(t225055) - num(element(u_91928, 1.0))); }) / l_91930))}));
}
// door 135688
Value w15732(const Call& c) { (void)c;     Value D9_92275 = c[0]; 
(void)({ const Value t226196 = D9_92275; ({ const Value t226197[] = {TX(13562), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226196, NM(181), SITE(142504), t226197, uint32_t(2)); }); });
(void)({ const Value t226198 = D9_92275; ({ const Value t226199[] = {TX(13562), Value(0.4), TX(1424), Value(0.7)}; invoke(t226198, NM(47), SITE(142505), t226199, uint32_t(4)); }); });
(void)({ const Value t226200 = D9_92275; ({ const Value t226201[] = {TX(13563), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226200, NM(183), SITE(142506), t226201, uint32_t(4)); }); });
(void)({ const Value t226202 = D9_92275; ({ const Value t226203[] = {TX(13564), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226202, NM(181), SITE(142507), t226203, uint32_t(4)); }); });
(void)({ const Value t226204 = D9_92275; ({ const Value t226205[] = {TX(13565), TX(1424), Value(0.85), Value(1.5)}; invoke(t226204, NM(181), SITE(142508), t226205, uint32_t(4)); }); });
(void)({ const Value t226206 = D9_92275; ({ const Value t226207[] = {TX(13566), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226206, NM(181), SITE(142509), t226207, uint32_t(4)); }); });
(void)({ const Value t226208 = D9_92275; ({ const Value t226209[] = {TX(13566), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226208, NM(236), SITE(142510), t226209, uint32_t(3)); }); });
(void)({ const Value t226210 = D9_92275; ({ const Value t226211[] = {TX(13567), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226210, NM(181), SITE(142511), t226211, uint32_t(2)); }); });
(void)({ const Value t226212 = D9_92275; ({ const Value t226213[] = {TX(13567), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226212, NM(47), SITE(142512), t226213, uint32_t(4)); }); });
return undefined;
}
// constructor 136639
Value w15795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t227364[] = {call(G.sheet6_4149, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t227364, uint32_t(1), fresh); });
(void)({ Value t227366 = get(self, NM(77), SITE(143078)); ({ const Value t227365 = Value(function(w15796, "", 0, {}, 2)); set(t227366, NM(2462), t227365, SITE(143079)); t227365; }); });
return self;
}
// r 138344
double f15943(Box* q2_93107) { 
(void)(q2_93107->v = Value((std::sin(((num(q2_93107->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93107->v = Value(({ Value t228853 = q2_93107->v; (num(t228853) - std::floor(num(q2_93107->v))); }))));
}
// paint 141310
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94654 = c[0]; Value rival_94655 = c[1]; Value dt_94656 = c[2]; 
if (truthy(({ const bool t233462 = !truthy(get(self, NM(1474), SITE(148394))); !t233462 ? Value(t233462) : ({ const Value t233457 = get(get(self, NM(77), SITE(148395)), NM(480), SITE(148396)); ({ const Value t233458[] = {({ const Value t233459 = G.TICK_204; invoke(t233459, NM(53), SITE(148397), nullptr, uint32_t(0)); }), ({ const Value t233461 = get(t_94654, NM(1402), SITE(148398)); !t233461.none() ? t233461 : Value((num(({ const Value t233460 = get(t_94654, NM(1829), SITE(148399)); truthy(t233460) ? t233460 : Value(0.0); })) / 3.6)); })}; invoke(t233457, NM(397), SITE(148400), t233458, uint32_t(2)); }); }); }))) {
(void)({ const Value t233463 = get(self, NM(77), SITE(148401)); invoke(t233463, NM(2462), SITE(148402), nullptr, uint32_t(0)); });
}
{
Value A3_94699 = get(self, NM(490), SITE(148403)); Value B12_94700 = get(get(global(NM(5), SITE(148404)), NM(6), SITE(148405)), NM(18), SITE(148406));
(void)({ const Value t233464 = G.EYE_73; const Value t233466 = get(t233464, NM(32), SITE(148407)); const Value t233467 = add(t233466, Value(((truthy(({ const Value t233474 = A3_94699; !truthy(t233474) ? t233474 : Value(!truthy(({ const Value t233472 = B12_94700; ({ const Value t233473[] = {TX(2448)}; invoke(t233472, NM(2346), SITE(148410), t233473, uint32_t(1)); }); }))); })) ? ({ Value t233471 = ({ const Value t233468[] = {Value((((num(({ Value t233470 = ({ Value t233469 = element(A3_94699, 0.0); add(t233469, element(A3_94699, 1.0)); }); add(t233470, element(A3_94699, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4301, undefined, t233468, uint32_t(1)); }); (num(t233471) - num(get(G.EYE_73, NM(32), SITE(148408)))); }) : (-num(get(G.EYE_73, NM(32), SITE(148409))))) * 0.06))); set(t233464, NM(32), t233467, SITE(148411)); t233467; });
Value on14_94701 = ({ const Value t233475 = B12_94700; ({ const Value t233476[] = {TX(1428)}; invoke(t233475, NM(2346), SITE(148412), t233476, uint32_t(1)); }); });
if ((truthy(on14_94701) ? less(get(G.EYE_73, NM(32), SITE(148413)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(148414)), Value(0.65), 1))) {
(void)({ const Value t233477 = B12_94700; ({ const Value t233478[] = {TX(1428), Value(!truthy(on14_94701))}; invoke(t233477, NM(19), SITE(148415), t233478, uint32_t(2)); }); });
}
}
Value x_94657 = ({ const Value t233479 = get(self, NM(77), SITE(148416)); invoke(t233479, NM(1188), SITE(148417), nullptr, uint32_t(0)); });
if ((!truthy(x_94657) || !truthy(get(self, NM(1432), SITE(148418))))) {
return undefined;
}
const Value t233480 = get(self, NM(77), SITE(148419)); needObject(t233480); Value w_94658 = get(t233480, NM(4), SITE(148420)); Value h4_94659 = get(t233480, NM(182), SITE(148421)); Value FIN_94660 = get(get(self, NM(1432), SITE(148422)), NM(1703), SITE(148423)); Value end_94661 = add(FIN_94660, get(get(self, NM(1432), SITE(148424)), NM(1862), SITE(148425))); Value pos_94662 = ({ const Value t233481 = get(t_94654, NM(1754), SITE(148426)); truthy(t233481) ? t233481 : Value(0.0); }); Value f3_94663 = ({ const Value t233482 = self; invoke(t233482, NM(268), SITE(148427), nullptr, uint32_t(0)); }); Value wide4_94664 = get(f3_94663, NM(299), SITE(148428)); Value menus_94665 = ({ const Value t233487 = ({ const Value t233483 = get(get(global(NM(5), SITE(148429)), NM(6), SITE(148430)), NM(18), SITE(148431)); ({ const Value t233484[] = {TX(5017)}; invoke(t233483, NM(2346), SITE(148432), t233484, uint32_t(1)); }); }); truthy(t233487) ? t233487 : Value(!truthy(({ const Value t233485 = get(get(global(NM(5), SITE(148433)), NM(6), SITE(148434)), NM(18), SITE(148435)); ({ const Value t233486[] = {TX(4885)}; invoke(t233485, NM(2346), SITE(148436), t233486, uint32_t(1)); }); }))); }); bool over21_94666 = (!truthy(wide4_94664) && less(get(f3_94663, NM(13), SITE(148437)), Value(0.0), 1)); double mapH_94667 = (truthy(wide4_94664) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148438)), Value(1.0), 1) ? 0.0 : (over21_94666 ? 50.0 : Jmin(58.0, (num(h4_94659) * 0.34))))); Value menu_94668 = ({ const Value t233488 = wide4_94664; !truthy(t233488) ? t233488 : menus_94665; }); Value veil4_94669 = ({ const Value t233492 = (({ Value t233491 = get(self, NM(836), SITE(148441)); equal(t233491, ({ 0.0; undefined; })); }) ? Value(num(menus_94665)) : ({ Value t233490 = get(self, NM(836), SITE(148439)); add(t233490, Value(({ double t233489 = (num(menus_94665) - num(get(self, NM(836), SITE(148440)))); (t233489 * Jmin(1.0, (num(dt_94656) * 6.0))); }))); })); set(self, NM(836), t233492, SITE(148442)); t233492; }); Value roof4_94670 = ({ const Value t233497 = ({ const Value t233494 = ({ const bool t233493 = over21_94666; !t233493 ? Value(t233493) : Value(mapH_94667); }); !truthy(t233494) ? t233494 : Value(!truthy(get(f3_94663, NM(1971), SITE(148443)))); }); !truthy(t233497) ? t233497 : ({ const Value t233495 = get(get(global(NM(5), SITE(148444)), NM(6), SITE(148445)), NM(18), SITE(148446)); ({ const Value t233496[] = {TX(4824)}; invoke(t233495, NM(2346), SITE(148447), t233496, uint32_t(1)); }); }); }); double crown3_94671 = (over21_94666 ? ({ Value t233498 = get(f3_94663, NM(13), SITE(148448)); (num(t233498) - num((truthy(roof4_94670) ? add(get(f3_94663, NM(1380), SITE(148449)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94672 = ({ const Value t233505 = ({ const Value t233500 = ({ const Value t233499 = wide4_94664; !truthy(t233499) ? t233499 : Value(!truthy(get(f3_94663, NM(553), SITE(148450)))); }); !truthy(t233500) ? t233500 : get(self, NM(1700), SITE(148451)); }); !truthy(t233505) ? t233505 : Value(equal(({ Value t233502; t233502 = get(({ const Value t233503 = self; const Value t233504 = get(t233503, NM(3526), SITE(148452)); if (t233504.none()) goto L233501; call(t233504, t233503, nullptr, uint32_t(0)); }), NM(1343), SITE(148453)); L233501: t233502; }), Value(0.0))); }); Value map_94673 = Value(function(w16171, "map", 0, {roof4_94670, Value(over21_94666), Value(mapH_94667), h4_94659, Value(crown3_94671), menu_94668, wide4_94664, t_94654, x_94657, w_94658, f3_94663, rival_94655, end_94661, FIN_94660, side7_94672, self}, 2));
(void)({ Value t233511 = (!truthy(wide4_94664) ? null : (truthy(({ const bool t233510 = less(get(G.HUD_63, NM(218), SITE(148466)), Value(2.0), 1); !t233510 ? Value(t233510) : get(f3_94663, NM(371), SITE(148467)); })) ? ({ const Value t233506 = self; ({ const Value t233507[] = {get(f3_94663, NM(183), SITE(148454)), Value((num(w_94658) - num(get(f3_94663, NM(126), SITE(148455))))), Value((num(h4_94659) - 12.0)), get(f3_94663, NM(553), SITE(148456))}; invoke(t233506, NM(48), SITE(148457), t233507, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148465)), Value(2.0), 1) ? made(SHAPE(2240), {Value((num(w_94658) * 0.25)), Value((num(w_94658) * 0.5)), Value((num(h4_94659) - num((truthy(get(f3_94663, NM(1971), SITE(148459))) ? Value(12.0) : get(f3_94663, NM(967), SITE(148458))))))}) : ({ const Value t233508 = self; ({ const Value t233509[] = {get(f3_94663, NM(183), SITE(148460)), Value((num(w_94658) - num(get(f3_94663, NM(126), SITE(148461))))), Value((num(h4_94659) - num(get(f3_94663, NM(967), SITE(148462))))), get(f3_94663, NM(553), SITE(148463))}; invoke(t233508, NM(48), SITE(148464), t233509, uint32_t(4)); }); })))); f2(t233511, get(get(self, NM(77), SITE(148468)), NM(324), SITE(148469))); });
if ((!truthy(wide4_94664) && !over21_94666)) {
(void)call(map_94673, undefined, nullptr, uint32_t(0));
}
Value top2_94674 = (truthy(wide4_94664) ? Value(4.0) : (over21_94666 ? add(get(f3_94663, NM(13), SITE(148470)), Value((truthy(mapH_94667) ? 68.0 : 16.0))) : Value((mapH_94667 + 10.0)))); double high4_94675 = (over21_94666 ? 0.0 : (num(top2_94674) - 4.0)); double H6_94676 = (num(h4_94659) - num(top2_94674)); Value tall2_94677 = ({ const Value t233512 = wide4_94664; truthy(t233512) ? t233512 : Value((H6_94676 > 230.0)); }); Value sky2_94678 = (truthy(wide4_94664) ? get(f3_94663, NM(13), SITE(148471)) : (over21_94666 ? Value(((crown3_94671 + mapH_94667) + 8.0)) : top2_94674)); double k0_94679 = ({ Value t233515 = (truthy(wide4_94664) ? ({ const Value t233513[] = {Value((num(w_94658) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4301, undefined, t233513, uint32_t(3)); }) : Value((truthy(tall2_94677) ? 17.0 : (less(w_94658, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233515), (((H6_94676 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233514 = G.ART_1313; element(t233514, get(self, NM(56), SITE(148472))); }), NM(40), SITE(148473)))))); }); Value sc_94680 = get(self, NM(1988), SITE(148474)); bool on13_94681 = less(get(sc_94680, NM(422), SITE(148475)), Value(0.0), 1);
(void)({ const Value t233516 = sc_94680; ({ const Value t233517[] = {t_94654, dt_94656, pos_94662}; invoke(t233516, NM(397), SITE(148476), t233517, uint32_t(3)); }); });
Value cam_94682 = ({ const Value t233518 = self; ({ const Value t233519[] = {({ const Value t233520 = sc_94680; invoke(t233520, NM(1404), SITE(148477), nullptr, uint32_t(0)); }), t_94654, dt_94656, w_94658, Value(k0_94679)}; invoke(t233518, NM(3527), SITE(148478), t233519, uint32_t(5)); }); }); Value mo_94683 = get(self, NM(1339), SITE(148479)); Value a2_94684 = ({ Value t233521 = G.ART_1313; element(t233521, get(self, NM(56), SITE(148480))); }); Value at14_94685 = (on13_94681 ? get(cam_94682, NM(53), SITE(148481)) : Value(0.36)); bool quiet4_94686 = ((std::fabs((num(get(cam_94682, NM(1340), SITE(148482))) - 1.0)) < 0.02) && less(get(t_94654, NM(1755), SITE(148483)), Value(4.0), 0));
(void)({ const Value t233522 = mo_94683; ({ const Value t233523[] = {t_94654, dt_94656, made(SHAPE(2241), {at14_94685, Value(Jmin(0.3, ((num(lengthOf(a2_94684, SITE(148484))) * k0_94679) / num(w_94658)))), Value(0.08), get(element(get(a2_94684, NM(583), SITE(148485)), 0.0), NM(126), SITE(148486)), Value(0.1)})}; invoke(t233522, NM(397), SITE(148487), t233523, uint32_t(3)); }); });
Value hold4_94687 = ({ const Value t233524 = mo_94683; ({ const Value t233525[] = {(truthy(({ const Value t233527 = ({ const Value t233526 = rival_94655; !truthy(t233526) ? t233526 : Value(less(get(t_94654, NM(1755), SITE(148489)), Value(2.0), 3)); }); !truthy(t233527) ? t233527 : Value(quiet4_94686); })) ? Value((num(get(rival_94655, NM(1754), SITE(148488))) - num(pos_94662))) : null), Value(k0_94679), w_94658, at14_94685, lengthOf(a2_94684, SITE(148490)), dt_94656}; invoke(t233524, NM(73), SITE(148491), t233525, uint32_t(6)); }); }); double k_94688 = ({ double t233529 = ({ double t233528 = (k0_94679 * num(get(cam_94682, NM(1340), SITE(148492)))); Jmin(t233528, Jmax(k0_94679, ((H6_94676 * 0.86) / Jmax(1.0, num(get(cam_94682, NM(1001), SITE(148493))))))); }); (t233529 * (truthy(get(mo_94683, NM(101), SITE(148495))) ? (Jmin(1.0, num(get(mo_94683, NM(337), SITE(148494)))) * num(hold4_94687)) : 1.0)); }); double eye4_94689 = ({ double t233533 = (on13_94681 ? ({ Value t233530 = get(cam_94682, NM(3415), SITE(148496)); (num(t233530) - ((num(get(cam_94682, NM(53), SITE(148497))) * num(w_94658)) / k_94688)); }) : (num(pos_94662) - ((num(w_94658) * 0.36) / k_94688))); (t233533 - num((truthy(get(mo_94683, NM(101), SITE(148499))) ? ({ const Value t233531 = mo_94683; ({ const Value t233532[] = {w_94658, Value(k_94688)}; invoke(t233531, NM(1341), SITE(148498), t233532, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94690 = Value(function(w16172, "X", 1, {Value(eye4_94689), Value(k_94688)}, 2)); double near13_94691 = (truthy(wide4_94664) ? (num(h4_94659) * num(get(f3_94663, NM(450), SITE(148500)))) : ({ Value t233534 = add(top2_94674, Value((H6_94676 * (less(get(G.HUD_63, NM(218), SITE(148501)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233534), num(((less(get(f3_94663, NM(479), SITE(148503)), Value(200.0), 1) && !truthy(get(self, NM(1700), SITE(148504)))) ? Value((num(get(f3_94663, NM(479), SITE(148502))) - 16.0)) : h4_94659))); })); Value lane3_94692 = listed({Value((near13_94691 - (truthy(tall2_94677) ? Jmin((H6_94676 * 0.46), (4.7 * k0_94679)) : (H6_94676 * 0.46)))), Value(near13_94691)});
(void)({ const Value t233535 = listed({Value(f16172(Value((num(pos_94662) - num(lengthOf(a2_94684, SITE(148505))))), eye4_94689, k_94688)), Value((near13_94691 - (num(get(a2_94684, NM(40), SITE(148506))) * k_94688))), Value(f16172(pos_94662, eye4_94689, k_94688)), Value(near13_94691)}); set(self, NM(1734), t233535, SITE(148507)); t233535; });
bool help_94693 = ((less(get(self, NM(1451), SITE(148508)), Value(0.0), 1) && less(get(t_94654, NM(1755), SITE(148509)), Value(2.0), 2)) && less(pos_94662, Value(30.0), 0));
if (help_94693) {
(void)({ const Value t233536 = get(self, NM(1766), SITE(148510)); ({ const Value t233537[] = {dt_94656, pos_94662, ({ const Value t233538 = get(t_94654, NM(1755), SITE(148511)); truthy(t233538) ? t233538 : Value(0.0); })}; invoke(t233536, NM(397), SITE(148512), t233537, uint32_t(3)); }); });
}
{
double to_94715 = ((less(get(t_94654, NM(1755), SITE(148513)), Value(2.0), 0) && less(pos_94662, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94716 = ({ const Value t233539 = get(self, NM(833), SITE(148514)); !t233539.none() ? t233539 : Value(to_94715); });
(void)({ const Value t233541 = add(o_94716, ({ const Value t233540[] = {Value((to_94715 - num(o_94716))), Value(((-num(dt_94656)) * 1.1)), Value((num(dt_94656) * 0.6))}; call(G.clamp21_4301, undefined, t233540, uint32_t(3)); })); set(self, NM(833), t233541, SITE(148515)); t233541; });
}
Value ve_94694 = (truthy(({ Value t233543; t233543 = ({ const Value t233544 = get(self, NM(3518), SITE(148517)); if (t233544.none()) goto L233542; get(t233544, NM(120), SITE(148518)); }); L233542: t233543; })) ? get(self, NM(3518), SITE(148516)) : null); Value cheer_94695 = ({ const Value t233545 = self; ({ const Value t233546[] = {t_94654, dt_94656}; invoke(t233545, NM(2041), SITE(148519), t233546, uint32_t(2)); }); });
if (truthy(ve_94694)) {
(void)({ const Value t233547 = cheer_94695; set(ve_94694, NM(1104), t233547, SITE(148520)); t233547; });
}
Value flat10_94696 = Value(function(w16173, "flat10", 0, {x_94657, dt_94656, mo_94683, Value(k_94688), Value(high4_94675), w_94658, h4_94659, lane3_94692, ve_94694, t_94654, top2_94674, Value(eye4_94689), Value(on13_94681), cam_94682, Value(k0_94679), FIN_94660, X_94690, end_94661, sky2_94678, wide4_94664, f3_94663, Value(H6_94676), rival_94655, pos_94662, sc_94680, Value(help_94693), a2_94684, self}, 2));
Value ride5_94697 = ({ const Value t233548 = self; ({ const Value t233549[] = {ve_94694, FIN_94660, end_94661}; invoke(t233548, NM(398), SITE(148521), t233549, uint32_t(3)); }); });
if (!truthy(ride5_94697)) {
{
(void)call(flat10_94696, undefined, nullptr, uint32_t(0));
(void)({ const Value t233555 = (truthy(({ Value t233552; t233552 = ({ const Value t233554 = ({ const Value t233553 = ve_94694; if (t233553.none()) goto L233551; get(t233553, NM(988), SITE(148524)); }); if (t233554.none()) goto L233551; get(t233554, NM(171), SITE(148525)); }); L233551: t233552; })) ? ({ const Value t233550[] = {get(get(ve_94694, NM(988), SITE(148522)), NM(171), SITE(148523))}; call(G.within_290, undefined, t233550, uint32_t(1)); }) : null); set(self, NM(490), t233555, SITE(148526)); t233555; });
}
} else {
{
Value R3_94745 = get(self, NM(90), SITE(148527)); Value g_94746 = ({ const Value t233560 = ({ Value t233557; t233557 = ({ const Value t233558 = self; const Value t233559 = get(t233558, NM(3526), SITE(148528)); if (t233559.none()) goto L233556; call(t233559, t233558, nullptr, uint32_t(0)); }); L233556: t233557; }); truthy(t233560) ? t233560 : Value(object()); }); Value c2_94747 = get(sc_94680, NM(1772), SITE(148529)); Value v_94748 = ({ const Value t233562 = get(t_94654, NM(1402), SITE(148530)); !t233562.none() ? t233562 : Value((num(({ const Value t233561 = get(t_94654, NM(1829), SITE(148531)); truthy(t233561) ? t233561 : Value(0.0); })) / 3.6)); }); Value coat3_94749 = ({ const Value t233567 = rival_94655; !truthy(t233567) ? t233567 : ({ const Value t233564 = rival_94655; Value t233563 = get(t233564, NM(1021), SITE(148532)); if (!truthy(t233563)) { t233563 = ({ const Value t233565[] = {get(rival_94655, NM(56), SITE(148534)), ({ const Value t233566[] = {get(rival_94655, NM(64), SITE(148535))}; call(G.idOf_1267, undefined, t233566, uint32_t(1)); })}; call(G.other_1270, undefined, t233565, uint32_t(2)); }); set(t233564, NM(1021), t233563, SITE(148533)); } t233563; }); });
(void)({ const Value t233568 = get(ve_94694, NM(123), SITE(148536)); set(R3_94745, NM(123), t233568, SITE(148537)); t233568; });
Value hurt_94750 = ({ const Value t233569 = self; ({ const Value t233570[] = {t_94654, rival_94655, dt_94656, get(R3_94745, NM(77), SITE(148538))}; invoke(t233569, NM(465), SITE(148539), t233570, uint32_t(4)); }); }); Value W8_94751 = (truthy(({ const Value t233575 = ({ const Value t233571 = get(sc_94680, NM(1981), SITE(148541)); !truthy(t233571) ? t233571 : get(sc_94680, NM(422), SITE(148542)); }); truthy(t233575) ? t233575 : ({ Value t233573; t233573 = ({ const Value t233574 = get(self, NM(1439), SITE(148543)); if (t233574.none()) goto L233572; get(t233574, NM(94), SITE(148544)); }); L233572: t233573; }); })) ? get(self, NM(1439), SITE(148540)) : null);
(void)({ const Value t233577 = (truthy(W8_94751) ? ({ const Value t233576 = get(W8_94751, NM(479), SITE(148545)); truthy(t233576) ? t233576 : Value(less(pos_94662, Value(0.0), 0)); }) : Value((less(get(sc_94680, NM(422), SITE(148546)), Value(0.0), 1) && (less(lengthOf(get(sc_94680, NM(129), SITE(148547)), SITE(148548)), Value(0.0), 1) || !!truthy(get(sc_94680, NM(2094), SITE(148549))))))); set(R3_94745, NM(924), t233577, SITE(148550)); t233577; });
if (truthy(({ const Value t233578 = rival_94655; !truthy(t233578) ? t233578 : Value(less(dt_94656, Value(0.0), 1)); }))) {
{
Value o_94759 = ({ const Value t233580 = self; Value t233579 = get(t233580, NM(3525), SITE(148551)); if (!truthy(t233579)) { t233579 = made(SHAPE(2242), {get(rival_94655, NM(1754), SITE(148553)), Value(0.0)}); set(t233580, NM(3525), t233579, SITE(148552)); } t233579; });
if ((std::fabs(({ Value t233581 = get(rival_94655, NM(1754), SITE(148554)); (num(t233581) - num(get(o_94759, NM(221), SITE(148555)))); })) > 30.0)) {
(void)({ const double t233582 = 0.0; set(o_94759, NM(167), Value(t233582), SITE(148556)); t233582; });
} else {
(void)({ const Value t233583 = o_94759; const Value t233585 = get(t233583, NM(167), SITE(148557)); const Value t233586 = add(t233585, Value(({ double t233589 = ({ double t233588 = (({ Value t233587 = get(rival_94655, NM(1754), SITE(148558)); (num(t233587) - num(get(o_94759, NM(221), SITE(148559)))); }) / num(dt_94656)); (t233588 - num(get(o_94759, NM(167), SITE(148560)))); }); (t233589 * Jmin(1.0, (num(dt_94656) * 8.0))); }))); set(t233583, NM(167), t233586, SITE(148561)); t233586; });
}
(void)({ const double t233592 = ((({ Value t233591 = get(o_94759, NM(167), SITE(148562)); less(t233591, Value((num(({ const Value t233590 = get(o_94759, NM(4), SITE(148563)); !t233590.none() ? t233590 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94655, NM(1754), SITE(148564)), FIN_94660, 1)) ? 1.0 : 0.0); set(self, NM(3528), Value(t233592), SITE(148565)); t233592; });
(void)({ const Value t233593 = get(o_94759, NM(167), SITE(148566)); set(o_94759, NM(4), t233593, SITE(148567)); t233593; });
(void)({ const Value t233594 = get(rival_94655, NM(1754), SITE(148568)); set(o_94759, NM(221), t233594, SITE(148569)); t233594; });
}
}
Value dead2_94752 = ({ const Value t233595 = W8_94751; !truthy(t233595) ? t233595 : Value(less(get(get(W8_94751, NM(221), SITE(148570)), NM(1828), SITE(148571)), Value(0.12), 1)); }); Value st4_94753 = made(SHAPE(2243), {({ double t233597 = ({ Value t233596 = add(get(R3_94745, NM(77), SITE(148572)), pos_94662); (num(t233596) - (num(lengthOf(a2_94684, SITE(148573))) / 2.0)); }); add(Value(t233597), (truthy(W8_94751) ? get(get(W8_94751, NM(221), SITE(148574)), NM(366), SITE(148575)) : Value(0.0))); }), v_94748, get(ve_94694, NM(123), SITE(148576)), get(get(self, NM(3519), SITE(148577)), NM(102), SITE(148578)), get(self, NM(56), SITE(148579)), lengthOf(a2_94684, SITE(148580)), Value((({ Value t233598 = get(t_94654, NM(1394), SITE(148581)); equal(t233598, ({ 0.0; undefined; })); }) || less(get(t_94654, NM(1394), SITE(148582)), Value(0.0), 1))), mo_94683, ({ const Value t233599 = get(sc_94680, NM(258), SITE(148583)); !truthy(t233599) ? t233599 : made(SHAPE(2244), {(truthy(dead2_94752) ? Value(0.0) : get(get(sc_94680, NM(258), SITE(148584)), NM(450), SITE(148585))), (truthy(dead2_94752) ? Value(0.0) : get(get(sc_94680, NM(258), SITE(148586)), NM(428), SITE(148587))), get(get(sc_94680, NM(258), SITE(148588)), NM(535), SITE(148589)), get(get(sc_94680, NM(258), SITE(148590)), NM(533), SITE(148591))}); }), made(SHAPE(2245), {get(ve_94694, NM(1035), SITE(148592)), ({ const Value t233600 = get(t_94654, NM(1755), SITE(148593)); truthy(t233600) ? t233600 : Value(0.0); }), ({ const Value t233601 = get(t_94654, NM(261), SITE(148594)); truthy(t233601) ? t233601 : Value(0.0); }), ({ const Value t233602 = get(t_94654, NM(1753), SITE(148595)); truthy(t233602) ? t233602 : Value(0.0); }), get(self, NM(1737), SITE(148596)), cheer_94695, pos_94662, (help_94693 ? get(self, NM(1766), SITE(148597)) : null), (truthy(({ const Value t233603 = c2_94747; !truthy(t233603) ? t233603 : Value(!truthy(get(c2_94747, NM(2088), SITE(148598)))); })) ? c2_94747 : null), ({ const Value t233608 = rival_94655; !truthy(t233608) ? t233608 : made(SHAPE(2246), {get(rival_94655, NM(1439), SITE(148599)), get(rival_94655, NM(56), SITE(148600)), coat3_94749, get(rival_94655, NM(1754), SITE(148601)), ({ const Value t233607 = ({ Value t233605; t233605 = ({ const Value t233606 = get(self, NM(3525), SITE(148602)); if (t233606.none()) goto L233604; get(t233606, NM(167), SITE(148603)); }); L233604: t233605; }); truthy(t233607) ? t233607 : Value(0.0); }), get(self, NM(3528), SITE(148604))}); })})});
double B12_94754 = (H6_94676 + 4.0); double was_94755 = (less(w_94658, Value(B12_94754), 1) ? (B12_94754 * 0.86) : (num(w_94658) * 0.76)); double lens0_94756 = Jmin((was_94755 * 1.25), (num(w_94658) * 0.76)); Value far7_94757 = made(SHAPE(2247), {Value(lens0_94756), Value((1.0 - (((((less(w_94658, Value(B12_94754), 1) ? 0.64 : 0.6) * B12_94754) * lens0_94756) / was_94755) / num(h4_94659))))});
if ((less(get(f3_94663, NM(479), SITE(148605)), Value(200.0), 1) && !truthy(get(g_94746, NM(1343), SITE(148606))))) {
{
double low9_94760 = ((num(get(f3_94663, NM(479), SITE(148607))) - 6.0) - high4_94675);
(void)({ const double t233609 = Jmin((lens0_94756 * 0.92), (low9_94760 * 0.5)); set(far7_94757, NM(3516), Value(t233609), SITE(148608)); t233609; });
(void)({ const double t233612 = ({ double t233611 = (low9_94760 - ({ Value t233610 = get(far7_94757, NM(3516), SITE(148609)); (num(t233610) * G.TYRE2_4307); })); (t233611 / (num(h4_94659) - high4_94675)); }); set(far7_94757, NM(274), Value(t233612), SITE(148610)); t233612; });
}
}
(void)({ const Value t233613 = x_94657; invoke(t233613, NM(31), SITE(148611), nullptr, uint32_t(0)); });
(void)({ const Value t233614 = x_94657; invoke(t233614, NM(159), SITE(148612), nullptr, uint32_t(0)); });
(void)({ const Value t233615 = x_94657; ({ const Value t233616[] = {Value(0.0), Value(high4_94675), w_94658, Value((num(h4_94659) - high4_94675))}; invoke(t233615, NM(214), SITE(148613), t233616, uint32_t(4)); }); });
(void)({ const Value t233617 = x_94657; invoke(t233617, NM(290), SITE(148614), nullptr, uint32_t(0)); });
Value lit33_94758 = ({ const Value t233618 = ride5_94697; ({ const Value t233619[] = {x_94657, made(SHAPE(1927), {Value(0.0), Value(high4_94675), w_94658, Value((num(h4_94659) - high4_94675))}), st4_94753, ({ Obj* t233620 = object(15); copyInto(t233620, (over21_94666 ? far7_94757 : Value(object()))); t233620->put(NM(188), add(Value(6.0), (equal(get(g_94746, NM(1343), SITE(148615)), Value(2.0)) ? ({ const Value t233621[] = {Value(1.0)}; call(G.stoop_62, undefined, t233621, uint32_t(1)); }) : Value(0.0)))); t233620->put(NM(470), Value((over21_94666 && less(get(G.HUD_63, NM(218), SITE(148616)), Value(2.0), 1)))); t233620->put(NM(1439), (on13_94681 ? get(self, NM(1439), SITE(148617)) : null)); t233620->put(NM(3343), hurt_94750); t233620->put(NM(1343), ({ const Value t233622 = get(g_94746, NM(1343), SITE(148618)); truthy(t233622) ? t233622 : Value(0.0); })); t233620->put(NM(122), t_94654); t233620->put(NM(2210), get(self, NM(930), SITE(148619))); t233620->put(NM(197), Value(({ Value t233625 = ({ const Value t233623[] = {({ const Value t233624 = get(self, NM(833), SITE(148620)); truthy(t233624) ? t233624 : Value(0.0); })}; call(G.ease11_4303, undefined, t233623, uint32_t(1)); }); (num(t233625) * (truthy(wide4_94664) ? 0.4 : 1.0)); }))); t233620->put(NM(299), wide4_94664); t233620->put(NM(1783), Value(1.0)); t233620->put(NM(423), Value(function(w16176, "floor", 0, {f3_94663}, 2))); t233620->put(NM(1971), get(f3_94663, NM(1971), SITE(148621))); t233620->put(NM(204), Value((truthy(({ const Value t233627 = ({ const Value t233626 = get(sc_94680, NM(258), SITE(148622)); !truthy(t233626) ? t233626 : Value(!truthy(dead2_94752)); }); !truthy(t233627) ? t233627 : Value((less(get(get(sc_94680, NM(258), SITE(148623)), NM(450), SITE(148624)), Value(0.3), 1) || less(get(get(sc_94680, NM(258), SITE(148625)), NM(428), SITE(148626)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233620->put(NM(2216), get(self, NM(2216), SITE(148627))); Value{t233620}; }), flat10_94696}; invoke(t233618, NM(307), SITE(148628), t233619, uint32_t(5)); }); });
if (truthy(({ Value t233629; t233629 = ({ const Value t233630 = lit33_94758; if (t233630.none()) goto L233628; get(t233630, NM(271), SITE(148629)); }); L233628: t233629; }))) {
(void)({ const Value t233632 = ({ const Value t233631[] = {get(lit33_94758, NM(271), SITE(148630))}; call(G.within_290, undefined, t233631, uint32_t(1)); }); set(self, NM(490), t233632, SITE(148631)); t233632; });
}
if (less(get(self, NM(2216), SITE(148632)), Value(0.01), 1)) {
(void)({ const Value t233633 = self; const Value t233635 = get(t233633, NM(2216), SITE(148633)); const double t233636 = (num(t233635) * (1.0 - (num(dt_94656) * 3.0))); set(t233633, NM(2216), Value(t233636), SITE(148634)); t233636; });
}
if (truthy(({ const Value t233648 = ({ const Value t233640 = ({ const Value t233639 = ({ const Value t233638 = ({ const Value t233637 = get(ride5_94697, NM(2405), SITE(148635)); !truthy(t233637) ? t233637 : Value(less(get(G.HUD_63, NM(218), SITE(148636)), Value(2.0), 0)); }); !truthy(t233638) ? t233638 : rival_94655; }); !truthy(t233639) ? t233639 : Value((std::fabs((num(get(rival_94655, NM(1754), SITE(148637))) - num(pos_94662))) > 25.0)); }); !truthy(t233640) ? t233640 : Value(less(get(t_94654, NM(1755), SITE(148638)), Value(3.0), 0)); }); !truthy(t233648) ? t233648 : Value(!truthy(({ const Value t233647 = ({ const bool t233643 = !truthy(wide4_94664); !t233643 ? Value(t233643) : ({ const Value t233641 = get(get(global(NM(5), SITE(148639)), NM(6), SITE(148640)), NM(18), SITE(148641)); ({ const Value t233642[] = {TX(4824)}; invoke(t233641, NM(2346), SITE(148642), t233642, uint32_t(1)); }); }); }); !truthy(t233647) ? t233647 : Value(({ Value t233646 = add(sky2_94678, Value(26.0)); less(t233646, ({ const Value t233644 = ride5_94697; ({ const Value t233645[] = {Value(0.0), Value((num(w_94658) * 0.5))}; invoke(t233644, NM(2286), SITE(148643), t233645, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233650 = ({ const Value t233649[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233649, uint32_t(2)); }); set(x_94657, NM(24), t233650, SITE(148644)); t233650; });
Value s2_94761 = glue({get(rival_94655, NM(64), SITE(148645)), TX(197), ({ const Value t233651 = Value(std::fabs((num(get(rival_94655, NM(1754), SITE(148646))) - num(pos_94662)))); ({ const Value t233652[] = {Value(0.0)}; invoke(t233651, NM(174), SITE(148647), t233652, uint32_t(1)); }); }), TX(13783), (less(get(rival_94655, NM(1754), SITE(148648)), pos_94662, 0) ? TX(4923) : TX(4859))});
(void)({ const Value t233653 = ve_94694; ({ const Value t233654[] = {x_94657, s2_94761, add(get(f3_94663, NM(3529), SITE(148649)), Value(8.0)), add(sky2_94678, Value((truthy(wide4_94664) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148650))}; invoke(t233653, NM(37), SITE(148651), t233654, uint32_t(5)); }); });
}
}
(void)({ const Value t233655 = x_94657; invoke(t233655, NM(38), SITE(148652), nullptr, uint32_t(0)); });
}
}
{
Value c2_94762 = ({ const Value t233657 = self; Value t233656 = get(t233657, NM(847), SITE(148653)); if (!truthy(t233656)) { t233656 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t233657, NM(847), t233656, SITE(148654)); } t233656; }); Value K_94763 = ({ Value t233659; t233659 = ({ const Value t233660 = ve_94694; if (t233660.none()) goto L233658; get(t233660, NM(988), SITE(148655)); }); L233658: t233659; }); Value B12_94764 = made(SHAPE(1927), {Value(0.0), Value(high4_94675), w_94658, Value((num(h4_94659) - high4_94675))});
if (less(({ const Value t233661 = c2_94762; ({ const Value t233662[] = {({ const Value t233667 = ({ const Value t233663 = get(self, NM(1700), SITE(148656)); !truthy(t233663) ? t233663 : Value(!truthy(get(get(self, NM(3519), SITE(148657)), NM(3520), SITE(148658)))); }); !truthy(t233667) ? t233667 : Value(!truthy(({ Value t233665; t233665 = ({ const Value t233666 = get(self, NM(90), SITE(148659)); if (t233666.none()) goto L233664; get(t233666, NM(924), SITE(148660)); }); L233664: t233665; }))); }), ride5_94697, ({ const Value t233669 = get(t_94654, NM(1402), SITE(148661)); !t233669.none() ? t233669 : Value((num(({ const Value t233668 = get(t_94654, NM(1829), SITE(148662)); truthy(t233668) ? t233668 : Value(0.0); })) / 3.6)); }), dt_94656}; invoke(t233661, NM(397), SITE(148663), t233662, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233670 = c2_94762; ({ const Value t233671[] = {x_94657, B12_94764, ({ Value t233673; t233673 = ({ const Value t233674 = K_94763; if (t233674.none()) goto L233672; get(t233674, NM(171), SITE(148664)); }); L233672: t233673; }), ({ Value t233676; t233676 = ({ const Value t233677 = ve_94694; if (t233677.none()) goto L233675; get(t233677, NM(1305), SITE(148665)); }); L233675: t233676; }), ({ const Value t233681 = ({ Value t233679; t233679 = ({ const Value t233680 = ride5_94697; if (t233680.none()) goto L233678; get(t233680, NM(274), SITE(148666)); }); L233678: t233679; }); !t233681.none() ? t233681 : Value((truthy(wide4_94664) ? 0.32 : 0.5)); })}; invoke(t233670, NM(307), SITE(148667), t233671, uint32_t(5)); }); });
}
}
bool cab3_94698 = (!!truthy(({ Value t233683; t233683 = ({ const Value t233684 = ride5_94697; if (t233684.none()) goto L233682; get(t233684, NM(2405), SITE(148668)); }); L233682: t233683; })) && equal(({ Value t233686; t233686 = get(({ const Value t233687 = self; const Value t233688 = get(t233687, NM(3526), SITE(148669)); if (t233688.none()) goto L233685; call(t233688, t233687, nullptr, uint32_t(0)); }), NM(1343), SITE(148670)); L233685: t233686; }), Value(2.0)));
if (truthy(wide4_94664)) {
{
Value q2_94765 = ({ const Value t233689 = x_94657; ({ const Value t233690[] = {Value(0.0), Value((num(h4_94659) * 0.56)), Value(0.0), h4_94659}; invoke(t233689, NM(265), SITE(148671), t233690, uint32_t(4)); }); });
(void)({ const Value t233691 = q2_94765; ({ const Value t233692[] = {Value(0.0), TX(13784)}; invoke(t233691, NM(43), SITE(148672), t233692, uint32_t(2)); }); });
(void)({ const Value t233693 = q2_94765; ({ const Value t233694[] = {Value(0.24), glue({TX(20), (cab3_94698 ? Value(0.0) : ({ Value t233695 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233695, get(G.HUD_63, NM(218), SITE(148673))); })), TX(21)})}; invoke(t233693, NM(43), SITE(148674), t233694, uint32_t(2)); }); });
(void)({ const Value t233696 = q2_94765; ({ const Value t233697[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148676)), Value(2.0), 1) ? Value(0.0) : (cab3_94698 ? Value(0.3) : ({ Value t233698 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233698, get(G.HUD_63, NM(218), SITE(148675))); }))), TX(21)})}; invoke(t233696, NM(43), SITE(148677), t233697, uint32_t(2)); }); });
(void)({ const Value t233699 = q2_94765; set(x_94657, NM(25), t233699, SITE(148678)); t233699; });
(void)({ const Value t233700 = x_94657; ({ const Value t233701[] = {Value(0.0), Value((num(h4_94659) * 0.56)), w_94658, Value((num(h4_94659) * 0.44))}; invoke(t233700, NM(44), SITE(148679), t233701, uint32_t(4)); }); });
Value u_94766 = ({ const Value t233702 = x_94657; ({ const Value t233703[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94678}; invoke(t233702, NM(265), SITE(148680), t233703, uint32_t(4)); }); });
(void)({ const Value t233704 = u_94766; ({ const Value t233705[] = {Value(0.0), TX(13785)}; invoke(t233704, NM(43), SITE(148681), t233705, uint32_t(2)); }); });
(void)({ const Value t233706 = u_94766; ({ const Value t233707[] = {Value(1.0), TX(13784)}; invoke(t233706, NM(43), SITE(148682), t233707, uint32_t(2)); }); });
(void)({ const Value t233708 = u_94766; set(x_94657, NM(25), t233708, SITE(148683)); t233708; });
(void)({ const Value t233709 = x_94657; ({ const Value t233710[] = {Value(0.0), Value(0.0), w_94658, sky2_94678}; invoke(t233709, NM(44), SITE(148684), t233710, uint32_t(4)); }); });
(void)call(map_94673, undefined, nullptr, uint32_t(0));
}
}
if (over21_94666) {
{
Value q2_94767 = ({ const Value t233711 = x_94657; ({ const Value t233712[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233713 = add(get(f3_94663, NM(13), SITE(148685)), Value(34.0)); (num(t233713) * (0.35 + (0.3 * num(veil4_94669)))); }))}; invoke(t233711, NM(265), SITE(148686), t233712, uint32_t(4)); }); });
(void)({ const Value t233714 = q2_94767; ({ const Value t233715[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94669)))), TX(21)})}; invoke(t233714, NM(43), SITE(148687), t233715, uint32_t(2)); }); });
(void)({ const Value t233716 = q2_94767; ({ const Value t233717[] = {Value(1.0), TX(13784)}; invoke(t233716, NM(43), SITE(148688), t233717, uint32_t(2)); }); });
(void)({ const Value t233718 = q2_94767; set(x_94657, NM(25), t233718, SITE(148689)); t233718; });
(void)({ const Value t233719 = x_94657; ({ const Value t233720[] = {Value(0.0), Value(0.0), w_94658, add(get(f3_94663, NM(13), SITE(148690)), Value(34.0))}; invoke(t233719, NM(44), SITE(148691), t233720, uint32_t(4)); }); });
(void)call(map_94673, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233721 = null; set(self, NM(2299), t233721, SITE(148692)); t233721; });
if ((less(get(t_94654, NM(1755), SITE(148693)), Value(2.0), 2) && less(pos_94662, Value(40.0), 0))) {
(void)({ const Value t233722 = self; ({ const Value t233723[] = {x_94657, add((truthy(wide4_94664) ? get(f3_94663, NM(3529), SITE(148694)) : (truthy(get(f3_94663, NM(524), SITE(148696))) ? get(f3_94663, NM(183), SITE(148695)) : Value(6.0))), Value(4.0)), Value((num(w_94658) - num((truthy(wide4_94664) ? get(f3_94663, NM(3530), SITE(148697)) : (truthy(get(f3_94663, NM(524), SITE(148699))) ? add(get(f3_94663, NM(126), SITE(148698)), Value(4.0)) : Value(12.0)))))), add(sky2_94678, Value((truthy(tall2_94677) ? 8.0 : 2.0))), Value(Jmin((H6_94676 - 6.0), (truthy(wide4_94664) ? 152.0 : (truthy(tall2_94677) ? 178.0 : 124.0)))), t_94654, rival_94655, pos_94662, w_94658, h4_94659}; invoke(t233722, NM(261), SITE(148700), t233723, uint32_t(10)); }); });
}
(void)({ const Value t233724 = self; ({ const Value t233725[] = {f3_94663, (truthy(({ const Value t233732 = ({ const Value t233728 = wide4_94664; truthy(t233728) ? t233728 : Value(less(get(t_94654, NM(1755), SITE(148703)), Value(1.0), 1)); }); truthy(t233732) ? t233732 : Value(!truthy(({ Value t233730; t233730 = ({ const Value t233731 = ride5_94697; if (t233731.none()) goto L233729; get(t233731, NM(2405), SITE(148704)); }); L233729: t233730; }))); })) ? null : ({ const Value t233726 = self; ({ const Value t233727[] = {get(ride5_94697, NM(1385), SITE(148701)), Value(high4_94675), w_94658, h4_94659}; invoke(t233726, NM(3112), SITE(148702), t233727, uint32_t(4)); }); }))}; invoke(t233724, NM(1968), SITE(148705), t233725, uint32_t(2)); }); });
return undefined;
}
// chip2 142064
Value w16240(const Call& c) { (void)c;     Value p_94925 = c[0]; 
return glue({TX(13831), (truthy(get(p_94925, NM(13), SITE(149368))) ? glue({TX(13832), get(p_94925, NM(13), SITE(149365)), TX(13833), get(p_94925, NM(128), SITE(149366)), TX(13834)}) : get(p_94925, NM(128), SITE(149367))), TX(13835)});
}
// swipe 142112
Value w16245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_94938 = box(null); Box* x02_94939 = box(Value(0.0)); Box* y02_94940 = box(Value(0.0)); Box* dx_94941 = box(Value(0.0)); Box* vx_94942 = box(Value(0.0)); Box* last4_94943 = box(Value(0.0)); Box* on13_94944 = box(Value(false)); Box* W8_94945 = box(Value(1.0)); Box* way3_94946 = box(Value(0.0)); Box* land_94947 = box(null);
Value at14_94948 = Value(function(w16246, "at14", 0, {self}, 2)); Value side7_94949 = Value(object());
Value beside5_94950 = Value(function(w16247, "beside5", 1, {self}, 2));
Value show4_94951 = Value(function(w16248, "show4", 1, {side7_94949, at14_94948, beside5_94950, self}, 2));

Value settle3_94954 = Value(function(w16251, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_94947), 0)}, 2));
Value end_94955 = Value(function(w16252, "end", 1, {Value(reinterpret_cast<uint64_t>(id_94938), 0), Value(reinterpret_cast<uint64_t>(on13_94944), 0), Value(reinterpret_cast<uint64_t>(way3_94946), 0), Value(reinterpret_cast<uint64_t>(dx_94941), 0), Value(reinterpret_cast<uint64_t>(W8_94945), 0), Value(reinterpret_cast<uint64_t>(vx_94942), 0), beside5_94950, settle3_94954, Value(reinterpret_cast<uint64_t>(land_94947), 0), at14_94948, side7_94949, self}, 2));
(void)({ const Value t234532 = get(self, NM(82), SITE(149447)); ({ const Value t234533[] = {TX(4810), Value(function(w16254, "", 1, {Value(reinterpret_cast<uint64_t>(id_94938), 0), settle3_94954, Value(reinterpret_cast<uint64_t>(x02_94939), 0), Value(reinterpret_cast<uint64_t>(y02_94940), 0), Value(reinterpret_cast<uint64_t>(way3_94946), 0), Value(reinterpret_cast<uint64_t>(vx_94942), 0), Value(reinterpret_cast<uint64_t>(dx_94941), 0), Value(reinterpret_cast<uint64_t>(on13_94944), 0), Value(reinterpret_cast<uint64_t>(last4_94943), 0), at14_94948, Value(reinterpret_cast<uint64_t>(W8_94945), 0), Value(reinterpret_cast<uint64_t>(land_94947), 0)}, 2))}; invoke(t234532, NM(2355), SITE(149448), t234533, uint32_t(2)); }); });
(void)({ const Value t234534[] = {TX(4811), Value(function(w16255, "", 1, {Value(reinterpret_cast<uint64_t>(id_94938), 0), Value(reinterpret_cast<uint64_t>(x02_94939), 0), Value(reinterpret_cast<uint64_t>(on13_94944), 0), Value(reinterpret_cast<uint64_t>(y02_94940), 0), at14_94948, Value(reinterpret_cast<uint64_t>(last4_94943), 0), Value(reinterpret_cast<uint64_t>(dx_94941), 0), Value(reinterpret_cast<uint64_t>(vx_94942), 0), Value(reinterpret_cast<uint64_t>(W8_94945), 0), Value(reinterpret_cast<uint64_t>(way3_94946), 0), show4_94951}, 2))}; call(global(NM(2355), SITE(149449)), undefined, t234534, uint32_t(2)); });
(void)({ const Value t234535[] = {TX(4812), Value(function(w16256, "", 1, {Value(reinterpret_cast<uint64_t>(id_94938), 0), Value(reinterpret_cast<uint64_t>(last4_94943), 0), Value(reinterpret_cast<uint64_t>(vx_94942), 0), end_94955}, 2))}; call(global(NM(2355), SITE(149450)), undefined, t234535, uint32_t(2)); });
(void)({ const Value t234536[] = {TX(4813), Value(function(w16257, "", 1, {Value(reinterpret_cast<uint64_t>(id_94938), 0), end_94955}, 2))}; call(global(NM(2355), SITE(149451)), undefined, t234536, uint32_t(2)); });
return undefined;
}
// set7 142218
Value f16264(Value k_94997, Value name_94998, double lo_94999, Value hi_95000, double st4_95001, Value note2_95002, Value open11_94988) { 
return glue({TX(13917), name_94998, TX(13918), k_94997, TX(13919), k_94997, TX(13920), Value(lo_94999), TX(13921), hi_95000, TX(13922), Value(st4_95001), TX(13923), (equal(k_94997, TX(40)) ? TX(2) : (truthy(open11_94988) ? TX(2) : TX(13924))), TX(13925), note2_95002, TX(13926)});
}
// function 142324
Value w16279(const Call& c) { (void)c;   const Value done2_95030 = c.fn->held_()[0];   
return ({ const Value t234873[] = {Value(true)}; call(done2_95030, undefined, t234873, uint32_t(1)); });
}
// function 142364
Value w16284(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234939 = self; ({ const Value t234940[] = {get(self, NM(110), SITE(149874)), get(self, NM(122), SITE(149875))}; invoke(t234939, NM(1922), SITE(149876), t234940, uint32_t(2)); }); });
}
// paved2 142399
Value w16291(const Call& c) { (void)c;     Value t234994 = c[0]; if (t234994.undef()) t234994 = Value(object()); Value o_95072 = t234994; 
return ({ Obj* t234995 = object(9); t234995->put(NM(1290), Value(0.0)); t234995->put(NM(293), Value(0.0)); t234995->put(NM(3575), Value((-1.0))); t234995->put(NM(1859), Value(1000000000.0)); t234995->put(NM(642), Value(1.0)); t234995->put(NM(1858), Value(0.0)); t234995->put(NM(419), Value(1.0)); t234995->put(NM(193), TX(2)); copyInto(t234995, o_95072); Value{t234995}; });
}
// function 143716
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value e_95491 = c[0]; 
return Value((({ Value t236894 = ({ const Value t236891[] = {e_95491, TX(1907), TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236891, uint32_t(4)); }); (num(t236894) * num(({ const Value t236892 = e_95491; ({ const Value t236893[] = {Value(0.0), Value(5.0)}; invoke(t236892, NM(377), SITE(151603), t236893, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143744
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value((({ double t237087 = ({ Value t237084 = ({ const Value t237081 = e_95517; ({ const Value t237082[] = {TX(199)}; invoke(t237081, NM(53), SITE(151696), t237082, uint32_t(1)); }); }); (num(t237084) * (truthy(({ const Value t237083[] = {e_95517, TX(2055), TX(54)}; call(G.at12_4388, undefined, t237083, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237087 * num(({ const Value t237085 = e_95517; ({ const Value t237086[] = {Value((-3.0)), Value(3.0)}; invoke(t237085, NM(377), SITE(151697), t237086, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143767
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95539 = c[0]; 
return Value((({ Value t237215 = ({ const Value t237211[] = {e_95539, TX(14028)}; call(G.at12_4388, undefined, t237211, uint32_t(2)); }); (num(t237215) * num(({ Value t237214 = ({ Value t237213 = ({ Value t237212 = get(e_95539, NM(3664), SITE(151753)); add(t237212, Value((0.8 * num(get(e_95539, NM(326), SITE(151754)))))); }); add(t237213, Value((0.5 * num(get(e_95539, NM(3663), SITE(151755)))))); }); add(t237214, Value((0.25 * num(get(e_95539, NM(263), SITE(151756)))))); }))); }) * 0.8));
}
// function 144058
Value w16722(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value(({ double t238622 = ({ double t238619 = (truthy(get(e_95768, NM(1328), SITE(152448))) ? 1.6 : 0.15); (t238619 * num(({ Value t238618 = ({ Value t238617 = get(e_95768, NM(326), SITE(152449)); add(t238617, get(e_95768, NM(3664), SITE(152450))); }); add(t238618, Value((0.3 * num(get(e_95768, NM(263), SITE(152451)))))); }))); }); (t238622 * num(({ const Value t238620 = e_95768; ({ const Value t238621[] = {TX(3334), TX(182), TX(52), TX(57)}; invoke(t238620, NM(53), SITE(152452), t238621, uint32_t(4)); }); }))); }));
}
// function 144098
Value w16761(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return Value(({ double t238913 = ({ double t238912 = ({ Value t238909 = ({ const Value t238905 = e_95807; ({ const Value t238906[] = {Value(90.0), Value(195.0)}; invoke(t238905, NM(395), SITE(152607), t238906, uint32_t(2)); }); }); (num(t238909) * num(({ const Value t238907 = e_95807; ({ const Value t238908[] = {Value((-3.0)), Value(3.0)}; invoke(t238907, NM(377), SITE(152608), t238908, uint32_t(2)); }); }))); }); (t238912 * num(({ const Value t238910 = e_95807; ({ const Value t238911[] = {TX(1854)}; invoke(t238910, NM(53), SITE(152609), t238911, uint32_t(1)); }); }))); }); (t238913 * double(less(get(e_95807, NM(182), SITE(152610)), Value(1700.0), 0))); }));
}
// function 144836
Value w16874(const Call& c) { (void)c;   const Value log_96158 = c.fn->held_()[0];  Value e_96170 = c[0]; 
return ({ const Value t240329[] = {({ Obj* t240330 = object(2); t240330->put(NM(3711), Value(true)); copyInto(t240330, e_96170); Value{t240330}; })}; call(log_96158, undefined, t240329, uint32_t(1)); });
}
// function 146266
Value w17033(const Call& c) { (void)c;   const Value n3_96808 = c.fn->held_()[0];  const Value t242563 = listOf(c[0]); Value c2_96809 = element(t242563, 1.0); 
return Value(equal(({ const Value t242564 = element(c2_96809, 5.0); truthy(t242564) ? t242564 : Value(0.0); }), n3_96808));
}
// function 146272
static Sleeper g17036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96777 = c.fn->held_()[0]; const Value take3_96781 = c.fn->held_()[1];  
Value P14_96816 = get(self, NM(633), SITE(155999)); Value id_96817 = ({ Value t242579; t242579 = ({ const Value t242580 = P14_96816; if (t242580.none()) goto L242578; get(t242580, NM(49), SITE(156000)); }); L242578: t242579; });
if ((!truthy(P14_96816) || ({ Value t242581 = get(P14_96816, NM(2115), SITE(156001)); !equal(t242581, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242583; t242583 = ({ const Value t242584 = P14_96816; if (t242584.none()) goto L242582; get(t242584, NM(2115), SITE(156002)); }); L242582: t242583; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242585 = false; set(P14_96816, NM(2115), Value(t242585), SITE(156003)); t242585; });
Value j_96818 = (co_await Wait{({ const Value t242587 = ({ const Value t242586[] = {f17028(add(id_96817, TX(14130)))}; call(global(NM(1208), SITE(156004)), undefined, t242586, uint32_t(1)); }); ({ const Value t242588[] = {Value(function(w17037, "", 0, {}, 2))}; invoke(t242587, NM(2596), SITE(156005), t242588, uint32_t(1)); }); })});
if (((!truthy(({ Value t242590; t242590 = ({ const Value t242591 = j_96818; if (t242591.none()) goto L242589; get(t242591, NM(1215), SITE(156006)); }); L242589: t242590; })) || !truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(633), SITE(156007)), P14_96816))) {
co_return undefined;
}
Value d_96819 = (co_await Wait{({ const Value t242592 = j_96818; invoke(t242592, NM(1216), SITE(156008), nullptr, uint32_t(0)); })}); Value files_96820 = ({ const Value t242593 = get(d_96819, NM(531), SITE(156009)); truthy(t242593) ? t242593 : listed({add(id_96817, TX(13995))}); }); Value all6_96821 = ({ const Value t242594 = global(NM(50), SITE(156010)); ({ const Value t242595[] = {({ const Value t242596 = get(d_96819, NM(3577), SITE(156011)); truthy(t242596) ? t242596 : d_96819; })}; invoke(t242594, NM(51), SITE(156012), t242595, uint32_t(1)); }); });
{ Box* i_96823 = box(Value(0.0));
for (bool t242597 = false;; t242597 = true) { if (t242597) { i_96823 = box(i_96823->v); (i_96823->v = Value((num(i_96823->v) + 1.0)));
 } if (!({ Value t242598 = i_96823->v; less(t242598, lengthOf(files_96820, SITE(156013)), 0); })) break;
if (truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242599[] = {id_96817, element(files_96820, i_96823->v), ({ const Value t242600 = all6_96821; ({ const Value t242601[] = {Value(function(w17038, "", 1, {Value(reinterpret_cast<uint64_t>(i_96823), 0)}, 2))}; invoke(t242600, NM(52), SITE(156014), t242601, uint32_t(1)); }); }), ({ const Value t242602 = get(d_96819, NM(1589), SITE(156015)); truthy(t242602) ? t242602 : Value(24000.0); })}; call(take3_96781, undefined, t242599, uint32_t(4)); })});
}
} }
Value g_96822 = element(get(self, NM(167), SITE(156016)), id_96817);
(void)eraseAt(get(self, NM(167), SITE(156017)), id_96817);
if ((!truthy(g_96822) || !equal(get(self, NM(633), SITE(156018)), P14_96816))) {
co_return undefined;
}
(void)({ const bool t242603 = true; set(P14_96816, NM(2115), Value(t242603), SITE(156019)); t242603; });
for (Walk t242604(({ const Value t242606 = global(NM(50), SITE(156020)); ({ const Value t242607[] = {g_96822}; invoke(t242606, NM(51), SITE(156021), t242607, uint32_t(1)); }); })); t242604.next();) { const Value t242605 = listOf(t242604.now()); Value k_96825 = element(t242605, 0.0); Value l_96826 = element(t242605, 1.0);
for (Walk t242608(l_96826); t242608.next();) { Value c2_96827 = t242608.now();
{
Value q2_96828 = ({ Value t242610; t242610 = ({ const Value t242611 = element(get(P14_96816, NM(2205), SITE(156022)), k_96825); if (t242611.none()) goto L242609; ({ const Value t242612[] = {Value(function(w17039, "", 1, {c2_96827}, 2))}; invoke(t242611, NM(355), SITE(156023), t242612, uint32_t(1)); }); }); L242609: t242610; });
if (truthy(q2_96828)) {
(void)({ const Value t242613 = global(NM(50), SITE(156024)); ({ const Value t242614[] = {q2_96828, made(SHAPE(2358), {get(c2_96827, NM(58), SITE(156025)), Value(false)})}; invoke(t242613, NM(427), SITE(156026), t242614, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96816, NM(94), SITE(156027)))) {
(void)({ const Value t242618 = ({ const Value t242616 = get(P14_96816, NM(2205), SITE(156028)); const Value t242617 = k_96825; Value t242615 = element(t242616, t242617); if (!truthy(t242615)) { t242615 = Value(array()); put(t242616, t242617, t242615); } t242615; }); ({ const Value t242619[] = {c2_96827}; invoke(t242618, NM(2), SITE(156029), t242619, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// blower 147461
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97385 = c[0]; 
const Value t244245 = get(self, NM(167), SITE(157373)); needObject(t244245); Value k_97386 = get(t244245, NM(135), SITE(157374)); Value X_97387 = get(t244245, NM(83), SITE(157375)); Value g_97388 = get(get(self, NM(167), SITE(157376)), NM(8), SITE(157377)); Value A3_97389 = ({ Value t244246 = G.ART_1313; element(t244246, get(self, NM(110), SITE(157378))); });
if (equal(get(get(self, NM(1988), SITE(157379)), NM(56), SITE(157380)), TX(8795))) {
return undefined;
}
Value l_97390 = ({ Value t244248 = ({ const Value t244247[] = {get(A3_97389, NM(532), SITE(157381))}; call(X_97387, undefined, t244247, uint32_t(1)); }); add(t244248, Value((0.84 * num(k_97386)))); }); double y_97391 = (num(g_97388) - (0.66 * num(k_97386))); double R3_97392 = (0.47 * num(k_97386)); double D9_97393 = (0.42 * num(k_97386)); Value b_97394 = ({ const Value t244249[] = {Value((num(get(self, NM(490), SITE(157382))) * 1.5))}; call(G.clamp22_4463, undefined, t244249, uint32_t(1)); });
(void)({ Value t244250 = add(l_97390, Value((D9_97393 * 0.5))); double t244251 = (0.42 * num(k_97386)); double t244252 = Jmax(2.0, (0.06 * num(k_97386))); f1760(x_97385, t244250, g_97388, Value(t244251), Value(t244252), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t244253 = G.DARK11_4470; set(x_97385, NM(158), t244253, SITE(157383)); t244253; });
(void)({ const double t244254 = Jmax(1.4, (0.05 * num(k_97386))); set(x_97385, NM(162), Value(t244254), SITE(157384)); t244254; });
(void)({ const Value t244255 = x_97385; invoke(t244255, NM(159), SITE(157385), nullptr, uint32_t(0)); });
(void)({ const Value t244256 = x_97385; ({ const Value t244257[] = {add(l_97390, Value((D9_97393 * 0.55))), Value(y_97391)}; invoke(t244256, NM(166), SITE(157386), t244257, uint32_t(2)); }); });
(void)({ const Value t244258 = x_97385; ({ const Value t244259[] = {add(l_97390, Value((0.02 * num(k_97386)))), Value((num(g_97388) - (0.07 * num(k_97386))))}; invoke(t244258, NM(165), SITE(157387), t244259, uint32_t(2)); }); });
(void)({ const Value t244260 = x_97385; ({ const Value t244261[] = {add(l_97390, Value((D9_97393 * 0.55))), Value(y_97391)}; invoke(t244260, NM(166), SITE(157388), t244261, uint32_t(2)); }); });
(void)({ const Value t244262 = x_97385; ({ const Value t244263[] = {add(l_97390, Value((D9_97393 * 1.05))), Value((num(g_97388) - (0.07 * num(k_97386))))}; invoke(t244262, NM(165), SITE(157389), t244263, uint32_t(2)); }); });
(void)({ const Value t244264 = x_97385; invoke(t244264, NM(163), SITE(157390), nullptr, uint32_t(0)); });
(void)({ const Value t244265 = G.INK7_4466; set(x_97385, NM(25), t244265, SITE(157391)); t244265; });
for (Walk t244266(listed({add(l_97390, Value((0.02 * num(k_97386)))), add(l_97390, Value((D9_97393 * 1.05)))})); t244266.next();) { Value q2_97397 = t244266.now();
{
(void)({ const Value t244267 = x_97385; invoke(t244267, NM(159), SITE(157392), nullptr, uint32_t(0)); });
(void)({ const Value t244268 = x_97385; ({ const Value t244269[] = {q2_97397, Value((num(g_97388) - (0.06 * num(k_97386)))), Value((0.055 * num(k_97386))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244268, NM(175), SITE(157393), t244269, uint32_t(5)); }); });
(void)({ const Value t244270 = x_97385; invoke(t244270, NM(161), SITE(157394), nullptr, uint32_t(0)); });
}
}
Value G16_97395 = ({ const Value t244271 = x_97385; ({ const Value t244272[] = {Value(0.0), Value((y_97391 - R3_97392)), Value(0.0), Value((y_97391 + R3_97392))}; invoke(t244271, NM(265), SITE(157395), t244272, uint32_t(4)); }); });
(void)({ const Value t244273 = G16_97395; ({ const Value t244274[] = {Value(0.0), TX(14183)}; invoke(t244273, NM(43), SITE(157396), t244274, uint32_t(2)); }); });
(void)({ const Value t244275 = G16_97395; ({ const Value t244276[] = {Value(0.3), TX(14184)}; invoke(t244275, NM(43), SITE(157397), t244276, uint32_t(2)); }); });
(void)({ const Value t244277 = G16_97395; ({ const Value t244278[] = {Value(1.0), TX(14185)}; invoke(t244277, NM(43), SITE(157398), t244278, uint32_t(2)); }); });
(void)({ const Value t244279 = G16_97395; set(x_97385, NM(25), t244279, SITE(157399)); t244279; });
(void)({ const Value t244280 = G.INK7_4466; set(x_97385, NM(158), t244280, SITE(157400)); t244280; });
(void)({ const double t244281 = 1.0; set(x_97385, NM(162), Value(t244281), SITE(157401)); t244281; });
(void)({ const Value t244282 = x_97385; invoke(t244282, NM(159), SITE(157402), nullptr, uint32_t(0)); });
(void)({ const Value t244283 = x_97385; ({ const Value t244284[] = {l_97390, Value((y_97391 - R3_97392))}; invoke(t244283, NM(166), SITE(157403), t244284, uint32_t(2)); }); });
(void)({ const Value t244285 = x_97385; ({ const Value t244286[] = {add(l_97390, Value(D9_97393)), Value((y_97391 - (R3_97392 * 0.94)))}; invoke(t244285, NM(165), SITE(157404), t244286, uint32_t(2)); }); });
(void)({ const Value t244287 = x_97385; ({ const Value t244288[] = {add(l_97390, Value(D9_97393)), Value(y_97391), Value((0.1 * num(k_97386))), Value((R3_97392 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t244287, NM(160), SITE(157405), t244288, uint32_t(7)); }); });
(void)({ const Value t244289 = x_97385; ({ const Value t244290[] = {l_97390, Value((y_97391 + R3_97392))}; invoke(t244289, NM(165), SITE(157406), t244290, uint32_t(2)); }); });
(void)({ const Value t244291 = x_97385; invoke(t244291, NM(164), SITE(157407), nullptr, uint32_t(0)); });
(void)({ const Value t244292 = x_97385; invoke(t244292, NM(161), SITE(157408), nullptr, uint32_t(0)); });
(void)({ const Value t244293 = x_97385; invoke(t244293, NM(163), SITE(157409), nullptr, uint32_t(0)); });
(void)({ const Value t244294 = TX(1484); set(x_97385, NM(25), t244294, SITE(157410)); t244294; });
(void)({ const Value t244295 = x_97385; ({ const Value t244296[] = {add(l_97390, Value((D9_97393 * 0.42))), Value((y_97391 - (R3_97392 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_97386)))), Value((R3_97392 * 1.94))}; invoke(t244295, NM(44), SITE(157411), t244296, uint32_t(4)); }); });
(void)({ const Value t244297 = x_97385; invoke(t244297, NM(159), SITE(157412), nullptr, uint32_t(0)); });
(void)({ const Value t244298 = x_97385; ({ const Value t244299[] = {l_97390, Value(y_97391), Value((0.13 * num(k_97386))), Value(R3_97392), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244298, NM(160), SITE(157413), t244299, uint32_t(7)); }); });
(void)({ const Value t244300 = TX(5851); set(x_97385, NM(25), t244300, SITE(157414)); t244300; });
(void)({ const Value t244301 = x_97385; invoke(t244301, NM(161), SITE(157415), nullptr, uint32_t(0)); });
(void)({ const Value t244302 = x_97385; invoke(t244302, NM(163), SITE(157416), nullptr, uint32_t(0)); });
(void)({ const Value t244303 = x_97385; invoke(t244303, NM(31), SITE(157417), nullptr, uint32_t(0)); });
(void)({ const Value t244304 = x_97385; invoke(t244304, NM(159), SITE(157418), nullptr, uint32_t(0)); });
(void)({ const Value t244305 = x_97385; ({ const Value t244306[] = {l_97390, Value(y_97391), Value((0.125 * num(k_97386))), Value((R3_97392 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244305, NM(160), SITE(157419), t244306, uint32_t(7)); }); });
(void)({ const Value t244307 = x_97385; invoke(t244307, NM(290), SITE(157420), nullptr, uint32_t(0)); });
Value whole3_97396 = ({ const Value t244308[] = {Value(((num(get(self, NM(490), SITE(157421))) - 0.1) / 0.34))}; call(G.clamp22_4463, undefined, t244308, uint32_t(1)); });
(void)({ const Value t244309 = glue({TX(14186), Value((1.0 - num(whole3_97396))), TX(21)}); set(x_97385, NM(158), t244309, SITE(157422)); t244309; });
(void)({ const double t244310 = Jmax(2.0, (0.09 * num(k_97386))); set(x_97385, NM(162), Value(t244310), SITE(157423)); t244310; });
(void)({ const Value t244311 = x_97385; invoke(t244311, NM(159), SITE(157424), nullptr, uint32_t(0)); });
if (less(whole3_97396, Value(1.0), 0)) {
{ double n3_97398 = 0.0;
for (; (n3_97398 < 5.0); (n3_97398 = (n3_97398 + 1.0))) {
{
Value u_97399 = ({ Value t244314 = get(self, NM(2155), SITE(157425)); add(t244314, Value((({ double t244313 = n3_97398; (t244313 * G.TAU65_4464); }) / 5.0))); });
(void)({ const Value t244315 = x_97385; ({ const Value t244316[] = {l_97390, Value(y_97391)}; invoke(t244315, NM(166), SITE(157426), t244316, uint32_t(2)); }); });
(void)({ const Value t244317 = x_97385; ({ const Value t244318[] = {add(l_97390, Value(((std::cos(num(u_97399)) * 0.12) * num(k_97386)))), Value((y_97391 + ((std::sin(num(u_97399)) * R3_97392) * 0.9)))}; invoke(t244317, NM(165), SITE(157427), t244318, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t244319 = x_97385; invoke(t244319, NM(163), SITE(157428), nullptr, uint32_t(0)); });
if (truthy(whole3_97396)) {
{
(void)({ const Value t244320 = glue({TX(14186), Value((0.3 * num(whole3_97396))), TX(21)}); set(x_97385, NM(25), t244320, SITE(157429)); t244320; });
(void)({ const Value t244321 = x_97385; ({ const Value t244322[] = {Value((num(l_97390) - R3_97392)), Value((y_97391 - R3_97392)), Value((2.0 * R3_97392)), Value((2.0 * R3_97392))}; invoke(t244321, NM(44), SITE(157430), t244322, uint32_t(4)); }); });
}
}
(void)({ const Value t244323 = x_97385; invoke(t244323, NM(38), SITE(157431), nullptr, uint32_t(0)); });
(void)({ const Value t244324 = TX(14187); set(x_97385, NM(158), t244324, SITE(157432)); t244324; });
(void)({ const double t244325 = 0.7; set(x_97385, NM(162), Value(t244325), SITE(157433)); t244325; });
(void)({ const Value t244326 = x_97385; invoke(t244326, NM(159), SITE(157434), nullptr, uint32_t(0)); });
for (Walk t244327(listed({Value(0.4), Value(0.72), Value(1.0)})); t244327.next();) { Value q2_97400 = t244327.now();
{
(void)({ const Value t244328 = x_97385; ({ const Value t244329[] = {add(l_97390, Value(((0.13 * num(k_97386)) * num(q2_97400)))), Value(y_97391)}; invoke(t244328, NM(166), SITE(157435), t244329, uint32_t(2)); }); });
(void)({ const Value t244330 = x_97385; ({ const Value t244331[] = {l_97390, Value(y_97391), Value(((0.13 * num(k_97386)) * num(q2_97400))), Value((R3_97392 * num(q2_97400))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244330, NM(160), SITE(157436), t244331, uint32_t(7)); }); });
}
}
(void)({ const Value t244332 = x_97385; invoke(t244332, NM(163), SITE(157437), nullptr, uint32_t(0)); });
(void)({ const Value t244333 = TX(14188); set(x_97385, NM(158), t244333, SITE(157438)); t244333; });
(void)({ const double t244334 = Jmax(1.1, (0.028 * num(k_97386))); set(x_97385, NM(162), Value(t244334), SITE(157439)); t244334; });
for (Walk t244335(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t244335.next();) { const Value t244336 = listOf(t244335.now()); Value q2_97401 = element(t244336, 0.0); Value L3_97402 = element(t244336, 1.0);
{
double y02_97403 = (y_97391 + (num(q2_97401) * R3_97392)); double T4_97404 = ({ Value t244337 = get(self, NM(3763), SITE(157440)); (num(t244337) * (less(q2_97401, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t244338 = x_97385; invoke(t244338, NM(159), SITE(157441), nullptr, uint32_t(0)); });
(void)({ const Value t244339 = x_97385; ({ const Value t244340[] = {Value((num(l_97390) - (0.1 * num(k_97386)))), Value(y02_97403)}; invoke(t244339, NM(166), SITE(157442), t244340, uint32_t(2)); }); });
{ double n3_97405 = 1.0;
for (; (n3_97405 <= 5.0); (n3_97405 = (n3_97405 + 1.0))) {
{
double f3_97406 = (n3_97405 / 5.0); Value flow2_97407 = ({ const Value t244342[] = {Value((num(b_97394) * 2.4))}; call(G.clamp22_4463, undefined, t244342, uint32_t(1)); });
(void)({ const Value t244343 = x_97385; ({ const Value t244344[] = {Value(({ double t244345 = (num(l_97390) - (0.1 * num(k_97386))); (t244345 - (((num(L3_97402) * num(k_97386)) * f3_97406) * num(flow2_97407))); })), Value(({ double t244348 = (y02_97403 + ({ double t244346 = ((num(L3_97402) * num(k_97386)) * f3_97406); (t244346 * (1.0 - num(flow2_97407))); })); (t244348 + ((((({ double t244347 = std::sin(((T4_97404 - (f3_97406 * 5.0)) + (num(q2_97401) * 4.0))); (t244347 + (0.55 * std::sin(num(add(Value(((T4_97404 * 1.73) - (f3_97406 * 8.0))), q2_97401))))); }) * 0.028) * num(k_97386)) * f3_97406) * num(flow2_97407))); }))}; invoke(t244343, NM(165), SITE(157443), t244344, uint32_t(2)); }); });
}
} }
(void)({ const Value t244349 = x_97385; invoke(t244349, NM(163), SITE(157444), nullptr, uint32_t(0)); });
}
}
if (less(b_97394, Value(0.05), 1)) {
{
(void)({ const Value t244350 = TX(82); set(x_97385, NM(157), t244350, SITE(157445)); t244350; });
Value hair_97408 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t244351 = get(self, NM(928), SITE(157446)); f61(t244351, 30.0, 1.15, 611.0, Value(function(w17176, "", 3, {b_97394, l_97390, k_97386, Value(y_97391), Value(R3_97392), hair_97408}, 2))); });
(void)({ const Value t244352 = hair_97408; ({ const Value t244353[] = {Value(function(w17177, "", 2, {b_97394, x_97385, k_97386}, 2))}; invoke(t244352, NM(21), SITE(157447), t244353, uint32_t(1)); }); });
(void)({ const Value t244354 = TX(666); set(x_97385, NM(157), t244354, SITE(157448)); t244354; });
}
}
return undefined;
}
// function 148252
Value w17266(const Call& c) { (void)c;      
return Value(0.0);
}
// reset 150254
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248488 = null; set(self, NM(553), t248488, SITE(161709)); t248488; });
(void)({ const double t248489 = 0.0; set(self, NM(924), Value(t248489), SITE(161710)); t248489; });
(void)({ const double t248490 = 0.0; set(self, NM(167), Value(t248490), SITE(161711)); t248490; });
(void)({ const double t248491 = 0.0; set(self, NM(122), Value(t248491), SITE(161712)); t248491; });
(void)({ const Value t248492 = null; set(self, NM(2563), t248492, SITE(161713)); t248492; });
return undefined;
}
// clutch2 150498
Value w17485(const Call& c) { (void)c;     Value v_98909 = c[0]; 
return Value((less(v_98909, Value(0.2), 0) ? (num(v_98909) * 2.25) : (less(v_98909, Value(0.85), 0) ? (0.45 + (((num(v_98909) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98909) - 0.85) / 0.75)))));
}
// told2 151457
Value w17541(const Call& c) { (void)c;     Value x_99043 = c[0]; 
return Value(equal(get(get(x_99043, NM(217), SITE(162293)), NM(1994), SITE(162294)), TX(2957)));
}
// act 151981
Value w17706(const Call& c) { (void)c;     Value x_99189 = c[0]; Value k_99190 = c[1]; 
(void)({ const double t249280 = 1.0; set(get(x_99189, NM(181), SITE(162433)), NM(2000), Value(t249280), SITE(162434)); t249280; });
(void)({ const Value t249281 = k_99190; set(get(x_99189, NM(181), SITE(162435)), NM(445), t249281, SITE(162436)); t249281; });
return undefined;
}
// only 152034
Value w17717(const Call& c) { (void)c;     Value x_99204 = c[0]; 
return Value(equal(get(get(x_99204, NM(181), SITE(162461)), NM(445), SITE(162462)), TX(2963)));
}
// lines 152082
Value w17728(const Call& c) { (void)c;     Value x_99215 = c[0]; 
return listed({listed({TX(2), TX(15075)}), listed({TX(2), TX(15076)}), listed({TX(2453), TX(15077), TX(15078)}), listed({TX(1392), TX(15079)}), listed({TX(2776), TX(15080), TX(15081)}), listed({TX(2), TX(15082)}), listed({TX(1392), TX(15083), TX(3110)}), listed({TX(2), TX(15084)}), listed({TX(1392), TX(15085)}), listed({TX(2), TX(15086)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15087)}), listed({TX(3166), TX(15088), TX(15089)}), listed({TX(2), TX(15090)}), listed({TX(1392), TX(15091)}), listed({TX(2), TX(15092)}), listed({TX(2453), TX(15093), TX(14405)}), listed({TX(2453), TX(15094), TX(14405)}), listed({TX(1392), TX(15095)}), listed({TX(2776), TX(15096), TX(14944)}), listed({TX(3166), TX(15097), TX(3342)}), listed({TX(2776), TX(15098), TX(15099)})});
}
// function 152350
Value w17811(const Call& c) { Globals& G = *now_; (void)c;     Value x_99298 = c[0]; 
return Value(!truthy(({ const Value t249375[] = {x_99298}; call(G.open8_4588, undefined, t249375, uint32_t(1)); })));
}
// tyreName 152709
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value i_99378 = c[0]; Value t_99379 = c[1]; 
return ((equal(i_99378, Value(14.0)) && equal(t_99379, TX(3027))) ? TX(15338) : get(element(G.TYRES2_4629, t_99379), NM(64), SITE(162696)));
}
// mixPace 152940
Value w17894(const Call& c) { (void)c;     Value car3_99453 = c[0]; 
return Value((!truthy(get(car3_99453, NM(588), SITE(162790))) ? 1.0 : (!truthy(get(get(car3_99453, NM(588), SITE(162788)), NM(1215), SITE(162789))) ? 1.004 : (equal(get(get(car3_99453, NM(588), SITE(162786)), NM(135), SITE(162787)), TX(14572)) ? 0.994 : 1.002))));
}
// trapOf 152943
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99456 = c[0]; Value et_99457 = c[1]; Value t249599 = c[2]; if (t249599.undef()) t249599 = Value(2.0); Value dist_99458 = t249599; 
return Value((({ Value t249602 = element(get(({ Value t249600 = G.T3_4615; element(t249600, get(car3_99456, NM(110), SITE(162802))); }), NM(1861), SITE(162803)), dist_99458); (num(t249602) * num(element(get(({ Value t249601 = G.T3_4615; element(t249601, get(car3_99456, NM(110), SITE(162804))); }), NM(1860), SITE(162805)), dist_99458))); }) / num(et_99457)));
}
// isRival 153022
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value id_99516 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4663, id_99516)));
}
// text 153535
Value w18059(const Call& c) { (void)c;      
return TX(15415);
}
// title 153538
Value w18074(const Call& c) { (void)c;      
return TX(15424);
}
// function 155730
Value w18351(const Call& c) { (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value f3_100330 = c[0]; 
return Value(!equal(f3_100330, get(c2_100290, NM(1921), SITE(165382))));
}
// settled 155848
Value w18424(const Call& c) { (void)c;     Value S37_100452 = c[0]; Value r_100453 = c[1]; 
return Value((({ Value t252960 = get(S37_100452, NM(2320), SITE(165767)); equal(t252960, get(get(r_100453, NM(930), SITE(165768)), NM(110), SITE(165769))); }) && (({ Value t252962 = ({ const Value t252961 = global(NM(1028), SITE(165770)); invoke(t252961, NM(939), SITE(165771), nullptr, uint32_t(0)); }); (num(t252962) - num(get(S37_100452, NM(2325), SITE(165772)))); }) > 1200.0)));
}
// to 155910
Value w18436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100480 = c[0]; 
Value n3_100481 = (truthy(({ const Value t253062 = ({ const Value t253061 = land_100480; !truthy(t253061) ? t253061 : Value(less(lengthOf(G.LANDS6_4869, SITE(165886)), Value(1.0), 1)); }); !truthy(t253062) ? t253062 : Value(!equal(get(self, NM(78), SITE(165887)), land_100480)); })) ? ({ const Value t253059 = G.LANDS6_4869; ({ const Value t253060[] = {Value(function(w18437, "", 1, {land_100480}, 2))}; invoke(t253059, NM(500), SITE(165885), t253060, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100481, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100481);
}
// rival 156108
Value w18462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253348 = get(self, NM(3526), SITE(166261)); needObject(t253348); Value S37_100556 = get(t253348, NM(601), SITE(166262)); Value cars6_100557 = get(t253348, NM(1391), SITE(166263)); Value track3_100558 = get(t253348, NM(1432), SITE(166264)); Value describe2_100559 = get(t253348, NM(3555), SITE(166265)); Value run9_100560 = get(get(S37_100556, NM(1783), SITE(166266)), NM(336), SITE(166267)); Value t_100561 = ({ Value t253350; t253350 = ({ const Value t253351 = run9_100560; if (t253351.none()) goto L253349; get(t253351, NM(1982), SITE(166268)); }); L253349: t253350; });
if (!truthy(t_100561)) {
return null;
}
Value c2_100562 = element(cars6_100557, get(t_100561, NM(110), SITE(166269))); Value tr_100563 = ({ const Value t253352[] = {get(t_100561, NM(110), SITE(166270))}; call(track3_100558, undefined, t253352, uint32_t(1)); }); Value car3_100564 = ({ Obj* t253353 = object(1); copyInto(t253353, ({ const Value t253354[] = {get(t_100561, NM(110), SITE(166271)), TX(38)}; call(describe2_100559, undefined, t253354, uint32_t(2)); })); Value{t253353}; }); Value g_100565 = f4771(get(c2_100562, NM(982), SITE(166272)), MISSING); Value end_100566 = ({ Value t253355 = get(tr_100563, NM(1703), SITE(166273)); add(t253355, get(tr_100563, NM(1862), SITE(166274))); }); Value go4_100567 = ({ const Value t253356 = g_100565; ({ const Value t253357[] = {Value(function(w18463, "", 1, {}, 2))}; invoke(t253356, NM(500), SITE(166275), t253357, uint32_t(1)); }); }); double t0_100568 = (less(go4_100567, Value(0.0), 1) ? ((num(go4_100567) - ({ double t253359 = (num(element(g_100565, go4_100567)) - 0.305); (t253359 / Jmax(0.000001, ({ Value t253358 = element(g_100565, go4_100567); (num(t253358) - num(element(g_100565, (num(go4_100567) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100569 = (num(({ const Value t253360[] = {g_100565, get(tr_100563, NM(1703), SITE(166276))}; call(G.crossing_4363, undefined, t253360, uint32_t(2)); })) - t0_100568); Value et_100570 = ({ const Value t253362 = ({ const Value t253361 = get(t_100561, NM(2051), SITE(166277)); !t253361.none() ? t253361 : get(t_100561, NM(2053), SITE(166278)); }); !t253362.none() ? t253362 : Value(base10_100569); }); double k_100571 = (base10_100569 / num(et_100570)); Value pos_100572 = Value(array());
{ double n3_100579 = 0.0;
for (; (n3_100579 < 1800.0); (n3_100579 = (n3_100579 + 1.0))) {
{
Value p_100580 = ({ const Value t253364[] = {g_100565, Value((Jmax(0.0, (t0_100568 + (({ double t253365 = (n3_100579 / 10.0); (t253365 - num(get(t_100561, NM(1470), SITE(166279)))); }) * k_100571))) * 10.0))}; call(G.along2_4361, undefined, t253364, uint32_t(2)); });
(void)({ const Value t253366 = pos_100572; ({ const Value t253367[] = {p_100580}; invoke(t253366, NM(2), SITE(166280), t253367, uint32_t(1)); }); });
if (less(p_100580, (looseEqual(get(t_100561, NM(2051), SITE(166283)), null) ? Value((num(get(tr_100563, NM(1703), SITE(166281))) * 0.4)) : get(tr_100563, NM(1703), SITE(166282))), 3)) {
break;
}
}
} }
Value all6_100573 = (looseEqual(get(t_100561, NM(2051), SITE(166286)), null) ? f4776(pos_100572, Value((num(get(tr_100563, NM(1703), SITE(166284))) * 0.4)), end_100566) : f4776(pos_100572, get(tr_100563, NM(1703), SITE(166285)), end_100566)); Value own8_100574 = ({ Obj* t253368 = object(3); copyInto(t253368, car3_100564); t253368->put(NM(1864), get(get(c2_100562, NM(1169), SITE(166287)), NM(1864), SITE(166288))); t253368->put(NM(2305), get(c2_100562, NM(2305), SITE(166289))); Value{t253368}; }); Value v_100575 = ({ Value t253369 = get(own8_100574, NM(2305), SITE(166290)); Value t253370 = get(c2_100562, NM(2345), SITE(166291)); f4778(own8_100574, t253369, t253370, all6_100573, get(tr_100563, NM(1703), SITE(166292))); }); Value d_100576 = ({ const Value t253371 = self; ({ const Value t253372[] = {run9_100560}; invoke(t253371, NM(856), SITE(166293), t253372, uint32_t(1)); }); }); Value x_100577 = (looseEqual(get(t_100561, NM(2051), SITE(166295)), null) ? null : add(({ const Value t253373[] = {all6_100573, get(tr_100563, NM(1703), SITE(166294))}; call(G.crossing_4363, undefined, t253373, uint32_t(2)); }), d_100576));
return made(SHAPE(2560), {get(t_100561, NM(64), SITE(166296)), all6_100573, get(t_100561, NM(110), SITE(166297)), d_100576, x_100577, (looseEqual(get(t_100561, NM(2051), SITE(166299)), null) ? Value((num(get(tr_100563, NM(1703), SITE(166298))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2561), {get(t_100561, NM(110), SITE(166300)), ({ Value t253376 = get(own8_100574, NM(1863), SITE(166301)); add(t253376, Value(({ Value t253375 = get(c2_100562, NM(2345), SITE(166302)); (num(t253375) * ({ Value t253374 = get(own8_100574, NM(1844), SITE(166303)); (num(t253374) - num(get(own8_100574, NM(1863), SITE(166304)))); })); }))); }), all6_100573, get(v_100575, NM(0), SITE(166305)), get(v_100575, NM(1865), SITE(166306)), d_100576})});
}
// function 156812
Value w18528(const Call& c) { (void)c;     Value c2_100695 = c[0]; 
const Value t253675 = listOf(({ const Value t253674 = get(get(c2_100695, NM(77), SITE(166686)), NM(3919), SITE(166687)); truthy(t253674) ? t253674 : listed({get(get(c2_100695, NM(633), SITE(166688)), NM(1547), SITE(166689)), Value(2.0)}); })); Value a2_100696 = element(t253675, 0.0); Value b_100697 = element(t253675, 1.0); double u_100698 = (num(get(c2_100695, NM(122), SITE(166690))) * 2.1); Value X_100699 = add(add(a2_100696, Value((std::cos(u_100698) * 0.22))), Value((0.05 * std::sin((u_100698 * 3.7))))); Value Y_100700 = add(b_100697, Value((std::sin((u_100698 * 1.31)) * 0.15)));
(void)({ const Value t253676 = get(c2_100695, NM(221), SITE(166691)); ({ const Value t253677[] = {({ const Value t253678 = c2_100695; ({ const Value t253679[] = {X_100699}; invoke(t253678, NM(83), SITE(166692), t253679, uint32_t(1)); }); }), Value(({ Value t253680 = get(get(c2_100695, NM(2205), SITE(166693)), NM(88), SITE(166694)); (num(t253680) - (num(Y_100700) * num(get(get(c2_100695, NM(2205), SITE(166695)), NM(135), SITE(166696))))); })), Value(function(w18529, "", 1, {c2_100695}, 2))}; invoke(t253676, NM(53), SITE(166697), t253677, uint32_t(3)); }); });
return undefined;
}
// function 157366
Value w18600(const Call& c) { (void)c;   const Value k_100919 = c.fn->held_()[0]; const Value dB_100920 = c.fn->held_()[1]; const Value at14_100921 = c.fn->held_()[2];  Value t_100922 = c[0]; 
return listed({t_100922, k_100919, dB_100920, at14_100921});
}
// function 158086
Value w18691(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101090 = c.fn->held_()[0]; const double deck4_101088 = num(c.fn->held_()[1]);  Value p3_101093 = c[0]; 
return ({ const Value t254717[] = {p3_101093, R3_101090, Value(deck4_101088), Value(0.0)}; call(G.posts2_4981, undefined, t254717, uint32_t(4)); });
}
// function 158248
Value w18724(const Call& c) { (void)c;   const Value c2_101172 = c.fn->held_()[0];  Value p_101173 = c[0]; 
return ({ const Value t254893 = p_101173; ({ const Value t254894[] = {Value(0.36), Value(0.685), Value(function(w18725, "", 1, {c2_101172}, 2))}; invoke(t254893, NM(431), SITE(167656), t254894, uint32_t(3)); }); });
}
// key 158653
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5062;
}
// weeks 158659
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5067;
}
// under9 159339
Value w18912(const Call& c) { (void)c;     Value p_101552 = c[0]; 
return ({ const Value t255896 = listed({listed({Value(0.5), TX(4068), TX(16451)}), listed({Value(0.72), TX(16452), TX(16453)}), listed({Value(0.94), TX(4173), TX(16454)})}); ({ const Value t255897[] = {Value(function(w18913, "", 2, {p_101552}, 2))}; invoke(t255896, NM(21), SITE(168448), t255897, uint32_t(1)); }); });
}
// function 159842
Value w18954(const Call& c) { (void)c;   const Value c2_101658 = c.fn->held_()[0]; const double u_101659 = num(c.fn->held_()[1]);  Value p_101661 = c[0]; 
if (truthy(get(get(c2_101658, NM(77), SITE(168661)), NM(3947), SITE(168662)))) {
return undefined;
}
(void)({ const Value t256229 = p_101661; ({ const Value t256230[] = {Value(0.0), Value((-0.0 - ((u_101659 * u_101659) * 0.22))), Value(0.006), Value(0.011), TX(16508), Value(0.0)}; invoke(t256229, NM(216), SITE(168663), t256230, uint32_t(6)); }); });
return undefined;
}
// function 160084
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101766 = c[0]; 
const Value t256535 = c2_101766; needObject(t256535); Value P14_101767 = get(t256535, NM(633), SITE(168906)); Value G16_101768 = get(t256535, NM(425), SITE(168907)); Value x_101769 = add(get(P14_101767, NM(183), SITE(168908)), Value(0.16)); Value w_101770 = ({ const Value t256536[] = {TX(2880), get(P14_101767, NM(447), SITE(168909))}; construct(G.Way2_4924, t256536, uint32_t(2)); });
(void)({ const Value t256539 = ({ const Value t256537 = w_101770; ({ const Value t256538[] = {Value((num(x_101769) - 0.4)), Value(1.0)}; invoke(t256537, NM(918), SITE(168910), t256538, uint32_t(2)); }); }); ({ const Value t256540[] = {Value(1.0)}; invoke(t256539, NM(644), SITE(168911), t256540, uint32_t(1)); }); });
Value t0_101771 = get(w_101770, NM(122), SITE(168912));
(void)({ const Value t256547 = ({ const Value t256545 = ({ const Value t256543 = ({ const Value t256541 = w_101770; ({ const Value t256542[] = {TX(866), Value(9.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.04)})})}; invoke(t256541, NM(922), SITE(168913), t256542, uint32_t(3)); }); }); ({ const Value t256544[] = {TX(730), Value(2.0)}; invoke(t256543, NM(922), SITE(168914), t256544, uint32_t(2)); }); }); ({ const Value t256546[] = {get(P14_101767, NM(447), SITE(168915)), Value(1.0)}; invoke(t256545, NM(918), SITE(168916), t256546, uint32_t(2)); }); }); invoke(t256547, NM(75), SITE(168917), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101770, NM(122), SITE(168918)), Value(array()), Value(array()), Value(function(w18998, "at", 1, {w_101770, t0_101771, x_101769}, 2))});
}
// function 160306
Value w19044(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101864 = c.fn->held_()[0]; const double L3_101863 = num(c.fn->held_()[1]); const Value R3_101861 = c.fn->held_()[2]; const bool truck3_101866 = truthy(c.fn->held_()[3]); const Value day17_101865 = c.fn->held_()[4]; const Value shop2_101854 = c.fn->held_()[5];  Value p2_101869 = c[0]; 
double W8_101870 = (num(E2_101864) - L3_101863);
{ double a2_101871 = 0.0; double n3_101872 = 0.0;
for (; (a2_101871 < W8_101870); (n3_101872 = (n3_101872 + 1.0))) {
{
double b_101873 = (0.15 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101866 && (a2_101871 > 0.3)) && (a2_101871 < 1.95))) {
(void)({ const Value t256829 = p2_101869; ({ const Value t256830[] = {Value(a2_101871), Value(0.0), Value(Jmin((b_101873 - 0.008), (W8_101870 - a2_101871))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256829, NM(126), SITE(169091), t256830, uint32_t(6)); }); });
} else {
if ((a2_101871 < 1.95)) {
(void)({ const Value t256831 = p2_101869; ({ const Value t256832[] = {Value(a2_101871), Value(2.32), Value(Jmin(b_101873, (1.95 - a2_101871))), Value(0.4), TX(7017), Value(0.0)}; invoke(t256831, NM(126), SITE(169092), t256832, uint32_t(6)); }); });
}
}
{ double e_101874 = 0.0;
for (; (e_101874 < 3.0); (e_101874 = (e_101874 + 1.0))) {
if (!((truck3_101866 && (a2_101871 > 0.3)) && (a2_101871 < 1.95))) {
(void)({ const Value t256834 = p2_101869; ({ const Value t256835[] = {listed({listed({Value(({ double t256836 = a2_101871; (t256836 + (b_101873 * num(call(R3_101861, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t256837 = a2_101871; (t256837 + (b_101873 * num(call(R3_101861, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16554), Value(0.006)}; invoke(t256834, NM(183), SITE(169093), t256835, uint32_t(3)); }); });
}
} }
(void)(a2_101871 = (a2_101871 + b_101873));
}
} }
for (Walk t256838(listed({Value(0.55), Value(1.95)})); t256838.next();) { Value y_101875 = t256838.now();
(void)({ const Value t256839 = p2_101869; ({ const Value t256840[] = {Value((truck3_101866 ? 1.95 : 0.0)), y_101875, Value((truck3_101866 ? (W8_101870 - 1.95) : W8_101870)), Value(0.07), TX(16555), Value(0.0)}; invoke(t256839, NM(126), SITE(169094), t256840, uint32_t(6)); }); });
}
(void)({ const Value t256841 = p2_101869; ({ const Value t256842[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101870 + 0.35)), Value(2.6)}), listed({Value((W8_101870 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16556), Value(0.0)}; invoke(t256841, NM(221), SITE(169095), t256842, uint32_t(3)); }); });
{ double a2_101876 = (-0.3);
for (; (a2_101876 < (W8_101870 + 0.3)); (void)(a2_101876 = (a2_101876 + 0.09))) {
(void)({ const Value t256844 = p2_101869; ({ const Value t256845[] = {listed({listed({Value(a2_101876), Value(2.6)}), listed({({ const Value t256846[] = {Value(a2_101876), Value((W8_101870 / 2.0)), Value(0.06)}; call(G.mix25_5078, undefined, t256846, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101876, 0.18) < 0.09) ? TX(16557) : TX(3768)), Value(0.02)}; invoke(t256844, NM(183), SITE(169096), t256845, uint32_t(3)); }); });
} }
(void)({ const Value t256847 = p2_101869; ({ const Value t256848[] = {Value((-0.35)), Value(2.55), Value((W8_101870 + 0.7)), Value(0.1), TX(7017)}; invoke(t256847, NM(126), SITE(169097), t256848, uint32_t(5)); }); });
(void)({ const Value t256849 = p2_101869; ({ const Value t256850[] = {Value(0.0), Value(3.5), Value(W8_101870), Value(3.0), TX(16547), Value(0.0)}; invoke(t256849, NM(126), SITE(169098), t256850, uint32_t(6)); }); });
if (truck3_101866) {
{
(void)({ const Value t256851 = p2_101869; ({ const Value t256852[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7017)}; invoke(t256851, NM(126), SITE(169099), t256852, uint32_t(5)); }); });
(void)({ const Value t256853 = p2_101869; ({ const Value t256854[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7017)}; invoke(t256853, NM(126), SITE(169100), t256854, uint32_t(5)); }); });
(void)({ const Value t256855 = p2_101869; ({ const Value t256856[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101865, Value(0.5), 1) ? TX(16558) : TX(16559)), Value(0.0)}; invoke(t256855, NM(126), SITE(169101), t256856, uint32_t(6)); }); });
{ double n3_101877 = 0.0;
for (; (n3_101877 < 40.0); (n3_101877 = (n3_101877 + 1.0))) {
{
double a2_101878 = (0.3 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t256858 = p2_101869; ({ const Value t256859[] = {listed({listed({Value(a2_101878), Value(0.4)}), listed({Value((a2_101878 + (0.05 * (num(call(R3_101861, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101865, Value(0.5), 1) ? TX(16560) : TX(16561)), Value(0.012)}; invoke(t256858, NM(183), SITE(169102), t256859, uint32_t(3)); }); });
}
} }
(void)({ const Value t256860 = p2_101869; ({ const Value t256861[] = {Value(1.2), Value(0.5), Value(function(w19045, "", 1, {day17_101865}, 2))}; invoke(t256860, NM(431), SITE(169103), t256861, uint32_t(3)); }); });
for (Walk t256862(listed({Value(0.62), Value(1.5)})); t256862.next();) { Value y_101880 = t256862.now();
for (Walk t256863(listed({Value(0.24)})); t256863.next();) { Value a2_101881 = t256863.now();
(void)({ const Value t256864 = p2_101869; ({ const Value t256865[] = {Value((num(a2_101881) - 0.02)), y_101880, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t256864, NM(126), SITE(169104), t256865, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t256866 = p2_101869; ({ const Value t256867[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3985), G.INK13_5082, Value(0.02)}; invoke(t256866, NM(126), SITE(169105), t256867, uint32_t(7)); }); });
{ double a2_101882 = 0.24;
for (; (a2_101882 < 1.7); (void)(a2_101882 = (a2_101882 + 0.24))) {
(void)({ const Value t256869 = p2_101869; ({ const Value t256870[] = {Value(a2_101882), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101861, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t256869, NM(126), SITE(169106), t256870, uint32_t(6)); }); });
} }
(void)({ const Value t256871 = p2_101869; ({ const Value t256872[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3820), Value(0.1)}; invoke(t256871, NM(183), SITE(169107), t256872, uint32_t(3)); }); });
for (Walk t256873(listed({Value(0.35), Value(1.85)})); t256873.next();) { Value y_101883 = t256873.now();
(void)({ const Value t256874 = p2_101869; ({ const Value t256875[] = {Value(0.24), y_101883, Value(1.46), Value(0.1), TX(3820), Value(0.0)}; invoke(t256874, NM(126), SITE(169108), t256875, uint32_t(6)); }); });
}
(void)({ const Value t256876 = p2_101869; ({ const Value t256877[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t256876, NM(126), SITE(169109), t256877, uint32_t(5)); }); });
}
}
(void)({ const Value t256878 = p2_101869; ({ const Value t256879[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7018)}; invoke(t256878, NM(126), SITE(169110), t256879, uint32_t(5)); }); });
{ Box* n3_101884 = box(Value(0.0));
for (bool t256880 = false;; t256880 = true) { if (t256880) { n3_101884 = box(n3_101884->v); (n3_101884->v = Value((num(n3_101884->v) + 1.0)));
 } if (!less(n3_101884->v, Value(7.0), 0)) break;
(void)({ const Value t256881 = p2_101869; ({ const Value t256882[] = {Value((2.36 + (num(n3_101884->v) * 0.235))), Value(1.66), Value(function(w19046, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101884), 0)}, 2))}; invoke(t256881, NM(431), SITE(169111), t256882, uint32_t(3)); }); });
} }
{ Box* n3_101886 = box(Value(0.0));
for (bool t256883 = false;; t256883 = true) { if (t256883) { n3_101886 = box(n3_101886->v); (n3_101886->v = Value((num(n3_101886->v) + 1.0)));
 } if (!less(n3_101886->v, Value(5.0), 0)) break;
(void)({ const Value t256884 = p2_101869; ({ const Value t256885[] = {Value((2.34 + (num(n3_101886->v) * 0.24))), Value(1.28), Value(function(w19047, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101886), 0)}, 2))}; invoke(t256884, NM(431), SITE(169112), t256885, uint32_t(3)); }); });
} }
(void)({ const Value t256886 = p2_101869; ({ const Value t256887[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7018)}; invoke(t256886, NM(126), SITE(169113), t256887, uint32_t(5)); }); });
if ((({ Value t256888 = get(p2_101869, NM(135), SITE(169114)); (num(t256888) * num(get(G.Pen2_1493, NM(108), SITE(169115)))); }) > 90.0)) {
(void)({ const Value t256889 = p2_101869; ({ const Value t256890[] = {TX(16562), Value(2.95), Value(1.19), Value(0.05), TX(4361)}; invoke(t256889, NM(122), SITE(169116), t256890, uint32_t(5)); }); });
}
(void)({ const Value t256891 = p2_101869; ({ const Value t256892[] = {Value(4.35), Value(2.08), Value(function(w19048, "", 1, {shop2_101854, Value(truck3_101866)}, 2))}; invoke(t256891, NM(431), SITE(169117), t256892, uint32_t(3)); }); });
(void)({ const Value t256893 = p2_101869; ({ const Value t256894[] = {Value(4.2), Value(0.3), Value(function(w19049, "", 1, {}, 2))}; invoke(t256893, NM(431), SITE(169118), t256894, uint32_t(3)); }); });
return undefined;
}
// function 160668
Value w19095(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102037 = c.fn->held_()[0]; const Value t_102026 = c.fn->held_()[1];  Value p2_102038 = c[0]; 
(void)({ const Value t257364 = p2_102038; ({ const Value t257365[] = {Value(0.0), Value(0.0), r_102037, TX(1710)}; invoke(t257364, NM(112), SITE(169402), t257365, uint32_t(4)); }); });
(void)({ const Value t257366 = p2_102038; ({ const Value t257367[] = {Value(0.0), Value(0.0), Value((num(r_102037) * 0.55)), TX(3852)}; invoke(t257366, NM(112), SITE(169403), t257367, uint32_t(4)); }); });
(void)({ const Value t257368 = p2_102038; ({ const Value t257369[] = {Value(0.0), Value(0.0), Value((num(r_102037) * 0.16)), TX(1710), Value(0.0)}; invoke(t257368, NM(112), SITE(169404), t257369, uint32_t(5)); }); });
{ double n3_102039 = 0.0;
for (; (n3_102039 < 12.0); (n3_102039 = (n3_102039 + 1.0))) {
(void)({ const Value t257371 = p2_102038; ({ const Value t257372[] = {listed({listed({Value(((std::cos(({ double t257374 = (({ double t257373 = n3_102039; (t257373 * num(G.TAU74_5081)); }) / 12.0); (t257374 + (num(t_102026) * 0.5)); })) * num(r_102037)) * 0.78)), Value(((std::sin(({ double t257376 = (({ double t257375 = n3_102039; (t257375 * num(G.TAU74_5081)); }) / 12.0); (t257376 + (num(t_102026) * 0.5)); })) * num(r_102037)) * 0.78))}), listed({Value((std::cos((({ double t257378 = (({ double t257377 = n3_102039; (t257377 * num(G.TAU74_5081)); }) / 12.0); (t257378 + (num(t_102026) * 0.5)); }) + 0.12)) * num(r_102037))), Value((std::sin((({ double t257380 = (({ double t257379 = n3_102039; (t257379 * num(G.TAU74_5081)); }) / 12.0); (t257380 + (num(t_102026) * 0.5)); }) + 0.12)) * num(r_102037)))})}), TX(5360), Value(0.05)}; invoke(t257371, NM(183), SITE(169405), t257372, uint32_t(3)); }); });
} }
return undefined;
}
// function 162207
Value w19200(const Call& c) { (void)c;     Value q2_102305 = c[0]; 
return get(q2_102305, NM(122), SITE(169660));
}
// at 162466
Value w19282(const Call& c) { (void)c;   const Value h4_102532 = c.fn->held_()[0]; const Value g_102531 = c.fn->held_()[1];  Value t_102535 = c[0]; 
return made(SHAPE(2590), {({ const Value t258393 = h4_102532; ({ const Value t258394[] = {t_102535}; invoke(t258393, NM(53), SITE(170139), t258394, uint32_t(1)); }); }), listed({({ const Value t258395 = g_102531; ({ const Value t258396[] = {t_102535}; invoke(t258395, NM(53), SITE(170140), t258396, uint32_t(1)); }); })})});
}
// story2 162614
Value w19331(const Call& c) { Globals& G = *now_; (void)c;     Value id_102630 = c[0]; Value c2_102631 = c[1]; 
return ({ Obj* t258565 = object(2); t258565->put(NM(49), id_102630); copyInto(t258565, ({ const Value t258566 = element(G.STORIES3_5172, id_102630); const Value t258567 = element(t258566, Value(1.0)); ({ const Value t258568[] = {c2_102631}; call(t258567, t258566, t258568, uint32_t(1)); }); })); Value{t258565}; });
}
// step 163435
Value w19423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102895 = c[0]; 
if (truthy(({ const bool t259542 = !truthy(get(self, NM(419), SITE(171223))); t259542 ? Value(t259542) : ({ const Value t259541 = get(self, NM(419), SITE(171224)); !truthy(t259541) ? t259541 : Value(!truthy(get(self, NM(445), SITE(171225)))); }); }))) {
return undefined;
}
(void)(dt_102895 = Value(Jmin(0.1, num(dt_102895))));
(void)({ const Value t259543 = self; const Value t259545 = get(t259543, NM(122), SITE(171226)); const Value t259546 = add(t259545, dt_102895); set(t259543, NM(122), t259546, SITE(171227)); t259546; });
Value c2_102896 = get(self, NM(1343), SITE(171228)); Value g_102897 = (truthy(({ Value t259562; t259562 = ({ const Value t259563 = get(self, NM(336), SITE(171242)); if (t259563.none()) goto L259561; get(t259563, NM(322), SITE(171243)); }); L259561: t259562; })) ? ({ const Value t259547 = self; ({ const Value t259548[] = {get(self, NM(322), SITE(171229))}; invoke(t259547, NM(268), SITE(171230), t259548, uint32_t(1)); }); }) : ({ const Value t259560 = ({ const Value t259557 = get(self, NM(504), SITE(171231)); truthy(t259557) ? t259557 : (truthy(({ const Value t259556 = ({ Value t259554; t259554 = ({ const Value t259555 = get(self, NM(2111), SITE(171237)); if (t259555.none()) goto L259553; get(t259555, NM(322), SITE(171238)); }); L259553: t259554; }); !truthy(t259556) ? t259556 : Value(equal(get(self, NM(2368), SITE(171239)), Value(2.0))); })) ? ({ const Value t259549 = self; ({ const Value t259550[] = {({ const Value t259551 = get(self, NM(2111), SITE(171232)); ({ const Value t259552[] = {get(get(self, NM(2111), SITE(171233)), NM(122), SITE(171234))}; invoke(t259551, NM(322), SITE(171235), t259552, uint32_t(1)); }); })}; invoke(t259549, NM(268), SITE(171236), t259550, uint32_t(1)); }); }) : null); }); truthy(t259560) ? t259560 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259558 = (num(get(c2_102896, NM(4), SITE(171240))) / 2.0); truthy(t259558) ? t259558 : 0.0; })), Value(({ const double t259559 = (num(get(c2_102896, NM(182), SITE(171241))) / 2.0); truthy(t259559) ? t259559 : 0.0; }))}); })); double u_102898 = (1.0 - std::exp(((-num(dt_102895)) * 7.0)));
(void)({ const Value t259564 = c2_102896; const Value t259566 = get(t259564, NM(108), SITE(171244)); const Value t259567 = add(t259566, Value((({ Value t259568 = get(g_102897, NM(108), SITE(171245)); (num(t259568) - num(get(c2_102896, NM(108), SITE(171246)))); }) * u_102898))); set(t259564, NM(108), t259567, SITE(171247)); t259567; });
(void)({ const Value t259569 = c2_102896; const Value t259571 = get(t259569, NM(7), SITE(171248)); const Value t259572 = add(t259571, Value((({ Value t259573 = get(g_102897, NM(7), SITE(171249)); (num(t259573) - num(get(c2_102896, NM(7), SITE(171250)))); }) * u_102898))); set(t259569, NM(7), t259572, SITE(171251)); t259572; });
(void)({ const Value t259574 = c2_102896; const Value t259576 = get(t259574, NM(8), SITE(171252)); const Value t259577 = add(t259576, Value((({ Value t259578 = get(g_102897, NM(8), SITE(171253)); (num(t259578) - num(get(c2_102896, NM(8), SITE(171254)))); }) * u_102898))); set(t259574, NM(8), t259577, SITE(171255)); t259577; });
if ((std::fabs(({ Value t259579 = get(c2_102896, NM(108), SITE(171256)); (num(t259579) - num(get(g_102897, NM(108), SITE(171257)))); })) < 0.004)) {
(void)({ const Value t259580 = global(NM(50), SITE(171258)); ({ const Value t259581[] = {c2_102896, made(SHAPE(2662), {get(g_102897, NM(108), SITE(171259)), get(g_102897, NM(7), SITE(171260)), get(g_102897, NM(8), SITE(171261)), Value(true)})}; invoke(t259580, NM(427), SITE(171262), t259581, uint32_t(2)); }); });
} else {
(void)({ const bool t259582 = false; set(c2_102896, NM(523), Value(t259582), SITE(171263)); t259582; });
}
if (truthy(({ const Value t259587 = get(self, NM(504), SITE(171264)); !truthy(t259587) ? t259587 : Value((({ const Value t259583 = get(self, NM(504), SITE(171265)); const Value t259585 = get(t259583, NM(77), SITE(171266)); const double t259586 = (num(t259585) - num(dt_102895)); set(t259583, NM(77), Value(t259586), SITE(171267)); t259586; }) < 0.0)); }))) {
(void)({ const Value t259588 = self; invoke(t259588, NM(533), SITE(171268), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259594 = get(self, NM(2038), SITE(171269)); !truthy(t259594) ? t259594 : Value(({ Value t259593 = ({ const Value t259589 = get(self, NM(2038), SITE(171270)); const Value t259591 = get(t259589, NM(122), SITE(171271)); const Value t259592 = add(t259591, dt_102895); set(t259589, NM(122), t259592, SITE(171272)); t259592; }); less(t259593, get(get(self, NM(2038), SITE(171273)), NM(77), SITE(171274)), 1); })); }))) {
(void)({ const Value t259595 = null; set(self, NM(2038), t259595, SITE(171275)); t259595; });
}
Value fire4_102899 = Value(function(w19424, "fire4", 3, {self}, 2)); Value r_102900 = get(self, NM(336), SITE(171276));
(void)({ const Value t259596 = self; ({ const Value t259597[] = {dt_102895}; invoke(t259596, NM(1968), SITE(171277), t259597, uint32_t(1)); }); });
if (truthy(r_102900)) {
{
Value a2_102907 = get(r_102900, NM(853), SITE(171278));
(void)({ const Value t259598 = r_102900; const Value t259600 = get(t259598, NM(853), SITE(171279)); const Value t259601 = add(t259600, dt_102895); set(t259598, NM(853), t259601, SITE(171280)); t259601; });
if (truthy(({ const Value t259606 = ({ Value t259603; t259603 = ({ const Value t259604 = get(r_102900, NM(2190), SITE(171281)); if (t259604.none()) goto L259602; ({ const Value t259605[] = {Value(function(w19425, "", 1, {a2_102907, r_102900}, 2))}; invoke(t259604, NM(55), SITE(171282), t259605, uint32_t(1)); }); }); L259602: t259603; }); !truthy(t259606) ? t259606 : get(self, NM(445), SITE(171283)); }))) {
(void)({ const Value t259607 = global(NM(50), SITE(171284)); ({ const Value t259608[] = {c2_102896, ({ const Value t259609 = self; ({ const Value t259610[] = {get(self, NM(322), SITE(171285))}; invoke(t259609, NM(268), SITE(171286), t259610, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259607, NM(427), SITE(171287), t259608, uint32_t(3)); }); });
}
(void)({ const Value t259611[] = {r_102900, (equal(a2_102907, get(r_102900, NM(100), SITE(171288))) ? Value((num(a2_102907) - 0.01)) : a2_102907), get(r_102900, NM(853), SITE(171289))}; call(fire4_102899, undefined, t259611, uint32_t(3)); });
if (truthy(({ const Value t259614 = ({ const Value t259612 = get(r_102900, NM(932), SITE(171290)); !truthy(t259612) ? t259612 : Value(less(a2_102907, Value((num(element(get(r_102900, NM(932), SITE(171291)), 0.0)) - 0.6)), 0)); }); !truthy(t259614) ? t259614 : Value(({ Value t259613 = get(r_102900, NM(853), SITE(171292)); less(t259613, Value((num(element(get(r_102900, NM(932), SITE(171293)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t259616; t259616 = ({ const Value t259617 = get(r_102900, NM(112), SITE(171294)); const Value t259618 = get(t259617, NM(1839), SITE(171295)); if (t259618.none()) goto L259615; ({ const Value t259619[] = {Value(true)}; call(t259618, t259617, t259619, uint32_t(1)); }); }); L259615: t259616; });
}
if (({ Value t259620 = get(r_102900, NM(853), SITE(171296)); less(t259620, get(r_102900, NM(504), SITE(171297)), 3); })) {
(void)({ const Value t259621 = self; invoke(t259621, NM(503), SITE(171298), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2111), SITE(171299)))) {
{
Value s3_102909 = get(self, NM(2111), SITE(171300)); Value a2_102910 = get(s3_102909, NM(122), SITE(171301));
(void)({ const Value t259622 = s3_102909; const Value t259624 = get(t259622, NM(122), SITE(171302)); const Value t259625 = add(t259624, dt_102895); set(t259622, NM(122), t259625, SITE(171303)); t259625; });
(void)({ const Value t259626[] = {s3_102909, a2_102910, get(s3_102909, NM(122), SITE(171304))}; call(fire4_102899, undefined, t259626, uint32_t(3)); });
if (({ Value t259627 = get(s3_102909, NM(122), SITE(171305)); less(t259627, get(s3_102909, NM(58), SITE(171306)), 3); })) {
{
(void)({ const Value t259628 = null; set(self, NM(2111), t259628, SITE(171307)); t259628; });
(void)({ const Value t259629 = get(self, NM(122), SITE(171308)); set(self, NM(3589), t259629, SITE(171309)); t259629; });
}
}
return undefined;
}
}
Value n3_102901 = ({ Value t259631; t259631 = ({ const Value t259632 = get(self, NM(3083), SITE(171310)); if (t259632.none()) goto L259630; element(t259632, 0.0); }); L259630: t259631; });
if (truthy(({ const Value t259638 = ({ const Value t259637 = ({ const Value t259636 = n3_102901; !truthy(t259636) ? t259636 : Value(({ double t259635 = ({ Value t259634 = get(self, NM(122), SITE(171311)); (num(t259634) - num(({ const Value t259633 = get(self, NM(2102), SITE(171312)); truthy(t259633) ? t259633 : Value(0.0); }))); }); less(Value(t259635), get(n3_102901, NM(53), SITE(171313)), 1); })); }); !truthy(t259637) ? t259637 : Value(!truthy(get(self, NM(504), SITE(171314)))); }); !truthy(t259638) ? t259638 : Value(!truthy(get(self, NM(2038), SITE(171315)))); }))) {
{
(void)({ const Value t259639 = get(self, NM(3083), SITE(171316)); invoke(t259639, NM(242), SITE(171317), nullptr, uint32_t(0)); });
(void)({ const Value t259643 = ({ Obj* t259640 = object(2); copyInto(t259640, ({ const Value t259641[] = {get(n3_102901, NM(49), SITE(171318)), ({ const Value t259642 = self; invoke(t259642, NM(1991), SITE(171319), nullptr, uint32_t(0)); })}; call(G.story2_5179, undefined, t259641, uint32_t(2)); })); t259640->put(NM(122), Value(0.0)); Value{t259640}; }); set(self, NM(2111), t259643, SITE(171320)); t259643; });
if (truthy(get(get(self, NM(2111), SITE(171321)), NM(913), SITE(171322)))) {
{
(void)({ Value t259646 = get(self, NM(2625), SITE(171325)); ({ const Value t259645 = add(({ const Value t259644 = get(get(self, NM(2625), SITE(171323)), NM(3974), SITE(171324)); truthy(t259644) ? t259644 : Value(0.0); }), Value(1.0)); set(t259646, NM(3974), t259645, SITE(171326)); t259645; }); });
({ const Value t259647 = get(self, NM(1064), SITE(171327)); const Value t259649 = get(t259647, NM(2183), SITE(171328)); const double t259650 = (num(t259649) + 1.0); set(t259647, NM(2183), Value(t259650), SITE(171329)); t259650; });
(void)({ const Value t259651 = null; set(get(self, NM(3972), SITE(171330)), NM(107), t259651, SITE(171331)); t259651; });
(void)({ const Value t259652 = self; invoke(t259652, NM(31), SITE(171332), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_102902 = get(self, NM(179), SITE(171333));
if (truthy(({ const Value t259655 = ({ const Value t259654 = ({ const Value t259653 = s2_102902; !truthy(t259653) ? t259653 : Value(equal(get(self, NM(419), SITE(171334)), TX(2884))); }); !truthy(t259654) ? t259654 : Value(!truthy(get(self, NM(2111), SITE(171335)))); }); !truthy(t259655) ? t259655 : Value(!truthy(get(self, NM(504), SITE(171336)))); }))) {
{
Value on13_102911 = ({ const Value t259656[] = {get(self, NM(122), SITE(171337)), s2_102902}; call(G.pumping_4896, undefined, t259656, uint32_t(2)); });
if (truthy(({ const Value t259658 = ({ const Value t259657 = on13_102911; !truthy(t259657) ? t259657 : Value(!truthy(get(self, NM(878), SITE(171338)))); }); !truthy(t259658) ? t259658 : Value(!truthy(get(self, NM(3973), SITE(171339)))); }))) {
{
(void)({ const Value t259659 = get(self, NM(122), SITE(171340)); set(self, NM(2761), t259659, SITE(171341)); t259659; });
(void)({ const double t259660 = 1.0; set(self, NM(3973), Value(t259660), SITE(171342)); t259660; });
if (!truthy(get(self, NM(2038), SITE(171343)))) {
{
Value l_102912 = ({ Value t259663 = ({ const Value t259662 = get(self, NM(2625), SITE(171346)); Value t259661 = get(t259662, NM(2038), SITE(171344)); if (!truthy(t259661)) { t259661 = Value(object()); set(t259662, NM(2038), t259661, SITE(171345)); } t259661; }); f5860(t259663, TX(2884), TX(950), get(get(self, NM(167), SITE(171347)), NM(115), SITE(171348)), undefined); });
if (truthy(l_102912)) {
(void)({ const Value t259664 = self; ({ const Value t259665[] = {TX(2884), l_102912, Value(0.9)}; invoke(t259664, NM(3938), SITE(171349), t259665, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t259666 = on13_102911; set(self, NM(878), t259666, SITE(171350)); t259666; });
}
}
return undefined;
}
// layout 163618
Value w19457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102969 = c[0]; Value h4_102970 = c[1]; 
if (truthy(({ const Value t259923 = ({ const Value t259922 = get(self, NM(445), SITE(171595)); !truthy(t259922) ? t259922 : Value(equal(get(self, NM(831), SITE(171596)), w_102969)); }); !truthy(t259923) ? t259923 : Value(equal(get(self, NM(3979), SITE(171597)), h4_102970)); }))) {
return undefined;
}
(void)({ const Value t259924 = w_102969; set(self, NM(831), t259924, SITE(171598)); t259924; });
(void)({ const Value t259925 = h4_102970; set(self, NM(3979), t259925, SITE(171599)); t259925; });
(void)({ const Value t259926 = Value(object()); set(self, NM(3972), t259926, SITE(171600)); t259926; });
(void)({ const Value t259927 = global(NM(50), SITE(171601)); ({ const Value t259928[] = {get(self, NM(1343), SITE(171602)), made(SHAPE(534), {w_102969, h4_102970})}; invoke(t259927, NM(427), SITE(171603), t259928, uint32_t(2)); }); });
if (equal(get(get(self, NM(1343), SITE(171604)), NM(108), SITE(171605)), Value(1.0))) {
(void)({ const Value t259929 = global(NM(50), SITE(171606)); ({ const Value t259930[] = {get(self, NM(1343), SITE(171607)), made(SHAPE(79), {Value((num(w_102969) / 2.0)), Value((num(h4_102970) / 2.0))})}; invoke(t259929, NM(427), SITE(171608), t259930, uint32_t(2)); }); });
}
Value i_102971 = get(get(self, NM(554), SITE(171609)), NM(110), SITE(171610)); Value A3_102972 = element(G.ART_1313, i_102971);
if (equal(get(self, NM(419), SITE(171611)), TX(2886))) {
{
(void)({ const Value t259931 = get(self, NM(1583), SITE(171612)); ({ const Value t259932[] = {i_102971, ({ const Value t259933 = get(get(self, NM(554), SITE(171613)), NM(3420), SITE(171614)); truthy(t259933) ? t259933 : Value(object()); }), w_102969, h4_102970}; invoke(t259931, NM(448), SITE(171615), t259932, uint32_t(4)); }); });
(void)({ const Value t259934 = get(self, NM(1583), SITE(171616)); ({ const Value t259935[] = {({ const Value t259937 = self; Value t259936 = get(t259937, NM(350), SITE(171617)); if (!truthy(t259936)) { t259936 = ({ const Value t259940 = ({ const Value t259938 = global(NM(5), SITE(171619)); ({ const Value t259939[] = {TX(18)}; invoke(t259938, NM(39), SITE(171620), t259939, uint32_t(1)); }); }); ({ const Value t259941[] = {TX(19)}; invoke(t259940, NM(41), SITE(171621), t259941, uint32_t(1)); }); }); set(t259937, NM(350), t259936, SITE(171618)); } t259936; }), w_102969, h4_102970}; invoke(t259934, NM(419), SITE(171622), t259935, uint32_t(3)); }); });
Value v_102983 = get(get(self, NM(1583), SITE(171623)), NM(167), SITE(171624));
(void)({ const Value t259942 = made(SHAPE(2667), {get(v_102983, NM(83), SITE(171625)), get(v_102983, NM(8), SITE(171626)), get(v_102983, NM(135), SITE(171627)), w_102969, h4_102970, get(get(self, NM(1583), SITE(171628)), NM(88), SITE(171629)), get(get(self, NM(1583), SITE(171630)), NM(533), SITE(171631)), get(get(self, NM(1583), SITE(171632)), NM(1058), SITE(171633))}); set(self, NM(2205), t259942, SITE(171634)); t259942; });
(void)({ const Value t259944 = ({ Value t259943 = get(self, NM(2205), SITE(171635)); f5301(i_102971, t259943, get(self, NM(1583), SITE(171636))); }); set(self, NM(445), t259944, SITE(171637)); t259944; });
(void)({ Value t259946 = get(self, NM(445), SITE(171639)); ({ const Value t259945 = add(get(A3_102972, NM(532), SITE(171638)), Value(0.4)); set(t259946, NM(3956), t259945, SITE(171640)); t259945; }); });
(void)({ Value t259948 = get(self, NM(2205), SITE(171642)); ({ const double t259947 = (num(get(v_102983, NM(135), SITE(171641))) * 0.1); set(t259948, NM(450), Value(t259947), SITE(171643)); t259947; }); });
return undefined;
}
}
Value R3_102973 = ({ const Value t259950 = ({ Value t259949 = G.PLACE5_5124; element(t259949, get(self, NM(419), SITE(171644))); }); truthy(t259950) ? t259950 : G.shoprudy_exports_4877; }); Value D9_102974 = ({ const Value t259951 = get(R3_102973, NM(3980), SITE(171645)); truthy(t259951) ? t259951 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5211)}); }); double c2_102975 = (num(({ Value t259952 = get(A3_102972, NM(534), SITE(171646)); add(t259952, get(A3_102972, NM(532), SITE(171647))); })) / 2.0); double half5_102976 = Jmax(1.95, (num(lengthOf(A3_102972, SITE(171648))) / 2.0)); Value need3_102977 = ({ Value t259953 = add(Value(((2.0 * half5_102976) + 0.42)), element(D9_102974, 0.0)); add(t259953, element(D9_102974, 1.0)); }); double k_102978 = ({ double t259954 = (num(w_102969) / num(need3_102977)); Jmin(t259954, (num(h4_102970) / num(element(D9_102974, 2.0)))); }); double y_102979 = Jround((num(h4_102970) - ({ double t259955 = (num(get(R3_102973, NM(3981), SITE(171649))) * k_102978); Jmin(t259955, (num(h4_102970) * 0.36)); }))); double wide4_102980 = ((num(w_102969) / k_102978) - num(need3_102977)); double l_102981 = (((c2_102975 - half5_102976) - 0.22) - num(element(D9_102974, 0.0))); double cx_102982 = (((Jmin(0.5, 0.36) * wide4_102980) * k_102978) - (l_102981 * k_102978));
(void)({ const Value t259956 = made(SHAPE(2668), {Value(function(w19458, "X", 1, {Value(cx_102982), Value(k_102978)}, 2)), Value(y_102979), Value(k_102978), w_102969, h4_102970, Value((y_102979 - (0.42 * k_102978))), Value((y_102979 - (0.42 * k_102978))), Value(cx_102982), Value((0.2 * k_102978))}); set(self, NM(2205), t259956, SITE(171650)); t259956; });
(void)({ const Value t259959 = ({ const Value t259957 = R3_102973; ({ const Value t259958[] = {i_102971, Value(wide4_102980), get(self, NM(425), SITE(171651)), get(self, NM(554), SITE(171652))}; invoke(t259957, NM(445), SITE(171653), t259958, uint32_t(4)); }); }); set(self, NM(445), t259959, SITE(171654)); t259959; });
(void)({ const double t259960 = ((-cx_102982) / k_102978); set(get(self, NM(445), SITE(171655)), NM(12), Value(t259960), SITE(171656)); t259960; });
(void)({ Value t259962 = get(self, NM(445), SITE(171657)); ({ const double t259961 = ((num(w_102969) - cx_102982) / k_102978); set(t259962, NM(300), Value(t259961), SITE(171658)); t259961; }); });
(void)({ const Value t259964 = get(self, NM(445), SITE(171661)); Value t259963 = get(t259964, NM(447), SITE(171659)); if (t259963.none()) { t259963 = Value((num(get(get(self, NM(445), SITE(171662)), NM(183), SITE(171663))) - 0.34)); set(t259964, NM(447), t259963, SITE(171660)); } t259963; });
return undefined;
}
// X 163637
Value w19458(const Call& c) { (void)c;   const double cx_102982 = num(c.fn->held_()[0]); const double k_102978 = num(c.fn->held_()[1]);  Value m3_102984 = c[0]; 
return Value((cx_102982 + (num(m3_102984) * k_102978)));
}
// function 163961
Value w19520(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t260626 = get(self, NM(360), SITE(172295)); ({ const Value t260625 = Value(object()); set(t260626, NM(3972), t260625, SITE(172296)); t260625; }); });
return undefined;
}
// function 164010
Value w19532(const Call& c) { (void)c;   const Value room8_103215 = c.fn->held_()[0];  Value b_103216 = c[0]; 
return ({ const Value t260726 = b_103216; ({ const Value t260727[] = {TX(4854), Value(equal(get(get(b_103216, NM(2363), SITE(172401)), NM(419), SITE(172402)), room8_103215))}; invoke(t260726, NM(2357), SITE(172403), t260727, uint32_t(2)); }); });
}
// function 164258
Value w19579(const Call& c) { (void)c;     Value p2_103341 = c[0]; 
(void)({ const Value t261032 = p2_103341; ({ const Value t261033[] = {TX(16798), TX(16799)}; invoke(t261032, NM(217), SITE(172685), t261033, uint32_t(2)); }); });
for (Walk t261034(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261034.next();) { const Value t261035 = listOf(t261034.now()); Value a2_103342 = element(t261035, 0.0); Value b_103343 = element(t261035, 1.0); Value c2_103344 = element(t261035, 2.0); Value d_103345 = element(t261035, 3.0);
(void)({ const Value t261036 = p2_103341; ({ const Value t261037[] = {listed({listed({a2_103342, b_103343}), listed({c2_103344, d_103345})}), TX(16277), Value(0.02)}; invoke(t261036, NM(183), SITE(172686), t261037, uint32_t(3)); }); });
}
(void)({ const Value t261038 = p2_103341; ({ const Value t261039[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261038, NM(112), SITE(172687), t261039, uint32_t(4)); }); });
(void)({ const Value t261040 = p2_103341; ({ const Value t261041[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261040, NM(112), SITE(172688), t261041, uint32_t(4)); }); });
return undefined;
}
// leads 164341
Value w19597(const Call& c) { (void)c;     Value who4_103390 = c[0]; Value G16_103391 = c[1]; Value t_103392 = c[2]; Value dx_103393 = c[3]; 
return made(SHAPE(2687), {who4_103390, add(Value((num(get(get(G16_103391, NM(359), SITE(172744)), NM(7), SITE(172745))) - 0.25)), dx_103393), Value(1.0), TX(61), t_103392, Value(1.0), Value(1.0), Value((num(dx_103393) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103391, NM(56), SITE(172746)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103391, NM(56), SITE(172747)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103391, NM(56), SITE(172748)), TX(1226)) ? 0.12 : 0.6))})});
}
// f3 164605
Value f19625(double a2_103459, double b_103460, double l_103461, double w_103462, Value p2_103456) { 
return ({ const Value t261244 = p2_103456; ({ const Value t261245[] = {Value(a2_103459), Value(b_103460), Value(function(w19626, "", 1, {Value(w_103462), Value(l_103461)}, 2))}; invoke(t261244, NM(431), SITE(172832), t261245, uint32_t(3)); }); });
}
// base 165083
Value w19705(const Call& c) { Globals& G = *now_; (void)c;     Value p_103721 = c[0]; Value b_103722 = c[1]; 
Value R3_103723 = ({ const Value t261842[] = {Value(41.0)}; call(G.rng7_5284, undefined, t261842, uint32_t(1)); });
(void)({ const Value t261843[] = {p_103721, b_103722}; call(G.sky_5295, undefined, t261843, uint32_t(2)); });
(void)({ const Value t261844 = get(p_103721, NM(7), SITE(173238)); invoke(t261844, NM(159), SITE(173239), nullptr, uint32_t(0)); });
(void)({ const Value t261845 = get(p_103721, NM(7), SITE(173240)); ({ const Value t261846[] = {element(b_103722, 0.0), Value(0.0)}; invoke(t261845, NM(166), SITE(173241), t261846, uint32_t(2)); }); });
{ Value a2_103728 = element(b_103722, 0.0);
for (; ({ Value t261848 = a2_103728; less(t261848, add(element(b_103722, 1.0), Value(0.3)), 2); }); (void)(a2_103728 = add(a2_103728, Value(0.3)))) {
(void)({ const Value t261849 = get(p_103721, NM(7), SITE(173242)); ({ const Value t261850[] = {a2_103728, Value(({ double t261852 = ({ double t261851 = (1.9 + (0.5 * std::sin(((num(a2_103728) * 0.31) + 1.0)))); (t261851 + (0.16 * std::sin((num(a2_103728) * 1.3)))); }); (t261852 + (0.05 * num(call(R3_103723, undefined, nullptr, uint32_t(0))))); }))}; invoke(t261849, NM(165), SITE(173243), t261850, uint32_t(2)); }); });
} }
(void)({ const Value t261853 = get(p_103721, NM(7), SITE(173244)); ({ const Value t261854[] = {add(element(b_103722, 1.0), Value(0.3)), Value(0.0)}; invoke(t261853, NM(165), SITE(173245), t261854, uint32_t(2)); }); });
(void)({ const Value t261855 = get(p_103721, NM(7), SITE(173246)); invoke(t261855, NM(164), SITE(173247), nullptr, uint32_t(0)); });
(void)({ const Value t261856 = TX(16895); set(get(p_103721, NM(7), SITE(173248)), NM(25), t261856, SITE(173249)); t261856; });
(void)({ const Value t261857 = get(p_103721, NM(7), SITE(173250)); invoke(t261857, NM(161), SITE(173251), nullptr, uint32_t(0)); });
if (less(element(b_103722, 1.0), Value(9.0), 1)) {
(void)({ const Value t261858[] = {p_103721, Value(9.1), Value(0.0), Value(5.4), R3_103723}; call(G.tree4_5298, undefined, t261858, uint32_t(5)); });
}
if (less(element(b_103722, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t261859[] = {p_103721, Value((-8.2)), Value(0.0), Value(6.0), R3_103723}; call(G.tree4_5298, undefined, t261859, uint32_t(5)); });
}
double A3_103724 = (-6.1); double B12_103725 = 7.3; double E2_103726 = 3.55;
(void)({ const Value t261860[] = {p_103721, Value(A3_103724), Value(G.FLOOR2_5311), Value((B12_103725 - A3_103724)), Value((E2_103726 - G.FLOOR2_5311)), Value(0.22), TX(16896), R3_103723, Value(0.3)}; call(G.planks2_5294, undefined, t261860, uint32_t(9)); });
(void)({ const Value t261861 = p_103721; ({ const Value t261862[] = {Value(A3_103724), Value(G.FLOOR2_5311), Value((B12_103725 - A3_103724)), Value(0.42), TX(16897), Value(0.0)}; invoke(t261861, NM(126), SITE(173252), t261862, uint32_t(6)); }); });
{ double a2_103729 = A3_103724;
for (; (a2_103729 < B12_103725); (void)(a2_103729 = ({ double t261863 = a2_103729; (t261863 + (0.4 + (0.2 * num(call(R3_103723, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t261865 = p_103721; ({ const Value t261866[] = {listed({listed({Value(a2_103729), Value(({ double t261867 = G.FLOOR2_5311; (t261867 + (less(call(R3_103723, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_103729), Value(({ double t261868 = G.FLOOR2_5311; (t261868 + (less(call(R3_103723, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16898), Value(0.016)}; invoke(t261865, NM(183), SITE(173253), t261866, uint32_t(3)); }); });
} }
(void)({ const Value t261869 = p_103721; ({ const Value t261870[] = {listed({listed({Value(A3_103724), Value((G.FLOOR2_5311 + 0.2))}), listed({Value(B12_103725), Value((G.FLOOR2_5311 + 0.2))})}), TX(16899), Value(0.014)}; invoke(t261869, NM(183), SITE(173254), t261870, uint32_t(3)); }); });
(void)({ const Value t261871 = p_103721; ({ const Value t261872[] = {listed({listed({Value((A3_103724 - 0.4)), Value((E2_103726 - 0.12))}), listed({Value((B12_103725 + 0.4)), Value((E2_103726 - 0.12))}), listed({Value((B12_103725 - 0.1)), Value(6.1)}), listed({Value((A3_103724 + 0.1)), Value(6.1)})}), TX(16900)}; invoke(t261871, NM(221), SITE(173255), t261872, uint32_t(2)); }); });
{ double y_103730 = E2_103726; double i_103731 = 0.0;
for (; (y_103730 < 6.05); (void)(y_103730 = (y_103730 + 0.24)), (i_103731 = (i_103731 + 1.0))) {
{
double q2_103732 = (((y_103730 - E2_103726) / 2.6) * 0.45);
(void)({ const Value t261874 = p_103721; ({ const Value t261875[] = {listed({listed({Value(((A3_103724 - 0.4) + q2_103732)), Value(y_103730)}), listed({Value(((B12_103725 + 0.4) - q2_103732)), Value(y_103730)})}), TX(16901), Value(0.02)}; invoke(t261874, NM(183), SITE(173256), t261875, uint32_t(3)); }); });
{ double a2_103733 = (((A3_103724 - 0.3) + q2_103732) + (double(i32(i_103731) & i32(1.0)) * 0.13));
for (; (a2_103733 < ((B12_103725 + 0.3) - q2_103732)); (void)(a2_103733 = (a2_103733 + 0.26))) {
if ((({ double t261877 = a2_103733; (t261877 > (num(element(b_103722, 0.0)) - 0.3)); }) && ({ double t261878 = a2_103733; less(Value(t261878), add(element(b_103722, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t261879 = p_103721; ({ const Value t261880[] = {listed({listed({Value(a2_103733), Value(y_103730)}), listed({Value(a2_103733), Value((y_103730 + 0.22))})}), TX(16902), Value(0.012)}; invoke(t261879, NM(183), SITE(173257), t261880, uint32_t(3)); }); });
if (less(call(R3_103723, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t261881 = p_103721; ({ const Value t261882[] = {Value((a2_103733 + 0.02)), Value((y_103730 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_103723, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16903) : TX(16904)), Value(0.0)}; invoke(t261881, NM(126), SITE(173258), t261882, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t261883 = p_103721; ({ const Value t261884[] = {Value((A3_103724 - 0.45)), Value((E2_103726 - 0.2)), Value(((B12_103725 - A3_103724) + 0.9)), Value(0.1), TX(5411)}; invoke(t261883, NM(126), SITE(173259), t261884, uint32_t(5)); }); });
(void)({ const Value t261885 = p_103721; ({ const Value t261886[] = {listed({listed({Value((B12_103725 + 0.1)), Value((E2_103726 - 0.16))}), listed({Value((B12_103725 + 0.1)), Value(0.3)})}), TX(5411), Value(0.09)}; invoke(t261885, NM(255), SITE(173260), t261886, uint32_t(3)); }); });
if (less(element(b_103722, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t261887 = p_103721; ({ const Value t261888[] = {Value((B12_103725 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16905), Value(1.0), Value(0.06)}; invoke(t261887, NM(126), SITE(173261), t261888, uint32_t(7)); }); });
for (Walk t261889(listed({Value(0.0), Value(0.32), Value(0.56)})); t261889.next();) { Value y_103734 = t261889.now();
(void)({ const Value t261890 = p_103721; ({ const Value t261891[] = {listed({listed({Value((B12_103725 - 0.1)), y_103734}), listed({Value((B12_103725 + 0.65)), y_103734})}), TX(16906), Value(0.03)}; invoke(t261890, NM(183), SITE(173262), t261891, uint32_t(3)); }); });
}
}
}
(void)({ const Value t261892 = p_103721; ({ const Value t261893[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261894 = G.D1_5309; (t261894 - G.D0_5308); })), Value(({ double t261895 = G.DH_5310; (t261895 - G.FLOOR2_5311); })), TX(7178), Value(0.0)}; invoke(t261892, NM(126), SITE(173263), t261893, uint32_t(6)); }); });
(void)({ const Value t261896[] = {p_103721, Value(G.D0_5308), Value(0.3), Value(({ double t261897 = G.D1_5309; (t261897 - G.D0_5308); })), Value((G.DH_5310 - 0.3)), Value(0.19), TX(16907), R3_103723, Value(0.26)}; call(G.planks2_5294, undefined, t261896, uint32_t(9)); });
(void)({ const Value t261898 = p_103721; ({ const Value t261899[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261900 = G.D1_5309; (t261900 - G.D0_5308); })), Value(0.48), ({ const Value t261901 = p_103721; ({ const Value t261902[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5311), listed({Value(0.0), TX(16908)}), listed({Value(1.0), TX(16909)})}; invoke(t261901, NM(236), SITE(173264), t261902, uint32_t(6)); }); }), Value(0.0)}; invoke(t261898, NM(126), SITE(173265), t261899, uint32_t(6)); }); });
{ double i_103735 = 0.0;
for (; (i_103735 < 190.0); (i_103735 = (i_103735 + 1.0))) {
{
Value a2_103736 = ({ const Value t261904[] = {Value(G.D0_5308), Value(G.D1_5309), call(R3_103723, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261904, uint32_t(3)); }); double y_103737 = ({ double t261905 = G.FLOOR2_5311; (t261905 + (num(call(R3_103723, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_103738 = ((num(call(R3_103723, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t261906 = p_103721; ({ const Value t261907[] = {listed({listed({a2_103736, Value(y_103737)}), listed({add(a2_103736, Value((0.13 * std::cos(d_103738)))), Value((y_103737 + (0.03 * std::sin((d_103738 * 5.0)))))})}), ({ Value t261908 = listed({TX(16910), TX(16911), TX(16912)}); element(t261908, double(i32((num(call(R3_103723, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t261906, NM(183), SITE(173266), t261907, uint32_t(3)); }); });
}
} }
(void)({ const Value t261909 = p_103721; ({ const Value t261910[] = {Value(G.D0_5308), Value(1.86), Value(({ double t261911 = G.D1_5309; (t261911 - G.D0_5308); })), Value(0.13), TX(16913)}; invoke(t261909, NM(126), SITE(173267), t261910, uint32_t(5)); }); });
for (Walk t261912(listed({Value((-1.5)), Value(1.2)})); t261912.next();) { Value a2_103739 = t261912.now();
{
(void)({ const Value t261913 = p_103721; ({ const Value t261914[] = {a2_103739, Value(0.3), Value(0.15), Value(2.6), TX(16914)}; invoke(t261913, NM(126), SITE(173268), t261914, uint32_t(5)); }); });
(void)({ const Value t261915 = p_103721; ({ const Value t261916[] = {listed({listed({add(a2_103739, Value(0.15)), Value(1.9)}), listed({add(a2_103739, Value(0.6)), Value(2.6)})}), TX(16914), Value(0.1)}; invoke(t261915, NM(183), SITE(173269), t261916, uint32_t(3)); }); });
}
}
(void)({ const Value t261917 = p_103721; ({ const Value t261918[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16915)}; invoke(t261917, NM(126), SITE(173270), t261918, uint32_t(5)); }); });
if (truthy(G.tins_1540)) { (void)({ const Value t261919 = p_103721; ({ const Value t261920[] = {Value((-2.4)), Value(2.04), Value(function(w19706, "", 1, {}, 2))}; invoke(t261919, NM(431), SITE(173271), t261920, uint32_t(3)); }); });
 }
(void)({ const Value t261921 = p_103721; ({ const Value t261922[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16916), Value(0.035)}; invoke(t261921, NM(183), SITE(173272), t261922, uint32_t(3)); }); });
for (Walk t261923(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t261923.next();) { Value d_103741 = t261923.now();
(void)({ const Value t261924 = p_103721; ({ const Value t261925[] = {listed({listed({Value(((-0.72) + (num(d_103741) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_103741), Value(0.98)})}), TX(6999), Value(0.014)}; invoke(t261924, NM(183), SITE(173273), t261925, uint32_t(3)); }); });
}
(void)({ const Value t261926 = p_103721; ({ const Value t261927[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6999), Value(0.022)}; invoke(t261926, NM(183), SITE(173274), t261927, uint32_t(3)); }); });
(void)({ const Value t261928 = p_103721; ({ const Value t261929[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(16917), Value(0.06)}; invoke(t261928, NM(175), SITE(173275), t261929, uint32_t(7)); }); });
(void)({ const Value t261930 = p_103721; ({ const Value t261931[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5278, TX(7178), Value(0.03)}; invoke(t261930, NM(175), SITE(173276), t261931, uint32_t(7)); }); });
(void)({ const Value t261932 = p_103721; ({ const Value t261933[] = {Value(2.35), Value(2.22), Value(function(w19707, "", 1, {}, 2))}; invoke(t261932, NM(431), SITE(173277), t261933, uint32_t(3)); }); });

(void)f19708(2.72, 0.2, p_103721, R3_103723);
(void)f19708(2.82, 0.66, p_103721, R3_103723);
(void)f19708(1.95, 0.22, p_103721, R3_103723);
(void)({ const Value t261934 = p_103721; ({ const Value t261935[] = {Value((G.D0_5308 - 3.3)), Value((G.DH_5310 + 0.1)), Value((({ double t261936 = G.D1_5309; (t261936 - G.D0_5308); }) + 6.6)), Value(0.09), TX(6393)}; invoke(t261934, NM(126), SITE(173278), t261935, uint32_t(5)); }); });
for (Walk t261937(listed({listed({Value((G.D0_5308 - 3.25)), Value(3.15)}), listed({Value((G.D1_5309 + 0.1)), Value(3.15)})})); t261937.next();) { const Value t261938 = listOf(t261937.now()); Value a2_103749 = element(t261938, 0.0); Value w_103750 = element(t261938, 1.0);
{
(void)({ const Value t261939[] = {p_103721, a2_103749, Value((G.FLOOR2_5311 + 0.08)), w_103750, Value((G.DH_5310 - 0.02)), Value(0.24), TX(16918), R3_103723, Value(0.25)}; call(G.planks2_5294, undefined, t261939, uint32_t(9)); });
for (Walk t261940(listed({listed({Value(0.06), Value(0.16), Value((num(w_103750) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_103750) - 0.06)), Value(2.76)})})); t261940.next();) { const Value t261941 = listOf(t261940.now()); Value c2_103751 = element(t261941, 0.0); Value d_103752 = element(t261941, 1.0); Value e_103753 = element(t261941, 2.0); Value f3_103754 = element(t261941, 3.0);
(void)({ const Value t261942 = p_103721; ({ const Value t261943[] = {listed({listed({add(a2_103749, c2_103751), d_103752}), listed({add(a2_103749, e_103753), f3_103754})}), TX(16919), Value(0.11)}; invoke(t261942, NM(183), SITE(173279), t261943, uint32_t(3)); }); });
}
for (Walk t261944(listed({Value(0.02), Value(1.46), Value(2.78)})); t261944.next();) { Value y_103755 = t261944.now();
(void)({ const Value t261945 = p_103721; ({ const Value t261946[] = {a2_103749, Value((num(y_103755) - 0.05)), w_103750, Value(0.13), TX(16919), TX(16920), Value(0.0), Value(0.01)}; invoke(t261945, NM(126), SITE(173280), t261946, uint32_t(8)); }); });
}
for (Walk t261947(listed({Value(0.5), Value((num(w_103750) - 0.5))})); t261947.next();) { Value q2_103756 = t261947.now();
{
(void)({ const Value t261948 = p_103721; ({ const Value t261949[] = {Value((num(add(a2_103749, q2_103756)) - 0.03)), Value((G.DH_5310 - 0.08)), Value(0.06), Value(0.24), TX(3981)}; invoke(t261948, NM(126), SITE(173281), t261949, uint32_t(5)); }); });
(void)({ const Value t261950 = p_103721; ({ const Value t261951[] = {add(a2_103749, q2_103756), Value((G.DH_5310 + 0.16)), Value(0.07), TX(1636)}; invoke(t261950, NM(112), SITE(173282), t261951, uint32_t(4)); }); });
}
}
}
}
for (Walk t261952(listed({Value((G.D0_5308 - 0.1)), Value((G.D1_5309 - 0.04))})); t261952.next();) { Value a2_103757 = t261952.now();
(void)({ const Value t261953 = p_103721; ({ const Value t261954[] = {a2_103757, Value(G.FLOOR2_5311), Value(0.14), Value((G.DH_5310 + 0.16)), TX(16921)}; invoke(t261953, NM(126), SITE(173283), t261954, uint32_t(5)); }); });
}
(void)({ const Value t261955 = p_103721; ({ const Value t261956[] = {Value((G.D0_5308 - 0.1)), Value((G.DH_5310 - 0.02)), Value((({ double t261957 = G.D1_5309; (t261957 - G.D0_5308); }) + 0.2)), Value(0.14), TX(16921)}; invoke(t261955, NM(126), SITE(173284), t261956, uint32_t(5)); }); });
(void)({ const Value t261958[] = {p_103721, b_103722, Value(G.FLOOR2_5311), TX(16922), TX(16923), R3_103723, Value(20.0)}; call(G.wet6_5296, undefined, t261958, uint32_t(7)); });
for (Walk t261959(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t261959.next();) { Value y_103758 = t261959.now();
(void)({ const Value t261960 = p_103721; ({ const Value t261961[] = {({ const Value t261962 = global(NM(154), SITE(173285)); ({ const Value t261963[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w19709, "", 2, {b_103722, y_103758}, 2))}; invoke(t261962, NM(100), SITE(173286), t261963, uint32_t(2)); }); }), TX(16924), Value(0.1)}; invoke(t261960, NM(183), SITE(173287), t261961, uint32_t(3)); }); });
}
(void)({ const Value t261964[] = {p_103721, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5297, undefined, t261964, uint32_t(2)); });
if (less(element(b_103722, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t261965 = p_103721; ({ const Value t261966[] = {Value(8.75), Value((-0.35)), Value(function(w19710, "", 1, {}, 2))}; invoke(t261965, NM(431), SITE(173288), t261966, uint32_t(3)); }); });
}
}
if (less(element(b_103722, 0.0), Value((-7.0)), 0)) {
{
for (Walk t261967(listed({Value(0.35), Value(0.75), Value(1.1)})); t261967.next();) { Value y_103762 = t261967.now();
(void)({ const Value t261968 = p_103721; ({ const Value t261969[] = {Value((-10.6)), y_103762, Value(4.1), Value(0.08), TX(16925)}; invoke(t261968, NM(126), SITE(173289), t261969, uint32_t(5)); }); });
}
for (Walk t261970(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t261970.next();) { Value a2_103763 = t261970.now();
(void)({ const Value t261971 = p_103721; ({ const Value t261972[] = {a2_103763, Value((-0.2)), Value(0.12), Value(1.5), TX(16925)}; invoke(t261971, NM(126), SITE(173290), t261972, uint32_t(5)); }); });
}
}
}
return undefined;
}
// place7 165258
Value w19724(const Call& c) { (void)c;     Value d_103836 = c[0]; 
Box* a2_103837 = box(Value(0.0));
return ({ const Value t262112 = ({ const Value t262110 = get(d_103836, NM(1729), SITE(173360)); ({ const Value t262111[] = {Value(0.0), Value(5.0)}; invoke(t262110, NM(211), SITE(173361), t262111, uint32_t(2)); }); }); ({ const Value t262113[] = {Value(function(w19725, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103837), 0)}, 2))}; invoke(t262112, NM(16), SITE(173362), t262113, uint32_t(1)); }); });
}
// turning 165884
Value w19807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104099 = get(self, NM(122), SITE(174064));
return ({ const bool t263047 = (equal(get(self, NM(101), SITE(174065)), TX(3014)) && !truthy(get(self, NM(336), SITE(174066)))); !t263047 ? Value(t263047) : ({ const Value t263046 = ({ const Value t263044 = G.TRY2_5306; ({ const Value t263045[] = {Value(function(w19808, "", 1, {t_104099}, 2))}; invoke(t263044, NM(55), SITE(174067), t263045, uint32_t(1)); }); }); truthy(t263046) ? t263046 : Value(less(t_104099, Value(G.START4_5307), 3)); }); });
}
// function 166386
Value w19852(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104425 = c.fn->held_()[0];  Value p2_104427 = c[0]; 
return ({ const Value t263857[] = {p2_104427, made(SHAPE(2717), {Value(less(e_104425, Value(0.008), 0)), (less(e_104425, Value(0.008), 0) ? TX(17118) : TX(16854))})}; call(G.tractor_5299, undefined, t263857, uint32_t(2)); });
}
// function 166445
Value w19867(const Call& c) { (void)c;   const double w_104452 = num(c.fn->held_()[0]); const double h4_104453 = num(c.fn->held_()[1]); const Value col_104477 = c.fn->held_()[2]; const Value line8_104478 = c.fn->held_()[3];  Value p2_104480 = c[0]; 
(void)({ const Value t263979 = p2_104480; ({ const Value t263980[] = {listed({listed({Value(((-w_104452) / 2.0)), Value((((-h4_104453) / 2.0) + 0.003))}), listed({Value((((-w_104452) / 2.0) + 0.004)), Value(((-h4_104453) / 2.0))}), listed({Value(((w_104452 / 2.0) - 0.003)), Value(((-h4_104453) / 2.0))}), listed({Value((w_104452 / 2.0)), Value((((-h4_104453) / 2.0) + 0.004))}), listed({Value((w_104452 / 2.0)), Value((h4_104453 / 2.0))}), listed({Value(((-w_104452) / 2.0)), Value((h4_104453 / 2.0))})}), col_104477, line8_104478, Value(0.001)}; invoke(t263979, NM(221), SITE(174886), t263980, uint32_t(4)); }); });
return undefined;
}
// sheets 166712
Value w19912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104601 = c[0]; Value low9_104602 = c[1]; 
double d_104603 = Jmin(2.0, num(({ const Value t264217 = get(self, NM(2591), SITE(175059)); truthy(t264217) ? t264217 : Value(1.0); }))); Value w_104604 = get(self, NM(4), SITE(175060)); double h4_104605 = Jround((num(w_104604) * num(high4_104601)));
(void)({ Value t264219 = get(self, NM(128), SITE(175061)); ({ const double t264218 = Jround((num(w_104604) * d_104603)); set(t264219, NM(27), Value(t264218), SITE(175062)); t264218; }); });
(void)({ const double t264220 = Jround((h4_104605 * d_104603)); set(get(self, NM(128), SITE(175063)), NM(40), Value(t264220), SITE(175064)); t264220; });
(void)({ const double t264221 = (num(w_104604) * d_104603); set(self, NM(135), Value(t264221), SITE(175065)); t264221; });
(void)({ const double t264223 = ({ Value t264222 = get(get(self, NM(128), SITE(175066)), NM(40), SITE(175067)); (num(t264222) - (num(low9_104602) * num(get(self, NM(135), SITE(175068))))); }); set(self, NM(224), Value(t264223), SITE(175069)); t264223; });
(void)({ const Value t264224 = f19913(w_104604, d_104603, h4_104605); set(self, NM(88), t264224, SITE(175070)); t264224; });
(void)({ const Value t264225 = f19913(w_104604, d_104603, h4_104605); set(self, NM(271), t264225, SITE(175071)); t264225; });
return listed({get(self, NM(88), SITE(175072)), get(self, NM(271), SITE(175073)), Value(d_104603)});
}
// calendar 167133
Value w19965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104789 = c[0]; 
const Value t264805 = listOf(G.CAL_5394); Value a2_104790 = element(t264805, 0.0); Value y_104791 = element(t264805, 1.0); Value w_104792 = element(t264805, 2.0); Value raced2_104793 = ({ const Value t264806[] = {get(get(self, NM(217), SITE(175499)), NM(2275), SITE(175500))}; construct(global(NM(454), SITE(175501)), t264806, uint32_t(1)); });
(void)({ const Value t264807 = p_104789; ({ const Value t264808[] = {add(a2_104790, Value(0.005)), Value((num(y_104791) - 0.006)), w_104792, Value((1.42 * num(w_104792))), TX(17088), Value(0.0)}; invoke(t264807, NM(126), SITE(175502), t264808, uint32_t(6)); }); });
(void)({ const Value t264809 = p_104789; ({ const Value t264810[] = {a2_104790, y_104791, Value(function(w19966, "", 1, {raced2_104793, self}, 2)), Value(0.0), w_104792}; invoke(t264809, NM(431), SITE(175503), t264810, uint32_t(5)); }); });
{ double n3_104800 = 0.0;
for (; ({ double t264813 = n3_104800; (t264813 < ({ double t264812 = G.WEEKS2_5398; (t264812 - G.LEFT3_5399); })); }); (n3_104800 = (n3_104800 + 1.0))) {
(void)({ const Value t264814 = self; ({ const Value t264815[] = {p_104789, Value(n3_104800), Value(1.0)}; invoke(t264814, NM(467), SITE(175504), t264815, uint32_t(3)); }); });
} }
return undefined;
}
// function 167295
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const double n3_104944 = num(c.fn->held_()[0]);  Value p2_104945 = c[0]; 
{ double i_104946 = 0.0;
for (; (i_104946 < n3_104944); (i_104946 = (i_104946 + 1.0))) {
{
double e_104947 = ({ double t265099 = ((i_104946 - ((n3_104944 - 1.0) / 2.0)) * ((n3_104944 > 5.0) ? 0.085 : 0.12)); (t265099 + ((num(({ const Value t265098[] = {Value(61.0), Value(i_104946)}; call(G.hash_224, undefined, t265098, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_104948 = ({ Value t265101 = G.BAND3_5403; element(t265101, ({ double t265100 = i_104946; Jmod(t265100, num(lengthOf(G.BAND3_5403, SITE(175653)))); })); }); double l_104949 = (0.088 + (0.014 * num(({ const Value t265102[] = {Value(62.0), Value(i_104946)}; call(G.hash_224, undefined, t265102, uint32_t(2)); }))));
(void)({ const Value t265103 = p2_104945; ({ const Value t265104[] = {Value(0.0), Value(0.0), Value(function(w19990, "", 1, {Value(l_104949), c2_104948}, 2)), Value(e_104947)}; invoke(t265103, NM(431), SITE(175654), t265104, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 168220
Value w20128(const Call& c) { (void)c;     Value p2_105416 = c[0]; 
(void)({ const Value t266255 = p2_105416; ({ const Value t266256[] = {TX(17401), TX(7017), Value(0.0)}; invoke(t266255, NM(217), SITE(176169), t266256, uint32_t(3)); }); });
{ double i_105417 = 0.0;
for (; (i_105417 < 7.0); (i_105417 = (i_105417 + 1.0))) {
(void)({ const Value t266258 = p2_105416; ({ const Value t266259[] = {listed({listed({Value(((-0.13) + (i_105417 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105417 * 0.043))), Value(0.028)})}), TX(17400), Value(0.009)}; invoke(t266258, NM(183), SITE(176170), t266259, uint32_t(3)); }); });
} }
return undefined;
}
// function 168262
Value w20135(const Call& c) { (void)c;     Value p2_105434 = c[0]; 
(void)({ const Value t266311 = p2_105434; ({ const Value t266312[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(829), {Value(1.0), Value(1.0)})}; invoke(t266311, NM(930), SITE(176190), t266312, uint32_t(5)); }); });
(void)({ const Value t266313 = p2_105434; ({ const Value t266314[] = {TX(17415), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266313, NM(122), SITE(176191), t266314, uint32_t(5)); }); });
return undefined;
}
// patch4 168983
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p_105693 = c[0]; Value a2_105694 = c[1]; Value b_105695 = c[2]; Value r_105696 = c[3]; Value c2_105697 = c[4]; Value old3_105698 = c[5]; 
(void)({ const Value t267056 = p_105693; ({ const Value t267057[] = {a2_105694, b_105695, r_105696, (truthy(old3_105698) ? TX(17533) : TX(7196)), (truthy(old3_105698) ? TX(17534) : G.INK3_1489), Value(0.003)}; invoke(t267056, NM(112), SITE(176564), t267057, uint32_t(6)); }); });
(void)({ const Value t267058 = p_105693; ({ const Value t267059[] = {a2_105694, b_105695, Value((num(r_105696) * 0.74)), c2_105697, Value(0.0)}; invoke(t267058, NM(112), SITE(176565), t267059, uint32_t(5)); }); });
(void)({ const Value t267060 = p_105693; ({ const Value t267061[] = {Value((num(a2_105694) - (num(r_105696) * 0.3))), Value((num(b_105695) - (num(r_105696) * 0.42))), Value((num(r_105696) * 0.2)), Value((num(r_105696) * 0.86)), (truthy(old3_105698) ? TX(17535) : TX(17536)), Value(0.0)}; invoke(t267060, NM(126), SITE(176566), t267061, uint32_t(6)); }); });
(void)({ const Value t267062 = p_105693; ({ const Value t267063[] = {Value((num(a2_105694) - (num(r_105696) * 0.06))), add(b_105695, Value((num(r_105696) * 0.16))), Value((num(r_105696) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105698) ? TX(17535) : TX(17536)), Value((num(r_105696) * 0.17))}; invoke(t267062, NM(175), SITE(176567), t267063, uint32_t(7)); }); });
if (truthy(old3_105698)) {
{
(void)({ const Value t267064 = p_105693; ({ const Value t267065[] = {listed({listed({Value((num(a2_105694) - (num(r_105696) * 0.6))), Value((num(b_105695) - (num(r_105696) * 0.3)))}), listed({add(a2_105694, Value((num(r_105696) * 0.1))), Value((num(b_105695) - (num(r_105696) * 0.62)))})}), TX(17537), Value(0.004)}; invoke(t267064, NM(183), SITE(176568), t267065, uint32_t(3)); }); });
(void)({ const Value t267066 = p_105693; ({ const Value t267067[] = {listed({listed({add(a2_105694, Value((num(r_105696) * 0.3))), add(b_105695, Value((num(r_105696) * 0.55)))}), listed({add(a2_105694, Value((num(r_105696) * 0.6))), add(b_105695, Value((num(r_105696) * 0.2)))})}), TX(17538), Value(0.004)}; invoke(t267066, NM(183), SITE(176569), t267067, uint32_t(3)); }); });
}
}
return undefined;
}
// chalkout 169669
Value w20344(const Call& c) { (void)c;      
return made(SHAPE(2773), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17693), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20345, "back", 3, {}, 2)), Value(function(w20346, "live", 3, {}, 2))});
}
// tower 169676
Value w20348(const Call& c) { (void)c;      
return made(SHAPE(2787), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20349, "back", 3, {}, 2)), Value(function(w20350, "live", 3, {}, 2)), Value(function(w20351, "over", 1, {}, 2))});
}
// ramp 169870
Value w20378(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4726), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20379, "back", 3, {}, 2)), Value(function(w20380, "live", 3, {}, 2)), Value(function(w20381, "over", 1, {}, 2))});
}
// function 170467
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value p_106427 = c[0]; Value w_106428 = c[1]; Value h4_106429 = c[2]; 
(void)({ const Value t269040[] = {p_106427, w_106428, h4_106429, made(SHAPE(2831), {Value(0.42), listed({TX(17862), TX(17863)}), listed({TX(17864), TX(17865)}), TX(17866), TX(17867)})}; call(G.FAR13_5514, undefined, t269040, uint32_t(4)); });
return undefined;
}
// function 170477
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value p_106435 = c[0]; Value w_106436 = c[1]; Value h4_106437 = c[2]; 
(void)({ const Value t269053[] = {p_106435, w_106436, h4_106437, made(SHAPE(2832), {Value(0.5), Value(0.17), listed({TX(17868), TX(17869)}), listed({TX(17870), TX(17871)}), TX(17872), TX(17873), TX(17874)})}; call(G.FAR13_5514, undefined, t269053, uint32_t(4)); });
{ double i_106438 = 0.0;
for (; (i_106438 < 5.0); (i_106438 = (i_106438 + 1.0))) {
(void)({ const Value t269055 = p_106435; ({ const Value t269056[] = {Value((0.1 + (0.17 * i_106438))), Value(((num(h4_106437) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17875), Value(0.0)}; invoke(t269055, NM(126), SITE(177461), t269056, uint32_t(6)); }); });
} }
return undefined;
}
// live 170480
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value p_106439 = c[0]; Value t_106440 = c[1]; Value q3_106441 = c[2]; 
double y_106442 = (num(get(q3_106441, NM(200), SITE(177462))) / 2.0); Value no_106443 = (equal(get(q3_106441, NM(919), SITE(177463)), TX(3231)) ? ({ const Value t269057[] = {({ const Value t269058[] = {q3_106441, t_106440}; call(G.now3_5512, undefined, t269058, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269057, uint32_t(3)); }) : Value(0.0)); Value yes_106444 = (equal(get(q3_106441, NM(919), SITE(177464)), TX(14867)) ? ({ const Value t269059[] = {({ const Value t269060[] = {q3_106441, t_106440}; call(G.now3_5512, undefined, t269060, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269059, uint32_t(3)); }) : Value(0.0)); double d_106445 = (0.012 * num(({ const Value t269061[] = {Value((num(t_106440) * 0.9))}; call(G.sin11_5466, undefined, t269061, uint32_t(1)); }))); double x_106446 = (0.3 - (0.05 * num(no_106443))); double e_106447 = (0.56 + (0.06 * num(yes_106444)));
(void)({ const Value t269062 = p_106439; ({ const Value t269063[] = {listed({listed({Value((x_106446 + 0.07)), Value((y_106442 - 0.055))}), listed({Value(e_106447), Value(((y_106442 - 0.05) + d_106445))}), listed({Value(e_106447), Value(((y_106442 - 0.025) + d_106445))}), listed({Value((x_106446 + 0.07)), Value((y_106442 - 0.03))})}), TX(17668), G.INK21_5463, Value(0.002)}; invoke(t269062, NM(221), SITE(177465), t269063, uint32_t(4)); }); });
{ double i_106448 = 1.0;
for (; (i_106448 < 12.0); (i_106448 = (i_106448 + 1.0))) {
(void)({ const Value t269065 = p_106439; ({ const Value t269066[] = {listed({listed({({ const Value t269067[] = {Value((x_106446 + 0.08)), Value(e_106447), Value((i_106448 / 12.0))}; call(G.mix39_5465, undefined, t269067, uint32_t(3)); }), Value((y_106442 - 0.03))}), listed({({ const Value t269068[] = {Value((x_106446 + 0.08)), Value(e_106447), Value((i_106448 / 12.0))}; call(G.mix39_5465, undefined, t269068, uint32_t(3)); }), Value(((y_106442 - 0.036) - (truthy(Jmod(i_106448, 2.0)) ? 0.0 : 0.006)))})}), TX(5340), Value(0.0014)}; invoke(t269065, NM(183), SITE(177466), t269066, uint32_t(3)); }); });
} }
(void)({ const Value t269069 = p_106439; ({ const Value t269070[] = {Value((e_106447 - 0.004)), Value(((y_106442 - 0.062) + d_106445)), Value(0.008), Value(0.042), TX(1661), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269069, NM(126), SITE(177467), t269070, uint32_t(8)); }); });
(void)({ double t269071 = (0.13 - (0.05 * num(no_106443))); f5991(p_106439, TX(4680), Value(t269071), Value((y_106442 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5515, NM(2001), SITE(177468))); });
(void)({ const Value t269072 = p_106439; ({ const Value t269073[] = {Value(x_106446), Value(y_106442), Value(0.092), TX(17876), G.INK21_5463, Value(0.003)}; invoke(t269072, NM(112), SITE(177469), t269073, uint32_t(6)); }); });
(void)({ const Value t269074 = p_106439; ({ const Value t269075[] = {Value(x_106446), Value(y_106442), Value(0.07), TX(17877), TX(17878), Value(0.002)}; invoke(t269074, NM(112), SITE(177470), t269075, uint32_t(6)); }); });
(void)({ const Value t269076 = p_106439; ({ const Value t269077[] = {Value(x_106446), Value(y_106442), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269076, NM(112), SITE(177471), t269077, uint32_t(6)); }); });
(void)({ const Value t269078 = p_106439; ({ const Value t269079[] = {listed({listed({Value(x_106446), Value(y_106442)}), listed({Value((x_106446 + (0.05 * num(({ const Value t269080[] = {Value((num(t_106440) * 0.2))}; call(G.cos10_5467, undefined, t269080, uint32_t(1)); }))))), Value((y_106442 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269078, NM(255), SITE(177472), t269079, uint32_t(3)); }); });
(void)({ const Value t269081 = p_106439; ({ const Value t269082[] = {TX(17879), Value(x_106446), Value((y_106442 - 0.05)), Value(0.03), TX(17588)}; invoke(t269081, NM(122), SITE(177473), t269082, uint32_t(5)); }); });
(void)({ Value t269085 = (truthy(yes_106444) ? TX(4712) : TX(205)); double t269086 = ({ double t269083 = (0.77 + (0.1 * num(no_106443))); (t269083 - (0.03 * num(yes_106444))); }); double t269087 = (((y_106442 - 0.05) + d_106445) - (0.04 * num(no_106443))); double t269088 = ((-0.05) + (0.1 * num(no_106443))); f5991(p_106439, t269085, Value(t269086), Value(t269087), Value(t269088), 1.05, ({ Obj* t269084 = object(2); copyInto(t269084, get(G.CUFF_5515, NM(2058), SITE(177474))); t269084->put(NM(114), Value((-1.0))); Value{t269084}; })); });
return undefined;
}
// function 170772
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p_106640 = c[0]; Value w_106641 = c[1]; Value h4_106642 = c[2]; 
(void)({ const Value t269574[] = {p_106640, w_106641, h4_106642, TX(5235)}; call(G.speck2_5517, undefined, t269574, uint32_t(4)); });
(void)({ const Value t269575 = p_106640; ({ const Value t269576[] = {Value((-0.1)), Value((num(h4_106642) * 0.7)), add(w_106641, Value(0.2)), Value((num(h4_106642) * 0.1)), TX(17962), Value(0.0)}; invoke(t269575, NM(126), SITE(177696), t269576, uint32_t(6)); }); });
return undefined;
}
// function 171342
Value w20661(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_106990 = c.fn->held_()[0]; const Value t_106992 = c.fn->held_()[1];  Value p2_106996 = c[0]; 
if (truthy(get(E2_106990, NM(3109), SITE(178214)))) {
(void)({ Arr* t270445 = array(3); t270445->push(p2_106996); spread(t270445, get(E2_106990, NM(3109), SITE(178215))); t270445->push(t_106992); const Value t270445r = call(G.pennant_5480, undefined, t270445->a, uint32_t(t270445->n)); keep(t270445); t270445r; });
}
(void)({ const Value t270446 = E2_106990; ({ const Value t270447[] = {p2_106996, t_106992, self}; invoke(t270446, NM(790), SITE(178216), t270447, uint32_t(3)); }); });
if (truthy(({ const Value t270448 = get(E2_106990, NM(2283), SITE(178217)); !truthy(t270448) ? t270448 : Value(!truthy(get(self, NM(1728), SITE(178218)))); }))) {
{
(void)({ const Value t270449[] = {p2_106996, t_106992, element(get(E2_106990, NM(2283), SITE(178219)), 0.0), element(get(E2_106990, NM(2283), SITE(178220)), 1.0), ({ const Value t270450 = element(get(E2_106990, NM(2283), SITE(178221)), 2.0); truthy(t270450) ? t270450 : Value(0.22); }), ({ const Value t270451 = element(get(E2_106990, NM(2283), SITE(178222)), 3.0); truthy(t270451) ? t270451 : Value(1.7); })}; call(G.moth_5460, undefined, t270449, uint32_t(6)); });
}
}
return undefined;
}
// count 171559
Value w20687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107052 = c[0]; 
Value l_107053 = ({ const Value t270752 = get(self, NM(3526), SITE(178558)); ({ const Value t270753[] = {get(self, NM(49), SITE(178559)), k_107052}; invoke(t270752, NM(1328), SITE(178560), t270753, uint32_t(2)); }); });
(void)({ const bool t270754 = true; set(self, NM(2341), Value(t270754), SITE(178561)); t270754; });
(void)({ const bool t270755 = true; set(get(self, NM(7), SITE(178562)), NM(952), Value(t270755), SITE(178563)); t270755; });
(void)({ const Value t270756 = get(self, NM(246), SITE(178564)); ({ Arr* t270757 = array(1); spread(t270757, l_107053); const Value t270757r = invoke(t270756, NM(2), SITE(178565), t270757->a, uint32_t(t270757->n)); keep(t270757); t270757r; }); });
(void)({ const Value t270758 = l_107053; set(self, NM(1614), t270758, SITE(178566)); t270758; });
(void)({ const Value t270759 = get(self, NM(179), SITE(178567)); set(self, NM(53), t270759, SITE(178568)); t270759; });
for (Walk t270760(({ const Value t270761 = self; ({ const Value t270762[] = {made(SHAPE(2865), {Value(array())}), get(self, NM(179), SITE(178569)), l_107053, get(self, NM(179), SITE(178570))}; invoke(t270761, NM(909), SITE(178571), t270762, uint32_t(4)); }); })); t270760.next();) { Value q2_107054 = t270760.now();
(void)({ const Value t270763 = get(get(self, NM(1393), SITE(178572)), NM(1035), SITE(178573)); ({ const Value t270764[] = {q2_107054}; invoke(t270763, NM(232), SITE(178574), t270764, uint32_t(1)); }); });
}
(void)({ const Value t270765 = get(self, NM(3526), SITE(178575)); ({ const Value t270766[] = {get(self, NM(49), SITE(178576)), k_107052}; invoke(t270765, NM(860), SITE(178577), t270766, uint32_t(2)); }); });
return undefined;
}
// track2 172501
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value i_107515 = c[0]; 
Value c2_107516 = element(G.cars5_5557, i_107515); Value d_107517 = ({ Value t272541 = get(c2_107516, NM(1337), SITE(180408)); element(t272541, get(G.S36_5579, NM(1337), SITE(180409))); });
Value finish2_107518 = ({ const Value t272547 = ({ Value t272543; t272543 = ({ const Value t272545 = ({ const Value t272544 = get(G.S36_5579, NM(1783), SITE(180410)); if (t272544.none()) goto L272542; get(t272544, NM(336), SITE(180411)); }); if (t272545.none()) goto L272542; get(t272545, NM(1703), SITE(180412)); }); L272542: t272543; }); !t272547.none() ? t272547 : get(({ Value t272546 = G.DIST2_24; element(t272546, get(G.S36_5579, NM(1337), SITE(180413))); }), NM(235), SITE(180414)); });
return made(SHAPE(2892), {finish2_107518, Value((num(({ double t272567 = ({ double t272565 = ({ Value t272562 = ({ const Value t272548 = global(NM(14), SITE(180415)); ({ Arr* t272549 = array(2); t272549->push(get(d_107517, NM(1862), SITE(180416))); spread(t272549, (truthy(({ const Value t272556 = ({ Value t272553; t272553 = ({ const Value t272555 = ({ const Value t272554 = get(G.S36_5579, NM(1783), SITE(180425)); if (t272554.none()) goto L272552; get(t272554, NM(336), SITE(180426)); }); if (t272555.none()) goto L272552; get(t272555, NM(1982), SITE(180427)); }); L272552: t272553; }); !truthy(t272556) ? t272556 : get(get(G.S36_5579, NM(1783), SITE(180428)), NM(930), SITE(180429)); })) ? ({ const Value t272550 = listed({get(get(get(G.S36_5579, NM(1783), SITE(180417)), NM(930), SITE(180418)), NM(110), SITE(180419)), get(get(get(get(G.S36_5579, NM(1783), SITE(180420)), NM(336), SITE(180421)), NM(1982), SITE(180422)), NM(110), SITE(180423))}); ({ const Value t272551[] = {Value(function(w20925, "", 1, {}, 2))}; invoke(t272550, NM(16), SITE(180424), t272551, uint32_t(1)); }); }) : Value(array()))); const Value t272549r = invoke(t272548, NM(288), SITE(180430), t272549->a, uint32_t(t272549->n)); keep(t272549); t272549r; }); }); (num(t272562) * num(({ const Value t272561 = ({ const bool t272560 = equal(get(G.S36_5579, NM(1019), SITE(180431)), TX(38)); !t272560 ? Value(t272560) : ({ Value t272558; t272558 = get(({ const Value t272559 = G.place8_5582; if (t272559.none()) goto L272557; get(t272559, NM(364), SITE(180432)); }), NM(419), SITE(180433)); L272557: t272558; }); }); truthy(t272561) ? t272561 : Value(1.0); }))); }); (t272565 * num(({ const Value t272564 = ({ const bool t272563 = equal(get(G.S36_5579, NM(1019), SITE(180434)), TX(38)); !t272563 ? Value(t272563) : get(G.S36_5579, NM(419), SITE(180435)); }); truthy(t272564) ? t272564 : Value(1.0); }))); }); add(Value(t272567), get(({ Value t272566 = G.DIST2_24; element(t272566, get(G.S36_5579, NM(1337), SITE(180436))); }), NM(235), SITE(180437))); })) - num(finish2_107518))), get(d_107517, NM(1860), SITE(180438)), get(d_107517, NM(1861), SITE(180439)), get(d_107517, NM(1318), SITE(180440)), get(c2_107516, NM(2391), SITE(180441)), get(c2_107516, NM(4046), SITE(180442)), get(c2_107516, NM(2401), SITE(180443))});
}
// aDown 173679
Value w21040(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5714 = (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5579, NM(1019), SITE(181235)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5714 == 4.0)) {
(void)({ const Value t273386[] = {Value(!less(get(get(G.host3_5560, NM(939), SITE(181236)), NM(1394), SITE(181237)), Value(0.0), 1))}; call(G.power_5713, undefined, t273386, uint32_t(1)); });
}
if ((G.holdA_5714 == 1.0)) {
{
if ((equal(get(get(G.host3_5560, NM(939), SITE(181238)), NM(35), SITE(181239)), Value(0.0)) && less(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273387 = G.host3_5560; ({ const Value t273388[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273387, NM(2317), SITE(181240), t273388, uint32_t(2)); }); });
}
(void)({ const Value t273389 = G.host3_5560; ({ const Value t273390[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273389, NM(2317), SITE(181241), t273390, uint32_t(2)); }); });
(void)({ const Value t273391 = G.pa_5561; ({ const Value t273392[] = {Value(0.0), Value(0.8), TX(13989)}; invoke(t273391, NM(967), SITE(181242), t273392, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273394 = (G.holdA_5714 == 3.0); !t273394 ? Value(t273394) : ({ const Value t273393[] = {get(G.host3_5560, NM(939), SITE(181243))}; call(G.isHand_5715, undefined, t273393, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5714 = 5.0);
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5714 == 3.0) && !equal(get(G.S36_5579, NM(1019), SITE(181244)), TX(38))) && (({ Value t273396 = ({ const Value t273395 = global(NM(1028), SITE(181245)); invoke(t273395, NM(939), SITE(181246), nullptr, uint32_t(0)); }); (num(t273396) - num(G.handAt_5668)); }) > 600.0))) {
(void)({ const Value t273397[] = {Value(false)}; call(G.power_5713, undefined, t273397, uint32_t(1)); });
}
}
return undefined;
}
// walk4 173723
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value v_107670 = c[0]; 
(void)({ const Value t273423[] = {G.backT_5724}; call(global(NM(1214), SITE(181266)), undefined, t273423, uint32_t(1)); });
if (truthy(v_107670)) {
{
(void)(G.backAt_5723 = ({ const Value t273424 = global(NM(1028), SITE(181267)); invoke(t273424, NM(939), SITE(181268), nullptr, uint32_t(0)); }));
(void)({ const Value t273425[] = {Value(true)}; call(G.walks_5726, undefined, t273425, uint32_t(1)); });
}
} else {
if (truthy(G.back4_5722)) {
(void)(G.backT_5724 = ({ const Value t273426[] = {Value(function(w21051, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t273429 = ({ double t273428 = G.STEP13_5725; (t273428 - num(({ const Value t273427 = global(NM(1028), SITE(181270)); invoke(t273427, NM(939), SITE(181271), nullptr, uint32_t(0)); }))); }); add(Value(t273429), G.backAt_5723); }))))}; call(global(NM(1030), SITE(181269)), undefined, t273426, uint32_t(2)); }));
}
}
return undefined;
}
// showEar 173847
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value t273544 = c[0]; if (t273544.undef()) t273544 = ({ Value t273545 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t273545, get(G.S36_5579, NM(726), SITE(181383))); }); Value s2_107691 = t273544; Value t273546 = c[1]; if (t273546.undef()) t273546 = TX(18487); Value what_107692 = t273546; 
Value e_107693 = ({ const Value t273547[] = {TX(18488)}; call(G.__5552, undefined, t273547, uint32_t(1)); });
(void)({ const Value t273548[] = {Value(function(w21087, "", 0, {e_107693}, 2))}; call(global(NM(2413), SITE(181384)), undefined, t273548, uint32_t(1)); });
for (Walk t273549(listed({Value(90.0), Value(260.0), Value(520.0)})); t273549.next();) { Value ms_107694 = t273549.now();
(void)({ const Value t273550[] = {Value(function(w21088, "", 0, {e_107693, s2_107691}, 2)), ms_107694}; call(global(NM(1030), SITE(181385)), undefined, t273550, uint32_t(2)); });
}
(void)({ const Value t273551 = s2_107691; set(e_107693, NM(2316), t273551, SITE(181386)); t273551; });
(void)({ const Value t273552 = e_107693; ({ const Value t273553[] = {TX(4822), glue({what_107692, TX(2765), s2_107691})}; invoke(t273552, NM(2357), SITE(181387), t273553, uint32_t(2)); }); });
(void)({ const Value t273554 = get(e_107693, NM(18), SITE(181388)); ({ const Value t273555[] = {TX(3172)}; invoke(t273554, NM(232), SITE(181389), t273555, uint32_t(1)); }); });
(void)({ const Value t273556[] = {G.earT_5746}; call(global(NM(1214), SITE(181390)), undefined, t273556, uint32_t(1)); });
(void)(G.earT_5746 = ({ const Value t273557[] = {Value(function(w21089, "", 0, {e_107693}, 2)), Value(1300.0)}; call(global(NM(1030), SITE(181391)), undefined, t273557, uint32_t(2)); }));
return undefined;
}
// togThree 173947
Value w21095(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5579, NM(322), SITE(181455)), TX(2787)) && !equal(get(G.S36_5579, NM(322), SITE(181456)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t273604 = equal(get(G.S36_5579, NM(322), SITE(181457)), TX(2787)); !t273604 ? Value(t273604) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t273605 = G.tour_5823; ({ const Value t273606[] = {Value(!truthy(get(get(G.tour_5823, NM(179), SITE(181458)), NM(1700), SITE(181459))))}; invoke(t273605, NM(876), SITE(181460), t273606, uint32_t(1)); }); });
(void)f6062();
return undefined;
}
// function 174118
Value w21121(const Call& c) { (void)c;     Value n3_107733 = c[0]; Value v_107734 = c[1]; 
return (truthy(({ const Value t273695 = global(NM(154), SITE(181548)); ({ const Value t273696[] = {n3_107733}; invoke(t273695, NM(1466), SITE(181549), t273696, uint32_t(1)); }); })) ? n3_107733 : listed({v_107734, n3_107733}));
}
// late 174637
Value w21242(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274474 = (num(({ const Value t274472 = get(G.host3_5560, NM(3548), SITE(182266)); truthy(t274472) ? t274472 : Value(0.0); })) / 48.0); add(Value(t274474), ({ const Value t274473 = get(G.host3_5560, NM(4067), SITE(182267)); truthy(t274473) ? t274473 : Value(0.0); })); })) / 1000.0));
}
// function 174640
Value w21247(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(G.S36_5579, NM(726), SITE(182275))});
}
// things19 174823
Value w21288(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274622 = ({ Arr* t274619 = array(1); spread(t274619, ({ const Value t274620 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274621[] = {TX(18936)}; invoke(t274620, NM(2373), SITE(182390), t274621, uint32_t(1)); }); })); Value{t274619}; }); ({ const Value t274623[] = {Value(function(w21289, "", 1, {}, 2))}; invoke(t274622, NM(52), SITE(182391), t274623, uint32_t(1)); }); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w79, "shadows.js:37 function"},
{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)w585, "figure.js:210 shovel"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w620, "figure.js:212 hat"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f1928, "roadpaint.js:105 lit6"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)w2412, "nevadaview.js:110 function"},
{(const void*)f2439, "nevadaview.js:312 fronts4"}, {(const void*)w2439, "nevadaview.js:312 fronts4"},
{(const void*)f2445, "nevadaview.js:317 sash"},
{(const void*)f2527, "nevadaland.js:169 r"},
{(const void*)w2558, "nevadacity.js:127 function"},
{(const void*)w2565, "nevadacity.js:133 function"},
{(const void*)f2649, "africaview.js:126 part"},
{(const void*)f2704, "asiaview.js:83 h4"},
{(const void*)f2840, "africaplaces.js:41 R3"},
{(const void*)f3049, "mooncity.js:38 r"},
{(const void*)w3124, "mooncity.js:118 function"},
{(const void*)f3175, "mooncity.js:185 crane"},
{(const void*)f3180, "mooncity.js:188 farWall"},
{(const void*)w3259, "moonsky.js:80 function"},
{(const void*)f3554, "japantowns.js:29 r"},
{(const void*)w3630, "japanroad.js:24 function"},
{(const void*)w3662, "coarse.js:40 function"},
{(const void*)w3669, "coarse.js:46 function"},
{(const void*)f3807, "fans.js:32 X"},
{(const void*)f3878, "mend.js:19 side7"},
{(const void*)f3914, "stop.js:75 parkedAt"},
{(const void*)f3938, "form3.js:68 clear2"},
{(const void*)w3949, "form3.js:84 function"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)f3991, "form3.js:109 lit6"},
{(const void*)f4110, "houses.js:54 w"},
{(const void*)w4140, "storypeople.js:35 function"},
{(const void*)w4158, "meet.js:10 across"},
{(const void*)f4181, "meet.js:67 handmade"},
{(const void*)f4287, "wetland.js:9 wetland"},
{(const void*)f4295, "wetland.js:10 any2"},
{(const void*)f4333, "skin.js:21 fill"},
{(const void*)f4478, "solid.js:82 at14"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)f4675, "rear.js:55 show2"},
{(const void*)w4701, "fork.js:24 function"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)w5010, "career.js:359 function"},
{(const void*)f5121, "career.js:761 nextRun"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)w5290, "shoprudy.js:50 function"},
{(const void*)w5324, "shopunder.js:17 at"},
{(const void*)f5329, "shopunder.js:24 boots"},
{(const void*)w5511, "shophome.js:63 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)w5536, "shophome.js:71 function"},
{(const void*)w5612, "shopshed.js:184 view"},
{(const void*)w5632, "shopshed.js:208 at"},
{(const void*)w5760, "shopacts.js:18 function"},
{(const void*)f5867, "shoplife.js:77 idle4"},
{(const void*)w5936, "shopbig.js:26 function"},
{(const void*)w5987, "storynear.js:70 function"},
{(const void*)f5991, "storynear.js:88 hand4"},
{(const void*)f6073, "main.js:470 fuelOff"},
{(const void*)w6176, "draw.js:129 draw"},
{(const void*)w6210, "draw.js:195 wear"},
{(const void*)w6260, "dials2.js:14 figured"},
{(const void*)f6263, "dials2.js:16 pick7"},
{(const void*)w6310, "dials2.js:145 live"},
{(const void*)f6369, "dials2.js:295 tape2"},
{(const void*)w6419, "dials2.js:411 function"},
{(const void*)w6423, "dials2.js:417 max"},
{(const void*)w6515, "dials.js:137 function"},
{(const void*)w6573, "dials.js:256 back"},
{(const void*)w6591, "dials.js:304 front"},
{(const void*)w6721, "dials.js:516 function"},
{(const void*)w6754, "clocks.js:7 function"},
{(const void*)w7058, "shadows.js:12 each"},
{(const void*)w7072, "mould.js:8 function"},
{(const void*)w7092, "form.js:39 bezierCurveTo"},
{(const void*)w7132, "water.js:81 wet"},
{(const void*)w7159, "germanyview.js:62 blackfarm"},
{(const void*)w7168, "germanyview.js:83 mirror2"},
{(const void*)w7230, "germanydom.js:8 shape2"},
{(const void*)w7237, "germanydom.js:20 function"},
{(const void*)w7240, "germanydom.js:36 oldfront"},
{(const void*)f7243, "germanydom.js:40 h4"},
{(const void*)w7325, "alpsview.js:72 function"},
{(const void*)w7414, "germanysights.js:53 boxship"},
{(const void*)w7493, "germanyland.js:18 rhine"},
{(const void*)w7616, "germanylittles.js:52 hopharvest"},
{(const void*)w7674, "europe.js:44 species"},
{(const void*)w7764, "roaddrivers.js:77 drive"},
{(const void*)w7837, "roadclose.js:54 oncoming"},
{(const void*)w7854, "roadknown.js:6 constructor"},
{(const void*)w7864, "roadsolid.js:34 constructor"},
{(const void*)w8123, "figure.js:99 wai"},
{(const void*)w8154, "figure.js:131 weld"},
{(const void*)w8162, "figure.js:139 sunbathe"},
{(const void*)w8279, "roadyard.js:15 slope"},
{(const void*)w8346, "roadstop.js:74 flat"},
{(const void*)w8434, "stationlocal.js:26 function"},
{(const void*)w8451, "stationwild.js:4 door"},
{(const void*)w8463, "stationrest.js:31 function"},
{(const void*)g8479, "stationplays.js:69 function"}, {(const void*)w8479, "stationplays.js:69 function"},
{(const void*)g8534, "stationplays.js:105 function"}, {(const void*)w8534, "stationplays.js:105 function"},
{(const void*)w8740, "stationlife.js:228 function"},
{(const void*)f8846, "africabeasts.js:121 a2"},
{(const void*)w8849, "roadherd.js:17 spot"},
{(const void*)w8934, "carpipes.js:18 function"},
{(const void*)f9010, "carart.js:1344 at14"},
{(const void*)w9037, "shopthings.js:1 boxjack"},
{(const void*)w9075, "shopthings.js:1 robot"},
{(const void*)w9096, "roadage.js:50 keep"},
{(const void*)w9125, "roadage.js:81 function"},
{(const void*)w9174, "roadage.js:144 function"},
{(const void*)w9190, "cloudpaint.js:10 perlin"},
{(const void*)w9195, "cloudpaint.js:16 tileRow"},
{(const void*)w9214, "cloudpaint.js:119 arc"},
{(const void*)w9243, "cloudpaint.js:175 deck"},
{(const void*)w9283, "clouds.js:158 show"},
{(const void*)w9344, "wild.js:33 step"},
{(const void*)w9454, "weatherview.js:96 flood"},
{(const void*)w9607, "shopwrecks.js:71 warbird"},
{(const void*)w9622, "shopwrecks.js:86 function"},
{(const void*)w9665, "roaddust.js:48 soil"},
{(const void*)w9817, "alpssights.js:33 function"},
{(const void*)w9928, "alpsland.js:14 dolomites"},
{(const void*)w10029, "alpslittles.js:49 function"},
{(const void*)w10064, "alps.js:45 function"},
{(const void*)f10146, "nevadaview.js:176 wood4"},
{(const void*)w10149, "nevadaview.js:190 city"},
{(const void*)w10223, "nevadaview.js:294 shoetree"},
{(const void*)f10239, "nevadaview.js:341 r"},
{(const void*)w10314, "nevadaland.js:155 atSign"},
{(const void*)w10413, "nevadasights.js:49 hoodoos"},
{(const void*)w10427, "nevadasights.js:64 needle"},
{(const void*)w10459, "nevadasights.js:104 sheepwagon"},
{(const void*)w10594, "nevadalittles.js:101 schoolkids"},
{(const void*)w10639, "nevadalittles.js:153 petrilogs"},
{(const void*)w10709, "nevadacity.js:79 function"},
{(const void*)w10777, "africaplants.js:23 mopane"},
{(const void*)w10801, "africaplants.js:32 function"},
{(const void*)w10809, "africaplants.js:32 papyrus"},
{(const void*)w10877, "africalittles.js:49 oryxes"},
{(const void*)w10878, "africalittles.js:51 springboks"},
{(const void*)w10898, "africalittles.js:68 goats"},
{(const void*)w10985, "africaview.js:53 function"},
{(const void*)f11034, "stalls.js:9 X"},
{(const void*)w11045, "stalls.js:18 function"},
{(const void*)w11084, "africamarket.js:21 function"},
{(const void*)w11101, "africamarket.js:33 function"},
{(const void*)w11130, "africamarket.js:83 function"},
{(const void*)w11257, "asiaview.js:321 underlorry"},
{(const void*)f11268, "asiaview.js:338 H6"},
{(const void*)w11494, "africaplaces.js:180 seafort"},
{(const void*)w11890, "floridaview.js:277 gatorfloat"},
{(const void*)w11944, "floridaplaces.js:38 pool3"},
{(const void*)w11971, "floridaplaces.js:161 function"},
{(const void*)w12153, "florida.js:36 function"},
{(const void*)w12243, "moonplace.js:48 massifAt"},
{(const void*)w12315, "moontown.js:39 market"},
{(const void*)f12316, "moontown.js:39 r"},
{(const void*)w12325, "moontown.js:45 sport"},
{(const void*)w12328, "moontown.js:51 hives"},
{(const void*)w12366, "moontown.js:94 lawn"},
{(const void*)w12390, "moontown.js:134 function"},
{(const void*)w12429, "mooncity.js:91 lampPost"},
{(const void*)w12507, "moonlockview.js:73 quad"},
{(const void*)w12517, "moonlockview.js:122 lockHull"},
{(const void*)w12557, "moonstation.js:16 vine"},
{(const void*)w12672, "dream.js:26 snow"},
{(const void*)w12955, "japanlittles.js:40 bump"},
{(const void*)w13001, "japanlittles.js:89 kimonos"},
{(const void*)w13003, "japanlittles.js:90 yukatas"},
{(const void*)f13023, "japanlittles.js:109 one8"}, {(const void*)w13023, "japanlittles.js:109 one8"},
{(const void*)w13054, "japanlittles.js:141 cyclists"},
{(const void*)w13128, "japan.js:77 species"},
{(const void*)w13180, "stamps.js:34 again"},
{(const void*)w13233, "rails.js:28 function"},
{(const void*)f13236, "rails.js:34 D9"},
{(const void*)f13253, "rails.js:74 pt"},
{(const void*)w13386, "sites.js:145 function"},
{(const void*)w13486, "close.js:16 function"},
{(const void*)f13505, "close.js:27 at14"},
{(const void*)w13514, "moon.js:17 linesOf"},
{(const void*)w13518, "moon.js:23 near"},
{(const void*)w13609, "moon.js:112 function"},
{(const void*)f13639, "moon.js:131 rib"},
{(const void*)w13684, "moon.js:157 function"},
{(const void*)w13700, "moon.js:159 falls"},
{(const void*)f13724, "moon.js:167 at14"}, {(const void*)w13724, "moon.js:167 at14"},
{(const void*)w13780, "moon.js:238 put6"},
{(const void*)w13788, "moon.js:244 v"},
{(const void*)w13918, "skyline.js:6 nevada"},
{(const void*)w13949, "scene.js:41 left0"},
{(const void*)w13964, "scene.js:62 function"},
{(const void*)w14010, "scene.js:116 function"},
{(const void*)w14333, "traffic.js:75 nose"},
{(const void*)w14469, "traffic.js:313 nose"},
{(const void*)w14537, "traffic.js:445 stacks"},
{(const void*)w14571, "traffic.js:500 back"},
{(const void*)w14588, "traffic.js:528 function"},
{(const void*)w14625, "traffic.js:605 back"},
{(const void*)w14743, "eight.js:424 dash"},
{(const void*)w14862, "young.js:596 draw"},
{(const void*)w14876, "young.js:714 bonnet"},
{(const void*)w14880, "young.js:739 front"},
{(const void*)w14926, "street.js:316 draw"},
{(const void*)w15200, "hoods.js:54 draw"},
{(const void*)w15223, "hoods.js:87 draw"},
{(const void*)w15280, "out.js:29 function"},
{(const void*)w15337, "mirror.js:5 hear"},
{(const void*)w15341, "mirror.js:10 constructor"},
{(const void*)w15391, "herd.js:25 function"},
{(const void*)w15417, "moonview.js:48 function"},
{(const void*)w15485, "others.js:19 constructor"},
{(const void*)w15549, "hall.js:10 function"},
{(const void*)w15597, "view.js:71 function"},
{(const void*)w15645, "view.js:159 farSpot"},
{(const void*)w15646, "room.js:9 R2"},
{(const void*)f15653, "room.js:13 tan"},
{(const void*)w15732, "eight.js:39 door"},
{(const void*)w15795, "cab.js:23 constructor"},
{(const void*)f15943, "scene.js:259 r"},
{(const void*)w16170, "strip.js:40 paint"},
{(const void*)w16240, "garage.js:16 chip2"},
{(const void*)w16245, "garage.js:30 swipe"},
{(const void*)f16264, "garage.js:50 set7"},
{(const void*)w16279, "garage.js:72 function"},
{(const void*)w16284, "garage.js:79 function"},
{(const void*)w16291, "ground.js:6 paved2"},
{(const void*)w16453, "surroundlife.js:49 function"},
{(const void*)w16479, "surroundlife.js:76 function"},
{(const void*)w16501, "surroundlife.js:99 function"},
{(const void*)w16722, "surround.js:121 function"},
{(const void*)w16761, "surround.js:161 function"},
{(const void*)w16874, "station.js:37 function"},
{(const void*)w17033, "announcer.js:62 function"},
{(const void*)g17036, "announcer.js:64 function"}, {(const void*)w17036, "announcer.js:64 function"},
{(const void*)w17175, "stage.js:150 blower"},
{(const void*)w17266, "venue.js:128 function"},
{(const void*)w17465, "tilt.js:11 reset"},
{(const void*)w17485, "pad.js:22 clutch2"},
{(const void*)w17541, "story.js:24 told2"},
{(const void*)w17706, "story.js:320 act"},
{(const void*)w17717, "story.js:339 only"},
{(const void*)w17728, "story.js:354 lines"},
{(const void*)w17811, "story.js:508 function"},
{(const void*)w17854, "career.js:91 tyreName"},
{(const void*)w17894, "career.js:230 mixPace"},
{(const void*)w17897, "career.js:232 trapOf"},
{(const void*)w17924, "career.js:274 isRival"},
{(const void*)w18059, "career.js:499 text"},
{(const void*)w18074, "career.js:502 title"},
{(const void*)w18351, "career.js:1020 function"},
{(const void*)w18424, "careerrun.js:16 settled"},
{(const void*)w18436, "careerrun.js:38 to"},
{(const void*)w18462, "careerrun.js:88 rival"},
{(const void*)w18528, "shoprudy.js:73 function"},
{(const void*)w18600, "shopway.js:18 function"},
{(const void*)w18691, "shopollie.js:84 function"},
{(const void*)w18724, "shopollie.js:109 function"},
{(const void*)w18828, "shophome.js:1 key"},
{(const void*)w18834, "shophome.js:1 weeks"},
{(const void*)w18912, "shophome.js:30 under9"},
{(const void*)w18954, "shophome.js:94 function"},
{(const void*)w18997, "shophome.js:135 function"},
{(const void*)w19044, "shopshed.js:43 function"},
{(const void*)w19095, "shopshed.js:94 function"},
{(const void*)w19200, "shoplife.js:16 function"},
{(const void*)w19282, "shoplife.js:42 at"},
{(const void*)w19331, "shoplife.js:81 story2"},
{(const void*)w19423, "shop.js:35 step"},
{(const void*)w19457, "shop.js:67 layout"},
{(const void*)w19458, "shop.js:69 X"},
{(const void*)w19520, "shopview.js:18 function"},
{(const void*)w19532, "shopview.js:30 function"},
{(const void*)w19579, "shopdeal.js:50 function"},
{(const void*)w19597, "shopdeal.js:81 leads"},
{(const void*)f19625, "shopbig.js:57 f3"},
{(const void*)w19705, "firstplaces.js:62 base"},
{(const void*)w19724, "firstplaces.js:101 place7"},
{(const void*)w19807, "firstevening.js:77 turning"},
{(const void*)w19852, "firstevening.js:168 function"},
{(const void*)w19867, "firstevening.js:178 function"},
{(const void*)w19912, "tin.js:54 sheets"},
{(const void*)w19965, "lastweek.js:40 calendar"},
{(const void*)w19989, "lastweek.js:79 function"},
{(const void*)w20128, "weekcard.js:143 function"},
{(const void*)w20135, "weekcard.js:146 function"},
{(const void*)w20233, "storynear.js:85 patch4"},
{(const void*)w20344, "storyart.js:101 chalkout"},
{(const void*)w20348, "storyart.js:102 tower"},
{(const void*)w20378, "storyart.js:120 ramp"},
{(const void*)w20482, "storyart.js:177 function"},
{(const void*)w20485, "storyart.js:179 function"},
{(const void*)w20486, "storyart.js:179 live"},
{(const void*)w20547, "storyart.js:200 function"},
{(const void*)w20661, "storyart.js:267 function"},
{(const void*)w20687, "storyview.js:64 count"},
{(const void*)w20924, "main.js:39 track2"},
{(const void*)w21040, "main.js:285 aDown"},
{(const void*)w21050, "main.js:287 walk4"},
{(const void*)w21086, "main.js:304 showEar"},
{(const void*)w21095, "main.js:321 togThree"},
{(const void*)w21121, "main.js:352 function"},
{(const void*)w21242, "main.js:464 late"},
{(const void*)w21247, "main.js:464 function"},
{(const void*)w21288, "main.js:491 things19"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
