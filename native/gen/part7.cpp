#include "game.hpp"
// trace 9443
bool f39(Value M7_8936, double W9_8937, double H7_8938, double a2_8939, double b_8940, Value out10_8941, double deep4_8942) { 
Value seen4_8944 = ({ const Value t528[] = {Value((((W9_8937 + 1.0) * (H7_8938 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8945 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8946 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8947 = Value(array());

{ double j_8954 = 1.0;
for (; (j_8954 < H7_8938); (j_8954 = (j_8954 + 1.0))) {
{ double i_8955 = a2_8939;
for (; (i_8955 <= b_8940); (i_8955 = (i_8955 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8956 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8944, add(Value((({ double t532 = (j_8954 * (W9_8937 + 1.0)); (t532 + i_8955); }) * 4.0)), d0_8956)); truthy(t534) ? t534 : Value(!({ double t533 = i_8955; f41(Value(t533), Value(j_8954), d0_8956, a2_8939, b_8940, M7_8936, W9_8937); })); }))) {
continue;
}
Value l_8957 = Value(array());
Value x_8958 = Value(i_8955); Value y_8959 = Value(j_8954); Value d_8960 = d0_8956; double A3_8961 = 0.0;
{ double n3_8962 = 0.0;
for (; (n3_8962 < 40000.0); (n3_8962 = (n3_8962 + 1.0))) {
{
Value k_8963 = ({ double t537 = (num(({ double t536 = (num(y_8959) * (W9_8937 + 1.0)); add(Value(t536), x_8958); })) * 4.0); add(Value(t537), d_8960); });
if (truthy(element(seen4_8944, k_8963))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8944, k_8963, Value(t538)); t538; });
(void)({ const Value t539 = l_8957; ({ const Value t540[] = {listed({x_8958, y_8959})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8961 = ({ double t544 = A3_8961; (t544 + ({ double t543 = ({ Value t541 = element(DX_8945, d_8960); (num(t541) * (-num(y_8959))); }); (t543 + ({ Value t542 = element(DY_8946, d_8960); (num(t542) * num(x_8958)); })); })); }));
(void)(x_8958 = ({ Value t545 = x_8958; add(t545, element(DX_8945, d_8960)); }));
(void)(y_8959 = ({ Value t546 = y_8959; add(t546, element(DY_8946, d_8960)); }));
double r4_8964 = double(i32(num(add(d_8960, Value(1.0)))) & i32(3.0)); double t_8965 = double(i32(num(add(d_8960, Value(3.0)))) & i32(3.0));
(void)(d_8960 = (({ Value t549 = x_8958; f41(t549, y_8959, Value(r4_8964), a2_8939, b_8940, M7_8936, W9_8937); }) ? Value(r4_8964) : (({ Value t547 = x_8958; Value t548 = y_8959; f41(t547, t548, d_8960, a2_8939, b_8940, M7_8936, W9_8937); }) ? d_8960 : Value(t_8965))));
}
} }
(void)(A3_8961 = (A3_8961 / 2.0));
if (((A3_8961 < (-45.0)) && (deep4_8942 < 6.0))) {
{
double lo_8966 = 1000000000.0; double hi_8967 = (-1.0);
for (Walk t550(l_8957); t550.next();) { Value p_8969 = t550.now();
{
(void)(lo_8966 = ({ double t551 = lo_8966; Jmin(t551, num(element(p_8969, 0.0))); }));
(void)(hi_8967 = ({ double t552 = hi_8967; Jmax(t552, num(element(p_8969, 0.0))); }));
}
}
double c2_8968 = Jround((({ double t553 = lo_8966; (t553 + hi_8967); }) / 2.0));
if (((c2_8968 > (a2_8939 + 1.0)) && (c2_8968 < (b_8940 - 1.0)))) {
return (f39(M7_8936, W9_8937, H7_8938, a2_8939, (c2_8968 + 1.0), out10_8941, (deep4_8942 + 1.0)) && f39(M7_8936, W9_8937, H7_8938, c2_8968, b_8940, out10_8941, (deep4_8942 + 1.0)));
}
}
}
if ((A3_8961 > 5.0)) {
(void)({ const Value t554 = loops_8947; ({ const Value t555[] = {l_8957}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8947); t556.next();) { Value l_8970 = t556.now();
{
Value q2_8971 = f42(l_8970, 1.05);
if (less(lengthOf(q2_8971, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8941; ({ const Value t558[] = {q2_8971}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8941, SITE(265)), Value(0.0), 1);
}
// function 9651
Value w57(const Call& c) { (void)c;     Value p_9067 = c[0]; Value q2_9068 = c[1]; 
return Value(({ Value t688 = get(p_9067, NM(7), SITE(338)); (num(t688) - num(get(q2_9068, NM(7), SITE(339)))); }));
}
// suited 15392
Value f142(Value P15_9562, Value x_9563, double y_9564, double front7_9565, double s2_9566, Value col_9567) { Globals& G = *now_; if (missing(s2_9566)) s2_9566 = 1.0; if (missing(col_9567)) col_9567 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9562, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9569 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9563) - f143(25.0, s2_9566)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9564 - f143(64.0, s2_9566)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9563) - f143(30.0, s2_9566)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9564 - f143(28.0, s2_9566)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9563) - f143(22.0, s2_9566)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9564 - f143(14.0, s2_9566)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9563, TX(1), ({ const Value t1879[] = {Value((y_9564 - f143(13.0, s2_9566)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9563, Value(f143(22.0, s2_9566)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9564 - f143(14.0, s2_9566)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9563, Value(f143(30.0, s2_9566)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9564 - f143(28.0, s2_9566)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9563, Value(f143(25.0, s2_9566)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9564 - f143(64.0, s2_9566)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9562; ({ const Value t1887[] = {b_9569, col_9567}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9562; ({ const Value t1889[] = {b_9569, Value((y_9564 - f143(64.0, s2_9566))), Value((y_9564 - f143(13.0, s2_9566))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9562; ({ const Value t1891[] = {b_9569, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9565)) {
{
Value k_9572 = ({ const Value t1892[] = {Value((num(x_9563) - f143(18.0, s2_9566))), Value((y_9564 - f143(58.0, s2_9566))), add(x_9563, Value(f143(18.0, s2_9566))), Value((y_9564 - f143(6.0, s2_9566))), Value(f143(5.0, s2_9566))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9562; ({ const Value t1894[] = {k_9572, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9562; ({ const Value t1896[] = {k_9572, Value((y_9564 - f143(58.0, s2_9566))), Value((y_9564 - f143(6.0, s2_9566))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9562; ({ const Value t1898[] = {k_9572, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9562; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9563) - f143(12.0, s2_9566))), Value((y_9564 - f143(20.0, s2_9566))), add(x_9563, Value(f143(12.0, s2_9566))), Value((y_9564 - f143(14.0, s2_9566))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9570 = ({ const Value t1902[] = {x_9563, Value(y_9564), Value(f143(14.0, s2_9566)), Value(f143(15.0, s2_9566))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9565)) {
(void)({ const Value t1903 = get(P15_9562, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9562; ({ const Value t1905[] = {h4_9570, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9565)) {
{
(void)({ const Value t1906 = P15_9562; ({ const Value t1907[] = {({ const Value t1908[] = {x_9563, Value((y_9564 - f143(0.6, s2_9566))), Value(f143(11.0, s2_9566)), Value(f143(10.6, s2_9566))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9562; ({ const Value t1910[] = {({ const Value t1911[] = {x_9563, Value((y_9564 - f143(0.6, s2_9566))), Value(f143(11.0, s2_9566)), Value(f143(10.6, s2_9566))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9564 - f143(11.0, s2_9566))), Value((y_9564 + f143(10.0, s2_9566))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9562; ({ const Value t1913[] = {({ const Value t1914[] = {x_9563, Value((y_9564 - f143(0.6, s2_9566))), Value(f143(11.0, s2_9566)), Value(f143(10.6, s2_9566))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9562, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9562; ({ const Value t1917[] = {h4_9570, Value((y_9564 - f143(15.0, s2_9566))), Value((y_9564 + f143(15.0, s2_9566))), (truthy(front7_9565) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9562; ({ const Value t1919[] = {h4_9570, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// function 19500
Value w181(const Call& c) { (void)c;   const double x02_9808 = num(c.fn->held_()[0]); const double cm_9812 = num(c.fn->held_()[1]); const double W9_9810 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9883 = element(t2564, 0.0); Value r4_9884 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9883) - num(r4_9884)) - 45.0) - x02_9808) / cm_9812)))), Value(Jmin(W9_9810, std::ceil(((num(add(add(wx_9883, r4_9884), Value(45.0))) - x02_9808) / cm_9812))))});
}
// function 19700
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9987 = c.fn->held_()[0]; const Value s2_9982 = c.fn->held_()[1]; const Value B14_9983 = c.fn->held_()[2]; const Value out10_9990 = c.fn->held_()[3];  Value k_9997 = c[0]; Value n3_9998 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9987, listed({({ const Value t2694 = get(s2_9982, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9983, NM(259), SITE(1216))) * num(k_9997)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9982, NM(260), SITE(1221))) ? element(get(s2_9982, NM(260), SITE(1217)), n3_9998) : listed({element(get(s2_9982, NM(183), SITE(1218)), 0.0), element(get(s2_9982, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9982, NM(183), SITE(1220)), 2.0)) * num(k_9997)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_9997) * num(out10_9990)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// arm3 19734
Value f190(double n3_10014, Value a2_10015, Value J4_10005, Value l_10008) { Globals& G = *now_; if (missing(a2_10015)) a2_10015 = element(get(J4_10005, NM(257), SITE(1253)), n3_10014); 
(void)({ const Value t2721 = l_10008; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_10014), Value(1.0), ({ const Value t2723[] = {a2_10015}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_10014), Value(1.0), ({ const Value t2724[] = {a2_10015}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// turned3 24677
Value f336(double x2_11001, double y2_11002, double r4_11003, Value L5_11004, Value ctx_10745, Value tone3_10763) { 
Value z_11005 = ({ const Value t5215 = ctx_10745; ({ const Value t5216[] = {Value(x2_11001), Value(y2_11002), Value(0.0), Value(x2_11001), Value(y2_11002), Value(r4_11003)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_11004; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_11005, tone3_10763}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_11005;
}
// poly2 38020
Value f406(Value p_11476, Value col_11477, Value L5_11454) { 
return ({ const Value t6164 = L5_11454; ({ const Value t6165[] = {listed({Value(2.0), p_11476, Value(0.0), col_11477})}; invoke(t6164, NM(2), SITE(3825), t6165, uint32_t(1)); }); });
}
// beginPath 39478
Value w459(const Call& c) { (void)c; Value self = c.self;  Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11774 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11770 = c.fn->held_()[3];   
(void)(subs_11772->v = Value(array()));
(void)(cur_11773->v = null);
(void)(told5_11774->v = Value(false));
(void)({ const Value t6614 = get(own9_11770, NM(119), SITE(4142)); ({ const Value t6615[] = {self}; invoke(t6614, NM(516), SITE(4143), t6615, uint32_t(1)); }); });
return undefined;
}
// function 39569
Value w475(const Call& c) { (void)c; Value self = c.self;  const Value only2_11768 = c.fn->held_()[0]; const Value was_11900 = c.fn->held_()[1]; const Value own__11901 = c.fn->held_()[2];   
return ({ const Value t6708 = (truthy(({ const Value t6707 = only2_11768; !truthy(t6707) ? t6707 : Value(!equal(self, only2_11768)); })) ? was_11900 : own__11901); ({ const Value t6709[] = {self, argumentsOf(c)}; invoke(t6708, NM(547), SITE(4193), t6709, uint32_t(2)); }); });
}
// function 40986
Value w553(const Call& c) { (void)c;     Value v_12615 = c[0]; Value e_12616 = c[1]; 
return Value((num(v_12615) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12616))));
}
// goods 44502
Value w608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_13072 = c[0]; Value P15_13073 = c[1]; Value a2_13074 = c[2]; Value b_13075 = c[3]; Value w_13076 = c[4]; Value h4_13077 = c[5]; Value t9119 = c[6]; if (t9119.undef()) t9119 = Value(object()); const Value t9120 = t9119; needObject(t9120); Value t9121 = get(t9120, NM(478), SITE(5721)); if (t9121.undef()) t9121 = TX(2); Value what_13078 = t9121; Value t9122 = get(t9120, NM(492), SITE(5722)); if (t9122.undef()) t9122 = Value(1.0); Value seed2_13079 = t9122; Value t9123 = get(t9120, NM(137), SITE(5723)); if (t9123.undef()) t9123 = Value(1.0); Value open11_13080 = t9123; 
if (((less(get(P15_13073, NM(302), SITE(5724)), Value(4.0), 0) || less(w_13076, Value(1.0), 0)) || less(h4_13077, Value(1.0), 0))) {
return undefined;
}
const Value t9124 = K2_13072; needObject(t9124); Value L5_13081 = get(t9124, NM(207), SITE(5725)); double on14_13083 = (num(open11_13080) * num(get(L5_13081, NM(65), SITE(5726)))); Value kind3_13084 = ({ const Value t9125[] = {what_13078, seed2_13079}; call(G.kindOf3_1369, undefined, t9125, uint32_t(2)); });

const Value t9126 = K2_13072; needObject(t9126); Value c2_13087 = get(t9126, NM(186), SITE(5727)); Value x02_13088 = ({ const Value t9127 = P15_13073; ({ const Value t9128[] = {a2_13074}; invoke(t9127, NM(477), SITE(5728), t9128, uint32_t(1)); }); }); Value x12_13089 = ({ const Value t9129 = P15_13073; ({ const Value t9130[] = {add(a2_13074, w_13076)}; invoke(t9129, NM(477), SITE(5729), t9130, uint32_t(1)); }); }); Value y02_13090 = ({ const Value t9131 = P15_13073; ({ const Value t9132[] = {add(b_13075, h4_13077)}; invoke(t9131, NM(560), SITE(5730), t9132, uint32_t(1)); }); }); Value y12_13091 = ({ const Value t9133 = P15_13073; ({ const Value t9134[] = {b_13075}; invoke(t9133, NM(560), SITE(5731), t9134, uint32_t(1)); }); }); Value G23_13092 = ({ const Value t9135 = c2_13087; ({ const Value t9136[] = {Value(0.0), y02_13090, Value(0.0), y12_13091}; invoke(t9135, NM(301), SITE(5732), t9136, uint32_t(4)); }); });
(void)({ const Value t9137 = G23_13092; ({ const Value t9138[] = {Value(0.0), ({ const Value t9139 = K2_13072; ({ const Value t9140[] = {G.LAMP_1359, Value((0.34 * on14_13083))}; invoke(t9139, NM(555), SITE(5733), t9140, uint32_t(2)); }); })}; invoke(t9137, NM(45), SITE(5734), t9138, uint32_t(2)); }); });
(void)({ const Value t9141 = G23_13092; ({ const Value t9142[] = {Value(0.3), ({ const Value t9143 = K2_13072; ({ const Value t9144[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_13083))}; invoke(t9143, NM(555), SITE(5735), t9144, uint32_t(2)); }); })}; invoke(t9141, NM(45), SITE(5736), t9142, uint32_t(2)); }); });
(void)({ const Value t9145 = G23_13092; ({ const Value t9146[] = {Value(1.0), ({ const Value t9147 = K2_13072; ({ const Value t9148[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_13083) + 0.08))}; invoke(t9147, NM(555), SITE(5737), t9148, uint32_t(2)); }); })}; invoke(t9145, NM(45), SITE(5738), t9146, uint32_t(2)); }); });
(void)({ const Value t9149 = G23_13092; set(c2_13087, NM(27), t9149, SITE(5739)); t9149; });
(void)({ const Value t9150 = c2_13087; invoke(t9150, NM(119), SITE(5740), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_13087; ({ const Value t9152[] = {x02_13088, y02_13090}; invoke(t9151, NM(326), SITE(5741), t9152, uint32_t(2)); }); });
(void)({ const Value t9153 = c2_13087; ({ const Value t9154[] = {x12_13089, y02_13090}; invoke(t9153, NM(276), SITE(5742), t9154, uint32_t(2)); }); });
(void)({ const Value t9155 = c2_13087; ({ const Value t9156[] = {x12_13089, y12_13091}; invoke(t9155, NM(276), SITE(5743), t9156, uint32_t(2)); }); });
(void)({ const Value t9157 = c2_13087; ({ const Value t9158[] = {x02_13088, y12_13091}; invoke(t9157, NM(276), SITE(5744), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = c2_13087; invoke(t9159, NM(277), SITE(5745), nullptr, uint32_t(0)); });
(void)({ const Value t9160 = c2_13087; invoke(t9160, NM(204), SITE(5746), nullptr, uint32_t(0)); });

if (equal(kind3_13084, TX(596))) {
{
double n3_13113 = Jmax(2.0, Jround((num(h4_13077) / 0.55))); double d_13114 = ((num(h4_13077) * 0.86) / n3_13113);
{ double j_13115 = 0.0;
for (; (j_13115 < n3_13113); (j_13115 = (j_13115 + 1.0))) {
{
double y_13116 = (0.08 + (j_13115 * d_13114));
(void)({ double t9162 = (num(w_13076) - 0.24); f613(0.12, y_13116, Value(t9162), 0.05, G.WOOD2_1364, 0.75, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
{ double x_13117 = 0.2; double e_13118 = 0.0;
for (; ({ double t9164 = x_13117; (t9164 < (num(w_13076) - 0.4)); }); (e_13118 = (e_13118 + 1.0))) {
{
double u_13119 = (0.1 + (0.16 * num(({ double t9165 = e_13118; f609(t9165, j_13115, seed2_13079); })))); double v_13120 = (d_13114 * (0.42 + (0.38 * num(({ double t9166 = e_13118; f609(t9166, (j_13115 + 9.0), seed2_13079); })))));
if (less(({ double t9167 = e_13118; f609(t9167, (j_13115 + 20.0), seed2_13079); }), Value(0.86), 0)) {
(void)({ double t9170 = x_13117; f613(t9170, (y_13116 + 0.05), Value(u_13119), v_13120, ({ Value t9169 = G.BOOKS_1361; element(t9169, double(i32((num(({ double t9168 = e_13118; f609(t9168, (j_13115 + 30.0), seed2_13079); })) * 6.0)) | i32(0.0))); }), 0.82, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
(void)(x_13117 = (x_13117 + (u_13119 + 0.035)));
}
} }
}
} }
if ((less(w_13076, Value(2.4), 1) && less(f609(5.0, MISSING, seed2_13079), Value(0.7), 0))) {
(void)f614((num(w_13076) * (0.25 + (0.5 * num(f609(6.0, MISSING, seed2_13079))))), 7.0, MISSING, P15_13073, a2_13074, b_13075, seed2_13079, K2_13072, L5_13081, on14_13083);
}
}
} else {
if (equal(kind3_13084, TX(597))) {
{
{ double j_13121 = 0.0;
for (; (j_13121 < 3.0); (j_13121 = (j_13121 + 1.0))) {
{
double y_13122 = (0.3 + ((j_13121 * num(h4_13077)) * 0.27));
(void)({ double t9172 = (num(w_13076) - 0.3); f613(0.15, y_13122, Value(t9172), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
{ double x_13123 = 0.3; double e_13124 = 0.0;
for (; ({ double t9174 = x_13123; (t9174 < (num(w_13076) - 0.35)); }); (e_13124 = (e_13124 + 1.0)), (void)(x_13123 = (x_13123 + 0.34))) {
if (less(({ double t9175 = e_13124; f609(t9175, j_13121, seed2_13079); }), Value(0.74), 0)) {
{
(void)({ double t9179 = x_13123; double t9180 = (0.1 + (0.1 * num(({ double t9176 = e_13124; f609(t9176, (j_13121 + 4.0), seed2_13079); })))); f613(t9179, (y_13122 + 0.045), Value(0.2), t9180, ({ Value t9178 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t9178, double(i32((num(({ double t9177 = double(i32(e_13124) >> (u32(2.0) & 31)); f609(t9177, (j_13121 + 8.0), seed2_13079); })) * 3.0)) | i32(0.0))); }), 0.8, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
(void)({ double t9182 = (x_13123 + 0.06); double t9183 = ((y_13122 + 0.13) + (0.1 * num(({ double t9181 = e_13124; f609(t9181, (j_13121 + 4.0), seed2_13079); })))); f613(t9182, t9183, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
}
} }
}
} }
if (less(w_13076, Value(2.2), 1)) {
(void)f614((num(w_13076) * (0.3 + (0.5 * num(f609(6.0, MISSING, seed2_13079))))), 7.0, MISSING, P15_13073, a2_13074, b_13075, seed2_13079, K2_13072, L5_13081, on14_13083);
}
}
} else {
if (equal(kind3_13084, TX(598))) {
{
double n3_13125 = Jmax(1.0, Jround((num(w_13076) / 1.25)));
(void)f613(0.0, 0.0, w_13076, 0.16, G.WOOD2_1364, 0.7, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
{ double e_13126 = 0.0;
for (; (e_13126 < n3_13125); (e_13126 = (e_13126 + 1.0))) {
{
double x_13127 = ((num(w_13076) * (e_13126 + 0.5)) / n3_13125); Value q2_13128 = ({ Value t9185 = G.CLOTH2_1362; element(t9185, double(i32((num(f609(e_13126, 1.0, seed2_13079)) * 6.0)) | i32(0.0))); }); double t_13129 = Jmin((num(h4_13077) - 0.1), 1.62);
if (less(f609(e_13126, 2.0, seed2_13079), Value(0.78), 0)) {
{
(void)({ const Value t9186 = P15_13073; ({ const Value t9187[] = {listed({listed({Value((num(add(a2_13074, Value(x_13127))) - 0.24)), add(b_13075, Value((t_13129 * 0.84)))}), listed({add(add(a2_13074, Value(x_13127)), Value(0.24)), add(b_13075, Value((t_13129 * 0.84)))}), listed({add(add(a2_13074, Value(x_13127)), Value(0.17)), add(b_13075, Value((t_13129 * 0.58)))}), listed({add(add(a2_13074, Value(x_13127)), Value(0.26)), add(b_13075, Value((t_13129 * 0.34)))}), listed({Value((num(add(a2_13074, Value(x_13127))) - 0.26)), add(b_13075, Value((t_13129 * 0.34)))}), listed({Value((num(add(a2_13074, Value(x_13127))) - 0.17)), add(b_13075, Value((t_13129 * 0.58)))})}), f610(q2_13128, 0.85, K2_13072, L5_13081, on14_13083), Value(false)}; invoke(t9186, NM(562), SITE(5747), t9187, uint32_t(3)); }); });
(void)f613((x_13127 - 0.07), (t_13129 * 0.84), Value(0.14), (t_13129 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
(void)f613((x_13127 - 0.03), 0.16, Value(0.06), ((t_13129 * 0.34) - 0.16), G.DARK5_1365, 0.6, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
}
} else {
{
(void)f613((x_13127 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1364, 0.8, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
{ double i_13130 = 0.0;
for (; (i_13130 < 3.0); (i_13130 = (i_13130 + 1.0))) {
(void)({ double t9192 = ((x_13127 - 0.34) + (i_13130 * 0.24)); double t9193 = (0.12 + (0.2 * num(({ double t9189 = e_13126; f609(t9189, (i_13130 + 5.0), seed2_13079); })))); f613(t9192, 0.66, Value(0.18), t9193, ({ Value t9191 = G.CLOTH2_1362; element(t9191, double(i32((num(({ double t9190 = e_13126; f609(t9190, (i_13130 + 11.0), seed2_13079); })) * 6.0)) | i32(0.0))); }), 0.9, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_13084, TX(86))) {
{
{ double x_13131 = 0.25; double e_13132 = 0.0;
for (; ({ double t9195 = x_13131; (t9195 < (num(w_13076) - 0.3)); }); (e_13132 = (e_13132 + 1.0)), (void)(x_13131 = (x_13131 + 0.42))) {
{
double v_13133 = ({ double t9196 = (0.28 + (0.5 * double(i32(e_13132) & i32(1.0)))); (t9196 + (0.2 * num(f609(e_13132, 1.0, seed2_13079)))); }); Value q2_13134 = ({ Value t9197 = G.BLOOM_1363; element(t9197, double(i32((num(f609(e_13132, 2.0, seed2_13079)) * 4.0)) | i32(0.0))); });
(void)({ double t9198 = (x_13131 - 0.13); f613(t9198, 0.0, Value(0.26), v_13133, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
(void)({ const Value t9199 = P15_13073; ({ const Value t9200[] = {listed({listed({Value((num(add(a2_13074, Value(x_13131))) - 0.1)), add(b_13075, Value(v_13133))}), listed({add(add(a2_13074, Value(x_13131)), Value(0.1)), add(b_13075, Value(v_13133))}), listed({add(add(a2_13074, Value(x_13131)), Value(0.27)), add(add(b_13075, Value(v_13133)), Value(0.36))}), listed({Value((num(add(a2_13074, Value(x_13131))) - 0.27)), add(add(b_13075, Value(v_13133)), Value(0.36))})}), f610(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_13072, L5_13081, on14_13083), Value(false)}; invoke(t9199, NM(562), SITE(5748), t9200, uint32_t(3)); }); });
for (Walk t9201(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t9201.next();) { Value d_13135 = t9201.now();
(void)({ double t9203 = (num(add(Value(x_13131), d_13135)) - 0.08); f613(t9203, ((v_13133 + 0.3) + (0.1 * num(({ double t9202 = e_13132; f609(t9202, ((num(d_13135) * 9.0) + 4.0), seed2_13079); })))), Value(0.16), 0.15, q2_13134, 0.95, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
}
} }
if (less(w_13076, Value(2.2), 1)) {
(void)f614((num(w_13076) * 0.7), 5.0, MISSING, P15_13073, a2_13074, b_13075, seed2_13079, K2_13072, L5_13081, on14_13083);
}
}
} else {
if (equal(kind3_13084, TX(599))) {
{
{ double x_13136 = 0.8; double e_13137 = 0.0;
for (; ({ double t9205 = x_13136; (t9205 < (num(w_13076) - 0.4)); }); (e_13137 = (e_13137 + 1.0)), (void)(x_13136 = (x_13136 + 1.75))) {
{
(void)({ double t9206 = (x_13136 - 0.4); f613(t9206, 0.42, Value(0.8), 0.06, G.WOOD2_1364, 0.8, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
(void)({ double t9207 = (x_13136 - 0.03); f613(t9207, 0.0, Value(0.06), 0.42, G.DARK5_1365, 0.7, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
for (Walk t9208(listed({Value((-0.56)), Value(0.56)})); t9208.next();) { Value d_13138 = t9208.now();
if (((less(({ double t9209 = e_13137; f609(t9209, ((num(d_13138) * 9.0) + 9.0), seed2_13079); }), Value(0.66), 0) && less(add(Value(x_13136), d_13138), Value(0.2), 1)) && ({ Value t9210 = add(Value(x_13136), d_13138); less(t9210, Value((num(w_13076) - 0.2)), 0); }))) {
{
(void)({ Value t9212; t9212 = ({ const Value t9213 = P15_13073; const Value t9214 = get(t9213, NM(349), SITE(5749)); if (t9214.none()) goto L9211; ({ const Value t9215[] = {add(add(a2_13074, Value(x_13136)), d_13138), add(b_13075, Value(0.94)), Value(0.12), f610(G.SKIN2_1366, 0.7, K2_13072, L5_13081, on14_13083), Value(false)}; call(t9214, t9213, t9215, uint32_t(5)); }); }); L9211: t9212; });
(void)({ double t9218 = (num(add(Value(x_13136), d_13138)) - 0.19); f613(t9218, 0.1, Value(0.38), 0.72, ({ Value t9217 = G.CLOTH2_1362; element(t9217, double(i32((num(({ double t9216 = e_13137; f609(t9216, ((num(d_13138) * 9.0) + 20.0), seed2_13079); })) * 6.0)) | i32(0.0))); }), 0.6, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
}
}
(void)({ const Value t9219 = P15_13073; ({ const Value t9220[] = {listed({listed({listed({add(a2_13074, Value(x_13136)), add(b_13075, h4_13077)}), listed({add(a2_13074, Value(x_13136)), Value((num(add(b_13075, h4_13077)) - 0.36))})})}), f610(G.DARK5_1365, 0.6, K2_13072, L5_13081, on14_13083), Value(0.7)}; invoke(t9219, NM(210), SITE(5750), t9220, uint32_t(3)); }); });
(void)({ double t9221 = (x_13136 - 0.16); double t9222 = (num(h4_13077) - 0.5); f613(t9221, t9222, Value(0.32), 0.16, G.LAMP_1359, 1.05, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
} }
}
} else {
{
(void)f613(0.0, 0.0, w_13076, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
(void)f613(0.0, 0.78, w_13076, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
{ double x_13139 = 0.14; double e_13140 = 0.0;
for (; ({ double t9224 = x_13139; (t9224 < (num(w_13076) - 0.3)); }); (e_13140 = (e_13140 + 1.0)), (void)(x_13139 = (x_13139 + 0.36))) {
if (less(f609(e_13140, 1.0, seed2_13079), Value(0.85), 0)) {
(void)({ double t9226 = x_13139; double t9227 = (0.1 + (0.14 * num(f609(e_13140, 2.0, seed2_13079)))); f613(t9226, 0.84, Value(0.28), t9227, ({ Value t9225 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t9225, double(i32((num(f609(e_13140, 3.0, seed2_13079)) * 4.0)) | i32(0.0))); }), 0.9, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
}
} }
(void)({ double t9228 = (num(w_13076) * 0.08); double t9229 = (num(h4_13077) * 0.78); double t9230 = (num(w_13076) * 0.84); f613(t9228, t9229, Value(t9230), 0.05, G.WOOD2_1364, 0.7, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
{ double x_13141 = (num(w_13076) * 0.1); double e_13142 = 0.0;
for (; ({ double t9232 = x_13141; (t9232 < (num(w_13076) * 0.88)); }); (e_13142 = (e_13142 + 1.0)), (void)(x_13141 = (x_13141 + 0.24))) {
(void)({ double t9234 = x_13141; double t9235 = ((num(h4_13077) * 0.78) + 0.05); double t9236 = (0.14 + (0.12 * num(f609(e_13142, 6.0, seed2_13079)))); f613(t9234, t9235, Value(0.16), t9236, ({ Value t9233 = G.BOOKS_1361; element(t9233, double(i32((num(f609(e_13142, 7.0, seed2_13079)) * 6.0)) | i32(0.0))); }), 0.8, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083); });
} }
if (less(w_13076, Value(1.8), 1)) {
(void)f614((num(w_13076) * num(({ const Value t9237[] = {Value(0.25), Value(0.7), f609(8.0, MISSING, seed2_13079)}; call(G.mix3_265, undefined, t9237, uint32_t(3)); }))), 9.0, 0.62, P15_13073, a2_13074, b_13075, seed2_13079, K2_13072, L5_13081, on14_13083);
}
}
}
}
}
}
}
return undefined;
}
// function 48888
Value w715(const Call& c) { (void)c;     Value q2_13780 = c[0]; 
return element(q2_13780, 0.0);
}
// step5 49157
Value f811(Value s2_14083, Value t_14084, Value at19_13517, Box* find2_13497, Box* sky3_13512, Box* windAt_13515, Box* land2_13458, Box* self2_13523, Box* here3_13496, Box* seed2_13456, Box* of4_13511, Box* day0_13464, Box* journeys9_13466, Box* JOURNEYS_13460, Box* N8_13474, Box* chapters_13468, Box* build9_13492, Box* blend4_13501, Box* REG_13459, Box* EDGE8_13500) { if (missing(t_14084)) t_14084 = Value(12.0); 
Value a2_14085 = f739(s2_14083, t_14084, find2_13497, sky3_13512, windAt_13515, land2_13458, self2_13523, here3_13496, seed2_13456, of4_13511, day0_13464, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492, blend4_13501, REG_13459, EDGE8_13500);
return listed({get(a2_14085, NM(674), SITE(6921)), get(a2_14085, NM(42), SITE(6922)), get(a2_14085, NM(490), SITE(6923)), ({ const Value t11009 = get(a2_14085, NM(767), SITE(6924)); !t11009.none() ? t11009 : get(a2_14085, NM(754), SITE(6925)); }), get(a2_14085, NM(578), SITE(6926))});
}
Value w811(const Call& c) { (void)c; const Value at19_13517 = c.fn->held_()[0]; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13512 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13515 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13523 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13511 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13464 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13501 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f811(c[0], c[1], at19_13517, find2_13497, sky3_13512, windAt_13515, land2_13458, self2_13523, here3_13496, seed2_13456, of4_13511, day0_13464, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492, blend4_13501, REG_13459, EDGE8_13500)); }
// function 52179
Value w897(const Call& c) { (void)c;   const Value out10_14820 = c.fn->held_()[0]; const Value o_14819 = c.fn->held_()[1]; const Value mid6_14825 = c.fn->held_()[2]; const double y_14823 = num(c.fn->held_()[3]); const Value g_14821 = c.fn->held_()[4]; const Value w_14824 = c.fn->held_()[5];  Value e_14826 = c[0]; Value n3_14827 = c[1]; 
return ({ const Value t12550 = out10_14820; ({ const Value t12551[] = {made(SHAPE(153), {({ Value t12553 = get(o_14819, NM(103), SITE(8169)); add(t12553, Value(({ Value t12552 = get(o_14819, NM(370), SITE(8170)); (num(t12552) * (num(get(e_14826, NM(81), SITE(8171))) - num(mid6_14825))); }))); }), Value((y_14823 + (truthy(({ const Value t12555 = n3_14827; !truthy(t12555) ? t12555 : g_14821; })) ? ({ Value t12554 = get(g_14821, NM(394), SITE(8172)); (num(t12554) * num(get(o_14819, NM(370), SITE(8173)))); }) : 0.0))), (truthy(g_14821) ? (truthy(n3_14827) ? get(g_14821, NM(848), SITE(8174)) : get(g_14821, NM(847), SITE(8175))) : Value(0.0)), Value((num(get(e_14826, NM(85), SITE(8176))) / 2.0)), w_14824})}; invoke(t12550, NM(2), SITE(8177), t12551, uint32_t(1)); }); });
}
// can 57379
Value w973(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value it_15363 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t13898 = (num(x_15361) - 0.03); f963(Value(t13898), Value((num(y_15362) - 0.03)), 0.066, 0.13, it_15363, undefined, area6_15356); });
}
// squeegee 57472
Value w995(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14009 = listed({listed({Value((num(x_15361) - 0.22)), Value((num(y_15362) - 0.16))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.05))})}); f964(t14009, 0.025, ({ const Value t14008[] = {TX(828)}; call(tint4_15353, undefined, t14008, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14011 = listed({listed({add(x_15361, Value(0.04)), add(y_15362, Value(0.13))}), listed({add(x_15361, Value(0.1)), Value((num(y_15362) - 0.06))})}); f964(t14011, 0.05, ({ const Value t14010[] = {TX(829)}; call(tint4_15353, undefined, t14010, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// ear 58107
Value f1068(Value e_15583, bool far8_15584, Value sg_15585, Value base12_15586, Value hcol_15468, double flick22_15478, double flick3_15477, Value face7_15516, Value ha_15510, bool step5_15456, double ph_15482, Value eat_15481, Box* c2_15442, bool near14_15458, Value al_15480, Value line10_15461, double lw_15460, double hs_15507) { Globals& G = *now_; if (missing(sg_15585)) sg_15585 = Value(1.0); if (missing(base12_15586)) base12_15586 = hcol_15468; 
const Value t14807 = listOf(e_15583); Value X_15587 = element(t14807, 0.0); Value Y_15588 = element(t14807, 1.0); Value l_15589 = element(t14807, 2.0); Value w_15590 = element(t14807, 3.0); Value a2_15591 = element(t14807, 4.0); Value t_15592 = element(t14807, 5.0);
(void)(a2_15591 = ({ Value t14812 = a2_15591; add(t14812, Value(({ double t14811 = ({ double t14810 = (((far8_15584 ? (-0.22) : 0.0) + ((far8_15584 ? flick22_15478 : flick3_15477) * 0.5)) - (((!equal(t_15592, TX(923)) && !equal(t_15592, TX(924))) && !truthy(face7_15516)) ? (num(ha_15510) * 0.8) : 0.0)); (t14810 + ((equal(t_15592, TX(923)) && !truthy(face7_15516)) ? ({ double t14809 = (-num(ha_15510)); (t14809 + (step5_15456 ? (0.22 * num(({ const Value t14808[] = {Value(((ph_15482 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14808, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t14811 + (truthy(eat_15481) ? 0.0 : 0.0)); }))); }));
double dx_15593 = (num(({ const Value t14813[] = {a2_15591}; call(G.cos3_1865, undefined, t14813, uint32_t(1)); })) * num(sg_15585)); Value dy_15594 = ({ const Value t14814[] = {a2_15591}; call(G.sin4_1864, undefined, t14814, uint32_t(1)); }); double nx_15595 = ((-num(dy_15594)) * num(w_15590)); double ny_15596 = (dx_15593 * num(w_15590));
(void)(X_15587 = ({ Value t14815 = X_15587; add(t14815, Value(((far8_15584 && !truthy(face7_15516)) ? 0.035 : 0.0))); }));
(void)({ const Value t14816 = c2_15442->v; invoke(t14816, NM(119), SITE(9420), nullptr, uint32_t(0)); });
if (equal(t_15592, TX(924))) {
{
(void)({ const Value t14817 = c2_15442->v; ({ const Value t14818[] = {({ Value t14819 = X_15587; add(t14819, Value(((dx_15593 * num(l_15589)) * 0.5))); }), add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.5))), w_15590, Value((num(l_15589) * 0.62)), Value((std::atan2(num(dy_15594), dx_15593) - (num(G.PI4_1873) / 2.0))), Value(0.0), Value(G.TAU17_1863)}; invoke(t14817, NM(324), SITE(9421), t14818, uint32_t(7)); }); });
}
} else {
if (equal(t_15592, TX(225))) {
(void)({ const Value t14820 = c2_15442->v; ({ const Value t14821[] = {({ Value t14822 = X_15587; add(t14822, Value(((dx_15593 * num(l_15589)) * 0.35))); }), add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.35))), Value((num(l_15589) * 0.62)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14820, NM(275), SITE(9422), t14821, uint32_t(5)); }); });
} else {
{
(void)({ const Value t14823 = c2_15442->v; ({ const Value t14824[] = {Value((num(X_15587) - (nx_15595 * 0.7))), Value((num(Y_15588) - (ny_15596 * 0.7)))}; invoke(t14823, NM(326), SITE(9423), t14824, uint32_t(2)); }); });
(void)({ const Value t14825 = c2_15442->v; ({ const Value t14826[] = {Value(({ Value t14828 = ({ Value t14827 = X_15587; add(t14827, Value(((dx_15593 * num(l_15589)) * 0.5))); }); (num(t14828) - (nx_15595 * (equal(t_15592, TX(925)) ? 0.9 : 1.25))); })), Value(({ Value t14829 = add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.5))); (num(t14829) - (ny_15596 * (equal(t_15592, TX(925)) ? 0.9 : 1.25))); })), ({ Value t14830 = X_15587; add(t14830, Value((dx_15593 * num(l_15589)))); }), add(Y_15588, Value((num(dy_15594) * num(l_15589))))}; invoke(t14825, NM(327), SITE(9424), t14826, uint32_t(4)); }); });
(void)({ const Value t14831 = c2_15442->v; ({ const Value t14832[] = {({ Value t14834 = ({ Value t14833 = X_15587; add(t14833, Value(((dx_15593 * num(l_15589)) * 0.5))); }); add(t14834, Value((nx_15595 * (equal(t_15592, TX(925)) ? 0.9 : 1.25)))); }), ({ Value t14835 = add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.5))); add(t14835, Value((ny_15596 * (equal(t_15592, TX(925)) ? 0.9 : 1.25)))); }), add(X_15587, Value((nx_15595 * 0.7))), add(Y_15588, Value((ny_15596 * 0.7)))}; invoke(t14831, NM(327), SITE(9425), t14832, uint32_t(4)); }); });
(void)({ const Value t14836 = c2_15442->v; invoke(t14836, NM(277), SITE(9426), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t14839 = c2_15442->v; ({ const Value t14838 = (far8_15584 ? ({ const Value t14837[] = {base12_15586, TX(926), Value(0.28)}; call(G.blend3_1878, undefined, t14837, uint32_t(3)); }) : base12_15586); set(t14839, NM(27), t14838, SITE(9427)); t14838; }); });
(void)({ const Value t14840 = c2_15442->v; invoke(t14840, NM(204), SITE(9428), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ Value t14842 = c2_15442->v; ({ const double t14841 = (num(al_15480) * 0.5); set(t14842, NM(30), Value(t14841), SITE(9429)); t14841; }); });
(void)({ const Value t14843 = line10_15461; set(c2_15442->v, NM(289), t14843, SITE(9430)); t14843; });
(void)({ const double t14844 = (lw_15460 / hs_15507); set(c2_15442->v, NM(290), Value(t14844), SITE(9431)); t14844; });
(void)({ const Value t14845 = c2_15442->v; invoke(t14845, NM(291), SITE(9432), nullptr, uint32_t(0)); });
(void)({ const Value t14846 = al_15480; set(c2_15442->v, NM(30), t14846, SITE(9433)); t14846; });
}
}
if (((near14_15458 && !far8_15584) && (equal(t_15592, TX(28)) || equal(t_15592, TX(925))))) {
{
(void)({ const Value t14847 = c2_15442->v; invoke(t14847, NM(119), SITE(9434), nullptr, uint32_t(0)); });
(void)({ const Value t14848 = c2_15442->v; ({ const Value t14849[] = {({ Value t14850 = X_15587; add(t14850, Value(((dx_15593 * num(l_15589)) * 0.18))); }), add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.18)))}; invoke(t14848, NM(326), SITE(9435), t14849, uint32_t(2)); }); });
(void)({ const Value t14851 = c2_15442->v; ({ const Value t14852[] = {add(({ Value t14853 = X_15587; add(t14853, Value(((dx_15593 * num(l_15589)) * 0.5))); }), Value((nx_15595 * 0.55))), add(add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.5))), Value((ny_15596 * 0.55))), ({ Value t14854 = X_15587; add(t14854, Value(((dx_15593 * num(l_15589)) * 0.84))); }), add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.84)))}; invoke(t14851, NM(327), SITE(9436), t14852, uint32_t(4)); }); });
(void)({ const Value t14855 = c2_15442->v; ({ const Value t14856[] = {Value((num(({ Value t14857 = X_15587; add(t14857, Value(((dx_15593 * num(l_15589)) * 0.5))); })) - (nx_15595 * 0.4))), Value((num(add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.5)))) - (ny_15596 * 0.4))), ({ Value t14858 = X_15587; add(t14858, Value(((dx_15593 * num(l_15589)) * 0.18))); }), add(Y_15588, Value(((num(dy_15594) * num(l_15589)) * 0.18)))}; invoke(t14855, NM(327), SITE(9437), t14856, uint32_t(4)); }); });
(void)({ Value t14861 = c2_15442->v; ({ const Value t14860 = ({ const Value t14859[] = {base12_15586, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t14859, uint32_t(3)); }); set(t14861, NM(27), t14860, SITE(9438)); t14860; }); });
(void)({ const Value t14862 = c2_15442->v; invoke(t14862, NM(204), SITE(9439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58635
Value w1095(const Call& c) { (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15447 = c.fn->held_()[1]; const Value line10_15461 = c.fn->held_()[2]; const double lw_15460 = num(c.fn->held_()[3]);   
(void)({ const Value t15349 = c2_15442->v; invoke(t15349, NM(119), SITE(9790), nullptr, uint32_t(0)); });
(void)({ const Value t15350 = c2_15442->v; ({ const Value t15351[] = {Value((-0.22)), Value(0.99)}; invoke(t15350, NM(326), SITE(9791), t15351, uint32_t(2)); }); });
(void)({ const Value t15352 = c2_15442->v; ({ const Value t15353[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15352, NM(327), SITE(9792), t15353, uint32_t(4)); }); });
(void)({ const Value t15354 = c2_15442->v; ({ const Value t15355[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15354, NM(327), SITE(9793), t15355, uint32_t(4)); }); });
(void)({ const Value t15356 = c2_15442->v; ({ const Value t15357[] = {Value(0.19), Value(1.16)}; invoke(t15356, NM(276), SITE(9794), t15357, uint32_t(2)); }); });
(void)({ const Value t15358 = c2_15442->v; ({ const Value t15359[] = {Value(0.22), Value(1.02)}; invoke(t15358, NM(276), SITE(9795), t15359, uint32_t(2)); }); });
(void)({ const Value t15360 = c2_15442->v; ({ const Value t15361[] = {Value(0.14), Value(0.74)}; invoke(t15360, NM(276), SITE(9796), t15361, uint32_t(2)); }); });
(void)({ const Value t15362 = c2_15442->v; ({ const Value t15363[] = {Value((-0.14)), Value(0.74)}; invoke(t15362, NM(276), SITE(9797), t15363, uint32_t(2)); }); });
(void)({ const Value t15364 = c2_15442->v; invoke(t15364, NM(277), SITE(9798), nullptr, uint32_t(0)); });
(void)({ Value t15368 = c2_15442->v; ({ const Value t15367 = (truthy(get(o_15447, NM(168), SITE(9800))) ? ({ const Value t15365 = o_15447; ({ const Value t15366[] = {TX(956)}; invoke(t15365, NM(168), SITE(9799), t15366, uint32_t(1)); }); }) : TX(956)); set(t15368, NM(27), t15367, SITE(9801)); t15367; }); });
(void)({ const Value t15369 = c2_15442->v; invoke(t15369, NM(204), SITE(9802), nullptr, uint32_t(0)); });
(void)({ const Value t15370 = line10_15461; set(c2_15442->v, NM(289), t15370, SITE(9803)); t15370; });
(void)({ const double t15371 = lw_15460; set(c2_15442->v, NM(290), Value(t15371), SITE(9804)); t15371; });
(void)({ const Value t15372 = c2_15442->v; invoke(t15372, NM(291), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15373 = c2_15442->v; invoke(t15373, NM(119), SITE(9806), nullptr, uint32_t(0)); });
(void)({ const Value t15374 = c2_15442->v; ({ const Value t15375[] = {Value(0.0), Value(0.76)}; invoke(t15374, NM(326), SITE(9807), t15375, uint32_t(2)); }); });
(void)({ const Value t15376 = c2_15442->v; ({ const Value t15377[] = {Value(0.02), Value(0.5)}; invoke(t15376, NM(276), SITE(9808), t15377, uint32_t(2)); }); });
(void)({ const double t15378 = 0.02; set(c2_15442->v, NM(290), Value(t15378), SITE(9809)); t15378; });
(void)({ Value t15382 = c2_15442->v; ({ const Value t15381 = (truthy(get(o_15447, NM(168), SITE(9811))) ? ({ const Value t15379 = o_15447; ({ const Value t15380[] = {TX(957)}; invoke(t15379, NM(168), SITE(9810), t15380, uint32_t(1)); }); }) : TX(957)); set(t15382, NM(289), t15381, SITE(9812)); t15381; }); });
(void)({ const Value t15383 = c2_15442->v; invoke(t15383, NM(291), SITE(9813), nullptr, uint32_t(0)); });
return undefined;
}
// at19 60863
Value f1161(Value p_16419, Value o_16420, double h4_16421, Value out10_16398) { 
return listed({({ Value t18022 = get(p_16419, NM(7), SITE(11403)); add(t18022, Value((num(get(p_16419, NM(186), SITE(11404))) * num(o_16420)))); }), Value(({ Value t18023 = add(get(p_16419, NM(542), SITE(11405)), Value(h4_16421)); (num(t18023) - num(get(out10_16398, NM(8), SITE(11406)))); })), ({ Value t18024 = get(p_16419, NM(493), SITE(11407)); add(t18024, Value((num(get(p_16419, NM(126), SITE(11408))) * num(o_16420)))); })});
}
// go4 62785
Value f1264(Value K2_17028, Value B14_17044, Value T6_17043, Value R6_17045, Value i_17029, Value box11_17040) { Globals& G = *now_; 
return ({ const Value t19365[] = {K2_17028, B14_17044, T6_17043, R6_17045, made(SHAPE(175), {({ const Value t19366 = get(i_17029, NM(492), SITE(12268)); truthy(t19366) ? t19366 : Value(1.0); }), Value(array()), box11_17040})}; call(G.drawRoom_7487, undefined, t19365, uint32_t(5)); });
}
Value w1264(const Call& c) { (void)c; const Value K2_17028 = c.fn->held_()[0]; const Value B14_17044 = c.fn->held_()[1]; const Value T6_17043 = c.fn->held_()[2]; const Value R6_17045 = c.fn->held_()[3]; const Value i_17029 = c.fn->held_()[4]; const Value box11_17040 = c.fn->held_()[5]; return Value(f1264(K2_17028, B14_17044, T6_17043, R6_17045, i_17029, box11_17040)); }
// function 64331
Value w1396(const Call& c) { (void)c;     Value a2_17557 = c[0]; 
return Value(({ const double t21118 = 0.0; set(a2_17557, NM(723), Value(t21118), SITE(13320)); t21118; }));
}
// function 64954
static Sleeper g1501(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17769 = c[0]; 
Value l_17770 = ({ const Value t22424[] = {S44_17769, Value(function(w1502, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2145, undefined, t22424, uint32_t(3)); });
(void)({ const Value t22425 = l_17770; ({ const Value t22426[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t22425, NM(21), SITE(14254), t22426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22427 = S44_17769; ({ Arr* t22428 = array(1); spread(t22428, ({ const Value t22429 = l_17770; ({ const Value t22430[] = {Value(function(w1504, "", 2, {S44_17769}, 2))}; invoke(t22429, NM(16), SITE(14255), t22430, uint32_t(1)); }); })); const Value t22428r = invoke(t22427, NM(292), SITE(14256), t22428->a, uint32_t(t22428->n)); keep(t22428); t22428r; }); })});
(void)(co_await Each{({ const Value t22431 = S44_17769; ({ const Value t22432[] = {({ const Value t22433 = element(l_17770, 0.0); ({ const Value t22434[] = {TX(1414), Value(5.0), made(SHAPE(182), {TX(1414)})}; invoke(t22433, NM(1135), SITE(14257), t22434, uint32_t(3)); }); }), ({ const Value t22435 = element(l_17770, 1.0); ({ const Value t22436[] = {TX(1071), Value(5.0), made(SHAPE(182), {TX(1075)})}; invoke(t22435, NM(1135), SITE(14258), t22436, uint32_t(3)); }); }), ({ const Value t22437 = element(l_17770, 2.0); ({ const Value t22438[] = {TX(1242), Value(5.0), made(SHAPE(182), {TX(88)})}; invoke(t22437, NM(1135), SITE(14259), t22438, uint32_t(3)); }); })}; invoke(t22431, NM(292), SITE(14260), t22432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22439 = element(l_17770, 0.0); ({ const Value t22440[] = {TX(925), Value(2.0)}; invoke(t22439, NM(1135), SITE(14261), t22440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22441 = S44_17769; ({ const Value t22442[] = {({ const Value t22443 = element(l_17770, 0.0); ({ const Value t22444[] = {TX(925), Value(3.0)}; invoke(t22443, NM(1135), SITE(14262), t22444, uint32_t(2)); }); }), ({ const Value t22445 = element(l_17770, 1.0); ({ const Value t22446[] = {TX(1071), Value(3.0), made(SHAPE(299), {TX(1075), get(element(l_17770, 0.0), NM(370), SITE(14263))})}; invoke(t22445, NM(1135), SITE(14264), t22446, uint32_t(3)); }); }), ({ const Value t22447 = element(l_17770, 2.0); ({ const Value t22448[] = {TX(1237), Value(3.0)}; invoke(t22447, NM(1135), SITE(14265), t22448, uint32_t(2)); }); })}; invoke(t22441, NM(292), SITE(14266), t22442, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22449 = S44_17769; ({ Arr* t22450 = array(1); spread(t22450, ({ const Value t22451 = l_17770; ({ const Value t22452[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t22451, NM(16), SITE(14267), t22452, uint32_t(1)); }); })); const Value t22450r = invoke(t22449, NM(292), SITE(14268), t22450->a, uint32_t(t22450->n)); keep(t22450); t22450r; }); })});
(void)(co_await Each{({ const Value t22453 = S44_17769; ({ Arr* t22454 = array(1); spread(t22454, ({ const Value t22455 = l_17770; ({ const Value t22456[] = {Value(function(w1506, "", 1, {}, 2))}; invoke(t22455, NM(16), SITE(14269), t22456, uint32_t(1)); }); })); const Value t22454r = invoke(t22453, NM(292), SITE(14270), t22454->a, uint32_t(t22454->n)); keep(t22454); t22454r; }); })});
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65023
static Sleeper g1513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17432 = c.fn->held_()[0]; Value S44_17796 = c[0]; 
Value a2_17797 = ({ const Value t22577 = S44_17796; ({ const Value t22578[] = {({ const Value t22579 = S44_17796; ({ const Value t22580[] = {TX(1126), ({ Obj* t22581 = object(2); copyInto(t22581, CREW_17432); t22581->put(NM(890), ({ 0.0; undefined; })); Value{t22581}; })}; invoke(t22579, NM(425), SITE(14352), t22580, uint32_t(2)); }); }), TX(78)}; invoke(t22577, NM(1133), SITE(14353), t22578, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22582 = a2_17797; ({ const Value t22583[] = {get(S44_17796, NM(7), SITE(14354)), get(S44_17796, NM(493), SITE(14355)), made(SHAPE(282), {Value(true)})}; invoke(t22582, NM(1131), SITE(14356), t22583, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22584 = a2_17797; ({ const Value t22585[] = {TX(1364), Value(1.7)}; invoke(t22584, NM(1135), SITE(14357), t22585, uint32_t(2)); }); })});
(void)({ const Value t22586 = S44_17796; ({ const Value t22587[] = {TX(1153), Value((-24.0)), a2_17797, Value(0.6)}; invoke(t22586, NM(1117), SITE(14358), t22587, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22588 = a2_17797; ({ const Value t22589[] = {TX(1138), ({ const Value t22590 = S44_17796; ({ const Value t22591[] = {Value(5.0), Value(8.0)}; invoke(t22590, NM(126), SITE(14359), t22591, uint32_t(2)); }); }), made(SHAPE(182), {TX(1227)})}; invoke(t22588, NM(1135), SITE(14360), t22589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22592 = a2_17797; ({ const Value t22593[] = {TX(925), Value(1.6)}; invoke(t22592, NM(1135), SITE(14361), t22593, uint32_t(2)); }); })});
if (truthy(({ const Value t22594 = S44_17796; ({ const Value t22595[] = {Value(0.5)}; invoke(t22594, NM(124), SITE(14362), t22595, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22596 = a2_17797; ({ const Value t22597[] = {TX(1375), Value(3.0), made(SHAPE(182), {TX(1139)})}; invoke(t22596, NM(1135), SITE(14363), t22597, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22598 = a2_17797; ({ const Value t22599[] = {TX(1364), Value(1.7)}; invoke(t22598, NM(1135), SITE(14364), t22599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22600 = a2_17797; ({ const Value t22601[] = {TX(1364), Value(1.7)}; invoke(t22600, NM(1135), SITE(14365), t22601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22602 = a2_17797; ({ const Value t22603[] = {TX(78), made(SHAPE(282), {Value(true)})}; invoke(t22602, NM(143), SITE(14366), t22603, uint32_t(2)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65044
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17801 = c[0]; 
bool cold3_17802 = less(get(get(S44_17801, NM(219), SITE(14390)), NM(490), SITE(14391)), Value(14.0), 0); Value a2_17803 = ({ const Value t22642 = S44_17801; ({ const Value t22643[] = {({ const Value t22644 = S44_17801; ({ const Value t22645[] = {TX(1368), TX(1126), TX(1135), TX(1165), TX(1118)}; invoke(t22644, NM(1132), SITE(14392), t22645, uint32_t(5)); }); })}; invoke(t22642, NM(1133), SITE(14393), t22643, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22646 = a2_17803; ({ const Value t22647[] = {get(S44_17801, NM(7), SITE(14394)), get(S44_17801, NM(493), SITE(14395))}; invoke(t22646, NM(1131), SITE(14396), t22647, uint32_t(2)); }); })});
(void)({ const Value t22648 = S44_17801; ({ const Value t22649[] = {TX(1508), Value((-19.0)), a2_17803, Value(0.9)}; invoke(t22648, NM(1117), SITE(14397), t22649, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22650 = a2_17803; ({ const Value t22651[] = {TX(925), Value(1.8)}; invoke(t22650, NM(1135), SITE(14398), t22651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22652 = a2_17803; ({ const Value t22653[] = {TX(117), Value(1.4)}; invoke(t22652, NM(1135), SITE(14399), t22653, uint32_t(2)); }); })});
if (cold3_17802) {
(void)(co_await Each{({ const Value t22654 = a2_17803; ({ const Value t22655[] = {TX(1375), ({ const Value t22656 = S44_17801; ({ const Value t22657[] = {Value(3.0), Value(5.0)}; invoke(t22656, NM(126), SITE(14400), t22657, uint32_t(2)); }); }), made(SHAPE(182), {TX(1140)})}; invoke(t22654, NM(1135), SITE(14401), t22655, uint32_t(3)); }); })});
}
(void)({ const Value t22658 = S44_17801; ({ const Value t22659[] = {TX(1230), Value((-21.0)), a2_17803}; invoke(t22658, NM(1117), SITE(14402), t22659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22660 = a2_17803; ({ const Value t22661[] = {TX(1121), ({ const Value t22662 = S44_17801; ({ const Value t22663[] = {Value(8.0), Value(14.0)}; invoke(t22662, NM(126), SITE(14403), t22663, uint32_t(2)); }); }), made(SHAPE(182), {TX(1140)})}; invoke(t22660, NM(1135), SITE(14404), t22661, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22664 = a2_17803; ({ const Value t22665[] = {TX(499), Value(3.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22664, NM(1135), SITE(14405), t22665, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22666 = a2_17803; ({ const Value t22667[] = {Value(1.0)}; invoke(t22666, NM(143), SITE(14406), t22667, uint32_t(1)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65609
static Sleeper g1589(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17974 = c[0]; 
Value m3_17975 = ({ const Value t23932 = S44_17974; ({ const Value t23933[] = {TX(1363), (equal(get(get(S44_17974, NM(1140), SITE(15229)), NM(83), SITE(15230)), TX(55)) ? TX(9) : TX(78))}; invoke(t23932, NM(1133), SITE(15231), t23933, uint32_t(2)); }); }); Value b_17976 = (co_await Each{({ const Value t23934[] = {S44_17974, m3_17975, add(get(S44_17974, NM(7), SITE(15232)), Value(0.5))}; call(G.bring_7522, undefined, t23934, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23935 = m3_17975; ({ const Value t23936[] = {Value(1.0)}; invoke(t23935, NM(143), SITE(15233), t23936, uint32_t(1)); }); })});
Value l_17977 = ({ const Value t23937 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23938[] = {Value(function(w1590, "", 1, {S44_17974}, 2))}; invoke(t23937, NM(16), SITE(15234), t23938, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23939 = S44_17974; ({ Arr* t23940 = array(1); spread(t23940, ({ const Value t23941 = l_17977; ({ const Value t23942[] = {Value(function(w1591, "", 2, {S44_17974}, 2))}; invoke(t23941, NM(16), SITE(15235), t23942, uint32_t(1)); }); })); const Value t23940r = invoke(t23939, NM(292), SITE(15236), t23940->a, uint32_t(t23940->n)); keep(t23940); t23940r; }); })});
(void)({ const Value t23943 = S44_17974; ({ const Value t23944[] = {TX(1421), Value((-14.0)), b_17976}; invoke(t23943, NM(1117), SITE(15237), t23944, uint32_t(3)); }); });
(void)({ const double t23945 = 1.0; set(b_17976, NM(1155), Value(t23945), SITE(15238)); t23945; });
{ double i_17982 = 0.0;
for (; (i_17982 < 4.0); (i_17982 = (i_17982 + 1.0))) {
{
(void)({ const Value t23947 = l_17977; ({ const Value t23948[] = {Value(function(w1592, "", 1, {S44_17974}, 2))}; invoke(t23947, NM(21), SITE(15239), t23948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23949 = S44_17974; ({ const Value t23950[] = {Value(3.0)}; invoke(t23949, NM(1074), SITE(15240), t23950, uint32_t(1)); }); })});
}
} }
Value a2_17978 = ({ const Value t23951 = S44_17974; ({ const Value t23952[] = {TX(1363), (equal(get(get(S44_17974, NM(1140), SITE(15241)), NM(83), SITE(15242)), TX(55)) ? TX(9) : TX(78))}; invoke(t23951, NM(1133), SITE(15243), t23952, uint32_t(2)); }); });
(void)({ const Value t23953 = TX(1077); set(a2_17978, NM(84), t23953, SITE(15244)); t23953; });
(void)({ const Value t23954 = S44_17974; ({ const Value t23955[] = {TX(1506), Value((-14.0)), a2_17978}; invoke(t23954, NM(1117), SITE(15245), t23955, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23956 = S44_17974; ({ const Value t23957[] = {({ const Value t23958 = a2_17978; ({ const Value t23959[] = {add(get(S44_17974, NM(7), SITE(15246)), Value(1.4)), get(S44_17974, NM(493), SITE(15247)), made(SHAPE(282), {Value(true)})}; invoke(t23958, NM(1131), SITE(15248), t23959, uint32_t(3)); }); }), ({ const Value t23960 = Value(function(w1593, "", 0, {S44_17974, l_17977}, 0)); call(t23960, undefined, nullptr, uint32_t(0)); })}; invoke(t23956, NM(292), SITE(15249), t23957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23961 = a2_17978; ({ const Value t23962[] = {TX(1209), Value(2.0)}; invoke(t23961, NM(1135), SITE(15250), t23962, uint32_t(2)); }); })});
(void)({ const double t23963 = 0.0; set(b_17976, NM(1155), Value(t23963), SITE(15251)); t23963; });
(void)(co_await Each{({ const Value t23964 = a2_17978; ({ const Value t23965[] = {TX(617), Value(4.0)}; invoke(t23964, NM(1135), SITE(15252), t23965, uint32_t(2)); }); })});
(void)({ const Value t23966 = ({ 0.0; undefined; }); set(a2_17978, NM(84), t23966, SITE(15253)); t23966; });
(void)(co_await Each{({ const Value t23967[] = {S44_17974, a2_17978, b_17976}; call(G.takeIn_7523, undefined, t23967, uint32_t(3)); })});
co_return undefined;
}
Value w1589(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1589(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66363
static Sleeper g1674(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18151 = c[0]; 
Value a2_18152 = ({ const Value t25467 = S44_18151; ({ const Value t25468[] = {({ Obj* t25469 = object(6); copyInto(t25469, ({ const Value t25470 = S44_18151; ({ const Value t25471[] = {TX(1119)}; invoke(t25470, NM(425), SITE(16323), t25471, uint32_t(1)); }); })); t25469->put(NM(460), TX(1615)); t25469->put(NM(258), TX(1615)); t25469->put(NM(466), Value(0.0)); t25469->put(NM(462), Value(0.0)); t25469->put(NM(297), Value(0.0)); Value{t25469}; }), TX(13)}; invoke(t25467, NM(1133), SITE(16324), t25468, uint32_t(2)); }); }); Value c2_18153 = listed({({ const Value t25472 = S44_18151; ({ const Value t25473[] = {({ const Value t25474 = S44_18151; invoke(t25474, NM(1163), SITE(16325), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25472, NM(1133), SITE(16326), t25473, uint32_t(2)); }); }), ({ const Value t25475 = S44_18151; ({ const Value t25476[] = {({ const Value t25477 = S44_18151; invoke(t25477, NM(1163), SITE(16327), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25475, NM(1133), SITE(16328), t25476, uint32_t(2)); }); })});
(void)({ const Value t25478 = element(c2_18153, 0.0); const Value t25480 = get(t25478, NM(7), SITE(16329)); const double t25481 = (num(t25480) - 5.0); set(t25478, NM(7), Value(t25481), SITE(16330)); t25481; });
(void)({ const Value t25482 = element(c2_18153, 1.0); const Value t25484 = get(t25482, NM(7), SITE(16331)); const double t25485 = (num(t25484) - 7.0); set(t25482, NM(7), Value(t25485), SITE(16332)); t25485; });
(void)({ const Value t25486 = S44_18151; ({ const Value t25487[] = {TX(1506), Value((-8.0)), element(c2_18153, 0.0)}; invoke(t25486, NM(1117), SITE(16333), t25487, uint32_t(3)); }); });
(void)({ const Value t25488 = S44_18151; ({ const Value t25489[] = {TX(1616), Value((-12.0)), a2_18152}; invoke(t25488, NM(1117), SITE(16334), t25489, uint32_t(3)); }); });
Value hide_18154 = ({ const bool t25494 = ((equal(get(get(S44_18151, NM(1140), SITE(16335)), NM(83), SITE(16336)), TX(55)) && ({ double t25490 = G.BINS_2168; less(Value(t25490), add(element(get(S44_18151, NM(603), SITE(16337)), 0.0), Value(2.0)), 1); })) && ({ double t25491 = G.BINS_2168; (t25491 < (num(element(get(S44_18151, NM(603), SITE(16338)), 1.0)) - 2.0)); })); !t25494 ? Value(t25494) : ({ const Value t25492 = S44_18151; ({ const Value t25493[] = {Value(0.6)}; invoke(t25492, NM(124), SITE(16339), t25493, uint32_t(1)); }); }); }); Value X_18155 = (truthy(hide_18154) ? Value(G.BINS_2168) : get(S44_18151, NM(7), SITE(16340))); Value z_18156 = (truthy(hide_18154) ? get(G.Z_2163, NM(496), SITE(16341)) : get(S44_18151, NM(493), SITE(16342)));
(void)({ const Value t25495 = S44_18151; ({ const Value t25496[] = {({ const Value t25497 = S44_18151; ({ Arr* t25498 = array(1); spread(t25498, ({ const Value t25499 = c2_18153; ({ const Value t25500[] = {Value(function(w1675, "", 2, {X_18155, z_18156}, 2))}; invoke(t25499, NM(16), SITE(16343), t25500, uint32_t(1)); }); })); const Value t25498r = invoke(t25497, NM(292), SITE(16344), t25498->a, uint32_t(t25498->n)); keep(t25498); t25498r; }); })}; invoke(t25495, NM(453), SITE(16345), t25496, uint32_t(1)); }); });
if (truthy(hide_18154)) {
{
Value b_18159 = made(SHAPE(288), {Value(G.BINS_2168), Value(24.5)});
(void)(co_await Each{({ const Value t25501 = a2_18152; ({ const Value t25502[] = {Value((num(X_18155) - 0.5)), z_18156, made(SHAPE(271), {Value(4.6)})}; invoke(t25501, NM(1131), SITE(16346), t25502, uint32_t(3)); }); })});
(void)({ const bool t25503 = true; set(a2_18152, NM(1162), Value(t25503), SITE(16347)); t25503; });
(void)(co_await Each{({ const Value t25504 = S44_18151; ({ const Value t25505[] = {Value(4.5)}; invoke(t25504, NM(1074), SITE(16348), t25505, uint32_t(1)); }); })});
(void)({ const Value t25506 = c2_18153; ({ const Value t25507[] = {Value(function(w1676, "", 2, {}, 2))}; invoke(t25506, NM(21), SITE(16349), t25507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25508 = S44_18151; ({ Arr* t25509 = array(1); spread(t25509, ({ const Value t25510 = c2_18153; ({ const Value t25511[] = {Value(function(w1677, "", 1, {}, 2))}; invoke(t25510, NM(16), SITE(16350), t25511, uint32_t(1)); }); })); const Value t25509r = invoke(t25508, NM(292), SITE(16351), t25509->a, uint32_t(t25509->n)); keep(t25509); t25509r; }); })});
(void)({ const Value t25512 = S44_18151; ({ const Value t25513[] = {TX(1470), Value((-10.0)), b_18159}; invoke(t25512, NM(1117), SITE(16352), t25513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25514 = S44_18151; ({ const Value t25515[] = {Value(1.4)}; invoke(t25514, NM(1074), SITE(16353), t25515, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25516 = S44_18151; ({ Arr* t25517 = array(1); spread(t25517, ({ const Value t25518 = c2_18153; ({ const Value t25519[] = {Value(function(w1678, "", 2, {b_18159, z_18156}, 2))}; invoke(t25518, NM(16), SITE(16354), t25519, uint32_t(1)); }); })); const Value t25517r = invoke(t25516, NM(292), SITE(16355), t25517->a, uint32_t(t25517->n)); keep(t25517); t25517r; }); })});
(void)({ const bool t25520 = false; set(a2_18152, NM(1162), Value(t25520), SITE(16356)); t25520; });
(void)({ const Value t25522 = ({ const Value t25521 = TX(286); set(a2_18152, NM(361), t25521, SITE(16357)); t25521; }); set(a2_18152, NM(723), t25522, SITE(16358)); t25522; });
(void)(co_await Each{({ const Value t25523 = S44_18151; ({ const Value t25524[] = {Value(1.6)}; invoke(t25523, NM(1074), SITE(16359), t25524, uint32_t(1)); }); })});
(void)({ const double t25525 = 0.0; set(a2_18152, NM(723), Value(t25525), SITE(16360)); t25525; });
(void)(co_await Each{({ const Value t25526[] = {S44_18151, element(c2_18153, 0.0), a2_18152}; call(G.cuff_7513, undefined, t25526, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25527 = S44_18151; ({ const Value t25528[] = {({ const Value t25529 = a2_18152; ({ const Value t25530[] = {Value((-1.0)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t25529, NM(143), SITE(16361), t25530, uint32_t(2)); }); }), ({ const Value t25531 = element(c2_18153, 0.0); ({ const Value t25532[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25531, NM(143), SITE(16362), t25532, uint32_t(2)); }); }), ({ const Value t25533 = element(c2_18153, 1.0); ({ const Value t25534[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25533, NM(143), SITE(16363), t25534, uint32_t(2)); }); })}; invoke(t25527, NM(292), SITE(16364), t25528, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25535 = S44_18151; ({ const Value t25536[] = {({ const Value t25537 = a2_18152; ({ const Value t25538[] = {Value(1.0), made(SHAPE(271), {Value(4.6)})}; invoke(t25537, NM(143), SITE(16365), t25538, uint32_t(2)); }); })}; invoke(t25535, NM(453), SITE(16366), t25536, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25539 = S44_18151; ({ const Value t25540[] = {Value(4.0)}; invoke(t25539, NM(1074), SITE(16367), t25540, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25541 = element(c2_18153, 1.0); ({ const Value t25542[] = {TX(1494), Value(4.0)}; invoke(t25541, NM(1135), SITE(16368), t25542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25543 = element(c2_18153, 0.0); ({ const Value t25544[] = {TX(1183), Value(4.0), made(SHAPE(182), {TX(498)})}; invoke(t25543, NM(1135), SITE(16369), t25544, uint32_t(3)); }); })});
(void)({ const Value t25545 = S44_18151; ({ const Value t25546[] = {TX(1520), Value((-14.0)), element(c2_18153, 0.0)}; invoke(t25545, NM(1117), SITE(16370), t25546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25547 = S44_18151; ({ Arr* t25548 = array(1); spread(t25548, ({ const Value t25549 = c2_18153; ({ const Value t25550[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t25549, NM(16), SITE(16371), t25550, uint32_t(1)); }); })); const Value t25548r = invoke(t25547, NM(292), SITE(16372), t25548->a, uint32_t(t25548->n)); keep(t25548); t25548r; }); })});
}
}
co_return undefined;
}
Value w1674(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1674(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67110
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18391 = c.fn->held_()[0]; const Value k_18392 = c.fn->held_()[1];  Value __18396 = c[0]; Value i_18397 = c[1]; 
return ({ const Value t27017 = S44_18391; ({ const Value t27018[] = {k_18392, null, made(SHAPE(288), {Value(Jmax((-60.0), ({ double t27019 = (num(element(get(S44_18391, NM(603), SITE(17302)), 0.0)) - 1.5); (t27019 - (num(i_18397) * 0.8)); }))), ({ Value t27020 = get(G.Z_2163, NM(158), SITE(17303)); add(t27020, Value(((Jmod(num(i_18397), 3.0) - 1.0) * 0.35))); })})}; invoke(t27017, NM(1134), SITE(17304), t27018, uint32_t(3)); }); });
}
// function 67130
static Sleeper g1765(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18401 = c[0]; 
Value a2_18402 = ({ const Value t27042 = S44_18401; ({ const Value t27043[] = {TX(1131), ({ const Value t27044 = S44_18401; ({ const Value t27045[] = {TX(13), TX(9)}; invoke(t27044, NM(1132), SITE(17317), t27045, uint32_t(2)); }); })}; invoke(t27042, NM(1133), SITE(17318), t27043, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27046 = a2_18402; ({ const Value t27047[] = {get(S44_18401, NM(7), SITE(17319)), get(S44_18401, NM(493), SITE(17320))}; invoke(t27046, NM(1131), SITE(17321), t27047, uint32_t(2)); }); })});
const Value t27049 = listOf(({ const Value t27048[] = {S44_18401}; call(G.snack_2171, undefined, t27048, uint32_t(1)); })); Value has10_18403 = element(t27049, 0.0); Value p_18404 = element(t27049, 1.0);
(void)(co_await Each{({ const Value t27050 = a2_18402; ({ const Value t27051[] = {p_18404, ({ const Value t27052 = S44_18401; ({ const Value t27053[] = {Value(8.0), Value(16.0)}; invoke(t27052, NM(126), SITE(17322), t27053, uint32_t(2)); }); }), made(SHAPE(185), {has10_18403, TX(1620)})}; invoke(t27050, NM(1135), SITE(17323), t27051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27054[] = {S44_18401, a2_18402, ({ const Value t27055 = S44_18401; ({ const Value t27056[] = {Value(10.0), Value(25.0)}; invoke(t27055, NM(126), SITE(17324), t27056, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t27054, uint32_t(3)); })});
if (truthy(({ const Value t27057 = S44_18401; ({ const Value t27058[] = {Value(0.3)}; invoke(t27057, NM(124), SITE(17325), t27058, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27059[] = {S44_18401, a2_18402, Value(14.0)}; call(G.smoker_7528, undefined, t27059, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t27060 = a2_18402; invoke(t27060, NM(143), SITE(17326), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67391
Value w1790(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18504 = c[0]; 
return ({ const Value t27601 = a2_18504; ({ const Value t27602[] = {Value((-1.0)), G.slow2_2157}; invoke(t27601, NM(143), SITE(17662), t27602, uint32_t(2)); }); });
}
// walkies 67907
static Sleeper g1832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18653 = c[0]; Value car3_18654 = c[1]; 
(void)(co_await Each{({ const Value t28592 = S44_18653; ({ const Value t28593[] = {({ const Value t28594 = S44_18653; ({ const Value t28595[] = {Value(2.0), Value(6.0)}; invoke(t28594, NM(126), SITE(18310), t28595, uint32_t(2)); }); })}; invoke(t28592, NM(1074), SITE(18311), t28593, uint32_t(1)); }); })});
Value o_18655 = ({ const Value t28596 = car3_18654; ({ const Value t28597[] = {({ const Value t28598 = S44_18653; ({ const Value t28599[] = {TX(1342), TX(1119), TX(1165), TX(1118)}; invoke(t28598, NM(1132), SITE(18312), t28599, uint32_t(4)); }); }), Value(0.8)}; invoke(t28596, NM(143), SITE(18313), t28597, uint32_t(2)); }); }); Value L5_18656 = get(get(S44_18653, NM(219), SITE(18314)), NM(104), SITE(18315)); Value k_18657 = (truthy(({ const Value t28603 = S44_18653; ({ const Value t28604[] = {Value(0.8)}; invoke(t28603, NM(124), SITE(18317), t28604, uint32_t(1)); }); })) ? ({ const Value t28600[] = {S44_18653}; call(G.breed_2166, undefined, t28600, uint32_t(1)); }) : ({ const Value t28601 = S44_18653; ({ const Value t28602[] = {((equal(L5_18656, TX(56)) || equal(L5_18656, TX(49))) ? listed({TX(1142), TX(1366), TX(1167), TX(1164)}) : (equal(L5_18656, TX(560)) ? listed({TX(1366), TX(1164), TX(1167), TX(1366)}) : (equal(L5_18656, TX(509)) ? listed({TX(1482), TX(1366), TX(1483), TX(1484)}) : (equal(L5_18656, TX(47)) ? listed({TX(1051), TX(1366), TX(1473), TX(1164)}) : (equal(L5_18656, TX(48)) ? listed({TX(1474), TX(1366), TX(81), TX(1142)}) : listed({TX(1142), TX(1482), TX(1366)}))))))}; invoke(t28601, NM(1132), SITE(18316), t28602, uint32_t(1)); }); })); Value d_18658 = ({ const Value t28605 = S44_18653; ({ const Value t28606[] = {k_18657, o_18655}; invoke(t28605, NM(1134), SITE(18318), t28606, uint32_t(2)); }); }); Value spot7_18659 = ({ const Value t28607 = S44_18653; ({ const Value t28608[] = {Value(({ Value t28611 = get(car3_18654, NM(7), SITE(18319)); (num(t28611) - num(({ const Value t28609 = S44_18653; ({ const Value t28610[] = {Value(3.0), Value(7.0)}; invoke(t28609, NM(126), SITE(18320), t28610, uint32_t(2)); }); }))); })), ({ Value t28614 = get(car3_18654, NM(7), SITE(18321)); add(t28614, ({ const Value t28612 = S44_18653; ({ const Value t28613[] = {Value(3.0), Value(7.0)}; invoke(t28612, NM(126), SITE(18322), t28613, uint32_t(2)); }); })); })}; invoke(t28607, NM(1132), SITE(18323), t28608, uint32_t(2)); }); }); Value z_18660 = (truthy(({ const Value t28615 = S44_18653; ({ const Value t28616[] = {Value(0.6)}; invoke(t28615, NM(124), SITE(18326), t28616, uint32_t(1)); }); })) ? get(G.Z_2163, NM(1184), SITE(18324)) : get(G.Z_2163, NM(158), SITE(18325)));
if (truthy(({ const Value t28617 = S44_18653; ({ const Value t28618[] = {Value(0.4)}; invoke(t28617, NM(124), SITE(18327), t28618, uint32_t(1)); }); }))) {
(void)({ const Value t28619[] = {S44_18653, d_18658}; call(G.bark_2167, undefined, t28619, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28620 = o_18655; ({ const Value t28621[] = {(equal(z_18660, get(G.Z_2163, NM(158), SITE(18328))) ? Value((less(spot7_18659, Value(0.0), 0) ? Jmin(num(spot7_18659), (-12.0)) : Jmax(num(spot7_18659), 17.5))) : spot7_18659), z_18660}; invoke(t28620, NM(1131), SITE(18329), t28621, uint32_t(2)); }); })});
(void)({ const Value t28622 = TX(498); set(o_18655, NM(361), t28622, SITE(18330)); t28622; });
(void)({ const Value t28623 = TX(498); set(o_18655, NM(84), t28623, SITE(18331)); t28623; });
(void)(co_await Each{({ const Value t28624[] = {S44_18653, d_18658, ({ const Value t28625 = S44_18653; ({ const Value t28626[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28625, NM(1132), SITE(18332), t28626, uint32_t(3)); }); })}; call(G.sniff_7524, undefined, t28624, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28627[] = {S44_18653, d_18658}; call(G.pee_7525, undefined, t28627, uint32_t(2)); })});
if (truthy(({ const Value t28628 = S44_18653; ({ const Value t28629[] = {Value(0.4)}; invoke(t28628, NM(124), SITE(18333), t28629, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28630[] = {S44_18653, d_18658, Value(1.0)}; call(G.sniff_7524, undefined, t28630, uint32_t(3)); })});
Value p_18661 = (co_await Each{({ const Value t28631[] = {S44_18653, d_18658, Value((truthy(({ const Value t28632 = G.SMALL3_2165; ({ const Value t28633[] = {k_18657}; invoke(t28632, NM(84), SITE(18334), t28633, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7526, undefined, t28631, uint32_t(3)); })});
(void)({ const Value t28634 = TX(500); set(o_18655, NM(361), t28634, SITE(18335)); t28634; });
(void)({ const Value t28635 = ({ 0.0; undefined; }); set(o_18655, NM(84), t28635, SITE(18336)); t28635; });
(void)(co_await Each{({ const Value t28636[] = {S44_18653, o_18655, p_18661}; call(G.pickup_7527, undefined, t28636, uint32_t(3)); })});
}
}
(void)({ const Value t28637 = TX(500); set(o_18655, NM(361), t28637, SITE(18337)); t28637; });
(void)({ const Value t28638 = ({ 0.0; undefined; }); set(o_18655, NM(84), t28638, SITE(18338)); t28638; });
(void)({ const bool t28639 = false; set(d_18658, NM(1136), Value(t28639), SITE(18339)); t28639; });
if (truthy(({ const Value t28640 = S44_18653; ({ const Value t28641[] = {Value(0.35)}; invoke(t28640, NM(124), SITE(18340), t28641, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28642 = o_18655; ({ const Value t28643[] = {add(get(car3_18654, NM(7), SITE(18341)), Value(1.8)), get(car3_18654, NM(271), SITE(18342))}; invoke(t28642, NM(1131), SITE(18343), t28643, uint32_t(2)); }); })});
Value b_18662 = ({ const Value t28644 = S44_18653; ({ const Value t28645[] = {TX(1279), add(get(o_18655, NM(7), SITE(18344)), Value(0.6)), Value((num(get(o_18655, NM(493), SITE(18345))) - 0.05))}; invoke(t28644, NM(411), SITE(18346), t28645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28646 = o_18655; ({ const Value t28647[] = {TX(804), Value(1.2), made(SHAPE(182), {TX(1259)})}; invoke(t28646, NM(1135), SITE(18347), t28647, uint32_t(3)); }); })});
(void)({ const bool t28648 = true; set(d_18658, NM(1136), Value(t28648), SITE(18348)); t28648; });
(void)(co_await Each{({ const Value t28649 = d_18658; ({ const Value t28650[] = {Value((num(get(b_18662, NM(7), SITE(18349))) - 0.5)), Value((num(get(o_18655, NM(493), SITE(18350))) - 0.06))}; invoke(t28649, NM(1131), SITE(18351), t28650, uint32_t(2)); }); })});
(void)({ const double t28651 = 1.0; set(d_18658, NM(370), Value(t28651), SITE(18352)); t28651; });
(void)({ const double t28652 = 0.9; set(d_18658, NM(990), Value(t28652), SITE(18353)); t28652; });
(void)({ const Value t28653 = S44_18653; ({ const Value t28654[] = {TX(1369), Value((-26.0)), d_18658}; invoke(t28653, NM(1117), SITE(18354), t28654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28655 = o_18655; ({ const Value t28656[] = {TX(1209), ({ const Value t28657 = S44_18653; ({ const Value t28658[] = {Value(4.0), Value(8.0)}; invoke(t28657, NM(126), SITE(18355), t28658, uint32_t(2)); }); })}; invoke(t28655, NM(1135), SITE(18356), t28656, uint32_t(2)); }); })});
(void)({ const double t28659 = 0.0; set(d_18658, NM(990), Value(t28659), SITE(18357)); t28659; });
(void)({ const bool t28660 = false; set(d_18658, NM(1136), Value(t28660), SITE(18358)); t28660; });
(void)({ const bool t28661 = true; set(b_18662, NM(1139), Value(t28661), SITE(18359)); t28661; });
}
}
(void)(co_await Each{({ const Value t28662 = car3_18654; ({ const Value t28663[] = {o_18655, Value(0.8)}; invoke(t28662, NM(1142), SITE(18360), t28663, uint32_t(2)); }); })});
co_return undefined;
}
Value w1832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78630
Value w2059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20527 = c[0]; 
return ({ const Value t33045[] = {p2_20527, Value(0.052)}; call(G.spud_2491, undefined, t33045, uint32_t(2)); });
}
// Yb 79170
double f2093(Value e_20709, Value X_20710, Value q2_20643, double mid6_20669, Value dip2_20668, Value sd_20666) { Globals& G = *now_; 
return ({ double t33637 = ({ double t33634 = ({ double t33633 = (num(e_20709) * 1.35); (t33633 + (0.7 * num(({ const Value t33632[] = {get(q2_20643, NM(495), SITE(21603)), e_20709}; call(G.hash_268, undefined, t33632, uint32_t(2)); })))); }); (t33634 + ((num(X_20710) - mid6_20669) * num(dip2_20668))); }); (t33637 + (0.5 * num(({ const Value t33635[] = {sd_20666, Value(995.0), Value(({ double t33636 = (num(X_20710) / 14.0); (t33636 + (num(e_20709) * 0.3)); }))}; call(G.noise_269, undefined, t33635, uint32_t(3)); })))); });
}
// groundwork 79397
Value f2111(Value K2_20871, double n3_20872, Value z_20873, Value z2_20874, Value o_20875) { Globals& G = *now_; 
const Value t33749 = K2_20871; needObject(t33749); Value c2_20876 = get(t33749, NM(186), SITE(21632)); Value css12_20877 = get(t33749, NM(555), SITE(21633)); Value mixc18_20878 = get(t33749, NM(556), SITE(21634)); Value L5_20879 = get(t33749, NM(207), SITE(21635)); Value PX_20880 = get(t33749, NM(592), SITE(21636)); Value PY_20881 = get(t33749, NM(593), SITE(21637)); Value world_20882 = get(t33749, NM(500), SITE(21638)); Value land2_20883 = get(t33749, NM(104), SITE(21639)); Value white2_20884 = get(t33749, NM(613), SITE(21640)); Value f3_20885 = get(t33749, NM(116), SITE(21641)); Value dz_20886 = get(t33749, NM(587), SITE(21642)); Value s2_20887 = get(t33749, NM(103), SITE(21643)); Value box11_20888 = get(t33749, NM(476), SITE(21644)); Value right2_20889 = get(t33749, NM(595), SITE(21645)); Value RG_20890 = get(t33749, NM(646), SITE(21646)); Value frost_20891 = get(t33749, NM(584), SITE(21647)); Value dry6_20892 = get(t33749, NM(628), SITE(21648)); Value smear_20893 = get(t33749, NM(645), SITE(21649)); Value tone3_20894 = get(t33749, NM(372), SITE(21650)); Value airy2_20895 = get(t33749, NM(589), SITE(21651)); Value BLACK23_20896 = get(t33749, NM(1230), SITE(21652)); Value seaNow_20897 = get(t33749, NM(1404), SITE(21653)); Value rill_20898 = get(o_20875, NM(1405), SITE(21654)); Value G23_20899 = element(G.CELL11_2531, n3_20872); Value sd_20900 = get(world_20882, NM(492), SITE(21655));
if ((!truthy(G23_20899) || !truthy(z2_20874))) {
return undefined;
}
double m3_20901 = (num(f3_20885) / num(add(z_20873, dz_20886))); double blur3_20902 = (num(smear_20893) * m3_20901); double crisp_20903 = (1.0 - num(({ const Value t33750[] = {Value(((blur3_20902 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33750, uint32_t(1)); })));
if (((crisp_20903 < 0.04) || less(white2_20884, Value(0.55), 1))) {
return undefined;
}
double clear2_20904 = ({ double t33753 = ((1.0 - num(({ const Value t33751[] = {white2_20884, Value(0.15), Value(0.55)}; call(G.ease1_2533, undefined, t33751, uint32_t(3)); }))) * crisp_20903); (t33753 * (1.0 - num(({ const Value t33752[] = {z_20873}; call(airy2_20895, undefined, t33752, uint32_t(1)); })))); }); double a2_20905 = (std::floor(((num(s2_20887) - (({ Value t33754 = get(o_20875, NM(1288), SITE(21656)); (num(t33754) - num(get(box11_20888, NM(7), SITE(21657)))); }) / m3_20901)) / num(G23_20899))) - 2.0); double b_20906 = (std::ceil((num(add(s2_20887, Value(((num(right2_20889) - num(get(o_20875, NM(1288), SITE(21658)))) / m3_20901)))) / num(G23_20899))) + 1.0); Value at19_20907 = ({ const Value t33756 = ({ const Value t33759 = land2_20883; Value t33758 = get(t33759, NM(1406), SITE(21659)); if (!truthy(t33758)) { t33758 = Value(array()); set(t33759, NM(1406), t33758, SITE(21660)); } t33758; }); const Value t33757 = Value(n3_20872); Value t33755 = element(t33756, t33757); if (!truthy(t33755)) { t33755 = made(SHAPE(411), {({ const Value t33761 = ({ const Value t33760[] = {Value(512.0)}; construct(global(NM(1407), SITE(21661)), t33760, uint32_t(1)); }); ({ const Value t33762[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33761, NM(204), SITE(21662), t33762, uint32_t(1)); }); }), Value(array())}); put(t33756, t33757, t33755); } t33755; });

Value l_20909 = Value(array());
{ double i_20937 = a2_20905;
for (; (i_20937 <= b_20906); (i_20937 = (i_20937 + 1.0))) {
{
double q2_20938 = double(i32(i_20937) & i32(511.0));
if (({ Value t33764 = element(get(at19_20907, NM(495), SITE(21663)), q2_20938); !equal(t33764, Value(i_20937)); })) {
{
(void)({ Value t33766 = get(at19_20907, NM(495), SITE(21664)); ({ const double t33765 = i_20937; put(t33766, Value(q2_20938), Value(t33765)); t33765; }); });
(void)({ Value t33768 = get(at19_20907, NM(296), SITE(21665)); ({ const Value t33767 = f2112(i_20937, sd_20900, n3_20872, G23_20899, world_20882, RG_20890, z_20873, z2_20874, land2_20883, seaNow_20897, rill_20898); put(t33768, Value(q2_20938), t33767); t33767; }); });
}
}
Value p_20939 = element(get(at19_20907, NM(296), SITE(21666)), q2_20938);
if (!truthy(p_20939)) {
continue;
}
Value y_20940 = ({ const Value t33769[] = {({ const Value t33770[] = {element(get(p_20939, NM(542), SITE(21667)), 0.0), z_20873}; call(PY_20881, undefined, t33770, uint32_t(2)); }), ({ const Value t33771[] = {element(get(p_20939, NM(542), SITE(21668)), 1.0), z2_20874}; call(PY_20881, undefined, t33771, uint32_t(2)); }), get(p_20939, NM(125), SITE(21669))}; call(G.mix3_265, undefined, t33769, uint32_t(3)); }); Value x_20941 = ({ const Value t33772[] = {get(p_20939, NM(477), SITE(21670)), get(p_20939, NM(1408), SITE(21671))}; call(PX_20880, undefined, t33772, uint32_t(2)); });
double open11_20942 = (({ Value t33775 = ({ const Value t33773[] = {element(get(p_20939, NM(542), SITE(21672)), 1.0), z2_20874}; call(PY_20881, undefined, t33773, uint32_t(2)); }); (num(t33775) - num(({ const Value t33774[] = {element(get(p_20939, NM(542), SITE(21673)), 0.0), z_20873}; call(PY_20881, undefined, t33774, uint32_t(2)); }))); }) - 1.0); double k_20943 = (num(f3_20885) / num(add(get(p_20939, NM(1408), SITE(21674)), dz_20886)));
if ((less(y_20940, add(get(K2_20871, NM(591), SITE(21675)), Value(4.0)), 1) || (open11_20942 < 0.0))) {
continue;
}
(void)({ const Value t33776 = l_20909; ({ const Value t33777[] = {listed({p_20939, x_20941, y_20940, Value((k_20943 * Jmin(1.0, (open11_20942 / (1.2 * k_20943))))), Value(k_20943)})}; invoke(t33776, NM(2), SITE(21676), t33777, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20909, SITE(21677)))) {
return undefined;
}
Value ground8_20910 = get(o_20875, NM(640), SITE(21678)); double day17_20911 = (0.35 + (0.65 * num(get(L5_20879, NM(576), SITE(21679))))); Value dark5_20912 = ({ const Value t33778[] = {ground8_20910, BLACK23_20896, Value(0.5)}; call(mixc18_20878, undefined, t33778, uint32_t(3)); }); Value pale2_20913 = ({ const Value t33779[] = {ground8_20910, ({ const Value t33780 = L5_20879; ({ const Value t33781[] = {get(o_20875, NM(36), SITE(21680))}; invoke(t33780, NM(66), SITE(21681), t33781, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20878, undefined, t33779, uint32_t(3)); });
for (Walk t33782(listed({Value(0.0), Value(1.0)})); t33782.next();) { Value side8_20948 = t33782.now();
(void)({ Value t33783 = (truthy(side8_20948) ? pale2_20913 : dark5_20912); double t33784 = (((truthy(side8_20948) ? 0.2 : 0.17) * clear2_20904) * day17_20911); f2114(t33783, t33784, Value(function(w2115, "", 5, {side8_20948, PY_20881, z_20873, z2_20874, box11_20888, right2_20889, c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
}
Value soil_20915 = ({ const Value t33785[] = {get(o_20875, NM(1409), SITE(21682)), ground8_20910, Value(0.3)}; call(mixc18_20878, undefined, t33785, uint32_t(3)); });
(void)({ Value t33787 = ({ const Value t33786[] = {soil_20915, BLACK23_20896, Value(0.4)}; call(mixc18_20878, undefined, t33786, uint32_t(3)); }); f2114(t33787, ((0.5 * clear2_20904) * day17_20911), Value(function(w2118, "", 4, {c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
(void)f2114(soil_20915, (0.75 * clear2_20904), Value(function(w2119, "", 4, {c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873);

(void)({ Value t33789 = ({ const Value t33788[] = {get(o_20875, NM(619), SITE(21683)), BLACK23_20896, Value(0.28)}; call(mixc18_20878, undefined, t33788, uint32_t(3)); }); f2114(t33789, (0.85 * clear2_20904), Value(function(w2121, "", 4, {c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
(void)({ Value t33793 = ({ const Value t33790[] = {get(o_20875, NM(619), SITE(21684)), ({ const Value t33791 = L5_20879; ({ const Value t33792[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33791, NM(66), SITE(21685), t33792, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20878, undefined, t33790, uint32_t(3)); }); f2114(t33793, ((0.7 * clear2_20904) * day17_20911), Value(function(w2122, "", 4, {c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });

if (less(z_20873, Value(300.0), 0)) {
{
(void)({ Value t33795 = ({ const Value t33794[] = {get(o_20875, NM(1067), SITE(21686)), BLACK23_20896, Value(0.34)}; call(mixc18_20878, undefined, t33794, uint32_t(3)); }); f2114(t33795, (0.7 * clear2_20904), Value(function(w2124, "", 4, {o_20875, c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
(void)({ Value t33799 = ({ const Value t33796[] = {get(o_20875, NM(1067), SITE(21687)), ({ const Value t33797 = L5_20879; ({ const Value t33798[] = {get(o_20875, NM(36), SITE(21688))}; invoke(t33797, NM(66), SITE(21689), t33798, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20878, undefined, t33796, uint32_t(3)); }); f2114(t33799, ((0.75 * clear2_20904) * day17_20911), Value(function(w2125, "", 4, {o_20875, c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
}
}
if (truthy(({ const Value t33801 = ({ const bool t33800 = less(z_20873, Value(160.0), 0); !t33800 ? Value(t33800) : get(o_20875, NM(1410), SITE(21690)); }); !truthy(t33801) ? t33801 : Value(less(get(L5_20879, NM(576), SITE(21691)), Value(0.1), 1)); }))) {
{ Box* q2_21017 = box(Value(0.0));
for (bool t33802 = false;; t33802 = true) { if (t33802) { q2_21017 = box(q2_21017->v); (q2_21017->v = Value((num(q2_21017->v) + 1.0)));
 } if (!({ Value t33803 = q2_21017->v; less(t33803, lengthOf(get(o_20875, NM(1410), SITE(21692)), SITE(21693)), 0); })) break;
(void)({ Value t33807 = ({ const Value t33804 = L5_20879; ({ const Value t33805[] = {({ Value t33806 = get(o_20875, NM(1410), SITE(21694)); element(t33806, q2_21017->v); })}; invoke(t33804, NM(193), SITE(21695), t33805, uint32_t(1)); }); }); double t33808 = ((0.85 * clear2_20904) * num(get(L5_20879, NM(576), SITE(21696)))); f2114(t33807, t33808, Value(function(w2126, "", 4, {o_20875, Value(reinterpret_cast<uint64_t>(q2_21017), 0), c2_20876}, 2)), c2_20876, l_20909, css12_20877, tone3_20894, z_20873); });
} }
}
return undefined;
}
// put7 79890
Value f2133(Value x_21063, Value o_21064, Value PY_21037, Value H7_21045) { Globals& G = *now_; 
return ({ const Value t34166[] = {({ const Value t34167[] = {x_21063}; call(H7_21045, undefined, t34167, uint32_t(1)); }), add(Value(G.OURS_289), o_21064)}; call(PY_21037, undefined, t34166, uint32_t(2)); });
}
// light2 80624
Value f2236(Value q2_21591) { Globals& G = *now_; 
double D11_21592 = (M_PI / 180.0); Value angle_21593 = (truthy(get(q2_21591, NM(15), SITE(22474))) ? Value(function(w2237, "", 1, {}, 2)) : get(global(NM(14), SITE(22472)), NM(1433), SITE(22473))); Value bend4_21594 = get(q2_21591, NM(708), SITE(22475));
if (truthy(({ Value t34873; t34873 = ({ const Value t34874 = bend4_21594; if (t34874.none()) goto L34872; get(t34874, NM(1295), SITE(22476)); }); L34872: t34873; }))) {
(void)(q2_21591 = ({ const Value t34878 = ({ const Value t34875 = bend4_21594; ({ const Value t34876[] = {({ Obj* t34877 = object(1); copyInto(t34877, q2_21591); Value{t34877}; })}; invoke(t34875, NM(1295), SITE(22477), t34876, uint32_t(1)); }); }); truthy(t34878) ? t34878 : q2_21591; }));
}
Value el2_21595 = ({ const Value t34879[] = {get(q2_21591, NM(605), SITE(22478)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34879, uint32_t(3)); }); Value half6_21596 = ({ const Value t34880 = get(q2_21591, NM(295), SITE(22479)); !t34880.none() ? t34880 : Value(1.0); }); Value t_21597 = ({ const Value t34881 = get(q2_21591, NM(174), SITE(22480)); !t34881.none() ? t34881 : Value(0.0); }); Value seed2_21598 = ({ const Value t34882 = get(q2_21591, NM(492), SITE(22481)); !t34882.none() ? t34882 : Value(1.0); }); Value az_21599 = ({ const Value t34883 = get(q2_21591, NM(608), SITE(22482)); !t34883.none() ? t34883 : Value(1.4); }); Value cloud3_21600 = ({ const Value t34884[] = {({ const Value t34885 = get(q2_21591, NM(533), SITE(22483)); !t34885.none() ? t34885 : Value(0.0); })}; call(G.clamp4_264, undefined, t34884, uint32_t(1)); }); Value rain2_21601 = ({ const Value t34886[] = {({ const Value t34887 = get(q2_21591, NM(489), SITE(22484)); !t34887.none() ? t34887 : Value(0.0); })}; call(G.clamp4_264, undefined, t34886, uint32_t(1)); }); Value sand3_21602 = ({ const Value t34888[] = {({ const Value t34889 = get(q2_21591, NM(534), SITE(22485)); !t34889.none() ? t34889 : Value(0.0); })}; call(G.clamp4_264, undefined, t34888, uint32_t(1)); }); Value wet7_21603 = ({ const Value t34890[] = {({ const Value t34891 = get(q2_21591, NM(754), SITE(22486)); !t34891.none() ? t34891 : Value(0.0); })}; call(G.clamp4_264, undefined, t34890, uint32_t(1)); }); Value white2_21604 = ({ const Value t34892[] = {({ const Value t34893 = get(q2_21591, NM(613), SITE(22487)); !t34893.none() ? t34893 : Value(0.0); })}; call(G.clamp4_264, undefined, t34892, uint32_t(1)); }); Value city4_21605 = ({ const Value t34894[] = {({ const Value t34895 = get(q2_21591, NM(661), SITE(22488)); !t34895.none() ? t34895 : Value(0.0); })}; call(G.clamp4_264, undefined, t34894, uint32_t(1)); }); Value arid_21606 = ({ const Value t34896[] = {({ const Value t34897 = get(q2_21591, NM(744), SITE(22489)); !t34897.none() ? t34897 : Value(0.0); })}; call(G.clamp4_264, undefined, t34896, uint32_t(1)); }); Value seen4_21607 = ({ const Value t34898 = get(q2_21591, NM(531), SITE(22490)); !t34898.none() ? t34898 : Value(30000.0); }); Value dim15_21608 = ({ const Value t34899[] = {({ const Value t34900 = get(q2_21591, NM(215), SITE(22491)); !t34900.none() ? t34900 : Value(0.0); })}; call(G.clamp4_264, undefined, t34899, uint32_t(1)); }); Value hail_21609 = ({ const Value t34901[] = {({ const Value t34902 = get(q2_21591, NM(1372), SITE(22492)); !t34902.none() ? t34902 : Value(0.0); })}; call(G.clamp4_264, undefined, t34901, uint32_t(1)); }); double snowy7_21610 = (num(rain2_21601) * num(({ const Value t34903[] = {({ const Value t34904 = get(q2_21591, NM(1106), SITE(22493)); !t34904.none() ? t34904 : Value(0.0); })}; call(G.clamp4_264, undefined, t34903, uint32_t(1)); })));
double fog_21611 = ({ Value t34908 = ({ const Value t34905[] = {Value((1.0 - num(({ const Value t34906[] = {Value(std::log(Jmax(30.0, num(seen4_21607)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34906, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34905, uint32_t(1)); }); (num(t34908) * (1.0 - (0.75 * num(({ const Value t34907[] = {sand3_21602, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34907, uint32_t(3)); }))))); }); double low9_21612 = ({ Value t34911 = ({ const Value t34909[] = {el2_21595, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34909, uint32_t(3)); }); (num(t34911) * (1.0 - num(({ const Value t34910[] = {el2_21595, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34910, uint32_t(3)); })))); });
Value high4_21614 = ({ const Value t34912[] = {({ const Value t34918 = get(q2_21591, NM(227), SITE(22494)); !t34918.none() ? t34918 : Value(({ double t34917 = ({ Value t34915 = ({ const Value t34913[] = {f2238(1.0, seed2_21598, t_21597), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34913, uint32_t(3)); }); (num(t34915) * num(({ const Value t34914[] = {cloud3_21600, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34914, uint32_t(3)); }))); }); (t34917 * (1.0 - num(({ const Value t34916[] = {cloud3_21600, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34916, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34912, uint32_t(1)); }); Value gap3_21615 = ({ const Value t34919[] = {({ const Value t34921 = get(q2_21591, NM(359), SITE(22495)); !t34921.none() ? t34921 : ({ const Value t34920[] = {f2238(2.0, seed2_21598, t_21597), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34920, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34919, uint32_t(1)); }); double purple_21616 = (({ Value t34923 = ({ const Value t34922[] = {f2238(3.0, seed2_21598, t_21597), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34922, uint32_t(3)); }); (num(t34923) * (1.0 - num(cloud3_21600))); }) * (1.0 - fog_21611));
Value h4_21617 = ({ const Value t34924[] = {Value(({ double t34929 = ({ double t34927 = (0.16 + (0.85 * num(({ const Value t34925 = get(q2_21591, NM(641), SITE(22496)); !t34925.none() ? t34925 : Value(0.2); })))); (t34927 + (({ double t34926 = (0.13 * num(half6_21596)); (t34926 + (0.2 * num(f2238(4.0, seed2_21598, t_21597)))); }) * low9_21612)); }); (t34929 - ({ double t34928 = (0.22 * num(wet7_21603)); (t34928 * (1.0 - num(rain2_21601))); })); }))}; call(G.clamp4_264, undefined, t34924, uint32_t(1)); }); Value d_21618 = ({ const Value t34930[] = {Value(({ double t34931 = (num(sand3_21602) * 1.6); (t34931 + ((num(arid_21606) * (0.16 + (0.16 * num(half6_21596)))) * low9_21612)); }))}; call(G.clamp4_264, undefined, t34930, uint32_t(1)); }); Value wa_21619 = listed({Value(({ double t34932 = (1.0 - num(h4_21617)); (t34932 * (1.0 - num(d_21618))); })), Value((num(h4_21617) * (1.0 - num(d_21618)))), d_21618});
{
Value at19_21709 = ({ const Value t34933[] = {G.SE_2558, el2_21595, G.W4_2581}; call(G.near42_2580, undefined, t34933, uint32_t(3)); }); Value w_21710 = listed({element(G.W4_2581, 0.0), element(G.W4_2581, 1.0), element(G.W4_2581, 2.0), element(G.W4_2581, 3.0)});
(void)({ const Value t34934 = G.SL_2599; ({ const Value t34935[] = {Value(0.0)}; invoke(t34934, NM(204), SITE(22497), t34935, uint32_t(1)); }); });
{ double a2_21711 = 0.0;
for (; (a2_21711 < 3.0); (a2_21711 = (a2_21711 + 1.0))) {
if (less(element(wa_21619, a2_21711), Value(0.001), 1)) {
{ double k_21712 = 0.0;
for (; (k_21712 < 4.0); (k_21712 = (k_21712 + 1.0))) {
{
double g_21713 = ({ Value t34938 = element(w_21710, k_21712); (num(t34938) * num(element(wa_21619, a2_21711))); }); double o_21714 = ({ double t34941 = ({ double t34940 = (num(add(Value(({ double t34939 = a2_21711; (t34939 * num(G.NS_2570)); })), at19_21709)) - 1.0); (t34940 + k_21712); }); (t34941 * G.ROW3_2573); });
if (truthy(g_21713)) {
{ double i_21715 = 0.0;
for (; ({ double t34943 = i_21715; (t34943 < G.ROW3_2573); }); (i_21715 = (i_21715 + 1.0))) {
(void)({ const Value t34944 = G.SL_2599; const Value t34945 = Value(i_21715); const Value t34946 = element(t34944, t34945); const Value t34947 = add(t34946, Value((g_21713 * num(({ Value t34948 = G.SKY2_2562; element(t34948, (o_21714 + i_21715)); }))))); put(t34944, t34945, t34947); t34947; });
} }
}
}
} }
}
} }
}
Value sunG_21621 = f2239(G.SUN_2563, 4.0, 0.0, el2_21595, wa_21619); Value sun2_21622 = f2239(G.SUN_2563, 4.0, 1.0, el2_21595, wa_21619); Value sun9_21623 = f2239(G.SUN_2563, 4.0, 3.0, el2_21595, wa_21619); Value skyG_21624 = f2239(G.LUX_2564, 1.0, 0.0, el2_21595, wa_21619);
double through_21625 = ({ double t34950 = (({ double t34949 = ((1.0 - (0.75 * Jpow(num(cloud3_21600), 3.4))) * (1.0 - (0.45 * num(rain2_21601)))); (t34949 * (1.0 - (0.6 * num(sand3_21602)))); }) * (1.0 - (0.3 * fog_21611))); (t34950 * (1.0 - (0.5 * num(dim15_21608)))); }); Value moon3_21626 = ({ const Value t34951[] = {({ const Value t34952 = get(q2_21591, NM(606), SITE(22498)); !t34952.none() ? t34952 : Value(0.0); })}; call(G.clamp4_264, undefined, t34951, uint32_t(1)); }); double sunLux_21627 = ({ double t34955 = ({ double t34953 = Jpow(10.0, num(element(sunG_21621, 0.0))); (t34953 * Jmax(0.0, std::sin((num(el2_21595) * D11_21592)))); }); (t34955 * (1.0 - num(({ const Value t34954[] = {cloud3_21600, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34954, uint32_t(3)); })))); }); double skyLux_21628 = Jpow(10.0, num(element(skyG_21624, 0.0))); double lux_21629 = ({ double t34959 = (({ double t34958 = ((({ double t34956 = Jpow(10.0, num(element(sunG_21621, 0.0))); (t34956 * Jmax(0.0, std::sin((num(el2_21595) * D11_21592)))); }) + skyLux_21628) * through_21625); (t34958 + ({ double t34957 = (0.25 * num(moon3_21626)); (t34957 * (1.0 - (0.8 * num(cloud3_21600)))); })); }) + 0.002); (t34959 + (0.03 * num(city4_21605))); }); Value eel_21630 = ({ const Value t34960[] = {Value(std::log10(lux_21629))}; call(G.sunFor_2587, undefined, t34960, uint32_t(1)); });
Value L5_21631 = made(SHAPE(417), {el2_21595, Value(lux_21629), eel_21630, Value(fog_21611), high4_21614, gap3_21615, Value((1.0 - num(({ const Value t34961[] = {el2_21595, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t34961, uint32_t(3)); })))), Value((1.0 - num(({ const Value t34962[] = {eel_21630, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t34962, uint32_t(3)); })))), ({ const Value t34963[] = {el2_21595, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t34963, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21596, cloud3_21600});
(void)({ const double t34966 = ({ double t34965 = (num(moon3_21626) * (1.0 - num(({ const Value t34964[] = {el2_21595, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34964, uint32_t(3)); })))); (t34965 * (1.0 - (0.8 * num(cloud3_21600)))); }); set(L5_21631, NM(606), Value(t34966), SITE(22499)); t34966; });
(void)({ const double t34967 = (1.0 / (1.0 + (lux_21629 / 16.0))); set(L5_21631, NM(563), Value(t34967), SITE(22500)); t34967; });
(void)({ const double t34972 = ({ double t34971 = (({ Value t34970 = ({ const Value t34968[] = {el2_21595, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t34968, uint32_t(3)); }); (num(t34970) * (1.0 - (0.85 * num(({ const Value t34969[] = {cloud3_21600, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t34969, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21611))); (t34971 * (1.0 - (0.8 * num(sand3_21602)))); }); set(L5_21631, NM(575), Value(t34972), SITE(22501)); t34972; });
(void)({ const double t34973 = (num(white2_21604) * num(get(L5_21631, NM(576), SITE(22502)))); set(L5_21631, NM(561), Value(t34973), SITE(22503)); t34973; });
double eve6_21632 = ({ double t34978 = ({ Value t34976 = ({ const Value t34974[] = {el2_21595, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34974, uint32_t(3)); }); (num(t34976) * (1.0 - num(({ const Value t34975[] = {el2_21595, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34975, uint32_t(3)); })))); }); (t34978 * (1.0 - num(({ const Value t34977[] = {rain2_21601, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t34977, uint32_t(3)); })))); }); Value deck4_21633 = ({ const Value t34979[] = {({ const Value t34980[] = {cloud3_21600, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t34980, uint32_t(3)); }), Value((0.88 * num(({ const Value t34981[] = {cloud3_21600, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t34981, uint32_t(3)); })))), Value(eve6_21632)}; call(G.mix3_265, undefined, t34979, uint32_t(3)); }); double gapE_21634 = Jmax(num(gap3_21615), ((0.55 * eve6_21632) * (1.0 - num(({ const Value t34982[] = {cloud3_21600, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t34982, uint32_t(3)); }))))); double slot_21635 = ({ double t34988 = ({ double t34986 = ({ double t34984 = (num(deck4_21633) * gapE_21634); (t34984 * (1.0 - (num(({ const Value t34983[] = {cloud3_21600, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t34983, uint32_t(3)); })) * 0.7))); }); (t34986 * num(({ const Value t34985[] = {el2_21595, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t34985, uint32_t(3)); }))); }); (t34988 * (1.0 - num(({ const Value t34987[] = {el2_21595, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34987, uint32_t(3)); })))); }); double glowOn_21636 = ({ Value t34991 = ({ const Value t34989[] = {el2_21595, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t34989, uint32_t(3)); }); (num(t34991) * (1.0 - num(({ const Value t34990[] = {el2_21595, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t34990, uint32_t(3)); })))); }); double nightly2_21637 = (1.0 - num(({ const Value t34992[] = {el2_21595, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t34992, uint32_t(3)); })));
double lowW_21638 = ({ Value t34995 = ({ const Value t34993[] = {el2_21595, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34993, uint32_t(3)); }); (num(t34995) * (1.0 - num(({ const Value t34994[] = {el2_21595, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34994, uint32_t(3)); })))); }); Value LT_21639 = ((lowW_21638 > 0.0) ? ({ const Value t34996[] = {G.LOWE_2591, G.LOWC2_2592, el2_21595}; call(G.curve4_2582, undefined, t34996, uint32_t(3)); }) : null); Value mood_21640 = f2238(5.0, seed2_21598, t_21597); double hot3_21641 = ({ double t34998 = (0.94 + (0.2 * num(f2238(6.0, seed2_21598, t_21597)))); (t34998 - (0.07 * num(({ const Value t34997[] = {Value((-num(half6_21596))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34997, uint32_t(3)); })))); }); double rot_21642 = ((({ double t35003 = ({ double t35000 = (9.0 * num(mood_21640)); (t35000 - (13.0 * num(({ const Value t34999[] = {Value((-num(half6_21596))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34999, uint32_t(3)); })))); }); (t35003 - (5.0 * num(({ const Value t35001[] = {({ const Value t35002 = get(q2_21591, NM(641), SITE(22504)); !t35002.none() ? t35002 : Value(0.2); })}; call(G.clamp4_264, undefined, t35001, uint32_t(1)); })))); }) + 2.0) * D11_21592); double cr_21643 = std::cos(rot_21642); double sr_21644 = std::sin(rot_21642); double pure_21645 = ({ double t35019 = ({ double t35017 = ({ double t35015 = ({ double t35012 = ({ double t35010 = ({ Value t35008 = ({ const Value t35004[] = {({ const Value t35006 = get(q2_21591, NM(1437), SITE(22505)); !t35006.none() ? t35006 : ({ const Value t35005[] = {f2238(7.0, seed2_21598, t_21597), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t35005, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t35004, uint32_t(1)); }); (num(t35008) * num(({ const Value t35007[] = {el2_21595, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t35007, uint32_t(3)); }))); }); (t35010 * (1.0 - num(({ const Value t35009[] = {el2_21595, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t35009, uint32_t(3)); })))); }); (t35012 * (1.0 - num(({ const Value t35011[] = {cloud3_21600, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35011, uint32_t(3)); })))); }); (t35015 * (1.0 - num(({ const Value t35013[] = {({ const Value t35014 = get(q2_21591, NM(641), SITE(22506)); !t35014.none() ? t35014 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35013, uint32_t(3)); })))); }); (t35017 * (1.0 - num(({ const Value t35016[] = {Value(fog_21611), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35016, uint32_t(3)); })))); }); (t35019 * (1.0 - num(({ const Value t35018[] = {rain2_21601, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t35018, uint32_t(3)); })))); }); Value PT5_21646 = (truthy(({ const bool t35022 = (pure_21645 > 0.01); !t35022 ? Value(t35022) : LT_21639; })) ? ({ const Value t35020[] = {G.PUREE_2595, G.PUREC_2596, ({ const Value t35021[] = {el2_21595, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t35021, uint32_t(3)); })}; call(G.curve4_2582, undefined, t35020, uint32_t(3)); }) : null);
double cityL_21647 = ({ double t35024 = ({ double t35023 = (num(city4_21605) * nightly2_21637); (t35023 * (0.05 + (0.085 * num(cloud3_21600)))); }); (t35024 * (1.0 - (0.4 * num(get(L5_21631, NM(606), SITE(22507)))))); }); double fogL_21648 = (0.5 * num(({ Value t35027 = ({ Value t35026 = G.SL_2599; element(t35026, ((({ double t35025 = (num(G.NV_2571) - 2.0); (t35025 * num(G.NA_2572)); }) * 3.0) + (5.0 * 3.0))); }); add(t35027, element(G.SL_2599, (5.0 * 3.0))); }))); Value sandL_21649 = ({ const Value t35028[] = {Value(fogL_21648), element(G.SL_2599, (5.0 * 3.0)), get(L5_21631, NM(576), SITE(22508))}; call(G.mix3_265, undefined, t35028, uint32_t(3)); });
double fresh5_21650 = ({ double t35039 = ({ double t35038 = ({ double t35036 = ({ double t35034 = ({ Value t35032 = ({ const Value t35029[] = {el2_21595, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t35029, uint32_t(3)); }); (num(t35032) * (1.0 - (0.8 * num(({ const Value t35030[] = {Value(((num(({ const Value t35031 = get(q2_21591, NM(641), SITE(22509)); !t35031.none() ? t35031 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t35030, uint32_t(1)); }))))); }); (t35034 * (1.0 - num(({ const Value t35033[] = {Value(fog_21611), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35033, uint32_t(3)); })))); }); (t35036 * (1.0 - num(({ const Value t35035[] = {sand3_21602, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35035, uint32_t(3)); })))); }); (t35038 * (1.0 - num(({ const Value t35037[] = {rain2_21601, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35037, uint32_t(3)); })))); }); (t35039 * (truthy(bend4_21594) ? 0.0 : 1.0)); });
{ double v_21725 = 0.0;
for (; ({ double t35041 = v_21725; less(Value(t35041), G.NV_2571, 0); }); (v_21725 = (v_21725 + 1.0))) {
{ double a2_21726 = 0.0;
for (; ({ double t35043 = a2_21726; less(Value(t35043), G.NA_2572, 0); }); (a2_21726 = (a2_21726 + 1.0))) {
{
double i_21727 = (({ double t35045 = ({ double t35044 = v_21725; (t35044 * num(G.NA_2572)); }); (t35045 + a2_21726); }) * 3.0); Value ve_21728 = ({ Value t35046 = G.VE_2559; element(t35046, v_21725); }); Value va_21729 = ({ Value t35047 = G.VA_2560; element(t35047, a2_21726); }); double near14_21730 = std::exp((-Jpow((num(va_21729) / 62.0), 2.0)));
Value l_21731 = element(G.SL_2599, i_21727); Value A3_21732 = element(G.SL_2599, (i_21727 + 1.0)); Value B14_21733 = element(G.SL_2599, (i_21727 + 2.0));
if ((purple_21616 > 0.01)) {
{
double p_21734 = ({ double t35052 = ({ double t35051 = ({ double t35050 = (purple_21616 * num(({ const Value t35048[] = {el2_21595, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t35048, uint32_t(3)); }))); (t35050 * (1.0 - num(({ const Value t35049[] = {el2_21595, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t35049, uint32_t(3)); })))); }); (t35051 * std::exp((-Jpow((num(va_21729) / 55.0), 2.0)))); }); (t35052 * std::exp((-Jpow(((num(ve_21728) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21732 = add(A3_21732, Value((0.034 * p_21734))));
(void)(B14_21733 = Value((num(B14_21733) - (0.006 * p_21734))));
(void)(l_21731 = add(l_21731, Value((0.02 * p_21734))));
}
}
{
double p_21735 = (1.0 - (({ double t35055 = (0.4 * (1.0 - num(({ const Value t35053[] = {el2_21595, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35053, uint32_t(3)); })))); (t35055 + (0.22 * (1.0 - num(({ const Value t35054[] = {el2_21595, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t35054, uint32_t(3)); }))))); }) * near14_21730));
(void)(A3_21732 = Value((num(A3_21732) * p_21735)));
(void)(B14_21733 = Value((num(B14_21733) * p_21735)));
}
if ((fresh5_21650 > 0.01)) {
{
double p_21736 = ({ double t35060 = ({ double t35058 = (fresh5_21650 * (1.0 + ({ double t35056 = (0.55 * num(cloud3_21600)); (t35056 * (1.0 - num(deck4_21633))); }))); (t35058 * (0.55 + (0.45 * num(({ const Value t35057[] = {ve_21728, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t35057, uint32_t(3)); }))))); }); (t35060 * (1.0 - ((0.45 * near14_21730) * num(({ const Value t35059[] = {Value((20.0 - num(ve_21728))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t35059, uint32_t(3)); }))))); });
(void)(B14_21733 = Value((num(B14_21733) - (0.034 * p_21736))));
(void)(A3_21732 = Value((num(A3_21732) - (0.004 * p_21736))));
(void)(l_21731 = add(l_21731, Value((0.014 * p_21736))));
}
}
{
double p_21737 = ({ double t35061 = ((num(half6_21596) * low9_21612) * (0.35 + (0.65 * near14_21730))); (t35061 * std::exp(((-num(ve_21728)) / 16.0))); });
(void)(B14_21733 = add(B14_21733, Value((0.013 * p_21737))));
(void)(A3_21732 = add(A3_21732, Value((0.005 * p_21737))));
}
{
double p_21738 = ({ double t35065 = (({ Value t35064 = ({ const Value t35062[] = {el2_21595, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t35062, uint32_t(3)); }); (num(t35064) * (1.0 - num(({ const Value t35063[] = {el2_21595, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t35063, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_21730))); (t35065 * (1.0 - (0.7 * num(cloud3_21600)))); });
(void)(B14_21733 = Value((num(B14_21733) - (0.015 * p_21738))));
(void)(A3_21732 = Value(({ Value t35066 = A3_21732; (num(t35066) - ((0.008 * p_21738) * (0.4 + (0.6 * num(get(L5_21631, NM(607), SITE(22510))))))); })));
(void)(l_21731 = add(l_21731, Value((0.016 * p_21738))));
(void)(B14_21733 = Value(({ Value t35071 = B14_21733; (num(t35071) - ({ double t35070 = ({ double t35069 = (0.007 * num(({ const Value t35067[] = {el2_21595, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t35067, uint32_t(3)); }))); (t35069 * (1.0 - num(({ const Value t35068[] = {el2_21595, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35068, uint32_t(3)); })))); }); (t35070 * (1.0 - num(deck4_21633))); })); })));
}
if (truthy(LT_21639)) {
{
Value n3_21739 = ({ Value t35072 = G.NEAR5_2593; element(t35072, a2_21726); }); double i0_21740 = (v_21725 * 3.0); double j0_21741 = (num(({ Value t35073 = G.NV_2571; add(t35073, Value(v_21725)); })) * 3.0); double a0_21743 = (num(f2240(1.0, LT_21639, j0_21741, i0_21740, n3_21739)) * hot3_21641); double b02_21744 = (num(f2240(2.0, LT_21639, j0_21741, i0_21740, n3_21739)) * hot3_21641); Value wm_21745 = ({ const Value t35074[] = {Value((0.5 + (9.0 * b02_21744)))}; call(G.clamp4_264, undefined, t35074, uint32_t(1)); }); double a1_21746 = ((a0_21743 * cr_21643) - (b02_21744 * sr_21644)); double b1_21747 = ((a0_21743 * sr_21644) + (b02_21744 * cr_21643));
(void)(l_21731 = ({ const Value t35075[] = {l_21731, f2240(0.0, LT_21639, j0_21741, i0_21740, n3_21739), Value(lowW_21638)}; call(G.mix3_265, undefined, t35075, uint32_t(3)); }));
(void)(A3_21732 = ({ const Value t35076[] = {A3_21732, ({ const Value t35077[] = {Value(a0_21743), Value(a1_21746), wm_21745}; call(G.mix3_265, undefined, t35077, uint32_t(3)); }), Value(lowW_21638)}; call(G.mix3_265, undefined, t35076, uint32_t(3)); }));
(void)(B14_21733 = ({ const Value t35078[] = {B14_21733, ({ const Value t35079[] = {Value(b02_21744), Value(b1_21747), wm_21745}; call(G.mix3_265, undefined, t35079, uint32_t(3)); }), Value(lowW_21638)}; call(G.mix3_265, undefined, t35078, uint32_t(3)); }));
if (truthy(PT5_21646)) {
{
double p_21749 = (pure_21645 * num(n3_21739));
(void)(l_21731 = ({ const Value t35080[] = {l_21731, element(PT5_21646, i0_21740), Value(p_21749)}; call(G.mix3_265, undefined, t35080, uint32_t(3)); }));
(void)(A3_21732 = ({ const Value t35081[] = {A3_21732, element(PT5_21646, (i0_21740 + 1.0)), Value(p_21749)}; call(G.mix3_265, undefined, t35081, uint32_t(3)); }));
(void)(B14_21733 = ({ const Value t35082[] = {B14_21733, element(PT5_21646, (i0_21740 + 2.0)), Value(p_21749)}; call(G.mix3_265, undefined, t35082, uint32_t(3)); }));
}
}
}
}
if (less(high4_21614, Value(0.01), 1)) {
{
double p_21750 = (num(high4_21614) * 0.35);
(void)(A3_21732 = Value((num(A3_21732) * (1.0 - (0.3 * p_21750)))));
(void)(B14_21733 = Value((num(B14_21733) * (1.0 - (0.5 * p_21750)))));
(void)(l_21731 = ({ Value t35083 = l_21731; add(t35083, Value(((0.03 * p_21750) * num(get(L5_21631, NM(576), SITE(22511)))))); }));
}
}
if (less(cloud3_21600, Value(0.02), 1)) {
{
double open11_21751 = ({ double t35085 = (slot_21635 * std::exp((-Jpow(((num(va_21729) - 0.0) / 75.0), 2.0)))); (t35085 * (1.0 - num(({ const Value t35084[] = {ve_21728, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t35084, uint32_t(3)); })))); }); double g_21752 = (1.0 - (({ double t35087 = (0.82 * num(deck4_21633)); (t35087 + ({ double t35086 = (0.28 * num(cloud3_21600)); (t35086 * (1.0 - num(deck4_21633))); })); }) * (1.0 - open11_21751))); Value lt_21753 = ({ Value t35090 = G.SL_2599; element(t35090, (({ double t35089 = ({ double t35088 = (num(G.NV_2571) - 2.0); (t35088 * num(G.NA_2572)); }); (t35089 + a2_21726); }) * 3.0)); }); Value lh_21754 = ({ Value t35091 = G.SL_2599; element(t35091, (a2_21726 * 3.0)); }); Value flat12_21755 = add(lt_21753, Value(({ double t35095 = (num(lh_21754) - num(lt_21753)); (t35095 * ({ double t35094 = (0.3 * num(cloud3_21600)); (t35094 + ({ double t35093 = ({ double t35092 = (num(l_21731) - num(lt_21753)); (t35092 / Jmax(0.02, (num(lh_21754) - num(lt_21753)))); }); (t35093 * (1.0 - (0.45 * num(cloud3_21600)))); })); })); })));
(void)(A3_21732 = Value((num(A3_21732) * g_21752)));
(void)(B14_21733 = Value(({ double t35097 = (num(B14_21733) * g_21752); (t35097 - ({ double t35096 = ((0.012 * num(deck4_21633)) * (1.0 - open11_21751)); (t35096 * num(get(L5_21631, NM(576), SITE(22512)))); })); })));
(void)(l_21731 = ({ const Value t35098[] = {l_21731, Value((num(flat12_21755) * (1.0 - (0.045 * num(deck4_21633))))), Value((1.0 - open11_21751))}; call(G.mix3_265, undefined, t35098, uint32_t(3)); }));
double under13_21756 = ({ double t35100 = (((((1.25 * num(deck4_21633)) * (1.0 - open11_21751)) * gapE_21634) * glowOn_21636) * (0.25 + (0.75 * near14_21730))); (t35100 * num(({ const Value t35099[] = {ve_21728, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t35099, uint32_t(3)); }))); });
(void)(A3_21732 = add(A3_21732, Value((0.026 * under13_21756))));
(void)(B14_21733 = add(B14_21733, Value((0.022 * under13_21756))));
(void)(l_21731 = ({ Value t35105 = l_21731; add(t35105, Value(((0.02 * under13_21756) - ({ double t35104 = ({ double t35102 = ((0.028 * num(deck4_21633)) * (1.0 - open11_21751)); (t35102 * num(({ const Value t35101[] = {el2_21595, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t35101, uint32_t(3)); }))); }); (t35104 * (1.0 - num(({ const Value t35103[] = {el2_21595, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t35103, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21601, Value(0.02), 1)) {
(void)(l_21731 = Value(({ Value t35109 = l_21731; (num(t35109) - ({ double t35108 = ({ double t35107 = (0.05 * (num(rain2_21601) - snowy7_21610)); (t35107 * num(({ const Value t35106[] = {ve_21728, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t35106, uint32_t(3)); }))); }); (t35108 * num(get(L5_21631, NM(576), SITE(22513)))); })); })));
}
if (less(white2_21604, Value(0.02), 1)) {
{
double p_21757 = ({ double t35111 = ({ double t35110 = (num(white2_21604) * num(deck4_21633)); (t35110 * num(get(L5_21631, NM(576), SITE(22514)))); }); (t35111 * (1.0 - (0.5 * num(rain2_21601)))); });
(void)(l_21731 = ({ Value t35112 = l_21731; add(t35112, Value((((0.86 - num(l_21731)) * 0.52) * p_21757))); }));
(void)(A3_21732 = add(A3_21732, Value((0.004 * p_21757))));
(void)(B14_21733 = Value((num(B14_21733) - (0.006 * p_21757))));
}
}
if ((snowy7_21610 > 0.005)) {
{
(void)(l_21731 = ({ Value t35115 = l_21731; add(t35115, Value(({ double t35114 = ((0.035 * snowy7_21610) * num(get(L5_21631, NM(576), SITE(22515)))); (t35114 * num(({ const Value t35113[] = {ve_21728, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35113, uint32_t(3)); }))); }))); }));
(void)(A3_21732 = Value((num(A3_21732) * (1.0 - (0.5 * snowy7_21610)))));
(void)(B14_21733 = Value((num(B14_21733) * (1.0 - (0.4 * snowy7_21610)))));
}
}
if ((cityL_21647 > 0.002)) {
{
double c2_21758 = (cityL_21647 * std::exp(({ double t35116 = (-num(ve_21728)); (t35116 / (5.0 + (13.0 * num(cloud3_21600)))); })));
(void)(l_21731 = add(l_21731, Value(c2_21758)));
(void)(A3_21732 = add(A3_21732, Value((0.13 * c2_21758))));
(void)(B14_21733 = add(B14_21733, Value((0.36 * c2_21758))));
}
}
if ((fog_21611 > 0.01)) {
{
Value pale2_21759 = ({ const Value t35117[] = {el2_21595, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35117, uint32_t(3)); }); double sunny_21760 = ({ double t35118 = (std::exp((-Jpow((num(va_21729) / 60.0), 2.0))) * num(pale2_21759)); (t35118 * (1.0 - (0.8 * num(deck4_21633)))); }); double F6_21761 = ({ Value t35123 = ({ const Value t35119[] = {Value(fog_21611), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35119, uint32_t(3)); }); (num(t35123) * (1.0 - ({ double t35122 = (0.32 * num(({ const Value t35120[] = {ve_21728, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35120, uint32_t(3)); }))); (t35122 * (1.0 - num(({ const Value t35121[] = {Value(fog_21611), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35121, uint32_t(3)); })))); }))); });
(void)(l_21731 = ({ const Value t35124[] = {l_21731, Value(({ double t35127 = ((fogL_21648 + (0.055 * sunny_21760)) + (0.02 * num(get(L5_21631, NM(576), SITE(22516))))); (t35127 + ({ double t35126 = (0.03 * num(({ const Value t35125[] = {ve_21728, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35125, uint32_t(3)); }))); (t35126 * num(get(L5_21631, NM(576), SITE(22517)))); })); })), Value(F6_21761)}; call(G.mix3_265, undefined, t35124, uint32_t(3)); }));
(void)(A3_21732 = ({ const Value t35128[] = {A3_21732, Value(((num(element(G.SL_2599, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21760) * low9_21612))), Value(F6_21761)}; call(G.mix3_265, undefined, t35128, uint32_t(3)); }));
(void)(B14_21733 = ({ const Value t35129[] = {B14_21733, Value((((-0.012) * (1.0 - sunny_21760)) + ((0.017 * sunny_21760) * low9_21612))), Value(F6_21761)}; call(G.mix3_265, undefined, t35129, uint32_t(3)); }));
}
}
if (less(sand3_21602, Value(0.02), 1)) {
{
Value F6_21762 = ({ const Value t35130[] = {sand3_21602, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35130, uint32_t(3)); });
(void)(l_21731 = ({ const Value t35131[] = {l_21731, Value(({ double t35135 = (num(sandL_21649) * num(({ const Value t35132[] = {Value(0.86), Value(0.93), get(L5_21631, NM(576), SITE(22518))}; call(G.mix3_265, undefined, t35132, uint32_t(3)); }))); (t35135 - ({ double t35134 = (0.05 * num(({ const Value t35133[] = {ve_21728, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35133, uint32_t(3)); }))); (t35134 * num(get(L5_21631, NM(576), SITE(22519)))); })); })), F6_21762}; call(G.mix3_265, undefined, t35131, uint32_t(3)); }));
Value dl_21763 = ({ const Value t35136[] = {el2_21595, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35136, uint32_t(3)); }); double sn_21764 = (std::exp((-Jpow((num(va_21729) / 50.0), 2.0))) * num(dl_21763));
(void)(l_21731 = ({ Value t35137 = l_21731; add(t35137, Value(((0.055 * sn_21764) * num(F6_21762)))); }));
(void)(A3_21732 = ({ const Value t35138[] = {A3_21732, Value(((0.006 + (0.013 * num(dl_21763))) + (0.004 * sn_21764))), F6_21762}; call(G.mix3_265, undefined, t35138, uint32_t(3)); }));
(void)(B14_21733 = ({ const Value t35139[] = {B14_21733, Value(((0.018 + (0.034 * num(dl_21763))) + (0.012 * sn_21764))), F6_21762}; call(G.mix3_265, undefined, t35139, uint32_t(3)); }));
}
}
if (less(dim15_21608, Value(0.005), 1)) {
{
(void)(l_21731 = Value(({ Value t35142 = l_21731; (num(t35142) * (1.0 - ({ double t35141 = (num(dim15_21608) * (0.13 + (0.13 * num(({ const Value t35140[] = {ve_21728, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35140, uint32_t(3)); }))))); (t35141 * (0.25 + (0.75 * num(get(L5_21631, NM(576), SITE(22520)))))); }))); })));
(void)(A3_21732 = Value(({ Value t35144 = A3_21732; (num(t35144) - ({ double t35143 = (0.006 * num(dim15_21608)); (t35143 * num(get(L5_21631, NM(576), SITE(22521)))); })); })));
}
}
if (less(hail_21609, Value(0.005), 1)) {
{
(void)(A3_21732 = Value(({ Value t35146 = A3_21732; (num(t35146) - ({ double t35145 = (0.016 * num(hail_21609)); (t35145 * num(get(L5_21631, NM(576), SITE(22522)))); })); })));
(void)(B14_21733 = ({ Value t35148 = B14_21733; add(t35148, Value(({ double t35147 = (0.008 * num(hail_21609)); (t35147 * num(get(L5_21631, NM(576), SITE(22523)))); }))); }));
}
}
if (less(white2_21604, Value(0.02), 1)) {
{
double s2_21765 = ({ double t35151 = ({ double t35150 = (num(white2_21604) * low9_21612); (t35150 * (1.0 - num(({ const Value t35149[] = {ve_21728, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35149, uint32_t(3)); })))); }); (t35151 * (1.0 - num(deck4_21633))); });
(void)(A3_21732 = add(A3_21732, Value((0.006 * s2_21765))));
(void)(l_21731 = ({ Value t35153 = l_21731; add(t35153, Value((({ double t35152 = (0.012 * num(white2_21604)); (t35152 * (1.0 - num(get(L5_21631, NM(576), SITE(22524))))); }) * num(cloud3_21600)))); }));
}
}
if (less(get(L5_21631, NM(606), SITE(22525)), Value(0.01), 1)) {
{
double m3_21766 = (0.5 * num(get(L5_21631, NM(606), SITE(22526))));
(void)(l_21731 = ({ const Value t35154[] = {l_21731, Value(({ Value t35156 = l_21731; Jmax(num(t35156), (0.215 + (0.09 * (1.0 - num(({ const Value t35155[] = {ve_21728, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35155, uint32_t(3)); })))))); })), Value(m3_21766)}; call(G.mix3_265, undefined, t35154, uint32_t(3)); }));
(void)(A3_21732 = ({ const Value t35157[] = {A3_21732, Value((-0.006)), Value(m3_21766)}; call(G.mix3_265, undefined, t35157, uint32_t(3)); }));
(void)(B14_21733 = ({ const Value t35158[] = {B14_21733, Value((-0.027)), Value(m3_21766)}; call(G.mix3_265, undefined, t35158, uint32_t(3)); }));
}
}
(void)({ Value t35160 = G.SL_2599; ({ const Value t35159 = l_21731; put(t35160, Value(i_21727), t35159); t35159; }); });
(void)({ Value t35162 = G.SL_2599; ({ const Value t35161 = A3_21732; put(t35162, Value((i_21727 + 1.0)), t35161); t35161; }); });
(void)({ Value t35164 = G.SL_2599; ({ const Value t35163 = B14_21733; put(t35164, Value((i_21727 + 2.0)), t35163); t35163; }); });
}
} }
} }
Value round__21651 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21767 = 0.0;
{ double v_21768 = 0.0;
for (; ({ double t35166 = v_21768; less(Value(t35166), G.NV_2571, 0); }); (v_21768 = (v_21768 + 1.0))) {
{
double u_21769 = Jmin(30.0, ({ Value t35170 = ({ Value t35168 = G.VE_2559; element(t35168, ({ double t35167 = (num(G.NV_2571) - 1.0); Jmin(t35167, (v_21768 + 1.0)); })); }); (num(t35170) - num(({ Value t35169 = G.VE_2559; element(t35169, Jmax(0.0, (v_21768 - 1.0))); }))); }));
{ double a2_21770 = 0.0;
for (; ({ double t35172 = a2_21770; less(Value(t35172), G.NA_2572, 0); }); (a2_21770 = (a2_21770 + 1.0))) {
{
double w_21771 = (u_21769 * ({ Value t35176 = ({ Value t35174 = G.VA_2560; element(t35174, ({ double t35173 = (num(G.NA_2572) - 1.0); Jmin(t35173, (a2_21770 + 1.0)); })); }); (num(t35176) - num(({ Value t35175 = G.VA_2560; element(t35175, Jmax(0.0, (a2_21770 - 1.0))); }))); })); double i_21772 = (({ double t35178 = ({ double t35177 = v_21768; (t35177 * num(G.NA_2572)); }); (t35178 + a2_21770); }) * 3.0);
(void)(n3_21767 = (n3_21767 + w_21771));
{ double e_21773 = 0.0;
for (; (e_21773 < 3.0); (e_21773 = (e_21773 + 1.0))) {
(void)({ const Value t35180 = round__21651; const Value t35181 = Value(e_21773); const Value t35182 = element(t35180, t35181); const Value t35183 = add(t35182, Value((w_21771 * num(({ Value t35184 = G.SL_2599; element(t35184, (i_21772 + e_21773)); }))))); put(t35180, t35181, t35183); t35183; });
} }
}
} }
}
} }
{ double e_21774 = 0.0;
for (; (e_21774 < 3.0); (e_21774 = (e_21774 + 1.0))) {
(void)({ const Value t35186 = round__21651; const Value t35187 = Value(e_21774); const Value t35188 = element(t35186, t35187); const double t35189 = (num(t35188) / n3_21767); put(t35186, t35187, Value(t35189)); t35189; });
} }
}
Value wide4_21652 = ({ const Value t35190 = get(q2_21591, NM(62), SITE(22527)); !t35190.none() ? t35190 : Value(1.0); }); Value lift6_21653 = ({ const Value t35191 = get(q2_21591, NM(882), SITE(22528)); !t35191.none() ? t35191 : Value(0.48); }); Value tex2_21654 = ({ const Value t35195 = ({ const Value t35194 = get(q2_21591, NM(1438), SITE(22529)); truthy(t35194) ? t35194 : ({ const Value t35192[] = {Value((({ double t35193 = G.TX_2597; (t35193 * G.TY_2598); }) * 4.0))}; construct(global(NM(205), SITE(22530)), t35192, uint32_t(1)); }); }); set(L5_21631, NM(1438), t35195, SITE(22531)); t35195; });
(void)({ const double t35196 = G.TX_2597; set(L5_21631, NM(1439), Value(t35196), SITE(22532)); t35196; });
(void)({ const double t35197 = G.TY_2598; set(L5_21631, NM(1440), Value(t35197), SITE(22533)); t35197; });

{ double x_21788 = 0.0;
for (; ({ double t35199 = x_21788; (t35199 < G.TX_2597); }); (x_21788 = (x_21788 + 1.0))) {
(void)({ double t35202 = (((({ double t35200 = x_21788; (t35200 / (G.TX_2597 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21652)); Value t35203 = G.CO_2600; f2241(Value(t35202), t35203, (({ double t35201 = x_21788; (t35201 * num(G.NV_2571)); }) * 3.0), undefined, az_21599, angle_21593, D11_21592); });
} }

if (!truthy(get(q2_21591, NM(1441), SITE(22534)))) {
{ double y_21799 = 0.0;
for (; ({ double t35205 = y_21799; (t35205 < G.TY_2598); }); (y_21799 = (y_21799 + 1.0))) {
{
double ve_21800 = (std::atan(((1.0 - ({ double t35206 = y_21799; (t35206 / (G.TY_2598 - 1.0)); })) * num(lift6_21653))) / D11_21592); Value i_21801 = ({ const Value t35207[] = {G.VE_2559, Value(ve_21800), G.W4_2581}; call(G.near42_2580, undefined, t35207, uint32_t(3)); }); Value w0_21802 = element(G.W4_2581, 0.0); Value w1_21803 = element(G.W4_2581, 1.0); Value w2_21804 = element(G.W4_2581, 2.0); Value w3_21805 = element(G.W4_2581, 3.0);
{ double x_21806 = 0.0;
for (; ({ double t35209 = x_21806; (t35209 < G.TX_2597); }); (x_21806 = (x_21806 + 1.0))) {
{
double o_21807 = ({ double t35211 = (({ double t35210 = x_21806; (t35210 * num(G.NV_2571)); }) * 3.0); (t35211 + (num(i_21801) * 3.0)); }); double a2_21808 = (truthy(w0_21802) ? (o_21807 - 3.0) : o_21807); double z_21809 = (truthy(w3_21805) ? (o_21807 + 6.0) : o_21807); Value c2_21810 = ({ const Value t35212[] = {Value(({ double t35215 = ({ double t35214 = ({ double t35213 = (num(w0_21802) * num(element(G.CO_2600, a2_21808))); (t35213 + (num(w1_21803) * num(element(G.CO_2600, o_21807)))); }); (t35214 + (num(w2_21804) * num(element(G.CO_2600, (o_21807 + 3.0))))); }); (t35215 + (num(w3_21805) * num(element(G.CO_2600, z_21809)))); })), Value(({ double t35218 = ({ double t35217 = ({ double t35216 = (num(w0_21802) * num(element(G.CO_2600, (a2_21808 + 1.0)))); (t35216 + (num(w1_21803) * num(element(G.CO_2600, (o_21807 + 1.0))))); }); (t35217 + (num(w2_21804) * num(element(G.CO_2600, (o_21807 + 4.0))))); }); (t35218 + (num(w3_21805) * num(element(G.CO_2600, (z_21809 + 1.0))))); })), Value(({ double t35221 = ({ double t35220 = ({ double t35219 = (num(w0_21802) * num(element(G.CO_2600, (a2_21808 + 2.0)))); (t35219 + (num(w1_21803) * num(element(G.CO_2600, (o_21807 + 2.0))))); }); (t35220 + (num(w2_21804) * num(element(G.CO_2600, (o_21807 + 5.0))))); }); (t35221 + (num(w3_21805) * num(element(G.CO_2600, (z_21809 + 2.0))))); }))}; call(G.rgb7_2578, undefined, t35212, uint32_t(3)); }); double p_21811 = (({ double t35223 = ({ double t35222 = y_21799; (t35222 * G.TX_2597); }); (t35223 + x_21806); }) * 4.0);
(void)({ const Value t35224 = element(c2_21810, 0.0); put(tex2_21654, Value(p_21811), t35224); t35224; });
(void)({ const Value t35225 = element(c2_21810, 1.0); put(tex2_21654, Value((p_21811 + 1.0)), t35225); t35225; });
(void)({ const Value t35226 = element(c2_21810, 2.0); put(tex2_21654, Value((p_21811 + 2.0)), t35226); t35226; });
}
} }
}
} }
}

Value H_3_21658 = f2243(0.3); Value T_2_21659 = f2243(20.5);
(void)({ const Value t35228 = ({ Arr* t35227 = array(1); spread(t35227, H_3_21658); const Value t35227r = call(G.rgb7_2578, undefined, t35227->a, uint32_t(t35227->n)); keep(t35227); t35227r; }); set(L5_21631, NM(579), t35228, SITE(22535)); t35228; });
(void)({ const Value t35230 = ({ Arr* t35229 = array(1); spread(t35229, T_2_21659); const Value t35229r = call(G.rgb7_2578, undefined, t35229->a, uint32_t(t35229->n)); keep(t35229); t35229r; }); set(L5_21631, NM(13), t35230, SITE(22536)); t35230; });
(void)({ const Value t35232 = ({ Arr* t35231 = array(1); spread(t35231, f2243(45.0)); const Value t35231r = call(G.rgb7_2578, undefined, t35231->a, uint32_t(t35231->n)); keep(t35231); t35231r; }); set(L5_21631, NM(159), t35232, SITE(22537)); t35232; });
Value own__21660 = ({ const Value t35233 = G.SL_2599; invoke(t35233, NM(74), SITE(22538), nullptr, uint32_t(0)); }); Value co__21661 = ({ const Value t35234 = G.CO_2600; invoke(t35234, NM(74), SITE(22539), nullptr, uint32_t(0)); });
(void)({ const Value t35235 = Value(function(w2244, "", 1, {co__21661}, 2)); set(L5_21631, NM(626), t35235, SITE(22540)); t35235; });
Value one11_21662 = ({ const Value t35236[] = {Value((num(G.NV_2571) * 3.0))}; construct(global(NM(205), SITE(22541)), t35236, uint32_t(1)); });
(void)({ const Value t35237 = Value(function(w2245, "", 2, {one11_21662, own__21660, az_21599, angle_21593, Value(D11_21592)}, 2)); set(L5_21631, NM(602), t35237, SITE(22542)); t35237; });
Value own9_21663 = ({ const Value t35238[] = {G.OE_2584, G.OL_2585, el2_21595}; call(G.curve4_2582, undefined, t35238, uint32_t(3)); });
double town__21664 = ({ double t35239 = (num(city4_21605) * nightly2_21637); (t35239 * (0.3 + (0.7 * num(cloud3_21600)))); });
double cw_21665 = ({ const double t35244 = ({ double t35243 = ({ double t35241 = ((lowW_21638 * (1.0 - (0.75 * num(deck4_21633)))) * (1.0 - (0.8 * fog_21611))); (t35241 * (1.0 - num(({ const Value t35240[] = {sand3_21602, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35240, uint32_t(3)); })))); }); (t35243 * (1.0 - num(({ const Value t35242[] = {rain2_21601, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35242, uint32_t(3)); })))); }); set(L5_21631, NM(863), Value(t35244), SITE(22543)); t35244; }); double cl_21666 = ({ double t35247 = (cw_21665 * (1.0 - (0.8 * num(arid_21606)))); (t35247 * (1.0 - ({ double t35246 = (0.7 * num(({ const Value t35245[] = {el2_21595, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35245, uint32_t(3)); }))); (t35246 * (1.0 - num(deck4_21633))); }))); });
(void)({ const Value t35251 = ({ const Value t35248[] = {add(({ Value t35250 = element(own9_21663, 0.0); add(t35250, Value(({ double t35249 = (0.012 * num(white2_21604)); (t35249 * num(get(L5_21631, NM(607), SITE(22544)))); }))); }), Value((0.022 * town__21664))), Value((num(add(element(own9_21663, 1.0), Value((0.003 * town__21664)))) - (0.002 * cl_21666))), Value((num(add(element(own9_21663, 2.0), Value((0.008 * town__21664)))) - (0.015 * cl_21666)))}; call(G.rgb7_2578, undefined, t35248, uint32_t(3)); }); set(L5_21631, NM(104), t35251, SITE(22545)); t35251; });
{
double b_21821 = (cl_21666 * 0.62);
(void)({ const Value t35252 = f2246(H_3_21658, f2243(13.0), b_21821); set(L5_21631, NM(57), t35252, SITE(22546)); t35252; });
(void)({ const Value t35253 = Value(function(w2247, "", 1, {Value(b_21821)}, 2)); set(L5_21631, NM(1442), t35253, SITE(22547)); t35253; });
}
(void)({ const Value t35258 = ({ const Value t35254[] = {Value(({ Value t35255 = element(own9_21663, 3.0); (num(t35255) * (1.0 - (0.03 * num(cloud3_21600)))); })), Value(({ Value t35256 = element(own9_21663, 4.0); (num(t35256) * (1.0 - (0.5 * num(deck4_21633)))); })), Value(({ Value t35257 = element(own9_21663, 5.0); (num(t35257) * (1.0 - (0.5 * num(deck4_21633)))); }))}; call(G.rgb7_2578, undefined, t35254, uint32_t(3)); }); set(L5_21631, NM(49), t35258, SITE(22548)); t35258; });
if (less(get(L5_21631, NM(606), SITE(22549)), Value(0.01), 1)) {
(void)({ const Value t35260 = ({ const Value t35259[] = {get(L5_21631, NM(49), SITE(22550)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21631, NM(606), SITE(22551)))))}; call(G.mixc3_2567, undefined, t35259, uint32_t(3)); }); set(L5_21631, NM(49), t35260, SITE(22552)); t35260; });
}
(void)({ const Value t35262 = ({ const Value t35261[] = {get(L5_21631, NM(49), SITE(22553)), get(L5_21631, NM(104), SITE(22554)), Value((0.3 * num(get(L5_21631, NM(607), SITE(22555)))))}; call(G.mixc3_2567, undefined, t35261, uint32_t(3)); }); set(L5_21631, NM(49), t35262, SITE(22556)); t35262; });
double spot7_21667 = ({ Value t35266 = ({ const Value t35263[] = {({ const Value t35264 = get(q2_21591, NM(1044), SITE(22557)); !t35264.none() ? t35264 : Value(0.0); })}; call(G.clamp4_264, undefined, t35263, uint32_t(1)); }); (num(t35266) * (1.0 - num(({ const Value t35265[] = {rain2_21601, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35265, uint32_t(3)); })))); }); double cloudL_21668 = (num(cloud3_21600) * (1.0 - (0.92 * spot7_21667))); double clearSun_21669 = ({ double t35268 = ((1.0 - (num(deck4_21633) * (1.0 - (0.95 * spot7_21667)))) * (1.0 - fog_21611)); (t35268 * (1.0 - (0.85 * num(({ const Value t35267[] = {Value(cloudL_21668), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35267, uint32_t(3)); }))))); }); double direct_21670 = (Jpow(10.0, num(element(sunG_21621, 0.0))) * clearSun_21669); double sL_21671 = Jmax(0.001, skyLux_21628); Value kSun_21673 = ({ const Value t35269[] = {Value(({ Value t35270 = element(sunG_21621, 1.0); (num(t35270) - num(element(G.T0_2589, 2.0))); })), Value(({ Value t35271 = element(sunG_21621, 2.0); (num(t35271) - num(element(G.T0_2589, 3.0))); })), Value((0.62 + (0.16 * cw_21665)))}; call(G.tintOf_2579, undefined, t35269, uint32_t(3)); }); Value sG_21674 = ({ const Value t35272[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35273 = element(skyG_21624, 1.0); (num(t35273) - num(element(G.T0_2589, 0.0))); })), Value(({ Value t35274 = element(skyG_21624, 2.0); (num(t35274) - num(element(G.T0_2589, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21633))) * (1.0 - fog_21611)))}; call(G.lerp3_2601, undefined, t35272, uint32_t(3)); }); double blue2_21675 = (({ double t35278 = ({ Value t35277 = ({ const Value t35275[] = {el2_21595, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35275, uint32_t(3)); }); (num(t35277) * (1.0 - num(({ const Value t35276[] = {sand3_21602, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35276, uint32_t(3)); })))); }); (t35278 * (1.0 - (0.56 * num(deck4_21633)))); }) * (1.0 - (0.5 * fog_21611))); Value kSky0_21676 = ({ const Value t35279[] = {({ const Value t35280[] = {Value((num(element(sG_21674, 0.0)) - (0.009 * blue2_21675))), Value((num(element(sG_21674, 1.0)) - (0.046 * blue2_21675))), Value(0.8)}; call(G.tintOf_2579, undefined, t35280, uint32_t(3)); }), ({ const Value t35281[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2579, undefined, t35281, uint32_t(3)); }), Value((0.8 * cl_21666))}; call(G.lerp3_2601, undefined, t35279, uint32_t(3)); });
double damp_21677 = ({ double t35282 = (((1.0 - (0.2 * cloudL_21668)) * (1.0 + (0.1 * spot7_21667))) * (1.0 - (0.12 * num(rain2_21601)))); (t35282 * (1.0 - (0.2 * num(dim15_21608)))); }); double b0_21678 = (num(({ const Value t35283[] = {Value(0.34), Value(0.92), ({ const Value t35284[] = {el2_21595, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35284, uint32_t(3)); })}; call(G.mix3_265, undefined, t35283, uint32_t(3)); })) * damp_21677); double grey2_21679 = ((0.1 + (0.15 * cloudL_21668)) - (0.06 * spot7_21667)); double share0_21680 = ({ double t35286 = (num(get(L5_21631, NM(576), SITE(22558))) * 0.95); (t35286 + ({ double t35285 = (0.15 + (0.16 * num(get(L5_21631, NM(606), SITE(22559))))); (t35285 * (1.0 - num(get(L5_21631, NM(576), SITE(22560))))); })); }); Value dusty2_21681 = ({ const Value t35287[] = {sand3_21602, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35287, uint32_t(3)); });
double REF_21682 = 103.5; double G_2_21683 = ({ double t35289 = ((0.82 + (0.18 * num(({ const Value t35288[] = {Value((-num(el2_21595))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35288, uint32_t(3)); })))) * Jcbrt(damp_21677)); (t35289 * num(element(round__21651, 0.0))); }); Value landL_21684 = ({ const Value t35290[] = {get(L5_21631, NM(104), SITE(22561))}; call(G.lab_2577, undefined, t35290, uint32_t(1)); }); Value land0_21686 = element(({ const Value t35291[] = {element(landL_21684, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2578, undefined, t35291, uint32_t(3)); }), 0.0); double dusk__21687 = ({ const double t35299 = ({ ({ const Value t35292 = round__21651; set(L5_21631, NM(15), t35292, SITE(22562)); t35292; }); (({ double t35298 = ({ Value t35295 = ({ const Value t35293[] = {el2_21595, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35293, uint32_t(3)); }); (num(t35295) * (1.0 - num(({ const Value t35294[] = {el2_21595, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35294, uint32_t(3)); })))); }); (t35298 * num(({ const Value t35296[] = {Value((G_2_21683 / num(f2249(({ const Value t35297[] = {land0_21686, Value((REF_21682 * b0_21678)), Value(share0_21680)}; call(G.mix3_265, undefined, t35297, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35296, uint32_t(3)); }))); })); }); set(L5_21631, NM(145), Value(t35299), SITE(22563)); t35299; });
if ((dusk__21687 > 0.0)) {
(void)({ const Value t35302 = ({ const Value t35300[] = {({ const Value t35301[] = {element(landL_21684, 0.0), Value(Jmax(num(element(landL_21684, 0.0)), (0.8 * G_2_21683))), Value(dusk__21687)}; call(G.mix3_265, undefined, t35301, uint32_t(3)); }), element(landL_21684, 1.0), element(landL_21684, 2.0)}; call(G.rgb7_2578, undefined, t35300, uint32_t(3)); }); set(L5_21631, NM(104), t35302, SITE(22564)); t35302; });
}
Value share__21688 = ({ const Value t35303[] = {Value(share0_21680), Value(0.95), Value(dusk__21687)}; call(G.mix3_265, undefined, t35303, uint32_t(3)); }); Value land1_21689 = ({ const Value t35304[] = {land0_21686, element(({ const Value t35305[] = {Value(Jmax(num(element(landL_21684, 0.0)), (0.8 * G_2_21683))), Value(0.0), Value(0.0)}; call(G.rgb7_2578, undefined, t35305, uint32_t(3)); }), 0.0), Value(dusk__21687)}; call(G.mix3_265, undefined, t35304, uint32_t(3)); }); Value b__21690 = ({ const Value t35306[] = {Value(b0_21678), Value(Jmax(0.05, ({ double t35309 = ({ Value t35308 = element(({ const Value t35307[] = {Value(G_2_21683), Value(0.0), Value(0.0)}; call(G.rgb7_2578, undefined, t35307, uint32_t(3)); }), 0.0); (num(t35308) - ((1.0 - num(share__21688)) * num(land1_21689))); }); (t35309 / (num(share__21688) * REF_21682)); }))), Value(dusk__21687)}; call(G.mix3_265, undefined, t35306, uint32_t(3)); }); Value kSky_21691 = ((dusk__21687 > 0.0) ? ({ const Value t35310[] = {kSky0_21676, ({ const Value t35311[] = {Value((0.38 * num(element(round__21651, 1.0)))), Value((0.38 * num(element(round__21651, 2.0)))), Value(1.0)}; call(G.tintOf_2579, undefined, t35311, uint32_t(3)); }), Value((0.8 * dusk__21687))}; call(G.lerp3_2601, undefined, t35310, uint32_t(3)); }) : kSky0_21676);
double f0_21692 = f2248((direct_21670 * Jmax(0.0, std::sin((num(el2_21595) * D11_21592)))), sL_21671); double f1_21693 = f2248((direct_21670 * 0.8), (sL_21671 * 0.5)); Value warm16_21694 = ({ const Value t35312[] = {kSky_21691, kSun_21673, Value(Jmax((f0_21692 * 0.85), (((0.6 * num(({ const Value t35313[] = {el2_21595, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35313, uint32_t(3)); }))) * cw_21665) * clearSun_21669)))}; call(G.lerp3_2601, undefined, t35312, uint32_t(3)); }); Value lit8_21695 = ({ const Value t35314[] = {kSky_21691, kSun_21673, Value(f1_21693)}; call(G.lerp3_2601, undefined, t35314, uint32_t(3)); }); Value cool_21696 = kSky_21691;
double lowly_21697 = (1.0 - num(({ const Value t35315[] = {el2_21595, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35315, uint32_t(3)); }))); Value bare6_21698 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21700 = f2250(warm16_21694, 1.0, b__21690, bare6_21698); Value M1_21701 = f2250(lit8_21695, (1.0 + ((0.22 * f1_21693) * lowly_21697)), b__21690, bare6_21698); Value M22_21702 = f2250(cool_21696, (1.0 - ((0.16 * f1_21693) * lowly_21697)), b__21690, bare6_21698); Value land2_21703 = get(L5_21631, NM(104), SITE(22565));

(void)({ const Value t35316 = Value(function(w2252, "", 1, {M0_21700, Value(grey2_21679), land2_21703, dusty2_21681, share__21688}, 2)); set(L5_21631, NM(193), t35316, SITE(22566)); t35316; });
(void)({ const Value t35317 = Value(function(w2253, "", 1, {M1_21701, Value(grey2_21679), land2_21703, dusty2_21681, share__21688}, 2)); set(L5_21631, NM(66), t35317, SITE(22567)); t35317; });
(void)({ const Value t35318 = Value(function(w2254, "", 1, {M22_21702, Value(grey2_21679), land2_21703, dusty2_21681, share__21688}, 2)); set(L5_21631, NM(239), t35318, SITE(22568)); t35318; });
(void)({ const double t35322 = ({ double t35321 = ((clearSun_21669 * lowW_21638) * num(({ const Value t35319[] = {el2_21595, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35319, uint32_t(3)); }))); (t35321 * (1.0 - num(({ const Value t35320[] = {el2_21595, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35320, uint32_t(3)); })))); }); set(L5_21631, NM(1443), Value(t35322), SITE(22569)); t35322; });
(void)({ const Value t35323 = Value(function(w2255, "", 1, {L5_21631}, 2)); set(L5_21631, NM(651), t35323, SITE(22570)); t35323; });
Value S03_21705 = listed({({ const Value t35324[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35325[] = {el2_21595, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35325, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35324, uint32_t(3)); }), Value((num(({ const Value t35326[] = {element(sunG_21621, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35326, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35327[] = {element(sunG_21621, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35327, uint32_t(3)); })) * 0.95))});
{
double w_21842 = ({ double t35332 = ({ Value t35330 = ({ const Value t35328[] = {el2_21595, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35328, uint32_t(3)); }); (num(t35330) * (1.0 - num(({ const Value t35329[] = {el2_21595, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35329, uint32_t(3)); })))); }); (t35332 * (1.0 - num(({ const Value t35331[] = {sand3_21602, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35331, uint32_t(3)); })))); }); Value u_21843 = ({ const Value t35333[] = {el2_21595, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35333, uint32_t(3)); }); double hu_21844 = (num(({ const Value t35334[] = {Value(36.0), Value(84.0), u_21843}; call(G.mix3_265, undefined, t35334, uint32_t(3)); })) * D11_21592); Value C7_21845 = ({ const Value t35335[] = {Value(0.185), Value(0.105), u_21843}; call(G.mix3_265, undefined, t35335, uint32_t(3)); });
(void)({ const Value t35341 = ({ const Value t35336[] = {Value((num(({ const Value t35337[] = {element(S03_21705, 0.0), ({ const Value t35338[] = {Value(0.7), Value(0.92), u_21843}; call(G.mix3_265, undefined, t35338, uint32_t(3)); }), Value(w_21842)}; call(G.mix3_265, undefined, t35337, uint32_t(3)); })) - (0.1 * fog_21611))), Value((num(({ const Value t35339[] = {element(S03_21705, 1.0), Value((num(C7_21845) * std::cos(hu_21844))), Value(w_21842)}; call(G.mix3_265, undefined, t35339, uint32_t(3)); })) * (1.0 - (0.7 * fog_21611)))), Value((num(({ const Value t35340[] = {element(S03_21705, 2.0), Value((num(C7_21845) * std::sin(hu_21844))), Value(w_21842)}; call(G.mix3_265, undefined, t35340, uint32_t(3)); })) * (1.0 - (0.7 * fog_21611))))}; call(G.rgb7_2578, undefined, t35336, uint32_t(3)); }); set(L5_21631, NM(349), t35341, SITE(22571)); t35341; });
}
(void)({ const Value t35345 = ({ const Value t35342 = L5_21631; ({ const Value t35343[] = {Value(std::tan(num(({ const Value t35344[] = {az_21599, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35344, uint32_t(3)); })))), Value(1.2)}; invoke(t35342, NM(602), SITE(22572), t35343, uint32_t(2)); }); }); set(L5_21631, NM(524), t35345, SITE(22573)); t35345; });
(void)({ const double t35346 = ((low9_21612 * (1.0 - (0.8 * num(deck4_21633)))) * (1.0 - (0.6 * fog_21611))); set(L5_21631, NM(1435), Value(t35346), SITE(22574)); t35346; });
double free4_21706 = (1.0 - (num(({ const Value t35347[] = {cloud3_21600, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35347, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21634))));
(void)({ const Value t35354 = listed({Value((({ Value t35350 = ({ const Value t35348[] = {el2_21595, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35348, uint32_t(3)); }); (num(t35350) * (1.0 - num(({ const Value t35349[] = {el2_21595, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35349, uint32_t(3)); })))); }) * free4_21706)), Value((({ Value t35353 = ({ const Value t35351[] = {el2_21595, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35351, uint32_t(3)); }); (num(t35353) * (1.0 - num(({ const Value t35352[] = {el2_21595, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35352, uint32_t(3)); })))); }) * free4_21706))}); set(L5_21631, NM(1322), t35354, SITE(22575)); t35354; });
(void)({ const Value t35355 = Value(function(w2256, "", 3, {one11_21662, own__21660, sun9_21623, sun2_21622, L5_21631, az_21599, angle_21593, el2_21595, Value(fog_21611), deck4_21633, rain2_21601, Value(low9_21612), Value(cw_21665), mood_21640, half6_21596, Value(D11_21592)}, 2)); set(L5_21631, NM(533), t35355, SITE(22576)); t35355; });
{
double hu_21867 = (num(({ Value t35358 = ({ const Value t35356[] = {Value(4.0), Value(58.0), ({ const Value t35357[] = {el2_21595, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35357, uint32_t(3)); })}; call(G.mix3_265, undefined, t35356, uint32_t(3)); }); add(t35358, Value((6.0 * num(mood_21640)))); })) * D11_21592); double C7_21868 = (0.085 + (0.02 * num(({ const Value t35359[] = {el2_21595, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35359, uint32_t(3)); }))));
(void)({ const Value t35362 = ({ const Value t35360[] = {Value((0.74 - (0.06 * num(({ const Value t35361[] = {Value((-num(el2_21595))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35361, uint32_t(3)); }))))), Value((C7_21868 * std::cos(hu_21867))), Value((C7_21868 * std::sin(hu_21867)))}; call(G.rgb7_2578, undefined, t35360, uint32_t(3)); }); set(L5_21631, NM(860), t35362, SITE(22577)); t35362; });
(void)({ const double t35368 = (({ double t35367 = ({ Value t35365 = ({ const Value t35363[] = {el2_21595, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35363, uint32_t(3)); }); (num(t35365) * (1.0 - num(({ const Value t35364[] = {el2_21595, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35364, uint32_t(3)); })))); }); (t35367 * (1.0 - (num(({ const Value t35366[] = {cloud3_21600, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35366, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21634))))); }) * (1.0 - fog_21611)); set(L5_21631, NM(859), Value(t35368), SITE(22578)); t35368; });
}
{
double e_21869 = (Jmax(num(el2_21595), 1.2) * D11_21592); double len3_21870 = Jmin(16.0, (1.0 / std::tan(e_21869)));
(void)({ const Value t35370 = made(SHAPE(418), {Value(((-std::sin(num(az_21599))) * len3_21870)), Value(((-std::cos(num(az_21599))) * len3_21870)), Value(len3_21870), ({ const Value t35369[] = {Value((0.35 + (0.03 * num(el2_21595))))}; call(G.clamp4_264, undefined, t35369, uint32_t(1)); })}); set(L5_21631, NM(234), t35370, SITE(22579)); t35370; });
(void)({ const double t35372 = (((clearSun_21669 * low9_21612) * num(({ const Value t35371[] = {el2_21595, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35371, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21599)))))); set(L5_21631, NM(68), Value(t35372), SITE(22580)); t35372; });
(void)({ const double t35373 = std::sin(num(az_21599)); set(L5_21631, NM(271), Value(t35373), SITE(22581)); t35373; });
(void)({ const double t35375 = (clearSun_21669 * num(({ const Value t35374[] = {el2_21595, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35374, uint32_t(3)); }))); set(L5_21631, NM(585), Value(t35375), SITE(22582)); t35375; });
}
(void)({ const double t35376 = f1_21693; set(L5_21631, NM(1444), Value(t35376), SITE(22583)); t35376; });
(void)({ const double t35377 = Jmod((Jmod(num(t_21597), 24.0) + 24.0), 24.0); set(L5_21631, NM(488), Value(t35377), SITE(22584)); t35377; });
(void)({ const Value t35378 = Value(function(w2257, "", 2, {L5_21631}, 2)); set(L5_21631, NM(154), t35378, SITE(22585)); t35378; });
(void)({ const Value t35379 = Value(function(w2258, "", 1, {L5_21631}, 2)); set(L5_21631, NM(220), t35379, SITE(22586)); t35379; });
(void)({ const Value t35380 = Value(function(w2259, "", 1, {L5_21631}, 2)); set(L5_21631, NM(577), t35380, SITE(22587)); t35380; });
if (truthy(({ Value t35382; t35382 = ({ const Value t35383 = bend4_21594; if (t35383.none()) goto L35381; get(t35383, NM(1445), SITE(22588)); }); L35381: t35382; }))) {
(void)({ const Value t35384 = bend4_21594; ({ const Value t35385[] = {L5_21631, q2_21591}; invoke(t35384, NM(1445), SITE(22589), t35385, uint32_t(2)); }); });
}
return L5_21631;
}
// function 82030
Value w2274(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22112 = c.fn->held_()[0];  Value q2_22114 = c[0]; 
return ({ const Value t35870 = ({ const Value t35867 = G.DOGGY_2680; ({ const Value t35868[] = {get(q2_22114, NM(91), SITE(22855))}; invoke(t35867, NM(84), SITE(22856), t35868, uint32_t(1)); }); }); !truthy(t35870) ? t35870 : Value((std::fabs(({ Value t35869 = get(q2_22114, NM(103), SITE(22857)); (num(t35869) - num(get(get(l_22112, NM(827), SITE(22858)), NM(103), SITE(22859)))); })) < 130.0)); });
}
// function 83119
Value w2308(const Call& c) { (void)c;   const double lit8_22632 = num(c.fn->held_()[0]);  Value v2_22665 = c[0]; 
return Value((num(v2_22665) * lit8_22632));
}
// function 83414
Value w2338(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38335 = c2_22125->v; invoke(t38335, NM(204), SITE(24480), nullptr, uint32_t(0)); });
}
// foam 83673
double f2357(double i_23083, Value world_22127, double n3_23058, double i0_23061, Box* time_22140, Value z_23059) { Globals& G = *now_; 
return ({ Value t38742 = ({ const Value t38738[] = {Value(({ double t38740 = (0.35 + (0.9 * num(({ const Value t38739[] = {get(world_22127, NM(492), SITE(24650)), Value((759.0 + n3_23058)), Value(((i0_23061 + i_23083) * 0.83))}; call(G.noise_269, undefined, t38739, uint32_t(3)); })))); (t38740 + (0.35 * std::sin(((num(time_22140->v) * 0.8) + ((i0_23061 + i_23083) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38738, uint32_t(3)); }); (num(t38742) * num(({ const Value t38741[] = {Value((1500.0 / num(z_23059))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38741, uint32_t(3)); }))); });
}
// function 84358
Value w2426(const Call& c) { (void)c;   const bool pole3_23560 = truthy(c.fn->held_()[0]);  Value q2_23572 = c[0]; 
return ({ const Value t39893 = q2_23572; !truthy(t39893) ? t39893 : Value(equal(get(q2_23572, NM(725), SITE(25330)), Value(pole3_23560))); });
}
// zf 85591
Value f2491(Value X_24077, Value world_22127) { Globals& G = *now_; 
Value q2_24078 = ({ const Value t41485 = world_22127; ({ const Value t41486[] = {X_24077}; invoke(t41485, NM(497), SITE(26268), t41486, uint32_t(1)); }); });
return ({ Value t41489 = ({ const Value t41487[] = {q2_24078}; call(G.farOf_299, undefined, t41487, uint32_t(1)); }); add(t41489, ({ const Value t41488[] = {q2_24078, Value((-1.0))}; call(G.railOff_1992, undefined, t41488, uint32_t(2)); })); });
}
Value w2491(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; return Value(f2491(c[0], world_22127)); }
// function 86582
Value w2577(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24676 = c[0]; 
return ({ const Value t43149 = ({ const Value t43147 = ({ const Value t43146[] = {Value(double(i32(num(n4_24676)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43146, uint32_t(3)); }); ({ const Value t43148[] = {Value(16.0)}; invoke(t43147, NM(1197), SITE(27258), t43148, uint32_t(1)); }); }); ({ const Value t43150[] = {Value(2.0), TX(10)}; invoke(t43149, NM(1198), SITE(27259), t43150, uint32_t(2)); }); });
}
// low9 85357
Value f2682(Value i_25118, Value V5_22265, Value N__22267, Value A3_22266, Box* PX_22161, Box* X0_22261, double dX_22260, Box* PY_22162, Value P15_22264, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { 
Value z_25119 = (less(element(V5_22265, i_25118), Value(1.0), 1) ? element(N__22267, i_25118) : Value((num(element(A3_22266, i_25118)) - 1.0)));
return listed({f2588(add(X0_22261->v, Value((num(i_25118) * dX_22260))), z_25119, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(Value(({ Value t43617 = element(P15_22264, i_25118); (num(t43617) - num((less(element(V5_22265, i_25118), Value(1.0), 1) ? element(V5_22265, i_25118) : Value(0.0)))); })), z_25119, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// x 86372
Value f2707(Value X_25234, Value z_25235, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138) { Globals& G = *now_; 
return ({ const Value t43702[] = {f2588(X_25234, z_25235, carX_22156, s2_22148, f3_22146, dz_22138), Value((num(get(box11_22126, NM(7), SITE(27573))) - 9.0)), add(right2_22160->v, Value(9.0))}; call(G.clamp4_264, undefined, t43702, uint32_t(3)); });
}
// function 88015
Value w2749(const Call& c) { (void)c;   const Value R6_25445 = c.fn->held_()[0]; Box* u_25465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25442 = c.fn->held_()[2]; const Value K2_25439 = c.fn->held_()[3];  Value z_25466 = c[0]; Value n3_25467 = c[1]; 
Value X_25468 = ({ Value t44321 = ({ const Value t44316 = R6_25445; ({ const Value t44317[] = {z_25466}; invoke(t44316, NM(477), SITE(28084), t44317, uint32_t(1)); }); }); add(t44321, Value((({ Value t44320 = u_25465->v; (num(t44320) * num(({ const Value t44318 = R6_25445; ({ const Value t44319[] = {z_25466}; invoke(t44318, NM(4), SITE(28085), t44319, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44322 = c2_25442; const Value t44323 = element(t44322, (truthy(n3_25467) ? TX(257) : TX(258))); ({ const Value t44324[] = {({ const Value t44325 = K2_25439; ({ const Value t44326[] = {X_25468, z_25466}; invoke(t44325, NM(592), SITE(28086), t44326, uint32_t(2)); }); }), ({ const Value t44327 = K2_25439; ({ const Value t44328[] = {({ const Value t44329 = get(K2_25439, NM(104), SITE(28087)); ({ const Value t44330[] = {X_25468, z_25466}; invoke(t44329, NM(81), SITE(28088), t44330, uint32_t(2)); }); }), z_25466}; invoke(t44327, NM(593), SITE(28089), t44328, uint32_t(2)); }); })}; call(t44323, t44322, t44324, uint32_t(2)); }); });
return undefined;
}
// r4 90211
Value f2791(double e_25725, Value sd_25708, Value n3_25695, Box* i_25715) { Globals& G = *now_; 
return ({ const Value t44782[] = {sd_25708, Value(((1700.0 + (num(n3_25695) * 20.0)) + e_25725)), i_25715->v}; call(G.hash_268, undefined, t44782, uint32_t(3)); });
}
// low_ 90220
Value f2794(double b_25750, Value feet4_25744, Value Rw_25743, Value K2_25727, Value n3_25728, Value z_25729) { 
Value v_25751 = ({ const Value t44841 = feet4_25744; ({ const Value t44842[] = {Value(b_25750)}; invoke(t44841, NM(75), SITE(28440), t44842, uint32_t(1)); }); });
if (({ Value t44843 = v_25751; equal(t44843, ({ 0.0; undefined; })); })) {
{
(void)(v_25751 = Value(1000000000.0));
{ double e_25752 = (-40.0);
for (; (e_25752 <= 40.0); (void)(e_25752 = (e_25752 + 5.0))) {
(void)(v_25751 = Value(({ Value t44848 = v_25751; Jmin(num(t44848), num(({ Value t44847 = get(Rw_25743, NM(140), SITE(28441)); element(t44847, ({ const Value t44845 = get(K2_25727, NM(104), SITE(28442)); ({ const Value t44846[] = {n3_25728, get(K2_25727, NM(116), SITE(28443)), Value(((b_25750 * 32.0) + e_25752))}; invoke(t44845, NM(1498), SITE(28444), t44846, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44849 = feet4_25744; ({ const Value t44850[] = {Value(b_25750), (v_25751 = Value(({ Value t44854 = add(get(K2_25727, NM(856), SITE(28445)), Value(3.0)); Jmax(num(t44854), ({ Value t44853 = get(K2_25727, NM(591), SITE(28446)); Jmin(num(t44853), num(({ const Value t44851 = K2_25727; ({ const Value t44852[] = {v_25751, z_25729}; invoke(t44851, NM(593), SITE(28447), t44852, uint32_t(2)); }); }))); })); })))}; invoke(t44849, NM(76), SITE(28448), t44850, uint32_t(2)); }); });
}
}
return v_25751;
}
// free4 90402
Value f2815(double X_25896, Value busy3_25886) { 
return ({ const Value t45071 = busy3_25886; ({ const Value t45072[] = {Value(function(w2816, "", 2, {Value(X_25896)}, 2)), Value(1.0)}; invoke(t45071, NM(132), SITE(28599), t45072, uint32_t(2)); }); });
}
// strata 91802
Value f2842(Value K2_26063, Value z_26064, Value i0_26065, Value N8_26066, Value x02_26067, Value dx_26068, Value SP_26069, Value Y_26070, Value want_26071, Value bands_26072, double al_26073, double wave2_26074) { Globals& G = *now_; if (missing(al_26073)) al_26073 = 1.0; if (missing(wave2_26074)) wave2_26074 = 1.0; 
const Value t45540 = K2_26063; needObject(t45540); Value c2_26075 = get(t45540, NM(186), SITE(28838)); Value css12_26076 = get(t45540, NM(555), SITE(28839)); Value sd_26077 = get(get(K2_26063, NM(500), SITE(28840)), NM(492), SITE(28841)); Value W9_26078 = get(K2_26063, NM(500), SITE(28842)); double m3_26079 = ({ Value t45541 = get(K2_26063, NM(116), SITE(28843)); (num(t45541) / num(add(z_26064, get(K2_26063, NM(587), SITE(28844))))); });
(void)({ const Value t45542[] = {N8_26066, Value(function(w2843, "", 1, {W9_26078, i0_26065, dx_26068, want_26071}, 2)), Value(function(w2844, "", 2, {c2_26075, x02_26067, SP_26069, Y_26070, K2_26063, bands_26072, z_26064, Value(wave2_26074), Value(m3_26079), sd_26077, i0_26065, dx_26068, css12_26076, Value(al_26073)}, 2))}; call(G.runs_2920, undefined, t45542, uint32_t(3)); });
return undefined;
}
// function 92534
Value w2923(const Call& c) { (void)c;   const double X_26608 = num(c.fn->held_()[0]); const double G23_26602 = num(c.fn->held_()[1]);  Value t_26611 = c[0]; 
return Value(((equal(get(t_26611, NM(83), SITE(29504)), TX(492)) && less(Value(X_26608), add(get(t_26611, NM(103), SITE(29505)), Value(60.0)), 1)) && ((X_26608 + G23_26602) < (num(get(t_26611, NM(101), SITE(29506))) - 60.0))));
}
// function 100126
Value w3060(const Call& c) { (void)c;   const Value K2_27596 = c.fn->held_()[0]; const double i_27599 = num(c.fn->held_()[1]); const Value o_27600 = c.fn->held_()[2]; const Value S44_27610 = c.fn->held_()[3]; const Value X_27597 = c.fn->held_()[4]; const Value z_27598 = c.fn->held_()[5];  Value x_27626 = c[0]; Value t48843 = c[1]; if (t48843.undef()) t48843 = Value(object()); Value q2_27627 = t48843; Value t48844 = c[2]; if (t48844.undef()) t48844 = Value(0.0); Value e_27628 = t48844; 
Value lk_27629 = ({ Obj* t48845 = object(2); copyInto(t48845, ({ const Value t48846 = K2_27596; ({ const Value t48847[] = {Value(double(i32(num(add(Value((i_27599 * 3.0)), e_27628))) & i32(8191.0)))}; invoke(t48846, NM(631), SITE(30833), t48847, uint32_t(1)); }); })); copyInto(t48845, q2_27627); Value{t48845}; });
if (truthy(get(o_27600, NM(505), SITE(30834)))) { (void)({ const Value t48848 = o_27600; ({ const Value t48849[] = {S44_27610, x_27626, lk_27629, e_27628}; invoke(t48848, NM(505), SITE(30835), t48849, uint32_t(4)); }); });
 } else { (void)({ const Value t48850 = K2_27596; ({ const Value t48851[] = {add(X_27597, x_27626), Value((num(z_27598) - num(({ const Value t48852 = get(q2_27627, NM(450), SITE(30836)); truthy(t48852) ? t48852 : Value(0.5); })))), lk_27629}; invoke(t48850, NM(505), SITE(30837), t48851, uint32_t(3)); }); });
 }
return undefined;
}
// h4 103653
Value f3185(double X_28674, Value dx_28658, Value i0_28655, Value N8_28656, Value Y_28660) { Globals& G = *now_; 
Value u_28675 = ({ const Value t51151[] = {Value(((X_28674 / num(dx_28658)) - num(i0_28655))), Value(0.0), Value((num(N8_28656) - 1.001))}; call(G.clamp4_264, undefined, t51151, uint32_t(3)); }); double j_28676 = double(i32(num(u_28675)) | i32(0.0));
return ({ const Value t51152[] = {element(Y_28660, j_28676), element(Y_28660, (j_28676 + 1.0)), Value((num(u_28675) - j_28676))}; call(G.mix3_265, undefined, t51152, uint32_t(3)); });
}
// mat5 105561
Value f3248(Value q2_29284, Value K2_29271, Value z_29279) { 
return ({ const Value t52294 = K2_29271; ({ const Value t52295[] = {({ const Value t52296 = K2_29271; ({ const Value t52297[] = {({ const Value t52298 = K2_29271; ({ const Value t52299[] = {z_29279, ({ const Value t52300 = get(K2_29271, NM(207), SITE(32790)); ({ const Value t52301[] = {q2_29284}; invoke(t52300, NM(193), SITE(32791), t52301, uint32_t(1)); }); })}; invoke(t52298, NM(372), SITE(32792), t52299, uint32_t(2)); }); }), get(get(K2_29271, NM(207), SITE(32793)), NM(104), SITE(32794)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29271, NM(207), SITE(32795)), NM(576), SITE(32796)))))))}; invoke(t52296, NM(556), SITE(32797), t52297, uint32_t(3)); }); })}; invoke(t52294, NM(555), SITE(32798), t52295, uint32_t(1)); }); });
}
Value w3248(const Call& c) { (void)c; const Value K2_29271 = c.fn->held_()[0]; const Value z_29279 = c.fn->held_()[1]; return Value(f3248(c[0], K2_29271, z_29279)); }
// done2 109752
Value f3293(Box* l_29681, Value c2_29662, Value PX_29666, double z1_29674, Value PY_29667, double z0_29675, Value css12_29663, Value mixc18_29664, Value water5_29682, Value L5_29665, Value K2_29661, Value world_29668) { 
if (less(lengthOf(l_29681->v, SITE(33286)), Value(2.0), 0)) {
{
(void)(l_29681->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53203 = c2_29662; invoke(t53203, NM(119), SITE(33287), nullptr, uint32_t(0)); });
(void)({ const Value t53204 = l_29681->v; ({ const Value t53205[] = {Value(function(w3294, "", 2, {c2_29662, PX_29666, Value(z1_29674), PY_29667, K2_29661, world_29668}, 2))}; invoke(t53204, NM(21), SITE(33288), t53205, uint32_t(1)); }); });
for (Walk t53206(({ const Value t53208 = ({ const Value t53207 = l_29681->v; invoke(t53207, NM(74), SITE(33289), nullptr, uint32_t(0)); }); invoke(t53208, NM(59), SITE(33290), nullptr, uint32_t(0)); })); t53206.next();) { Value X_29690 = t53206.now();
(void)({ const Value t53209 = c2_29662; ({ const Value t53210[] = {({ const Value t53211[] = {X_29690, Value(z0_29675)}; call(PX_29666, undefined, t53211, uint32_t(2)); }), add(({ const Value t53212[] = {f3291(X_29690, K2_29661, world_29668), Value(z0_29675)}; call(PY_29667, undefined, t53212, uint32_t(2)); }), Value(1.0))}; invoke(t53209, NM(276), SITE(33291), t53210, uint32_t(2)); }); });
}
(void)({ const Value t53213 = c2_29662; invoke(t53213, NM(277), SITE(33292), nullptr, uint32_t(0)); });
Value y02_29686 = ({ const Value t53214[] = {f3291(element(l_29681->v, 0.0), K2_29661, world_29668), Value(z1_29674)}; call(PY_29667, undefined, t53214, uint32_t(2)); }); Value g_29687 = ({ const Value t53215 = c2_29662; ({ const Value t53216[] = {Value(0.0), y02_29686, Value(0.0), ({ const Value t53217[] = {f3291(element(l_29681->v, 0.0), K2_29661, world_29668), Value(z0_29675)}; call(PY_29667, undefined, t53217, uint32_t(2)); })}; invoke(t53215, NM(301), SITE(33293), t53216, uint32_t(4)); }); });
(void)({ const Value t53218 = g_29687; ({ const Value t53219[] = {Value(0.0), ({ const Value t53220[] = {({ const Value t53221[] = {water5_29682, get(L5_29665, NM(104), SITE(33294)), Value(0.62)}; call(mixc18_29664, undefined, t53221, uint32_t(3)); })}; call(css12_29663, undefined, t53220, uint32_t(1)); })}; invoke(t53218, NM(45), SITE(33295), t53219, uint32_t(2)); }); });
(void)({ const Value t53222 = g_29687; ({ const Value t53223[] = {Value(0.35), ({ const Value t53224[] = {({ const Value t53225[] = {water5_29682, get(L5_29665, NM(104), SITE(33296)), Value(0.3)}; call(mixc18_29664, undefined, t53225, uint32_t(3)); })}; call(css12_29663, undefined, t53224, uint32_t(1)); })}; invoke(t53222, NM(45), SITE(33297), t53223, uint32_t(2)); }); });
(void)({ const Value t53226 = g_29687; ({ const Value t53227[] = {Value(1.0), ({ const Value t53228[] = {({ const Value t53229[] = {water5_29682, get(L5_29665, NM(104), SITE(33298)), Value(0.42)}; call(mixc18_29664, undefined, t53229, uint32_t(3)); })}; call(css12_29663, undefined, t53228, uint32_t(1)); })}; invoke(t53226, NM(45), SITE(33299), t53227, uint32_t(2)); }); });
(void)({ const Value t53230 = g_29687; set(c2_29662, NM(27), t53230, SITE(33300)); t53230; });
(void)({ const Value t53231 = c2_29662; invoke(t53231, NM(204), SITE(33301), nullptr, uint32_t(0)); });
(void)({ const Value t53233 = ({ const Value t53232[] = {get(K2_29661, NM(49), SITE(33302)), Value(0.45)}; call(css12_29663, undefined, t53232, uint32_t(2)); }); set(c2_29662, NM(289), t53233, SITE(33303)); t53233; });
(void)({ const double t53234 = 0.8; set(c2_29662, NM(290), Value(t53234), SITE(33304)); t53234; });
(void)({ const Value t53235 = c2_29662; invoke(t53235, NM(291), SITE(33305), nullptr, uint32_t(0)); });
(void)(l_29681->v = Value(array()));
return undefined;
}
// function 112324
Value w3367(const Call& c) { (void)c;   const Value w_30397 = c.fn->held_()[0];  Value __30423 = c[0]; Value e_30424 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30424) * (num(w_30397) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30424) * (num(w_30397) - 0.8)) / 9.0))), Value(2.35)})});
}
// P15 115456
Value f3410(Value i_30760, Value lo_30674, Value q2_30645, Value hi_30675, Box* S44_30646) { 
return (less(i_30760, Value(0.0), 0) ? lo_30674 : (less(i_30760, get(q2_30645, NM(1716), SITE(34738)), 3) ? hi_30675 : element(get(S44_30646->v, NM(124), SITE(34737)), i_30760)));
}
// lay2 115807
Value w3417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30811 = c[0]; Value key7_30812 = c[1]; Value w_30813 = c[2]; Value lo_30814 = c[3]; Value hi_30815 = c[4]; Value x_30816 = c[5]; Value y_30817 = c[6]; Value m3_30818 = c[7]; Value paint4_30819 = c[8]; Value t55803 = c[9]; if (t55803.undef()) t55803 = get(get(K2_30811, NM(207), SITE(34774)), NM(65), SITE(34775)); Value n3_30820 = t55803; Value t55804 = c[10]; if (t55804.undef()) t55804 = Value(object()); const Value t55805 = t55804; needObject(t55805); Value t55806 = get(t55805, NM(993), SITE(34776)); if (t55806.undef()) t55806 = Value(false); Value down5_30821 = t55806; Value t55807 = get(t55805, NM(60), SITE(34777)); if (t55807.undef()) t55807 = Value(1.0); Value a2_30822 = t55807; Value t55808 = get(t55805, NM(1196), SITE(34778)); if (t55808.undef()) t55808 = Value(false); Value flip4_30823 = t55808; 
if (truthy(get(K2_30811, NM(1725), SITE(34779)))) {
{
(void)({ const Value t55809 = K2_30811; ({ const Value t55810[] = {TX(2296), made(SHAPE(548), {key7_30812, w_30813, lo_30814, hi_30815, x_30816, Value((1.0 / num(m3_30818))), Value((-num(y_30817))), paint4_30819, down5_30821, a2_30822, flip4_30823})}; invoke(t55809, NM(1725), SITE(34780), t55810, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55812 = ({ Value t55811 = x_30816; add(t55811, Value(((num(w_30813) * num(m3_30818)) / 2.0))); }); less(t55812, Value((num(get(get(K2_30811, NM(476), SITE(34781)), NM(7), SITE(34782))) - 2.0)), 0); }) || ({ double t55814 = ({ Value t55813 = x_30816; (num(t55813) - ((num(w_30813) * num(m3_30818)) / 2.0)); }); less(Value(t55814), add(get(K2_30811, NM(595), SITE(34783)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55815 = K2_30811; needObject(t55815); Value c2_30824 = get(t55815, NM(186), SITE(34784)); Value S44_30825 = f3415(key7_30812, w_30813, lo_30814, hi_30815, m3_30818, paint4_30819); Value o_30826 = get(c2_30824, NM(30), SITE(34785));
if (!truthy(S44_30825)) {
{
(void)({ const Value t55816 = c2_30824; invoke(t55816, NM(35), SITE(34786), nullptr, uint32_t(0)); });
(void)({ const Value t55817 = c2_30824; ({ const Value t55818[] = {x_30816, y_30817}; invoke(t55817, NM(187), SITE(34787), t55818, uint32_t(2)); }); });
(void)({ const Value t55819 = c2_30824; ({ const Value t55820[] = {(truthy(flip4_30823) ? Value((-num(m3_30818))) : m3_30818), (truthy(down5_30821) ? m3_30818 : Value((-num(m3_30818))))}; invoke(t55819, NM(188), SITE(34788), t55820, uint32_t(2)); }); });
(void)({ const double t55821 = (num(o_30826) * num(a2_30822)); set(c2_30824, NM(30), Value(t55821), SITE(34789)); t55821; });
(void)({ const Value t55822[] = {({ const Value t55823[] = {c2_30824, Value((less(n3_30820, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30818)))}; construct(G.Brush_3646, t55823, uint32_t(3)); })}; call(paint4_30819, undefined, t55822, uint32_t(1)); });
(void)({ const Value t55824 = c2_30824; invoke(t55824, NM(40), SITE(34790), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55825 = down5_30821; truthy(t55825) ? t55825 : flip4_30823; }))) {
{
(void)({ const Value t55826 = c2_30824; invoke(t55826, NM(35), SITE(34791), nullptr, uint32_t(0)); });
(void)({ const Value t55827 = c2_30824; ({ const Value t55828[] = {x_30816, y_30817}; invoke(t55827, NM(187), SITE(34792), t55828, uint32_t(2)); }); });
(void)({ const Value t55829 = c2_30824; ({ const Value t55830[] = {Value((truthy(flip4_30823) ? (-1.0) : 1.0)), Value((truthy(down5_30821) ? (-1.0) : 1.0))}; invoke(t55829, NM(188), SITE(34793), t55830, uint32_t(2)); }); });
(void)(x_30816 = (y_30817 = Value(0.0)));
}
}
double X_30827 = ({ Value t55831 = x_30816; (num(t55831) - ((num(get(S44_30825, NM(4), SITE(34794))) / 2.0) * num(m3_30818))); }); double Y_30828 = ({ Value t55832 = y_30817; (num(t55832) - (num(get(S44_30825, NM(145), SITE(34795))) * num(m3_30818))); }); double W9_30829 = (num(get(S44_30825, NM(4), SITE(34796))) * num(m3_30818)); double H7_30830 = (num(get(S44_30825, NM(140), SITE(34797))) * num(m3_30818));
(void)({ const double t55833 = (num(o_30826) * num(a2_30822)); set(c2_30824, NM(30), Value(t55833), SITE(34798)); t55833; });
if ((less(n3_30820, Value(0.995), 0) || less(a2_30822, Value(1.0), 0))) {
(void)({ const Value t55834 = c2_30824; ({ const Value t55835[] = {get(S44_30825, NM(576), SITE(34799)), Value(X_30827), Value(Y_30828), Value(W9_30829), Value(H7_30830)}; invoke(t55834, NM(47), SITE(34800), t55835, uint32_t(5)); }); });
}
if (less(n3_30820, Value(0.005), 1)) {
{
(void)({ const double t55836 = ((num(o_30826) * num(a2_30822)) * num(n3_30820)); set(c2_30824, NM(30), Value(t55836), SITE(34801)); t55836; });
(void)({ const Value t55837 = c2_30824; ({ const Value t55838[] = {get(S44_30825, NM(607), SITE(34802)), Value(X_30827), Value(Y_30828), Value(W9_30829), Value(H7_30830)}; invoke(t55837, NM(47), SITE(34803), t55838, uint32_t(5)); }); });
}
}
(void)({ const Value t55839 = o_30826; set(c2_30824, NM(30), t55839, SITE(34804)); t55839; });
if (truthy(({ const Value t55840 = down5_30821; truthy(t55840) ? t55840 : flip4_30823; }))) {
(void)({ const Value t55841 = c2_30824; invoke(t55841, NM(40), SITE(34805), nullptr, uint32_t(0)); });
}
return undefined;
}
// dog2 117288
Value f3463(Value K2_31175, double X_31176, double z_31177, double dir_31178, double walk6_31179, Value r4_31180) { Globals& G = *now_; 
Value k_31181 = ({ Value t56573 = G.dogs_3713; element(t56573, double(i32((num(r4_31180) * num(lengthOf(G.dogs_3713, SITE(35320))))) | i32(0.0))); });
if (!truthy(k_31181)) {
return undefined;
}
Value x_31182 = ({ const Value t56574 = K2_31175; ({ const Value t56575[] = {Value(X_31176), Value(z_31177)}; invoke(t56574, NM(592), SITE(35321), t56575, uint32_t(2)); }); }); double m3_31183 = ({ Value t56576 = get(K2_31175, NM(116), SITE(35322)); (num(t56576) / num(add(Value(z_31177), get(K2_31175, NM(587), SITE(35323))))); }); Value B14_31185 = element(G.BEASTS_1948, k_31181); Value o_31186 = made(SHAPE(558), {Value(dir_31178), Value((walk6_31179 * 1.8)), Value((num(get(K2_31175, NM(502), SITE(35324))) * 6.0)), Value(0.75), ({ const Value t56577 = K2_31175; ({ const Value t56578[] = {get(K2_31175, NM(49), SITE(35325)), Value(0.6)}; invoke(t56577, NM(555), SITE(35326), t56578, uint32_t(2)); }); }), get(K2_31175, NM(502), SITE(35327))});
if (truthy(get(B14_31185, NM(451), SITE(35328)))) {
(void)({ const Value t56579 = B14_31185; ({ const Value t56580[] = {get(K2_31175, NM(186), SITE(35329)), x_31182, ({ const Value t56581 = K2_31175; ({ const Value t56582[] = {({ const Value t56583 = get(K2_31175, NM(500), SITE(35330)); ({ const Value t56584[] = {Value(X_31176)}; invoke(t56583, NM(42), SITE(35331), t56584, uint32_t(1)); }); }), Value(z_31177)}; invoke(t56581, NM(593), SITE(35332), t56582, uint32_t(2)); }); }), Value(m3_31183), ({ Obj* t56585 = object(2); copyInto(t56585, o_31186); t56585->put(NM(372), Value(function(w3465, "tone", 1, {K2_31175}, 2))); Value{t56585}; })}; invoke(t56579, NM(451), SITE(35333), t56580, uint32_t(5)); }); });
} else {
(void)({ Value t56591 = get(K2_31175, NM(186), SITE(35334)); Value t56592 = ({ const Value t56586 = K2_31175; ({ const Value t56587[] = {({ const Value t56588 = get(K2_31175, NM(500), SITE(35335)); ({ const Value t56589[] = {Value(X_31176)}; invoke(t56588, NM(42), SITE(35336), t56589, uint32_t(1)); }); }), Value(z_31177)}; invoke(t56586, NM(593), SITE(35337), t56587, uint32_t(2)); }); }); f1145(t56591, k_31181, x_31182, t56592, Value(m3_31183), ({ Obj* t56590 = object(4); copyInto(t56590, o_31186); t56590->put(NM(204), f3464(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31175)); t56590->put(NM(239), f3464(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31175)); t56590->put(NM(1012), f3464(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31175)); Value{t56590}; })); });
}
return undefined;
}
// function 117346
Value w3471(const Call& c) { (void)c;     Value v_31242 = c[0]; 
return Value((num(v_31242) * 0.55));
}
// belt 117817
Value f3536(Value K2_31529, Value Q6_31530, Value U2_31531, double z_31532) { Globals& G = *now_; 
if (truthy(get(K2_31529, NM(1725), SITE(35803)))) {
{
(void)({ const Value t57474 = K2_31529; ({ const Value t57475[] = {TX(962), made(SHAPE(565), {Value(z_31532), Value(5.2)})}; invoke(t57474, NM(1725), SITE(35804), t57475, uint32_t(2)); }); });
return undefined;
}
}
const Value t57476 = K2_31529; needObject(t57476); Value c2_31533 = get(t57476, NM(186), SITE(35805)); Value time_31534 = get(t57476, NM(502), SITE(35806)); const Value t57478 = listOf(({ const Value t57477[] = {K2_31529, Value(z_31532), Value(6.0)}; call(G.span3_3693, undefined, t57477, uint32_t(3)); })); Value x02_31535 = element(t57478, 0.0); Value x12_31536 = element(t57478, 1.0); double a2_31537 = Jmax(num(x02_31535), num(add(({ const Value t57479 = Q6_31530; ({ const Value t57480[] = {Value(z_31532)}; invoke(t57479, NM(60), SITE(35807), t57480, uint32_t(1)); }); }), Value(14.0)))); double b_31538 = Jmin(num(x12_31536), (num(({ const Value t57481 = Q6_31530; ({ const Value t57482[] = {Value(z_31532)}; invoke(t57481, NM(129), SITE(35808), t57482, uint32_t(1)); }); })) - 14.0)); double m3_31539 = ({ Value t57483 = get(K2_31529, NM(116), SITE(35809)); (num(t57483) / num(add(Value(z_31532), get(K2_31529, NM(587), SITE(35810))))); }); double H7_31540 = 5.2;
if ((b_31538 <= a2_31537)) {
return undefined;
}

(void)({ const Value t57484 = c2_31533; invoke(t57484, NM(119), SITE(35811), nullptr, uint32_t(0)); });
{ double X_31546 = (std::ceil((a2_31537 / 9.0)) * 9.0);
for (; (X_31546 < b_31538); (void)(X_31546 = (X_31546 + 9.0))) {
{
(void)({ const Value t57486 = c2_31533; ({ const Value t57487[] = {({ const Value t57488 = K2_31529; ({ const Value t57489[] = {Value((X_31546 - 0.7)), Value(z_31532)}; invoke(t57488, NM(592), SITE(35812), t57489, uint32_t(2)); }); }), f3537(X_31546, 0.0, K2_31529, Q6_31530, z_31532)}; invoke(t57486, NM(326), SITE(35813), t57487, uint32_t(2)); }); });
(void)({ const Value t57490 = c2_31533; ({ const Value t57491[] = {({ const Value t57492 = K2_31529; ({ const Value t57493[] = {Value(X_31546), Value(z_31532)}; invoke(t57492, NM(592), SITE(35814), t57493, uint32_t(2)); }); }), f3537(X_31546, H7_31540, K2_31529, Q6_31530, z_31532)}; invoke(t57490, NM(276), SITE(35815), t57491, uint32_t(2)); }); });
(void)({ const Value t57494 = c2_31533; ({ const Value t57495[] = {({ const Value t57496 = K2_31529; ({ const Value t57497[] = {Value((X_31546 + 0.7)), Value(z_31532)}; invoke(t57496, NM(592), SITE(35816), t57497, uint32_t(2)); }); }), f3537(X_31546, 0.0, K2_31529, Q6_31530, z_31532)}; invoke(t57494, NM(276), SITE(35817), t57495, uint32_t(2)); }); });
}
} }
(void)({ const Value t57498 = f3538(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31529, U2_31531); set(c2_31533, NM(289), t57498, SITE(35818)); t57498; });
(void)({ const double t57499 = Jmax(1.2, (0.16 * m3_31539)); set(c2_31533, NM(290), Value(t57499), SITE(35819)); t57499; });
(void)({ const Value t57500 = c2_31533; invoke(t57500, NM(291), SITE(35820), nullptr, uint32_t(0)); });
{ double i_31547 = std::floor(((a2_31537 - (num(time_31534) * 1.9)) / 1.3));
for (; ({ double t57502 = i_31547; (t57502 < ((b_31538 - (num(time_31534) * 1.9)) / 1.3)); }); (i_31547 = (i_31547 + 1.0))) {
{
Value r4_31548 = ({ const Value t57503[] = {Value(77.0), Value(i_31547)}; call(G.hash_268, undefined, t57503, uint32_t(2)); });
if (less(r4_31548, Value(0.8), 1)) {
continue;
}
double X_31549 = ({ double t57504 = (i_31547 * 1.3); (t57504 + (num(time_31534) * 1.9)); });
if (((X_31549 < a2_31537) || (X_31549 > b_31538))) {
continue;
}
(void)({ const Value t57505 = f3538((less(r4_31548, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31529, U2_31531); set(c2_31533, NM(27), t57505, SITE(35821)); t57505; });
(void)({ const Value t57506 = c2_31533; invoke(t57506, NM(119), SITE(35822), nullptr, uint32_t(0)); });
{ double e_31550 = 0.0;
for (; (e_31550 < 6.0); (e_31550 = (e_31550 + 1.0))) {
{
double a3_31551 = ({ double t57510 = (({ double t57509 = e_31550; (t57509 + (0.5 * num(({ const Value t57508[] = {Value(i_31547), Value(78.0), Value(e_31550)}; call(G.hash_268, undefined, t57508, uint32_t(3)); })))); }) / 6.0); (t57510 * G.TAU49_3689); }); double R6_31552 = (({ double t57512 = (0.26 + (0.3 * num(r4_31548))); (t57512 * (0.8 + (0.4 * num(({ const Value t57511[] = {Value(i_31547), Value(79.0), Value(e_31550)}; call(G.hash_268, undefined, t57511, uint32_t(3)); }))))); }) * m3_31539);
(void)({ const Value t57513 = c2_31533; ({ const Value t57514[] = {add(({ const Value t57515 = K2_31529; ({ const Value t57516[] = {Value(X_31549), Value(z_31532)}; invoke(t57515, NM(592), SITE(35823), t57516, uint32_t(2)); }); }), Value(((std::cos(a3_31551) * R6_31552) * 1.15))), add(f3537(X_31549, ((H7_31540 + 0.45) + (0.28 * num(r4_31548))), K2_31529, Q6_31530, z_31532), Value(((std::sin(a3_31551) * R6_31552) * 0.9)))}; invoke(t57513, NM(276), SITE(35824), t57514, uint32_t(2)); }); });
}
} }
(void)({ const Value t57517 = c2_31533; invoke(t57517, NM(277), SITE(35825), nullptr, uint32_t(0)); });
(void)({ const Value t57518 = c2_31533; invoke(t57518, NM(204), SITE(35826), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57519 = c2_31533; invoke(t57519, NM(119), SITE(35827), nullptr, uint32_t(0)); });
(void)({ const Value t57520 = c2_31533; ({ const Value t57521[] = {({ const Value t57522 = K2_31529; ({ const Value t57523[] = {Value(a2_31537), Value(z_31532)}; invoke(t57522, NM(592), SITE(35828), t57523, uint32_t(2)); }); }), f3537(a2_31537, H7_31540, K2_31529, Q6_31530, z_31532)}; invoke(t57520, NM(326), SITE(35829), t57521, uint32_t(2)); }); });
(void)({ const Value t57524 = c2_31533; ({ const Value t57525[] = {({ const Value t57526 = K2_31529; ({ const Value t57527[] = {Value(b_31538), Value(z_31532)}; invoke(t57526, NM(592), SITE(35830), t57527, uint32_t(2)); }); }), f3537(b_31538, H7_31540, K2_31529, Q6_31530, z_31532)}; invoke(t57524, NM(276), SITE(35831), t57525, uint32_t(2)); }); });
(void)({ const Value t57528 = f3538(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31529, U2_31531); set(c2_31533, NM(289), t57528, SITE(35832)); t57528; });
(void)({ const double t57529 = Jmax(2.4, (0.5 * m3_31539)); set(c2_31533, NM(290), Value(t57529), SITE(35833)); t57529; });
(void)({ const Value t57530 = c2_31533; invoke(t57530, NM(291), SITE(35834), nullptr, uint32_t(0)); });
(void)({ const Value t57531 = c2_31533; invoke(t57531, NM(119), SITE(35835), nullptr, uint32_t(0)); });
(void)({ const Value t57532 = c2_31533; ({ const Value t57533[] = {({ const Value t57534 = K2_31529; ({ const Value t57535[] = {Value(a2_31537), Value(z_31532)}; invoke(t57534, NM(592), SITE(35836), t57535, uint32_t(2)); }); }), f3537(a2_31537, (H7_31540 + 0.3), K2_31529, Q6_31530, z_31532)}; invoke(t57532, NM(326), SITE(35837), t57533, uint32_t(2)); }); });
(void)({ const Value t57536 = c2_31533; ({ const Value t57537[] = {({ const Value t57538 = K2_31529; ({ const Value t57539[] = {Value(b_31538), Value(z_31532)}; invoke(t57538, NM(592), SITE(35838), t57539, uint32_t(2)); }); }), f3537(b_31538, (H7_31540 + 0.3), K2_31529, Q6_31530, z_31532)}; invoke(t57536, NM(276), SITE(35839), t57537, uint32_t(2)); }); });
(void)({ const Value t57540 = f3538(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31529, U2_31531); set(c2_31533, NM(289), t57540, SITE(35840)); t57540; });
(void)({ const double t57541 = 1.0; set(c2_31533, NM(290), Value(t57541), SITE(35841)); t57541; });
(void)({ const Value t57542 = c2_31533; invoke(t57542, NM(291), SITE(35842), nullptr, uint32_t(0)); });
return undefined;
}
// cave 118285
Value f3576(Value K2_31837, Value t_31838) { Globals& G = *now_; 
const Value t58305 = K2_31837; needObject(t58305); Value c2_31839 = get(t58305, NM(186), SITE(36288)); Value PX_31840 = get(t58305, NM(592), SITE(36289)); Value PY_31841 = get(t58305, NM(593), SITE(36290)); Value world_31842 = get(t58305, NM(500), SITE(36291)); Value box11_31843 = get(t58305, NM(476), SITE(36292)); Value right2_31844 = get(t58305, NM(595), SITE(36293)); Value bot_31845 = get(t58305, NM(591), SITE(36294)); Value X0_31846 = get(t58305, NM(498), SITE(36295)); Value X1_31847 = get(t58305, NM(499), SITE(36296)); double TZ2_31848 = 29.0;
(void)f3582(K2_31837, t_31838);
for (Walk t58306(get(t_31838, NM(102), SITE(36297))); t58306.next();) { Value h4_31849 = t58306.now();
{
if ((({ Value t58307 = get(h4_31849, NM(129), SITE(36298)); less(t58307, Value((num(X0_31846) - 40.0)), 0); }) || ({ Value t58308 = get(h4_31849, NM(60), SITE(36299)); less(t58308, add(X1_31847, Value(40.0)), 1); }))) {
{
if (((({ Value t58309 = get(h4_31849, NM(60), SITE(36300)); (num(t58309) - num(get(K2_31837, NM(103), SITE(36301)))); }) > 0.0) && (({ Value t58310 = get(h4_31849, NM(60), SITE(36302)); (num(t58310) - num(get(K2_31837, NM(103), SITE(36303)))); }) < 900.0))) {
(void)(void)(({ const Value t58311[] = {world_31842, h4_31849}; call(G.hallPlace_3700, undefined, t58311, uint32_t(2)); })), f3581();
}
continue;
}
}
Value Q6_31850 = ({ const Value t58312[] = {world_31842, h4_31849}; call(G.hallPlace_3700, undefined, t58312, uint32_t(2)); });
Value l_31852 = Value(array());
(void)f3578(get(h4_31849, NM(60), SITE(36304)), 1.0, 0.0, l_31852, h4_31849, world_31842);
Value n3_31854 = lengthOf(l_31852, SITE(36305));
(void)f3578(get(h4_31849, NM(129), SITE(36306)), (-1.0), 1.0, l_31852, h4_31849, world_31842);
Value p_31855 = ({ const Value t58319 = ({ Arr* t58313 = array(2); spread(t58313, ({ const Value t58314 = l_31852; ({ const Value t58315[] = {Value(0.0), n3_31854}; invoke(t58314, NM(74), SITE(36307), t58315, uint32_t(2)); }); })); spread(t58313, ({ const Value t58318 = ({ const Value t58316 = l_31852; ({ const Value t58317[] = {n3_31854}; invoke(t58316, NM(74), SITE(36308), t58317, uint32_t(1)); }); }); invoke(t58318, NM(59), SITE(36309), nullptr, uint32_t(0)); })); Value{t58313}; }); ({ const Value t58320[] = {Value(function(w3579, "", 1, {PX_31840, Value(TZ2_31848), PY_31841}, 2))}; invoke(t58319, NM(16), SITE(36310), t58320, uint32_t(1)); }); });
(void)({ const Value t58321 = c2_31839; invoke(t58321, NM(35), SITE(36311), nullptr, uint32_t(0)); });
(void)({ const Value t58322 = c2_31839; invoke(t58322, NM(119), SITE(36312), nullptr, uint32_t(0)); });
(void)({ const Value t58323 = p_31855; ({ const Value t58324[] = {Value(function(w3580, "", 2, {c2_31839}, 2))}; invoke(t58323, NM(21), SITE(36313), t58324, uint32_t(1)); }); });
(void)({ const Value t58325 = c2_31839; invoke(t58325, NM(277), SITE(36314), nullptr, uint32_t(0)); });
(void)({ const Value t58326 = c2_31839; invoke(t58326, NM(121), SITE(36315), nullptr, uint32_t(0)); });
(void)f3542(K2_31837, Q6_31850);
(void)({ const Value t58327 = c2_31839; invoke(t58327, NM(40), SITE(36316), nullptr, uint32_t(0)); });
for (Walk t58328(listed({listed({Value(1.0), n3_31854}), listed({n3_31854, Value((num(lengthOf(p_31855, SITE(36317))) - 1.0))})})); t58328.next();) { const Value t58329 = listOf(t58328.now()); Value a2_31866 = element(t58329, 0.0); Value b_31867 = element(t58329, 1.0);
{
(void)({ const Value t58330 = c2_31839; invoke(t58330, NM(119), SITE(36318), nullptr, uint32_t(0)); });
{ Value i_31868 = a2_31866;
for (; less(i_31868, b_31867, 0); (i_31868 = Value((num(i_31868) + 1.0)))) {
(void)({ const Value t58332 = c2_31839; ({ const Value t58333[] = {element(element(p_31855, i_31868), 0.0), element(element(p_31855, i_31868), 1.0)}; invoke(t58332, NM(276), SITE(36319), t58333, uint32_t(2)); }); });
} }
(void)({ const Value t58340 = ({ const Value t58334 = K2_31837; ({ const Value t58335[] = {({ const Value t58336 = K2_31837; ({ const Value t58337[] = {({ const Value t58338 = get(K2_31837, NM(207), SITE(36320)); ({ const Value t58339[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58338, NM(193), SITE(36321), t58339, uint32_t(1)); }); }), get(get(K2_31837, NM(207), SITE(36322)), NM(104), SITE(36323)), Value(0.1)}; invoke(t58336, NM(556), SITE(36324), t58337, uint32_t(3)); }); }), Value(0.9)}; invoke(t58334, NM(555), SITE(36325), t58335, uint32_t(2)); }); }); set(c2_31839, NM(289), t58340, SITE(36326)); t58340; });
(void)({ const double t58341 = 2.4; set(c2_31839, NM(290), Value(t58341), SITE(36327)); t58341; });
(void)({ const Value t58342 = c2_31839; invoke(t58342, NM(291), SITE(36328), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31843; undefined; });
(void)({ right2_31844; undefined; });
(void)({ bot_31845; undefined; });
return undefined;
}
Value w3576(const Call& c) { (void)c;  return Value(f3576(c[0], c[1])); }
// function 118678
Value w3633(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58932[] = {Value(0.014)}; call(G.space_3743, undefined, t58932, uint32_t(1)); });
}
// function 121631
Value w3763(const Call& c) { (void)c;   const double h4_33217 = num(c.fn->held_()[0]);  Value __33218 = c[0]; Value e_33219 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33219) * 0.12))), Value(((h4_33217 * num(add(e_33219, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33219) * 0.12))), Value(((h4_33217 * num(add(e_33219, Value(1.0)))) / 9.0))})});
}
// hut7 125043
Value f4002(Value K2_35064, Value x_35065, Value y_35066, Value m3_35067, Value o_35068) { Globals& G = *now_; 
double s2_35069 = std::fabs(({ double t65980 = (num(get(o_35068, NM(495), SITE(40500))) * 7.0); (t65980 + (num(get(o_35068, NM(126), SITE(40501))) * 3.0)); })); Value P15_35071 = ({ const Value t65981[] = {K2_35064, x_35065, y_35066, m3_35067, ({ const Value t65982 = K2_35064; ({ const Value t65983[] = {get(K2_35064, NM(49), SITE(40502)), Value(0.5)}; invoke(t65982, NM(555), SITE(40503), t65983, uint32_t(2)); }); })}; call(G.pen6_3907, undefined, t65981, uint32_t(5)); }); bool snow2_35073 = (equal(get(({ const Value t65984 = get(K2_35064, NM(500), SITE(40504)); ({ const Value t65985[] = {get(o_35068, NM(477), SITE(40505))}; invoke(t65984, NM(81), SITE(40506), t65985, uint32_t(1)); }); }), NM(650), SITE(40507)), TX(2537)) && less(f4003(1.0, s2_35069), Value(0.6), 0)); double w_35074 = (11.0 + (4.0 * num(f4003(2.0, s2_35069)))); bool white2_35075 = less(get(K2_35064, NM(613), SITE(40508)), Value(0.3), 1);
(void)({ const double t65986 = 0.7; set(get(K2_35064, NM(186), SITE(40509)), NM(290), Value(t65986), SITE(40510)); t65986; });
(void)({ const Value t65987 = P15_35071; ({ const Value t65988[] = {Value(((-w_35074) / 2.0)), Value(0.0), Value(w_35074), Value(3.2), f4004(G.PLASTER4_4014, K2_35064, o_35068)}; invoke(t65987, NM(476), SITE(40511), t65988, uint32_t(5)); }); });
(void)({ const Value t65989 = P15_35071; ({ const Value t65990[] = {Value(((-w_35074) / 2.0)), Value(0.0), Value(w_35074), Value(1.1), f4004(element(G.WOOD5_4013, Jmod(s2_35069, 3.0)), K2_35064, o_35068)}; invoke(t65989, NM(476), SITE(40512), t65990, uint32_t(5)); }); });
Value col_35076 = f4004((white2_35075 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_35073 ? G.THATCH4_4039 : ({ Value t65991 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t65991, double(i32((num(f4003(3.0, s2_35069)) * 4.0)) | i32(0.0))); }))), K2_35064, o_35068);
if (snow2_35073) {
(void)({ const Value t65992 = P15_35071; ({ const Value t65993[] = {listed({listed({Value((((-w_35074) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_35074) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_35074 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_35074 / 2.0) + 0.8)), Value(2.8)})}), col_35076}; invoke(t65992, NM(562), SITE(40513), t65993, uint32_t(2)); }); });
} else {
(void)({ const Value t65994[] = {K2_35064, P15_35071, Value(0.0), Value(w_35074), Value(3.1), Value(3.2), col_35076, made(SHAPE(628), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3925, undefined, t65994, uint32_t(8)); });
}
if (truthy(get(o_35068, NM(34), SITE(40514)))) {
{
(void)({ const Value t65995 = P15_35071; ({ const Value t65996[] = {Value(((w_35074 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f4004(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_35064, o_35068)}; invoke(t65995, NM(476), SITE(40515), t65996, uint32_t(5)); }); });
(void)({ const Value t65997 = P15_35071; ({ const Value t65998[] = {listed({listed({Value(((w_35074 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_35074 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_35074 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_35074 / 2.0) + 7.4)), Value(4.1)})}), f4004((white2_35075 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_35064, o_35068)}; invoke(t65997, NM(562), SITE(40516), t65998, uint32_t(2)); }); });
(void)({ const Value t65999 = P15_35071; ({ const Value t66000[] = {Value((((-w_35074) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f4004(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_35064, o_35068)}; invoke(t65999, NM(476), SITE(40517), t66000, uint32_t(5)); }); });
}
}
if (less(get(o_35068, NM(66), SITE(40518)), Value(0.02), 1)) {
{
(void)({ Value t66004 = get(K2_35064, NM(186), SITE(40521)); ({ const Value t66003 = ({ const Value t66001 = K2_35064; ({ const Value t66002[] = {G.WARM25_3897, get(o_35068, NM(66), SITE(40519))}; invoke(t66001, NM(555), SITE(40520), t66002, uint32_t(2)); }); }); set(t66004, NM(27), t66003, SITE(40522)); t66003; }); });
(void)({ const Value t66005 = get(K2_35064, NM(186), SITE(40523)); ({ const Value t66006[] = {({ const Value t66007 = P15_35071; ({ const Value t66008[] = {Value(((-w_35074) * 0.3))}; invoke(t66007, NM(477), SITE(40524), t66008, uint32_t(1)); }); }), ({ const Value t66009 = P15_35071; ({ const Value t66010[] = {Value(2.4)}; invoke(t66009, NM(560), SITE(40525), t66010, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_35067)))), Value(Jmax(1.2, (1.1 * num(m3_35067))))}; invoke(t66005, NM(46), SITE(40526), t66006, uint32_t(4)); }); });
(void)({ const Value t66011 = get(K2_35064, NM(186), SITE(40527)); ({ const Value t66012[] = {({ const Value t66013 = P15_35071; ({ const Value t66014[] = {Value((w_35074 * 0.1))}; invoke(t66013, NM(477), SITE(40528), t66014, uint32_t(1)); }); }), ({ const Value t66015 = P15_35071; ({ const Value t66016[] = {Value(2.4)}; invoke(t66015, NM(560), SITE(40529), t66016, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_35067)))), Value(Jmax(1.2, (1.1 * num(m3_35067))))}; invoke(t66011, NM(46), SITE(40530), t66012, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4002(const Call& c) { (void)c;  return Value(f4002(c[0], c[1], c[2], c[3], c[4])); }
// function 129314
Value w4052(const Call& c) { (void)c;     Value q2_35497 = c[0]; 
return Value((truthy(get(q2_35497, NM(1676), SITE(41002))) ? 1.0 : 0.0));
}
// function 129390
Value w4071(const Call& c) { (void)c;     Value v2_35621 = c[0]; 
return Value((num(v2_35621) * 1.14));
}
// function 129985
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0]; const Value tiled2_36245 = c.fn->held_()[1]; const double j_36230 = num(c.fn->held_()[2]); const Value c2_36243 = c.fn->held_()[3];  Value e_36250 = c[0]; 
return ({ const Value t68137[] = {({ const Value t68138 = sc_36224; ({ const Value t68139[] = {f4152(e_36250, tiled2_36245, j_36230, c2_36243), Value(0.6)}; invoke(t68138, NM(584), SITE(41896), t68139, uint32_t(2)); }); }), get(get(e_36250, NM(1199), SITE(41897)), NM(259), SITE(41898))}; call(G.dim6_4203, undefined, t68137, uint32_t(2)); });
}
// tone3 130036
Value f4166(Value e_36278, Value k_36279, Value sc_36224) { Globals& G = *now_; 
return ({ const Value t68160[] = {({ const Value t68161 = sc_36224; ({ const Value t68162[] = {get(k_36279, NM(186), SITE(41930))}; invoke(t68161, NM(584), SITE(41931), t68162, uint32_t(1)); }); }), get(get(e_36278, NM(1199), SITE(41932)), NM(259), SITE(41933))}; call(G.dim6_4203, undefined, t68160, uint32_t(2)); });
}
// a2 131390
Value f4359(Value s2_37650, Value o_37651, Value h4_37652, Value sc_37641, Value out10_37643) { Globals& G = *now_; 
Value p_37653 = ({ const Value t70346 = sc_37641; ({ const Value t70347[] = {s2_37650, out10_37643}; invoke(t70346, NM(178), SITE(43485), t70347, uint32_t(2)); }); }); Value l_37654 = ({ const Value t70348[] = {p_37653, o_37651}; call(G.lay3_4159, undefined, t70348, uint32_t(2)); });
return listed({({ Value t70349 = get(p_37653, NM(7), SITE(43486)); add(t70349, element(l_37654, 0.0)); }), add(Value(({ Value t70350 = get(p_37653, NM(542), SITE(43487)); (num(t70350) - num(get(out10_37643, NM(8), SITE(43488)))); })), h4_37652), ({ Value t70351 = get(p_37653, NM(493), SITE(43489)); add(t70351, element(l_37654, 1.0)); })});
}
// half0 132216
double f4402(Value p_38043) { 
return ((num(({ Value t71337 = get(p_38043, NM(1070), SITE(43954)); add(t71337, get(p_38043, NM(1788), SITE(43955))); })) / 2.0) + 1.0);
}
// X 132417
Value f4422(Value v_38253, Value lo_38236, bool flip4_38238, double wide4_38231, double high4_38225, double k_38230) { 
return add(lo_38236, Value((flip4_38238 ? ((wide4_38231 - (high4_38225 * 0.17)) - (num(v_38253) * k_38230)) : ((high4_38225 * 0.17) + (num(v_38253) * k_38230)))));
}
// low9 135244
Value f4531(Value l_39029, Value last4_39030, Box* j_39026) { 
Value A3_39031 = get(element(l_39029, j_39026->v), NM(186), SITE(44402));
return (truthy(last4_39030) ? ({ const Value t72447 = A3_39031; ({ const Value t72448[] = {Value(function(w4532, "", 2, {}, 2))}; invoke(t72447, NM(16), SITE(44403), t72448, uint32_t(1)); }); }) : A3_39031);
}
// function 137535
Value w4595(const Call& c) { (void)c;   const Value l_39594 = c.fn->held_()[0];  Value a2_39610 = c[0]; Value b_39611 = c[1]; 
return Value(({ double t73640 = ({ Value t73638 = get(element(l_39594, b_39611), NM(4), SITE(45373)); (num(t73638) * num(get(element(l_39594, b_39611), NM(140), SITE(45374)))); }); (t73640 - ({ Value t73639 = get(element(l_39594, a2_39610), NM(4), SITE(45375)); (num(t73639) * num(get(element(l_39594, a2_39610), NM(140), SITE(45376)))); })); }));
}
// function 137753
Value w4607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39672 = c[0]; 
return Value(({ Value t73844 = get(q2_39672, NM(140), SITE(45594)); less(t73844, Value(({ double t73843 = G.SLIM2_4520; (t73843 * num(get(q2_39672, NM(4), SITE(45595)))); })), 0); }));
}
// function 138083
Value w4694(const Call& c) { (void)c;     Value s2_40100 = c[0]; 
return made(SHAPE(704), {s2_40100, listed({Value(({ Value t74471 = get(s2_40100, NM(321), SITE(46068)); Jmin(num(t74471), num(({ const Value t74470 = ({ Value t74468; t74468 = ({ const Value t74469 = get(s2_40100, NM(565), SITE(46069)); if (t74469.none()) goto L74467; get(t74469, NM(321), SITE(46070)); }); L74467: t74468; }); !t74470.none() ? t74470 : Value(1000000000.0); }))); })), get(s2_40100, NM(368), SITE(46071)), Value(({ Value t74476 = get(s2_40100, NM(322), SITE(46072)); Jmax(num(t74476), num(({ const Value t74475 = ({ Value t74473; t74473 = ({ const Value t74474 = get(s2_40100, NM(565), SITE(46073)); if (t74474.none()) goto L74472; get(t74474, NM(322), SITE(46074)); }); L74472: t74473; }); !t74475.none() ? t74475 : Value((-1000000000.0)); }))); })), f4691(s2_40100)}), Value((!equal(get(f4690(s2_40100), NM(1870), SITE(46075)), TX(2611)) && !equal(get(f4690(s2_40100), NM(1870), SITE(46076)), TX(2299))))});
}
// yard 138503
Value f4754(Value sc_40459, Value i_40460, Value out10_40461, Value mid6_40462, Value off3_40463, double sg_40464, Value doors4_40465, Value walk6_40466) { Globals& G = *now_; 
Value f3_40467 = get(i_40460, NM(655), SITE(46495)); Value cols3_40468 = construct(global(NM(679), SITE(46496)), nullptr, uint32_t(0)); Value at19_40470 = Value(function(w4756, "at19", 2, {off3_40463, cols3_40468, sc_40459, mid6_40462, Value(sg_40464), out10_40461}, 2));
(void)f4725(f3_40467);
Value lots_40472 = construct(global(NM(679), SITE(46497)), nullptr, uint32_t(0));
for (Walk t74935(get(f3_40467, NM(117), SITE(46498))); t74935.next();) { Value s2_40484 = t74935.now();
if (!truthy(get(s2_40484, NM(176), SITE(46499)))) {
{
Value e_40485 = ({ const Value t74936 = lots_40472; ({ const Value t74937[] = {get(s2_40484, NM(1314), SITE(46500))}; invoke(t74936, NM(75), SITE(46501), t74937, uint32_t(1)); }); });
if (!truthy(e_40485)) {
(void)({ const Value t74938 = lots_40472; ({ const Value t74939[] = {get(s2_40484, NM(1314), SITE(46502)), (e_40485 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t74938, NM(76), SITE(46503), t74939, uint32_t(2)); }); });
}
(void)({ Value t74942 = e_40485; ({ const double t74941 = ({ Value t74940 = element(e_40485, 0.0); Jmin(num(t74940), num(get(s2_40484, NM(321), SITE(46504)))); }); put(t74942, Value(0.0), Value(t74941)); t74941; }); });
(void)({ Value t74945 = e_40485; ({ const double t74944 = ({ Value t74943 = element(e_40485, 1.0); Jmax(num(t74943), num(get(s2_40484, NM(322), SITE(46505)))); }); put(t74945, Value(1.0), Value(t74944)); t74944; }); });
for (Walk t74946(listed({Value(0.0), Value(0.5), Value(1.0)})); t74946.next();) { Value u_40486 = t74946.now();
for (Walk t74947(listed({Value(0.0), Value(0.5), Value(1.0)})); t74947.next();) { Value v_40487 = t74947.now();
{
Value x_40488 = ({ const Value t74948[] = {get(s2_40484, NM(321), SITE(46506)), get(s2_40484, NM(322), SITE(46507)), u_40486}; call(G.mix3_265, undefined, t74948, uint32_t(3)); }); Value b_40489 = ({ Value t74949 = get(s2_40484, NM(129), SITE(46508)); add(t74949, Value((num(get(s2_40484, NM(1079), SITE(46509))) * num(v_40487)))); }); Value p_40490 = f4755(x_40488, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461);
(void)({ Value t74955 = e_40485; ({ const double t74954 = ({ Value t74952 = element(e_40485, 2.0); Value t74953 = f4757(x_40488, b_40489, walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461); Jmin(Jmin(num(t74952), num(t74953)), num(({ const Value t74950 = sc_40459; ({ const Value t74951[] = {p_40490, Value(1.0), add(off3_40463, b_40489), Value((num(mid6_40462) - (sg_40464 * num(x_40488))))}; invoke(t74950, NM(1268), SITE(46510), t74951, uint32_t(4)); }); }))); }); put(t74955, Value(2.0), Value(t74954)); t74954; }); });
}
}
}
}
}
}
for (Walk t74956(({ const Value t74957 = lots_40472; invoke(t74957, NM(1415), SITE(46511), nullptr, uint32_t(0)); })); t74956.next();) { Value e_40491 = t74956.now();
{
Value d_40492 = ({ const Value t74958 = doors4_40465; ({ const Value t74959[] = {Value(function(w4758, "", 1, {e_40491}, 2))}; invoke(t74958, NM(208), SITE(46512), t74959, uint32_t(1)); }); });
(void)({ const Value t74962 = f4757(({ const Value t74961 = d_40492; !t74961.none() ? t74961 : Value((num(({ Value t74960 = element(e_40491, 0.0); add(t74960, element(e_40491, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461); put(e_40491, Value(3.0), t74962); t74962; });
}
}
Value p0_40473 = f4755(Value(0.0), cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461);
return made(SHAPE(712), {off3_40463, listed({get(p0_40473, NM(186), SITE(46513)), get(p0_40473, NM(126), SITE(46514))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40464) * num(get(p0_40473, NM(126), SITE(46515))))), Value((sg_40464 * num(get(p0_40473, NM(186), SITE(46516)))))}), listed({get(p0_40473, NM(186), SITE(46517)), get(p0_40473, NM(126), SITE(46518))}), Value(function(w4759, "body", 1, {lots_40472, out10_40461, at19_40470, Value(sg_40464), walk6_40466, sc_40459, off3_40463, mid6_40462, cols3_40468}, 2)), at19_40470, Value(function(w4761, "sheet", 3, {at19_40470, f3_40467, lots_40472, out10_40461, off3_40463, cols3_40468, sc_40459, mid6_40462, Value(sg_40464), walk6_40466}, 2))});
}
// wires 139685
Value w4829(const Call& c) { (void)c;      
return null;
}
// tone3 140059
Value f4873(Value q2_41241, Value K2_41235, Value L5_41236) { Globals& G = *now_; 
return ({ const Value t76486 = K2_41235; ({ const Value t76487[] = {({ const Value t76488 = K2_41235; ({ const Value t76489[] = {({ const Value t76490 = L5_41236; ({ const Value t76491[] = {({ const Value t76492[] = {q2_41241}; call(G.hex5_2565, undefined, t76492, uint32_t(1)); })}; invoke(t76490, NM(193), SITE(47509), t76491, uint32_t(1)); }); }), get(L5_41236, NM(104), SITE(47510)), Value((0.3 * num(get(L5_41236, NM(65), SITE(47511)))))}; invoke(t76488, NM(556), SITE(47512), t76489, uint32_t(3)); }); })}; invoke(t76486, NM(555), SITE(47513), t76487, uint32_t(1)); }); });
}
Value w4873(const Call& c) { (void)c; const Value K2_41235 = c.fn->held_()[0]; const Value L5_41236 = c.fn->held_()[1]; return Value(f4873(c[0], K2_41235, L5_41236)); }
// at 144277
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const double k_42435 = num(c.fn->held_()[0]); const double W9_42436 = num(c.fn->held_()[1]); const Value top3_42440 = c.fn->held_()[2]; const Value low9_42441 = c.fn->held_()[3];  Value x_42457 = c[0]; 
Value i_42458 = ({ const Value t78210[] = {Value(Jround(((num(x_42457) * k_42435) + 4.0))), Value(4.0), Value((W9_42436 - 5.0))}; call(G.clamp4_264, undefined, t78210, uint32_t(3)); });
Value t_42459 = element(top3_42440, i_42458);
for (Walk t78211(listed({Value((num(i_42458) - 1.0)), add(i_42458, Value(1.0))})); t78211.next();) { Value e_42460 = t78211.now();
(void)(t_42459 = Value(({ Value t78213 = t_42459; Jmax(num(t78213), num(({ const Value t78212 = element(top3_42440, e_42460); !t78212.none() ? t78212 : Value(0.0); }))); })));
}
return listed({t_42459, element(low9_42441, i_42458)});
}
// function 144780
Value w5169(const Call& c) { (void)c;   const Value back0_42762 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value u_42965 = c[0]; 
return add(back0_42762, Value((num(u_42965) * (num(len3_42508) - num(back0_42762)))));
}
// function 144803
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42493 = c.fn->held_()[0]; const Value O2_42749 = c.fn->held_()[1];  Value z_42985 = c[0]; 
return (less(z_42985, element(({ const Value t79631 = get(E2_42493, NM(889), SITE(49403)); ({ const Value t79632[] = {Value((-1.0))}; invoke(t79631, NM(81), SITE(49404), t79632, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42493, NM(68), SITE(49402))) ? ({ const Value t79626[] = {get(E2_42493, NM(68), SITE(49399)), z_42985}; call(G.line6_4753, undefined, t79626, uint32_t(2)); }) : Value(({ Value t79630 = ({ const Value t79627[] = {get(E2_42493, NM(889), SITE(49400)), z_42985}; call(G.line6_4753, undefined, t79627, uint32_t(2)); }); Jmax(num(t79630), num(element(({ const Value t79628 = O2_42749; ({ const Value t79629[] = {Value(Jmax(1.0, num(z_42985)))}; invoke(t79628, NM(81), SITE(49401), t79629, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// wide 144803
Value w5179(const Call& c) { (void)c;   const Value X__42776 = c.fn->held_()[0]; const Value skin4_42777 = c.fn->held_()[1]; const Value W9_42750 = c.fn->held_()[2]; const Value E2_42493 = c.fn->held_()[3]; const Value len3_42508 = c.fn->held_()[4];  Value y_42988 = c[0]; 
return f5150(y_42988, ({ const Value t79639 = skin4_42777; ({ const Value t79640[] = {y_42988}; invoke(t79639, NM(149), SITE(49408), t79640, uint32_t(1)); }); }), W9_42750, E2_42493, len3_42508);
}
// function 145111
Value w5241(const Call& c) { (void)c;   const Value A3_43451 = c.fn->held_()[0];  Value v_43458 = c[0]; Value i_43459 = c[1]; 
return Value((num(v_43458) - num(element(element(A3_43451, 0.0), i_43459))));
}
// feet 145137
Value w5252(const Call& c) { (void)c;   const Value feet4_42519 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value l_43498 = restArgs(c, 0); 
for (Walk t79860(l_43498); t79860.next();) { const Value t79861 = listOf(t79860.now()); Value x_43499 = element(t79861, 0.0); Value z_43500 = element(t79861, 1.0); Value b_43501 = element(t79861, 2.0);
(void)({ const Value t79862 = feet4_42519; ({ const Value t79863[] = {listed({Value(((num(x_43499) - (num(len3_42508) / 2.0)) / 100.0)), Value((num(z_43500) / 100.0)), Value((num(b_43501) / 100.0))})}; invoke(t79862, NM(2), SITE(49484), t79863, uint32_t(1)); }); });
}
return undefined;
}
// moonFolk 146351
Value f5291(Value w_43658, Value a2_43659, Value b_43660, Value time_43661, Value hour_43662) { Globals& G = *now_; 
Value out10_43663 = Value(array()); Value T6_43664 = ({ const Value t80076 = get(({ const Value t80072 = w_43658; ({ const Value t80073[] = {Value((num(add(a2_43659, b_43660)) / 2.0))}; invoke(t80072, NM(480), SITE(49620), t80073, uint32_t(1)); }); }), NM(176), SITE(49621)); truthy(t80076) ? t80076 : get(({ const Value t80074 = w_43658; ({ const Value t80075[] = {b_43660}; invoke(t80074, NM(480), SITE(49622), t80075, uint32_t(1)); }); }), NM(176), SITE(49623)); }); double day17_43665 = (0.25 + ({ double t80079 = (0.75 * num(({ const Value t80077[] = {hour_43662, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80077, uint32_t(3)); }))); (t80079 * (1.0 - num(({ const Value t80078[] = {hour_43662, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80078, uint32_t(3)); })))); })); Value places2_43666 = ({ Arr* t80080 = array(2); spread(t80080, ({ const Value t80083 = ({ const Value t80081 = (truthy(T6_43664) ? get(T6_43664, NM(102), SITE(49624)) : Value(array())); ({ const Value t80082[] = {Value(function(w5292, "", 1, {b_43660, a2_43659}, 2))}; invoke(t80081, NM(70), SITE(49625), t80082, uint32_t(1)); }); }); ({ const Value t80084[] = {Value(function(w5293, "", 1, {w_43658}, 2))}; invoke(t80083, NM(16), SITE(49626), t80084, uint32_t(1)); }); })); spread(t80080, ({ const Value t80086 = ({ const Value t80085[] = {w_43658, a2_43659, b_43660}; call(G.domesNear_3629, undefined, t80085, uint32_t(3)); }); ({ const Value t80087[] = {Value(function(w5294, "", 1, {w_43658}, 2))}; invoke(t80086, NM(16), SITE(49627), t80087, uint32_t(1)); }); })); Value{t80080}; });
for (Walk t80088(places2_43666); t80088.next();) { const Value t80089 = listOf(t80088.now()); Value x_43670 = element(t80089, 0.0); Value y_43671 = element(t80089, 1.0); Value many4_43672 = element(t80089, 2.0); Value tram2_43673 = element(t80089, 3.0);
{ Box* f3_43674 = box(Value((std::floor((Jmax(num(a2_43659), num(x_43670)) / 60.0)) - 1.0)));
for (bool t80090 = false;; t80090 = true) { if (t80090) { f3_43674 = box(f3_43674->v); (f3_43674->v = Value((num(f3_43674->v) + 1.0)));
 } if (!((num(f3_43674->v) * 60.0) < (Jmin(num(b_43660), num(y_43671)) + 60.0))) break;
for (Walk t80091(listed({Value((-1.0)), Value(1.0)})); t80091.next();) { Value side8_43675 = t80091.now();
{
double e_43676 = (less(side8_43675, Value(0.0), 1) ? 40.0 : 0.0); double n3_43677 = std::floor(num(({ double t80095 = ({ double t80093 = (num(many4_43672) * day17_43665); (t80093 * (0.4 + (1.2 * num(({ const Value t80092[] = {get(w_43658, NM(492), SITE(49628)), Value((7840.0 + e_43676)), f3_43674->v}; call(G.hash_268, undefined, t80092, uint32_t(3)); }))))); }); add(Value(t80095), ({ const Value t80094[] = {get(w_43658, NM(492), SITE(49629)), Value((7841.0 + e_43676)), f3_43674->v}; call(G.hash_268, undefined, t80094, uint32_t(3)); })); })));
{ Box* j_43678 = box(Value(0.0));
for (bool t80096 = false;; t80096 = true) { if (t80096) { j_43678 = box(j_43678->v); (j_43678->v = Value((num(j_43678->v) + 1.0)));
 } if (!less(j_43678->v, Value(n3_43677), 0)) break;
{
double L5_43680 = (40.0 + (90.0 * Jpow(num(f5295(0.0, w_43658, e_43676, f3_43674, j_43678)), 2.0))); double x02_43681 = (({ double t80097 = (num(f3_43674->v) * 60.0); (t80097 + (60.0 * num(f5295(1.0, w_43658, e_43676, f3_43674, j_43678)))); }) - (L5_43680 / 2.0)); double x12_43682 = (x02_43681 + L5_43680);
if (truthy(({ const Value t80102 = ({ const bool t80099 = (((less(Value(x02_43681), x_43670, 0) || less(Value(x12_43682), y_43671, 1)) || less(Value(x12_43682), a2_43659, 0)) || less(Value(x02_43681), b_43660, 1)); t80099 ? Value(t80099) : lengthOf(({ const Value t80098[] = {w_43658, Value((x02_43681 - 4.0)), Value((x12_43682 + 4.0))}; call(G.locksNear_3602, undefined, t80098, uint32_t(3)); }), SITE(49630)); }); truthy(t80102) ? t80102 : ({ const bool t80101 = less(side8_43675, Value(0.0), 1); !t80101 ? Value(t80101) : ({ const Value t80100[] = {w_43658, Value(x02_43681), Value(x12_43682)}; call(G.placeNear_1043, undefined, t80100, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43683 = std::floor((num(f5295(2.0, w_43658, e_43676, f3_43674, j_43678)) * 16.0)); bool kid3_43684 = (Jmod(n12_43683, 8.0) == 7.0); Value v_43685 = (kid3_43684 ? Value(1.1) : ({ const Value t80103[] = {Value(1.0), Value(1.5), f5295(3.0, w_43658, e_43676, f3_43674, j_43678)}; call(G.mix3_265, undefined, t80103, uint32_t(3)); })); double u_43686 = Jmod(({ double t80104 = ((num(time_43661) * num(v_43685)) / L5_43680); (t80104 + (num(f5295(4.0, w_43658, e_43676, f3_43674, j_43678)) * 2.0)); }), 2.0); double dir_43687 = ((u_43686 < 1.0) ? 1.0 : (-1.0)); double X_43688 = (x02_43681 + (L5_43680 * ((u_43686 < 1.0) ? u_43686 : (2.0 - u_43686)))); Value m3_43689 = f5295(5.0, w_43658, e_43676, f3_43674, j_43678); double z_43690 = (truthy(({ const Value t80105 = tram2_43673; !truthy(t80105) ? t80105 : Value(less(side8_43675, Value(0.0), 0)); })) ? (less(m3_43689, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43689))) : (50.4 + (4.0 * (num(m3_43689) - 0.7)))) : (41.0 + (9.5 * num(m3_43689)))); double id_43691 = num(({ Value t80107 = ({ double t80106 = (num(f3_43674->v) * 16.0); add(Value(t80106), j_43678->v); }); add(t80107, Value((less(side8_43675, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43688), a2_43659, 0) || less(Value(X_43688), b_43660, 1))) {
continue;
}
double walk6_43693 = ((((Jmod(u_43686, 1.0) * L5_43680) / (0.72 * (kid3_43684 ? 0.66 : 1.0))) * M_PI) + (num(f5295(6.0, w_43658, e_43676, f3_43674, j_43678)) * 6.0));
(void)f5296(X_43688, z_43690, made(SHAPE(783), {Value(n12_43683), Value(walk6_43693), TX(501)}), side8_43675, w_43658, out10_43663, id_43691, dir_43687);
if (less(f5295(7.0, w_43658, e_43676, f3_43674, j_43678), Value(0.72), 1)) {
(void)f5296((X_43688 - (dir_43687 * 0.2)), (z_43690 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43683 + 5.0), 16.0)), Value((walk6_43693 + 1.1)), TX(501), Value((id_43691 + 0.5))}), side8_43675, w_43658, out10_43663, id_43691, dir_43687);
}
}
} }
}
}
} }
}
return out10_43663;
}
// rearOf 148320
Value f5318(Value A3_43952, Value K2_43953, Value s2_43954, Value st6_43955) { Globals& G = *now_; 
Value w_43956 = get(A3_43952, NM(4), SITE(49954)); Value T6_43957 = get(get(A3_43952, NM(1190), SITE(49955)), NM(790), SITE(49956));
if (truthy(({ const Value t80591 = ({ const Value t80587 = get(w_43956, NM(482), SITE(49957)); truthy(t80587) ? t80587 : get(w_43956, NM(1903), SITE(49958)); }); truthy(t80591) ? t80591 : Value(!truthy(({ Value t80589; t80589 = ({ const Value t80590 = T6_43957; if (t80590.none()) goto L80588; get(t80590, NM(117), SITE(49959)); }); L80588: t80589; }))); }))) {
return null;
}
Value q2_43958 = ({ const Value t80592 = w_43956; ({ const Value t80593[] = {Value((num(s2_43954) - 6.0))}; invoke(t80592, NM(497), SITE(49960), t80593, uint32_t(1)); }); }); Value t_43959 = get(A3_43952, NM(1561), SITE(49961)); Value me_43960 = ({ const Value t80594 = t_43959; ({ const Value t80595[] = {s2_43954, Value(object())}; invoke(t80594, NM(81), SITE(49962), t80595, uint32_t(2)); }); }); double sn_43961 = std::sin(num(get(me_43960, NM(60), SITE(49963)))); double cs2_43962 = std::cos(num(get(me_43960, NM(60), SITE(49964)))); Value kind3_43963 = get(({ const Value t80596 = w_43956; ({ const Value t80597[] = {s2_43954, get(st6_43955, NM(174), SITE(49965))}; invoke(t80596, NM(81), SITE(49966), t80597, uint32_t(2)); }); }), NM(695), SITE(49967)); Value M7_43964 = f883(w_43956, s2_43954); double z_43965 = ({ Value t80602 = add(Value(30.0), ({ const Value t80598[] = {({ const Value t80599 = w_43956; ({ const Value t80600[] = {s2_43954}; invoke(t80599, NM(497), SITE(49968), t80600, uint32_t(1)); }); }), get(T6_43957, NM(143), SITE(49969))}; call(G.oursAt_297, undefined, t80598, uint32_t(2)); })); (num(t80602) - num(({ const Value t80601 = get(st6_43955, NM(442), SITE(49970)); truthy(t80601) ? t80601 : Value(0.0); }))); }); Value L5_43966 = get(K2_43953, NM(207), SITE(49971));
Value R6_43967 = G.out6_4935;
{ double i_43976 = 0.0;
for (; ({ double t80604 = i_43976; less(Value(t80604), lengthOf(G.AT3_4917, SITE(49972)), 0); }); (i_43976 = (i_43976 + 1.0))) {
{
Value p_43977 = ({ const Value t80605 = t_43959; ({ const Value t80606[] = {Value((num(s2_43954) - num(({ Value t80607 = G.AT3_4917; element(t80607, i_43976); })))), G.Q5_4919}; invoke(t80605, NM(81), SITE(49973), t80606, uint32_t(2)); }); }); double dx_43978 = ({ Value t80608 = get(p_43977, NM(7), SITE(49974)); (num(t80608) - num(get(me_43960, NM(7), SITE(49975)))); }); double dz_43979 = ({ Value t80609 = get(p_43977, NM(493), SITE(49976)); (num(t80609) - num(get(me_43960, NM(493), SITE(49977)))); });
(void)({ Value t80611 = get(R6_43967, NM(7), SITE(49978)); ({ const double t80610 = ((dx_43978 * cs2_43962) + (dz_43979 * sn_43961)); put(t80611, Value(i_43976), Value(t80610)); t80610; }); });
(void)({ Value t80614 = get(R6_43967, NM(8), SITE(49981)); double t80615 = i_43976; ({ const double t80613 = ({ Value t80612 = get(p_43977, NM(8), SITE(49979)); (num(t80612) - num(get(me_43960, NM(8), SITE(49980)))); }); put(t80614, Value(t80615), Value(t80613)); t80613; }); });
}
} }
Value b_43968 = get(R6_43967, NM(1055), SITE(49982));
(void)({ const double t80616 = 0.0; set(b_43968, NM(82), Value(t80616), SITE(49983)); t80616; });
double n3_43970 = std::floor(num(add(get(q2_43958, NM(126), SITE(49984)), Value(0.02)))); double m3_43971 = std::floor(num(add(get(q2_43958, NM(302), SITE(49985)), Value(0.02)))); double mid6_43972 = ({ double t80618 = ({ double t80617 = G.OURS_289; (t80617 + (G.LANE_288 * (n3_43970 - 1.0))); }); (t80618 + G.HALF5_4918); });
(void)f5319(Value((({ double t80619 = G.OURS_289; (t80619 - G.HALF5_4918); }) + 0.15)), 0.0, MISSING, b_43968, z_43965);
(void)f5319(Value((num(({ Value t80622 = ({ Value t80621 = ({ const Value t80620[] = {q2_43958}; call(G.base_295, undefined, t80620, uint32_t(1)); }); add(t80621, Value((G.LANE_288 * (m3_43971 - 1.0)))); }); add(t80622, Value(G.HALF5_4918)); })) - 0.15)), 0.0, MISSING, b_43968, z_43965);
{ double i_43983 = 1.0;
for (; (i_43983 < n3_43970); (i_43983 = (i_43983 + 1.0))) {
(void)f5319(Value(({ double t80626 = ({ double t80625 = G.OURS_289; (t80625 + ({ double t80624 = G.LANE_288; (t80624 * i_43983); })); }); (t80626 - G.HALF5_4918); })), 1.0, MISSING, b_43968, z_43965);
} }
{ double i_43984 = 1.0;
for (; (i_43984 < m3_43971); (i_43984 = (i_43984 + 1.0))) {
(void)f5319(Value(({ Value t80631 = ({ Value t80630 = ({ const Value t80628[] = {q2_43958}; call(G.base_295, undefined, t80628, uint32_t(1)); }); add(t80630, Value(({ double t80629 = G.LANE_288; (t80629 * i_43984); }))); }); (num(t80631) - G.HALF5_4918); })), 1.0, MISSING, b_43968, z_43965);
} }
if (less(get(q2_43958, NM(1426), SITE(49986)), Value(1.2), 1)) {
{
(void)f5319(Value((mid6_43972 - 0.1)), 0.0, MISSING, b_43968, z_43965);
(void)f5319(add(add(Value(mid6_43972), get(q2_43958, NM(1426), SITE(49987))), Value(0.1)), 0.0, MISSING, b_43968, z_43965);
}
} else {
(void)({ double t80632 = (mid6_43972 + (num(get(q2_43958, NM(1426), SITE(49988))) / 2.0)); f5319(Value(t80632), (((n3_43970 > 1.0) || less(get(q2_43958, NM(1426), SITE(49989)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_43968, z_43965); });
}
(void)({ Value t80635 = get(R6_43967, NM(474), SITE(49990)); ({ const double t80634 = (z_43965 - num(({ const Value t80633[] = {q2_43958}; call(G.nearOf_298, undefined, t80633, uint32_t(1)); }))); put(t80635, Value(0.0), Value(t80634)); t80634; }); });
(void)({ Value t80638 = get(R6_43967, NM(474), SITE(49991)); ({ const double t80637 = (z_43965 - num(({ const Value t80636[] = {q2_43958}; call(G.farOf_299, undefined, t80636, uint32_t(1)); }))); put(t80638, Value(1.0), Value(t80637)); t80637; }); });
(void)({ const double t80640 = std::fabs(num(({ const Value t80639 = get(st6_43955, NM(296), SITE(49992)); truthy(t80639) ? t80639 : Value(0.0); }))); set(R6_43967, NM(296), Value(t80640), SITE(49993)); t80640; });
(void)({ const Value t80641 = s2_43954; set(R6_43967, NM(103), t80641, SITE(49994)); t80641; });
(void)({ const Value t80642 = ((n3_43970 > 1.0) ? get(M7_43964, NM(776), SITE(49995)) : get(M7_43964, NM(58), SITE(49996))); set(R6_43967, NM(1165), t80642, SITE(49997)); t80642; });
(void)({ const double t80643 = (truthy(get(A3_43952, NM(12), SITE(49998))) ? (-1.0) : 1.0); set(R6_43967, NM(1516), Value(t80643), SITE(49999)); t80643; });
(void)({ const Value t80645 = ({ const Value t80644 = get(L5_43966, NM(65), SITE(50000)); truthy(t80644) ? t80644 : Value(0.0); }); set(R6_43967, NM(65), t80645, SITE(50001)); t80645; });
(void)({ const Value t80648 = (less(get(K2_43953, NM(613), SITE(50003)), Value(0.5), 1) ? null : ({ const Value t80646 = L5_43966; ({ const Value t80647[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80646, NM(193), SITE(50002), t80647, uint32_t(1)); }); })); set(R6_43967, NM(193), t80648, SITE(50004)); t80648; });
(void)({ Value t80649 = get(get(A3_43952, NM(1190), SITE(50005)), NM(271), SITE(50006)); f5308(A3_43952, st6_43955, s2_43954, t80649, get(R6_43967, NM(1219), SITE(50007))); });
(void)({ const Value t80651 = ({ const Value t80650[] = {w_43956, s2_43954, A3_43952}; call(G.beside6_4934, undefined, t80650, uint32_t(3)); }); set(R6_43967, NM(1630), t80651, SITE(50008)); t80651; });
Value by3_43973 = get(R6_43967, NM(1630), SITE(50009));
(void)({ const Value t80655 = (truthy(({ const Value t80654 = get(by3_43973, NM(1201), SITE(50012)); !truthy(t80654) ? t80654 : lengthOf(get(by3_43973, NM(479), SITE(50013)), SITE(50014)); })) ? ({ const Value t80652 = get(by3_43973, NM(1201), SITE(50010)); ({ const Value t80653[] = {Value(function(w5320, "", 1, {L5_43966}, 2))}; invoke(t80652, NM(16), SITE(50011), t80653, uint32_t(1)); }); }) : null); set(R6_43967, NM(1986), t80655, SITE(50015)); t80655; });
(void)({ const Value t80659 = ({ const Value t80658 = get(R6_43967, NM(1986), SITE(50016)); !truthy(t80658) ? t80658 : ({ const Value t80656 = L5_43966; ({ const Value t80657[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80656, NM(193), SITE(50017), t80657, uint32_t(1)); }); }); }); set(R6_43967, NM(1738), t80659, SITE(50018)); t80659; });
(void)({ const Value t80662 = (truthy(lengthOf(get(by3_43973, NM(552), SITE(50021)), SITE(50022))) ? ({ const Value t80660 = L5_43966; ({ const Value t80661[] = {get(by3_43973, NM(97), SITE(50019))}; invoke(t80660, NM(193), SITE(50020), t80661, uint32_t(1)); }); }) : null); set(R6_43967, NM(97), t80662, SITE(50023)); t80662; });
{
Value h4_43986 = ({ const Value t80663 = get(K2_43953, NM(501), SITE(50024)); truthy(t80663) ? t80663 : Value(object()); }); Value now4_43987 = ({ const Value t80664 = get(st6_43955, NM(502), SITE(50025)); truthy(t80664) ? t80664 : Value(0.0); }); Value dt_43988 = ({ const Value t80665[] = {Value((num(now4_43987) - num(({ const Value t80666 = get(R6_43967, NM(1336), SITE(50026)); !t80666.none() ? t80666 : now4_43987; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80665, uint32_t(3)); }); Value to2_43989 = (truthy(({ const Value t80671 = get(h4_43986, NM(720), SITE(50029)); truthy(t80671) ? t80671 : get(h4_43986, NM(565), SITE(50030)); })) ? Value(0.0) : ({ const Value t80667[] = {Value((({ Value t80670 = ({ const Value t80668 = get(h4_43986, NM(489), SITE(50027)); truthy(t80668) ? t80668 : Value(0.0); }); (num(t80670) * (1.0 - num(({ const Value t80669 = get(h4_43986, NM(1106), SITE(50028)); truthy(t80669) ? t80669 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80667, uint32_t(1)); }));
(void)({ const Value t80672 = now4_43987; set(R6_43967, NM(1336), t80672, SITE(50031)); t80672; });
(void)({ const Value t80673 = R6_43967; const Value t80675 = get(t80673, NM(754), SITE(50032)); const Value t80676 = add(t80675, Value(({ double t80678 = (num(to2_43989) - num(get(R6_43967, NM(754), SITE(50033)))); (t80678 * (1.0 - std::exp(({ double t80677 = (-num(dt_43988)); (t80677 / (less(to2_43989, get(R6_43967, NM(754), SITE(50034)), 1) ? 2.0 : 14.0)); })))); }))); set(t80673, NM(754), t80676, SITE(50035)); t80676; });
if ((less(get(R6_43967, NM(754), SITE(50036)), Value(0.01), 0) && !truthy(to2_43989))) {
(void)({ const double t80679 = 0.0; set(R6_43967, NM(754), Value(t80679), SITE(50037)); t80679; });
}
(void)({ const Value t80684 = ({ const Value t80683 = get(R6_43967, NM(754), SITE(50038)); !truthy(t80683) ? t80683 : ({ const Value t80680[] = {Value(({ Value t80682 = get(R6_43967, NM(754), SITE(50039)); (num(t80682) * (0.3 + (0.7 * num(({ const Value t80681[] = {get(R6_43967, NM(296), SITE(50040)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80681, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80680, uint32_t(1)); }); }); set(R6_43967, NM(1272), t80684, SITE(50041)); t80684; });
(void)({ const Value t80685 = now4_43987; set(R6_43967, NM(219), t80685, SITE(50042)); t80685; });
}
Value l_43974 = get(R6_43967, NM(1512), SITE(50043));
(void)({ const double t80686 = 0.0; set(l_43974, NM(82), Value(t80686), SITE(50044)); t80686; });
for (Walk t80687(get(T6_43957, NM(117), SITE(50045))); t80687.next();) { Value o_43990 = t80687.now();
{
if (truthy(get(o_43990, NM(780), SITE(50046)))) {
continue;
}
double d_43991 = (({ double t80688 = (num(s2_43954) - num(get(o_43990, NM(103), SITE(50047)))); (t80688 - (num(get(o_43990, NM(85), SITE(50048))) / 2.0)); }) + 0.8);
if (((d_43991 < 1.6) || (d_43991 > G.SEEN6_4920))) {
continue;
}
(void)({ const Value t80689 = l_43974; ({ const Value t80690[] = {made(SHAPE(789), {Value(d_43991), Value((z_43965 - num(({ const Value t80691 = w_43956; ({ const Value t80692[] = {get(o_43990, NM(103), SITE(50049)), get(o_43990, NM(81), SITE(50050)), get(o_43990, NM(370), SITE(50051))}; invoke(t80691, NM(493), SITE(50052), t80692, uint32_t(3)); }); })))), ({ const Value t80693[] = {o_43990}; call(G.tall_4922, undefined, t80693, uint32_t(1)); }), (truthy(({ const Value t80695[] = {o_43990}; call(G.slim3_4923, undefined, t80695, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80694[] = {o_43990}; call(G.halfOf_1700, undefined, t80694, uint32_t(1)); })), ({ const Value t80696 = L5_43966; ({ const Value t80697[] = {({ const Value t80698[] = {({ const Value t80702 = ({ Value t80700; t80700 = ({ const Value t80701 = get(o_43990, NM(1227), SITE(50053)); if (t80701.none()) goto L80699; get(t80701, NM(186), SITE(50054)); }); L80699: t80700; }); truthy(t80702) ? t80702 : get(o_43990, NM(193), SITE(50055)); })}; call(G.hex10_4921, undefined, t80698, uint32_t(1)); })}; invoke(t80696, NM(193), SITE(50056), t80697, uint32_t(1)); }); }), Value(less(get(o_43990, NM(370), SITE(50057)), Value(0.0), 1)), ({ const Value t80703 = get(o_43990, NM(392), SITE(50058)); truthy(t80703) ? t80703 : Value(0.0); }), ({ const Value t80704[] = {o_43990}; call(G.slim3_4923, undefined, t80704, uint32_t(1)); }), (truthy(({ const Value t80707 = ({ const Value t80706 = get(o_43990, NM(653), SITE(50060)); !truthy(t80706) ? t80706 : Value(({ Value t80705 = get(o_43990, NM(1987), SITE(50061)); !equal(t80705, ({ 0.0; undefined; })); })); }); !truthy(t80707) ? t80707 : Value((Jmod((num(get(o_43990, NM(1987), SITE(50062))) * 1.5), 1.0) < 0.5)); })) ? get(o_43990, NM(653), SITE(50059)) : Value(0.0))})}; invoke(t80689, NM(2), SITE(50063), t80690, uint32_t(1)); }); });
}
}
Value u_43975 = get(R6_43967, NM(899), SITE(50064));
(void)({ const double t80708 = 0.0; set(u_43975, NM(82), Value(t80708), SITE(50065)); t80708; });
for (Walk t80709(get(({ const Value t80710[] = {w_43956}; call(G.dustOf_2538, undefined, t80710, uint32_t(1)); }), NM(117), SITE(50066))); t80709.next();) { Value p_43992 = t80709.now();
if ((equal(get(p_43992, NM(83), SITE(50067)), TX(2766)) && less(get(p_43992, NM(61), SITE(50068)), Value(0.4), 1))) {
{
double d_43993 = (num(s2_43954) - num(get(p_43992, NM(477), SITE(50069))));
if (((d_43993 > 3.0) && (d_43993 < 60.0))) {
(void)({ const Value t80711 = u_43975; ({ const Value t80712[] = {made(SHAPE(790), {Value(d_43993), Value((z_43965 - num(get(p_43992, NM(493), SITE(50070))))), Value(({ Value t80713 = get(p_43992, NM(140), SITE(50071)); Jmax(num(t80713), (num(get(p_43992, NM(61), SITE(50072))) * 0.55)); })), get(p_43992, NM(61), SITE(50073)), get(p_43992, NM(126), SITE(50074)), ({ const Value t80714 = get(p_43992, NM(186), SITE(50075)); truthy(t80714) ? t80714 : get(p_43992, NM(178), SITE(50076)); }), Value(({ Value t80716 = get(p_43992, NM(152), SITE(50077)); (num(t80716) * Jpow((1.0 - ({ Value t80715 = get(p_43992, NM(174), SITE(50078)); (num(t80715) / num(get(p_43992, NM(101), SITE(50079)))); })), 1.2)); }))})}; invoke(t80711, NM(2), SITE(50080), t80712, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_43975, SITE(50081)), Value(16.0), 1)) {
{
(void)({ const Value t80717 = u_43975; ({ const Value t80718[] = {Value(function(w5321, "", 2, {}, 2))}; invoke(t80717, NM(78), SITE(50082), t80718, uint32_t(1)); }); });
(void)({ const double t80719 = 16.0; set(u_43975, NM(82), Value(t80719), SITE(50083)); t80719; });
}
}
(void)({ const Value t80720 = u_43975; ({ const Value t80721[] = {Value(function(w5322, "", 2, {}, 2))}; invoke(t80720, NM(78), SITE(50084), t80721, uint32_t(1)); }); });
(void)({ const Value t80722 = l_43974; ({ const Value t80723[] = {Value(function(w5323, "", 2, {}, 2))}; invoke(t80722, NM(78), SITE(50085), t80723, uint32_t(1)); }); });
if (less(lengthOf(l_43974, SITE(50086)), Value(6.0), 1)) {
(void)({ const Value t80724 = l_43974; ({ const Value t80725[] = {Value(0.0), Value((num(lengthOf(l_43974, SITE(50087))) - 6.0))}; invoke(t80724, NM(526), SITE(50088), t80725, uint32_t(2)); }); });
}
(void)({ const Value t80726 = null; set(R6_43967, NM(1988), t80726, SITE(50089)); t80726; });
for (Walk t80727(({ const Value t80728 = w_43956; ({ const Value t80729[] = {Value((num(s2_43954) - 4.0)), add(s2_43954, Value(4.0)), TX(61)}; invoke(t80728, NM(100), SITE(50090), t80729, uint32_t(3)); }); })); t80727.next();) { Value t2_44000 = t80727.now();
if (((!truthy(get(t2_44000, NM(102), SITE(50091))) && less(s2_43954, get(t2_44000, NM(103), SITE(50092)), 1)) && less(s2_43954, get(t2_44000, NM(101), SITE(50093)), 0))) {
{
Value c2_44001 = ({ const Value t80730[] = {w_43956, t2_44000}; call(G.kitOf3_1017, undefined, t80730, uint32_t(2)); }); Value k_44002 = (({ Value t80731 = element(get(c2_44001, NM(189), SITE(50094)), 0.0); less(t80731, add(element(get(c2_44001, NM(189), SITE(50095)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80740 = made(SHAPE(791), {get(t2_44000, NM(103), SITE(50096)), Value((num(s2_43954) - num(get(t2_44000, NM(103), SITE(50097))))), f5324(listed({Value(44.0), Value(43.0), Value(41.0)}), k_44002), f5324((truthy(get(c2_44001, NM(1227), SITE(50100))) ? ({ const Value t80732 = get(c2_44001, NM(1227), SITE(50098)); ({ const Value t80733[] = {Value(function(w5326, "", 1, {}, 2))}; invoke(t80732, NM(16), SITE(50099), t80733, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_44002), f5324(listed({Value(38.0), Value(37.0), Value(34.0)}), k_44002), (truthy(get(c2_44001, NM(49), SITE(50103))) ? f5324(({ const Value t80734 = get(c2_44001, NM(49), SITE(50101)); ({ const Value t80735[] = {Value(function(w5327, "", 1, {}, 2))}; invoke(t80734, NM(16), SITE(50102), t80735, uint32_t(1)); }); }), k_44002) : null), get(c2_44001, NM(189), SITE(50104)), f5324(listed({Value(58.0), Value(58.0), Value(56.0)}), k_44002), ({ const Value t80736 = L5_43966; ({ const Value t80737[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80736, NM(193), SITE(50105), t80737, uint32_t(1)); }); }), Value(((z_43965 - num(({ const Value t80738[] = {q2_43958}; call(G.nearOf_298, undefined, t80738, uint32_t(1)); }))) + 1.0)), Value(((z_43965 - num(({ const Value t80739[] = {q2_43958}; call(G.farOf_299, undefined, t80739, uint32_t(1)); }))) - 1.0))}); set(R6_43967, NM(1988), t80740, SITE(50106)); t80740; });
}
}
}
(void)({ const Value t80743 = ({ const Value t80741 = L5_43966; ({ const Value t80742[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80741, NM(193), SITE(50107), t80742, uint32_t(1)); }); }); set(R6_43967, NM(228), t80743, SITE(50108)); t80743; });
(void)({ const Value t80746 = ({ const Value t80744 = L5_43966; ({ const Value t80745[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80744, NM(193), SITE(50109), t80745, uint32_t(1)); }); }); set(R6_43967, NM(176), t80746, SITE(50110)); t80746; });
return R6_43967;
}
// bore 148492
Value f5328(Value x_44009, Value R6_44010, Value X_44011, Value Y_44012, double F6_44013, Value G23_44014) { Globals& G = *now_; 
Value T6_44015 = get(R6_44010, NM(1988), SITE(50122)); double far8_44017 = Jmin(90.0, Jmax(2.5, num(get(T6_44015, NM(550), SITE(50123)))));
(void)({ const Value t80759 = ({ const Value t80758[] = {get(T6_44015, NM(565), SITE(50124))}; call(G.css6_4937, undefined, t80758, uint32_t(1)); }); set(x_44009, NM(27), t80759, SITE(50125)); t80759; });
(void)({ const Value t80760 = x_44009; ({ const Value t80761[] = {Value(({ Value t80762 = get(G23_44014, NM(7), SITE(50126)); (num(t80762) - (num(get(G23_44014, NM(4), SITE(50127))) * 3.0)); })), Value(({ Value t80763 = get(G23_44014, NM(8), SITE(50128)); (num(t80763) - (num(get(G23_44014, NM(4), SITE(50129))) * 3.0)); })), Value((num(get(G23_44014, NM(4), SITE(50130))) * 6.0)), Value((num(get(G23_44014, NM(4), SITE(50131))) * 6.0))}; invoke(t80760, NM(46), SITE(50132), t80761, uint32_t(4)); }); });
(void)f5330(get(T6_44015, NM(191), SITE(50133)), 0.0, 1.0, x_44009, T6_44015, far8_44017, X_44011, Y_44012, F6_44013);
(void)f5330(get(T6_44015, NM(621), SITE(50134)), 1.0, 2.7, x_44009, T6_44015, far8_44017, X_44011, Y_44012, F6_44013);
if (truthy(get(T6_44015, NM(49), SITE(50135)))) {
(void)f5330(get(T6_44015, NM(49), SITE(50136)), 0.95, 1.12, x_44009, T6_44015, far8_44017, X_44011, Y_44012, F6_44013);
}
double m3_44019 = (num(({ Value t80764 = get(T6_44015, NM(117), SITE(50137)); add(t80764, get(T6_44015, NM(61), SITE(50138))); })) / 2.0); double r4_44020 = (std::fabs(({ Value t80765 = get(T6_44015, NM(61), SITE(50139)); (num(t80765) - num(get(T6_44015, NM(117), SITE(50140)))); })) / 2.0);
(void)f5331(far8_44017, (less(get(T6_44015, NM(550), SITE(50144)), Value(90.0), 0) ? get(T6_44015, NM(143), SITE(50141)) : ({ const Value t80766 = get(T6_44015, NM(565), SITE(50142)); ({ const Value t80767[] = {Value(function(w5332, "", 2, {T6_44015}, 2))}; invoke(t80766, NM(16), SITE(50143), t80767, uint32_t(1)); }); })), x_44009, X_44011, T6_44015, m3_44019, r4_44020, Y_44012, F6_44013);
{ double d_44038 = ({ double t80772 = ({ double t80771 = ({ Value t80770 = get(T6_44015, NM(550), SITE(50145)); Jmod(num(t80770), G.LAMPS2_1018); }); (t80771 + G.LAMPS2_1018); }); Jmod(t80772, G.LAMPS2_1018); });
for (; (d_44038 < far8_44017); (void)(d_44038 = ({ double t80768 = d_44038; (t80768 + G.LAMPS2_1018); }))) {
{
if ((d_44038 < 3.0)) {
continue;
}
double w_44039 = 0.55; Value y02_44040 = f5329(d_44038, 5.3, Y_44012, F6_44013); Value y12_44041 = f5329((d_44038 + 1.1), 5.3, Y_44012, F6_44013);
(void)({ const Value t80774 = ({ const Value t80773[] = {get(T6_44015, NM(133), SITE(50146)), Value(0.95)}; call(G.css6_4937, undefined, t80773, uint32_t(2)); }); set(x_44009, NM(27), t80774, SITE(50147)); t80774; });
(void)({ const Value t80775 = x_44009; invoke(t80775, NM(119), SITE(50148), nullptr, uint32_t(0)); });
(void)({ const Value t80776 = x_44009; ({ const Value t80777[] = {({ const Value t80778[] = {Value((m3_44019 - w_44039)), Value(d_44038)}; call(X_44011, undefined, t80778, uint32_t(2)); }), y02_44040}; invoke(t80776, NM(326), SITE(50149), t80777, uint32_t(2)); }); });
(void)({ const Value t80779 = x_44009; ({ const Value t80780[] = {({ const Value t80781[] = {Value((m3_44019 + w_44039)), Value(d_44038)}; call(X_44011, undefined, t80781, uint32_t(2)); }), y02_44040}; invoke(t80779, NM(276), SITE(50150), t80780, uint32_t(2)); }); });
(void)({ const Value t80782 = x_44009; ({ const Value t80783[] = {({ const Value t80784[] = {Value((m3_44019 + w_44039)), Value((d_44038 + 1.1))}; call(X_44011, undefined, t80784, uint32_t(2)); }), y12_44041}; invoke(t80782, NM(276), SITE(50151), t80783, uint32_t(2)); }); });
(void)({ const Value t80785 = x_44009; ({ const Value t80786[] = {({ const Value t80787[] = {Value((m3_44019 - w_44039)), Value((d_44038 + 1.1))}; call(X_44011, undefined, t80787, uint32_t(2)); }), y12_44041}; invoke(t80785, NM(276), SITE(50152), t80786, uint32_t(2)); }); });
(void)({ const Value t80788 = x_44009; invoke(t80788, NM(277), SITE(50153), nullptr, uint32_t(0)); });
(void)({ const Value t80789 = x_44009; invoke(t80789, NM(204), SITE(50154), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 156476
Value w5426(const Call& c) { (void)c;   const Value g_44707 = c.fn->held_()[0];  Value v_44721 = c[0]; Value i_44722 = c[1]; 
return Value((num(element(g_44707, i_44722)) - num(v_44721)));
}
// function 162176
Value w5469(const Call& c) { (void)c;   const Value said2_45115 = c.fn->held_()[0];  Value b_45141 = c[0]; Value i_45142 = c[1]; 
return ({ Arr* t83076 = array(2); spread(t83076, b_45141); t83076->push(made(SHAPE(809), {element(said2_45115, i_45142), Value(true)})); Value{t83076}; });
}
// cells3 164905
Value f5477(Value h4_45187, double v_45188) { Globals& G = *now_; if (missing(v_45188)) v_45188 = 0.0; 
Value n3_45189 = get(h4_45187, NM(219), SITE(51824)); Value s2_45190 = get(h4_45187, NM(81), SITE(51825)); Value names6_45191 = ({ const Value t83204 = ({ const Value t83202 = ({ const Value t83201 = get(n3_45189, NM(1563), SITE(51826)); truthy(t83201) ? t83201 : Value(array()); }); ({ const Value t83203[] = {Value(function(w5478, "", 1, {}, 2))}; invoke(t83202, NM(70), SITE(51827), t83203, uint32_t(1)); }); }); ({ const Value t83205[] = {Value(function(w5479, "", 1, {}, 2))}; invoke(t83204, NM(16), SITE(51828), t83205, uint32_t(1)); }); }); Value wide4_45192 = ({ const Value t83206 = names6_45191; ({ const Value t83207[] = {Value(function(w5480, "", 2, {}, 2)), TX(2)}; invoke(t83206, NM(132), SITE(51829), t83207, uint32_t(2)); }); }); Value k_45193 = ({ const Value t83208[] = {Value(Jmax(0.0, num(({ const Value t83209 = get(n3_45189, NM(12), SITE(51830)); truthy(t83209) ? t83209 : Value(0.0); }))))}; call(G.far6_5452, undefined, t83208, uint32_t(1)); }); bool rolls_45194 = (equal(get(n3_45189, NM(1913), SITE(51831)), TX(2895)) || (equal(get(n3_45189, NM(1913), SITE(51832)), TX(2896)) && ((v_45188 > 3.0) || less(get(n3_45189, NM(174), SITE(51833)), Value(3.0), 1))));
Value L5_45198 = listed({made(SHAPE(811), {TX(2897), TX(2898), glue({get(n3_45189, NM(1140), SITE(51834)), TX(255), get(n3_45189, NM(267), SITE(51835))}), TX(2899)}), made(SHAPE(812), {TX(13), TX(2900), ({ const Value t83210 = k_45193; ({ const Value t83211[] = {Value((less(k_45193, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t83210, NM(437), SITE(51836), t83211, uint32_t(1)); }); }), call(G.LEN_5453, undefined, nullptr, uint32_t(0)), (less(k_45193, Value(9.95), 3) ? TX(2901) : TX(2902))}), made(SHAPE(813), {TX(2903), (truthy(get(n3_45189, NM(682), SITE(51839))) ? glue({TX(2904), ({ const Value t83212[] = {get(get(n3_45189, NM(682), SITE(51837)), NM(91), SITE(51838))}; call(G.first2_5455, undefined, t83212, uint32_t(1)); })}) : TX(2905)), f5482(get(n3_45189, NM(682), SITE(51840)), rolls_45194), f5483(get(n3_45189, NM(682), SITE(51841)), rolls_45194), TX(2901), glue({TX(2904), wide4_45192}), TX(2905)}), made(SHAPE(814), {TX(2906), (truthy(get(n3_45189, NM(1503), SITE(51844))) ? glue({TX(2907), ({ const Value t83213[] = {get(get(n3_45189, NM(1503), SITE(51842)), NM(91), SITE(51843))}; call(G.first2_5455, undefined, t83213, uint32_t(1)); })}) : TX(2908)), f5482(get(n3_45189, NM(1503), SITE(51845)), rolls_45194), f5483(get(n3_45189, NM(1503), SITE(51846)), rolls_45194), TX(2901), (truthy(({ const Value t83215 = ({ const bool t83214 = rolls_45194; !t83214 ? Value(t83214) : get(n3_45189, NM(1503), SITE(51848)); }); !truthy(t83215) ? t83215 : Value(less(get(get(n3_45189, NM(1503), SITE(51849)), NM(359), SITE(51850)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51847)) : Value(0.0)), glue({TX(2907), wide4_45192}), TX(2908)})});
{
Value t_45207 = ({ const Value t83216 = get(h4_45187, NM(502), SITE(51851)); truthy(t83216) ? t83216 : Value(0.0); });
if (((!truthy(get(h4_45187, NM(653), SITE(51852))) || ((num(t_45207) - num(get(get(h4_45187, NM(653), SITE(51853)), NM(174), SITE(51854)))) > 0.33)) || less(t_45207, get(get(h4_45187, NM(653), SITE(51855)), NM(174), SITE(51856)), 0))) {
(void)({ const Value t83221 = made(SHAPE(815), {t_45207, f5474(h4_45187, s2_45190, v_45188, ({ Value t83218; t83218 = ({ const Value t83220 = ({ const Value t83219 = get(h4_45187, NM(653), SITE(51857)); if (t83219.none()) goto L83217; get(t83219, NM(806), SITE(51858)); }); if (t83220.none()) goto L83217; get(t83220, NM(845), SITE(51859)); }); L83217: t83218; }))}); set(h4_45187, NM(653), t83221, SITE(51860)); t83221; });
}
Value q2_45208 = get(get(h4_45187, NM(653), SITE(51861)), NM(806), SITE(51862)); const Value t83227 = listOf((truthy(q2_45208) ? ({ const Value t83223 = ({ const Value t83222[] = {Value(Jmax(10.0, num(get(q2_45208, NM(550), SITE(51863)))))}; call(G.near11_5454, undefined, t83222, uint32_t(1)); }); ({ const Value t83224[] = {TX(67)}; invoke(t83223, NM(20), SITE(51864), t83224, uint32_t(1)); }); }) : (({ Value t83226 = get(n3_45189, NM(12), SITE(51865)); less(t83226, Value(G.LOOK8_5458), 0); }) ? listed({TX(2909), TX(2)}) : listed({add(TX(2910), Value(Jround(num(({ const Value t83225[] = {Value(G.LOOK8_5458)}; call(G.far6_5452, undefined, t83225, uint32_t(1)); }))))), call(G.LEN_5453, undefined, nullptr, uint32_t(0))})))); Value a2_45209 = element(t83227, 0.0); Value u_45210 = element(t83227, 1.0); Value told5_45211 = ({ const Value t83229 = q2_45208; !truthy(t83229) ? t83229 : Value(({ Value t83228 = get(h4_45187, NM(702), SITE(51866)); less(t83228, Value(G.CALL_5450), 2); })); });
(void)({ const Value t83230 = L5_45198; ({ const Value t83231[] = {Value(1.0), Value(0.0), made(SHAPE(816), {TX(1001), (truthy(u_45210) ? TX(2911) : TX(2912)), (truthy(u_45210) ? TX(2913) : TX(2912)), a2_45209, u_45210, TX(2914), Value((truthy(q2_45208) ? ({ Value t83232 = get(q2_45208, NM(271), SITE(51867)); (num(t83232) * (truthy(get(h4_45187, NM(397), SITE(51868))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t83234; t83234 = ({ const Value t83235 = q2_45208; if (t83235.none()) goto L83233; get(t83235, NM(2075), SITE(51869)); }); L83233: t83234; }), (truthy(told5_45211) ? Value(toStr(({ const Value t83236[] = {get(q2_45208, NM(296), SITE(51870))}; call(G.right_5461, undefined, t83236, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51871)), Value(({ Value t83237 = get(h4_45187, NM(702), SITE(51872)); less(t83237, Value(G.CALL_5450), 2); })), (truthy(({ Value t83239; t83239 = ({ const Value t83240 = q2_45208; if (t83240.none()) goto L83238; get(t83240, NM(845), SITE(51874)); }); L83238: t83239; })) ? get(G.C_30, NM(32), SITE(51873)) : Value(0.0))})}; invoke(t83230, NM(526), SITE(51875), t83231, uint32_t(3)); }); });
}
if (truthy(get(h4_45187, NM(391), SITE(51876)))) {
{
Value q2_45212 = ({ const Value t83241[] = {L5_45198, TX(13)}; call(G.of3_5466, undefined, t83241, uint32_t(2)); });
(void)({ const Value t83242 = TX(2915); set(q2_45212, NM(529), t83242, SITE(51877)); t83242; });
(void)({ const Value t83243 = get(q2_45212, NM(125), SITE(51878)); set(q2_45212, NM(997), t83243, SITE(51879)); t83243; });
(void)({ const Value t83244 = TX(2901); set(q2_45212, NM(4), t83244, SITE(51880)); t83244; });
if (truthy(get(h4_45187, NM(2079), SITE(51881)))) {
(void)({ const Value t83245 = get(h4_45187, NM(2079), SITE(51886)); const Value t83246 = listOf(t83245); ({ const Value t83247 = element(t83246, 0.0); set(q2_45212, NM(126), t83247, SITE(51882)); t83247; }); ({ const Value t83248 = element(t83246, 1.0); set(q2_45212, NM(174), t83248, SITE(51883)); t83248; }); ({ const Value t83249 = element(t83246, 2.0); set(q2_45212, NM(125), t83249, SITE(51884)); t83249; }); ({ const Value t83250 = element(t83246, 3.0); set(q2_45212, NM(186), t83250, SITE(51885)); t83250; }); t83245; });
}
}
}
double H7_45199 = std::ceil(num(({ const Value t83251[] = {({ const Value t83252 = get(n3_45189, NM(2034), SITE(51887)); !t83252.none() ? t83252 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp28_5445, undefined, t83251, uint32_t(3)); })));
(void)({ const Value t83253 = L5_45198; ({ const Value t83254[] = {made(SHAPE(817), {TX(2916), TX(2917), Value(toStr(Value(H7_45199))), TX(2918), ((H7_45199 > 60.0) ? Value(0.0) : ({ const Value t83255[] = {Value(H7_45199)}; call(G.well_5462, undefined, t83255, uint32_t(1)); })), Value((H7_45199 / 100.0)), ({ const Value t83256[] = {Value(H7_45199)}; call(G.well_5462, undefined, t83256, uint32_t(1)); })})}; invoke(t83253, NM(2), SITE(51888), t83254, uint32_t(1)); }); });
if (truthy(get(n3_45189, NM(143), SITE(51889)))) {
(void)({ const Value t83257 = TX(2919); set(element(L5_45198, 0.0), NM(174), t83257, SITE(51890)); t83257; });
}
if (truthy(({ const Value t83258 = get(n3_45189, NM(143), SITE(51891)); truthy(t83258) ? t83258 : Value(equal(get(n3_45189, NM(1913), SITE(51892)), TX(2895))); }))) {
{
for (Walk t83259(L5_45198); t83259.next();) { Value q2_45213 = t83259.now();
if (truthy(({ const bool t83262 = equal(get(q2_45213, NM(152), SITE(51893)), TX(1001)); t83262 ? Value(t83262) : ({ const Value t83261 = ({ const Value t83260 = get(n3_45189, NM(143), SITE(51894)); !truthy(t83260) ? t83260 : Value(!equal(get(q2_45213, NM(152), SITE(51895)), TX(2897))); }); !truthy(t83261) ? t83261 : Value(!equal(get(q2_45213, NM(152), SITE(51896)), TX(2916))); }); }))) {
{
(void)({ const Value t83268 = ({ const Value t83267 = ({ const Value t83266 = ({ const Value t83265 = ({ const Value t83264 = ({ const Value t83263 = TX(2); set(q2_45213, NM(125), t83263, SITE(51897)); t83263; }); set(q2_45213, NM(2077), t83264, SITE(51898)); t83264; }); set(q2_45213, NM(174), t83265, SITE(51899)); t83265; }); set(q2_45213, NM(529), t83266, SITE(51900)); t83266; }); set(q2_45213, NM(302), t83267, SITE(51901)); t83267; }); set(q2_45213, NM(126), t83268, SITE(51902)); t83268; });
(void)({ const double t83270 = ({ const double t83269 = 0.0; set(q2_45213, NM(186), Value(t83269), SITE(51903)); t83269; }); set(q2_45213, NM(271), Value(t83270), SITE(51904)); t83270; });
}
}
}
}
}
return L5_45198;
}
// engine 171344
Value w5625(const Call& c) { (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* ready7_45615 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45609 = c.fn->held_()[4]; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45642 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45617 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45641 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45616 = c.fn->held_()[13]; Box* pick7_45618 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45900 = c[0]; Value id_45901 = c[1]; Value k_45902 = c[2]; Value from4_45903 = c[3]; 
(void)({ const Value t84606[] = {s2_45900}; call(free4_45639, undefined, t84606, uint32_t(1)); });
Value c2_45904 = ({ const Value t84607[] = {s2_45900, id_45901}; call(own9_45614->v, undefined, t84607, uint32_t(2)); }); Value q2_45905 = f5622(s2_45900, c2_45904, k_45902, need3_45610, stamp3_45613); const Value t84610 = listOf(({ const Value t84608 = Value(toStr(from4_45903)); ({ const Value t84609[] = {TX(115)}; invoke(t84608, NM(20), SITE(53254), t84609, uint32_t(1)); }); })); Value w_45906 = element(t84610, 0.0); Value donor_45907 = element(t84610, 1.0); Value f3_45908 = element(get(q2_45905, NM(123), SITE(53255)), w_45906);
(void)({ const Value t84611[] = {f3_45908, TX(3187)}; call(need3_45610, undefined, t84611, uint32_t(2)); });
(void)({ const Value t84612[] = {Value(less(lengthOf(f5596(s2_45900), SITE(53256)), Value(2.0), 0)), TX(3188)}; call(need3_45610, undefined, t84612, uint32_t(2)); });
Value e_45909 = made(SHAPE(866), {Value(({ const Value t84613 = s2_45900; const double t84615 = num(get(t84613, NM(80), SITE(53257))); const double t84616 = (t84615 + 1.0); set(t84613, NM(80), Value(t84616), SITE(53258)); t84615; })), k_45902, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45906, TX(195))) {
{
Value d_45910 = ({ const Value t84617[] = {s2_45900, donor_45907}; call(own9_45614->v, undefined, t84617, uint32_t(2)); });
(void)({ const Value t84618[] = {({ const Value t84629 = ({ const Value t84624 = ({ const Value t84623 = ({ const Value t84621 = ({ const Value t84619 = f5600(s2_45900, d_45910, stamp3_45613); !truthy(t84619) ? t84619 : Value(!equal(d_45910, c2_45904)); }); !truthy(t84621) ? t84621 : Value(({ Value t84620 = get(d_45910, NM(495), SITE(53259)); equal(t84620, get(q2_45905, NM(2001), SITE(53260))); })); }); !truthy(t84623) ? t84623 : ({ const Value t84622[] = {s2_45900, d_45910}; call(ready7_45615->v, undefined, t84622, uint32_t(2)); }); }); !truthy(t84624) ? t84624 : Value(!truthy(get(d_45910, NM(2188), SITE(53261)))); }); !truthy(t84629) ? t84629 : Value(({ Value t84628 = ({ Value t84626; t84626 = ({ const Value t84627 = get(s2_45900, NM(2189), SITE(53262)); if (t84627.none()) goto L84625; get(t84627, NM(220), SITE(53263)); }); L84625: t84626; }); !equal(t84628, get(d_45910, NM(80), SITE(53264))); })); }), TX(3189)}; call(need3_45610, undefined, t84618, uint32_t(2)); });
(void)({ const Value t84630[] = {s2_45900}; call(evening3_45609, undefined, t84630, uint32_t(1)); });
Value mine7_45911 = Value(function(w5626, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2));
(void)({ const Value t84631 = global(NM(50), SITE(53265)); ({ const Value t84632[] = {e_45909, made(SHAPE(867), {Value(Jround(num(get(d_45910, NM(2001), SITE(53266))))), Value(Jround(num(get(d_45910, NM(2153), SITE(53267))))), get(d_45910, NM(1625), SITE(53268)), get(d_45910, NM(2152), SITE(53269)), ({ const Value t84633 = get(d_45910, NM(2146), SITE(53270)); ({ const Value t84634[] = {mine7_45911}; invoke(t84633, NM(70), SITE(53271), t84634, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84631, NM(55), SITE(53272), t84632, uint32_t(2)); }); });
(void)({ const Value t84637 = ({ const Value t84635 = get(d_45910, NM(2146), SITE(53273)); ({ const Value t84636[] = {Value(function(w5627, "", 1, {mine7_45911, Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84635, NM(70), SITE(53274), t84636, uint32_t(1)); }); }); set(d_45910, NM(2146), t84637, SITE(53275)); t84637; });
(void)({ const Value t84638 = global(NM(50), SITE(53276)); ({ const Value t84639[] = {d_45910, made(SHAPE(868), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84638, NM(55), SITE(53277), t84639, uint32_t(2)); }); });
(void)({ const Value t84642 = ({ const Value t84640 = get(s2_45900, NM(2165), SITE(53278)); ({ const Value t84641[] = {Value(function(w5628, "", 1, {d_45910}, 2))}; invoke(t84640, NM(70), SITE(53279), t84641, uint32_t(1)); }); }); set(s2_45900, NM(2165), t84642, SITE(53280)); t84642; });
(void)({ const Value t84643[] = {s2_45900, TX(3154), get(d_45910, NM(495), SITE(53281)), TX(3190), listed({TX(1563)}), Value(3.0)}; call(show4_45642->v, undefined, t84643, uint32_t(6)); });
(void)({ const Value t84644[] = {s2_45900, glue({TX(3191), ({ const Value t84645[] = {get(d_45910, NM(495), SITE(53282))}; call(the2_45625->v, undefined, t84645, uint32_t(1)); }), TX(3192)})}; call(note2_45606->v, undefined, t84644, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84646[] = {s2_45900, get(f3_45908, NM(743), SITE(53283))}; call(cash3_45608->v, undefined, t84646, uint32_t(2)); });
(void)({ const Value t84647[] = {s2_45900, Value((-num(get(f3_45908, NM(743), SITE(53284))))), TX(3193)}; call(pay3_45607->v, undefined, t84647, uint32_t(3)); });
const Value t84648 = listOf(get(f3_45908, NM(2149), SITE(53285))); Value l_45915 = element(t84648, 0.0); Value h4_45916 = element(t84648, 1.0);
(void)({ const double t84650 = Jround(num(({ const Value t84649[] = {s2_45900, l_45915, h4_45916}; call(between6_45617->v, undefined, t84649, uint32_t(3)); }))); set(e_45909, NM(2149), Value(t84650), SITE(53286)); t84650; });
if (truthy(get(f3_45908, NM(2203), SITE(53287)))) {
(void)({ const double t84651 = 0.0; set(e_45909, NM(1625), Value(t84651), SITE(53288)); t84651; });
} else {
{
(void)({ const double t84652 = 1.0; set(e_45909, NM(687), Value(t84652), SITE(53289)); t84652; });
(void)({ const double t84654 = Jround(num(({ const Value t84653[] = {s2_45900, Value(35.0), Value(90.0)}; call(between6_45617->v, undefined, t84653, uint32_t(3)); }))); set(e_45909, NM(2150), Value(t84654), SITE(53290)); t84654; });
Value can5_45917 = ({ const Value t84656 = ({ const Value t84655[] = {get(q2_45905, NM(1140), SITE(53291))}; call(canHave2_45641->v, undefined, t84655, uint32_t(1)); }); ({ const Value t84657[] = {Value(function(w5629, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84656, NM(70), SITE(53292), t84657, uint32_t(1)); }); });
if (truthy(({ const Value t84658[] = {s2_45900, Value(0.4)}; call(hit3_45616, undefined, t84658, uint32_t(2)); }))) {
(void)({ const Value t84659 = get(e_45909, NM(2146), SITE(53293)); ({ const Value t84660[] = {made(SHAPE(838), {({ const Value t84661[] = {s2_45900, can5_45917}; call(pick7_45618->v, undefined, t84661, uint32_t(2)); }), Value(false)})}; invoke(t84659, NM(2), SITE(53294), t84660, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84662[] = {s2_45900, (truthy(get(f3_45908, NM(2203), SITE(53299))) ? glue({({ const Value t84663[] = {get(q2_45905, NM(466), SITE(53295))}; call(cap5_45631->v, undefined, t84663, uint32_t(1)); }), TX(3194), ({ const Value t84664[] = {get(f3_45908, NM(743), SITE(53296))}; call(money2_45633->v, undefined, t84664, uint32_t(1)); }), TX(3195)}) : glue({({ const Value t84665[] = {get(q2_45905, NM(466), SITE(53297))}; call(cap5_45631->v, undefined, t84665, uint32_t(1)); }), TX(3196), ({ const Value t84666[] = {get(f3_45908, NM(743), SITE(53298))}; call(money2_45633->v, undefined, t84666, uint32_t(1)); }), TX(3197)}))}; call(note2_45606->v, undefined, t84662, uint32_t(2)); });
}
}
(void)f5598(s2_45900, TX(3016), e_45909);
return undefined;
}
// function 171370
Value w5629(const Call& c) { (void)c;   Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45918 = c[0]; 
return ({ const Value t84670 = listed({TX(3027), TX(3028)}); ({ const Value t84671[] = {get(element(FAULTS2_45603->v, f4_45918), NM(1946), SITE(53305))}; invoke(t84670, NM(443), SITE(53306), t84671, uint32_t(1)); }); });
}
// shelfGroup 171694
Value f5663(Value s2_45999, Box* cap5_45631, Box* ch2_45620, Box* cond2_45622, Box* round53_45634) { 
Value e_46000 = f5596(s2_45999); Value t_46001 = f5597(s2_45999);
return (truthy(({ const Value t84946 = lengthOf(e_46000, SITE(53540)); truthy(t84946) ? t84946 : lengthOf(t_46001, SITE(53541)); })) ? ({ Arr* t84934 = array(2); t84934->push(made(SHAPE(875), {Value(1.0), TX(3226), TX(2), add(({ const Value t84940 = ({ Arr* t84935 = array(2); spread(t84935, ({ const Value t84936 = e_46000; ({ const Value t84937[] = {Value(function(w5664, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45631), 0)}, 2))}; invoke(t84936, NM(16), SITE(53535), t84937, uint32_t(1)); }); })); spread(t84935, ({ const Value t84938 = t_46001; ({ const Value t84939[] = {Value(function(w5665, "", 1, {}, 2))}; invoke(t84938, NM(16), SITE(53536), t84939, uint32_t(1)); }); })); Value{t84935}; }); ({ const Value t84941[] = {TX(3038)}; invoke(t84940, NM(17), SITE(53537), t84941, uint32_t(1)); }); }), TX(2883)), ({ const Value t84942 = e_46000; ({ const Value t84943[] = {Value(function(w5666, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45620), 0), Value(reinterpret_cast<uint64_t>(cap5_45631), 0), Value(reinterpret_cast<uint64_t>(cond2_45622), 0), Value(reinterpret_cast<uint64_t>(round53_45634), 0)}, 2))}; invoke(t84942, NM(16), SITE(53538), t84943, uint32_t(1)); }); })})); spread(t84934, ({ const Value t84944 = t_46001; ({ const Value t84945[] = {Value(function(w5667, "", 1, {}, 2))}; invoke(t84944, NM(16), SITE(53539), t84945, uint32_t(1)); }); })); Value{t84934}; }) : Value(array()));
}
Value w5663(const Call& c) { (void)c; Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45622 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5663(c[0], cap5_45631, ch2_45620, cond2_45622, round53_45634)); }
// begin4 172697
Value f5676(Value s2_46054, Box* CATCH_46024, Value D11_46019, Box* SPARE2_46026, Box* TELL_46025, Box* FIXED_46027) { 
if (truthy(get(s2_46054, NM(2211), SITE(53608)))) {
return undefined;
}
bool early3_46055 = less(get(s2_46054, NM(2135), SITE(53609)), CATCH_46024->v, 2);
(void)({ const Value t85011 = made(SHAPE(880), {Value((({ Value t85010 = (early3_46055 ? Value((num(get(s2_46054, NM(678), SITE(53610))) - 1.0)) : get(s2_46054, NM(678), SITE(53611))); (num(t85010) * num(get(D11_46019, NM(2223), SITE(53612)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_46054, NM(2211), t85011, SITE(53613)); t85011; });
if ((early3_46055 && less(get(s2_46054, NM(2135), SITE(53614)), Value(1.0), 1))) {
{
const Value t85012 = f5674(get(s2_46054, NM(2135), SITE(53615)), SPARE2_46026, TELL_46025, FIXED_46027); needObject(t85012); Value plan9_46056 = get(t85012, NM(142), SITE(53616)); Value gone2_46057 = get(t85012, NM(1139), SITE(53617));
(void)({ const Value t85013 = plan9_46056; set(get(s2_46054, NM(2211), SITE(53618)), NM(142), t85013, SITE(53619)); t85013; });
for (Walk t85014(gone2_46057); t85014.next();) { Value id_46058 = t85014.now();
(void)({ const Value t85015 = TX(2); put(get(get(s2_46054, NM(2211), SITE(53620)), NM(2137), SITE(53621)), id_46058, t85015); t85015; });
}
if (truthy(({ const Value t85016 = gone2_46057; ({ const Value t85017[] = {TX(3246)}; invoke(t85016, NM(443), SITE(53622), t85017, uint32_t(1)); }); }))) {
(void)({ const double t85018 = 0.0; set(get(get(s2_46054, NM(2211), SITE(53623)), NM(116), SITE(53624)), NM(154), Value(t85018), SITE(53625)); t85018; });
}
}
}
if (!early3_46055) {
{
(void)({ const Value t85019 = D11_46019; ({ const Value t85020[] = {s2_46054, TX(3251)}; invoke(t85019, NM(742), SITE(53626), t85020, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5676(const Call& c) { (void)c; Box* CATCH_46024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46019 = c.fn->held_()[1]; Box* SPARE2_46026 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_46025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_46027 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5676(c[0], CATCH_46024, D11_46019, SPARE2_46026, TELL_46025, FIXED_46027)); }
// function 176079
Value w5971(const Call& c) { (void)c;   const Value s2_47103 = c.fn->held_()[0];  Value k_47124 = c[0]; 
return f5869(s2_47103, k_47124);
}
// lying3 178088
Value f6115(Value id_47616, Value c2_47617, Value ACTS3_47618) { 
const Value t89948 = c2_47617; needObject(t89948); Value G23_47619 = get(t89948, NM(703), SITE(58094));
if (truthy(get(G23_47619, NM(461), SITE(58095)))) {
return null;
}
Value who3_47620 = get(c2_47617, NM(425), SITE(58096));
if ((equal(id_47616, TX(3005)) || equal(id_47616, TX(3006)))) {
return (equal(get(G23_47619, NM(83), SITE(58097)), TX(766)) ? f6122(c2_47617, id_47616) : f6116(c2_47617, id_47616));
}
if (truthy(({ const bool t89949 = equal(id_47616, TX(4239)); !t89949 ? Value(t89949) : ACTS3_47618; }))) {
return f6128(c2_47617, ACTS3_47618);
}
if (equal(id_47616, TX(4240))) {
return f6134(c2_47617);
}
if (truthy(({ const Value t89952 = ({ const Value t89951 = ({ const bool t89950 = !equal(get(G23_47619, NM(83), SITE(58098)), TX(766)); !t89950 ? Value(t89950) : get(G23_47619, NM(1934), SITE(58099)); }); !truthy(t89951) ? t89951 : Value((equal(id_47616, TX(1563)) || equal(id_47616, TX(3019)))); }); !truthy(t89952) ? t89952 : ACTS3_47618; }))) {
return f6141(c2_47617, id_47616, ACTS3_47618);
}
return null;
}
// at 178195
Value w6149(const Call& c) { (void)c;   const Value at19_47712 = c.fn->held_()[0]; const Value a2_47710 = c.fn->held_()[1]; const Value c2_47696 = c.fn->held_()[2]; const double T1_47711 = num(c.fn->held_()[3]); const Value y02_47706 = c.fn->held_()[4]; const double y12_47707 = num(c.fn->held_()[5]); const bool swap4_47702 = truthy(c.fn->held_()[6]); const Value X_47705 = c.fn->held_()[7]; const double end2_47708 = num(c.fn->held_()[8]); const double mx_47709 = num(c.fn->held_()[9]); const Value up6_47704 = c.fn->held_()[10]; const Value i1_47700 = c.fn->held_()[11]; const Value i2_47701 = c.fn->held_()[12];  Value t_47728 = c[0]; 
if (less(t_47728, Value(8.7), 0)) {
return f6142(t_47728, T1_47711, y02_47706, y12_47707, swap4_47702, X_47705, end2_47708, c2_47696, mx_47709, up6_47704, i1_47700, i2_47701);
}
Value q2_47729 = ({ const Value t90125 = a2_47710; ({ const Value t90126[] = {t_47728}; invoke(t90125, NM(81), SITE(58189), t90126, uint32_t(1)); }); });
for (Walk t90127(get(q2_47729, NM(2425), SITE(58190))); t90127.next();) { Value m3_47730 = t90127.now();
if (equal(get(m3_47730, NM(425), SITE(58191)), TX(3154))) {
(void)({ const Value t90128 = get(c2_47696, NM(425), SITE(58192)); set(m3_47730, NM(425), t90128, SITE(58193)); t90128; });
}
}
return q2_47729;
}
// function 178509
Value w6160(const Call& c) { (void)c;   const Value f3_47796 = c.fn->held_()[0]; const double rot_47797 = num(c.fn->held_()[1]); const double sc_47798 = num(c.fn->held_()[2]);  Value p2_47799 = c[0]; 
return ({ const Value t90302 = p2_47799; ({ const Value t90303[] = {Value(0.0), Value(0.0), f3_47796, Value(rot_47797), Value(sc_47798)}; invoke(t90302, NM(664), SITE(58285), t90303, uint32_t(5)); }); });
}
// function 178550
Value w6170(const Call& c) { (void)c;     Value p2_47823 = c[0]; 
(void)({ const Value t90359 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4312)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4150)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4313)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4314)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4315)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4316)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4317)})}); ({ const Value t90360[] = {Value(function(w6171, "", 2, {p2_47823}, 2))}; invoke(t90359, NM(21), SITE(58314), t90360, uint32_t(1)); }); });
return undefined;
}
// function 178753
Value w6195(const Call& c) { (void)c;   const Value n3_47883 = c.fn->held_()[0]; const Value c2_47882 = c.fn->held_()[1]; const Value d_47865 = c.fn->held_()[2];  Value p3_47884 = c[0]; 
return ({ const Value t90587 = p3_47884; ({ const Value t90588[] = {(equal(n3_47883, Value(0.0)) ? TX(4374) : TX(4375)), f6188(c2_47882, d_47865), Value(0.0)}; invoke(t90587, NM(550), SITE(58409), t90588, uint32_t(3)); }); });
}
// extras 178985
Value f6201(Value c2_47908, Value where_47909, Value at19_47910) { 
const Value t90621 = c2_47908; needObject(t90621); Value p_47911 = get(t90621, NM(124), SITE(58426)); Value P15_47912 = get(t90621, NM(876), SITE(58427)); Value V5_47913 = get(t90621, NM(789), SITE(58428)); Value X_47914 = get(t90621, NM(477), SITE(58429)); Value s2_47915 = get(t90621, NM(103), SITE(58430)); Value t_47916 = get(t90621, NM(174), SITE(58431)); Value k_47917 = get(V5_47913, NM(152), SITE(58432)); Value G23_47918 = get(c2_47908, NM(703), SITE(58433));
if (equal(where_47909, TX(1531))) {
{
if (truthy(get(s2_47915, NM(2271), SITE(58434)))) {
(void)({ const Value t90622[] = {add(get(get(get(P15_47912, NM(81), SITE(58435)), NM(2440), SITE(58436)), NM(7), SITE(58437)), Value(0.1)), Value((num(get(get(get(P15_47912, NM(81), SITE(58438)), NM(2440), SITE(58439)), NM(8), SITE(58440))) - 0.2)), Value(function(w6202, "", 1, {}, 2))}; call(at19_47910, undefined, t90622, uint32_t(3)); });
}
if (truthy(get(s2_47915, NM(2409), SITE(58441)))) {
(void)({ const Value t90623[] = {add(add(add(get(get(get(P15_47912, NM(81), SITE(58442)), NM(2441), SITE(58443)), NM(7), SITE(58444)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47912, NM(81), SITE(58445)), NM(2441), SITE(58446)), NM(8), SITE(58447)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6203, "", 1, {}, 2))}; call(at19_47910, undefined, t90623, uint32_t(3)); });
}
}
}
if (equal(where_47909, TX(132))) {
{
if (truthy(({ const bool t90624 = equal(get(s2_47915, NM(2442), SITE(58448)), TX(1562)); !t90624 ? Value(t90624) : get(s2_47915, NM(160), SITE(58449)); }))) {
{
const Value t90625 = listOf(get(s2_47915, NM(160), SITE(58450))); Value x_47922 = element(t90625, 0.0); Value y_47923 = element(t90625, 1.0); Value r4_47924 = element(t90625, 2.0);
(void)({ const Value t90626 = p_47911; ({ const Value t90627[] = {({ const Value t90628[] = {x_47922}; call(X_47914, undefined, t90628, uint32_t(1)); }), Value(({ Value t90630 = get(V5_47913, NM(8), SITE(58451)); (num(t90630) - (num(add(y_47923, ({ const Value t90629 = get(c2_47908, NM(145), SITE(58452)); truthy(t90629) ? t90629 : Value(0.0); }))) * num(k_47917))); })), Value(function(w6205, "", 1, {t_47916, s2_47915, r4_47924}, 2))}; invoke(t90626, NM(81), SITE(58453), t90627, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47915, NM(2443), SITE(58454)))) {
(void)({ const Value t90631 = c2_47908; ({ const Value t90632[] = {TX(4259), Value(function(w6207, "", 1, {}, 2))}; invoke(t90631, NM(2444), SITE(58455), t90632, uint32_t(2)); }); });
}
if (truthy(get(s2_47915, NM(2445), SITE(58456)))) {
(void)({ const Value t90633 = c2_47908; ({ const Value t90634[] = {TX(4249), Value(function(w6209, "", 1, {}, 2))}; invoke(t90633, NM(2444), SITE(58457), t90634, uint32_t(2)); }); });
}
if (truthy(({ const Value t90635 = get(s2_47915, NM(607), SITE(58458)); !truthy(t90635) ? t90635 : Value(!truthy(get(c2_47908, NM(617), SITE(58459)))); }))) {
(void)({ const Value t90636 = c2_47908; ({ const Value t90637[] = {TX(4249), Value(function(w6211, "", 1, {t_47916}, 2))}; invoke(t90636, NM(2444), SITE(58460), t90637, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6201(const Call& c) { (void)c;  return Value(f6201(c[0], c[1], c[2])); }
// function 180288
Value w6312(const Call& c) { (void)c;     Value p3_48279 = c[0]; 
(void)({ const Value t91846 = p3_48279; ({ const Value t91847[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4354), Value(1.0), Value(0.008)}; invoke(t91846, NM(61), SITE(59079), t91847, uint32_t(7)); }); });
(void)({ const Value t91848 = p3_48279; ({ const Value t91849[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91848, NM(61), SITE(59080), t91849, uint32_t(7)); }); });
return undefined;
}
// found 181475
Value f6398(Value c2_48501, Value d_48502) { Globals& G = *now_; 
const Value t92515 = c2_48501; needObject(t92515); Value P15_48503 = get(t92515, NM(876), SITE(59426)); Value G23_48504 = get(t92515, NM(703), SITE(59427)); Value w_48505 = ({ const Value t92516[] = {G23_48504}; call(G.screen4_6232, undefined, t92516, uint32_t(1)); }); Value y_48506 = ({ const Value t92517[] = {TX(3154), add(get(get(get(P15_48503, NM(81), SITE(59428)), NM(2468), SITE(59429)), NM(7), SITE(59430)), Value(0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t92517, uint32_t(3)); }); bool v_48507 = equal(get(d_48502, NM(152), SITE(59431)), TX(4685)); Value X_48508 = (equal(get(d_48502, NM(152), SITE(59435)), TX(2747)) ? add(get(G23_48504, NM(166), SITE(59432)), Value(0.75)) : Value(({ Value t92518 = add(element(w_48505, 0.0), Value(0.62)); Jmax(num(t92518), num(add(get(get(G23_48504, NM(149), SITE(59433)), NM(7), SITE(59434)), Value(0.1)))); })));
(void)({ const Value t92523 = ({ const Value t92521 = ({ const Value t92519 = y_48506; ({ const Value t92520[] = {TX(1121), Value(1.5), made(SHAPE(182), {TX(1074)})}; invoke(t92519, NM(1135), SITE(59436), t92520, uint32_t(3)); }); }); ({ const Value t92522[] = {X_48508, Value(1.0), made(SHAPE(182), {TX(1074)})}; invoke(t92521, NM(1131), SITE(59437), t92522, uint32_t(3)); }); }); ({ const Value t92524[] = {Value((-1.0))}; invoke(t92523, NM(169), SITE(59438), t92524, uint32_t(1)); }); });
Value t0_48509 = get(y_48506, NM(174), SITE(59439));
(void)({ const Value t92529 = ({ const Value t92527 = ({ const Value t92525 = y_48506; ({ const Value t92526[] = {TX(4391), Value(0.9)}; invoke(t92525, NM(1135), SITE(59440), t92526, uint32_t(2)); }); }); ({ const Value t92528[] = {TX(1381), Value(40.0)}; invoke(t92527, NM(1135), SITE(59441), t92528, uint32_t(2)); }); }); invoke(t92529, NM(101), SITE(59442), nullptr, uint32_t(0)); });
Value c1_48510 = add(t0_48509, Value(2.0)); Value c22_48511 = add(c1_48510, Value(3.4)); Value c3_48512 = add(c22_48511, Value(2.8)); Value len3_48513 = add(c3_48512, Value(3.0)); Value l_48514 = ({ Value t92530 = made(SHAPE(1050), {listed({TX(4686), TX(4687), TX(2), TX(4688)}), listed({TX(4689), TX(4690), TX(4691), TX(4692)}), listed({TX(4693), TX(4694), TX(4695), TX(4688)}), listed({TX(4696), TX(4697), TX(4698), TX(4688)})}); element(t92530, get(d_48502, NM(152), SITE(59443))); }); double hx7_48515 = (num(X_48508) - 0.39); double hy2_48516 = 1.24;
return made(SHAPE(1043), {len3_48513, listed({c1_48510, c22_48511, c3_48512}), Value(function(w6399, "view", 1, {c1_48510, c3_48512, P15_48503, c22_48511, Value(hx7_48515), Value(hy2_48516), d_48502, G23_48504}, 2)), Value(array()), ({ Arr* t92531 = array(2); t92531->push(listed({add(t0_48509, Value(0.8)), TX(1139)})); spread(t92531, (v_48507 ? Value(array()) : listed({listed({add(c3_48512, Value(0.04)), TX(1440)})}))); Value{t92531}; }), Value(function(w6400, "at", 1, {y_48506, t0_48509, w_48505, c3_48512, Value(v_48507), d_48502, G23_48504, Value(hx7_48515), Value(hy2_48516), l_48514, c22_48511}, 0))});
}
// fx 181551
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48534 = c.fn->held_()[0]; const double dead2_48529 = num(c.fn->held_()[1]); const Value G23_48527 = c.fn->held_()[2]; const Value d_48525 = c.fn->held_()[3]; const Value bad_48537 = c.fn->held_()[4];  Value x_48541 = c[0]; Value V5_48542 = c[1]; 
if ((less(t_48534, Value(0.7), 1) && less(t_48534, Value((dead2_48529 + 2.0)), 0))) {
(void)({ const Value t92572[] = {x_48541, V5_48542, G23_48527, get(d_48525, NM(495), SITE(59468)), t_48534, Value(6.0), (truthy(bad_48537) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92574 = (truthy(bad_48537) ? 0.7 : 0.34); (t92574 * (1.0 - num(({ const Value t92573[] = {t_48534, Value(dead2_48529), Value((dead2_48529 + 2.0))}; call(G.S37_6214, undefined, t92573, uint32_t(3)); })))); }))}; call(G.hazy_6230, undefined, t92572, uint32_t(8)); });
}
return undefined;
}
// function 181895
Value w6524(const Call& c) { (void)c;   const Value d1_48889 = c.fn->held_()[0]; const Value d0_48888 = c.fn->held_()[1];  Value q2_48894 = c[0]; 
return Value(({ Value t93205 = get(q2_48894, NM(80), SITE(59916)); equal(t93205, ({ Value t93202; t93202 = ({ const Value t93204 = ({ const Value t93203 = d1_48889; truthy(t93203) ? t93203 : d0_48888; }); if (t93204.none()) goto L93201; get(t93204, NM(80), SITE(59917)); }); L93201: t93202; })); }));
}
// view 181975
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48934 = num(c.fn->held_()[0]); const Value px3_48940 = c.fn->held_()[1]; const Value G23_48932 = c.fn->held_()[2]; const double D11_48937 = num(c.fn->held_()[3]); const Value drip2_48941 = c.fn->held_()[4]; const double dy_48942 = num(c.fn->held_()[5]);  Value t_48943 = c[0]; 
return (less(t_48943, Value(A3_48934), 0) ? listed({Value((num(px3_48940) - 0.62)), Value(Jmin(1.15, (num(get(G23_48932, NM(227), SITE(59973))) * 0.8))), Value(1.7)}) : (less(t_48943, Value(D11_48937), 0) ? listed({get(G23_48932, NM(186), SITE(59974)), Value(1.15), ({ const Value t93236[] = {G23_48932}; call(G.close2_6261, undefined, t93236, uint32_t(1)); })}) : listed({add(drip2_48941, Value(0.35)), Value((dy_48942 + (truthy(get(G23_48932, NM(461), SITE(59975))) ? 0.3 : 0.05))), Value((truthy(get(G23_48932, NM(461), SITE(59976))) ? 1.75 : 2.1))})));
}
// function 182301
Value w6599(const Call& c) { (void)c;   const bool engine3_49218 = truthy(c.fn->held_()[0]); const Value G23_49214 = c.fn->held_()[1]; const double down5_49226 = num(c.fn->held_()[2]);  Value p2_49234 = c[0]; 
return (engine3_49218 ? ({ Value t93764 = get(G23_49214, NM(495), SITE(60260)); f2051(p2_49234, t93764, made(SHAPE(992), {Value(0.0)})); }) : ({ const Value t93765 = p2_49234; ({ const Value t93766[] = {Value(0.0), Value(0.0), Value(function(w6600, "", 1, {G23_49214, Value(down5_49226)}, 2)), Value(0.0), get(G23_49214, NM(2417), SITE(60261)), Value(1.0)}; invoke(t93765, NM(664), SITE(60262), t93766, uint32_t(6)); }); }));
}
// at 182339
Value w6614(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49273 = c.fn->held_()[0]; const double sx_49274 = num(c.fn->held_()[1]); const Value y_49275 = c.fn->held_()[2]; const Value c2_49271 = c.fn->held_()[3];  Value t_49276 = c[0]; 
Value u_49277 = ({ const Value t93835[] = {t_49276, Value(0.7), Value(1.4)}; call(G.S39_6272, undefined, t93835, uint32_t(3)); }); Value hx7_49278 = ({ const Value t93836[] = {add(x02_49273, Value(0.42)), Value((sx_49274 + 0.04)), u_49277}; call(G.mix26_6268, undefined, t93836, uint32_t(3)); }); Value hy2_49279 = ({ const Value t93837[] = {Value(1.12), add(y_49275, Value(0.09)), u_49277}; call(G.mix26_6268, undefined, t93837, uint32_t(3)); }); Value m3_49280 = ({ Value t93838 = get(c2_49271, NM(425), SITE(60293)); Value t93839 = listed({listed({Value(0.0), x02_49273, TX(4391)}), listed({Value(1.55), x02_49273, TX(117), made(SHAPE(182), {TX(4241)})}), listed({Value(3.2), x02_49273, TX(4391)})}); f6113(t_49276, t93838, t93839, made(SHAPE(273), {Value(1.0)})); });
(void)({ const Value t93840 = made(SHAPE(1137), {Value((less(t_49276, Value(1.55), 0) ? (0.5 * num(u_49277)) : (less(t_49276, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49280, NM(876), t93840, SITE(60294)); t93840; });
if (less(t_49276, Value(1.55), 0)) {
(void)f6114(m3_49280, hx7_49278, hy2_49279, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49276, Value(3.2), 0)) {
(void)f6114(m3_49280, Value(sx_49274), ({ Value t93842 = add(y_49275, Value(0.14)); add(t93842, Value((0.03 * num(({ const Value t93841[] = {t_49276, Value(1.62)}; call(G.swing2_6049, undefined, t93841, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6114(m3_49280, add(x02_49273, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1127), {made(SHAPE(1138), {Value(({ Value t93845 = ({ const Value t93843[] = {t_49276, Value(0.06), Value(0.42)}; call(G.S39_6272, undefined, t93843, uint32_t(3)); }); (num(t93845) * (1.0 - num(({ const Value t93844[] = {t_49276, Value(3.45), Value(3.85)}; call(G.S39_6272, undefined, t93844, uint32_t(3)); })))); }))}), listed({m3_49280}), (less(t_49276, Value(3.6), 0) ? listed({Value(function(w6615, "", 1, {hx7_49278, hy2_49279, t_49276}, 2))}) : Value(array()))});
}
// view 182469
Value w6640(const Call& c) { (void)c;   const Value X_49383 = c.fn->held_()[0]; const double s2_49386 = num(c.fn->held_()[1]); const double up6_49381 = num(c.fn->held_()[2]); const Value G23_49379 = c.fn->held_()[3];  Value t_49390 = c[0]; 
return (less(t_49390, Value(8.7), 0) ? listed({add(X_49383, Value((s2_49386 * 0.35))), Value((truthy(up6_49381) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G23_49379, NM(186), SITE(60406)), Value(1.2), Value(1.08)}));
}
// at19 184788
Value f6679(Value l_49575, Value y_49576) { Globals& G = *now_; 
Value s2_49577 = ({ const Value t94366 = ({ Arr* t94365 = array(1); spread(t94365, l_49575); Value{t94365}; }); ({ const Value t94367[] = {Value(function(w6680, "", 2, {}, 2))}; invoke(t94366, NM(78), SITE(60652), t94367, uint32_t(1)); }); });
{ double n3_49580 = 1.0;
for (; ({ double t94369 = n3_49580; less(Value(t94369), lengthOf(s2_49577, SITE(60653)), 0); }); (n3_49580 = (n3_49580 + 1.0))) {
if (less(element(element(s2_49577, n3_49580), 1.0), y_49576, 3)) {
return ({ const Value t94370[] = {element(element(s2_49577, (n3_49580 - 1.0)), 0.0), element(element(s2_49577, n3_49580), 0.0), Value(({ double t94373 = (num(y_49576) - num(element(element(s2_49577, (n3_49580 - 1.0)), 1.0))); (t94373 / ({ const double t94372 = ({ Value t94371 = element(element(s2_49577, n3_49580), 1.0); (num(t94371) - num(element(element(s2_49577, (n3_49580 - 1.0)), 1.0))); }); truthy(t94372) ? t94372 : 1.0; })); }))}; call(G.mix29_6355, undefined, t94370, uint32_t(3)); });
}
} }
return element(({ const Value t94374 = s2_49577; ({ const Value t94375[] = {Value((-1.0))}; invoke(t94374, NM(81), SITE(60654), t94375, uint32_t(1)); }); }), 0.0);
}
// function 185034
Value w6705(const Call& c) { (void)c;   const Value G23_49681 = c.fn->held_()[0]; const Value d_49679 = c.fn->held_()[1]; const Value t_49698 = c.fn->held_()[2];  Value p2_49708 = c[0]; 
return f6674(p2_49708, G23_49681, get(d_49679, NM(302), SITE(60856)), t_49698);
}
// function 196909
Value w6887(const Call& c) { (void)c;     Value q2_50347 = c[0]; 
return get(q2_50347, NM(495), SITE(62733));
}
// constructor 337
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50603 = c[0]; Value onSize_50604 = c[1]; Value t98181 = c[2]; if (t98181.undef()) t98181 = G.LIVE_52; Value live3_50605 = t98181; 
(void)({ const Value t98182 = el2_50603; set(self, NM(605), t98182, SITE(64474)); t98182; });
(void)({ const Value t98183 = live3_50605; set(self, NM(1015), t98183, SITE(64475)); t98183; });
(void)({ const Value t98186 = ({ const Value t98184 = el2_50603; ({ const Value t98185[] = {TX(20), live3_50605}; invoke(t98184, NM(43), SITE(64476), t98185, uint32_t(2)); }); }); set(self, NM(7), t98186, SITE(64477)); t98186; });
(void)({ const double t98189 = ({ const double t98188 = ({ const double t98187 = 0.0; set(self, NM(394), Value(t98187), SITE(64478)); t98187; }); set(self, NM(140), Value(t98188), SITE(64479)); t98188; }); set(self, NM(4), Value(t98189), SITE(64480)); t98189; });
(void)({ const Value t98190 = onSize_50604; set(self, NM(2698), t98190, SITE(64481)); t98190; });
(void)({ const Value t98192 = ({ const Value t98191[] = {Value(function(w6980, "", 0, {self}, 2))}; construct(global(NM(2699), SITE(64482)), t98191, uint32_t(1)); }); set(self, NM(287), t98192, SITE(64483)); t98192; });
(void)({ const Value t98193 = get(self, NM(287), SITE(64484)); ({ const Value t98194[] = {el2_50603}; invoke(t98193, NM(2700), SITE(64485), t98194, uint32_t(1)); }); });
(void)({ const Value t98195 = self; invoke(t98195, NM(1961), SITE(64486), nullptr, uint32_t(0)); });
return self;
}
// ink 429
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value x_50627 = c[0]; Value s2_50628 = c[1]; Value X_50629 = c[2]; Value y_50630 = c[3]; Value t98301 = c[4]; if (t98301.undef()) t98301 = Value(1.0); Value n3_50631 = t98301; 
(void)({ const Value t98302 = x_50627; ({ const Value t98303[] = {s2_50628, X_50629, y_50630}; invoke(t98302, NM(33), SITE(64634), t98303, uint32_t(3)); }); });
Value more8_50632 = ({ const Value t98304[] = {x_50627}; call(G.firm_54, undefined, t98304, uint32_t(1)); });
if (less(more8_50632, Value(0.0), 1)) {
{
Value a2_50633 = get(x_50627, NM(30), SITE(64635));
(void)({ const double t98305 = (num(a2_50633) * num(more8_50632)); set(x_50627, NM(30), Value(t98305), SITE(64636)); t98305; });
{ double i_50634 = 0.0;
for (; less(Value(i_50634), n3_50631, 0); (i_50634 = (i_50634 + 1.0))) {
(void)({ const Value t98307 = x_50627; ({ const Value t98308[] = {s2_50628, X_50629, y_50630}; invoke(t98307, NM(33), SITE(64637), t98308, uint32_t(3)); }); });
} }
(void)({ const Value t98309 = a2_50633; set(x_50627, NM(30), t98309, SITE(64638)); t98309; });
}
}
return undefined;
}
// function 1071
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50998 = c.fn->held_()[0]; const Value G23_50978 = c.fn->held_()[1]; const double cw_51024 = num(c.fn->held_()[2]); const double y2_51023 = num(c.fn->held_()[3]); const Value h4_50976 = c.fn->held_()[4]; const double fz_51025 = num(c.fn->held_()[5]); const Value grey2_50982 = c.fn->held_()[6];  Value q2_51045 = c[0]; Value i_51046 = c[1]; 
return ({ const Value t99167[] = {x_50998, q2_51045, ({ Value t99168 = get(G23_50978, NM(7), SITE(65431)); add(t99168, Value((less(i_51046, Value(1.0), 1) ? cw_51024 : 0.0))); }), Value((truthy(double(i32(num(i_51046)) & i32(1.0))) ? y2_51023 : (num(h4_50976) - 70.0))), Value(fz_51025), grey2_50982}; call(G.figure_105, undefined, t99167, uint32_t(6)); });
}
// max 3202
Value w7300(const Call& c) { (void)c;     Value r4_52368 = c[0]; 
return Value((std::ceil(((num(r4_52368) * 1.1) / 1000.0)) * 1000.0));
}
// cap 4439
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52780 = c[0]; Value px3_52781 = c[1]; Value py2_52782 = c[2]; Value size2_52783 = c[3]; Value color_52784 = c[4]; Value t103274 = c[5]; if (t103274.undef()) t103274 = Value(object()); Value o_52785 = t103274; 
if (({ double t103276 = (num(size2_52783) * num(get(self, NM(152), SITE(68016)))); less(Value(t103276), ({ const Value t103275 = get(o_52785, NM(123), SITE(68017)); truthy(t103275) ? t103275 : Value(7.4); }), 1); })) {
(void)({ const Value t103277 = self; ({ const Value t103278[] = {s2_52780, px3_52781, py2_52782, size2_52783, color_52784, ({ Obj* t103279 = object(2); t103279->put(NM(4), Value(500.0)); copyInto(t103279, o_52785); Value{t103279}; })}; invoke(t103277, NM(39), SITE(68018), t103278, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103280 = element(G.SIGN_146, s2_52780); !truthy(t103280) ? t103280 : Value(!equal(get(o_52785, NM(653), SITE(68019)), Value(0.0))); }))) {
{
double h4_52786 = ({ double t103281 = (num(size2_52783) * 1.35); Jmax(t103281, (8.6 / num(get(self, NM(152), SITE(68020))))); });
(void)({ const Value t103282 = self; ({ const Value t103283[] = {element(G.SIGN_146, s2_52780), add(px3_52781, Value((equal(get(o_52785, NM(265), SITE(68021)), TX(13)) ? (h4_52786 / 2.0) : 0.0))), py2_52782, Value(h4_52786), color_52784}; invoke(t103282, NM(653), SITE(68022), t103283, uint32_t(5)); }); });
}
}
}
return undefined;
}
// W9 4463
double f7372(Value c2_52820, Value t_52803, Value r4_52804, Value w_52802, Box* h4_52797) { 
return ({ Value t103361 = (equal(c2_52820, TX(2883)) ? t_52803 : ((equal(c2_52820, TX(4904)) && less(r4_52804, Value(0.5), 1)) ? Value((num(w_52802) * 0.62)) : w_52802)); (num(t103361) * num(h4_52797->v)); });
}
// chrome 4695
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52976 = c[0]; Value py2_52977 = c[1]; Value r4_52978 = c[2]; 
if (truthy(get(self, NM(607), SITE(68222)))) {
return TX(5797);
}
Value g_52979 = ({ const Value t103584 = get(self, NM(7), SITE(68223)); ({ const Value t103585[] = {Value((num(px3_52976) - (num(r4_52978) * 0.6))), Value((num(py2_52977) - num(r4_52978))), add(px3_52976, Value((num(r4_52978) * 0.6))), add(py2_52977, r4_52978)}; invoke(t103584, NM(301), SITE(68224), t103585, uint32_t(4)); }); });
(void)({ const Value t103586 = listed({listed({Value(0.0), TX(2892)}), listed({Value(0.2), TX(6148)}), listed({Value(0.42), TX(6149)}), listed({Value(0.55), TX(6007)}), listed({Value(0.74), TX(6150)}), listed({Value(1.0), TX(5998)})}); ({ const Value t103587[] = {Value(function(w7394, "", 1, {g_52979}, 2))}; invoke(t103586, NM(21), SITE(68225), t103587, uint32_t(1)); }); });
return g_52979;
}
// block 5177
Value w7463(const Call& c) { (void)c;     Value p_53298 = c[0]; Value S44_53299 = c[1]; Value col_53300 = c[2]; 
{ double i_53301 = 0.0;
for (; (i_53301 < 22.0); (i_53301 = (i_53301 + 1.0))) {
{
Value a2_53302 = add(({ const Value t104301 = p_53298; ({ const Value t104302[] = {S44_53299, Value((({ Value t104303 = get(S44_53299, NM(130), SITE(68693)); (num(t104303) * i_53301); }) / 22.0))}; invoke(t104301, NM(1506), SITE(68694), t104302, uint32_t(2)); }); }), Value(0.012)); double b_53303 = (num(({ const Value t104304 = p_53298; ({ const Value t104305[] = {S44_53299, Value((({ Value t104306 = get(S44_53299, NM(130), SITE(68695)); (num(t104306) * (i_53301 + 1.0)); }) / 22.0))}; invoke(t104304, NM(1506), SITE(68696), t104305, uint32_t(2)); }); })) - 0.012); Value c2_53304 = ({ const Value t104307[] = {Value(i_53301), Value((({ Value t104308 = get(S44_53299, NM(130), SITE(68697)); (num(t104308) * (i_53301 + 0.5)); }) / 22.0))}; call(col_53300, undefined, t104307, uint32_t(2)); });
if (!truthy(c2_53304)) {
continue;
}
Value q2_53305 = listed({Value(std::cos(num(a2_53302))), Value(std::sin(num(a2_53302))), Value(std::cos(b_53303)), Value(std::sin(b_53303))});
(void)({ const Value t104309 = p_53298; ({ const Value t104310[] = {listed({Value((num(element(q2_53305, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53305, 1.0)) * 104.0))), Value((num(element(q2_53305, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53305, 1.0)) * 128.0))), Value((num(element(q2_53305, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53305, 3.0)) * 128.0))), Value((num(element(q2_53305, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53305, 3.0)) * 104.0)))})}; invoke(t104309, NM(314), SITE(68698), t104310, uint32_t(1)); }); });
(void)({ const Value t104311 = c2_53304; set(get(p_53298, NM(7), SITE(68699)), NM(27), t104311, SITE(68700)); t104311; });
(void)({ const Value t104312 = get(p_53298, NM(7), SITE(68701)); invoke(t104312, NM(204), SITE(68702), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// front 5831
Value w7508(const Call& c) { (void)c;     Value p_53558 = c[0]; Value S44_53559 = c[1]; 
Value a2_53560 = ({ const Value t105323 = p_53558; ({ const Value t105324[] = {S44_53559, get(S44_53559, NM(24), SITE(69337))}; invoke(t105323, NM(1506), SITE(69338), t105324, uint32_t(2)); }); }); double c2_53561 = std::cos(num(a2_53560)); double s2_53562 = std::sin(num(a2_53560));
(void)({ const Value t105325 = p_53558; ({ const Value t105326[] = {TX(6409), Value(3.4), Value((c2_53561 * 75.0)), Value(((-11.0) + (s2_53562 * 75.0))), Value((c2_53561 * 86.0)), Value(((-11.0) + (s2_53562 * 86.0)))}; invoke(t105325, NM(49), SITE(69339), t105326, uint32_t(6)); }); });
return undefined;
}
// v 7504
Value w7680(const Call& c) { (void)c;     Value t_54414 = c[0]; 
return Value((truthy(get(t_54414, NM(2542), SITE(71256))) ? 0.55 : 0.0));
}
// S2 9029
Value w7874(const Call& c) { (void)c;     Value t_55207 = c[0]; 
return Value(({ double t109620 = (num(t_55207) * num(t_55207)); (t109620 * (3.0 - (2.0 * num(t_55207)))); }));
}
// draw 10516
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value x_55853 = c[0]; Value w_55854 = c[1]; Value h4_55855 = c[2]; Value r4_55856 = c[3]; 
(void)({ const Value t110800 = TX(6883); set(x_55853, NM(27), t110800, SITE(73913)); t110800; });
(void)({ const Value t110801 = x_55853; ({ const Value t110802[] = {Value(0.0), Value(0.0), w_55854, h4_55855}; invoke(t110801, NM(46), SITE(73914), t110802, uint32_t(4)); }); });
(void)({ const Value t110803[] = {x_55853, w_55854, h4_55855, r4_55856, listed({TX(6884), TX(6885), TX(6886)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110803, uint32_t(7)); });
{ double i_55857 = 0.0;
for (; (i_55857 < 300.0); (i_55857 = (i_55857 + 1.0))) {
{
(void)({ const Value t110806 = ({ Value t110805 = listed({TX(6887), TX(6888), TX(6889)}); element(t110805, Jmod(i_55857, 3.0)); }); set(x_55853, NM(27), t110806, SITE(73915)); t110806; });
(void)({ const double t110807 = 0.55; set(x_55853, NM(30), Value(t110807), SITE(73916)); t110807; });
(void)({ const Value t110808 = x_55853; invoke(t110808, NM(119), SITE(73917), nullptr, uint32_t(0)); });
(void)({ const Value t110809 = x_55853; ({ const Value t110810[] = {Value((num(call(r4_55856, undefined, nullptr, uint32_t(0))) * num(w_55854))), Value((num(h4_55855) * (1.0 - Jpow(num(call(r4_55856, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55856, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110809, NM(275), SITE(73918), t110810, uint32_t(5)); }); });
(void)({ const Value t110811 = x_55853; invoke(t110811, NM(204), SITE(73919), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110812 = 1.0; set(x_55853, NM(30), Value(t110812), SITE(73920)); t110812; });
return undefined;
}
// bx 10657
Value w7997(const Call& c) { (void)c;     Value x02_55926 = c[0]; Value y02_55927 = c[1]; Value x12_55928 = c[2]; Value y12_55929 = c[3]; 
return glue({TX(89), x02_55926, TX(1), y02_55927, TX(69), x12_55928, TX(1), y02_55927, TX(69), x12_55928, TX(1), y12_55929, TX(69), x02_55926, TX(1), y12_55929, TX(91)});
}
// function 10861
Value w8022(const Call& c) { (void)c;   const double g_56018 = num(c.fn->held_()[0]);  Value t_56019 = c[0]; 
return Value((num(t_56019) / g_56018));
}
// bx2 11011
Value w8029(const Call& c) { (void)c;     Value x02_56068 = c[0]; Value y02_56069 = c[1]; Value x12_56070 = c[2]; Value y12_56071 = c[3]; 
return glue({TX(89), x02_56068, TX(1), y02_56069, TX(69), x12_56070, TX(1), y02_56069, TX(69), x12_56070, TX(1), y12_56071, TX(69), x02_56068, TX(1), y12_56071, TX(91)});
}
// arch4 11186
Value f8058(double w_56193, double y02_56194, double y12_56195, double r4_56196) { 
Value l_56197 = listed({listed({Value(w_56193), Value(y02_56194)})});
{ double i_56198 = 0.0;
for (; (i_56198 <= 5.0); (i_56198 = (i_56198 + 1.0))) {
{
double a2_56199 = (((i_56198 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111380 = l_56197; ({ const Value t111381[] = {listed({Value(((w_56193 - r4_56196) + (r4_56196 * std::cos(a2_56199)))), Value(((y12_56195 - r4_56196) + (r4_56196 * std::sin(a2_56199))))})}; invoke(t111380, NM(2), SITE(74110), t111381, uint32_t(1)); }); });
}
} }
return ({ const Value t111382 = l_56197; ({ const Value t111383[] = {({ const Value t111386 = ({ const Value t111385 = ({ const Value t111384 = l_56197; invoke(t111384, NM(74), SITE(74111), nullptr, uint32_t(0)); }); invoke(t111385, NM(59), SITE(74112), nullptr, uint32_t(0)); }); ({ const Value t111387[] = {Value(function(w8059, "", 1, {}, 2))}; invoke(t111386, NM(16), SITE(74113), t111387, uint32_t(1)); }); })}; invoke(t111382, NM(358), SITE(74114), t111383, uint32_t(1)); }); });
}
// dim 11366
Value w8091(const Call& c) { (void)c;     Value P15_56298 = c[0]; 
return Value(!truthy(get(get(P15_56298, NM(171), SITE(74164)), NM(66), SITE(74165))));
}
// sheets 13498
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56652 = c[0]; Value y_56653 = c[1]; Value t113724 = c[2]; if (t113724.undef()) t113724 = Value(88.0); Value x_56654 = t113724; Value t113725 = c[3]; if (t113725.undef()) t113725 = Value(46.0); Value w_56655 = t113725; 
Value d_56656 = ({ const Value t113726[] = {Value((num(x_56654) - (num(w_56655) / 2.0))), y_56653, add(x_56654, Value((num(w_56655) / 2.0))), add(y_56653, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113726, uint32_t(5)); });
(void)({ const Value t113727 = P15_56652; ({ const Value t113728[] = {d_56656, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113727, NM(129), SITE(74774), t113728, uint32_t(2)); }); });
(void)({ const Value t113729 = P15_56652; ({ const Value t113730[] = {({ const Value t113731[] = {Value(((num(x_56654) - (num(w_56655) / 2.0)) + 1.4)), add(y_56653, Value(1.4)), Value((num(add(x_56654, Value((num(w_56655) / 2.0)))) - 1.4)), add(y_56653, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113731, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113729, NM(128), SITE(74775), t113730, uint32_t(4)); }); });
(void)({ const Value t113732 = P15_56652; ({ const Value t113733[] = {d_56656, y_56653, add(y_56653, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113732, NM(135), SITE(74776), t113733, uint32_t(4)); }); });
return undefined;
}
// trailer 13511
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56671 = c[0]; 
return f109(({ Obj* t113753 = object(8); t113753->put(NM(152), Value(0.2)); t113753->put(NM(142), G.BOX_467); t113753->put(NM(174), G.ART_525); t113753->put(NM(138), Value(260.0)); t113753->put(NM(175), Value(80.0)); t113753->put(NM(176), Value(26.0)); t113753->put(NM(166), Value(function(w8247, "nose", 1, {q2_56671}, 0))); copyInto(t113753, q2_56671); Value{t113753}; }));
}
// face 14444
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56845 = c[0]; 
(void)({ const Value t114600 = P15_56845; ({ const Value t114601[] = {({ const Value t114602[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114602, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114600, NM(116), SITE(75048), t114601, uint32_t(3)); }); });
return undefined;
}
// front 15241
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57014 = c[0]; 
const Value t115661 = ({ const Value t115660[] = {P15_57014}; call(G.clad_554, undefined, t115660, uint32_t(1)); }); needObject(t115661); Value sk_57015 = get(t115661, NM(2889), SITE(75444)); Value jac_57016 = get(t115661, NM(406), SITE(75445)); Value legs_57017 = get(t115661, NM(407), SITE(75446)); Value helm_57018 = get(t115661, NM(281), SITE(75447));
(void)({ const Value t115662[] = {P15_57014, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57015, Value(7.4), sk_57015}; call(G.arm_550, undefined, t115662, uint32_t(7)); });
(void)({ const Value t115663[] = {P15_57014, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_57016}; call(G.trunk_551, undefined, t115663, uint32_t(6)); });
if (!truthy(get(get(P15_57014, NM(171), SITE(75448)), NM(172), SITE(75449)))) {
{
(void)({ const Value t115664 = P15_57014; ({ const Value t115665[] = {TX(7198), Value(10.4), jac_57016, Value(1.0)}; invoke(t115664, NM(128), SITE(75450), t115665, uint32_t(4)); }); });
(void)({ const Value t115666 = P15_57014; ({ const Value t115667[] = {TX(7199), Value(0.7), TX(70), Value(0.5)}; invoke(t115666, NM(117), SITE(75451), t115667, uint32_t(4)); }); });
}
}
(void)({ const Value t115668[] = {P15_57014, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_57017, Value(13.0)}; call(G.leg_549, undefined, t115668, uint32_t(6)); });
(void)({ const Value t115669[] = {P15_57014, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115669, uint32_t(3)); });
Value s2_57019 = ({ const Value t115670[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115670, uint32_t(8)); });
(void)({ const Value t115671 = P15_57014; ({ const Value t115672[] = {s2_57019, TX(120)}; invoke(t115671, NM(116), SITE(75452), t115672, uint32_t(2)); }); });
(void)({ const Value t115673 = P15_57014; ({ const Value t115674[] = {s2_57019, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115673, NM(127), SITE(75453), t115674, uint32_t(4)); }); });
(void)({ const Value t115675 = P15_57014; ({ const Value t115676[] = {s2_57019, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115675, NM(131), SITE(75454), t115676, uint32_t(4)); }); });
(void)({ const Value t115677 = P15_57014; ({ const Value t115678[] = {s2_57019, Value(0.6), TX(123), Value(0.7)}; invoke(t115677, NM(117), SITE(75455), t115678, uint32_t(4)); }); });
(void)({ const Value t115679 = P15_57014; ({ const Value t115680[] = {({ const Value t115681[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115681, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115679, NM(116), SITE(75456), t115680, uint32_t(3)); }); });
(void)({ const Value t115682 = P15_57014; ({ const Value t115683[] = {({ const Value t115684[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115684, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115682, NM(129), SITE(75457), t115683, uint32_t(3)); }); });
Value f3_57020 = TX(7200);
(void)({ const Value t115685 = P15_57014; ({ const Value t115686[] = {f3_57020, TX(120)}; invoke(t115685, NM(116), SITE(75458), t115686, uint32_t(2)); }); });
(void)({ const Value t115687 = P15_57014; ({ const Value t115688[] = {f3_57020, Value(0.5), TX(123), Value(0.7)}; invoke(t115687, NM(117), SITE(75459), t115688, uint32_t(4)); }); });
(void)({ const Value t115689 = P15_57014; ({ const Value t115690[] = {TX(7201), Value(2.6), TX(128), Value(1.0)}; invoke(t115689, NM(128), SITE(75460), t115690, uint32_t(4)); }); });
(void)({ const Value t115691[] = {P15_57014, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115691, uint32_t(4)); });
Value h4_57021 = ({ const Value t115692[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115692, uint32_t(4)); });
(void)({ const Value t115693 = P15_57014; ({ const Value t115694[] = {h4_57021, TX(120)}; invoke(t115693, NM(116), SITE(75461), t115694, uint32_t(2)); }); });
(void)({ const Value t115695 = P15_57014; ({ const Value t115696[] = {h4_57021, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115695, NM(127), SITE(75462), t115696, uint32_t(4)); }); });
(void)({ const Value t115697 = P15_57014; ({ const Value t115698[] = {h4_57021, Value(0.5), TX(123), Value(0.7)}; invoke(t115697, NM(117), SITE(75463), t115698, uint32_t(4)); }); });
(void)({ const Value t115699 = P15_57014; ({ const Value t115700[] = {({ const Value t115701[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115701, uint32_t(3)); }), TX(116)}; invoke(t115699, NM(116), SITE(75464), t115700, uint32_t(2)); }); });
(void)({ const Value t115702 = P15_57014; ({ const Value t115703[] = {({ const Value t115704[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115704, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115702, NM(117), SITE(75465), t115703, uint32_t(4)); }); });
(void)({ const Value t115705 = P15_57014; ({ const Value t115706[] = {TX(117), glue({TX(7202)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115705, NM(133), SITE(75466), t115706, uint32_t(3)); }); });
(void)({ const Value t115707 = P15_57014; ({ const Value t115708[] = {TX(143), ({ const Value t115709[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115709, uint32_t(4)); })}; invoke(t115707, NM(133), SITE(75467), t115708, uint32_t(2)); }); });
(void)({ const Value t115710[] = {P15_57014, Value(145.0), Value(1.0), sk_57015, helm_57018}; call(G.head_555, undefined, t115710, uint32_t(5)); });
(void)f78(P15_57014, get(get(P15_57014, NM(171), SITE(75468)), NM(1951), SITE(75469)), TX(132));
return undefined;
}
// g 15803
Value f8415(Value P15_57124, Value e_57126, Value back6_57125) { Globals& G = *now_; 
(void)({ const Value t116266 = P15_57124; ({ const Value t116267[] = {e_57126, (truthy(back6_57125) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t116266, NM(116), SITE(75644), t116267, uint32_t(2)); }); });
(void)({ const Value t116268 = P15_57124; ({ const Value t116269[] = {e_57126, Value(183.0), Value(245.0), (truthy(back6_57125) ? listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.4)})}))}; invoke(t116268, NM(127), SITE(75645), t116269, uint32_t(4)); }); });
for (Walk t116270(listed({Value(0.7), Value(0.4)})); t116270.next();) { Value q2_57128 = t116270.now();
(void)({ const Value t116271 = P15_57124; ({ const Value t116272[] = {({ const Value t116273[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_57128))), Value((31.0 * num(q2_57128)))}; call(G.ov3_446, undefined, t116273, uint32_t(4)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t116271, NM(117), SITE(75646), t116272, uint32_t(4)); }); });
}
{ double i_57129 = 0.0;
for (; (i_57129 < 6.0); (i_57129 = (i_57129 + 1.0))) {
(void)({ const Value t116275 = P15_57124; ({ const Value t116276[] = {glue({TX(7232), ({ const Value t116277[] = {Value(((-50.0) + (33.0 * std::cos((i_57129 * 1.047)))))}; call(G.N2_442, undefined, t116277, uint32_t(1)); }), TX(1), ({ const Value t116278[] = {Value((214.0 + (31.0 * std::sin((i_57129 * 1.047)))))}; call(G.N2_442, undefined, t116278, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.4)}; invoke(t116275, NM(117), SITE(75647), t116276, uint32_t(4)); }); });
} }
(void)({ const Value t116279 = P15_57124; ({ const Value t116280[] = {e_57126, Value(0.8), TX(70), Value(0.7)}; invoke(t116279, NM(117), SITE(75648), t116280, uint32_t(4)); }); });
return undefined;
}
// memo 16228
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value k_57199 = c[0]; Value f3_57200 = c[1]; 
Value v_57201 = ({ const Value t116683 = G.kept_572; ({ const Value t116684[] = {k_57199}; invoke(t116683, NM(75), SITE(75760), t116684, uint32_t(1)); }); });
if (!truthy(v_57201)) {
(void)({ const Value t116685 = G.kept_572; ({ const Value t116686[] = {k_57199, (v_57201 = call(f3_57200, undefined, nullptr, uint32_t(0)))}; invoke(t116685, NM(76), SITE(75761), t116686, uint32_t(2)); }); });
}
return v_57201;
}
// dash 18300
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57725 = c[0]; 
Value HIDE2_57726 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57728 = ({ const Value t120913[] = {TX(8114)}; call(G.s_576, undefined, t120913, uint32_t(1)); });
(void)({ const Value t120914 = P15_57725; ({ const Value t120915[] = {T6_57728, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t120914, NM(116), SITE(77236), t120915, uint32_t(2)); }); });
(void)({ const Value t120916 = P15_57725; ({ const Value t120917[] = {T6_57728, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t120916, NM(127), SITE(77237), t120917, uint32_t(4)); }); });
Value Q6_57729 = ({ const Value t120918[] = {TX(8115)}; call(G.s_576, undefined, t120918, uint32_t(1)); });
(void)({ const Value t120919 = P15_57725; ({ const Value t120920[] = {Q6_57729, HIDE2_57726}; invoke(t120919, NM(116), SITE(77238), t120920, uint32_t(2)); }); });
(void)({ const Value t120921 = P15_57725; ({ const Value t120922[] = {Q6_57729, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120921, NM(127), SITE(77239), t120922, uint32_t(4)); }); });
(void)({ const Value t120923 = P15_57725; ({ const Value t120924[] = {({ const Value t120925[] = {TX(8116)}; call(G.s_576, undefined, t120925, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t120923, NM(117), SITE(77240), t120924, uint32_t(4)); }); });
Value Z7_57730 = ({ const Value t120926[] = {TX(8117)}; call(G.s_576, undefined, t120926, uint32_t(1)); });
(void)({ const Value t120927 = P15_57725; ({ const Value t120928[] = {Z7_57730, HIDE2_57726}; invoke(t120927, NM(116), SITE(77241), t120928, uint32_t(2)); }); });
(void)({ const Value t120929 = P15_57725; ({ const Value t120930[] = {Z7_57730, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120929, NM(127), SITE(77242), t120930, uint32_t(4)); }); });
Value Y_57731 = ({ const Value t120931[] = {TX(8118)}; call(G.s_576, undefined, t120931, uint32_t(1)); });
(void)({ const Value t120932 = P15_57725; ({ const Value t120933[] = {Y_57731, TX(152)}; invoke(t120932, NM(116), SITE(77243), t120933, uint32_t(2)); }); });
(void)({ const Value t120934 = P15_57725; ({ const Value t120935[] = {Y_57731, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t120934, NM(127), SITE(77244), t120935, uint32_t(4)); }); });
(void)({ const Value t120936 = P15_57725; ({ const Value t120937[] = {({ const Value t120938[] = {TX(8119)}; call(G.s_576, undefined, t120938, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120936, NM(116), SITE(77245), t120937, uint32_t(2)); }); });
(void)({ const Value t120939 = P15_57725; ({ const Value t120940[] = {({ const Value t120941[] = {TX(8120)}; call(G.s_576, undefined, t120941, uint32_t(1)); }), HIDE2_57726, Value(0.85)}; invoke(t120939, NM(116), SITE(77246), t120940, uint32_t(3)); }); });
(void)({ const Value t120942 = P15_57725; ({ const Value t120943[] = {({ const Value t120944[] = {TX(8121)}; call(G.s_576, undefined, t120944, uint32_t(1)); }), TX(70)}; invoke(t120942, NM(116), SITE(77247), t120943, uint32_t(2)); }); });
{ double q2_57739 = 0.0;
for (; (q2_57739 < 14.0); (q2_57739 = (q2_57739 + 1.0))) {
{ double k_57740 = 0.0;
for (; (k_57740 < 4.0); (k_57740 = (k_57740 + 1.0))) {
{
double x_57741 = (57.2 + (q2_57739 * 1.9)); double y_57742 = ({ double t120948 = ({ double t120947 = ((-25.2) - (k_57740 * 1.9)); (t120947 - (Jmod(q2_57739, 2.0) * 0.95)); }); (t120948 + (q2_57739 * 0.05)); });
if (((y_57742 > (-30.8)) && (x_57741 < 69.6))) {
(void)({ const Value t120949 = P15_57725; ({ const Value t120950[] = {({ const Value t120951[] = {Value(x_57741), Value(y_57742), Value(0.85)}; call(G.ring_579, undefined, t120951, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120949, NM(117), SITE(77248), t120950, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t120952 = P15_57725; ({ const Value t120953[] = {({ const Value t120954[] = {TX(8122)}; call(G.s_576, undefined, t120954, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t120952, NM(116), SITE(77249), t120953, uint32_t(2)); }); });
(void)f8529(47.6, (-29.6), 6.6, P15_57725);
(void)f8529(75.6, (-27.6), 5.0, P15_57725);
(void)f8529((-43.0), (-31.6), 6.4, P15_57725);
for (Walk t120955(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t120955.next();) { const Value t120956 = listOf(t120955.now()); Value x_57743 = element(t120956, 0.0); Value y_57744 = element(t120956, 1.0); Value w_57745 = element(t120956, 2.0);
{
(void)({ const Value t120957 = P15_57725; ({ const Value t120958[] = {({ const Value t120959[] = {x_57743, y_57744, w_57745, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120959, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120957, NM(116), SITE(77250), t120958, uint32_t(2)); }); });
(void)({ const Value t120960 = P15_57725; ({ const Value t120961[] = {({ const Value t120962[] = {x_57743, y_57744, w_57745, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120962, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120960, NM(117), SITE(77251), t120961, uint32_t(4)); }); });
(void)({ const Value t120963 = P15_57725; ({ const Value t120964[] = {({ const Value t120965[] = {x_57743, y_57744, Value((num(w_57745) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t120965, uint32_t(5)); }), TX(70)}; invoke(t120963, NM(116), SITE(77252), t120964, uint32_t(2)); }); });
(void)({ const Value t120966 = P15_57725; ({ const Value t120967[] = {glue({TX(89), x_57743, TX(1), Value((num(y_57744) - 1.9)), TX(8123)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120966, NM(117), SITE(77253), t120967, uint32_t(4)); }); });
for (Walk t120968(listed({Value((-1.0)), Value(1.0)})); t120968.next();) { Value k_57746 = t120968.now();
{
(void)({ const Value t120969 = P15_57725; ({ const Value t120970[] = {({ const Value t120971[] = {add(x_57743, Value((num(k_57746) * ((num(w_57745) / 2.0) - 3.0)))), y_57744, Value(2.6)}; call(G.ring_579, undefined, t120971, uint32_t(3)); }), TX(152)}; invoke(t120969, NM(116), SITE(77254), t120970, uint32_t(2)); }); });
(void)({ const Value t120972 = P15_57725; ({ const Value t120973[] = {({ const Value t120974[] = {add(x_57743, Value((num(k_57746) * ((num(w_57745) / 2.0) - 3.0)))), y_57744, Value(1.9)}; call(G.ring_579, undefined, t120974, uint32_t(3)); }), TX(70)}; invoke(t120972, NM(116), SITE(77255), t120973, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t120975 = P15_57725; ({ const Value t120976[] = {({ const Value t120977[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120977, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120975, NM(116), SITE(77256), t120976, uint32_t(2)); }); });
(void)({ const Value t120978 = P15_57725; ({ const Value t120979[] = {({ const Value t120980[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120980, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120978, NM(117), SITE(77257), t120979, uint32_t(4)); }); });
for (Walk t120981(listed({Value(58.0), Value(82.0)})); t120981.next();) { Value x_57747 = t120981.now();
{
(void)({ const Value t120982 = P15_57725; ({ const Value t120983[] = {({ const Value t120984[] = {x_57747, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t120984, uint32_t(3)); }), TX(152)}; invoke(t120982, NM(116), SITE(77258), t120983, uint32_t(2)); }); });
(void)({ const Value t120985 = P15_57725; ({ const Value t120986[] = {({ const Value t120987[] = {x_57747, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t120987, uint32_t(3)); }), TX(70)}; invoke(t120985, NM(116), SITE(77259), t120986, uint32_t(2)); }); });
}
}
for (Walk t120988(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t120988.next();) { Value x_57748 = t120988.now();
(void)({ const Value t120989 = P15_57725; ({ const Value t120990[] = {glue({TX(89), Value((num(x_57748) - 1.0)), TX(8124)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120989, NM(117), SITE(77260), t120990, uint32_t(4)); }); });
}
Value H7_57732 = ({ const Value t120991[] = {TX(8125)}; call(G.m_577, undefined, t120991, uint32_t(1)); });
(void)({ const Value t120992 = P15_57725; ({ const Value t120993[] = {H7_57732, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120992, NM(116), SITE(77261), t120993, uint32_t(2)); }); });
(void)({ const Value t120994 = P15_57725; ({ const Value t120995[] = {H7_57732, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t120994, NM(127), SITE(77262), t120995, uint32_t(4)); }); });
(void)({ const Value t120996 = P15_57725; ({ const Value t120997[] = {({ const Value t120998[] = {TX(8126)}; call(G.s_576, undefined, t120998, uint32_t(1)); }), Value(0.8), HIDE2_57726, Value(0.9)}; invoke(t120996, NM(128), SITE(77263), t120997, uint32_t(4)); }); });
Value I2_57733 = ({ const Value t120999[] = {TX(8127)}; call(G.s_576, undefined, t120999, uint32_t(1)); });
(void)({ const Value t121000 = P15_57725; ({ const Value t121001[] = {I2_57733, TX(70)}; invoke(t121000, NM(129), SITE(77264), t121001, uint32_t(2)); }); });
(void)({ const Value t121002 = P15_57725; ({ const Value t121003[] = {({ const Value t121004[] = {TX(8128)}; call(G.s_576, undefined, t121004, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t121002, NM(129), SITE(77265), t121003, uint32_t(2)); }); });
(void)({ const Value t121005 = P15_57725; ({ const Value t121006[] = {({ const Value t121007[] = {TX(8128)}; call(G.s_576, undefined, t121007, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t121005, NM(135), SITE(77266), t121006, uint32_t(4)); }); });
(void)({ const Value t121008 = P15_57725; ({ const Value t121009[] = {({ const Value t121010[] = {TX(8129)}; call(G.s_576, undefined, t121010, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t121008, NM(129), SITE(77267), t121009, uint32_t(2)); }); });
(void)({ const Value t121011 = P15_57725; ({ const Value t121012[] = {({ const Value t121013[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121013, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t121011, NM(116), SITE(77268), t121012, uint32_t(2)); }); });
(void)({ const Value t121014 = P15_57725; ({ const Value t121015[] = {({ const Value t121016[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121016, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t121014, NM(127), SITE(77269), t121015, uint32_t(4)); }); });
(void)({ const Value t121017 = P15_57725; ({ const Value t121018[] = {({ const Value t121019[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t121019, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121017, NM(117), SITE(77270), t121018, uint32_t(4)); }); });
(void)({ const Value t121020 = P15_57725; ({ const Value t121021[] = {({ const Value t121022[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t121022, uint32_t(3)); }), TX(70)}; invoke(t121020, NM(116), SITE(77271), t121021, uint32_t(2)); }); });
(void)({ const Value t121023 = P15_57725; ({ const Value t121024[] = {({ const Value t121025[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t121025, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t121023, NM(117), SITE(77272), t121024, uint32_t(4)); }); });
(void)({ const Value t121026 = P15_57725; ({ const Value t121027[] = {({ const Value t121028[] = {TX(8130)}; call(G.s_576, undefined, t121028, uint32_t(1)); }), TX(70)}; invoke(t121026, NM(116), SITE(77273), t121027, uint32_t(2)); }); });
(void)({ const Value t121029 = P15_57725; ({ const Value t121030[] = {({ const Value t121031[] = {TX(8131)}; call(G.s_576, undefined, t121031, uint32_t(1)); }), TX(70)}; invoke(t121029, NM(116), SITE(77274), t121030, uint32_t(2)); }); });
(void)({ const Value t121032 = P15_57725; ({ const Value t121033[] = {({ const Value t121034[] = {TX(8132)}; call(G.s_576, undefined, t121034, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t121032, NM(116), SITE(77275), t121033, uint32_t(2)); }); });
return undefined;
}
// ventsOf 20086
Value w8624(const Call& c) { Globals& G = *now_; (void)c;     Value i_58022 = c[0]; Value d_58023 = c[1]; 
Value l_58024 = Value(array()); Value out10_58025 = Value(object());
for (Walk t121622(({ const Value t121623 = element(G.VENTS_668, i_58022); truthy(t121623) ? t121623 : Value(array()); })); t121622.next();) { Value row9_58026 = t121622.now();
{
if (truthy(({ const Value t121624 = row9_58026; ({ const Value t121625[] = {TX(8160)}; invoke(t121624, NM(201), SITE(77601), t121625, uint32_t(1)); }); }))) {
{
const Value t121630 = listOf(({ const Value t121628 = ({ const Value t121626 = row9_58026; ({ const Value t121627[] = {Value(5.0)}; invoke(t121626, NM(74), SITE(77602), t121627, uint32_t(1)); }); }); ({ const Value t121629[] = {TX(115)}; invoke(t121628, NM(20), SITE(77603), t121629, uint32_t(1)); }); })); Value k_58030 = element(t121630, 0.0); Value r4_58031 = element(t121630, 1.0); const Value t121635 = listOf(({ const Value t121633 = ({ const Value t121631 = r4_58031; ({ const Value t121632[] = {TX(114)}; invoke(t121631, NM(20), SITE(77604), t121632, uint32_t(1)); }); }); ({ const Value t121634[] = {global(NM(305), SITE(77605))}; invoke(t121633, NM(16), SITE(77606), t121634, uint32_t(1)); }); })); Value a2_58032 = element(t121635, 0.0); Value t121636 = element(t121635, 1.0); if (t121636.undef()) t121636 = a2_58032; Value b_58033 = t121636;
{ Value n3_58034 = a2_58032;
for (; less(n3_58034, b_58033, 2); (n3_58034 = Value((num(n3_58034) + 1.0)))) {
(void)({ const Value t121641 = ({ const Value t121639 = out10_58025; const Value t121640 = k_58030; Value t121638 = element(t121639, t121640); if (!truthy(t121638)) { t121638 = construct(global(NM(306), SITE(77607)), nullptr, uint32_t(0)); put(t121639, t121640, t121638); } t121638; }); ({ const Value t121642[] = {n3_58034}; invoke(t121641, NM(307), SITE(77608), t121642, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58027 = ({ const Value t121643 = row9_58026; ({ const Value t121644[] = {regex(TX(8161), "")}; invoke(t121643, NM(309), SITE(77609), t121644, uint32_t(1)); }); });
if (!truthy(m3_58027)) {
throw Thrown{({ const Value t121645[] = {add(add(add(TX(8162), i_58022), TX(2953)), row9_58026)}; call(global(NM(1616), SITE(77610)), undefined, t121645, uint32_t(1)); })};
}
Value v_58028 = ({ const Value t121649 = ({ const Value t121647 = ({ const Value t121646 = element(m3_58027, 2.0); invoke(t121646, NM(328), SITE(77611), nullptr, uint32_t(0)); }); ({ const Value t121648[] = {TX(67)}; invoke(t121647, NM(20), SITE(77612), t121648, uint32_t(1)); }); }); ({ const Value t121650[] = {global(NM(305), SITE(77613))}; invoke(t121649, NM(16), SITE(77614), t121650, uint32_t(1)); }); }); Value q2_58029 = ((equal(element(m3_58027, 1.0), TX(213)) || equal(element(m3_58027, 1.0), TX(212))) ? made(SHAPE(1451), {element(v_58028, 0.0), element(v_58028, 1.0), ({ const Value t121651 = element(v_58028, 2.0); truthy(t121651) ? t121651 : Value(0.0); }), ({ const Value t121652 = element(v_58028, 3.0); truthy(t121652) ? t121652 : Value(1.0); })}) : (equal(element(m3_58027, 1.0), TX(214)) ? made(SHAPE(1398), {element(v_58028, 0.0), element(v_58028, 1.0)}) : made(SHAPE(929), {element(v_58028, 0.0)})));
if (!truthy(({ const Value t121653 = regex(TX(8163), ""); ({ const Value t121654[] = {element(m3_58027, 3.0)}; invoke(t121653, NM(72), SITE(77615), t121654, uint32_t(1)); }); }))) {
{
(void)({ const Value t121655 = l_58024; ({ const Value t121656[] = {({ Obj* t121657 = object(3); t121657->put(NM(83), element(m3_58027, 1.0)); copyInto(t121657, q2_58029); t121657->put(NM(314), element(m3_58027, 3.0)); Value{t121657}; })}; invoke(t121655, NM(2), SITE(77616), t121656, uint32_t(1)); }); });
continue;
}
}
for (Walk t121658(({ const Value t121659 = element(m3_58027, 3.0); ({ const Value t121660[] = {TX(67)}; invoke(t121659, NM(20), SITE(77617), t121660, uint32_t(1)); }); })); t121658.next();) { Value ref_58035 = t121658.now();
{
const Value t121663 = listOf(({ const Value t121661 = ref_58035; ({ const Value t121662[] = {TX(115)}; invoke(t121661, NM(20), SITE(77618), t121662, uint32_t(1)); }); })); Value k_58036 = element(t121663, 0.0); Value r4_58037 = element(t121663, 1.0); const Value t121668 = listOf(({ const Value t121666 = ({ const Value t121664 = r4_58037; ({ const Value t121665[] = {TX(114)}; invoke(t121664, NM(20), SITE(77619), t121665, uint32_t(1)); }); }); ({ const Value t121667[] = {global(NM(305), SITE(77620))}; invoke(t121666, NM(16), SITE(77621), t121667, uint32_t(1)); }); })); Value a2_58038 = element(t121668, 0.0); Value t121669 = element(t121668, 1.0); if (t121669.undef()) t121669 = a2_58038; Value b_58039 = t121669; Value S44_58040 = ({ const Value t121670[] = {element(d_58023, k_58036)}; call(G.split_669, undefined, t121670, uint32_t(1)); });
{ Value n3_58041 = a2_58038;
for (; less(n3_58041, b_58039, 2); (n3_58041 = Value((num(n3_58041) + 1.0)))) {
{
if (!truthy(element(S44_58040, n3_58041))) {
throw Thrown{({ const Value t121672[] = {add(add(add(TX(8162), i_58022), TX(2953)), ref_58035)}; call(global(NM(1616), SITE(77622)), undefined, t121672, uint32_t(1)); })};
}
(void)({ const Value t121676 = ({ const Value t121674 = out10_58025; const Value t121675 = k_58036; Value t121673 = element(t121674, t121675); if (!truthy(t121673)) { t121673 = construct(global(NM(306), SITE(77623)), nullptr, uint32_t(0)); put(t121674, t121675, t121673); } t121673; }); ({ const Value t121677[] = {n3_58041}; invoke(t121676, NM(307), SITE(77624), t121677, uint32_t(1)); }); });
(void)({ const Value t121678 = l_58024; ({ const Value t121679[] = {({ Obj* t121680 = object(3); t121680->put(NM(83), element(m3_58027, 1.0)); copyInto(t121680, q2_58029); t121680->put(NM(314), element(S44_58040, n3_58041)); Value{t121680}; })}; invoke(t121678, NM(2), SITE(77625), t121679, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1452), {l_58024, out10_58025});
}
// lineTo 23777
Value w8642(const Call& c) { (void)c;   Box* ox_58098 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58094 = c.fn->held_()[2]; const Value B14_58096 = c.fn->held_()[3]; const Value P15_58097 = c.fn->held_()[4];  Value x_58117 = c[0]; Value y_58118 = c[1]; 
(void)({ Value t121827 = add(x_58117, ox_58098->v); f8640(t121827, add(y_58118, oy_58099->v), B14_58096, P15_58097); });
(void)({ const Value t121828 = p_58094; ({ const Value t121829[] = {add(x_58117, ox_58098->v), add(y_58118, oy_58099->v)}; invoke(t121828, NM(276), SITE(77691), t121829, uint32_t(2)); }); });
return undefined;
}
// function 24004
Value w8674(const Call& c) { (void)c;   const Value h4_58187 = c.fn->held_()[0];  Value n3_58188 = c[0]; 
return ({ const Value t121993[] = {({ const Value t121994 = h4_58187; ({ const Value t121995[] = {n3_58188, add(n3_58188, Value(2.0))}; invoke(t121994, NM(74), SITE(77818), t121995, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77817)), undefined, t121993, uint32_t(2)); });
}
// bonnet 27194
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58670 = c[0]; 
Value s2_58671 = ({ const Value t125841[] = {TX(8846)}; call(G.half_737, undefined, t125841, uint32_t(1)); });
(void)({ const Value t125842 = P15_58670; ({ const Value t125843[] = {s2_58671, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t125842, NM(116), SITE(79101), t125843, uint32_t(3)); }); });
(void)({ const Value t125844 = P15_58670; ({ const Value t125845[] = {({ const Value t125846[] = {TX(8847)}; call(G.arch_738, undefined, t125846, uint32_t(1)); }), Value(0.8), TX(70), Value(0.75)}; invoke(t125844, NM(117), SITE(79102), t125845, uint32_t(4)); }); });
(void)({ const Value t125847 = P15_58670; ({ const Value t125848[] = {({ const Value t125849[] = {TX(8848)}; call(G.run2_740, undefined, t125849, uint32_t(1)); }), Value(0.5), TX(92), Value(0.3)}; invoke(t125847, NM(117), SITE(79103), t125848, uint32_t(4)); }); });
Value n3_58672 = ({ const Value t125850[] = {TX(8849)}; call(G.half_737, undefined, t125850, uint32_t(1)); });
(void)({ const Value t125851 = P15_58670; ({ const Value t125852[] = {n3_58672, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125851, NM(116), SITE(79104), t125852, uint32_t(2)); }); });
(void)({ const Value t125853 = P15_58670; ({ const Value t125854[] = {n3_58672, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t125853, NM(127), SITE(79105), t125854, uint32_t(4)); }); });
return undefined;
}
// R2 27346
Value w8798(const Call& c) { (void)c;     Value n3_58702 = c[0]; 
return Value((Jround((num(n3_58702) * 100.0)) / 100.0));
}
// rear 29261
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59164 = c[0]; 
Value D11_59165 = ({ const Value t128501[] = {G.B22_825}; call(G.sym_803, undefined, t128501, uint32_t(1)); }); Value R6_59166 = ({ const Value t128502[] = {TX(9352)}; call(G.sym_803, undefined, t128502, uint32_t(1)); });
(void)({ const Value t128503 = P15_59164; ({ const Value t128504[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t128503, NM(150), SITE(80142), t128504, uint32_t(3)); }); });
(void)({ const Value t128505[] = {P15_59164, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t128505, uint32_t(4)); });
(void)({ const Value t128506 = P15_59164; ({ const Value t128507[] = {TX(9353), TX(128)}; invoke(t128506, NM(116), SITE(80143), t128507, uint32_t(2)); }); });
(void)({ const Value t128508 = P15_59164; ({ const Value t128509[] = {({ const Value t128510[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_805, undefined, t128510, uint32_t(4)); }), TX(70)}; invoke(t128508, NM(116), SITE(80144), t128509, uint32_t(2)); }); });
(void)({ const Value t128511 = P15_59164; ({ const Value t128512[] = {D11_59165}; invoke(t128511, NM(116), SITE(80145), t128512, uint32_t(1)); }); });
(void)({ const Value t128513[] = {P15_59164, D11_59165, Value(86.0), Value(36.0), Value(182.0)}; call(G.round6_807, undefined, t128513, uint32_t(5)); });
(void)({ const Value t128514[] = {P15_59164, D11_59165, Value(90.0), Value(112.0), Value(125.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128514, uint32_t(7)); });
(void)({ const Value t128515 = P15_59164; ({ const Value t128516[] = {R6_59166, TX(165)}; invoke(t128515, NM(116), SITE(80146), t128516, uint32_t(2)); }); });
(void)({ const Value t128517 = P15_59164; ({ const Value t128518[] = {R6_59166, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128517, NM(127), SITE(80147), t128518, uint32_t(4)); }); });
(void)({ const Value t128519 = P15_59164; ({ const Value t128520[] = {({ const Value t128521[] = {TX(9354)}; call(G.sym_803, undefined, t128521, uint32_t(1)); })}; invoke(t128519, NM(116), SITE(80148), t128520, uint32_t(1)); }); });
(void)({ const Value t128522 = P15_59164; ({ const Value t128523[] = {({ const Value t128524[] = {TX(9354)}; call(G.sym_803, undefined, t128524, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t128522, NM(127), SITE(80149), t128523, uint32_t(4)); }); });
Value m3_59167 = ({ const Value t128525[] = {TX(9355)}; call(G.sym_803, undefined, t128525, uint32_t(1)); });
(void)({ const Value t128526 = P15_59164; ({ const Value t128527[] = {m3_59167, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t128526, NM(127), SITE(80150), t128527, uint32_t(4)); }); });
(void)({ const Value t128528 = P15_59164; ({ const Value t128529[] = {TX(9356), Value(0.45), TX(123), Value(0.55)}; invoke(t128528, NM(117), SITE(80151), t128529, uint32_t(4)); }); });
(void)({ const Value t128530 = P15_59164; ({ const Value t128531[] = {TX(9357), Value(0.55), TX(123), Value(0.85)}; invoke(t128530, NM(128), SITE(80152), t128531, uint32_t(4)); }); });
Value W9_59168 = TX(9358);
(void)({ const Value t128532[] = {P15_59164, W9_59168, TX(9359), Value(136.0), Value(172.0)}; call(G.pane3_810, undefined, t128532, uint32_t(5)); });
(void)({ const Value t128533 = P15_59164; ({ const Value t128534[] = {W9_59168, Value(0.5), TX(123), Value(0.7)}; invoke(t128533, NM(117), SITE(80153), t128534, uint32_t(4)); }); });
(void)({ const Value t128535 = P15_59164; ({ const Value t128536[] = {({ const Value t128537[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128537, uint32_t(5)); }), TX(116)}; invoke(t128535, NM(116), SITE(80154), t128536, uint32_t(2)); }); });
(void)({ const Value t128538 = P15_59164; ({ const Value t128539[] = {({ const Value t128540[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box5_806, undefined, t128540, uint32_t(5)); }), TX(129), Value(0.8)}; invoke(t128538, NM(116), SITE(80155), t128539, uint32_t(3)); }); });
(void)({ const Value t128541 = P15_59164; ({ const Value t128542[] = {({ const Value t128543[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box5_806, undefined, t128543, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t128541, NM(117), SITE(80156), t128542, uint32_t(4)); }); });
(void)({ const Value t128544 = P15_59164; ({ const Value t128545[] = {TX(9360), Value(0.5), TX(123), Value(0.8)}; invoke(t128544, NM(128), SITE(80157), t128545, uint32_t(4)); }); });
Value N8_59169 = ({ const Value t128546[] = {TX(9361)}; call(G.sym_803, undefined, t128546, uint32_t(1)); });
(void)({ const Value t128547 = P15_59164; ({ const Value t128548[] = {N8_59169, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.15)}), listed({Value(0.88), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t128547, NM(127), SITE(80158), t128548, uint32_t(4)); }); });
(void)({ const Value t128549 = P15_59164; ({ const Value t128550[] = {TX(9362), Value(0.4), TX(281), Value(0.7)}; invoke(t128549, NM(117), SITE(80159), t128550, uint32_t(4)); }); });
(void)({ const Value t128551 = P15_59164; ({ const Value t128552[] = {TX(9363), Value(0.5), TX(113), Value(0.35)}; invoke(t128551, NM(117), SITE(80160), t128552, uint32_t(4)); }); });
(void)({ const Value t128553 = P15_59164; ({ const Value t128554[] = {({ const Value t128555[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t128555, uint32_t(5)); }), TX(129)}; invoke(t128553, NM(116), SITE(80161), t128554, uint32_t(2)); }); });
(void)({ const Value t128556 = P15_59164; ({ const Value t128557[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t128556, NM(136), SITE(80162), t128557, uint32_t(4)); }); });
Value T6_59170 = TX(9364); Value t_59171 = TX(9365);
(void)({ const Value t128558 = P15_59164; ({ const Value t128559[] = {T6_59170, TX(152)}; invoke(t128558, NM(129), SITE(80163), t128559, uint32_t(2)); }); });
(void)({ const Value t128560 = P15_59164; ({ const Value t128561[] = {T6_59170, Value(0.35), TX(123), Value(0.7)}; invoke(t128560, NM(128), SITE(80164), t128561, uint32_t(4)); }); });
(void)({ const Value t128562 = P15_59164; ({ const Value t128563[] = {TX(60), t_59171, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128562, NM(133), SITE(80165), t128563, uint32_t(3)); }); });
(void)({ const Value t128564 = P15_59164; ({ const Value t128565[] = {TX(143), TX(9366), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t128564, NM(133), SITE(80166), t128565, uint32_t(3)); }); });
{ double x_59174 = 59.0;
for (; (x_59174 < 67.6); (void)(x_59174 = (x_59174 + 1.3))) {
(void)({ const Value t128567 = P15_59164; ({ const Value t128568[] = {glue({TX(89), Value(x_59174), TX(9367), Value(x_59174), TX(1), Value((77.8 - (Jpow(std::fabs((x_59174 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(6946), Value(0.7)}; invoke(t128567, NM(128), SITE(80167), t128568, uint32_t(4)); }); });
} }
Value V5_59172 = ({ const Value t128569[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box5_806, undefined, t128569, uint32_t(5)); });
(void)({ const Value t128570 = P15_59164; ({ const Value t128571[] = {V5_59172, TX(152)}; invoke(t128570, NM(129), SITE(80168), t128571, uint32_t(2)); }); });
(void)({ const Value t128572 = P15_59164; ({ const Value t128573[] = {V5_59172, Value(0.35), TX(123), Value(0.7)}; invoke(t128572, NM(128), SITE(80169), t128573, uint32_t(4)); }); });
(void)({ const Value t128574 = P15_59164; ({ const Value t128575[] = {TX(144), ({ const Value t128576[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box5_806, undefined, t128576, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t128574, NM(133), SITE(80170), t128575, uint32_t(3)); }); });
{ double x_59175 = 59.6;
for (; (x_59175 < 67.0); (void)(x_59175 = (x_59175 + 1.2))) {
(void)({ const Value t128578 = P15_59164; ({ const Value t128579[] = {glue({TX(89), Value(x_59175), TX(9368)}), Value(0.25), TX(129), Value(0.6)}; invoke(t128578, NM(128), SITE(80171), t128579, uint32_t(4)); }); });
} }
Value K2_59173 = ({ const Value t128580[] = {TX(9369)}; call(G.sym_803, undefined, t128580, uint32_t(1)); });
(void)({ const Value t128581 = P15_59164; ({ const Value t128582[] = {K2_59173, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128581, NM(116), SITE(80172), t128582, uint32_t(2)); }); });
(void)({ const Value t128583 = P15_59164; ({ const Value t128584[] = {K2_59173, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.66), TX(92), Value(0.5)}), listed({Value(0.8), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128583, NM(127), SITE(80173), t128584, uint32_t(4)); }); });
(void)({ const Value t128585 = P15_59164; ({ const Value t128586[] = {K2_59173, Value(0.4), TX(123), Value(0.7)}; invoke(t128585, NM(117), SITE(80174), t128586, uint32_t(4)); }); });
return undefined;
}
// front 33005
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60204 = c[0]; 
Value D11_60205 = ({ const Value t134944[] = {G.F43_888}; call(G.sym_803, undefined, t134944, uint32_t(1)); });
(void)({ const Value t134945 = P15_60204; ({ const Value t134946[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t134945, NM(150), SITE(82677), t134946, uint32_t(3)); }); });
(void)({ const Value t134947[] = {P15_60204, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t134947, uint32_t(4)); });
(void)({ const Value t134948 = P15_60204; ({ const Value t134949[] = {D11_60205}; invoke(t134948, NM(116), SITE(82678), t134949, uint32_t(1)); }); });
(void)({ const Value t134950[] = {P15_60204, D11_60205, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t134950, uint32_t(5)); });
(void)({ const Value t134951[] = {P15_60204, D11_60205, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t134951, uint32_t(7)); });
Value W9_60206 = TX(10615);
(void)({ const Value t134952[] = {P15_60204, W9_60206, TX(10616), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t134952, uint32_t(5)); });
(void)({ const Value t134953 = P15_60204; ({ const Value t134954[] = {TX(10617), Value(1.2), TX(70), Value(1.0)}; invoke(t134953, NM(117), SITE(82679), t134954, uint32_t(4)); }); });
(void)({ const Value t134955 = P15_60204; ({ const Value t134956[] = {W9_60206, Value(0.5), TX(119), Value(0.9)}; invoke(t134955, NM(117), SITE(82680), t134956, uint32_t(4)); }); });
Value N8_60207 = TX(10618);
(void)({ const Value t134957 = P15_60204; ({ const Value t134958[] = {N8_60207, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134957, NM(127), SITE(82681), t134958, uint32_t(4)); }); });
(void)({ const Value t134959 = P15_60204; ({ const Value t134960[] = {TX(10619), Value(0.5), TX(123), Value(0.75)}; invoke(t134959, NM(128), SITE(82682), t134960, uint32_t(4)); }); });
(void)({ const Value t134961 = P15_60204; ({ const Value t134962[] = {TX(10620), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134961, NM(135), SITE(82683), t134962, uint32_t(4)); }); });
Value V5_60208 = TX(10621);
(void)({ const Value t134963 = P15_60204; ({ const Value t134964[] = {V5_60208, TX(70)}; invoke(t134963, NM(129), SITE(82684), t134964, uint32_t(2)); }); });
{ double x_60212 = 26.0;
for (; (x_60212 < 43.0); (void)(x_60212 = (x_60212 + 1.8))) {
(void)({ const Value t134966 = P15_60204; ({ const Value t134967[] = {glue({TX(89), Value(x_60212), TX(10622), Value(x_60212), TX(10623)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t134966, NM(128), SITE(82685), t134967, uint32_t(4)); }); });
} }
(void)({ const Value t134968 = P15_60204; ({ const Value t134969[] = {V5_60208, Value(0.45), TX(123), Value(0.8)}; invoke(t134968, NM(128), SITE(82686), t134969, uint32_t(4)); }); });
(void)({ const Value t134970 = P15_60204; ({ const Value t134971[] = {TX(10624), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134970, NM(135), SITE(82687), t134971, uint32_t(4)); }); });
(void)({ const Value t134972 = P15_60204; ({ const Value t134973[] = {TX(10625), TX(70)}; invoke(t134972, NM(116), SITE(82688), t134973, uint32_t(2)); }); });
(void)({ const Value t134974 = P15_60204; ({ const Value t134975[] = {TX(10626), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t134974, NM(127), SITE(82689), t134975, uint32_t(4)); }); });
(void)({ const Value t134976 = P15_60204; ({ const Value t134977[] = {({ const Value t134978[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134978, uint32_t(4)); }), TX(116)}; invoke(t134976, NM(116), SITE(82690), t134977, uint32_t(2)); }); });
(void)({ const Value t134979 = P15_60204; ({ const Value t134980[] = {({ const Value t134981[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t134981, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134979, NM(116), SITE(82691), t134980, uint32_t(2)); }); });
(void)({ const Value t134982 = P15_60204; ({ const Value t134983[] = {({ const Value t134984[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t134984, uint32_t(4)); }), TX(116)}; invoke(t134982, NM(116), SITE(82692), t134983, uint32_t(2)); }); });
(void)({ const Value t134985 = P15_60204; ({ const Value t134986[] = {({ const Value t134987[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134987, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134985, NM(117), SITE(82693), t134986, uint32_t(4)); }); });
Value L5_60209 = TX(10627);
(void)({ const Value t134988 = P15_60204; ({ const Value t134989[] = {L5_60209, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t134988, NM(129), SITE(82694), t134989, uint32_t(2)); }); });
(void)({ const Value t134990 = P15_60204; ({ const Value t134991[] = {L5_60209, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t134990, NM(135), SITE(82695), t134991, uint32_t(4)); }); });
(void)({ const Value t134992 = P15_60204; ({ const Value t134993[] = {({ const Value t134994[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t134994, uint32_t(3)); }), TX(70)}; invoke(t134992, NM(129), SITE(82696), t134993, uint32_t(2)); }); });
(void)({ const Value t134995 = P15_60204; ({ const Value t134996[] = {({ const Value t134997[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t134997, uint32_t(3)); }), TX(116)}; invoke(t134995, NM(129), SITE(82697), t134996, uint32_t(2)); }); });
(void)({ const Value t134998 = P15_60204; ({ const Value t134999[] = {TX(117), ({ const Value t135000[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t135000, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t134998, NM(133), SITE(82698), t134999, uint32_t(3)); }); });
(void)({ const Value t135001 = P15_60204; ({ const Value t135002[] = {({ const Value t135003[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t135003, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t135001, NM(129), SITE(82699), t135002, uint32_t(3)); }); });
(void)({ const Value t135004 = P15_60204; ({ const Value t135005[] = {TX(10628), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t135004, NM(129), SITE(82700), t135005, uint32_t(2)); }); });
(void)({ const Value t135006 = P15_60204; ({ const Value t135007[] = {TX(143), TX(10629), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t135006, NM(133), SITE(82701), t135007, uint32_t(3)); }); });
(void)({ const Value t135008 = P15_60204; ({ const Value t135009[] = {TX(7019), TX(10630), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135008, NM(133), SITE(82702), t135009, uint32_t(3)); }); });
(void)({ const Value t135010 = P15_60204; ({ const Value t135011[] = {L5_60209, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t135010, NM(135), SITE(82703), t135011, uint32_t(4)); }); });
(void)({ const Value t135012 = P15_60204; ({ const Value t135013[] = {L5_60209, Value(0.5), TX(123), Value(0.85)}; invoke(t135012, NM(128), SITE(82704), t135013, uint32_t(4)); }); });
Value O2_60210 = TX(10631);
(void)({ const Value t135014 = P15_60204; ({ const Value t135015[] = {TX(10632), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t135014, NM(135), SITE(82705), t135015, uint32_t(4)); }); });
(void)({ const Value t135016 = P15_60204; ({ const Value t135017[] = {O2_60210, TX(70)}; invoke(t135016, NM(129), SITE(82706), t135017, uint32_t(2)); }); });
(void)({ const Value t135018[] = {P15_60204, O2_60210, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135018, uint32_t(10)); });
(void)({ const Value t135019[] = {P15_60204, TX(10633), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135019, uint32_t(10)); });
(void)({ const Value t135020 = P15_60204; ({ const Value t135021[] = {O2_60210, Value(0.55), TX(123), Value(0.8)}; invoke(t135020, NM(128), SITE(82707), t135021, uint32_t(4)); }); });
(void)({ const Value t135022 = P15_60204; ({ const Value t135023[] = {TX(10634), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t135022, NM(135), SITE(82708), t135023, uint32_t(4)); }); });
Value G23_60211 = TX(10635);
(void)({ const Value t135024 = P15_60204; ({ const Value t135025[] = {G23_60211, TX(70)}; invoke(t135024, NM(116), SITE(82709), t135025, uint32_t(2)); }); });
(void)({ const Value t135026[] = {P15_60204, G23_60211, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t135026, uint32_t(10)); });
(void)({ const Value t135027 = P15_60204; ({ const Value t135028[] = {G23_60211, Value(0.55), TX(123), Value(0.8)}; invoke(t135027, NM(117), SITE(82710), t135028, uint32_t(4)); }); });
(void)({ const Value t135029 = P15_60204; ({ const Value t135030[] = {TX(10636), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135029, NM(116), SITE(82711), t135030, uint32_t(2)); }); });
(void)({ const Value t135031 = P15_60204; ({ const Value t135032[] = {TX(10637), Value(0.4), TX(70), Value(0.8)}; invoke(t135031, NM(117), SITE(82712), t135032, uint32_t(4)); }); });
(void)({ const Value t135033 = P15_60204; ({ const Value t135034[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t135033, NM(136), SITE(82713), t135034, uint32_t(4)); }); });
return undefined;
}
// lens2 33159
Value w9061(const Call& c) { (void)c;     Value P15_60245 = c[0]; Value d_60246 = c[1]; Value y02_60247 = c[2]; Value y12_60248 = c[3]; 
return ({ const Value t135199 = P15_60245; ({ const Value t135200[] = {d_60246, y02_60247, y12_60248, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135199, NM(135), SITE(82775), t135200, uint32_t(4)); }); });
}
// draw 34826
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60618 = c[0]; 
Value c2_60619 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138423[] = {P15_60618, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60619}; call(G.spoke2_749, undefined, t138423, uint32_t(5)); });
(void)({ const Value t138424[] = {P15_60618, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60619}; call(G.spoke2_749, undefined, t138424, uint32_t(5)); });
(void)({ const Value t138425[] = {P15_60618, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60619}; call(G.spoke2_749, undefined, t138425, uint32_t(5)); });
for (Walk t138426(listed({TX(11262), TX(11263), TX(11199)})); t138426.next();) { Value s2_60620 = t138426.now();
(void)({ const Value t138427 = P15_60618; ({ const Value t138428[] = {s2_60620, Value(0.5), TX(92), Value(0.1)}; invoke(t138427, NM(117), SITE(83891), t138428, uint32_t(4)); }); });
}
(void)({ const Value t138429[] = {P15_60618, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138429, uint32_t(4)); });
for (Walk t138430(listed({Value(1.0), Value((-1.0))})); t138430.next();) { Value s2_60621 = t138430.now();
{
Value q2_60622 = glue({TX(89), Value((num(s2_60621) * 8.2)), TX(11264), Value((num(s2_60621) * 12.8)), TX(11265), Value((num(s2_60621) * 13.0)), TX(11266), Value((num(s2_60621) * 8.4)), TX(10663)});
(void)({ const Value t138431 = P15_60618; ({ const Value t138432[] = {q2_60622, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138431, NM(116), SITE(83892), t138432, uint32_t(2)); }); });
(void)({ const Value t138433 = P15_60618; ({ const Value t138434[] = {glue({TX(89), Value((num(s2_60621) * 9.2)), TX(11267), Value((num(s2_60621) * 12.0)), TX(9406)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138433, NM(117), SITE(83893), t138434, uint32_t(4)); }); });
}
}
(void)({ const Value t138435 = P15_60618; ({ const Value t138436[] = {({ const Value t138437[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138437, uint32_t(3)); }), c2_60619}; invoke(t138435, NM(116), SITE(83894), t138436, uint32_t(2)); }); });
(void)({ const Value t138438 = P15_60618; ({ const Value t138439[] = {({ const Value t138440[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138440, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138438, NM(117), SITE(83895), t138439, uint32_t(4)); }); });
{ double i_60623 = 0.0;
for (; (i_60623 < 6.0); (i_60623 = (i_60623 + 1.0))) {
{
double t_60624 = (((i_60623 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138442 = P15_60618; ({ const Value t138443[] = {({ const Value t138444[] = {Value((std::cos(t_60624) * 4.2)), Value((std::sin(t_60624) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138444, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138442, NM(116), SITE(83896), t138443, uint32_t(2)); }); });
}
} }
(void)({ const Value t138445 = P15_60618; ({ const Value t138446[] = {({ const Value t138447[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138447, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138445, NM(127), SITE(83897), t138446, uint32_t(4)); }); });
(void)({ const Value t138448 = P15_60618; ({ const Value t138449[] = {({ const Value t138450[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138450, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138448, NM(117), SITE(83898), t138449, uint32_t(4)); }); });
(void)({ const Value t138451 = P15_60618; ({ const Value t138452[] = {({ const Value t138453[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138453, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138451, NM(116), SITE(83899), t138452, uint32_t(2)); }); });
(void)({ const Value t138454 = P15_60618; ({ const Value t138455[] = {({ const Value t138456[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138456, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138454, NM(116), SITE(83900), t138455, uint32_t(2)); }); });
return undefined;
}
// draw 35547
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61084 = c[0]; Value L5_61085 = c[1]; Value X_61086 = c[2]; 
(void)({ const Value t139719[] = {P15_61084, L5_61085, X_61086, made(SHAPE(1495), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139719, uint32_t(4)); });
return undefined;
}
// draw 35573
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61104 = c[0]; Value L5_61105 = c[1]; Value X_61106 = c[2]; 
const Value t139750 = listOf(({ const Value t139749[] = {P15_61104, L5_61105, X_61106, made(SHAPE(1479), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139749, uint32_t(4)); })); Value x_61107 = element(t139750, 0.0); Value y_61108 = element(t139750, 1.0);
(void)({ const Value t139751[] = {P15_61104, ({ const Value t139752[] = {Value((num(x_61107) * 0.56)), Value(0.0), Value((num(x_61107) * 0.5)), Value((num(y_61108) - 3.0))}; call(G.between_937, undefined, t139752, uint32_t(4)); }), Value(0.0), y_61108, Value(0.08)}; call(G.raise_929, undefined, t139751, uint32_t(5)); });
(void)({ const Value t139753[] = {P15_61104, ({ const Value t139754[] = {Value((num(x_61107) * 0.56)), Value(0.0), Value((num(x_61107) * 0.5)), Value((num(y_61108) - 3.0))}; call(G.two3_935, undefined, t139754, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139753, uint32_t(3)); });
(void)({ const Value t139755[] = {P15_61104, Value((num(x_61107) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139755, uint32_t(3)); });
return undefined;
}
// l 35674
Value w9233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61198 = c[0]; Value t139907 = c[1]; if (t139907.undef()) t139907 = Value(0.4); Value w_61199 = t139907; Value t139908 = c[2]; if (t139908.undef()) t139908 = TX(70); Value col_61200 = t139908; Value t139909 = c[3]; if (t139909.undef()) t139909 = Value(0.8); Value a2_61201 = t139909; Value t139910 = c[4]; if (t139910.undef()) t139910 = Value(0.0); Value o_61202 = t139910; 
(void)({ const Value t139911 = get(self, NM(876), SITE(84256)); ({ const Value t139912[] = {({ const Value t139913 = self; ({ const Value t139914[] = {t_61198, Value(false), o_61202}; invoke(t139913, NM(550), SITE(84257), t139914, uint32_t(3)); }); }), w_61199, col_61200, a2_61201}; invoke(t139911, NM(117), SITE(84258), t139912, uint32_t(4)); }); });
return undefined;
}
// put7 37535
Value w9369(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_61748 = c.fn->held_()[0]; const Value L5_61749 = c.fn->held_()[1];  Value u_61751 = c[0]; Value d_61752 = c[1]; Value q2_61753 = c[2]; 
double a0_61754 = ({ Value t142218 = ({ const Value t142217 = get(q2_61753, NM(2744), SITE(85421)); !t142217.none() ? t142217 : Value(2.0); }); (num(t142218) * G.RAD2_974); });
double r12_61755 = (num(d_61752) * 1.27);
double w_61756 = (less(get(q2_61753, NM(2744), SITE(85424)), Value(45.0), 1) ? (-2.0) : ({ Value t142221 = ({ const Value t142219 = self; ({ const Value t142220[] = {u_61751, add(u_61751, Value((r12_61755 * 0.95))), get(q2_61753, NM(433), SITE(85422))}; invoke(t142219, NM(723), SITE(85423), t142220, uint32_t(3)); }); }); (num(t142221) - (0.035 * num(d_61752))); }));
(void)(r12_61755 = ({ double t142223 = r12_61755; Jmin(t142223, ({ double t142222 = ((num(G23_61748) - w_61756) - 1.5); (t142222 / (truthy(get(q2_61753, NM(1539), SITE(85425))) ? 1.06 : 1.0)); })); }));
Value arm3_61757 = made(SHAPE(1507), {u_61751, Value(w_61756), Value(({ double t142224 = r12_61755; (t142224 - Jmin(num(d_61752), (r12_61755 - 5.0))); })), Value(r12_61755), Value(a0_61754), Value(0.0), ({ const Value t142225 = get(q2_61753, NM(1539), SITE(85426)); truthy(t142225) ? t142225 : Value(0.0); }), ({ const Value t142226 = get(q2_61753, NM(2910), SITE(85427)); truthy(t142226) ? t142226 : Value(0.0); }), ({ const Value t142227 = get(q2_61753, NM(1848), SITE(85428)); truthy(t142227) ? t142227 : Value(0.0); }), Value(((num(u_61751) * 0.7) + 50.0))});
Value fits3_61758 = Value(function(w9370, "fits3", 1, {arm3_61757, u_61751, Value(w_61756), self}, 2));
while ((less(get(arm3_61757, NM(1681), SITE(85429)), Value(20.0), 1) && !truthy(({ const Value t142234 = ({ const Value t142232 = ({ const Value t142230 = ({ const Value t142228[] = {Value(a0_61754)}; call(fits3_61758, undefined, t142228, uint32_t(1)); }); !truthy(t142230) ? t142230 : ({ const Value t142229[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61758, undefined, t142229, uint32_t(1)); }); }); !truthy(t142232) ? t142232 : ({ const Value t142231[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61758, undefined, t142231, uint32_t(1)); }); }); !truthy(t142234) ? t142234 : ({ const Value t142233[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61758, undefined, t142233, uint32_t(1)); }); })))) {
{
(void)({ const Value t142235 = arm3_61757; const Value t142237 = get(t142235, NM(1681), SITE(85430)); const double t142238 = (num(t142237) - 1.0); set(t142235, NM(1681), Value(t142238), SITE(85431)); t142238; });
(void)({ const double t142239 = Jmax(5.0, (num(get(arm3_61757, NM(1680), SITE(85432))) - 1.0)); set(arm3_61757, NM(1680), Value(t142239), SITE(85433)); t142239; });
}
}
double most2_61759 = ({ Value t142241 = ({ const Value t142240 = get(q2_61753, NM(2745), SITE(85434)); !t142240.none() ? t142240 : Value(112.0); }); (num(t142241) * G.RAD2_974); });
double a2_61760 = Jmin(most2_61759, (80.0 * G.RAD2_974));
while (truthy(({ const bool t142244 = (a2_61760 < most2_61759); !t142244 ? Value(t142244) : ({ const Value t142242[] = {Value(({ double t142243 = a2_61760; (t142243 + G.RAD2_974); }))}; call(fits3_61758, undefined, t142242, uint32_t(1)); }); }))) {
(void)(a2_61760 = ({ double t142245 = a2_61760; (t142245 + G.RAD2_974); }));
}
(void)({ const double t142246 = a2_61760; set(arm3_61757, NM(2745), Value(t142246), SITE(85435)); t142246; });
(void)({ const Value t142247 = L5_61749; ({ const Value t142248[] = {arm3_61757}; invoke(t142247, NM(2), SITE(85436), t142248, uint32_t(1)); }); });
return undefined;
}
// za 37611
Value w9386(const Call& c) { (void)c;     Value p_61794 = c[0]; 
return ({ const Value t142296 = Value((num(p_61794) * 15.7)); ({ const Value t142297[] = {Value(2.0)}; invoke(t142296, NM(437), SITE(85457), t142297, uint32_t(1)); }); });
}
// ch 37611
Value w9390(const Call& c) { (void)c;     Value p_61798 = c[0]; 
return ({ const Value t142303 = Value((num(p_61798) * 1.1)); ({ const Value t142304[] = {Value(2.0)}; invoke(t142303, NM(437), SITE(85460), t142304, uint32_t(1)); }); });
}
// fill 38687
Value f9488(Value col_62162, Value css12_62115, Value c2_62113) { 
(void)({ const Value t142928 = ({ const Value t142927[] = {col_62162}; call(css12_62115, undefined, t142927, uint32_t(1)); }); set(c2_62113, NM(27), t142928, SITE(85916)); t142928; });
(void)({ const Value t142929 = c2_62113; invoke(t142929, NM(204), SITE(85917), nullptr, uint32_t(0)); });
return undefined;
}
// ends4 38714
Value f9491(Value X_62178, Value d0_62179, double d1_62180, Value edge8_62120, Value high4_62121, Value c2_62113, Value PX_62118, Value PY_62119, Value zb_62106) { 
Value z_62181 = ({ const Value t142933[] = {X_62178}; call(edge8_62120, undefined, t142933, uint32_t(1)); }); Value y_62182 = ({ const Value t142934[] = {X_62178}; call(high4_62121, undefined, t142934, uint32_t(1)); });
(void)({ const Value t142935 = c2_62113; ({ const Value t142936[] = {({ const Value t142937[] = {X_62178, Value((num(z_62181) - num(d0_62179)))}; call(PX_62118, undefined, t142937, uint32_t(2)); }), ({ const Value t142938[] = {y_62182, Value((num(z_62181) - num(d0_62179)))}; call(PY_62119, undefined, t142938, uint32_t(2)); })}; invoke(t142935, NM(326), SITE(85918), t142936, uint32_t(2)); }); });
(void)({ const Value t142939 = c2_62113; ({ const Value t142940[] = {({ const Value t142941[] = {X_62178, Value(Jmax(num(zb_62106), (num(z_62181) - d1_62180)))}; call(PX_62118, undefined, t142941, uint32_t(2)); }), ({ const Value t142942[] = {y_62182, Value(Jmax(num(zb_62106), (num(z_62181) - d1_62180)))}; call(PY_62119, undefined, t142942, uint32_t(2)); })}; invoke(t142939, NM(276), SITE(85919), t142940, uint32_t(2)); }); });
return undefined;
}
// pen 40456
Value w9590(const Call& c) { (void)c;     Value K2_62630 = c[0]; Value x_62631 = c[1]; Value y_62632 = c[2]; Value m3_62633 = c[3]; Value ink2_62634 = c[4]; Value t143637 = c[5]; if (t143637.undef()) t143637 = Value(1.0); Value dir_62635 = t143637; 
const Value t143638 = K2_62630; needObject(t143638); Value c2_62636 = get(t143638, NM(186), SITE(86536)); Value X_62637 = Value(function(w9591, "X", 1, {x_62631, m3_62633, dir_62635}, 2)); Value Y_62638 = Value(function(w9592, "Y", 1, {y_62632, m3_62633}, 2));
return made(SHAPE(1521), {X_62637, Y_62638, Value(function(w9593, "area", 2, {c2_62636, X_62637, Y_62638, ink2_62634, x_62631, m3_62633, dir_62635, y_62632}, 0)), Value(function(w9595, "lines", 3, {c2_62636, X_62637, Y_62638, x_62631, m3_62633, dir_62635, y_62632}, 0)), Value(function(w9597, "box", 6, {}, 0))});
}
// longRoof 40525
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62663 = c[0]; Value P15_62664 = c[1]; Value a2_62665 = c[2]; Value w_62666 = c[3]; Value eave_62667 = c[4]; Value top3_62668 = c[5]; Value hip_62669 = c[6]; Value col_62670 = c[7]; Value lines7_62671 = c[8]; 
(void)({ const Value t143678 = P15_62664; ({ const Value t143679[] = {listed({listed({Value((num(a2_62665) - 0.6)), eave_62667}), listed({add(a2_62665, hip_62669), top3_62668}), listed({Value((num(add(a2_62665, w_62666)) - num(hip_62669))), top3_62668}), listed({add(add(a2_62665, w_62666), Value(0.6)), eave_62667})}), col_62670}; invoke(t143678, NM(562), SITE(86561), t143679, uint32_t(2)); }); });
if (truthy(lines7_62671)) {
{
Value l_62672 = Value(array());
{ double e_62673 = 1.0;
for (; less(Value(e_62673), lines7_62671, 0); (e_62673 = (e_62673 + 1.0))) {
{
double u_62674 = (e_62673 / num(lines7_62671));
(void)({ const Value t143681 = l_62672; ({ const Value t143682[] = {listed({listed({Value(({ double t143683 = (num(a2_62665) - 0.6); (t143683 + (num(add(hip_62669, Value(0.6))) * u_62674)); })), ({ const Value t143684[] = {eave_62667, top3_62668, Value(u_62674)}; call(G.mix3_265, undefined, t143684, uint32_t(3)); })}), listed({Value(({ Value t143685 = add(add(a2_62665, w_62666), Value(0.6)); (num(t143685) - (num(add(hip_62669, Value(0.6))) * u_62674)); })), ({ const Value t143686[] = {eave_62667, top3_62668, Value(u_62674)}; call(G.mix3_265, undefined, t143686, uint32_t(3)); })})})}; invoke(t143681, NM(2), SITE(86562), t143682, uint32_t(1)); }); });
}
} }
(void)({ const Value t143687 = P15_62664; ({ const Value t143688[] = {l_62672, ({ const Value t143689 = K2_62663; ({ const Value t143690[] = {({ const Value t143691 = K2_62663; ({ const Value t143692[] = {get(get(K2_62663, NM(207), SITE(86563)), NM(104), SITE(86564)), G.BLACK5_1191, Value(0.4)}; invoke(t143691, NM(556), SITE(86565), t143692, uint32_t(3)); }); }), Value(0.3)}; invoke(t143689, NM(555), SITE(86566), t143690, uint32_t(2)); }); }), Value(0.6)}; invoke(t143687, NM(210), SITE(86567), t143688, uint32_t(3)); }); });
}
}
return undefined;
}
// sure 41638
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63266 = c.fn->held_()[0]; const Value z_63268 = c.fn->held_()[1];  Value g_63279 = c[0]; 
return ({ const Value t145268[] = {K2_63266, Value((equal(z_63268, Value(480.0)) ? 330.0 : 176.0)), g_63279, Value(104.0)}; call(G.kindAt_1233, undefined, t145268, uint32_t(4)); });
}
// bandsOf 42142
Value w9753(const Call& c) { Globals& G = *now_; (void)c;     Value w_63557 = c[0]; Value s2_63558 = c[1]; 
return ({ const Value t146021 = ({ Value t146020 = G.BANDS_1309; element(t146020, ({ const Value t146019[] = {w_63557, s2_63558}; call(G.peopleAt_991, undefined, t146019, uint32_t(2)); })); }); truthy(t146021) ? t146021 : get(G.BANDS_1309, NM(2929), SITE(88058)); });
}
// gondola 43168
Value w9883(const Call& c) { (void)c;     Value K2_64163 = c[0]; Value i_64164 = c[1]; Value T6_64165 = c[2]; 
(void)f594(K2_64163, i_64164, T6_64165, 0.0);
return undefined;
}
// veil4 43306
Value f9902(double a2_64264, double b0_64265, double b1_64266, double w0_64267, double w1_64268, Value c2_64216, Value X_64220, Value r4_64222, Value m3_64219, Value y_64221) { Globals& G = *now_; 
(void)({ const Value t147883 = c2_64216; invoke(t147883, NM(119), SITE(89256), nullptr, uint32_t(0)); });
{ double e_64269 = 0.0;
for (; (e_64269 <= 6.0); (e_64269 = (e_64269 + 1.0))) {
{
double u_64270 = (e_64269 / 6.0);
(void)({ const Value t147885 = c2_64216; ({ const Value t147886[] = {add(X_64220, Value(((((a2_64264 - (w0_64267 / 2.0)) - (((w1_64268 - w0_64267) / 2.0) * u_64270)) - (0.5 * num(({ const Value t147887[] = {Value(50.0), Value(e_64269)}; call(r4_64222, undefined, t147887, uint32_t(2)); })))) * num(m3_64219)))), Value((num(y_64221) - (num(({ const Value t147888[] = {Value(b0_64265), Value(b1_64266), Value(u_64270)}; call(G.mix3_265, undefined, t147888, uint32_t(3)); })) * num(m3_64219))))}; invoke(t147885, NM(276), SITE(89257), t147886, uint32_t(2)); }); });
}
} }
{ double e_64271 = 6.0;
for (; (e_64271 >= 0.0); (e_64271 = (e_64271 - 1.0))) {
{
double u_64272 = (e_64271 / 6.0);
(void)({ const Value t147890 = c2_64216; ({ const Value t147891[] = {add(X_64220, Value(((((a2_64264 + (w0_64267 / 2.0)) + (((w1_64268 - w0_64267) / 2.0) * u_64272)) + (0.5 * num(({ const Value t147892[] = {Value(51.0), Value(e_64271)}; call(r4_64222, undefined, t147892, uint32_t(2)); })))) * num(m3_64219)))), Value((num(y_64221) - (num(({ const Value t147893[] = {Value(b0_64265), Value(b1_64266), Value(u_64272)}; call(G.mix3_265, undefined, t147893, uint32_t(3)); })) * num(m3_64219))))}; invoke(t147890, NM(276), SITE(89258), t147891, uint32_t(2)); }); });
}
} }
(void)({ const Value t147894 = c2_64216; invoke(t147894, NM(277), SITE(89259), nullptr, uint32_t(0)); });
(void)({ const Value t147895 = c2_64216; invoke(t147895, NM(204), SITE(89260), nullptr, uint32_t(0)); });
return undefined;
}
// lignite 45943
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value X_65540 = c[0]; Value z_65541 = c[1]; Value base11_65542 = c[2]; Value k_65543 = c[3]; Value sd_65544 = c[4]; 
Value P15_65545 = ({ const Value t151931[] = {sd_65544, X_65540}; call(G.pit_1387, undefined, t151931, uint32_t(2)); }); Value R6_65546 = ({ const Value t151932[] = {sd_65544, add(Value(1430.0), k_65543), Value((num(X_65540) / ((num(z_65541) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151932, uint32_t(3)); }); Value q2_65547 = ({ const Value t151933[] = {sd_65544, add(Value(1440.0), k_65543), Value((num(X_65540) / ((num(z_65541) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151933, uint32_t(3)); }); Value flat12_65548 = ({ Value t151935 = ({ Value t151934 = add(base11_65542, Value((5.0 * num(R6_65546)))); add(t151934, Value((1.6 * num(q2_65547)))); }); add(t151935, Value((less(z_65541, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65541, Value(62.0), 0)) {
return Value(({ double t151936 = (num(base11_65542) - (2.0 * num(P15_65545))); (t151936 + (0.5 * num(q2_65547))); }));
}
if (less(z_65541, Value(80.0), 0)) {
return Value(({ double t151937 = (num(base11_65542) - (6.0 * num(P15_65545))); (t151937 + (0.5 * num(q2_65547))); }));
}
double d_65549 = (less(z_65541, Value(100.0), 0) ? (-9.0) : (less(z_65541, Value(160.0), 0) ? (-14.0) : (less(z_65541, Value(300.0), 0) ? (-26.0) : (less(z_65541, Value(500.0), 0) ? (-50.0) : (less(z_65541, Value(1000.0), 0) ? (-98.0) : (less(z_65541, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65546))) : (14.0 + (20.0 * num(R6_65546)))))))));
return ({ const Value t151938[] = {flat12_65548, ({ Value t151939 = add(base11_65542, Value(d_65549)); add(t151939, Value((1.4 * num(q2_65547)))); }), P15_65545}; call(G.mix3_265, undefined, t151938, uint32_t(3)); });
}
// species 47069
Value w10150(const Call& c) { (void)c;     Value r4_65969 = c[0]; 
return (less(r4_65969, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65969, Value(0.72), 0) ? listed({TX(539), Value(11.0), Value(19.0)}) : (less(r4_65969, Value(0.86), 0) ? listed({TX(11732), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// brassband 47547
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66167 = c[0]; Value q2_66168 = c[1]; Value T6_66169 = c[2]; 
if ((!truthy(({ const Value t153263[] = {K2_66167}; call(G.out_1443, undefined, t153263, uint32_t(1)); })) || !truthy(({ const Value t153264[] = {K2_66167}; call(G.warm3_1444, undefined, t153264, uint32_t(1)); })))) {
return undefined;
}
Value P15_66170 = f477(K2_66167, T6_66169, undefined);
(void)({ const Value t153265 = P15_66170; ({ const Value t153266[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t153265, NM(476), SITE(92802), t153266, uint32_t(5)); }); });
{ double e_66171 = 0.0;
for (; (e_66171 < 7.0); (e_66171 = (e_66171 + 1.0))) {
{
double a2_66172 = ((-4.2) + (e_66171 * 1.4)); const Value t153270 = listOf(({ const Value t153268 = T6_66169; ({ const Value t153269[] = {add(get(q2_66168, NM(103), SITE(92803)), Value(a2_66172))}; invoke(t153268, NM(81), SITE(92804), t153269, uint32_t(1)); }); })); Value x_66173 = element(t153270, 0.0); Value y_66174 = element(t153270, 1.0);
(void)({ const Value t153271 = K2_66167; ({ const Value t153272[] = {get(P15_66170, NM(186), SITE(92805)), x_66173, Value((num(y_66174) - (0.55 * num(get(T6_66169, NM(302), SITE(92806)))))), get(T6_66169, NM(302), SITE(92807)), ({ Obj* t153273 = object(9); copyInto(t153273, ({ const Value t153274 = K2_66167; ({ const Value t153275[] = {({ Value t153276 = get(q2_66168, NM(495), SITE(92808)); add(t153276, Value(e_66171)); })}; invoke(t153274, NM(631), SITE(92809), t153275, uint32_t(1)); }); })); t153273->put(NM(460), ({ const Value t153277 = T6_66169; ({ const Value t153278[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153277, NM(204), SITE(92810), t153278, uint32_t(1)); }); })); t153273->put(NM(258), ({ const Value t153279 = T6_66169; ({ const Value t153280[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t153279, NM(204), SITE(92811), t153280, uint32_t(1)); }); })); t153273->put(NM(284), ({ const Value t153281 = T6_66169; ({ const Value t153282[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153281, NM(204), SITE(92812), t153282, uint32_t(1)); }); })); t153273->put(NM(297), Value(2.0)); t153273->put(NM(469), ({ const Value t153283 = T6_66169; ({ const Value t153284[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t153283, NM(204), SITE(92813), t153284, uint32_t(1)); }); })); t153273->put(NM(84), TX(1074)); t153273->put(NM(49), get(T6_66169, NM(190), SITE(92814))); t153273->put(NM(502), ({ Value t153285 = get(K2_66167, NM(502), SITE(92815)); add(t153285, Value(e_66171)); })); Value{t153273}; })}; invoke(t153271, NM(1611), SITE(92816), t153272, uint32_t(5)); }); });
(void)({ const Value t153286 = P15_66170; ({ const Value t153287[] = {Value((a2_66172 + 0.45)), Value(1.95), Value(((e_66171 == 3.0) ? 0.5 : 0.26)), ((e_66171 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t153286, NM(349), SITE(92817), t153287, uint32_t(4)); }); });
}
} }
{ double e_66175 = 0.0;
for (; (e_66175 < 6.0); (e_66175 = (e_66175 + 1.0))) {
(void)({ const Value t153289[] = {P15_66170, Value(((-5.0) + (e_66175 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1447, undefined, t153289, uint32_t(9)); });
} }
return undefined;
}
// glazed 49706
Value w10291(const Call& c) { (void)c;     Value q2_66659 = c[0]; 
return ({ const Value t154376 = ({ const Value t154374 = get(q2_66659, NM(129), SITE(93429)); !truthy(t154374) ? t154374 : Value(!truthy(get(q2_66659, NM(294), SITE(93430)))); }); !truthy(t154376) ? t154376 : ({ const Value t154375 = get(q2_66659, NM(127), SITE(93431)); truthy(t154375) ? t154375 : get(q2_66659, NM(255), SITE(93432)); }); });
}
// car 51321
Value w10405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66984 = c[0]; 
Value art2_66985 = ({ Value t155158; t155158 = ({ const Value t155159 = get(get(self, NM(790), SITE(94095)), NM(1514), SITE(94096)); if (t155159.none()) goto L155157; get(t155159, NM(1518), SITE(94097)); }); L155157: t155158; });
Value l_66986 = ({ const Value t155160 = get(q2_66984, NM(1512), SITE(94098)); ({ const Value t155161[] = {Value(function(w10406, "", 1, {art2_66985}, 2))}; invoke(t155160, NM(70), SITE(94099), t155161, uint32_t(1)); }); });
return ({ const Value t155162[] = {(truthy(lengthOf(l_66986, SITE(94101))) ? l_66986 : get(q2_66984, NM(1512), SITE(94100))), ({ const Value t155163 = self; invoke(t155163, NM(1387), SITE(94102), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t155162, uint32_t(2)); });
}
// function 51585
Value w10434(const Call& c) { (void)c;     Value q2_67146 = c[0]; 
return get(q2_67146, NM(80), SITE(94594));
}
// function 51596
Value w10438(const Call& c) { (void)c;     Value q2_67152 = c[0]; 
return Value((({ const Value t155650 = q2_67152; const Value t155652 = get(t155650, NM(126), SITE(94601)); const double t155653 = (num(t155652) - 1.0); set(t155650, NM(126), Value(t155653), SITE(94602)); t155653; }) > 0.0));
}
// stays_ 52832
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67816 = get(self, NM(790), SITE(96143)); Value m3_67817 = ({ const Value t157163 = self; ({ const Value t157164[] = {get(T6_67816, NM(103), SITE(96144)), get(T6_67816, NM(296), SITE(96145))}; invoke(t157163, NM(1893), SITE(96146), t157164, uint32_t(2)); }); }); Value w_67818 = ({ const Value t157165 = self; ({ const Value t157166[] = {get(T6_67816, NM(103), SITE(96147)), get(T6_67816, NM(296), SITE(96148))}; invoke(t157165, NM(640), SITE(96149), t157166, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(96150)), null) && !({ Value t157167 = get(T6_67816, NM(143), SITE(96151)); less(t157167, Value((num(get(self, NM(126), SITE(96152))) - 0.5)), 1); })) || less(w_67818, Value(G.SLIM_1712), 0)) || ({ Value t157175 = get(T6_67816, NM(143), SITE(96153)); less(t157175, Value(({ double t157174 = (num(add(({ const Value t157171 = ({ Value t157169; t157169 = ({ const Value t157170 = get(self, NM(806), SITE(96154)); if (t157170.none()) goto L157168; get(t157170, NM(126), SITE(96155)); }); L157168: t157169; }); !t157171.none() ? t157171 : get(self, NM(126), SITE(96156)); }), m3_67817)) - 1.0); (t157174 + (num(({ const Value t157172 = self; ({ const Value t157173[] = {w_67818}; invoke(t157172, NM(440), SITE(96157), t157173, uint32_t(1)); }); })) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t157176 = (num(m3_67817) - 1.0); set(self, NM(152), Value(t157176), SITE(96158)); t157176; });
(void)({ const Value t157179 = ({ const Value t157177 = self; ({ const Value t157178[] = {w_67818}; invoke(t157177, NM(440), SITE(96159), t157178, uint32_t(1)); }); }); set(self, NM(62), t157179, SITE(96160)); t157179; });
return Value(({ const bool t157180 = true; set(self, NM(3019), Value(t157180), SITE(96161)); t157180; }));
}
// function 53189
Value w10580(const Call& c) { (void)c;     Value __67976 = c[0]; Value i_67977 = c[1]; 
return Value((Jmod(num(i_67977), 3.0) < 2.0));
}
// beside 54005
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68350 = c[0]; Value at0_68351 = c[1]; 
Value T6_68352 = get(self, NM(790), SITE(98013)); Value w_68353 = add(({ const Value t158954[] = {o_68350}; call(G.halfOf_1700, undefined, t158954, uint32_t(1)); }), Value(0.03)); Value near14_68354 = Value(function(w10635, "near14", 1, {w_68353, self}, 2));
if ((({ Value t158955 = get(self, NM(12), SITE(98014)); less(t158955, Value((G.GONE_1727 + 1.0)), 2); }) || ({ double t158961 = std::fabs(({ Value t158956 = get(T6_68352, NM(103), SITE(98015)); (num(t158956) - num(get(o_68350, NM(103), SITE(98016)))); })); (t158961 > ({ double t158960 = ((num(({ Value t158957 = get(T6_68352, NM(85), SITE(98017)); add(t158957, get(o_68350, NM(85), SITE(98018))); })) / 2.0) + 0.3); (t158960 + (({ Value t158959 = get(o_68350, NM(103), SITE(98021)); less(t158959, get(T6_68352, NM(103), SITE(98022)), 0); }) ? (Jmax(0.0, ({ Value t158958 = get(o_68350, NM(296), SITE(98019)); (num(t158958) - num(get(T6_68352, NM(296), SITE(98020)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68355 = ({ const Value t158962[] = {get(o_68350, NM(81), SITE(98023))}; call(near14_68354, undefined, t158962, uint32_t(1)); });
if (((less(get(T6_68352, NM(296), SITE(98024)), Value((-0.3)), 0) && less(get(o_68350, NM(296), SITE(98025)), Value(3.0), 0)) && less(n3_68355, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68355, Value(0.0), 1) && less(n3_68355, ({ const Value t158963[] = {at0_68351}; call(near14_68354, undefined, t158963, uint32_t(1)); }), 1)));
}
// tires 54738
Value w10706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68668 = c[0]; Value s2_68669 = c[1]; Value v_68670 = c[2]; Value here3_68671 = c[3]; 
bool T6_68672 = !!truthy(get(here3_68671, NM(720), SITE(99129))); Value W9_68673 = get(self, NM(1639), SITE(99130)); bool gate3_68674 = !equal(Value(T6_68672), get(self, NM(1192), SITE(99131)));
(void)({ const bool t159942 = T6_68672; set(self, NM(1192), Value(t159942), SITE(99132)); t159942; });
if ((((equal(get(self, NM(1931), SITE(99133)), Value(1.0)) && !truthy(W9_68673)) && less(get(self, NM(143), SITE(99134)), Value((-0.3)), 1)) && !less(get(self, NM(3097), SITE(99135)), Value((-0.4)), 0))) {
{
if (less(({ const Value t159944 = add(({ const Value t159943 = get(self, NM(441), SITE(99136)); truthy(t159943) ? t159943 : Value(0.0); }), dt_68668); set(self, NM(441), t159944, SITE(99137)); t159944; }), Value(1.5), 1)) {
(void)({ const double t159945 = 0.0; set(self, NM(1931), Value(t159945), SITE(99138)); t159945; });
}
}
} else {
(void)({ const double t159946 = 0.0; set(self, NM(441), Value(t159946), SITE(99139)); t159946; });
}
if (!truthy(W9_68673)) {
return undefined;
}
Value a2_68675 = ({ const Value t159947 = self; invoke(t159947, NM(3095), SITE(99140), nullptr, uint32_t(0)); }); double d_68676 = ({ Value t159950 = ({ const Value t159948 = self; ({ const Value t159949[] = {get(W9_68673, NM(60), SITE(99141))}; invoke(t159948, NM(3098), SITE(99142), t159949, uint32_t(1)); }); }); (num(t159950) - num(get(self, NM(143), SITE(99143)))); });
if (((std::fabs(d_68676) < 0.3) && ((num(get(self, NM(1588), SITE(99144))) * d_68676) > (-0.02)))) {
{
(void)({ const Value t159951 = null; set(self, NM(1639), t159951, SITE(99145)); t159951; });
return undefined;
}
}
if ((!equal(a2_68675, get(W9_68673, NM(60), SITE(99146))) || gate3_68674)) {
return ({ const Value t159952 = self; invoke(t159952, NM(3093), SITE(99147), nullptr, uint32_t(0)); });
}
(void)({ const Value t159954 = add(({ const Value t159953 = get(W9_68673, NM(292), SITE(99148)); truthy(t159953) ? t159953 : Value(0.0); }), dt_68668); set(W9_68673, NM(292), t159954, SITE(99149)); t159954; });
if (((((num(get(self, NM(1588), SITE(99150))) * Jsign(d_68676)) > 0.12) && ((({ Value t159955 = get(self, NM(143), SITE(99151)); (num(t159955) - num(get(W9_68673, NM(123), SITE(99152)))); }) * Jsign(d_68676)) > (-0.05))) && less(get(W9_68673, NM(292), SITE(99153)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t159956 = W9_68673; const Value t159958 = get(t159956, NM(174), SITE(99154)); const Value t159959 = add(t159958, dt_68668); set(t159956, NM(174), t159959, SITE(99155)); t159959; });
if ((less(get(W9_68673, NM(174), SITE(99156)), Value(1.5), 1) && (less(get(W9_68673, NM(174), SITE(99157)), Value(2.0), 1) || !truthy(({ const Value t159960 = get(self, NM(117), SITE(99158)); ({ const Value t159961[] = {Value(function(w10707, "", 1, {s2_68669, v_68670, self}, 2))}; invoke(t159960, NM(73), SITE(99159), t159961, uint32_t(1)); }); }))))) {
(void)({ const Value t159962 = self; invoke(t159962, NM(3093), SITE(99160), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 55454
Value w10730(const Call& c) { (void)c;   const Value o_68911 = c.fn->held_()[0]; const Value s2_68913 = c.fn->held_()[1]; const Value me_68924 = c.fn->held_()[2];  Value x_68944 = c[0]; 
return Value(((((!equal(x_68944, o_68911) && less(get(x_68944, NM(370), SITE(100606)), Value(0.0), 1)) && !truthy(get(x_68944, NM(780), SITE(100607)))) && ({ Value t161060 = get(x_68944, NM(103), SITE(100608)); less(t161060, get(o_68911, NM(103), SITE(100609)), 1); })) && ({ double t161062 = ({ Value t161061 = get(x_68944, NM(103), SITE(100610)); (num(t161061) - (num(get(x_68944, NM(85), SITE(100611))) / 2.0)); }); less(Value(t161062), add(s2_68913, me_68924), 0); })));
}
// function 56197
Value w10795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69163 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(101001)), NM(482), SITE(101002)))) {
return Value(array());
}
Value l_69164 = ({ const Value t161518 = self; ({ const Value t161519[] = {j_69163}; invoke(t161518, NM(222), SITE(101003), t161519, uint32_t(1)); }); });
for (Walk t161520(l_69164); t161520.next();) { Value m3_69165 = t161520.now();
for (Walk t161521(get(m3_69165, NM(124), SITE(101004))); t161521.next();) { Value p_69166 = t161521.now();
{
Value q2_69167 = ({ const Value t161522 = get(self, NM(4), SITE(101005)); ({ const Value t161523[] = {element(p_69166, 0.0)}; invoke(t161522, NM(497), SITE(101006), t161523, uint32_t(1)); }); });
(void)({ const Value t161529 = ({ const Value t161524[] = {element(p_69166, 1.0), Value((({ Value t161526 = ({ const Value t161525[] = {q2_69167}; call(G.nearOf_298, undefined, t161525, uint32_t(1)); }); (num(t161526) - G.OURS_289); }) - 0.05)), Value((({ Value t161528 = ({ const Value t161527[] = {q2_69167}; call(G.farOf_299, undefined, t161527, uint32_t(1)); }); (num(t161528) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t161524, uint32_t(3)); }); put(p_69166, Value(1.0), t161529); t161529; });
}
}
}
return l_69164;
}
// pit3 56262
Value w10808(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69168 = c.fn->held_()[0]; const Value out10_69169 = c.fn->held_()[1]; const Value area6_69178 = c.fn->held_()[2];  Value k_69250 = c[0]; Value X_69251 = c[1]; Value o_69252 = c[2]; Value B14_69253 = c[3]; Value t161718 = c[4]; if (t161718.undef()) t161718 = Value(object()); Value more8_69254 = t161718; 
const Value t161719 = listOf(f928(B14_69253)); Value len3_69255 = element(t161719, 0.0); Value wide4_69256 = element(t161719, 1.0); Value q2_69257 = ({ Obj* t161720 = object(15); t161720->put(NM(152), k_69250); t161720->put(NM(495), Value(({ double t161721 = (num(j_69168) * 16.0); (t161721 + Jmod(num(lengthOf(out10_69169, SITE(101108))), 16.0)); }))); t161720->put(NM(103), X_69251); t161720->put(NM(7), Value((-num(o_69252)))); t161720->put(NM(85), len3_69255); t161720->put(NM(4), wide4_69256); t161720->put(NM(365), B14_69253); t161720->put(NM(129), B14_69253); t161720->put(NM(280), Value((-1.0))); t161720->put(NM(1324), Value(0.5)); t161720->put(NM(492), Value((40.0 * num(({ const Value t161722 = self; ({ const Value t161723[] = {Value(212.0), j_69168, lengthOf(out10_69169, SITE(101109))}; invoke(t161722, NM(140), SITE(101110), t161723, uint32_t(3)); }); }))))); t161720->put(NM(485), Value(0.0)); t161720->put(NM(64), Value(0.0)); t161720->put(NM(549), Value(0.0)); copyInto(t161720, more8_69254); Value{t161720}; }); Value f3_69258 = (equal(k_69250, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69250, Value(1.0)) ? get(q2_69257, NM(549), SITE(101111)) : (equal(k_69250, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69257, NM(549), SITE(101112)))))) : ({ const Value t161727 = ({ Value t161726 = ({ const Value t161724 = self; ({ const Value t161725[] = {X_69251}; invoke(t161724, NM(1534), SITE(101113), t161725, uint32_t(1)); }); }); element(t161726, (num(k_69250) - 3.0)); }); ({ const Value t161728[] = {Value(function(w10809, "", 1, {q2_69257}, 2))}; invoke(t161727, NM(16), SITE(101114), t161728, uint32_t(1)); }); }))));
(void)({ Value t161731 = ({ const Value t161729 = f929(q2_69257, MISSING); ({ const Value t161730[] = {Value(function(w10810, "", 1, {X_69251, o_69252}, 2))}; invoke(t161729, NM(16), SITE(101115), t161730, uint32_t(1)); }); }); f10797(t161731, f3_69258, made(SHAPE(1684), {Value((less(k_69250, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69250, Value(1.0)) ? 1.0 : 0.0)), q2_69257}), out10_69169); });
return undefined;
}
// ground 56665
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value t_69660 = c[0]; 
return made(SHAPE(1706), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t162409[] = {Value((num(t_69660) * 0.6))}; call(G.sin3_1842, undefined, t162409, uint32_t(1)); }))))});
}
// flute 56699
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value t_69682 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t162456[] = {Value((num(t_69682) * 9.0))}; call(G.sin3_1842, undefined, t162456, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t162457[] = {Value((num(t_69682) * 2.0))}; call(G.sin3_1842, undefined, t162457, uint32_t(1)); }))))});
}
// knees 56766
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value t_69730 = c[0]; 
return made(SHAPE(1730), {Value((0.74 + (0.1 * num(({ const Value t162532[] = {Value((num(t_69730) * 2.4))}; call(G.sin3_1842, undefined, t162532, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// up 61050
Value w11094(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70183 = c.fn->held_()[0]; const Value A3_70181 = c.fn->held_()[1]; const Value r4_70184 = c.fn->held_()[2]; const Value B14_70182 = c.fn->held_()[3];  Value X_70185 = c[0]; 
return ({ const Value t163295[] = {({ const Value t163296[] = {Value((({ double t163297 = (truthy(l_70183) ? (num(X_70185) - num(A3_70181)) : 99.0); Jmin(t163297, (truthy(r4_70184) ? (num(B14_70182) - num(X_70185)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t163296, uint32_t(1)); })}; call(G.S2_266, undefined, t163295, uint32_t(1)); });
}
// function 61618
Value w11178(const Call& c) { (void)c;     const Value t163984 = listOf(c[0]); Value x_70477 = element(t163984, 0.0); Value z_70478 = element(t163984, 1.0); 
return listed({x_70477, z_70478, Value(true)});
}
// visit 61639
static Sleeper g11191(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70496 = c[0]; Value t164038 = c[1]; if (t164038.undef()) t164038 = Value(12.0); Value secs2_70497 = t164038; Value t164039 = c[2]; if (t164039.undef()) t164039 = Value(object()); Value o_70498 = t164039; 
Value S44_70499 = get(a2_70496, NM(846), SITE(102281)); Value p_70500 = get(self, NM(124), SITE(102282)); Value t0_70501 = get(S44_70499, NM(174), SITE(102283)); Value had_70502 = get(a2_70496, NM(84), SITE(102284));
(void)(co_await Each{({ const Value t164040 = a2_70496; ({ const Value t164041[] = {get(p_70500, NM(1079), SITE(102285)), get(G.IN_2068, NM(149), SITE(102286)), made(SHAPE(328), {Value(true), get(o_70498, NM(617), SITE(102287))})}; invoke(t164040, NM(1131), SITE(102288), t164041, uint32_t(3)); }); })});
if (truthy(get(o_70498, NM(1183), SITE(102289)))) {
{
(void)(co_await Each{({ const Value t164042 = a2_70496; ({ const Value t164043[] = {get(p_70500, NM(473), SITE(102290)), add(get(G.IN_2068, NM(158), SITE(102291)), Value(0.1)), made(SHAPE(328), {Value(true), get(o_70498, NM(617), SITE(102292))})}; invoke(t164042, NM(1131), SITE(102293), t164043, uint32_t(3)); }); })});
(void)({ const bool t164044 = true; set(a2_70496, NM(1162), Value(t164044), SITE(102294)); t164044; });
(void)(co_await Each{({ const Value t164045 = S44_70499; ({ const Value t164046[] = {secs2_70497}; invoke(t164045, NM(1074), SITE(102295), t164046, uint32_t(1)); }); })});
(void)({ const bool t164047 = false; set(a2_70496, NM(1162), Value(t164047), SITE(102296)); t164047; });
if (truthy(({ const Value t164048 = S44_70499; ({ const Value t164049[] = {Value(0.4)}; invoke(t164048, NM(124), SITE(102297), t164049, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70497 = Value(10.0));
}
}
Value took_70503 = Value(false);
while ((({ double t164050 = (num(get(S44_70499, NM(174), SITE(102298))) - num(t0_70501)); (t164050 < (num(secs2_70497) - 7.0)); }) && !truthy(get(self, NM(3134), SITE(102299))))) {
{
Value q2_70504 = ({ const Value t164051 = self; ({ const Value t164052[] = {S44_70499}; invoke(t164051, NM(1044), SITE(102300), t164052, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164053 = a2_70496; ({ const Value t164054[] = {({ Value t164057 = get(q2_70504, NM(7), SITE(102301)); add(t164057, ({ const Value t164055 = S44_70499; ({ const Value t164056[] = {Value((-0.2)), Value(0.2)}; invoke(t164055, NM(126), SITE(102302), t164056, uint32_t(2)); }); })); }), get(q2_70504, NM(493), SITE(102303)), made(SHAPE(1754), {Value(true)})}; invoke(t164053, NM(1131), SITE(102304), t164054, uint32_t(3)); }); })});
if (truthy(({ const Value t164058 = S44_70499; ({ const Value t164059[] = {Value(0.5)}; invoke(t164058, NM(124), SITE(102305), t164059, uint32_t(1)); }); }))) {
(void)({ const double t164060 = (-num(get(a2_70496, NM(370), SITE(102306)))); set(a2_70496, NM(370), Value(t164060), SITE(102307)); t164060; });
}
if (equal(get(q2_70504, NM(152), SITE(102308)), TX(1089))) {
{
(void)(co_await Each{({ const Value t164061 = a2_70496; ({ const Value t164062[] = {TX(804), ({ const Value t164063 = S44_70499; ({ const Value t164064[] = {Value(3.0), Value(6.0)}; invoke(t164063, NM(126), SITE(102309), t164064, uint32_t(2)); }); })}; invoke(t164061, NM(1135), SITE(102310), t164062, uint32_t(2)); }); })});
(void)(took_70503 = TX(1074));
}
} else {
if (equal(get(q2_70504, NM(152), SITE(102311)), TX(1090))) {
(void)(co_await Each{({ const Value t164065 = a2_70496; ({ const Value t164066[] = {TX(1381), ({ const Value t164067 = S44_70499; ({ const Value t164068[] = {Value(3.0), Value(9.0)}; invoke(t164067, NM(126), SITE(102312), t164068, uint32_t(2)); }); }), made(SHAPE(182), {TX(1139)})}; invoke(t164065, NM(1135), SITE(102313), t164066, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t164069 = a2_70496; ({ const Value t164070[] = {({ const Value t164071 = S44_70499; ({ const Value t164072[] = {TX(1209), TX(1442), TX(117), TX(1234), TX(499)}; invoke(t164071, NM(1132), SITE(102314), t164072, uint32_t(5)); }); }), ({ const Value t164073 = S44_70499; ({ const Value t164074[] = {Value(1.2), Value(3.6)}; invoke(t164073, NM(126), SITE(102315), t164074, uint32_t(2)); }); })}; invoke(t164069, NM(1135), SITE(102316), t164070, uint32_t(2)); }); })});
if (truthy(({ const Value t164075 = S44_70499; ({ const Value t164076[] = {Value(0.7)}; invoke(t164075, NM(124), SITE(102317), t164076, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t164077 = a2_70496; ({ const Value t164078[] = {TX(925), ({ const Value t164079 = S44_70499; ({ const Value t164080[] = {Value(0.7), Value(1.3)}; invoke(t164079, NM(126), SITE(102318), t164080, uint32_t(2)); }); })}; invoke(t164077, NM(1135), SITE(102319), t164078, uint32_t(2)); }); })});
(void)(took_70503 = (equal(get(q2_70504, NM(152), SITE(102322)), TX(77)) ? ({ const Value t164081 = S44_70499; ({ const Value t164082[] = {TX(1140), TX(1259)}; invoke(t164081, NM(1132), SITE(102320), t164082, uint32_t(2)); }); }) : ({ const Value t164083 = S44_70499; ({ const Value t164084[] = {TX(178), TX(1123), TX(1140), TX(780)}; invoke(t164083, NM(1132), SITE(102321), t164084, uint32_t(4)); }); })));
if (equal(took_70503, TX(780))) {
{
(void)({ const double t164085 = 1.0; set(a2_70496, NM(508), Value(t164085), SITE(102323)); t164085; });
}
}
}
}
}
}
}
if (truthy(({ const Value t164086 = took_70503; !truthy(t164086) ? t164086 : Value(!equal(took_70503, TX(780))); }))) {
(void)({ const Value t164087 = took_70503; set(a2_70496, NM(84), t164087, SITE(102324)); t164087; });
}
}
}
if ((!equal(get(o_70498, NM(1080), SITE(102325)), Value(false)) && !truthy(get(self, NM(3134), SITE(102326))))) {
(void)(co_await Each{({ const Value t164088 = self; ({ const Value t164089[] = {a2_70496}; invoke(t164088, NM(1080), SITE(102327), t164089, uint32_t(1)); }); })});
}
(void)({ const double t164090 = 0.0; set(a2_70496, NM(508), Value(t164090), SITE(102328)); t164090; });
(void)({ const Value t164091 = had_70502; set(a2_70496, NM(84), t164091, SITE(102329)); t164091; });
co_return undefined;
}
Value w11191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62498
Value w11243(const Call& c) { (void)c;     Value __70806 = c[0]; Value e_70807 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70807) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70807) * 0.72))), Value(1.5)})});
}
// group3 65158
Value w11365(const Call& c) { (void)c;     Value S44_71271 = c[0]; Value who3_71272 = c[1]; Value n3_71273 = c[2]; Value t166905 = c[3]; if (t166905.undef()) t166905 = TX(13); Value from4_71274 = t166905; Value t166906 = c[4]; if (t166906.undef()) t166906 = Value(0.9); Value gap3_71275 = t166906; 
return ({ const Value t166907 = global(NM(122), SITE(104400)); ({ const Value t166908[] = {made(SHAPE(6), {n3_71273}), Value(function(w11366, "", 2, {S44_71271, who3_71272, from4_71274, gap3_71275}, 2))}; invoke(t166907, NM(123), SITE(104401), t166908, uint32_t(2)); }); });
}
// function 68044
static Sleeper g11403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71366 = c[0]; 
Value a2_71367 = ({ const Value t167292 = S44_71366; ({ const Value t167293[] = {({ const Value t167294 = S44_71366; ({ const Value t167295[] = {TX(53), TX(1119), TX(1368), TX(1118)}; invoke(t167294, NM(1132), SITE(104693), t167295, uint32_t(4)); }); })}; invoke(t167292, NM(1133), SITE(104694), t167293, uint32_t(1)); }); }); Value b_71368 = ({ const Value t167296 = S44_71366; ({ const Value t167297[] = {TX(2018), get(S44_71366, NM(7), SITE(104695)), add(get(S44_71366, NM(493), SITE(104696)), Value(0.1))}; invoke(t167296, NM(411), SITE(104697), t167297, uint32_t(3)); }); });
(void)({ const Value t167298 = TX(1139); set(a2_71367, NM(84), t167298, SITE(104698)); t167298; });
(void)(co_await Each{({ const Value t167299 = a2_71367; ({ const Value t167300[] = {Value((num(get(S44_71366, NM(7), SITE(104699))) - 0.1)), get(S44_71366, NM(493), SITE(104700))}; invoke(t167299, NM(1131), SITE(104701), t167300, uint32_t(2)); }); })});
(void)({ const double t167301 = 1.0; set(a2_71367, NM(370), Value(t167301), SITE(104702)); t167301; });
Value t_71369 = ({ const Value t167302 = S44_71366; ({ const Value t167303[] = {Value(25.0), Value(60.0)}; invoke(t167302, NM(126), SITE(104703), t167303, uint32_t(2)); }); });
(void)({ const Value t167304 = TX(1320); set(a2_71367, NM(723), t167304, SITE(104704)); t167304; });
{ double u_71370 = 0.0;
for (; less(Value(u_71370), t_71369, 0); (void)(u_71370 = (u_71370 + 8.0))) {
{
(void)(co_await Each{({ const Value t167306 = a2_71367; ({ const Value t167307[] = {TX(1464), Value(0.8), made(SHAPE(182), {TX(1139)})}; invoke(t167306, NM(1135), SITE(104705), t167307, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167308 = a2_71367; ({ const Value t167309[] = {TX(1320), Value(7.0), made(SHAPE(182), {TX(1139)})}; invoke(t167308, NM(1135), SITE(104706), t167309, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t167310 = S44_71366; ({ const Value t167311[] = {Value(0.4)}; invoke(t167310, NM(124), SITE(104707), t167311, uint32_t(1)); }); }))) {
{
(void)({ const Value t167312 = a2_71367; ({ const Value t167313[] = {TX(1461), Value((-26.0))}; invoke(t167312, NM(1177), SITE(104708), t167313, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167314 = a2_71367; ({ const Value t167315[] = {TX(1465), ({ const Value t167316 = S44_71366; ({ const Value t167317[] = {Value(8.0), Value(20.0)}; invoke(t167316, NM(126), SITE(104709), t167317, uint32_t(2)); }); })}; invoke(t167314, NM(1135), SITE(104710), t167315, uint32_t(2)); }); })});
(void)({ const Value t167318 = S44_71366; ({ const Value t167319[] = {TX(1440), Value((-28.0)), a2_71367}; invoke(t167318, NM(1117), SITE(104711), t167319, uint32_t(3)); }); });
}
}
(void)({ const double t167320 = 0.0; set(a2_71367, NM(723), Value(t167320), SITE(104712)); t167320; });
(void)({ const Value t167321 = TX(500); set(a2_71367, NM(361), t167321, SITE(104713)); t167321; });
(void)(co_await Each{({ const Value t167322 = a2_71367; ({ const Value t167323[] = {TX(1178), Value(3.0)}; invoke(t167322, NM(1135), SITE(104714), t167323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167324 = a2_71367; invoke(t167324, NM(143), SITE(104715), nullptr, uint32_t(0)); })});
(void)({ const bool t167325 = true; set(b_71368, NM(1139), Value(t167325), SITE(104716)); t167325; });
co_return undefined;
}
Value w11403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68864
static Sleeper g11476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71584 = c[0]; 
Value l_71585 = Value(array());
{ double i_71587 = 0.0;
for (; (i_71587 < 4.0); (i_71587 = (i_71587 + 1.0))) {
{
Value a2_71588 = ({ const Value t168971 = S44_71584; ({ const Value t168972[] = {({ const Value t168973 = S44_71584; ({ const Value t168974[] = {TX(1119), TX(1342), TX(1399), TX(1118), TX(53), TX(1165)}; invoke(t168973, NM(1132), SITE(105881), t168974, uint32_t(6)); }); }), TX(13)}; invoke(t168971, NM(1133), SITE(105882), t168972, uint32_t(2)); }); });
(void)({ const Value t168975 = a2_71588; const Value t168977 = get(t168975, NM(7), SITE(105883)); const double t168978 = (num(t168977) - (i_71587 * 0.8)); set(t168975, NM(7), Value(t168978), SITE(105884)); t168978; });
(void)({ const Value t168979 = l_71585; ({ const Value t168980[] = {a2_71588}; invoke(t168979, NM(2), SITE(105885), t168980, uint32_t(1)); }); });
}
} }
Value f3_71586 = ({ const Value t168981 = S44_71584; ({ const Value t168982[] = {({ const Value t168983 = S44_71584; ({ const Value t168984[] = {TX(1119), TX(1165)}; invoke(t168983, NM(1132), SITE(105886), t168984, uint32_t(2)); }); }), TX(13)}; invoke(t168981, NM(1133), SITE(105887), t168982, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168985 = S44_71584; ({ Arr* t168986 = array(2); t168986->push(({ const Value t168987 = f3_71586; ({ const Value t168988[] = {add(get(S44_71584, NM(7), SITE(105888)), Value(2.4)), get(S44_71584, NM(493), SITE(105889))}; invoke(t168987, NM(1131), SITE(105890), t168988, uint32_t(2)); }); })); spread(t168986, ({ const Value t168989 = l_71585; ({ const Value t168990[] = {Value(function(w11477, "", 2, {S44_71584}, 2))}; invoke(t168989, NM(16), SITE(105891), t168990, uint32_t(1)); }); })); const Value t168986r = invoke(t168985, NM(292), SITE(105892), t168986->a, uint32_t(t168986->n)); keep(t168986); t168986r; }); })});
(void)({ const double t168991 = (-1.0); set(f3_71586, NM(370), Value(t168991), SITE(105893)); t168991; });
(void)({ const Value t168992 = l_71585; ({ const Value t168993[] = {Value(function(w11478, "", 1, {}, 2))}; invoke(t168992, NM(21), SITE(105894), t168993, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168994 = S44_71584; ({ Arr* t168995 = array(2); t168995->push(({ const Value t168996 = f3_71586; ({ const Value t168997[] = {TX(1071), Value(5.0), made(SHAPE(182), {TX(1075)})}; invoke(t168996, NM(1135), SITE(105895), t168997, uint32_t(3)); }); })); spread(t168995, ({ const Value t168998 = l_71585; ({ const Value t168999[] = {Value(function(w11479, "", 1, {S44_71584}, 2))}; invoke(t168998, NM(16), SITE(105896), t168999, uint32_t(1)); }); })); const Value t168995r = invoke(t168994, NM(292), SITE(105897), t168995->a, uint32_t(t168995->n)); keep(t168995); t168995r; }); })});
(void)({ const Value t169000 = S44_71584; ({ const Value t169001[] = {TX(1664), Value((-24.0)), f3_71586}; invoke(t169000, NM(1117), SITE(105898), t169001, uint32_t(3)); }); });
if (truthy(({ const Value t169002 = S44_71584; ({ const Value t169003[] = {Value(0.4)}; invoke(t169002, NM(124), SITE(105899), t169003, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t169004 = element(l_71585, 0.0); ({ const Value t169005[] = {TX(1470), Value(2.0)}; invoke(t169004, NM(1135), SITE(105900), t169005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169006 = f3_71586; ({ const Value t169007[] = {TX(1237), Value(2.0)}; invoke(t169006, NM(1135), SITE(105901), t169007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169008 = f3_71586; ({ const Value t169009[] = {TX(1071), Value(3.0), made(SHAPE(182), {TX(1075)})}; invoke(t169008, NM(1135), SITE(105902), t169009, uint32_t(3)); }); })});
(void)({ const Value t169010 = S44_71584; ({ const Value t169011[] = {TX(1664), Value((-24.0)), f3_71586}; invoke(t169010, NM(1117), SITE(105903), t169011, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t169012 = f3_71586; ({ const Value t169013[] = {TX(1261), Value(1.6)}; invoke(t169012, NM(1135), SITE(105904), t169013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169014 = S44_71584; ({ Arr* t169015 = array(2); t169015->push(({ const Value t169016 = f3_71586; ({ const Value t169017[] = {Value(1.0)}; invoke(t169016, NM(143), SITE(105905), t169017, uint32_t(1)); }); })); spread(t169015, ({ const Value t169018 = l_71585; ({ const Value t169019[] = {Value(function(w11480, "", 1, {}, 2))}; invoke(t169018, NM(16), SITE(105906), t169019, uint32_t(1)); }); })); const Value t169015r = invoke(t169014, NM(292), SITE(105907), t169015->a, uint32_t(t169015->n)); keep(t169015); t169015r; }); })});
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 69922
Value w11519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1088), SITE(106362)), NM(1140), SITE(106363));
}
// pick 69934
Value w11523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71758 = restArgs(c, 0); 
if (truthy(({ const bool t169557 = equal(lengthOf(l_71758, SITE(106368)), Value(1.0)); !t169557 ? Value(t169557) : ({ const Value t169555 = global(NM(122), SITE(106369)); ({ const Value t169556[] = {element(l_71758, 0.0)}; invoke(t169555, NM(785), SITE(106370), t169556, uint32_t(1)); }); }); }))) {
(void)(l_71758 = element(l_71758, 0.0));
}
return ({ Value t169560 = l_71758; element(t169560, double(i32(({ Value t169559 = ({ const Value t169558 = self; invoke(t169558, NM(61), SITE(106371), nullptr, uint32_t(0)); }); (num(t169559) * num(lengthOf(l_71758, SITE(106372)))); })) | i32(0.0))); });
}
// pet 70021
Value w11531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71794 = c[0]; Value owner_71795 = c[1]; Value t169729 = c[2]; if (t169729.undef()) t169729 = Value(object()); Value o_71796 = t169729; 
Value c2_71797 = element(G.COATS_2179, kind3_71794); Value a2_71798 = ({ const Value t169730 = self; ({ const Value t169731[] = {({ Obj* t169732 = object(10); t169732->put(NM(1156), kind3_71794); t169732->put(NM(178), (truthy(c2_71797) ? element(c2_71797, double(i32(({ Value t169734 = ({ const Value t169733 = self; invoke(t169733, NM(61), SITE(106490), nullptr, uint32_t(0)); }); (num(t169734) * num(lengthOf(c2_71797, SITE(106491)))); })) | i32(0.0))) : TX(489))); t169732->put(NM(986), element(G.MARKS2_2180, kind3_71794)); t169732->put(NM(152), ({ const Value t169735 = self; ({ const Value t169736[] = {Value(0.92), Value(1.08)}; invoke(t169735, NM(126), SITE(106492), t169736, uint32_t(2)); }); })); t169732->put(NM(1167), owner_71795); t169732->put(NM(1138), ({ const Value t169737 = get(o_71796, NM(1138), SITE(106493)); !t169737.none() ? t169737 : Value(!!truthy(owner_71795)); })); t169732->put(NM(1149), (truthy(owner_71795) ? ({ const Value t169738 = self; ({ const Value t169739[] = {Value(0.8), Value(1.15)}; invoke(t169738, NM(126), SITE(106494), t169739, uint32_t(2)); }); }) : Value(0.0))); t169732->put(NM(1114), Value(1.25)); t169732->put(NM(985), Value(!!truthy(get(o_71796, NM(178), SITE(106495))))); copyInto(t169732, o_71796); Value{t169732}; }), ({ const Value t169741 = get(o_71796, NM(7), SITE(106496)); !t169741.none() ? t169741 : (truthy(owner_71795) ? Value(({ Value t169740 = get(owner_71795, NM(7), SITE(106497)); (num(t169740) - (num(get(owner_71795, NM(370), SITE(106498))) * 0.9)); })) : get(self, NM(7), SITE(106499))); }), ({ const Value t169743 = get(o_71796, NM(493), SITE(106500)); !t169743.none() ? t169743 : (truthy(owner_71795) ? ({ const Value t169742[] = {Value(10.0), Value((num(get(owner_71795, NM(493), SITE(106501))) - 0.12))}; call(G.max9_2201, undefined, t169742, uint32_t(2)); }) : get(self, NM(493), SITE(106502))); })}; invoke(t169730, NM(716), SITE(106503), t169731, uint32_t(3)); }); });
(void)({ const Value t169745 = a2_71798; Value t169744 = get(t169745, NM(178), SITE(106504)); if (!truthy(t169744)) { t169744 = (truthy(c2_71797) ? element(c2_71797, 0.0) : TX(489)); set(t169745, NM(178), t169744, SITE(106505)); } t169744; });
if (truthy(owner_71795)) {
(void)({ const Value t169746 = get(owner_71795, NM(370), SITE(106506)); set(a2_71798, NM(370), t169746, SITE(106507)); t169746; });
}
return a2_71798;
}
// function 70521
Value w11618(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_72023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_72041 = c.fn->held_()[1]; const Value w_72024 = c.fn->held_()[2];  Value S44_72043 = c[0]; 
return ({ const Value t170572 = ({ const Value t170569 = ({ const Value t170567 = get(S44_72043, NM(1044), SITE(107326)); !truthy(t170567) ? t170567 : get(get(S44_72043, NM(1044), SITE(107327)), NM(4), SITE(107328)); }); !truthy(t170569) ? t170569 : Value(({ Value t170568 = get(get(S44_72043, NM(1044), SITE(107329)), NM(1116), SITE(107330)); equal(t170568, zn_72023->v); })); }); !truthy(t170572) ? t170572 : Value(({ Value t170571 = ({ const Value t170570[] = {Value((num(get(get(S44_72043, NM(1044), SITE(107331)), NM(7), SITE(107332))) - num(x_72041)))}; call(G.abs8_2202, undefined, t170570, uint32_t(1)); }); less(t170571, Value((num(add(get(get(S44_72043, NM(1044), SITE(107333)), NM(4), SITE(107334)), w_72024)) / 2.0)), 0); })); });
}
// packets 70821
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72253 = c[0]; Value a2_72254 = c[1]; Value x_72255 = c[2]; Value y_72256 = c[3]; Value m3_72257 = c[4]; Value t_72258 = c[5]; Value line10_72259 = c[6]; 
Value P15_72260 = ({ const Value t170998[] = {K2_72253, a2_72254, x_72255, y_72256, m3_72257, line10_72259}; call(G.pen2_2224, undefined, t170998, uint32_t(6)); });
(void)({ const Value t170999 = P15_72260; ({ const Value t171000[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t171001[] = {TX(520)}; call(t_72258, undefined, t171001, uint32_t(1)); })}; invoke(t170999, NM(476), SITE(107672), t171000, uint32_t(5)); }); });
for (Walk t171002(listed({listed({Value((-0.16)), TX(1697), Value(0.12)}), listed({Value((-0.03)), TX(1723), Value(0.16)}), listed({Value(0.09), TX(11967), Value(0.1)})})); t171002.next();) { const Value t171003 = listOf(t171002.now()); Value u_72261 = element(t171003, 0.0); Value q2_72262 = element(t171003, 1.0); Value h4_72263 = element(t171003, 2.0);
{
(void)({ const Value t171004 = P15_72260; ({ const Value t171005[] = {listed({listed({u_72261, Value(0.025)}), listed({add(u_72261, Value(0.1)), Value(0.025)}), listed({add(u_72261, Value(0.09)), h4_72263}), listed({add(u_72261, Value(0.01)), h4_72263})}), ({ const Value t171006[] = {q2_72262}; call(t_72258, undefined, t171006, uint32_t(1)); })}; invoke(t171004, NM(581), SITE(107673), t171005, uint32_t(2)); }); });
(void)({ const Value t171007 = P15_72260; ({ const Value t171008[] = {listed({listed({add(u_72261, Value(0.05)), h4_72263}), listed({add(u_72261, Value(0.06)), add(h4_72263, Value(0.07))})}), ({ const Value t171009[] = {TX(798)}; call(t_72258, undefined, t171009, uint32_t(1)); }), Value(0.012)}; invoke(t171007, NM(49), SITE(107674), t171008, uint32_t(3)); }); });
}
}
return undefined;
}
// tripod 70846
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72281 = c[0]; Value a2_72282 = c[1]; Value x_72283 = c[2]; Value y_72284 = c[3]; Value m3_72285 = c[4]; Value t_72286 = c[5]; Value line10_72287 = c[6]; 
Value P15_72288 = ({ const Value t171043[] = {K2_72281, a2_72282, x_72283, y_72284, m3_72285, line10_72287}; call(G.pen2_2224, undefined, t171043, uint32_t(6)); });
for (Walk t171044(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t171044.next();) { Value q2_72289 = t171044.now();
(void)({ const Value t171045 = P15_72288; ({ const Value t171046[] = {listed({listed({q2_72289, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t171047[] = {TX(11976)}; call(t_72286, undefined, t171047, uint32_t(1)); }), Value(0.035)}; invoke(t171045, NM(49), SITE(107687), t171046, uint32_t(3)); }); });
}
(void)({ const Value t171048 = P15_72288; ({ const Value t171049[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t171050[] = {TX(11977)}; call(t_72286, undefined, t171050, uint32_t(1)); })}; invoke(t171048, NM(476), SITE(107688), t171049, uint32_t(5)); }); });
(void)({ const Value t171051 = P15_72288; ({ const Value t171052[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t171053[] = {TX(11978)}; call(t_72286, undefined, t171053, uint32_t(1)); })}; invoke(t171051, NM(476), SITE(107689), t171052, uint32_t(5)); }); });
return undefined;
}
// blink 71126
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72663 = c[0]; Value a2_72664 = c[1]; Value x_72665 = c[2]; Value y_72666 = c[3]; Value m3_72667 = c[4]; 
if ((Jmod((num(get(K2_72663, NM(502), SITE(107936))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72668 = ({ const Value t171555[] = {K2_72663, a2_72664, x_72665, y_72666, m3_72667}; call(G.pen2_2224, undefined, t171555, uint32_t(5)); });
for (Walk t171556(listed({Value((-num(({ const Value t171557 = get(a2_72664, NM(62), SITE(107937)); truthy(t171557) ? t171557 : Value(2.1); })))), ({ const Value t171558 = get(a2_72664, NM(62), SITE(107938)); truthy(t171558) ? t171558 : Value(2.1); })})); t171556.next();) { Value u_72669 = t171556.now();
(void)({ const Value t171559 = P15_72668; ({ const Value t171560[] = {u_72669, Value(0.7), Value(0.22), ({ const Value t171561 = K2_72663; ({ const Value t171562[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171561, NM(555), SITE(107939), t171562, uint32_t(2)); }); }), Value(false)}; invoke(t171559, NM(349), SITE(107940), t171560, uint32_t(5)); }); });
}
}
}
return undefined;
}
// horn 71163
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72705 = c[0]; Value a2_72706 = c[1]; Value x_72707 = c[2]; Value y_72708 = c[3]; Value m3_72709 = c[4]; Value t_72710 = c[5]; 
Value P15_72711 = ({ const Value t171617[] = {K2_72705, a2_72706, x_72707, y_72708, m3_72709}; call(G.pen2_2224, undefined, t171617, uint32_t(5)); });
(void)({ const Value t171618 = P15_72711; ({ const Value t171619[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171620[] = {TX(885)}; call(t_72710, undefined, t171620, uint32_t(1)); }), Value(0.09)}; invoke(t171618, NM(49), SITE(107974), t171619, uint32_t(3)); }); });
(void)({ const Value t171621 = P15_72711; ({ const Value t171622[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171623[] = {TX(885)}; call(t_72710, undefined, t171623, uint32_t(1)); })}; invoke(t171621, NM(581), SITE(107975), t171622, uint32_t(2)); }); });
return undefined;
}
// flag 71175
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72725 = c[0]; Value a2_72726 = c[1]; Value x_72727 = c[2]; Value y_72728 = c[3]; Value m3_72729 = c[4]; Value t_72730 = c[5]; 
Value P15_72731 = ({ const Value t171643[] = {K2_72725, a2_72726, x_72727, y_72728, m3_72729}; call(G.pen2_2224, undefined, t171643, uint32_t(5)); });
(void)({ const Value t171644 = P15_72731; ({ const Value t171645[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171646[] = {TX(2160)}; call(t_72730, undefined, t171646, uint32_t(1)); })}; invoke(t171644, NM(49), SITE(107984), t171645, uint32_t(2)); }); });
(void)({ const Value t171647 = P15_72731; ({ const Value t171648[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72725, NM(502), SITE(107985))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72725, NM(502), SITE(107986))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171649[] = {({ const Value t171650 = get(a2_72726, NM(512), SITE(107987)); truthy(t171650) ? t171650 : TX(1284); })}; call(t_72730, undefined, t171649, uint32_t(1)); }), Value(false)}; invoke(t171647, NM(581), SITE(107988), t171648, uint32_t(3)); }); });
return undefined;
}
// compressor 72794
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2446;
}
// lamp 72812
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2477;
}
// lying 72814
Value w11843(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2426;
}
// function 72851
Value w11866(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73049 = c.fn->held_()[0]; const Value g_73051 = c.fn->held_()[1];  Value x_73054 = c[0]; Value y_73055 = c[1]; 
(void)(x_73054 = Value((num(x_73054) * num(P15_73049))));
(void)(y_73055 = Value((num(y_73055) * num(P15_73049))));
double i_73056 = std::floor(num(x_73054)); double j_73057 = std::floor(num(y_73055)); double u_73058 = (num(x_73054) - i_73056); double v_73059 = (num(y_73055) - j_73057); double s2_73061 = (((u_73058 * u_73058) * u_73058) * ((u_73058 * ((u_73058 * 6.0) - 15.0)) + 10.0)); double t_73062 = (((v_73059 * v_73059) * v_73059) * ((v_73059 * ((v_73059 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172657[] = {({ const Value t172658[] = {Value(f11867(0.0, 0.0, u_73058, v_73059, j_73057, P15_73049, i_73056, g_73051)), Value(f11867(1.0, 0.0, (u_73058 - 1.0), v_73059, j_73057, P15_73049, i_73056, g_73051)), Value(s2_73061)}; call(G.mix3_265, undefined, t172658, uint32_t(3)); }), ({ const Value t172659[] = {Value(f11867(0.0, 1.0, u_73058, (v_73059 - 1.0), j_73057, P15_73049, i_73056, g_73051)), Value(f11867(1.0, 1.0, (u_73058 - 1.0), (v_73059 - 1.0), j_73057, P15_73049, i_73056, g_73051)), Value(s2_73061)}; call(G.mix3_265, undefined, t172659, uint32_t(3)); }), Value(t_73062)}; call(G.mix3_265, undefined, t172657, uint32_t(3)); });
}
// cbs 73101
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value build9_73160 = c[0]; Value W9_73161 = c[1]; Value r4_73162 = c[2]; Value p_73163 = c[3]; Value l_73164 = c[4]; Value foot8_73165 = c[5]; 
Value age2_73166 = ({ const Value t172763 = ({ Value t172761; t172761 = ({ const Value t172762 = p_73163; if (t172762.none()) goto L172760; get(t172762, NM(1240), SITE(108879)); }); L172760: t172761; }); !t172763.none() ? t172763 : Value(1.0); }); Value how_73167 = made(SHAPE(1823), {Value(3.0), Value(7.0), foot8_73165, Value(1.0), Value(function(w11884, "calm", 2, {}, 2))});
if (equal(build9_73160, Value(1.0))) {
{
Value lean6_73176 = (less(call(r4_73162, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t172764[] = {Value((-0.62)), Value((-0.26))}; call(r4_73162, undefined, t172764, uint32_t(2)); }) : ({ const Value t172765[] = {Value((-0.08)), Value(0.06)}; call(r4_73162, undefined, t172765, uint32_t(2)); })); Value k2_73177 = (less(age2_73166, Value(0.3), 0) ? ({ const Value t172766[] = {Value(0.74), Value(0.86)}; call(r4_73162, undefined, t172766, uint32_t(2)); }) : Value(0.87)); double wa2_73178 = (num(W9_73161) * num(({ const Value t172767[] = {Value(0.13), Value(0.18)}; call(r4_73162, undefined, t172767, uint32_t(2)); }))); double x2_73179 = ({ double t172768 = (num(W9_73161) * 0.5); (t172768 - (num(lean6_73176) * 0.38)); }); double n3_73180 = (1.0 + double(i32((num(call(r4_73162, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t172770 = (num(k2_73177) - num(foot8_73165)); f1978(l_73164, r4_73162, Value(x2_73179), foot8_73165, Value(t172770), Value(wa2_73178), ({ const Value t172769[] = {Value(3.0), Value(5.2)}; call(r4_73162, undefined, t172769, uint32_t(2)); }), lean6_73176, undefined); });
{ double i_73181 = 0.0;
for (; (i_73181 < n3_73180); (i_73181 = (i_73181 + 1.0))) {
{
double d_73182 = (less(call(r4_73162, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_73183 = ({ const Value t172772[] = {Value(0.16), Value(0.52)}; call(r4_73162, undefined, t172772, uint32_t(2)); });
(void)({ Value t172778 = ({ const Value t172773[] = {Value((x2_73179 + ((d_73182 * wa2_73178) * num(({ const Value t172774[] = {Value(0.8), Value(1.5)}; call(r4_73162, undefined, t172774, uint32_t(2)); }))))), Value((num(W9_73161) * 0.15)), Value((num(W9_73161) * 0.85))}; call(G.clamp4_264, undefined, t172773, uint32_t(3)); }); double t172779 = (wa2_73178 * num(({ const Value t172775[] = {Value(0.38), Value(0.64)}; call(r4_73162, undefined, t172775, uint32_t(2)); }))); Value t172780 = ({ const Value t172776[] = {Value(1.6), Value(2.6)}; call(r4_73162, undefined, t172776, uint32_t(2)); }); double t172781 = (num(lean6_73176) * 0.8); f1978(l_73164, r4_73162, t172778, foot8_73165, t_73183, Value(t172779), t172780, Value(t172781), ({ const Value t172777[] = {Value((-0.05)), Value(0.12)}; call(r4_73162, undefined, t172777, uint32_t(2)); })); });
}
} }
(void)({ const Value t172782[] = {l_73164, r4_73162, Value((num(W9_73161) * num(({ const Value t172783[] = {Value(0.1), Value(0.22)}; call(r4_73162, undefined, t172783, uint32_t(2)); })))), Value((num(W9_73161) * num(({ const Value t172784[] = {Value(0.76), Value(0.9)}; call(r4_73162, undefined, t172784, uint32_t(2)); })))), foot8_73165, ({ const Value t172785[] = {Value(0.04), Value(0.08)}; call(r4_73162, undefined, t172785, uint32_t(2)); }), Value(9.0)}; call(G.bank3_2286, undefined, t172782, uint32_t(7)); });
return listed({({ const Value t172786[] = {l_73164, p_73163, Value(x2_73179), foot8_73165}; call(G.grown3_2287, undefined, t172786, uint32_t(4)); }), how_73167, made(SHAPE(1824), {foot8_73165, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_73179 + (num(lean6_73176) * (num(k2_73177) - num(foot8_73165))))), Value((wa2_73178 * 0.8)), k2_73177, listed({({ const Value t172787[] = {Value(0.16), Value(0.34)}; call(r4_73162, undefined, t172787, uint32_t(2)); }), ({ const Value t172788[] = {Value(0.1), Value(0.22)}; call(r4_73162, undefined, t172788, uint32_t(2)); })}), (less(call(r4_73162, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t172789[] = {Value(0.5), Value(0.9)}; call(r4_73162, undefined, t172789, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_73160, Value(2.0))) {
{
double n3_73184 = (3.0 + double(i32((num(call(r4_73162, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_73185 = ({ const Value t172790[] = {Value(0.35), Value(0.65)}; call(r4_73162, undefined, t172790, uint32_t(2)); }); double x2_73186 = (num(W9_73161) * num(top3_73185));
{ double i_73187 = 0.0;
for (; (i_73187 < n3_73184); (i_73187 = (i_73187 + 1.0))) {
{
double u_73188 = (num(({ double t172793 = i_73187; add(Value(t172793), ({ const Value t172792[] = {Value(0.2), Value(0.8)}; call(r4_73162, undefined, t172792, uint32_t(2)); })); })) / n3_73184); double e_73189 = (1.0 - ({ double t172795 = std::fabs((u_73188 - num(top3_73185))); (t172795 * num(({ const Value t172794[] = {Value(1.35), Value(2.1)}; call(r4_73162, undefined, t172794, uint32_t(2)); }))); })); Value t_73190 = ({ const Value t172796[] = {Value((num(({ const Value t172797[] = {Value(0.62), Value(0.78)}; call(r4_73162, undefined, t172797, uint32_t(2)); })) * e_73189)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t172796, uint32_t(3)); }); double wa2_73191 = ({ double t172799 = (num(W9_73161) * 0.24); Jmin(t172799, (num(t_73190) * num(({ const Value t172798[] = {Value(0.42), Value(0.62)}; call(r4_73162, undefined, t172798, uint32_t(2)); })))); });
(void)({ Value t172805 = ({ const Value t172800[] = {W9_73161, Value((num(W9_73161) * num(({ const Value t172801[] = {Value(0.1), Value(0.9), Value(u_73188)}; call(G.mix3_265, undefined, t172801, uint32_t(3)); })))), Value(wa2_73191)}; call(G.within3_2285, undefined, t172800, uint32_t(3)); }); Value t172806 = ({ const Value t172802[] = {Value(1.5), Value(2.1)}; call(r4_73162, undefined, t172802, uint32_t(2)); }); Value t172807 = ({ const Value t172803[] = {Value((-0.16)), Value(0.02)}; call(r4_73162, undefined, t172803, uint32_t(2)); }); f1978(l_73164, r4_73162, t172805, foot8_73165, t_73190, Value(wa2_73191), t172806, t172807, ({ const Value t172804[] = {Value((-0.08)), Value(0.12)}; call(r4_73162, undefined, t172804, uint32_t(2)); })); });
}
} }
(void)({ const Value t172808[] = {l_73164, r4_73162, Value((num(W9_73161) * 0.08)), Value((num(W9_73161) * 0.92)), foot8_73165, ({ const Value t172809[] = {Value(0.1), Value(0.16)}; call(r4_73162, undefined, t172809, uint32_t(2)); }), Value(std::ceil((num(W9_73161) * 7.0)))}; call(G.bank3_2286, undefined, t172808, uint32_t(7)); });
return listed({({ const Value t172810[] = {l_73164, p_73163, Value(x2_73186), foot8_73165}; call(G.grown3_2287, undefined, t172810, uint32_t(4)); }), made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), foot8_73165, Value(1.35)}), made(SHAPE(1826), {foot8_73165, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_73186), Value((num(W9_73161) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_73168 = call(r4_73162, undefined, nullptr, uint32_t(0)); double x_73169 = (num(W9_73161) * num((less(far8_73168, Value(0.4), 0) ? ({ const Value t172811[] = {Value(0.6), Value(0.72)}; call(r4_73162, undefined, t172811, uint32_t(2)); }) : (less(far8_73168, Value(0.7), 0) ? ({ const Value t172812[] = {Value(0.4), Value(0.52)}; call(r4_73162, undefined, t172812, uint32_t(2)); }) : ({ const Value t172813[] = {Value(0.46), Value(0.58)}; call(r4_73162, undefined, t172813, uint32_t(2)); }))))); Value wa_73170 = ({ const Value t172814[] = {Value(0.27), Value(0.4)}; call(r4_73162, undefined, t172814, uint32_t(2)); }); Value k_73171 = (less(age2_73166, Value(0.5), 0) ? ({ const Value t172815[] = {Value(0.72), Value(0.82)}; call(r4_73162, undefined, t172815, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t172816[] = {l_73164, r4_73162, Value((x_73169 - (num(wa_73170) * num(({ const Value t172817[] = {Value(1.7), Value(2.3)}; call(r4_73162, undefined, t172817, uint32_t(2)); }))))), Value((x_73169 + (num(wa_73170) * num(({ const Value t172818[] = {Value(1.7), Value(2.3)}; call(r4_73162, undefined, t172818, uint32_t(2)); }))))), foot8_73165, ({ const Value t172819[] = {Value(0.05), Value(0.09)}; call(r4_73162, undefined, t172819, uint32_t(2)); }), Value(22.0)}; call(G.bank3_2286, undefined, t172816, uint32_t(7)); });
(void)({ double t172822 = (num(k_73171) - num(foot8_73165)); double t172823 = (3.0 + double(i32((num(call(r4_73162, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t172824 = ({ const Value t172820[] = {Value((-0.14)), Value(0.02)}; call(r4_73162, undefined, t172820, uint32_t(2)); }); f1979(l_73164, r4_73162, x_73169, foot8_73165, Value(t172822), wa_73170, t172823, t172824, W9_73161, ({ const Value t172821[] = {Value((-0.3)), Value(0.2)}; call(r4_73162, undefined, t172821, uint32_t(2)); })); });
double right2_73172 = (less(call(r4_73162, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_73173 = (2.0 + double(i32((num(call(r4_73162, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_73192 = 0.0;
for (; (i_73192 < m3_73173); (i_73192 = (i_73192 + 1.0))) {
{
double u_73193 = (num(({ double t172827 = i_73192; add(Value(t172827), ({ const Value t172826[] = {Value(0.1), Value(0.9)}; call(r4_73162, undefined, t172826, uint32_t(2)); })); })) / m3_73173);
(void)({ Value t172836 = ({ const Value t172828[] = {Value((x_73169 + ((right2_73172 * num(wa_73170)) * (1.0 + (1.3 * u_73193))))), Value((num(W9_73161) * 0.08)), Value((num(W9_73161) * 0.92))}; call(G.clamp4_264, undefined, t172828, uint32_t(3)); }); double t172837 = ({ double t172832 = ({ double t172830 = (num(k_73171) - num(foot8_73165)); (t172830 * num(({ const Value t172829[] = {Value(0.62), Value(0.14), Value(u_73193)}; call(G.mix3_265, undefined, t172829, uint32_t(3)); }))); }); (t172832 * num(({ const Value t172831[] = {Value(0.6), Value(1.15)}; call(r4_73162, undefined, t172831, uint32_t(2)); }))); }); double t172838 = (num(wa_73170) * num(({ const Value t172833[] = {Value(0.4), Value(0.18), Value(u_73193)}; call(G.mix3_265, undefined, t172833, uint32_t(3)); }))); Value t172839 = ({ const Value t172834[] = {Value(1.3), Value(2.0)}; call(r4_73162, undefined, t172834, uint32_t(2)); }); f1978(l_73164, r4_73162, t172836, foot8_73165, Value(t172837), Value(t172838), t172839, ({ const Value t172835[] = {Value((-0.2)), Value(0.0)}; call(r4_73162, undefined, t172835, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172840[] = {l_73164, p_73163, Value(x_73169), foot8_73165}; call(G.grown3_2287, undefined, t172840, uint32_t(4)); }), how_73167, made(SHAPE(1824), {foot8_73165, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_73169), wa_73170, k_73171, (less(far8_73168, Value(0.4), 0) ? listed({Value((x_73169 - (num(W9_73161) * 0.04))), Value((num(W9_73161) * num(({ const Value t172841[] = {Value(0.13), Value(0.2)}; call(r4_73162, undefined, t172841, uint32_t(2)); }))))}) : (less(far8_73168, Value(0.7), 0) ? listed({Value(({ double t172843 = (x_73169 - (num(W9_73161) * 0.04)); Jmin(t172843, (num(W9_73161) * num(({ const Value t172842[] = {Value(0.3), Value(0.42)}; call(r4_73162, undefined, t172842, uint32_t(2)); })))); })), Value(((num(W9_73161) * 0.95) - x_73169))}) : listed({Value((num(W9_73161) * num(({ const Value t172844[] = {Value(0.24), Value(0.34)}; call(r4_73162, undefined, t172844, uint32_t(2)); })))), Value((num(W9_73161) * num(({ const Value t172845[] = {Value(0.15), Value(0.24)}; call(r4_73162, undefined, t172845, uint32_t(2)); }))))}))), ({ const Value t172846[] = {Value(0.5), Value(1.1)}; call(r4_73162, undefined, t172846, uint32_t(2)); }), listed({({ const Value t172847[] = {Value((-0.2)), Value(0.5)}; call(r4_73162, undefined, t172847, uint32_t(2)); }), ({ const Value t172848[] = {Value(0.7), Value(1.15)}; call(r4_73162, undefined, t172848, uint32_t(2)); })})})});
}
// cas 73134
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73194 = c[0]; Value seed2_73195 = c[1]; Value r4_73196 = c[2]; 
Value l_73197 = Value(array()); double foot8_73198 = 0.16;
double at19_73199 = (num(W9_73194) * num(({ const Value t172850[] = {Value(0.05), Value(0.12)}; call(r4_73196, undefined, t172850, uint32_t(2)); })));
while (({ double t172851 = at19_73199; (t172851 < (num(W9_73194) * 0.9)); })) {
{
double g_73200 = ({ double t172854 = Jpow(num(({ const Value t172852[] = {Value(0.35), Value(1.5)}; call(r4_73196, undefined, t172852, uint32_t(2)); })), 1.3); Jmin(t172854, ({ double t172853 = (num(W9_73194) * 0.93); (t172853 - at19_73199); })); }); Value k_73201 = ({ const Value t172855[] = {Value(0.45), Value(1.0)}; call(r4_73196, undefined, t172855, uint32_t(2)); }); Value up6_73202 = ({ const Value t172856[] = {Value((-0.03)), Value(0.16)}; call(r4_73196, undefined, t172856, uint32_t(2)); });
if ((g_73200 < 0.16)) {
break;
}
(void)({ const Value t172857[] = {l_73197, r4_73196, Value(at19_73199), Value((at19_73199 + g_73200)), add(Value(foot8_73198), up6_73202), Value(({ Value t172859 = ({ const Value t172858[] = {Value(0.15), Value(0.24)}; call(r4_73196, undefined, t172858, uint32_t(2)); }); (num(t172859) * (0.7 + (0.4 * num(k_73201)))); })), Value((std::ceil((g_73200 * 8.0)) + 3.0))}; call(G.bank3_2286, undefined, t172857, uint32_t(7)); });
double n3_73203 = (1.0 + double(i32((g_73200 * num(({ const Value t172860[] = {Value(1.0), Value(2.4)}; call(r4_73196, undefined, t172860, uint32_t(2)); })))) | i32(0.0)));
{ double i_73204 = 0.0;
for (; (i_73204 < n3_73203); (i_73204 = (i_73204 + 1.0))) {
{
double x_73205 = ({ double t172865 = at19_73199; (t172865 + (g_73200 * num(({ const Value t172862[] = {Value((num(({ double t172864 = i_73204; add(Value(t172864), ({ const Value t172863[] = {Value(0.2), Value(0.8)}; call(r4_73196, undefined, t172863, uint32_t(2)); })); })) / n3_73203)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t172862, uint32_t(3)); })))); }); double t_73206 = (Jpow(num(({ const Value t172866[] = {Value(0.2), Value(0.62)}; call(r4_73196, undefined, t172866, uint32_t(2)); })), 1.2) * num(k_73201)); double wa_73207 = Jmin((g_73200 * 0.42), num(({ Value t172869 = ({ const Value t172867[] = {Value(0.09), Value(0.16)}; call(r4_73196, undefined, t172867, uint32_t(2)); }); add(t172869, Value((t_73206 * num(({ const Value t172868[] = {Value(0.14), Value(0.26)}; call(r4_73196, undefined, t172868, uint32_t(2)); }))))); })));
(void)({ Value t172873 = ({ const Value t172870[] = {W9_73194, Value(x_73205), Value(wa_73207)}; call(G.within3_2285, undefined, t172870, uint32_t(3)); }); Value t172874 = add(Value(foot8_73198), up6_73202); Value t172875 = ({ const Value t172871[] = {Value(1.8), Value(3.2)}; call(r4_73196, undefined, t172871, uint32_t(2)); }); f1978(l_73197, r4_73196, t172873, t172874, Value(t_73206), Value(wa_73207), t172875, ({ const Value t172872[] = {Value((-0.34)), Value((-0.05))}; call(r4_73196, undefined, t172872, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_73196, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t172876 = l_73197; ({ const Value t172877[] = {listed({({ double t172879 = (at19_73199 + g_73200); add(Value(t172879), ({ const Value t172878[] = {Value(0.03), Value(0.1)}; call(r4_73196, undefined, t172878, uint32_t(2)); })); }), ({ Value t172881 = add(Value(foot8_73198), up6_73202); add(t172881, ({ const Value t172880[] = {Value(0.02), Value(0.12)}; call(r4_73196, undefined, t172880, uint32_t(2)); })); }), Value(0.0), ({ const Value t172882[] = {Value(0.02), Value(0.04)}; call(r4_73196, undefined, t172882, uint32_t(2)); })})}; invoke(t172876, NM(2), SITE(108880), t172877, uint32_t(1)); }); });
}
(void)(at19_73199 = ({ double t172884 = at19_73199; (t172884 + (g_73200 + Jpow(num(({ const Value t172883[] = {Value(0.05), Value(0.7)}; call(r4_73196, undefined, t172883, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_73197, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1827), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// draw 76185
Value w12072(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74383 = c.fn->held_()[0]; const Value y_74388 = c.fn->held_()[1]; const Value x_74389 = c.fn->held_()[2]; const double m3_74390 = num(c.fn->held_()[3]);   
return ({ const Value t175920 = self; ({ const Value t175921[] = {K2_74383, y_74388, x_74389, Value(m3_74390)}; invoke(t175920, NM(3230), SITE(111133), t175921, uint32_t(4)); }); });
}
// l 77797
Value w12194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75581 = c[0]; Value s2_75582 = c[1]; Value w_75583 = c[2]; 
Value x_75584 = get(self, NM(7), SITE(113181));
(void)({ const Value t178386 = x_75584; invoke(t178386, NM(119), SITE(113182), nullptr, uint32_t(0)); });
(void)({ const Value t178387 = q2_75581; ({ const Value t178388[] = {Value(function(w12195, "", 2, {x_75584}, 2))}; invoke(t178387, NM(21), SITE(113183), t178388, uint32_t(1)); }); });
(void)({ const Value t178389 = self; ({ const Value t178390[] = {s2_75582, w_75583}; invoke(t178389, NM(190), SITE(113184), t178390, uint32_t(2)); }); });
return undefined;
}
// gearbox 78101
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value p_75719 = c[0]; Value t178636 = c[1]; if (t178636.undef()) t178636 = Value(object()); Value s2_75720 = t178636; 
if (truthy(get(s2_75720, NM(497), SITE(113338)))) {
{
(void)({ const Value t178637 = p_75719; ({ const Value t178638[] = {TX(12094), ({ const Value t178639 = p_75719; ({ const Value t178640[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178639, NM(127), SITE(113339), t178640, uint32_t(6)); }); })}; invoke(t178637, NM(550), SITE(113340), t178638, uint32_t(2)); }); });
(void)({ const Value t178641 = p_75719; ({ const Value t178642[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1829)}; invoke(t178641, NM(171), SITE(113341), t178642, uint32_t(4)); }); });
(void)({ const Value t178643 = p_75719; ({ const Value t178644[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1833)}; invoke(t178643, NM(171), SITE(113342), t178644, uint32_t(4)); }); });
(void)({ const Value t178645 = p_75719; ({ const Value t178646[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1840)}; invoke(t178645, NM(61), SITE(113343), t178646, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178647 = p_75719; ({ const Value t178648[] = {TX(12096), ({ const Value t178649 = p_75719; ({ const Value t178650[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12095)}), listed({Value(1.0), TX(1836)})}; invoke(t178649, NM(127), SITE(113344), t178650, uint32_t(6)); }); })}; invoke(t178647, NM(550), SITE(113345), t178648, uint32_t(2)); }); });
(void)({ const Value t178651 = p_75719; ({ const Value t178652[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2418}; invoke(t178651, NM(61), SITE(113346), t178652, uint32_t(5)); }); });
for (Walk t178653(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178653.next();) { Value a2_75721 = t178653.now();
(void)({ const Value t178654 = p_75719; ({ const Value t178655[] = {listed({listed({a2_75721, Value(0.09)}), listed({a2_75721, Value(0.28)})}), TX(12097), Value(0.01)}; invoke(t178654, NM(117), SITE(113347), t178655, uint32_t(3)); }); });
}
(void)({ const Value t178656 = p_75719; ({ const Value t178657[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1840)}; invoke(t178656, NM(61), SITE(113348), t178657, uint32_t(5)); }); });
(void)({ const Value t178658 = p_75719; ({ const Value t178659[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2418, Value(0.016)}; invoke(t178658, NM(570), SITE(113349), t178659, uint32_t(3)); }); });
(void)({ const Value t178660 = p_75719; ({ const Value t178661[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2423}; invoke(t178660, NM(171), SITE(113350), t178661, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75720, NM(137), SITE(113351)))) {
{
double X_75722 = (truthy(get(s2_75720, NM(497), SITE(113352))) ? 0.2 : 0.3);
(void)({ const Value t178662 = p_75719; ({ const Value t178663[] = {Value(X_75722), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2418}; invoke(t178662, NM(61), SITE(113353), t178663, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78323
Value w12250(const Call& c) { (void)c;   const Value s2_75802 = c.fn->held_()[0];  Value p2_75806 = c[0]; 
Value q2_75807 = ({ const Value t178990 = get(s2_75802, NM(1962), SITE(113524)); !t178990.none() ? t178990 : Value(0.7); }); Value u_75808 = get(s2_75802, NM(174), SITE(113525));
(void)({ const Value t178991 = p2_75806; ({ const Value t178992[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12149), Value(0.0)}; invoke(t178991, NM(61), SITE(113526), t178992, uint32_t(6)); }); });
(void)({ const Value t178993 = p2_75806; ({ const Value t178994[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12150), Value(0.0)}; invoke(t178993, NM(61), SITE(113527), t178994, uint32_t(6)); }); });
(void)({ const Value t178995 = p2_75806; ({ const Value t178996[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12151), Value(0.0)}; invoke(t178995, NM(61), SITE(113528), t178996, uint32_t(6)); }); });
{ double n3_75813 = 0.0;
for (; (n3_75813 < 9.0); (n3_75813 = (n3_75813 + 1.0))) {
{
double X_75814 = ((0.05 + Jmod((Jmod(({ double t178998 = (n3_75813 * 0.06); (t178998 - (num(u_75808) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t178999 = p2_75806; ({ const Value t179000[] = {Value(X_75814), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75813) & i32(1.0))) ? TX(1835) : TX(1832)), Value(0.0)}; invoke(t178999, NM(61), SITE(113529), t179000, uint32_t(6)); }); });
}
} }
(void)({ const Value t179001 = p2_75806; ({ const Value t179002[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12152), Value(0.006)}; invoke(t179001, NM(117), SITE(113530), t179002, uint32_t(3)); }); });
double a2_75809 = (0.16 + (0.03 * std::sin((num(u_75808) * 0.7)))); double b_75810 = (0.15 + (0.04 * std::sin(((num(u_75808) * 0.53) + 1.0))));
(void)({ const Value t179003 = p2_75806; ({ const Value t179004[] = {({ const Value t179005 = get(s2_75802, NM(129), SITE(113531)); !t179005.none() ? t179005 : Value(36.0); }), Value(b_75810), Value(0.2), Value(0.055), made(SHAPE(1873), {({ const Value t179006 = get(s2_75802, NM(3250), SITE(113532)); !t179006.none() ? t179006 : Value(0.0); }), Value(1.0), Value(((-num(u_75808)) * 30.0))})}; invoke(t179003, NM(1141), SITE(113533), t179004, uint32_t(5)); }); });
(void)({ const Value t179007 = p2_75806; ({ const Value t179008[] = {({ const Value t179009 = get(s2_75802, NM(60), SITE(113534)); !t179009.none() ? t179009 : Value(0.0); }), Value(a2_75809), Value(0.125), Value(0.068), made(SHAPE(1873), {({ const Value t179010 = get(s2_75802, NM(3170), SITE(113535)); !t179010.none() ? t179010 : Value(0.0); }), Value(1.0), Value(((-num(u_75808)) * 30.0))})}; invoke(t179007, NM(1141), SITE(113536), t179008, uint32_t(5)); }); });
if (truthy(get(s2_75802, NM(484), SITE(113537)))) {
{
(void)({ const Value t179011 = p2_75806; ({ const Value t179012[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12153), Value(0.0)}; invoke(t179011, NM(61), SITE(113538), t179012, uint32_t(6)); }); });
(void)({ const Value t179013 = p2_75806; ({ const Value t179014[] = {get(s2_75802, NM(484), SITE(113539)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t179013, NM(174), SITE(113540), t179014, uint32_t(5)); }); });
}
}
double bad_75811 = (1.0 - num(q2_75807));
{ double n3_75815 = 0.0;
for (; (n3_75815 < (70.0 * bad_75811)); (n3_75815 = (n3_75815 + 1.0))) {
{
double r4_75816 = Jmod(std::fabs((std::sin(({ double t179016 = (n3_75815 * 91.7); (t179016 + (std::floor((num(u_75808) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75817 = Jmod(std::fabs((std::sin(({ double t179017 = (n3_75815 * 47.3); (t179017 + (std::floor((num(u_75808) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t179018 = p2_75806; ({ const Value t179019[] = {Value((0.05 + (r4_75816 * 0.39))), Value((0.095 + (z_75817 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75815) & i32(1.0))) ? TX(12154) : TX(12155)), Value(0.0)}; invoke(t179018, NM(61), SITE(113541), t179019, uint32_t(6)); }); });
}
} }
double y_75812 = (0.095 + (0.31 - Jmod((num(u_75808) * (0.05 + (0.2 * bad_75811))), 0.31)));
(void)({ const Value t179020 = p2_75806; ({ const Value t179021[] = {Value(0.05), Value(y_75812), Value(0.39), Value((0.02 + (0.03 * bad_75811))), TX(5763), Value(0.0)}; invoke(t179020, NM(61), SITE(113542), t179021, uint32_t(6)); }); });
if (less(get(p2_75806, NM(152), SITE(113543)), Value(55.0), 1)) {
{ double n3_75818 = 0.0;
for (; (n3_75818 < 15.0); (n3_75818 = (n3_75818 + 1.0))) {
(void)({ const Value t179023 = p2_75806; ({ const Value t179024[] = {Value(0.05), Value((0.1 + (n3_75818 * 0.0205))), Value(0.39), Value(0.006), TX(945), Value(0.0)}; invoke(t179023, NM(61), SITE(113544), t179024, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 79085
Value w12363(const Call& c) { (void)c;     Value l_76152 = c[0]; 
return Value(less(lengthOf(l_76152, SITE(113948)), Value(4.0), 1));
}
// function 79664
Value w12392(const Call& c) { (void)c;     Value v_76300 = c[0]; 
return Value((num(v_76300) * 0.8));
}
// function 80566
Value w12433(const Call& c) { (void)c;     Value r4_76602 = c[0]; 
return element(r4_76602, 0.0);
}
// cuts 81772
Value w12505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76984 = c[0]; Value b_76985 = c[1]; 
Value w_76986 = get(self, NM(4), SITE(115075)); double G23_76987 = 420.0; Value out10_76988 = Value(array());
{ double i_76989 = (std::floor((num(a2_76984) / G23_76987)) - 1.0);
for (; ({ double t181481 = i_76989; (t181481 <= (std::floor((num(b_76985) / G23_76987)) + 1.0)); }); (i_76989 = (i_76989 + 1.0))) {
{
Value q2_76990 = ({ const Value t181483 = self; Value t181482 = get(t181483, NM(485), SITE(115076)); if (!truthy(t181482)) { t181482 = construct(global(NM(679), SITE(115078)), nullptr, uint32_t(0)); set(t181483, NM(485), t181482, SITE(115077)); } t181482; });
Value c2_76991 = ({ const Value t181484 = q2_76990; ({ const Value t181485[] = {Value(i_76989)}; invoke(t181484, NM(75), SITE(115079), t181485, uint32_t(1)); }); });
if (({ Value t181486 = c2_76991; equal(t181486, ({ 0.0; undefined; })); })) {
{
double X_76992 = ((i_76989 + 0.5) * G23_76987); Value r4_76993 = ({ const Value t181487 = w_76986; ({ const Value t181488[] = {Value(X_76992), Value(12.0)}; invoke(t181487, NM(81), SITE(115080), t181488, uint32_t(2)); }); }); Value R6_76994 = ({ Value t181489 = get(self, NM(646), SITE(115081)); element(t181489, get(r4_76993, NM(650), SITE(115082))); }); Value p_76995 = ({ const Value t181490 = get(R6_76994, NM(1476), SITE(115083)); truthy(t181490) ? t181490 : Value(0.0); }); double half6_76996 = (60.0 + (135.0 * num(({ const Value t181491[] = {get(w_76986, NM(492), SITE(115084)), Value(981.0), Value(i_76989)}; call(G.hash_268, undefined, t181491, uint32_t(3)); }))));
(void)(c2_76991 = null);
if (less(({ const Value t181492[] = {get(w_76986, NM(492), SITE(115085)), Value(980.0), Value(i_76989)}; call(G.hash_268, undefined, t181492, uint32_t(3)); }), p_76995, 0)) {
{
(void)(c2_76991 = made(SHAPE(1886), {Value((X_76992 - half6_76996)), Value((X_76992 + half6_76996)), Value(({ double t181494 = (truthy(get(R6_76994, NM(3272), SITE(115086))) ? 4.5 : 3.5); (t181494 + (5.5 * Jpow(num(({ const Value t181493[] = {get(w_76986, NM(492), SITE(115087)), Value(982.0), Value(i_76989)}; call(G.hash_268, undefined, t181493, uint32_t(3)); })), 2.0))); })), get(r4_76993, NM(650), SITE(115088)), Value(((num(({ const Value t181495[] = {get(w_76986, NM(492), SITE(115089)), Value(983.0), Value(i_76989)}; call(G.hash_268, undefined, t181495, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181496[] = {get(w_76986, NM(492), SITE(115090)), Value(984.0), Value(i_76989)}; call(G.hash_268, undefined, t181496, uint32_t(3)); }), Value(0.5), 0)), Value(i_76989)}));
for (Walk t181497(({ const Value t181498 = w_76986; ({ const Value t181499[] = {Value((num(get(c2_76991, NM(60), SITE(115091))) - 90.0)), add(get(c2_76991, NM(129), SITE(115092)), Value(90.0))}; invoke(t181498, NM(100), SITE(115093), t181499, uint32_t(2)); }); })); t181497.next();) { Value o_76997 = t181497.now();
if (truthy(({ const bool t181504 = ((((equal(get(o_76997, NM(83), SITE(115094)), TX(495)) || equal(get(o_76997, NM(83), SITE(115095)), TX(62))) || equal(get(o_76997, NM(83), SITE(115096)), TX(61))) || equal(get(o_76997, NM(83), SITE(115097)), TX(54))) || equal(get(o_76997, NM(83), SITE(115098)), TX(492))); t181504 ? Value(t181504) : ({ const Value t181503 = ({ const bool t181502 = equal(get(o_76997, NM(83), SITE(115099)), TX(616)); !t181502 ? Value(t181502) : ({ const Value t181501 = ({ const Value t181500 = get(R6_76994, NM(724), SITE(115100)); truthy(t181500) ? t181500 : get(R6_76994, NM(138), SITE(115101)); }); truthy(t181501) ? t181501 : Value(less(get(o_76997, NM(493), SITE(115102)), Value(260.0), 0)); }); }); !truthy(t181503) ? t181503 : Value((std::fabs((num(get(o_76997, NM(103), SITE(115103))) - X_76992)) < (half6_76996 + 60.0))); }); }))) {
(void)(c2_76991 = null);
}
}
}
}
if (truthy(({ const Value t181509 = c2_76991; !truthy(t181509) ? t181509 : ({ const Value t181507 = ({ const Value t181505 = get(self, NM(615), SITE(115104)); ({ const Value t181506[] = {Value((num(get(c2_76991, NM(60), SITE(115105))) - 200.0)), add(get(c2_76991, NM(129), SITE(115106)), Value(200.0))}; invoke(t181505, NM(100), SITE(115107), t181506, uint32_t(2)); }); }); ({ const Value t181508[] = {Value(function(w12506, "", 1, {Value(X_76992), Value(half6_76996)}, 2))}; invoke(t181507, NM(73), SITE(115108), t181508, uint32_t(1)); }); }); }))) {
(void)(c2_76991 = null);
}
if (less(get(q2_76990, NM(111), SITE(115109)), Value(60.0), 1)) {
(void)({ const Value t181510 = q2_76990; invoke(t181510, NM(530), SITE(115110), nullptr, uint32_t(0)); });
}
(void)({ const Value t181511 = q2_76990; ({ const Value t181512[] = {Value(i_76989), c2_76991}; invoke(t181511, NM(76), SITE(115111), t181512, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181514 = ({ const Value t181513 = c2_76991; !truthy(t181513) ? t181513 : Value(less(get(c2_76991, NM(129), SITE(115112)), a2_76984, 1)); }); !truthy(t181514) ? t181514 : Value(less(get(c2_76991, NM(60), SITE(115113)), b_76985, 0)); }))) {
(void)({ const Value t181515 = out10_76988; ({ const Value t181516[] = {c2_76991}; invoke(t181515, NM(2), SITE(115114), t181516, uint32_t(1)); }); });
}
}
} }
return out10_76988;
}
// at19 81828
Value f12510(double i_77036, double d_77037, double n3_77033, double w_77034, Value s2_77030) { Globals& G = *now_; 
double u_77038 = (i_77036 / n3_77033); double y_77039 = (0.055 + (0.93 * Jpow(u_77038, 0.93)));
return listed({Value(((w_77034 * Jpow((1.0 - u_77038), 0.86)) * (0.78 + (0.44 * num(({ const Value t181576[] = {s2_77030, Value(i_77036), Value(d_77037)}; call(G.hash_268, undefined, t181576, uint32_t(3)); })))))), Value(y_77039)});
}
// strip2 88339
Value w12690(const Call& c) { (void)c;     Value K2_78121 = c[0]; Value l_78122 = c[1]; Value T6_78123 = c[2]; 
const Value t184222 = K2_78121; needObject(t184222); Value c2_78124 = get(t184222, NM(186), SITE(116697)); double h4_78125 = (1.9 * num(get(T6_78123, NM(302), SITE(116698)))); double full_78126 = (1.0 - (0.8 * num(get(K2_78121, NM(294), SITE(116699)))));
(void)({ const Value t184223 = c2_78124; invoke(t184223, NM(119), SITE(116700), nullptr, uint32_t(0)); });
(void)({ const Value t184224 = l_78122; ({ const Value t184225[] = {Value(function(w12691, "", 2, {c2_78124, Value(h4_78125), Value(full_78126)}, 2))}; invoke(t184224, NM(21), SITE(116701), t184225, uint32_t(1)); }); });
for (Walk t184226(({ const Value t184228 = ({ const Value t184227 = l_78122; invoke(t184227, NM(74), SITE(116702), nullptr, uint32_t(0)); }); invoke(t184228, NM(59), SITE(116703), nullptr, uint32_t(0)); })); t184226.next();) { Value p_78129 = t184226.now();
(void)({ const Value t184229 = c2_78124; ({ const Value t184230[] = {get(p_78129, NM(7), SITE(116704)), Value((num(get(p_78129, NM(8), SITE(116705))) - (0.25 * h4_78125)))}; invoke(t184229, NM(276), SITE(116706), t184230, uint32_t(2)); }); });
}
(void)({ const Value t184231 = c2_78124; invoke(t184231, NM(277), SITE(116707), nullptr, uint32_t(0)); });
(void)({ const Value t184244 = ({ const Value t184232 = K2_78121; ({ const Value t184233[] = {({ const Value t184234 = K2_78121; ({ const Value t184235[] = {get(T6_78123, NM(493), SITE(116708)), ({ const Value t184236 = K2_78121; ({ const Value t184237[] = {({ const Value t184238 = get(K2_78121, NM(207), SITE(116709)); ({ const Value t184239[] = {({ const Value t184240 = K2_78121; ({ const Value t184241[] = {({ Value t184243 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t184243, ({ double t184242 = Jmod(num(get(T6_78123, NM(127), SITE(116710))), 3.0); (t184242 + ((Jmod(num(get(T6_78123, NM(127), SITE(116711))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_78121, NM(583), SITE(116712))}; invoke(t184240, NM(556), SITE(116713), t184241, uint32_t(3)); }); })}; invoke(t184238, NM(193), SITE(116714), t184239, uint32_t(1)); }); }), Value(0.5)}; invoke(t184236, NM(584), SITE(116715), t184237, uint32_t(2)); }); })}; invoke(t184234, NM(372), SITE(116716), t184235, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_78126)))}; invoke(t184232, NM(555), SITE(116717), t184233, uint32_t(2)); }); }); set(c2_78124, NM(27), t184244, SITE(116718)); t184244; });
(void)({ const Value t184245 = c2_78124; invoke(t184245, NM(204), SITE(116719), nullptr, uint32_t(0)); });
(void)({ const Value t184246 = c2_78124; invoke(t184246, NM(119), SITE(116720), nullptr, uint32_t(0)); });
for (Walk t184247(l_78122); t184247.next();) { Value p_78130 = t184247.now();
{
(void)({ const Value t184248 = c2_78124; ({ const Value t184249[] = {get(p_78130, NM(7), SITE(116721)), get(p_78130, NM(8), SITE(116722))}; invoke(t184248, NM(326), SITE(116723), t184249, uint32_t(2)); }); });
(void)({ const Value t184250 = c2_78124; ({ const Value t184251[] = {get(p_78130, NM(7), SITE(116724)), Value((num(get(p_78130, NM(8), SITE(116725))) - h4_78125))}; invoke(t184250, NM(276), SITE(116726), t184251, uint32_t(2)); }); });
}
}
(void)({ const Value t184254 = ({ const Value t184252 = T6_78123; ({ const Value t184253[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t184252, NM(204), SITE(116727), t184253, uint32_t(1)); }); }); set(c2_78124, NM(289), t184254, SITE(116728)); t184254; });
(void)({ const double t184255 = 0.7; set(c2_78124, NM(290), Value(t184255), SITE(116729)); t184255; });
(void)({ const Value t184256 = c2_78124; invoke(t184256, NM(291), SITE(116730), nullptr, uint32_t(0)); });
return undefined;
}
// function 88391
Value w12700(const Call& c) { (void)c;     Value R6_78180 = c[0]; 
return Value((truthy(get(R6_78180, NM(1986), SITE(116796))) ? 1.0 : 0.0));
}
// rock 89428
Value w12813(const Call& c) { (void)c;     Value r4_78644 = c[0]; 
return (less(r4_78644, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78644, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// disc 89861
Value w12849(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78730 = c.fn->held_()[0]; const Value X_78731 = c.fn->held_()[1]; const Value Y_78732 = c.fn->held_()[2]; const Value m3_78727 = c.fn->held_()[3]; const Value ink2_78728 = c.fn->held_()[4]; const Value x_78725 = c.fn->held_()[5]; const Value dir_78729 = c.fn->held_()[6]; const Value y_78726 = c.fn->held_()[7];  Value a2_78751 = c[0]; Value b_78752 = c[1]; Value r4_78753 = c[2]; Value f3_78754 = c[3]; Value s2_78755 = c[4]; 
(void)({ const Value t185526 = c2_78730; invoke(t185526, NM(119), SITE(117522), nullptr, uint32_t(0)); });
(void)({ const Value t185527 = c2_78730; ({ const Value t185528[] = {f12844(a2_78751, x_78725, m3_78727, dir_78729), Value(f12845(b_78752, y_78726, m3_78727)), Value((num(r4_78753) * num(m3_78727))), Value(0.0), Value(G.TAU36_2829)}; invoke(t185527, NM(275), SITE(117523), t185528, uint32_t(5)); }); });
if (truthy(f3_78754)) {
{
(void)({ const Value t185529 = f3_78754; set(c2_78730, NM(27), t185529, SITE(117524)); t185529; });
(void)({ const Value t185530 = c2_78730; invoke(t185530, NM(204), SITE(117525), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78755)) {
{
(void)({ const Value t185531 = ink2_78728; set(c2_78730, NM(289), t185531, SITE(117526)); t185531; });
(void)({ const Value t185532 = c2_78730; invoke(t185532, NM(291), SITE(117527), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// freight 91022
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79278 = c[0]; Value i_79279 = c[1]; Value T6_79280 = c[2]; 
const Value t187105 = K2_79278; needObject(t187105); Value c2_79281 = get(t187105, NM(186), SITE(118421)); Value css12_79282 = get(t187105, NM(555), SITE(118422)); Value L5_79283 = get(t187105, NM(207), SITE(118423)); const Value t187106 = T6_79280; needObject(t187106); Value r4_79284 = get(t187106, NM(61), SITE(118424)); const Value t187107 = f422(i_79279, get(K2_79278, NM(502), SITE(118425))); needObject(t187107); Value X0_79285 = get(t187107, NM(7), SITE(118426)); Value dir_79286 = get(t187107, NM(370), SITE(118427)); Value n3_79287 = get(t187107, NM(126), SITE(118428)); Value span7_79288 = get(t187107, NM(527), SITE(118429)); double engines_79289 = (2.0 + double(i32((num(({ const Value t187108[] = {Value(5.0)}; call(r4_79284, undefined, t187108, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79290 = 20.4; Value z_79291 = get(i_79279, NM(493), SITE(118430)); double m3_79292 = ({ Value t187109 = get(K2_79278, NM(116), SITE(118431)); (num(t187109) / num(add(z_79291, get(K2_79278, NM(587), SITE(118432))))); }); Value kind3_79293 = (less(({ const Value t187111[] = {Value(6.0)}; call(r4_79284, undefined, t187111, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t187110[] = {Value(6.0)}; call(r4_79284, undefined, t187110, uint32_t(1)); }), Value(0.8), 0) ? TX(12532) : TX(12533))); double W9_79294 = (L1_79290 * m3_79292);
double first4_79295 = (std::floor(((less(dir_79286, Value(0.0), 1) ? (num(X0_79285) - num(({ Value t187115 = get(K2_79278, NM(103), SITE(118433)); add(t187115, Value((({ Value t187114 = get(K2_79278, NM(595), SITE(118434)); (num(t187114) - num(({ const Value t187112 = K2_79278; ({ const Value t187113[] = {get(K2_79278, NM(103), SITE(118435)), z_79291}; invoke(t187112, NM(592), SITE(118436), t187113, uint32_t(2)); }); }))); }) / m3_79292))); }))) : (({ Value t187119 = get(K2_79278, NM(103), SITE(118437)); (num(t187119) - (({ Value t187118 = ({ const Value t187116 = K2_79278; ({ const Value t187117[] = {get(K2_79278, NM(103), SITE(118438)), z_79291}; invoke(t187116, NM(592), SITE(118439), t187117, uint32_t(2)); }); }); (num(t187118) - num(get(get(K2_79278, NM(476), SITE(118440)), NM(7), SITE(118441)))); }) / m3_79292)); }) - num(X0_79285))) / (L1_79290 + 0.8))) - 2.0);
(void)(first4_79295 = Jmax(0.0, first4_79295));
(void)({ const double t187120 = 0.7; set(c2_79281, NM(290), Value(t187120), SITE(118442)); t187120; });
Value cont_79296 = ({ const Value t187121 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t187122[] = {Value(function(w12938, "", 1, {T6_79280}, 2))}; invoke(t187121, NM(16), SITE(118443), t187122, uint32_t(1)); }); }); Value steel_79297 = ({ const Value t187123 = T6_79280; ({ const Value t187124[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t187123, NM(559), SITE(118444), t187124, uint32_t(1)); }); });
{ double j_79299 = first4_79295;
for (; less(Value(j_79299), n3_79287, 0); (j_79299 = (j_79299 + 1.0))) {
{
double wx_79300 = (num(X0_79285) - ((num(dir_79286) * j_79299) * (L1_79290 + 0.8))); Value x_79301 = ({ const Value t187126 = K2_79278; ({ const Value t187127[] = {Value(wx_79300), z_79291}; invoke(t187126, NM(592), SITE(118445), t187127, uint32_t(2)); }); });
if ((less(dir_79286, Value(0.0), 1) ? less(x_79301, Value((num(get(get(K2_79278, NM(476), SITE(118446)), NM(7), SITE(118447))) - W9_79294)), 0) : less(x_79301, add(get(K2_79278, NM(595), SITE(118448)), Value(W9_79294)), 1))) {
break;
}
if ((less(dir_79286, Value(0.0), 1) ? less(x_79301, add(get(K2_79278, NM(595), SITE(118449)), Value(W9_79294)), 1) : less(x_79301, Value((num(get(get(K2_79278, NM(476), SITE(118450)), NM(7), SITE(118451))) - W9_79294)), 0))) {
continue;
}
if (({ double t187128 = std::fabs((wx_79300 - num(get(i_79279, NM(103), SITE(118452))))); (t187128 > ((num(span7_79288) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t187130 = (1.0 - num(({ const Value t187129[] = {Value(std::fabs((wx_79300 - num(get(i_79279, NM(103), SITE(118453)))))), Value(((num(span7_79288) / 2.0) - 460.0)), Value(((num(span7_79288) / 2.0) - 60.0))}; call(G.ease_267, undefined, t187129, uint32_t(3)); }))); set(c2_79281, NM(30), Value(t187130), SITE(118454)); t187130; });
double y_79302 = (num(({ const Value t187131 = K2_79278; ({ const Value t187132[] = {({ const Value t187133 = get(K2_79278, NM(104), SITE(118455)); ({ const Value t187134[] = {Value(wx_79300), z_79291}; invoke(t187133, NM(81), SITE(118456), t187134, uint32_t(2)); }); }), z_79291}; invoke(t187131, NM(593), SITE(118457), t187132, uint32_t(2)); }); })) - (0.5 * m3_79292)); Value P15_79303 = ({ const Value t187135[] = {K2_79278, x_79301, Value(y_79302), Value(m3_79292), get(T6_79280, NM(49), SITE(118458)), dir_79286}; call(G.pen4_2837, undefined, t187135, uint32_t(6)); }); double h4_79304 = (L1_79290 / 2.0);
if ((j_79299 < engines_79289)) {
{
(void)({ const Value t187136 = P15_79303; ({ const Value t187137[] = {Value((-h4_79304)), Value(0.5), Value(L1_79290), Value(0.9), steel_79297}; invoke(t187136, NM(476), SITE(118459), t187137, uint32_t(5)); }); });
(void)({ const Value t187138 = P15_79303; ({ const Value t187139[] = {listed({listed({Value((-h4_79304)), Value(1.4)}), listed({Value((-h4_79304)), Value(4.0)}), listed({Value((h4_79304 - 4.6)), Value(4.0)}), listed({Value((h4_79304 - 4.4)), Value(4.5)}), listed({Value((h4_79304 - 2.0)), Value(4.5)}), listed({Value((h4_79304 - 1.6)), Value(3.0)}), listed({Value((h4_79304 - 0.2)), Value(2.7)}), listed({Value((h4_79304 - 0.2)), Value(1.4)})}), ({ const Value t187140 = T6_79280; ({ const Value t187141[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t187140, NM(559), SITE(118460), t187141, uint32_t(1)); }); })}; invoke(t187138, NM(562), SITE(118461), t187139, uint32_t(2)); }); });
(void)({ const Value t187142 = P15_79303; ({ const Value t187143[] = {Value((-h4_79304)), Value(1.4), Value((L1_79290 - 0.2)), Value(0.7), ({ const Value t187144 = T6_79280; ({ const Value t187145[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t187144, NM(559), SITE(118462), t187145, uint32_t(1)); }); }), Value(false)}; invoke(t187142, NM(476), SITE(118463), t187143, uint32_t(6)); }); });
(void)({ const Value t187146 = P15_79303; ({ const Value t187147[] = {Value((h4_79304 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t187148[] = {G.BLACK9_2832, Value(0.7)}; call(css12_79282, undefined, t187148, uint32_t(2)); }), Value(false)}; invoke(t187146, NM(476), SITE(118464), t187147, uint32_t(6)); }); });
if ((m3_79292 > 1.0)) {
(void)({ const Value t187149 = P15_79303; ({ const Value t187150[] = {listed({listed({listed({Value(((-h4_79304) + 1.0)), Value(3.5)}), listed({Value((h4_79304 - 5.4)), Value(3.5)})})}), ({ const Value t187151[] = {G.BLACK9_2832, Value(0.3)}; call(css12_79282, undefined, t187151, uint32_t(2)); }), Value(0.7)}; invoke(t187149, NM(210), SITE(118465), t187150, uint32_t(3)); }); });
}
if (!truthy(j_79299)) {
{
(void)({ const Value t187153 = ({ const Value t187152[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79283, NM(65), SITE(118466))))))}; call(css12_79282, undefined, t187152, uint32_t(2)); }); set(c2_79281, NM(27), t187153, SITE(118467)); t187153; });
(void)({ const Value t187154 = c2_79281; ({ const Value t187155[] = {Value((num(({ const Value t187156 = P15_79303; ({ const Value t187157[] = {Value((h4_79304 - 0.9))}; invoke(t187156, NM(477), SITE(118468), t187157, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t187158 = P15_79303; ({ const Value t187159[] = {Value(3.2)}; invoke(t187158, NM(560), SITE(118469), t187159, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t187154, NM(46), SITE(118470), t187155, uint32_t(4)); }); });
if (less(get(L5_79283, NM(65), SITE(118471)), Value(0.01), 1)) {
(void)({ const Value t187160[] = {K2_79278, ({ const Value t187161 = P15_79303; ({ const Value t187162[] = {Value(h4_79304)}; invoke(t187161, NM(477), SITE(118472), t187162, uint32_t(1)); }); }), ({ const Value t187163 = P15_79303; ({ const Value t187164[] = {Value(3.0)}; invoke(t187163, NM(560), SITE(118473), t187164, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79283, NM(65), SITE(118474)))))}; call(G.glow2_2838, undefined, t187160, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79293, TX(71)) || (Jmod(j_79299, 9.0) < 3.0))) {
{
(void)({ const Value t187165 = P15_79303; ({ const Value t187166[] = {Value((-h4_79304)), Value(0.5), Value(L1_79290), Value(0.5), steel_79297, Value(false)}; invoke(t187165, NM(476), SITE(118475), t187166, uint32_t(6)); }); });
Value a2_79305 = ({ const Value t187167[] = {Value((10.0 + j_79299))}; call(r4_79284, undefined, t187167, uint32_t(1)); }); bool one11_79306 = less(a2_79305, Value(0.16), 0);
(void)({ const Value t187168 = P15_79303; ({ const Value t187169[] = {Value(((-h4_79304) + 0.7)), Value(0.8), Value((L1_79290 - 1.4)), Value(2.6), element(cont_79296, double(i32((num(({ const Value t187170[] = {Value((20.0 + j_79299))}; call(r4_79284, undefined, t187170, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187168, NM(476), SITE(118476), t187169, uint32_t(5)); }); });
if (!one11_79306) {
(void)({ const Value t187171 = P15_79303; ({ const Value t187172[] = {Value((((-h4_79304) + 0.7) + (less(a2_79305, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79290 - 1.4) - (less(a2_79305, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79296, double(i32((num(({ const Value t187173[] = {Value((60.0 + j_79299))}; call(r4_79284, undefined, t187173, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187171, NM(476), SITE(118477), t187172, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79293, TX(12532))) {
{
(void)({ const Value t187174 = P15_79303; ({ const Value t187175[] = {Value((-h4_79304)), Value(0.5), Value(L1_79290), Value(0.5), steel_79297, Value(false)}; invoke(t187174, NM(476), SITE(118478), t187175, uint32_t(6)); }); });
(void)({ const Value t187176 = P15_79303; ({ const Value t187177[] = {listed({listed({Value(((-h4_79304) + 1.0)), Value(1.4)}), listed({Value(((-h4_79304) + 1.0)), Value(3.6)}), listed({Value(((-h4_79304) + 2.0)), Value(4.1)}), listed({Value((h4_79304 - 2.0)), Value(4.1)}), listed({Value((h4_79304 - 1.0)), Value(3.6)}), listed({Value((h4_79304 - 1.0)), Value(1.4)}), listed({Value((h4_79304 - 2.0)), Value(1.0)}), listed({Value(((-h4_79304) + 2.0)), Value(1.0)})}), element(cont_79296, (truthy(Jmod(j_79299, 5.0)) ? 6.0 : 4.0))}; invoke(t187176, NM(562), SITE(118479), t187177, uint32_t(2)); }); });
(void)({ const Value t187178 = P15_79303; ({ const Value t187179[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79297, Value(false)}; invoke(t187178, NM(476), SITE(118480), t187179, uint32_t(6)); }); });
}
} else {
(void)({ const Value t187180 = P15_79303; ({ const Value t187181[] = {listed({listed({Value(((-h4_79304) + 0.4)), Value(4.3)}), listed({Value((h4_79304 - 0.4)), Value(4.3)}), listed({Value((h4_79304 - 0.4)), Value(2.0)}), listed({Value((h4_79304 - 3.0)), Value(0.8)}), listed({Value(((-h4_79304) + 3.0)), Value(0.8)}), listed({Value(((-h4_79304) + 0.4)), Value(2.0)})}), element(cont_79296, (truthy(Jmod(j_79299, 4.0)) ? 4.0 : 5.0))}; invoke(t187180, NM(562), SITE(118481), t187181, uint32_t(2)); }); });
}
}
}
(void)({ const Value t187182 = steel_79297; set(c2_79281, NM(27), t187182, SITE(118482)); t187182; });
(void)({ const Value t187183 = c2_79281; ({ const Value t187184[] = {Value((num(({ const Value t187185 = P15_79303; ({ const Value t187186[] = {Value(0.0)}; invoke(t187185, NM(477), SITE(118483), t187186, uint32_t(1)); }); })) - (0.42 * W9_79294))), Value((y_79302 - (0.5 * m3_79292))), Value((0.14 * W9_79294)), Value((0.7 * m3_79292))}; invoke(t187183, NM(46), SITE(118484), t187184, uint32_t(4)); }); });
(void)({ const Value t187187 = c2_79281; ({ const Value t187188[] = {add(({ const Value t187189 = P15_79303; ({ const Value t187190[] = {Value(0.0)}; invoke(t187189, NM(477), SITE(118485), t187190, uint32_t(1)); }); }), Value((0.28 * W9_79294))), Value((y_79302 - (0.5 * m3_79292))), Value((0.14 * W9_79294)), Value((0.7 * m3_79292))}; invoke(t187187, NM(46), SITE(118486), t187188, uint32_t(4)); }); });
}
} }
(void)({ const double t187191 = 1.0; set(c2_79281, NM(30), Value(t187191), SITE(118487)); t187191; });
return undefined;
}
// function 91210
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79445 = c.fn->held_()[0]; const Value P15_79448 = c.fn->held_()[1]; const Value q2_79446 = c.fn->held_()[2]; const Value T6_79447 = c.fn->held_()[3];   
(void)({ const Value t187537[] = {K2_79445, P15_79448, Value(0.0), get(q2_79446, NM(495), SITE(118754))}; call(G.lyingDog_2881, undefined, t187537, uint32_t(4)); });
if (less(({ const Value t187538 = T6_79447; ({ const Value t187539[] = {Value(2.0)}; invoke(t187538, NM(61), SITE(118755), t187539, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187540[] = {K2_79445, P15_79448, Value(2.4), add(get(q2_79446, NM(495), SITE(118756)), Value(1.0))}; call(G.lyingDog_2881, undefined, t187540, uint32_t(4)); });
}
return undefined;
}
// function 91753
Value w13035(const Call& c) { (void)c;   const double lean6_79795 = num(c.fn->held_()[0]); const double y_79802 = num(c.fn->held_()[1]);  const Value t188327 = listOf(c[0]); Value a2_79803 = element(t188327, 0.0); Value b_79804 = element(t188327, 1.0); 
return listed({add(a2_79803, Value((lean6_79795 * y_79802))), b_79804});
}
// species 92770
Value w13098(const Call& c) { (void)c;     Value r4_79988 = c[0]; 
return (less(r4_79988, Value(0.7), 0) ? listed({TX(12631), Value(0.8), Value(2.0)}) : (less(r4_79988, Value(0.84), 0) ? listed({TX(12811), Value(2.4), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.6)})));
}
// golfcourse 94145
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80503 = c[0]; Value i_80504 = c[1]; Value T6_80505 = c[2]; 
Value P15_80506 = ({ const Value t189761[] = {K2_80503, T6_80505}; call(G.kit3_2990, undefined, t189761, uint32_t(2)); }); Value q2_80507 = ({ const Value t189762 = K2_80503; ({ const Value t189763[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t189762, NM(584), SITE(120043), t189763, uint32_t(2)); }); });
(void)({ const Value t189764 = P15_80506; ({ const Value t189765[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80507}; invoke(t189764, NM(562), SITE(120044), t189765, uint32_t(2)); }); });
(void)({ const Value t189766 = P15_80506; ({ const Value t189767[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t189766, NM(562), SITE(120045), t189767, uint32_t(3)); }); });
(void)({ const Value t189768 = P15_80506; ({ const Value t189769[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t189770 = K2_80503; ({ const Value t189771[] = {({ const Value t189772 = K2_80503; ({ const Value t189773[] = {get(get(K2_80503, NM(207), SITE(120046)), NM(579), SITE(120047)), get(get(K2_80503, NM(207), SITE(120048)), NM(104), SITE(120049)), Value(0.45)}; invoke(t189772, NM(556), SITE(120050), t189773, uint32_t(3)); }); })}; invoke(t189770, NM(555), SITE(120051), t189771, uint32_t(1)); }); }), Value(false)}; invoke(t189768, NM(562), SITE(120052), t189769, uint32_t(3)); }); });
(void)({ const Value t189774 = P15_80506; ({ const Value t189775[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t189774, NM(210), SITE(120053), t189775, uint32_t(3)); }); });
(void)({ const Value t189776 = P15_80506; ({ const Value t189777[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t189776, NM(562), SITE(120054), t189777, uint32_t(2)); }); });
for (Walk t189778(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t189778.next();) { Value a2_80508 = t189778.now();
(void)({ const Value t189779[] = {P15_80506, a2_80508, Value(0.0), Value((9.0 + double(i32(num(a2_80508)) & i32(3.0)))), Value(double(i32(num(a2_80508)) & i32(15.0)))}; call(G.palm2_2715, undefined, t189779, uint32_t(5)); });
}
(void)({ const Value t189780 = P15_80506; ({ const Value t189781[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t189780, NM(574), SITE(120055), t189781, uint32_t(5)); }); });
(void)({ const Value t189782 = P15_80506; ({ const Value t189783[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t189782, NM(282), SITE(120056), t189783, uint32_t(8)); }); });
(void)({ const Value t189784 = P15_80506; ({ const Value t189785[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80504, NM(492), SITE(120057)), made(SHAPE(514), {Value(1.0)})}; invoke(t189784, NM(569), SITE(120058), t189785, uint32_t(10)); }); });
(void)({ const Value t189786[] = {K2_80503, i_80504, Value((num(get(i_80504, NM(493), SITE(120059))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value(0.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1952), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2996, undefined, t189786, uint32_t(4)); });
if (truthy(({ const Value t189787[] = {K2_80503}; call(G.day6_2991, undefined, t189787, uint32_t(1)); }))) {
for (Walk t189788(listed({Value((-7.0)), Value(9.0)})); t189788.next();) { Value a2_80509 = t189788.now();
{
(void)({ const Value t189789 = P15_80506; ({ const Value t189790[] = {Value((num(a2_80509) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189789, NM(476), SITE(120060), t189790, uint32_t(5)); }); });
(void)({ const Value t189791 = P15_80506; ({ const Value t189792[] = {listed({listed({listed({Value((num(a2_80509) - 0.8)), Value(1.2)}), listed({Value((num(a2_80509) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80509, Value(0.8)), Value(1.2)}), listed({add(a2_80509, Value(0.7)), Value(2.1)})})}), get(P15_80506, NM(190), SITE(120061)), Value(1.0)}; invoke(t189791, NM(210), SITE(120062), t189792, uint32_t(3)); }); });
(void)({ const Value t189793 = P15_80506; ({ const Value t189794[] = {Value((num(a2_80509) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189793, NM(476), SITE(120063), t189794, uint32_t(5)); }); });
for (Walk t189795(listed({Value((-0.7)), Value(0.7)})); t189795.next();) { Value b_80510 = t189795.now();
(void)({ const Value t189796 = P15_80506; ({ const Value t189797[] = {add(a2_80509, b_80510), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t189796, NM(349), SITE(120064), t189797, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// h4 95173
Value f13304(double j_81146, Value q2_81138, Box* e_81143) { Globals& G = *now_; 
return ({ const Value t191586[] = {get(q2_81138, NM(495), SITE(121191)), e_81143->v, Value((j_81146 + 60.0))}; call(G.hash_268, undefined, t191586, uint32_t(3)); });
}
// balewagon 96130
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81727 = c[0]; Value q2_81728 = c[1]; Value T6_81729 = c[2]; 
Value g_81730 = ({ const Value t193006[] = {K2_81727, Value(120.0), Value(2.4), Value((num(({ const Value t193007 = T6_81729; ({ const Value t193008[] = {Value(1.0)}; invoke(t193007, NM(61), SITE(122073), t193008, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193006, uint32_t(4)); }); Value d_81731 = ({ const Value t193009 = get(g_81730, NM(370), SITE(122074)); truthy(t193009) ? t193009 : Value(1.0); }); Value X_81732 = ({ Value t193010 = get(q2_81728, NM(103), SITE(122075)); add(t193010, get(g_81730, NM(7), SITE(122076))); }); const Value t193013 = listOf(({ const Value t193011 = T6_81729; ({ const Value t193012[] = {Value((num(X_81732) - (6.6 * num(d_81731))))}; invoke(t193011, NM(81), SITE(122077), t193012, uint32_t(1)); }); })); Value x_81733 = element(t193013, 0.0); Value y_81734 = element(t193013, 1.0); Value P15_81735 = ({ Value t193015 = ({ Obj* t193014 = object(3); copyInto(t193014, T6_81729); t193014->put(NM(7), x_81733); t193014->put(NM(8), y_81734); Value{t193014}; }); f477(K2_81727, t193015, made(SHAPE(273), {d_81731})); });
(void)({ const Value t193016 = K2_81727; ({ const Value t193017[] = {made(SHAPE(477), {TX(180), X_81732, d_81731, Value(2.4), Value(5.0), TX(2006), get(g_81730, NM(7), SITE(122078))}), get(q2_81728, NM(493), SITE(122079)), Value(function(w13412, "", 1, {K2_81727, q2_81728}, 2))}; invoke(t193016, NM(1601), SITE(122080), t193017, uint32_t(3)); }); });
(void)({ const Value t193018 = P15_81735; ({ const Value t193019[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t193018, NM(476), SITE(122081), t193019, uint32_t(5)); }); });
(void)({ const Value t193020 = P15_81735; ({ const Value t193021[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81735, NM(190), SITE(122082)), Value(1.4)}; invoke(t193020, NM(210), SITE(122083), t193021, uint32_t(3)); }); });
for (Walk t193022(listed({Value((-2.2)), Value(1.8)})); t193022.next();) { Value a2_81737 = t193022.now();
(void)({ const Value t193023 = P15_81735; ({ const Value t193024[] = {a2_81737, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t193023, NM(349), SITE(122084), t193024, uint32_t(4)); }); });
}
{ double r4_81738 = 0.0;
for (; (r4_81738 < 3.0); (r4_81738 = (r4_81738 + 1.0))) {
{ double e_81739 = 0.0;
for (; (e_81739 < 5.0); (e_81739 = (e_81739 + 1.0))) {
(void)({ const Value t193027 = P15_81735; ({ const Value t193028[] = {Value(((-3.2) + (e_81739 * 1.28))), Value((1.0 + (r4_81738 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t193029 = r4_81738; (t193029 + e_81739); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t193027, NM(476), SITE(122085), t193028, uint32_t(5)); }); });
} }
} }
return undefined;
}
// irrigator 96197
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81781 = c[0]; Value q2_81782 = c[1]; Value T6_81783 = c[2]; 
Value P15_81784 = f477(K2_81781, T6_81783, undefined);
(void)({ const Value t193134[] = {K2_81781, P15_81784, Value((-7.6)), Value(7.6), get(q2_81782, NM(495), SITE(122145))}; call(G.creek_3019, undefined, t193134, uint32_t(5)); });
{ double e_81785 = 0.0;
for (; (e_81785 < 8.0); (e_81785 = (e_81785 + 1.0))) {
(void)({ const Value t193136 = P15_81784; ({ const Value t193137[] = {listed({listed({listed({Value(((-5.6) + (e_81785 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81785 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81785 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81785 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t193136, NM(210), SITE(122146), t193137, uint32_t(3)); }); });
} }
if (truthy(({ const Value t193138[] = {K2_81781}; call(G.out5_3013, undefined, t193138, uint32_t(1)); }))) {
(void)({ const Value t193139[] = {K2_81781, q2_81782, Value(1.0), made(SHAPE(2010), {TX(1076), Value((-1.0)), TX(1077), Value(2.0), TX(11763), TX(12965)})}; call(G.one7_3016, undefined, t193139, uint32_t(4)); });
}
return undefined;
}
// javelinas 96313
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81851 = c[0]; Value q2_81852 = c[1]; Value T6_81853 = c[2]; 
(void)({ const Value t193367[] = {K2_81851, q2_81852, TX(81), Value((4.0 + double(i32((num(({ const Value t193368 = T6_81853; ({ const Value t193369[] = {Value(1.0)}; invoke(t193368, NM(61), SITE(122308), t193369, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2013), {listed({TX(12967), TX(12968)}), Value(0.72), TX(12969)})}; call(G.flock_3026, undefined, t193367, uint32_t(6)); });
return undefined;
}
// watchtower 96837
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82193 = c[0]; Value i_82194 = c[1]; Value T6_82195 = c[2]; 
Value P15_82196 = ({ const Value t194286[] = {K2_82193, ({ const Value t194287[] = {K2_82193, i_82194, T6_82195}; call(G.atRoad_3034, undefined, t194287, uint32_t(3)); })}; call(G.kit4_3032, undefined, t194286, uint32_t(2)); }); Value q2_82197 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_82198 = 20.6; Value c2_82199 = get(K2_82193, NM(186), SITE(122850)); Value prof_82200 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_82198)}), listed({Value(3.9), Value(H7_82198)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t194288 = P15_82196; ({ const Value t194289[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t194288, NM(562), SITE(122851), t194289, uint32_t(2)); }); });
(void)({ const Value t194290 = P15_82196; ({ const Value t194291[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t194292 = P15_82196; ({ const Value t194293[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t194292, NM(565), SITE(122852), t194293, uint32_t(1)); }); })}; invoke(t194290, NM(562), SITE(122853), t194291, uint32_t(2)); }); });
{ double e_82201 = 0.0;
for (; (e_82201 < 5.0); (e_82201 = (e_82201 + 1.0))) {
(void)({ const Value t194295 = P15_82196; ({ const Value t194296[] = {Value((6.0 + (e_82201 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194295, NM(349), SITE(122854), t194296, uint32_t(4)); }); });
} }
(void)({ const Value t194297 = P15_82196; ({ const Value t194298[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_82194, NM(492), SITE(122855)), made(SHAPE(514), {Value(1.0)})}; invoke(t194297, NM(569), SITE(122856), t194298, uint32_t(10)); }); });
(void)({ const Value t194299 = P15_82196; ({ const Value t194300[] = {prof_82200, q2_82197}; invoke(t194299, NM(562), SITE(122857), t194300, uint32_t(2)); }); });
(void)({ const Value t194301 = c2_82199; invoke(t194301, NM(35), SITE(122858), nullptr, uint32_t(0)); });
(void)({ const Value t194302 = P15_82196; ({ const Value t194303[] = {prof_82200}; invoke(t194302, NM(314), SITE(122859), t194303, uint32_t(1)); }); });
(void)({ const Value t194304 = c2_82199; invoke(t194304, NM(121), SITE(122860), nullptr, uint32_t(0)); });
{ double y_82202 = 0.0; double j_82203 = 0.0;
for (; (y_82202 < H7_82198); (void)(y_82202 = (y_82202 + 0.52)), (j_82203 = (j_82203 + 1.0))) {
{
double x_82204 = ((-5.0) + (0.4 * num(({ const Value t194306[] = {Value(j_82203), Value(1.0)}; call(G.hash_268, undefined, t194306, uint32_t(2)); }))));
while ((x_82204 < 5.0)) {
{
double w_82205 = (0.5 + (0.9 * num(({ const Value t194307[] = {Value(j_82203), Value(double(i32((x_82204 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t194307, uint32_t(2)); })))); Value v_82206 = ({ const Value t194308[] = {Value(j_82203), Value(double(i32((x_82204 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t194308, uint32_t(3)); });
if (less(v_82206, Value(0.66), 0)) {
{
(void)({ const Value t194309 = P15_82196; ({ const Value t194310[] = {Value(x_82204), Value(y_82202), Value((w_82205 - 0.06)), Value(0.46), (less(v_82206, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_82206, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t194309, NM(476), SITE(122861), t194310, uint32_t(6)); }); });
}
}
(void)(x_82204 = (x_82204 + w_82205));
}
}
}
} }
(void)({ const Value t194311 = P15_82196; ({ const Value t194312[] = {({ const Value t194313 = global(NM(122), SITE(122862)); ({ const Value t194314[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13483, "", 2, {}, 2))}; invoke(t194313, NM(123), SITE(122863), t194314, uint32_t(2)); }); }), ({ const Value t194315 = K2_82193; ({ const Value t194316[] = {get(get(K2_82193, NM(207), SITE(122864)), NM(104), SITE(122865)), Value(0.3)}; invoke(t194315, NM(555), SITE(122866), t194316, uint32_t(2)); }); }), Value(0.7)}; invoke(t194311, NM(210), SITE(122867), t194312, uint32_t(3)); }); });
(void)({ const Value t194317 = c2_82199; invoke(t194317, NM(40), SITE(122868), nullptr, uint32_t(0)); });
(void)({ const Value t194318 = P15_82196; ({ const Value t194319[] = {Value((-4.3)), Value((H7_82198 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t194318, NM(476), SITE(122869), t194319, uint32_t(5)); }); });
for (Walk t194320(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t194320.next();) { const Value t194321 = listOf(t194320.now()); Value a2_82209 = element(t194321, 0.0); Value b_82210 = element(t194321, 1.0); Value w_82211 = element(t194321, 2.0); Value h4_82212 = element(t194321, 3.0);
(void)({ const Value t194322 = P15_82196; ({ const Value t194323[] = {a2_82209, b_82210, w_82211, h4_82212, ({ const Value t194324 = K2_82193; ({ const Value t194325[] = {({ const Value t194326 = K2_82193; ({ const Value t194327[] = {({ const Value t194328 = get(K2_82193, NM(207), SITE(122870)); ({ const Value t194329[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t194328, NM(193), SITE(122871), t194329, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t194330 = get(K2_82193, NM(207), SITE(122872)); ({ const Value t194331[] = {({ const Value t194332[] = {b_82210, Value(1.0)}; call(G.hash_268, undefined, t194332, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194330, NM(220), SITE(122873), t194331, uint32_t(4)); }); }))))}; invoke(t194326, NM(556), SITE(122874), t194327, uint32_t(3)); }); })}; invoke(t194324, NM(555), SITE(122875), t194325, uint32_t(1)); }); })}; invoke(t194322, NM(476), SITE(122876), t194323, uint32_t(5)); }); });
}
{ double e_82213 = 0.0;
for (; (e_82213 < 5.0); (e_82213 = (e_82213 + 1.0))) {
(void)({ const Value t194334 = P15_82196; ({ const Value t194335[] = {Value(((-3.4) + (e_82213 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t194336 = K2_82193; ({ const Value t194337[] = {({ const Value t194338 = K2_82193; ({ const Value t194339[] = {({ const Value t194340 = get(K2_82193, NM(207), SITE(122877)); ({ const Value t194341[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t194340, NM(193), SITE(122878), t194341, uint32_t(1)); }); }), G.WARM4_1157, Value((0.7 * num(({ const Value t194342 = get(K2_82193, NM(207), SITE(122879)); ({ const Value t194343[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194342, NM(220), SITE(122880), t194343, uint32_t(4)); }); }))))}; invoke(t194338, NM(556), SITE(122881), t194339, uint32_t(3)); }); })}; invoke(t194336, NM(555), SITE(122882), t194337, uint32_t(1)); }); })}; invoke(t194334, NM(476), SITE(122883), t194335, uint32_t(5)); }); });
} }
(void)({ const Value t194344 = P15_82196; ({ const Value t194345[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(541), Value(2.0)}; invoke(t194344, NM(574), SITE(122884), t194345, uint32_t(5)); }); });
(void)({ const Value t194346 = P15_82196; ({ const Value t194347[] = {Value(21.0), Value(0.0), Value(5.0), TX(541), Value(5.0)}; invoke(t194346, NM(574), SITE(122885), t194347, uint32_t(5)); }); });
(void)({ const Value t194348[] = {K2_82193, i_82194, Value((num(get(i_82194, NM(493), SITE(122886))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(277), {Value(1.0), TX(1075)})}), listed({Value(1.2), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12954)})})})}; call(G.people4_3035, undefined, t194348, uint32_t(4)); });
(void)({ const Value t194349[] = {K2_82193, i_82194, Value((num(get(i_82194, NM(493), SITE(122887))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2158)}), listed({Value(33.0), TX(757), TX(12877), Value(1.0), Value(7.0)})})}; call(G.cars3_3036, undefined, t194349, uint32_t(4)); });
return undefined;
}
// rafts 96983
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82284 = c[0]; Value q2_82285 = c[1]; Value T6_82286 = c[2]; 
Value R6_82287 = ({ const Value t194559 = get(({ Value t194557 = get(K2_82284, NM(646), SITE(123025)); element(t194557, get(K2_82284, NM(647), SITE(123026))); }), NM(701), SITE(123027)); truthy(t194559) ? t194559 : get(({ Value t194558 = get(K2_82284, NM(646), SITE(123028)); element(t194558, get(K2_82284, NM(649), SITE(123029))); }), NM(701), SITE(123030)); });
if (!truthy(R6_82287)) {
return undefined;
}
{ double b_82288 = 0.0;
for (; (b_82288 < 2.0); (b_82288 = (b_82288 + 1.0))) {
{
Value x_82289 = ({ double t194565 = ({ double t194561 = (num(get(q2_82285, NM(103), SITE(123031))) - 60.0); (t194561 + (b_82288 * 13.0)); }); add(Value(t194565), ({ const Value t194562[] = {K2_82284, Value(460.0), Value(2.2), ({ const Value t194563 = T6_82286; ({ const Value t194564[] = {Value(1.0)}; invoke(t194563, NM(61), SITE(123032), t194564, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1163, undefined, t194562, uint32_t(5)); })); }); Value z_82290 = ({ Value t194566 = get(q2_82285, NM(493), SITE(123033)); add(t194566, Value((b_82288 * 5.0))); }); double m3_82291 = ({ Value t194567 = get(K2_82284, NM(116), SITE(123034)); (num(t194567) / num(add(z_82290, get(K2_82284, NM(587), SITE(123035))))); }); Value X_82292 = ({ const Value t194568 = K2_82284; ({ const Value t194569[] = {x_82289, z_82290}; invoke(t194568, NM(592), SITE(123036), t194569, uint32_t(2)); }); });
if (((({ Value t194572 = ({ const Value t194570 = get(K2_82284, NM(104), SITE(123037)); ({ const Value t194571[] = {x_82289, z_82290}; invoke(t194570, NM(81), SITE(123038), t194571, uint32_t(2)); }); }); less(t194572, Value((num(get(R6_82287, NM(702), SITE(123039))) - 0.5)), 1); }) || less(X_82292, Value((num(get(get(K2_82284, NM(476), SITE(123040)), NM(7), SITE(123041))) - 90.0)), 0)) || less(X_82292, add(get(K2_82284, NM(595), SITE(123042)), Value(90.0)), 1))) {
continue;
}
double w_82293 = ({ double t194573 = (num(get(K2_82284, NM(502), SITE(123043))) * 1.5); (t194573 + (b_82288 * 2.0)); }); Value P15_82294 = ({ const Value t194574 = global(NM(50), SITE(123044)); ({ const Value t194575[] = {f477(K2_82284, ({ Obj* t194576 = object(4); copyInto(t194576, T6_82286); t194576->put(NM(7), X_82292); t194576->put(NM(8), ({ const Value t194577 = K2_82284; ({ const Value t194578[] = {add(get(R6_82287, NM(702), SITE(123045)), Value((0.14 * std::sin(w_82293)))), z_82290}; invoke(t194577, NM(593), SITE(123046), t194578, uint32_t(2)); }); })); t194576->put(NM(302), Value(m3_82291)); Value{t194576}; }), undefined), made(SHAPE(508), {K2_82284})}; invoke(t194574, NM(55), SITE(123047), t194575, uint32_t(2)); }); }); Value c2_82295 = ({ const Value t194581 = ({ Value t194580 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194580, double(i32(Jmod(num(({ Value t194579 = get(q2_82285, NM(495), SITE(123048)); add(t194579, Value(b_82288)); })), 3.0)) & i32(3.0))); }); truthy(t194581) ? t194581 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194582 = P15_82294; ({ const Value t194583[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82295}; invoke(t194582, NM(562), SITE(123049), t194583, uint32_t(2)); }); });
(void)({ const Value t194584 = P15_82294; ({ const Value t194585[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194584, NM(210), SITE(123050), t194585, uint32_t(3)); }); });
for (Walk t194586(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194586.next();) { const Value t194587 = listOf(t194586.now()); Value a2_82296 = element(t194587, 0.0); Value o_82297 = element(t194587, 1.0);
{
(void)({ const Value t194588 = P15_82294; ({ const Value t194589[] = {Value((num(a2_82296) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82297) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194588, NM(476), SITE(123051), t194589, uint32_t(6)); }); });
(void)({ const Value t194590 = P15_82294; ({ const Value t194591[] = {a2_82296, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194590, NM(349), SITE(123052), t194591, uint32_t(5)); }); });
(void)({ const Value t194592 = P15_82294; ({ const Value t194593[] = {Value((num(a2_82296) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82297) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194592, NM(476), SITE(123053), t194593, uint32_t(6)); }); });
}
}
(void)({ const Value t194594 = P15_82294; ({ const Value t194595[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194596 = K2_82284; ({ const Value t194597[] = {({ const Value t194598 = K2_82284; ({ const Value t194599[] = {get(get(K2_82284, NM(207), SITE(123054)), NM(104), SITE(123055)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_82284, NM(207), SITE(123056)), NM(576), SITE(123057)))))}; invoke(t194598, NM(556), SITE(123058), t194599, uint32_t(3)); }); }), Value(0.5)}; invoke(t194596, NM(555), SITE(123059), t194597, uint32_t(2)); }); }), Value(1.0)}; invoke(t194594, NM(210), SITE(123060), t194595, uint32_t(3)); }); });
}
} }
return undefined;
}
// camel 97886
Value w13560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194938[] = {Value(6.0), G.camel_3076}; call(G.set6_3065, undefined, t194938, uint32_t(2)); });
}
// can2 98193
Value w13603(const Call& c) { (void)c;     Value P15_82730 = c[0]; Value col_82731 = c[1]; Value up6_82732 = c[2]; 
return ({ const Value t195118 = P15_82730; ({ const Value t195119[] = {listed({listed({Value((-0.15)), up6_82732}), listed({Value((-0.15)), add(up6_82732, Value(0.36))}), listed({Value((-0.05)), add(up6_82732, Value(0.42))}), listed({Value(0.13), add(up6_82732, Value(0.42))}), listed({Value(0.16), add(up6_82732, Value(0.34))}), listed({Value(0.16), up6_82732})}), col_82731}; invoke(t195118, NM(562), SITE(123228), t195119, uint32_t(2)); }); });
}
// function 98560
Value w13678(const Call& c) { (void)c;   const Value K2_83058 = c.fn->held_()[0]; const Value q2_83059 = c.fn->held_()[1];  Value X_83070 = c[0]; 
return ({ const Value t195908 = get(K2_83058, NM(104), SITE(123717)); ({ const Value t195909[] = {X_83070, get(q2_83059, NM(493), SITE(123718))}; invoke(t195908, NM(81), SITE(123719), t195909, uint32_t(2)); }); });
}
// photo 98676
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83144 = c[0]; Value q2_83145 = c[1]; Value T6_83146 = c[2]; 
(void)({ const Value t196202[] = {K2_83144, q2_83145, made(SHAPE(2045), {({ Value t196205 = listed({TX(186), TX(2169), TX(1504), TX(139)}); element(t196205, double(i32((num(({ const Value t196203 = T6_83146; ({ const Value t196204[] = {Value(1.0)}; invoke(t196203, NM(61), SITE(123907), t196204, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_83145, NM(103), SITE(123908))) - 5.0)), Value(5.0), ({ Value t196208 = listed({TX(7212), TX(2170), TX(13061)}); element(t196208, double(i32((num(({ const Value t196206 = T6_83146; ({ const Value t196207[] = {Value(2.0)}; invoke(t196206, NM(61), SITE(123909), t196207, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3123, undefined, t196202, uint32_t(3)); });
{ double j_83147 = 0.0;
for (; ({ double t196212 = j_83147; (t196212 < (2.0 + double(i32((num(({ const Value t196210 = T6_83146; ({ const Value t196211[] = {Value(3.0)}; invoke(t196210, NM(61), SITE(123910), t196211, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_83147 = (j_83147 + 1.0))) {
(void)({ const Value t196213 = K2_83144; ({ const Value t196214[] = {({ Value t196215 = get(q2_83145, NM(103), SITE(123911)); add(t196215, Value((j_83147 * 1.4))); }), ({ Value t196216 = get(q2_83145, NM(493), SITE(123912)); add(t196216, Value((0.3 * j_83147))); }), ({ Obj* t196217 = object(6); copyInto(t196217, ({ const Value t196218 = K2_83144; ({ const Value t196219[] = {({ Value t196220 = get(q2_83145, NM(495), SITE(123913)); add(t196220, Value(j_83147)); })}; invoke(t196218, NM(631), SITE(123914), t196219, uint32_t(1)); }); })); t196217->put(NM(297), Value((less(({ const Value t196221 = T6_83146; ({ const Value t196222[] = {Value((6.0 + j_83147))}; invoke(t196221, NM(61), SITE(123915), t196222, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t196217->put(NM(469), TX(2172)); t196217->put(NM(361), ((j_83147 == 1.0) ? TX(1413) : TX(500))); t196217->put(NM(84), (truthy(j_83147) ? ({ 0.0; undefined; }) : TX(1075))); t196217->put(NM(370), Value((truthy(j_83147) ? (-1.0) : 1.0))); Value{t196217}; })}; invoke(t196213, NM(505), SITE(123916), t196214, uint32_t(3)); }); });
} }
return undefined;
}
// function 100047
Value w13805(const Call& c) { (void)c;   const Value K2_83802 = c.fn->held_()[0]; const Value i_83803 = c.fn->held_()[1]; const Value T6_83804 = c.fn->held_()[2]; const Value w_83805 = c.fn->held_()[3]; const double n3_83808 = num(c.fn->held_()[4]);  Value __83814 = c[0]; Value e_83815 = c[1]; 
return Value(({ Value t198305 = ({ const Value t198301 = K2_83802; ({ const Value t198302[] = {({ const Value t198303 = get(K2_83802, NM(104), SITE(125328)); ({ const Value t198304[] = {Value(f13804(e_83815, i_83803, w_83805, n3_83808)), get(i_83803, NM(493), SITE(125329))}; invoke(t198303, NM(81), SITE(125330), t198304, uint32_t(2)); }); }), get(i_83803, NM(493), SITE(125331))}; invoke(t198301, NM(593), SITE(125332), t198302, uint32_t(2)); }); }); (num(t198305) - num(get(T6_83804, NM(8), SITE(125333)))); }));
}
// behind4 100614
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84070 = c[0]; 
return f3070(K2_84070, made(SHAPE(2075), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13891, "kinds", 1, {}, 2)), G.draw3_3167}));
}
// r 100688
Value w13897(const Call& c) { Globals& G = *now_; (void)c;   const Value i_84081 = c.fn->held_()[0]; Box* e_84092 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_84093 = c[0]; 
return ({ const Value t199127[] = {get(i_84081, NM(492), SITE(125816)), n3_84093, e_84092->v}; call(G.hash_268, undefined, t199127, uint32_t(3)); });
}
// neonText2 100838
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84182 = c[0]; Value P15_84183 = c[1]; Value t_84184 = c[2]; Value a2_84185 = c[3]; Value b_84186 = c[4]; Value h4_84187 = c[5]; Value col_84188 = c[6]; Value t199310 = c[7]; if (t199310.undef()) t199310 = Value(1.0); Value on14_84189 = t199310; Value t199311 = c[8]; if (t199311.undef()) t199311 = TX(11); Value al_84190 = t199311; 
double n3_84191 = (num(get(get(K2_84182, NM(207), SITE(125941)), NM(65), SITE(125942))) * num(on14_84189)); const Value t199312 = K2_84182; needObject(t199312); Value c2_84192 = get(t199312, NM(186), SITE(125943));
if (((num(h4_84187) * num(get(P15_84183, NM(302), SITE(125944)))) < 3.4)) {
return undefined;
}
(void)({ const Value t199315 = ({ const Value t199313 = K2_84182; ({ const Value t199314[] = {Value((num(h4_84187) * num(get(P15_84183, NM(302), SITE(125945))))), Value(700.0)}; invoke(t199313, NM(586), SITE(125946), t199314, uint32_t(2)); }); }); set(c2_84192, NM(26), t199315, SITE(125947)); t199315; });
(void)({ const Value t199316 = al_84190; set(c2_84192, NM(31), t199316, SITE(125948)); t199316; });
Value q2_84193 = ({ const Value t199317[] = {Value(n3_84191), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199317, uint32_t(3)); });
if ((n3_84191 > 0.02)) {
{
(void)({ const Value t199320 = ({ const Value t199318 = K2_84182; ({ const Value t199319[] = {col_84188, Value((0.3 * n3_84191))}; invoke(t199318, NM(555), SITE(125949), t199319, uint32_t(2)); }); }); set(c2_84192, NM(289), t199320, SITE(125950)); t199320; });
(void)({ const double t199321 = 3.0; set(c2_84192, NM(290), Value(t199321), SITE(125951)); t199321; });
(void)({ const Value t199322 = c2_84192; ({ const Value t199323[] = {t_84184, ({ const Value t199324 = P15_84183; ({ const Value t199325[] = {a2_84185}; invoke(t199324, NM(477), SITE(125952), t199325, uint32_t(1)); }); }), ({ const Value t199326 = P15_84183; ({ const Value t199327[] = {b_84186}; invoke(t199326, NM(560), SITE(125953), t199327, uint32_t(1)); }); })}; invoke(t199322, NM(1896), SITE(125954), t199323, uint32_t(3)); }); });
}
}
(void)({ const Value t199340 = ({ const Value t199328 = K2_84182; ({ const Value t199329[] = {({ const Value t199330 = K2_84182; ({ const Value t199331[] = {({ const Value t199332 = K2_84182; ({ const Value t199333[] = {({ const Value t199334 = get(K2_84182, NM(207), SITE(125955)); ({ const Value t199335[] = {({ const Value t199336 = K2_84182; ({ const Value t199337[] = {col_84188, G.WHITE14_3176, Value(0.3)}; invoke(t199336, NM(556), SITE(125956), t199337, uint32_t(3)); }); })}; invoke(t199334, NM(193), SITE(125957), t199335, uint32_t(1)); }); }), get(get(K2_84182, NM(207), SITE(125958)), NM(104), SITE(125959)), Value(0.15)}; invoke(t199332, NM(556), SITE(125960), t199333, uint32_t(3)); }); }), ({ const Value t199338 = K2_84182; ({ const Value t199339[] = {col_84188, G.WHITE14_3176, Value(0.45)}; invoke(t199338, NM(556), SITE(125961), t199339, uint32_t(3)); }); }), q2_84193}; invoke(t199330, NM(556), SITE(125962), t199331, uint32_t(3)); }); }), Value((1.0 - ((num(q2_84193) * 0.7) * (1.0 - n3_84191))))}; invoke(t199328, NM(555), SITE(125963), t199329, uint32_t(2)); }); }); set(c2_84192, NM(27), t199340, SITE(125964)); t199340; });
(void)({ const Value t199341 = c2_84192; ({ const Value t199342[] = {t_84184, ({ const Value t199343 = P15_84183; ({ const Value t199344[] = {a2_84185}; invoke(t199343, NM(477), SITE(125965), t199344, uint32_t(1)); }); }), ({ const Value t199345 = P15_84183; ({ const Value t199346[] = {b_84186}; invoke(t199345, NM(560), SITE(125966), t199346, uint32_t(1)); }); })}; invoke(t199341, NM(33), SITE(125967), t199342, uint32_t(3)); }); });
(void)({ const Value t199347 = TX(13); set(c2_84192, NM(31), t199347, SITE(125968)); t199347; });
(void)({ const double t199348 = 1.0; set(c2_84192, NM(290), Value(t199348), SITE(125969)); t199348; });
return undefined;
}
// foot4 101802
Value w13985(const Call& c) { (void)c;     Value K2_84486 = c[0]; Value X_84487 = c[1]; Value z_84488 = c[2]; 
return listed({({ const Value t199813 = K2_84486; ({ const Value t199814[] = {X_84487, z_84488}; invoke(t199813, NM(592), SITE(126130), t199814, uint32_t(2)); }); }), ({ Value t199821 = ({ const Value t199815 = K2_84486; ({ const Value t199816[] = {(less(z_84488, Value(52.0), 0) ? ({ const Value t199817 = get(K2_84486, NM(500), SITE(126131)); ({ const Value t199818[] = {X_84487}; invoke(t199817, NM(42), SITE(126132), t199818, uint32_t(1)); }); }) : ({ const Value t199819 = get(K2_84486, NM(104), SITE(126133)); ({ const Value t199820[] = {X_84487, z_84488}; invoke(t199819, NM(81), SITE(126134), t199820, uint32_t(2)); }); })), z_84488}; invoke(t199815, NM(593), SITE(126135), t199816, uint32_t(2)); }); }); add(t199821, Value((less(z_84488, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t199822 = get(K2_84486, NM(116), SITE(126136)); (num(t199822) / num(add(z_84488, get(K2_84486, NM(587), SITE(126137))))); }))});
}
// rear 102582
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85071 = c[0]; Value k_85072 = c[1]; Value f3_85073 = c[2]; 
Value h4_85074 = ({ Value t201572 = G.BIKES_3249; element(t201572, Jmod(num(k_85072), 7.0)); }); Value q2_85075 = ({ const Value t201573 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201574[] = {Value(function(w14045, "", 1, {h4_85074}, 2))}; invoke(t201573, NM(16), SITE(127259), t201574, uint32_t(1)); }); }); double g_85076 = ((Jmod((num(k_85072) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201575 = P15_85071; ({ const Value t201576[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201577[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_85073, undefined, t201577, uint32_t(1)); })}; invoke(t201575, NM(476), SITE(127260), t201576, uint32_t(5)); }); });
(void)({ const Value t201578 = P15_85071; ({ const Value t201579[] = {listed({listed({listed({Value(((-0.3) + g_85076)), Value(1.03)}), listed({Value((0.32 + g_85076)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201580[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_85073, undefined, t201580, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_85071, NM(302), SITE(127261))))))}; invoke(t201578, NM(210), SITE(127262), t201579, uint32_t(3)); }); });
for (Walk t201581(listed({Value((-1.0)), Value(1.0)})); t201581.next();) { Value d_85078 = t201581.now();
(void)({ const Value t201582 = P15_85071; ({ const Value t201583[] = {Value(((num(d_85078) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201584[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_85073, undefined, t201584, uint32_t(1)); })}; invoke(t201582, NM(476), SITE(127263), t201583, uint32_t(5)); }); });
}
(void)({ const Value t201585 = P15_85071; ({ const Value t201586[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201587[] = {q2_85075}; call(f3_85073, undefined, t201587, uint32_t(1)); })}; invoke(t201585, NM(562), SITE(127264), t201586, uint32_t(2)); }); });
(void)({ const Value t201588 = P15_85071; ({ const Value t201589[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201590[] = {q2_85075}; call(f3_85073, undefined, t201590, uint32_t(1)); })}; invoke(t201588, NM(562), SITE(127265), t201589, uint32_t(2)); }); });
(void)({ const Value t201591 = P15_85071; ({ const Value t201592[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201593[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_85073, undefined, t201593, uint32_t(1)); })}; invoke(t201591, NM(562), SITE(127266), t201592, uint32_t(2)); }); });
(void)({ const Value t201594 = P15_85071; ({ const Value t201595[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201596[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_85073, undefined, t201596, uint32_t(1)); }), Value(false)}; invoke(t201594, NM(476), SITE(127267), t201595, uint32_t(6)); }); });
(void)({ const Value t201597 = P15_85071; ({ const Value t201598[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201599[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_85073, undefined, t201599, uint32_t(1)); })}; invoke(t201597, NM(476), SITE(127268), t201598, uint32_t(5)); }); });
(void)({ const Value t201600 = P15_85071; ({ const Value t201601[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201602[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_85073, undefined, t201602, uint32_t(1)); })}; invoke(t201600, NM(476), SITE(127269), t201601, uint32_t(5)); }); });
return undefined;
}
// lookout 103004
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85403 = c[0]; Value q2_85404 = c[1]; Value T6_85405 = c[2]; 
Value P15_85406 = ({ const Value t202501[] = {K2_85403, get(T6_85405, NM(7), SITE(127933)), get(T6_85405, NM(8), SITE(127934)), get(T6_85405, NM(302), SITE(127935)), get(T6_85405, NM(190), SITE(127936))}; call(G.pen5_3186, undefined, t202501, uint32_t(5)); }); Value f3_85407 = get(T6_85405, NM(204), SITE(127937)); const Value t202502 = T6_85405; needObject(t202502); Value r4_85408 = get(t202502, NM(61), SITE(127938)); Value l_85409 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202503 = 0.9; set(get(K2_85403, NM(186), SITE(127939)), NM(290), Value(t202503), SITE(127940)); t202503; });
{ double a2_85410 = (-7.0);
for (; (a2_85410 <= 7.0); (void)(a2_85410 = (a2_85410 + 2.0))) {
(void)({ const Value t202505 = l_85409; ({ const Value t202506[] = {listed({listed({Value(a2_85410), Value(0.0)}), listed({Value(a2_85410), Value(0.95)})})}; invoke(t202505, NM(2), SITE(127941), t202506, uint32_t(1)); }); });
} }
(void)({ const Value t202507 = K2_85403; ({ const Value t202508[] = {Value((num(get(q2_85404, NM(103), SITE(127942))) - 5.0)), add(get(q2_85404, NM(493), SITE(127943)), Value(0.2)), ({ Obj* t202509 = object(3); copyInto(t202509, ({ const Value t202510 = K2_85403; ({ const Value t202511[] = {add(get(q2_85404, NM(495), SITE(127944)), Value(1.0))}; invoke(t202510, NM(631), SITE(127945), t202511, uint32_t(1)); }); })); t202509->put(NM(361), TX(1413)); t202509->put(NM(370), Value(1.0)); Value{t202509}; })}; invoke(t202507, NM(505), SITE(127946), t202508, uint32_t(3)); }); });
(void)({ const Value t202512 = K2_85403; ({ const Value t202513[] = {Value((num(get(q2_85404, NM(103), SITE(127947))) - 5.8)), add(get(q2_85404, NM(493), SITE(127948)), Value(0.2)), ({ Obj* t202514 = object(3); copyInto(t202514, ({ const Value t202515 = K2_85403; ({ const Value t202516[] = {add(get(q2_85404, NM(495), SITE(127949)), Value(2.0))}; invoke(t202515, NM(631), SITE(127950), t202516, uint32_t(1)); }); })); t202514->put(NM(361), TX(500)); t202514->put(NM(370), Value(1.0)); Value{t202514}; })}; invoke(t202512, NM(505), SITE(127951), t202513, uint32_t(3)); }); });
(void)({ const Value t202517 = P15_85406; ({ const Value t202518[] = {l_85409, ({ const Value t202519[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85407, undefined, t202519, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85405, NM(302), SITE(127952))))))}; invoke(t202517, NM(210), SITE(127953), t202518, uint32_t(3)); }); });
(void)({ const Value t202520 = K2_85403; ({ const Value t202521[] = {Value((num(get(q2_85404, NM(103), SITE(127954))) - 3.0)), Value((num(get(q2_85404, NM(493), SITE(127955))) - 0.4)), ({ Obj* t202522 = object(3); copyInto(t202522, ({ const Value t202523 = K2_85403; ({ const Value t202524[] = {get(q2_85404, NM(495), SITE(127956))}; invoke(t202523, NM(631), SITE(127957), t202524, uint32_t(1)); }); })); t202522->put(NM(84), TX(1075)); t202522->put(NM(370), Value((-1.0))); Value{t202522}; })}; invoke(t202520, NM(505), SITE(127958), t202521, uint32_t(3)); }); });
{ double e_85411 = 0.0;
for (; (e_85411 < 3.0); (e_85411 = (e_85411 + 1.0))) {
(void)({ const Value t202526[] = {K2_85403, ({ Value t202527 = add(get(q2_85404, NM(103), SITE(127959)), Value(1.0)); add(t202527, Value((e_85411 * 1.1))); }), Value((num(get(q2_85404, NM(493), SITE(127960))) - 0.6)), Value(({ double t202529 = double(i32((num(({ const Value t202528[] = {Value(3.0)}; call(r4_85408, undefined, t202528, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202529 + e_85411); }))}; call(G.scoot_3253, undefined, t202526, uint32_t(4)); });
} }
if (less(({ const Value t202530[] = {Value(1.0)}; call(r4_85408, undefined, t202530, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202531 = P15_85406; ({ const Value t202532[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202533[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85407, undefined, t202533, uint32_t(1)); })}; invoke(t202531, NM(476), SITE(127961), t202532, uint32_t(5)); }); });
(void)({ const Value t202534 = P15_85406; ({ const Value t202535[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85405, NM(190), SITE(127962)), Value(1.2)}; invoke(t202534, NM(210), SITE(127963), t202535, uint32_t(3)); }); });
(void)({ const Value t202536 = P15_85406; ({ const Value t202537[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202538[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85407, undefined, t202538, uint32_t(1)); })}; invoke(t202536, NM(562), SITE(127964), t202537, uint32_t(2)); }); });
(void)({ const Value t202539 = K2_85403; ({ const Value t202540[] = {add(get(q2_85404, NM(103), SITE(127965)), Value(7.2)), get(q2_85404, NM(493), SITE(127966)), ({ Obj* t202541 = object(3); copyInto(t202541, ({ const Value t202542 = K2_85403; ({ const Value t202543[] = {add(get(q2_85404, NM(495), SITE(127967)), Value(5.0))}; invoke(t202542, NM(631), SITE(127968), t202543, uint32_t(1)); }); })); t202541->put(NM(361), TX(500)); t202541->put(NM(370), Value((-1.0))); Value{t202541}; })}; invoke(t202539, NM(505), SITE(127969), t202540, uint32_t(3)); }); });
}
}
return undefined;
}
// room 103381
Value w14094(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1092)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// S13 103430
Value w14103(const Call& c) { (void)c;     Value w_85550 = c[0]; Value d_85551 = c[1]; Value h4_85552 = c[2]; Value at19_85553 = c[3]; Value m3_85554 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_85550, d_85551, h4_85552}), at19_85553, m3_85554});
}
// H7 104405
Value f14146(Value X_85832, Value K2_85825, Value i_85826) { 
return ({ const Value t203758 = get(K2_85825, NM(104), SITE(128713)); ({ const Value t203759[] = {X_85832, get(i_85826, NM(493), SITE(128714))}; invoke(t203758, NM(81), SITE(128715), t203759, uint32_t(2)); }); });
}
Value w14146(const Call& c) { (void)c; const Value K2_85825 = c.fn->held_()[0]; const Value i_85826 = c.fn->held_()[1]; return Value(f14146(c[0], K2_85825, i_85826)); }
// scooterpark 105115
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86359 = c[0]; Value q2_86360 = c[1]; Value T6_86361 = c[2]; 
{ Box* j_86363 = box(Value(1.0));
for (bool t205315 = false;; t205315 = true) { if (t205315) { j_86363 = box(j_86363->v); (j_86363->v = Value((num(j_86363->v) - 1.0)));
 } if (!less(j_86363->v, Value(0.0), 3)) break;
{
const Value t205318 = listOf(({ const Value t205316[] = {K2_86359, get(q2_86360, NM(103), SITE(129657)), ({ Value t205317 = get(q2_86360, NM(493), SITE(129658)); add(t205317, Value((num(j_86363->v) * 1.9))); })}; call(G.foot4_3237, undefined, t205316, uint32_t(3)); })); Value x02_86364 = element(t205318, 0.0); Value y02_86365 = element(t205318, 1.0); Value m0_86366 = element(t205318, 2.0);
(void)({ const Value t205319[] = {K2_86359, glue({TX(12373), Value(Jround(num(get(q2_86360, NM(103), SITE(129659))))), TX(115), j_86363->v}), x02_86364, y02_86365, m0_86366, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14207, "", 1, {T6_86361, Value(reinterpret_cast<uint64_t>(j_86363), 0), q2_86360}, 2)), Value(function(w14208, "", 0, {}, 2))}; call(G.kept8_2622, undefined, t205319, uint32_t(8)); });
}
} }
(void)({ const Value t205320 = K2_86359; ({ const Value t205321[] = {Value((num(get(q2_86360, NM(103), SITE(129660))) - 6.8)), get(q2_86360, NM(493), SITE(129661)), ({ Obj* t205322 = object(5); copyInto(t205322, ({ const Value t205323 = K2_86359; ({ const Value t205324[] = {get(q2_86360, NM(495), SITE(129662))}; invoke(t205323, NM(631), SITE(129663), t205324, uint32_t(1)); }); })); t205322->put(NM(460), TX(1666)); t205322->put(NM(370), Value(1.0)); t205322->put(NM(297), Value(1.0)); t205322->put(NM(469), TX(13185)); Value{t205322}; })}; invoke(t205320, NM(505), SITE(129664), t205321, uint32_t(3)); }); });
Value P15_86362 = ({ const Value t205325[] = {K2_86359, Value(({ Value t205326 = get(T6_86361, NM(7), SITE(129665)); (num(t205326) - (7.6 * num(get(T6_86361, NM(302), SITE(129666))))); })), get(T6_86361, NM(8), SITE(129667)), get(T6_86361, NM(302), SITE(129668)), get(T6_86361, NM(190), SITE(129669))}; call(G.pen5_3186, undefined, t205325, uint32_t(5)); });
(void)({ const Value t205327 = P15_86362; ({ const Value t205328[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86361, NM(190), SITE(129670)), Value(1.2)}; invoke(t205327, NM(210), SITE(129671), t205328, uint32_t(3)); }); });
(void)({ const Value t205329 = P15_86362; ({ const Value t205330[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t205331 = T6_86361; ({ const Value t205332[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t205331, NM(204), SITE(129672), t205332, uint32_t(1)); }); })}; invoke(t205329, NM(562), SITE(129673), t205330, uint32_t(2)); }); });
return undefined;
}
// teeth 106116
Value f14279(double a2_86836, double b_86837, double y_86838, Value P15_86831, Value col_86833) { 
{ double x_86839 = a2_86836;
for (; (x_86839 < (b_86837 - 0.4)); (void)(x_86839 = (x_86839 + 1.25))) {
(void)({ const Value t206555 = P15_86831; ({ const Value t206556[] = {listed({listed({Value(x_86839), Value(y_86838)}), listed({Value(x_86839), Value((y_86838 + 0.7))}), listed({Value((x_86839 + 0.35)), Value((y_86838 + 1.1))}), listed({Value((x_86839 + 0.7)), Value((y_86838 + 0.7))}), listed({Value((x_86839 + 0.7)), Value(y_86838)})}), col_86833}; invoke(t206555, NM(562), SITE(130348), t206556, uint32_t(2)); }); });
} }
return undefined;
}
// species 106965
Value w14375(const Call& c) { (void)c;     Value r4_87406 = c[0]; 
return (less(r4_87406, Value(0.22), 0) ? listed({TX(2167), Value(5.0), Value(11.0)}) : (less(r4_87406, Value(0.4), 0) ? listed({TX(2228), Value(2.0), Value(4.6)}) : (less(r4_87406, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.7), Value(1.6)}))));
}
// dry 107138
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value d_87412 = c[0]; 
return Value(((0.3 * num(({ const Value t208040[] = {d_87412}; call(G.green3_3336, undefined, t208040, uint32_t(1)); }))) - 0.05));
}
// ranch 110581
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88446 = c[0]; Value i_88447 = c[1]; Value T6_88448 = c[2]; 
const Value t210827 = T6_88448; needObject(t210827); Value r4_88449 = get(t210827, NM(61), SITE(132839)); Value P15_88450 = ({ const Value t210828[] = {K2_88446, i_88447, T6_88448}; call(G.begin_3433, undefined, t210828, uint32_t(3)); }); Value q2_88451 = ({ const Value t210829 = T6_88448; ({ const Value t210830[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210829, NM(559), SITE(132840), t210830, uint32_t(1)); }); });
(void)({ const Value t210831 = P15_88450; ({ const Value t210832[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t210833 = T6_88448; ({ const Value t210834[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t210833, NM(559), SITE(132841), t210834, uint32_t(1)); }); })}; invoke(t210831, NM(476), SITE(132842), t210832, uint32_t(5)); }); });
(void)({ const Value t210835 = P15_88450; ({ const Value t210836[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t210837 = T6_88448; ({ const Value t210838[] = {element(G.TIN4_3431, 1.0)}; invoke(t210837, NM(559), SITE(132843), t210838, uint32_t(1)); }); })}; invoke(t210835, NM(562), SITE(132844), t210836, uint32_t(2)); }); });
(void)({ const Value t210839 = P15_88450; ({ const Value t210840[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t210841 = T6_88448; ({ const Value t210842[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t210841, NM(559), SITE(132845), t210842, uint32_t(1)); }); })}; invoke(t210839, NM(476), SITE(132846), t210840, uint32_t(5)); }); });
(void)({ const Value t210843 = P15_88450; ({ const Value t210844[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88451, Value(1.0)}; invoke(t210843, NM(210), SITE(132847), t210844, uint32_t(3)); }); });
(void)({ const Value t210845 = P15_88450; ({ const Value t210846[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88451}; invoke(t210845, NM(476), SITE(132848), t210846, uint32_t(5)); }); });
(void)({ const Value t210847 = P15_88450; ({ const Value t210848[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t210849 = T6_88448; ({ const Value t210850[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t210849, NM(559), SITE(132849), t210850, uint32_t(1)); }); })}; invoke(t210847, NM(562), SITE(132850), t210848, uint32_t(2)); }); });
(void)({ const Value t210851 = P15_88450; ({ const Value t210852[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210853[] = {K2_88446, ({ const Value t210854[] = {Value(1.0)}; call(r4_88449, undefined, t210854, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210853, uint32_t(2)); })}; invoke(t210851, NM(476), SITE(132851), t210852, uint32_t(5)); }); });
(void)({ const Value t210855 = P15_88450; ({ const Value t210856[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210857[] = {K2_88446, ({ const Value t210858[] = {Value(2.0)}; call(r4_88449, undefined, t210858, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210857, uint32_t(2)); })}; invoke(t210855, NM(476), SITE(132852), t210856, uint32_t(5)); }); });
(void)({ const Value t210859 = P15_88450; ({ const Value t210860[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t210861 = T6_88448; ({ const Value t210862[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t210861, NM(559), SITE(132853), t210862, uint32_t(1)); }); })}; invoke(t210859, NM(476), SITE(132854), t210860, uint32_t(5)); }); });
Value l_88452 = Value(array());
{ double x_88453 = (-34.0);
for (; (x_88453 <= 34.0); (void)(x_88453 = (x_88453 + 3.4))) {
(void)({ const Value t210864 = l_88452; ({ const Value t210865[] = {listed({listed({Value(x_88453), Value((-1.4))}), listed({Value(x_88453), Value(0.1)})})}; invoke(t210864, NM(2), SITE(132855), t210865, uint32_t(1)); }); });
} }
for (Walk t210866(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t210866.next();) { Value y_88454 = t210866.now();
(void)({ const Value t210867 = l_88452; ({ const Value t210868[] = {listed({listed({Value((-34.0)), y_88454}), listed({Value(34.0), y_88454})})}; invoke(t210867, NM(2), SITE(132856), t210868, uint32_t(1)); }); });
}
(void)({ const Value t210869 = P15_88450; ({ const Value t210870[] = {l_88452, q2_88451, Value(1.2)}; invoke(t210869, NM(210), SITE(132857), t210870, uint32_t(3)); }); });
if (less(get(get(K2_88446, NM(207), SITE(132858)), NM(65), SITE(132859)), Value(0.7), 0)) {
{ double e_88455 = 0.0;
for (; (e_88455 < 4.0); (e_88455 = (e_88455 + 1.0))) {
(void)({ const Value t210872 = K2_88446; ({ const Value t210873[] = {TX(1431), Value(({ double t210876 = ({ double t210874 = (num(get(i_88447, NM(103), SITE(132860))) - 26.0); (t210874 + (e_88455 * 14.0)); }); (t210876 + (2.0 * std::sin(({ double t210875 = (num(get(K2_88446, NM(502), SITE(132861))) * 0.05); (t210875 + e_88455); })))); })), Value((num(get(i_88447, NM(493), SITE(132862))) - 3.0)), made(SHAPE(1929), {Value((less(({ const Value t210877[] = {Value((10.0 + e_88455))}; call(r4_88449, undefined, t210877, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t210878 = (num(get(K2_88446, NM(502), SITE(132863))) * 0.2); (t210878 + (e_88455 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t210879 = listed({TX(12512), TX(12513), TX(12514), TX(13369)}); element(t210879, e_88455); }), TX(1022), Value(({ double t210880 = (num(get(K2_88446, NM(502), SITE(132864))) * 1.3); (t210880 + e_88455); }))})}; invoke(t210872, NM(1156), SITE(132865), t210873, uint32_t(4)); }); });
} }
}
(void)({ Value t210883 = get(i_88447, NM(492), SITE(132866)); f3303(K2_88446, P15_88450, Value(25.0), Value(12.0), t210883, ({ const Value t210881 = T6_88448; ({ const Value t210882[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210881, NM(559), SITE(132867), t210882, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// lounger 110818
Value w14646(const Call& c) { (void)c;     Value P15_88588 = c[0]; Value a2_88589 = c[1]; Value col_88590 = c[2]; Value up6_88591 = c[3]; 
(void)({ const Value t211307 = P15_88588; ({ const Value t211308[] = {listed({listed({listed({Value((num(a2_88589) - 0.9)), Value(0.28)}), listed({add(a2_88589, Value(0.3)), Value(0.3)}), listed({add(a2_88589, Value(0.9)), Value((truthy(up6_88591) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88589) - 0.7)), Value(0.0)}), listed({Value((num(a2_88589) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88589, Value(0.3)), Value(0.0)}), listed({add(a2_88589, Value(0.3)), Value(0.3)})})}), col_88590, Value(Jmax(1.1, (0.1 * num(get(P15_88588, NM(302), SITE(133094))))))}; invoke(t211307, NM(210), SITE(133095), t211308, uint32_t(3)); }); });
return undefined;
}
// B5 111675
Value w14728(const Call& c) { (void)c;     Value w_89126 = c[0]; Value d_89127 = c[1]; Value h4_89128 = c[2]; Value m3_89129 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_89126, d_89127, h4_89128}), m3_89129});
}
// x 113718
double f14888(double u2_90218, double d_90213) { 
return (u2_90218 * d_90213);
}
// kindOf6 114010
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90375 = c[0]; Value b_90376 = c[1]; 
Value h4_90377 = ({ const Value t216601[] = {sd_90375, Value(2700.0), b_90376}; call(G.hash_268, undefined, t216601, uint32_t(3)); });
return ((f14914(b_90376, sd_90375) && !f14914(Value((num(b_90376) - 1.0)), sd_90375)) ? TX(13491) : (less(h4_90377, Value(0.5), 0) ? TX(2246) : ((less(h4_90377, Value(0.74), 0) || f14914(b_90376, sd_90375)) ? TX(32) : TX(2246))));
}
// depthAt 115584
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value w_90725 = c[0]; Value s2_90726 = c[1]; 
Value t_90727 = get(({ const Value t217180[] = {w_90725, s2_90726}; call(G.chapter_3617, undefined, t217180, uint32_t(2)); }), NM(176), SITE(136588));
return Value((truthy(t_90727) ? ({ Value t217183 = ({ const Value t217181[] = {Value((num(s2_90726) - num(get(t_90727, NM(103), SITE(136589))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t217181, uint32_t(3)); }); (num(t217183) * num(({ const Value t217182[] = {Value((num(get(t_90727, NM(101), SITE(136590))) - num(s2_90726))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t217182, uint32_t(3)); }))); }) : 0.0));
}
// cloth2 116520
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91332 = c[0]; Value w_91333 = c[1]; 
const Value t218419 = E2_91332; needObject(t218419); Value K2_91334 = get(t218419, NM(1199), SITE(137141)); Value P15_91335 = get(t218419, NM(876), SITE(137142)); Value t_91336 = get(t218419, NM(174), SITE(137143)); Value C7_91337 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91338 = 0.0;
for (; ({ double t218421 = i_91338; (t218421 < ((num(w_91333) / 0.75) - 1.0)); }); (i_91338 = (i_91338 + 1.0))) {
{
double x_91339 = ({ double t218422 = (((-num(w_91333)) / 2.0) + 0.5); (t218422 + (i_91338 * 0.75)); }); double s2_91340 = (0.06 * std::sin(({ double t218423 = (num(t_91336) * 1.1); (t218423 + (i_91338 * 0.8)); }))); double h4_91341 = (0.7 + (0.5 * num(({ const Value t218424[] = {Value(i_91338), Value(5.0)}; call(G.hash_268, undefined, t218424, uint32_t(2)); })))); double y_91342 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91339) / num(w_91333)), 2.0))));
(void)({ const Value t218425 = P15_91335; ({ const Value t218426[] = {listed({listed({Value(x_91339), Value(y_91342)}), listed({Value((x_91339 + 0.56)), Value(y_91342)}), listed({Value(((x_91339 + 0.54) + s2_91340)), Value((y_91342 - h4_91341))}), listed({Value(((x_91339 + 0.02) + s2_91340)), Value((y_91342 - h4_91341))})}), ({ const Value t218427 = E2_91332; ({ const Value t218428[] = {element(C7_91337, ((Jmod(num(({ double t218430 = (i_91338 * 3.0); add(Value(t218430), get(E2_91332, NM(495), SITE(137145))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t218429 = (i_91338 * 3.0); add(Value(t218429), get(E2_91332, NM(495), SITE(137144))); }))), 5.0)))}; invoke(t218427, NM(178), SITE(137146), t218428, uint32_t(1)); }); }), Value(true)}; invoke(t218425, NM(562), SITE(137147), t218426, uint32_t(3)); }); });
}
} }
return undefined;
}
// slide 116579
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91375 = c[0]; 
(void)({ const Value t218523 = E2_91375; ({ const Value t218524[] = {TX(1092), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218523, NM(716), SITE(137210), t218524, uint32_t(5)); }); });
if (truthy(({ const bool t218525 = less(get(E2_91375, NM(1136), SITE(137211)), Value(0.3), 1); !t218525 ? Value(t218525) : get(E2_91375, NM(576), SITE(137212)); }))) {
{
double u_91376 = Jmod(num(({ double t218528 = (num(get(E2_91375, NM(174), SITE(137213))) / 6.0); add(Value(t218528), ({ const Value t218526 = E2_91375; ({ const Value t218527[] = {Value(4.0)}; invoke(t218526, NM(61), SITE(137214), t218527, uint32_t(1)); }); })); })), 1.0);
if ((u_91376 < 0.45)) {
{
double q2_91377 = Jpow(num(({ const Value t218529[] = {Value(u_91376), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218529, uint32_t(3)); })), 1.3);
(void)({ const Value t218530[] = {E2_91375, Value(1.0), ({ const Value t218531[] = {Value((-1.0)), Value(3.1), Value(q2_91377)}; call(G.mix3_265, undefined, t218531, uint32_t(3)); }), made(SHAPE(2152), {TX(1320), Value(1.0), ({ const Value t218532[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91377 * 1.12)))}; call(G.mix3_265, undefined, t218532, uint32_t(3)); })})}; call(G.kid2_3682, undefined, t218530, uint32_t(4)); });
}
} else {
if ((u_91376 < 0.7)) {
(void)({ const Value t218533[] = {E2_91375, Value(1.0), Value(3.6), made(SHAPE(56), {TX(1236), Value((-1.0))})}; call(G.kid2_3682, undefined, t218533, uint32_t(4)); });
}
}
(void)({ const Value t218534[] = {E2_91375, Value(2.0), Value((-1.6)), made(SHAPE(2152), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91376 - 0.5)))))})}; call(G.kid2_3682, undefined, t218534, uint32_t(4)); });
}
}
return undefined;
}
// sun 116776
Value w15190(const Call& c) { (void)c;     Value E2_91467 = c[0]; 
(void)({ const Value t218782 = E2_91467; ({ const Value t218783[] = {TX(1499), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91467, NM(495), SITE(137411)))), 3.0))}; invoke(t218782, NM(716), SITE(137412), t218783, uint32_t(6)); }); });
if ((!truthy(get(E2_91467, NM(576), SITE(137413))) || less(get(E2_91467, NM(1136), SITE(137414)), Value(0.3), 0))) {
return undefined;
}
for (Walk t218784(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t218784.next();) { const Value t218785 = listOf(t218784.now()); Value k_91468 = element(t218785, 0.0); Value x_91469 = element(t218785, 1.0);
{
(void)({ const Value t218786 = get(E2_91467, NM(876), SITE(137415)); ({ const Value t218787[] = {Value((num(x_91469) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t218788 = E2_91467; ({ const Value t218789[] = {({ Value t218790 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t218790, ((Jmod(num(add(k_91468, get(E2_91467, NM(495), SITE(137417)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91468, get(E2_91467, NM(495), SITE(137416)))), 3.0))); })}; invoke(t218788, NM(178), SITE(137418), t218789, uint32_t(1)); }); }), Value(false)}; invoke(t218786, NM(476), SITE(137419), t218787, uint32_t(6)); }); });
(void)({ const Value t218791 = E2_91467; ({ const Value t218792[] = {k_91468, x_91469, made(SHAPE(2170), {(truthy(double(i32(num(k_91468)) & i32(1.0))) ? TX(1397) : TX(1381)), Value(1.0), Value(1.0), Value(1.0), ({ Value t218793 = listed({TX(2319), TX(13613), TX(11977)}); element(t218793, Jmod(std::fabs(num(get(E2_91467, NM(495), SITE(137420)))), 3.0)); }), ({ Value t218794 = listed({TX(2319), TX(13613), TX(11977)}); element(t218794, Jmod(std::fabs(num(add(get(E2_91467, NM(495), SITE(137421)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91468)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t218791, NM(425), SITE(137422), t218792, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 116988
Value w15223(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91551 = c.fn->held_()[0]; const Value d_91552 = c.fn->held_()[1];  Value X_91557 = c[0]; 
return Value((num(({ const Value t218926 = w_91551; ({ const Value t218927[] = {({ const Value t218928[] = {X_91557, get(d_91552, NM(103), SITE(137516)), get(d_91552, NM(101), SITE(137517))}; call(G.clamp4_264, undefined, t218928, uint32_t(3)); })}; invoke(t218926, NM(42), SITE(137518), t218927, uint32_t(1)); }); })) - 0.35));
}
// tone_ 120732
Value w15403(const Call& c) { (void)c;     Value K2_92375 = c[0]; 
return Value(function(w15404, "", 1, {K2_92375}, 2));
}
// observatory 121265
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92539 = c[0]; Value i_92540 = c[1]; Value T6_92541 = c[2]; 
Value P15_92542 = ({ const Value t221528[] = {K2_92539, i_92540, T6_92541}; call(G.begin2_3850, undefined, t221528, uint32_t(3)); }); Value mat5_92543 = ({ const Value t221529[] = {K2_92539, T6_92541}; call(G.matOf_3867, undefined, t221529, uint32_t(2)); }); const Value t221530 = K2_92539; needObject(t221530); Value L5_92544 = get(t221530, NM(207), SITE(139048)); Value c2_92545 = get(t221530, NM(186), SITE(139049)); double a2_92546 = (0.75 + (0.15 * std::sin(num(({ double t221531 = (num(get(K2_92539, NM(502), SITE(139050))) * 0.02); add(Value(t221531), get(i_92540, NM(492), SITE(139051))); })))));
(void)({ const Value t221532 = P15_92542; ({ const Value t221533[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221534[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92543, undefined, t221534, uint32_t(1)); })}; invoke(t221532, NM(476), SITE(139052), t221533, uint32_t(5)); }); });
(void)({ const Value t221535 = P15_92542; ({ const Value t221536[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221537[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92543, undefined, t221537, uint32_t(1)); })}; invoke(t221535, NM(747), SITE(139053), t221536, uint32_t(2)); }); });
(void)({ const Value t221538 = P15_92542; ({ const Value t221539[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221540[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92543, undefined, t221540, uint32_t(1)); })}; invoke(t221538, NM(562), SITE(139054), t221539, uint32_t(2)); }); });
double u_92547 = std::cos(a2_92546); double v_92548 = std::sin(a2_92546);
(void)({ const Value t221541 = P15_92542; ({ const Value t221542[] = {listed({f15435((-2.0), (-1.4), u_92547, v_92548), f15435(13.0, (-1.4), u_92547, v_92548), f15435(13.0, 1.4, u_92547, v_92548), f15435((-2.0), 1.4, u_92547, v_92548)}), ({ const Value t221543[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92543, undefined, t221543, uint32_t(1)); })}; invoke(t221541, NM(562), SITE(139055), t221542, uint32_t(2)); }); });
(void)({ const Value t221544 = P15_92542; ({ const Value t221545[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221546[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92543, undefined, t221546, uint32_t(1)); })}; invoke(t221544, NM(476), SITE(139056), t221545, uint32_t(5)); }); });
{ double e_92552 = 0.0;
for (; (e_92552 < 5.0); (e_92552 = (e_92552 + 1.0))) {
{
(void)({ const Value t221550 = ({ const Value t221548[] = {K2_92539, ({ const Value t221549[] = {get(i_92540, NM(492), SITE(139057)), Value(e_92552)}; call(G.hash_268, undefined, t221549, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3185, undefined, t221548, uint32_t(3)); }); set(c2_92545, NM(27), t221550, SITE(139058)); t221550; });
(void)({ const Value t221551 = c2_92545; ({ const Value t221552[] = {({ const Value t221553 = P15_92542; ({ const Value t221554[] = {Value(((-13.0) + (e_92552 * 5.4)))}; invoke(t221553, NM(477), SITE(139059), t221554, uint32_t(1)); }); }), ({ const Value t221555 = P15_92542; ({ const Value t221556[] = {Value(6.4)}; invoke(t221555, NM(560), SITE(139060), t221556, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92542, NM(302), SITE(139061))))), Value((2.0 * num(get(P15_92542, NM(302), SITE(139062)))))}; invoke(t221551, NM(46), SITE(139063), t221552, uint32_t(4)); }); });
}
} }
(void)({ const Value t221557 = P15_92542; ({ const Value t221558[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221557, NM(210), SITE(139064), t221558, uint32_t(3)); }); });
(void)({ Value t221561 = ({ const Value t221559[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92543, undefined, t221559, uint32_t(1)); }); f3741(K2_92539, P15_92542, 40.0, Value(9.0), Value(5.0), Value(1.1), t221561, ({ const Value t221560[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92543, undefined, t221560, uint32_t(1)); })); });
(void)({ L5_92544; undefined; });
return undefined;
}
// function 122008
Value w15514(const Call& c) { Globals& G = *now_; (void)c;   const Value g_92893 = c.fn->held_()[0]; const Value w_92894 = c.fn->held_()[1];  Value d_92895 = c[0]; 
return ({ const Value t222260[] = {g_92893, w_92894, Value(({ Value t222263 = ({ const Value t222261[] = {d_92895, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t222261, uint32_t(3)); }); Jmax(num(t222263), (1.0 - num(({ const Value t222262[] = {d_92895, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t222262, uint32_t(3)); })))); }))}; call(G.rgb9_3911, undefined, t222260, uint32_t(3)); });
}
// function 122155
Value w15531(const Call& c) { (void)c;   const Value x_93027 = c.fn->held_()[0]; const Value R6_93028 = c.fn->held_()[1]; const Value k_93031 = c.fn->held_()[2]; const Value y_93029 = c.fn->held_()[3];  Value d_93033 = c[0]; 
return listed({listed({listed({Value(({ Value t222538 = add(x_93027, Value((num(d_93033) * num(R6_93028)))); (num(t222538) - (0.5 * num(k_93031))); })), Value((num(y_93029) - 0.1))}), listed({({ Value t222539 = add(x_93027, Value((num(d_93033) * num(R6_93028)))); add(t222539, Value((0.5 * num(k_93031)))); }), add(y_93029, Value((1.3 * num(k_93031))))})}), listed({listed({({ Value t222540 = add(x_93027, Value((num(d_93033) * num(R6_93028)))); add(t222540, Value((0.5 * num(k_93031)))); }), Value((num(y_93029) - 0.1))}), listed({Value(({ Value t222541 = add(x_93027, Value((num(d_93033) * num(R6_93028)))); (num(t222541) - (0.5 * num(k_93031))); })), add(y_93029, Value((1.3 * num(k_93031))))})})});
}
// noren 122201
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93080 = c[0]; Value P15_93081 = c[1]; Value o_93082 = restArgs(c, 2); 
return ({ const Value t222636[] = {K2_93080, P15_93081, Value(function(w15538, "", 2, {o_93082}, 2))}; call(G.alive_2620, undefined, t222636, uint32_t(3)); });
}
// shoji 124086
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93544 = c[0]; Value P15_93545 = c[1]; Value a2_93546 = c[2]; Value b_93547 = c[3]; Value w_93548 = c[4]; Value h4_93549 = c[5]; Value n3_93550 = c[6]; Value s2_93551 = c[7]; Value wood5_93552 = c[8]; 
Value on14_93553 = ({ const Value t223329[] = {K2_93544, ({ const Value t223330[] = {s2_93551, Value(3.0)}; call(G.hash_268, undefined, t223330, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3917, undefined, t223329, uint32_t(3)); });
(void)({ const Value t223331 = P15_93545; ({ const Value t223332[] = {a2_93546, b_93547, w_93548, h4_93549, ({ const Value t223333 = K2_93544; ({ const Value t223334[] = {({ const Value t223335 = K2_93544; ({ const Value t223336[] = {({ const Value t223337 = get(K2_93544, NM(207), SITE(139969)); ({ const Value t223338[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t223337, NM(193), SITE(139970), t223338, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93553)))}; invoke(t223335, NM(556), SITE(139971), t223336, uint32_t(3)); }); })}; invoke(t223333, NM(555), SITE(139972), t223334, uint32_t(1)); }); })}; invoke(t223331, NM(476), SITE(139973), t223332, uint32_t(5)); }); });
if (less(get(P15_93545, NM(302), SITE(139974)), Value(2.4), 0)) {
return undefined;
}
Value l_93554 = Value(array());
{ double e_93555 = 0.0;
for (; less(Value(e_93555), n3_93550, 2); (e_93555 = (e_93555 + 1.0))) {
(void)({ const Value t223340 = l_93554; ({ const Value t223341[] = {listed({listed({add(a2_93546, Value(((num(w_93548) * e_93555) / num(n3_93550)))), b_93547}), listed({add(a2_93546, Value(((num(w_93548) * e_93555) / num(n3_93550)))), add(b_93547, h4_93549)})})}; invoke(t223340, NM(2), SITE(139975), t223341, uint32_t(1)); }); });
} }
{ double e_93556 = 1.0;
for (; (e_93556 < 3.0); (e_93556 = (e_93556 + 1.0))) {
(void)({ const Value t223343 = l_93554; ({ const Value t223344[] = {listed({listed({a2_93546, add(b_93547, Value(((num(h4_93549) * e_93556) / 3.0)))}), listed({add(a2_93546, w_93548), add(b_93547, Value(((num(h4_93549) * e_93556) / 3.0)))})})}; invoke(t223343, NM(2), SITE(139976), t223344, uint32_t(1)); }); });
} }
(void)({ const Value t223345 = P15_93545; ({ const Value t223346[] = {l_93554, wood5_93552, Value(Jmax(0.7, (0.06 * num(get(P15_93545, NM(302), SITE(139977))))))}; invoke(t223345, NM(210), SITE(139978), t223346, uint32_t(3)); }); });
if (less(on14_93553, Value(0.1), 1)) {
(void)({ const Value t223347[] = {K2_93544, P15_93545, a2_93546, b_93547, w_93548, h4_93549, G.WARM25_3897, Value((0.22 * num(on14_93553)))}; call(G.halo4_3921, undefined, t223347, uint32_t(8)); });
}
return undefined;
}
// garden 125743
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94214 = c[0]; Value i_94215 = c[1]; Value T6_94216 = c[2]; 
Value P15_94217 = ({ const Value t225170[] = {K2_94214, T6_94216}; call(G.at10_4024, undefined, t225170, uint32_t(2)); }); Value f3_94218 = ({ const Value t225171[] = {K2_94214}; call(G.near6_3183, undefined, t225171, uint32_t(1)); }); Value s2_94219 = get(i_94215, NM(492), SITE(140917));
(void)({ const Value t225172 = P15_94217; ({ const Value t225173[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t225174 = K2_94214; ({ const Value t225175[] = {({ const Value t225176 = K2_94214; ({ const Value t225177[] = {get(get(K2_94214, NM(207), SITE(140918)), NM(579), SITE(140919)), ({ const Value t225178 = get(K2_94214, NM(207), SITE(140920)); ({ const Value t225179[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t225178, NM(193), SITE(140921), t225179, uint32_t(1)); }); }), Value(0.45)}; invoke(t225176, NM(556), SITE(140922), t225177, uint32_t(3)); }); })}; invoke(t225174, NM(555), SITE(140923), t225175, uint32_t(1)); }); }), Value(false)}; invoke(t225172, NM(562), SITE(140924), t225173, uint32_t(3)); }); });
(void)({ const Value t225180 = P15_94217; ({ const Value t225181[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t225182 = K2_94214; ({ const Value t225183[] = {({ const Value t225184 = K2_94214; ({ const Value t225185[] = {get(get(K2_94214, NM(207), SITE(140925)), NM(579), SITE(140926)), G.WHITE25_3896, Value(0.4)}; invoke(t225184, NM(556), SITE(140927), t225185, uint32_t(3)); }); }), Value(0.6)}; invoke(t225182, NM(555), SITE(140928), t225183, uint32_t(2)); }); }), Value(1.0)}; invoke(t225180, NM(210), SITE(140929), t225181, uint32_t(3)); }); });
(void)({ const Value t225186[] = {K2_94214, P15_94217, listed({listed({Value((-17.0)), Value(7.0), TX(2439)}), listed({Value(15.0), Value(8.0), TX(2477)}), listed({Value((-11.0)), Value(5.0), TX(2477)}), listed({Value(19.0), Value(6.0), TX(2439)})}), s2_94219}; call(G.trees_4029, undefined, t225186, uint32_t(4)); });
(void)({ const Value t225187 = P15_94217; ({ const Value t225188[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t225189[] = {G.VERM_3901}; call(f3_94218, undefined, t225189, uint32_t(1)); })}; invoke(t225187, NM(747), SITE(140930), t225188, uint32_t(2)); }); });
(void)({ const Value t225190 = P15_94217; ({ const Value t225191[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t225192[] = {G.VERM_3901}; call(f3_94218, undefined, t225192, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94217, NM(302), SITE(140931))))))}; invoke(t225190, NM(210), SITE(140932), t225191, uint32_t(3)); }); });
(void)({ const Value t225193[] = {K2_94214, P15_94217, Value(9.6), Value(2.0)}; call(G.lantern_4018, undefined, t225193, uint32_t(4)); });
for (Walk t225194(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t225194.next();) { const Value t225195 = listOf(t225194.now()); Value a2_94220 = element(t225195, 0.0); Value r4_94221 = element(t225195, 1.0);
(void)({ const Value t225196 = P15_94217; ({ const Value t225197[] = {({ const Value t225198[] = {add(s2_94219, a2_94220), a2_94220, Value(0.2), Value((num(r4_94221) * 1.3)), r4_94221, Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t225198, uint32_t(7)); }), ({ const Value t225199[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94218, undefined, t225199, uint32_t(1)); })}; invoke(t225196, NM(562), SITE(140933), t225197, uint32_t(2)); }); });
}
{ double e_94222 = 0.0;
for (; (e_94222 < 7.0); (e_94222 = (e_94222 + 1.0))) {
(void)({ const Value t225201 = P15_94217; ({ const Value t225202[] = {({ const Value t225203[] = {add(s2_94219, Value((e_94222 * 5.0))), Value(((-18.0) + (e_94222 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3199, undefined, t225203, uint32_t(7)); }), ({ const Value t225204[] = {(less(({ const Value t225205 = G.WHEN_3909; ({ const Value t225206[] = {Value((num(({ const Value t225207[] = {K2_94214}; call(G.dayOf2_3904, undefined, t225207, uint32_t(1)); })) - 30.0))}; invoke(t225205, NM(3362), SITE(140934), t225206, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94218, undefined, t225204, uint32_t(1)); }), Value(false)}; invoke(t225201, NM(562), SITE(140935), t225202, uint32_t(3)); }); });
} }
{ double e_94223 = 0.0;
for (; (e_94223 < 4.0); (e_94223 = (e_94223 + 1.0))) {
{
double u_94224 = ({ double t225209 = (num(get(K2_94214, NM(502), SITE(140936))) * 0.18); (t225209 + (e_94223 * 1.7)); });
(void)({ const Value t225210 = P15_94217; ({ const Value t225211[] = {({ const Value t225212[] = {Value(e_94223), Value((((-7.0) + (14.0 * num(({ const Value t225213 = T6_94216; ({ const Value t225214[] = {Value(e_94223)}; invoke(t225213, NM(61), SITE(140937), t225214, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94224)))), Value(((-0.5) + (0.2 * std::cos((u_94224 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3199, undefined, t225212, uint32_t(7)); }), ({ const Value t225215[] = {({ Value t225216 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t225216, Jmod(e_94223, 3.0)); })}; call(f3_94218, undefined, t225215, uint32_t(1)); }), Value(false)}; invoke(t225210, NM(562), SITE(140938), t225211, uint32_t(3)); }); });
}
} }
(void)({ const Value t225217 = K2_94214; ({ const Value t225218[] = {Value(({ double t225219 = (num(get(i_94215, NM(103), SITE(140939))) - 1.0); (t225219 + (2.0 * std::sin((num(get(K2_94214, NM(502), SITE(140940))) * 0.1)))); })), Value((num(get(i_94215, NM(493), SITE(140941))) - 0.1)), ({ Obj* t225220 = object(3); copyInto(t225220, ({ const Value t225221 = K2_94214; ({ const Value t225222[] = {s2_94219}; invoke(t225221, NM(631), SITE(140942), t225222, uint32_t(1)); }); })); t225220->put(NM(460), TX(13718)); t225220->put(NM(258), TX(13718)); Value{t225220}; })}; invoke(t225217, NM(505), SITE(140943), t225218, uint32_t(3)); }); });
return undefined;
}
// keitruckpark 126430
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94598 = c[0]; Value q2_94599 = c[1]; Value T6_94600 = c[2]; 
(void)({ const Value t226177[] = {K2_94598, get(q2_94599, NM(103), SITE(141424)), get(q2_94599, NM(493), SITE(141425)), TX(2528), Value((less(({ const Value t226178 = T6_94600; ({ const Value t226179[] = {Value(1.0)}; invoke(t226178, NM(61), SITE(141426), t226179, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94599, NM(495), SITE(141427))}; call(G.park3_4027, undefined, t226177, uint32_t(6)); });
Value P15_94601 = ({ const Value t226180[] = {K2_94598, T6_94600}; call(G.at11_4063, undefined, t226180, uint32_t(2)); }); Value f3_94602 = ({ const Value t226181[] = {K2_94598}; call(G.near6_3183, undefined, t226181, uint32_t(1)); });
{ double e_94603 = 0.0;
for (; (e_94603 < 3.0); (e_94603 = (e_94603 + 1.0))) {
(void)({ const Value t226183 = P15_94601; ({ const Value t226184[] = {Value((2.2 + (e_94603 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t226185[] = {({ Value t226186 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t226186, e_94603); })}; call(f3_94602, undefined, t226185, uint32_t(1)); })}; invoke(t226183, NM(476), SITE(141428), t226184, uint32_t(5)); }); });
} }
if (less(get(get(K2_94598, NM(207), SITE(141429)), NM(576), SITE(141430)), Value(0.3), 1)) {
(void)({ const Value t226187 = K2_94598; ({ const Value t226188[] = {Value((num(get(q2_94599, NM(103), SITE(141431))) - 2.4)), get(q2_94599, NM(493), SITE(141432)), ({ Obj* t226189 = object(6); copyInto(t226189, ({ const Value t226190 = K2_94598; ({ const Value t226191[] = {get(q2_94599, NM(495), SITE(141433))}; invoke(t226190, NM(631), SITE(141434), t226191, uint32_t(1)); }); })); t226189->put(NM(297), Value(2.0)); t226189->put(NM(469), TX(13092)); t226189->put(NM(361), TX(1076)); t226189->put(NM(370), Value(1.0)); t226189->put(NM(502), Value((num(get(K2_94598, NM(502), SITE(141435))) * 0.3))); Value{t226189}; })}; invoke(t226187, NM(505), SITE(141436), t226188, uint32_t(3)); }); });
}
return undefined;
}
// near 128758
Value w15986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95709 = c[0]; 
if ((less(s2_95709, add(({ Value t229038 = get(self, NM(486), SITE(143052)); add(t229038, Value(({ Value t229037 = get(self, NM(126), SITE(143053)); (num(t229037) * G.STEP9_4142); }))); }), Value(3000.0)), 1) || less(s2_95709, Value((num(({ Value t229040 = get(self, NM(486), SITE(143054)); add(t229040, Value(({ Value t229039 = get(self, NM(302), SITE(143055)); (num(t229039) * G.STEP9_4142); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t229041 = self; ({ const Value t229042[] = {Value((num(s2_95709) - 1200.0))}; invoke(t229041, NM(2664), SITE(143056), t229042, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// head6 131138
Value f16145(double d_96475, double k_96476, Value a2_96420, double s2_96433, double o_96434, Value g_96435, Value red_96426, Value L5_96418) { Globals& G = *now_; 
Value c2_96478 = ({ const Value t230169[] = {red_96426, Value(k_96476)}; call(G.dim7_4283, undefined, t230169, uint32_t(2)); }); Value l_96479 = listed({f16146(1.5, 10.6, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146(1.5, 12.2, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146((-1.6), 12.2, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146((-1.6), 10.6, a2_96420, s2_96433, d_96475, o_96434, g_96435)});
(void)({ const Value t230170 = L5_96418; ({ Arr* t230171 = array(3); spread(t230171, ((k_96476 == 1.0) ? ({ const Value t230172 = l_96479; invoke(t230172, NM(59), SITE(143855), nullptr, uint32_t(0)); }) : l_96479)); t230171->push(c2_96478); t230171->push(Value(3.0)); const Value t230171r = invoke(t230170, NM(1069), SITE(143856), t230171->a, uint32_t(t230171->n)); keep(t230171); t230171r; }); });
Value t_96480 = listed({f16146((-1.6), 9.9, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146((-1.6), 12.9, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146((-3.6), 11.4, a2_96420, s2_96433, d_96475, o_96434, g_96435), f16146((-3.6), 11.4, a2_96420, s2_96433, d_96475, o_96434, g_96435)});
(void)({ const Value t230173 = L5_96418; ({ Arr* t230174 = array(3); spread(t230174, ((k_96476 == 1.0) ? t_96480 : listed({element(t_96480, 1.0), element(t_96480, 0.0), element(t_96480, 2.0), element(t_96480, 3.0)}))); t230174->push(c2_96478); t230174->push(Value(3.0)); const Value t230174r = invoke(t230173, NM(1069), SITE(143857), t230174->a, uint32_t(t230174->n)); keep(t230174); t230174r; }); });
return undefined;
}
// function 132786
Value w16241(const Call& c) { (void)c;     Value e_97025 = c[0]; 
return listed({Value(num(element(e_97025, 0.0))), Value(num(element(e_97025, 1.0)))});
}
// drums 133573
Value w16326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97648 = c[0]; Value a2_97649 = c[1]; Value b_97650 = c[2]; 
{ double X_97651 = (std::ceil((num(a2_97649) / 6.0)) * 6.0);
for (; less(Value(X_97651), b_97650, 0); (void)(X_97651 = (X_97651 + 6.0))) {
{
bool w_97652 = less(({ const Value t232114[] = {Value(80.0), Value(X_97651), add(get(K2_97648, NM(103), SITE(144880)), Value(2.0))}; call(G.hash_268, undefined, t232114, uint32_t(3)); }), Value(0.5), 0);
for (Walk t232115(listed({listed({Value(0.0), Value(0.3), (w_97652 ? get(G.C2_4380, NM(613), SITE(144881)) : get(G.C2_4380, NM(2490), SITE(144882)))}), listed({Value(0.3), Value(0.6), (w_97652 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4380, NM(613), SITE(144883)))}), listed({Value(0.6), Value(0.88), (w_97652 ? get(G.C2_4380, NM(613), SITE(144884)) : get(G.C2_4380, NM(2490), SITE(144885)))})})); t232115.next();) { const Value t232116 = listOf(t232115.now()); Value y02_97653 = element(t232116, 0.0); Value y12_97654 = element(t232116, 1.0); Value c2_97655 = element(t232116, 2.0);
(void)({ const Value t232117 = K2_97648; ({ const Value t232118[] = {Value(X_97651), Value((X_97651 + 0.58)), Value(0.05), Value(0.63), y02_97653, y12_97654, ({ const Value t232119[] = {c2_97655, Value(0.95)}; call(G.dim10_4379, undefined, t232119, uint32_t(2)); })}; invoke(t232117, NM(476), SITE(144886), t232118, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 133669
Value w16347(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97660 = c.fn->held_()[0];  Value X_97762 = c[0]; Value i_97763 = c[1]; Value h4_97764 = c[2]; 
double top3_97765 = ({ double t232269 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97762) * 0.9))))); (t232269 + (0.1 * num(({ const Value t232268[] = {Value(1.0)}; call(h4_97764, undefined, t232268, uint32_t(1)); })))); }); Value c2_97766 = ({ const Value t232270[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97764, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4379, undefined, t232270, uint32_t(2)); });
(void)f16331(X_97762, add(X_97762, Value(1.5)), 0.1, 0.5, 0.0, top3_97765, c2_97766, Value(1.0), K2_97660);
{ double y_97767 = 0.15;
for (; (y_97767 < (top3_97765 - 0.04)); (void)(y_97767 = (y_97767 + 0.16))) {
(void)({ const Value t232272 = K2_97660; ({ const Value t232273[] = {X_97762, add(X_97762, Value(1.5)), Value(y_97767), Value((y_97767 + 0.02)), Value(0.085), ({ const Value t232274[] = {c2_97766, Value(0.7)}; call(G.dim10_4379, undefined, t232274, uint32_t(2)); })}; invoke(t232272, NM(621), SITE(144929), t232273, uint32_t(6)); }); });
} }
{ double e_97768 = 0.0;
for (; (e_97768 < 3.0); (e_97768 = (e_97768 + 1.0))) {
(void)({ const Value t232276 = K2_97660; ({ const Value t232277[] = {({ Value t232278 = add(X_97762, Value(0.15)); add(t232278, Value((e_97768 * 0.5))); }), ({ Value t232279 = add(X_97762, Value(0.17)); add(t232279, Value((e_97768 * 0.5))); }), Value(0.0), Value(top3_97765), Value(0.085), ({ const Value t232280[] = {c2_97766, Value(0.74)}; call(G.dim10_4379, undefined, t232280, uint32_t(2)); })}; invoke(t232276, NM(621), SITE(144930), t232277, uint32_t(6)); }); });
} }
if (less(({ const Value t232281[] = {Value(2.0)}; call(h4_97764, undefined, t232281, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97769 = 0.0;
for (; (e_97769 < 3.0); (e_97769 = (e_97769 + 1.0))) {
(void)({ const Value t232283 = K2_97660; ({ const Value t232284[] = {({ Value t232285 = add(X_97762, Value(0.2)); add(t232285, Value((e_97769 * 0.3))); }), ({ Value t232286 = add(X_97762, Value(0.42)); add(t232286, Value((e_97769 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97769))), ({ const Value t232287[] = {c2_97766, Value(1.1)}; call(G.dim10_4379, undefined, t232287, uint32_t(2)); })}; invoke(t232283, NM(476), SITE(144931), t232284, uint32_t(7)); }); });
} }
}
return undefined;
}
// P15 133746
Value f16358(double u_97823, double v_97824, double z_97825, Value e_97819, Value D11_97814) { Globals& G = *now_; 
return (truthy(e_97819) ? listed({Value(((num(get(G.TOWER3_4399, NM(477), SITE(144992))) - 0.02) - z_97825)), add(get(G.TOWER3_4399, NM(8), SITE(144993)), Value(v_97824)), Value((num(add(D11_97814, get(G.TOWER3_4399, NM(664), SITE(144994)))) - u_97823))}) : listed({add(({ Value t232417 = get(G.TOWER3_4399, NM(477), SITE(144995)); add(t232417, get(G.TOWER3_4399, NM(220), SITE(144996))); }), Value(u_97823)), add(get(G.TOWER3_4399, NM(8), SITE(144997)), Value(v_97824)), Value(((num(D11_97814) - 0.02) - z_97825))}));
}
// function 134279
Value w16390(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value lime_97957 = c.fn->held_()[1];  Value a2_98010 = c[0]; 
(void)({ const Value t233312 = K2_97951; ({ const Value t233313[] = {add(a2_98010, Value(1.0)), Value(3.6)}; invoke(t233312, NM(81), SITE(145460), t233313, uint32_t(2)); }); });
(void)({ const Value t233314 = K2_97951; ({ const Value t233315[] = {a2_98010, add(a2_98010, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t233316[] = {lime_97957, Value(0.92)}; call(G.dim10_4379, undefined, t233316, uint32_t(2)); })}; invoke(t233314, NM(476), SITE(145461), t233315, uint32_t(7)); }); });
for (Walk t233317(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t233317.next();) { const Value t233318 = listOf(t233317.now()); Value f3_98011 = element(t233318, 0.0); Value e_98012 = element(t233318, 1.0);
(void)({ const Value t233319 = K2_97951; ({ const Value t233320[] = {add(a2_98010, f3_98011), e_98012, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4380, NM(53), SITE(145462))}; invoke(t233319, NM(725), SITE(145463), t233320, uint32_t(6)); }); });
}
(void)({ const Value t233321 = K2_97951; ({ const Value t233322[] = {add(a2_98010, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t233321, NM(1782), SITE(145464), t233322, uint32_t(5)); }); });
(void)({ const Value t233323 = K2_97951; ({ const Value t233324[] = {add(a2_98010, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t233323, NM(1782), SITE(145465), t233324, uint32_t(5)); }); });
(void)({ const Value t233325 = K2_97951; ({ const Value t233326[] = {add(a2_98010, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t233325, NM(1905), SITE(145466), t233326, uint32_t(4)); }); });
return undefined;
}
// florida 135689
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98233 = c[0]; 
return ({ Arr* t233785 = array(2); spread(t233785, (truthy(get(R6_98233, NM(3343), SITE(145756))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t233785, (truthy(get(R6_98233, NM(1700), SITE(145757))) ? G.FARS_4460 : Value(array()))); Value{t233785}; });
}
// P15 135838
Value f16464(Value L5_98303, Value col_98304, double al_98305, Value c2_98292, double k_98297) { 
(void)({ const double t233972 = al_98305; set(c2_98292, NM(30), Value(t233972), SITE(145888)); t233972; });
(void)({ const Value t233973 = col_98304; set(c2_98292, NM(27), t233973, SITE(145889)); t233973; });
(void)({ const Value t233974 = c2_98292; invoke(t233974, NM(119), SITE(145890), nullptr, uint32_t(0)); });
for (Walk t233975(L5_98303); t233975.next();) { Value o_98306 = t233975.now();
{
(void)({ const Value t233976 = o_98306; ({ const Value t233977[] = {Value(function(w16465, "", 2, {c2_98292, Value(k_98297)}, 2))}; invoke(t233976, NM(21), SITE(145891), t233977, uint32_t(1)); }); });
(void)({ const Value t233978 = c2_98292; invoke(t233978, NM(277), SITE(145892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233979 = c2_98292; invoke(t233979, NM(204), SITE(145893), nullptr, uint32_t(0)); });
(void)({ const double t233980 = 1.0; set(c2_98292, NM(30), Value(t233980), SITE(145894)); t233980; });
return undefined;
}
// dim12 135987
Value w16483(const Call& c) { (void)c;     Value q2_98449 = c[0]; Value k_98450 = c[1]; 
return listed({Value((num(element(q2_98449, 0.0)) * num(k_98450))), Value((num(element(q2_98449, 1.0)) * num(k_98450))), Value((num(element(q2_98449, 2.0)) * num(k_98450)))});
}
// function 136170
Value w16520(const Call& c) { (void)c;     Value p_98619 = c[0]; Value q2_98620 = c[1]; 
return Value(({ Value t234514 = get(p_98619, NM(60), SITE(146330)); (num(t234514) - num(get(q2_98620, NM(60), SITE(146331)))); }));
}
// function 136324
Value w16555(const Call& c) { (void)c;   const double last4_98787 = num(c.fn->held_()[0]);  Value v_98792 = c[0]; 
return Value(less(v_98792, Value((last4_98787 - 30.0)), 0));
}
// function 136662
Value w16638(const Call& c) { (void)c;   const Value o_99261 = c.fn->held_()[0]; const Value e_99270 = c.fn->held_()[1];  Value f3_99275 = c[0]; 
return add(({ const Value t235489[] = {f3_99275}; call(o_99261, undefined, t235489, uint32_t(1)); }), e_99270);
}
// function 136703
Value w16662(const Call& c) { (void)c;   const Value h4_99354 = c.fn->held_()[0];  Value s2_99364 = c[0]; 
return Value((less(s2_99364, add(get(h4_99354, NM(60), SITE(146877)), Value(12.0)), 1) && less(s2_99364, Value((num(get(h4_99354, NM(129), SITE(146878))) - 12.0)), 0)));
}
// lanterns 136727
Value w16674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// crowd 136975
Value w16720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99618 = c[0]; Value b_99619 = c[1]; 
Value w_99620 = get(get(self, NM(1420), SITE(147235)), NM(4), SITE(147236)); Value q2_99621 = get(self, NM(806), SITE(147237)); Value sd_99622 = ({ const Value t235950 = get(q2_99621, NM(492), SITE(147238)); truthy(t235950) ? t235950 : Value(1.0); }); double gap3_99623 = (equal(get(q2_99621, NM(83), SITE(147240)), TX(2295)) ? 46.0 : (equal(get(q2_99621, NM(83), SITE(147239)), TX(627)) ? 26.0 : 17.0));
{ Box* i_99624 = box(Value(0.0));
for (bool t235951 = false;; t235951 = true) { if (t235951) { i_99624 = box(i_99624->v); (i_99624->v = Value((num(i_99624->v) + 1.0)));
 } if (!less(i_99624->v, Value(12.0), 0)) break;
(void)({ const Value t235952 = get(self, NM(1079), SITE(147241)); ({ const Value t235953[] = {add(TX(13887), i_99624->v), made(SHAPE(2296), {add(TX(13887), i_99624->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16721, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99624), 0)}, 2)), TX(1119)})}; invoke(t235952, NM(76), SITE(147242), t235953, uint32_t(2)); }); });
} }
for (Walk t235954(listed({Value((-1.0)), Value(1.0)})); t235954.next();) { Value side8_99626 = t235954.now();
{ Box* i_99627 = box(Value(std::ceil((num(add(a2_99618, Value(30.0))) / gap3_99623))));
for (bool t235955 = false;; t235955 = true) { if (t235955) { i_99627 = box(i_99627->v); (i_99627->v = Value((num(i_99627->v) + 1.0)));
 } if (!({ double t235956 = (num(i_99627->v) * gap3_99623); (t235956 < (num(b_99619) - 30.0)); })) break;
{

if (less(f16722(0.0, sd_99622, side8_99626, i_99627), Value(0.3), 1)) {
continue;
}
double n3_99629 = (less(f16722(1.0, sd_99622, side8_99626, i_99627), Value(0.3), 0) ? 1.0 : (less(f16722(1.0, sd_99622, side8_99626, i_99627), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99630 = (num(({ Value t235957 = i_99627->v; add(t235957, Value((0.8 * num(f16722(2.0, sd_99622, side8_99626, i_99627))))); })) * gap3_99623); double z0_99631 = (truthy(({ const bool t235959 = less(side8_99626, Value(0.0), 0); !t235959 ? Value(t235959) : get(({ const Value t235958[] = {w_99620, q2_99621, side8_99626}; call(G.linesOf_4491, undefined, t235958, uint32_t(3)); }), NM(1741), SITE(147243)); })) ? (less(f16722(3.0, sd_99622, side8_99626, i_99627), Value(0.5), 0) ? (41.4 + (5.4 * num(f16722(3.0, sd_99622, side8_99626, i_99627)))) : (50.2 + (1.6 * num(f16722(3.0, sd_99622, side8_99626, i_99627))))) : (42.0 + (9.0 * num(f16722(3.0, sd_99622, side8_99626, i_99627)))));
if (truthy(({ const Value t235962 = ({ const Value t235960 = get(q2_99621, NM(331), SITE(147244)); !truthy(t235960) ? t235960 : Value((less(Value(s0_99630), add(get(q2_99621, NM(103), SITE(147245)), Value(40.0)), 0) || (s0_99630 > (num(get(q2_99621, NM(101), SITE(147246))) - 40.0)))); }); truthy(t235962) ? t235962 : lengthOf(({ const Value t235961[] = {w_99620, Value((s0_99630 - 3.0)), Value((s0_99630 + 3.0))}; call(G.locksNear_3602, undefined, t235961, uint32_t(3)); }), SITE(147247)); }))) {
continue;
}
{ double e_99633 = 0.0;
for (; (e_99633 < n3_99629); (e_99633 = (e_99633 + 1.0))) {
{
double s2_99634 = (s0_99630 + (e_99633 * 0.95)); double k_99635 = std::floor((s2_99634 / G.CHUNK_4474)); Value d_99636 = ({ const Value t235964 = get(self, NM(1079), SITE(147248)); ({ const Value t235965[] = {add(TX(13887), Value(std::floor((12.0 * num(f16722((4.0 + e_99633), sd_99622, side8_99626, i_99627))))))}; invoke(t235964, NM(75), SITE(147249), t235965, uint32_t(1)); }); });
Value l_99637 = ({ const Value t235966 = get(self, NM(425), SITE(147250)); ({ const Value t235967[] = {Value(k_99635)}; invoke(t235966, NM(75), SITE(147251), t235967, uint32_t(1)); }); });
if (!truthy(l_99637)) {
(void)({ const Value t235968 = get(self, NM(425), SITE(147252)); ({ const Value t235969[] = {Value(k_99635), (l_99637 = Value(array()))}; invoke(t235968, NM(76), SITE(147253), t235969, uint32_t(2)); }); });
}
(void)({ const Value t235970 = l_99637; ({ const Value t235971[] = {made(SHAPE(2295), {d_99636, Value(s2_99634), Value((z0_99631 + (0.5 * double(i32(e_99633) & i32(1.0))))), add(({ const Value t235972 = w_99620; ({ const Value t235973[] = {Value(s2_99634)}; invoke(t235972, NM(42), SITE(147254), t235973, uint32_t(1)); }); }), Value(0.1)), side8_99626, Value((double(i32(e_99633) & i32(1.0)) == 1.0))})}; invoke(t235970, NM(2), SITE(147255), t235971, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// aside3 138974
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100078 = c[0]; 
double a2_100080 = ((f16849(1.0, n3_100078) * 2.0) - 1.0);
return listed({Value((a2_100080 * 0.75)), Value(((a2_100080 * 1.2) + (((f16849(2.0, n3_100078) * 2.0) - 1.0) * 1.6))), Value(({ double t236646 = f16849(3.0, n3_100078); (t236646 * G.TAU58_4559); }))});
}
// function 141450
Value w16980(const Call& c) { (void)c;     Value q2_100697 = c[0]; 
return Value(equal(q2_100697, null));
}
// frost 141622
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100892 = c[0]; Value t238468 = c[1]; if (t238468.undef()) t238468 = Value(1.0); Value k_100893 = t238468; 
return (less(get(self, NM(613), SITE(149163)), Value(0.01), 1) ? ({ const Value t238469[] = {c2_100892, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(613), SITE(149162))) * 0.88) * num(k_100893)))}; call(G.mixc12_4699, undefined, t238469, uint32_t(3)); }) : c2_100892);
}
// grown 142086
Value w17096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101274 = c[0]; 
Value q2_101275 = get(self, NM(1572), SITE(150010));
if (truthy(({ const Value t239335 = q2_101275; !truthy(t239335) ? t239335 : Value(!equal(get(q2_101275, NM(152), SITE(150011)), k_101274)); }))) {
{
(void)({ const Value t239336 = self; ({ const Value t239337[] = {get(q2_101275, NM(806), SITE(150012))}; invoke(t239336, NM(735), SITE(150013), t239337, uint32_t(1)); }); });
(void)(q2_101275 = null);
}
}
(void)({ const Value t239338 = null; set(self, NM(1572), t239338, SITE(150014)); t239338; });
if (!truthy(q2_101275)) {
{
Value e_101276 = ({ const Value t239339 = self; ({ const Value t239340[] = {k_101274}; invoke(t239339, NM(3509), SITE(150015), t239340, uint32_t(1)); }); });
if ((!truthy(e_101276) || !truthy(lengthOf(get(get(self, NM(268), SITE(150016)), NM(3390), SITE(150017)), SITE(150018))))) {
return e_101276;
}
(void)(q2_101275 = made(SHAPE(2324), {k_101274, e_101276}));
}
}
(void)({ const Value t239341 = get(self, NM(268), SITE(150019)); ({ const Value t239342[] = {Value(4.0)}; invoke(t239341, NM(1548), SITE(150020), t239342, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(150021)), NM(3390), SITE(150022)), SITE(150023)))) {
return get(q2_101275, NM(806), SITE(150024));
}
(void)({ const Value t239343 = q2_101275; set(self, NM(1572), t239343, SITE(150025)); t239343; });
return null;
}
// m3 142185
Value f17113(Value q2_101374, Value e_101372) { Globals& G = *now_; 
return add(add(Value((((-({ double t239669 = ({ double t239668 = G.LANE_288; (t239668 * num(get(get(q2_101374, NM(806), SITE(150237)), NM(126), SITE(150238)))); }); (t239669 + (num(get(get(q2_101374, NM(806), SITE(150239)), NM(1426), SITE(150240))) / 2.0)); })) + 1.85) - 0.0)), e_101372), Value(0.0));
}
// function 142408
Value w17162(const Call& c) { (void)c;   const Value X_101632 = c.fn->held_()[0];  Value q3_101659 = c[0]; 
return Value((less(X_101632, add(get(q3_101659, NM(103), SITE(150594)), Value(60.0)), 1) && less(X_101632, Value((num(get(q3_101659, NM(101), SITE(150595))) - 60.0)), 0)));
}
// bare 143199
Value w17261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102418 = c[0]; Value t241545 = c[1]; if (t241545.undef()) t241545 = Value(0.0); Value lead_102419 = t241545; 
double B14_102420 = ((num(s2_102418) - 30.0) + Jmin(0.0, num(lead_102419))); Value E2_102421 = add(add(s2_102418, Value(300.0)), Value(Jmax(0.0, num(lead_102419))));
{ double k_102422 = std::floor((B14_102420 / G.PIECE_4680));
for (; ({ double t241547 = k_102422; (t241547 <= std::floor((num(E2_102421) / G.PIECE_4680))); }); (k_102422 = (k_102422 + 1.0))) {
if (!truthy(({ const Value t241548 = get(self, NM(450), SITE(152224)); ({ const Value t241549[] = {Value(k_102422)}; invoke(t241548, NM(84), SITE(152225), t241549, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102423 = std::floor((B14_102420 / G.WOOD7_4684));
for (; ({ double t241551 = k_102423; (t241551 <= std::floor((num(E2_102421) / G.WOOD7_4684))); }); (k_102423 = (k_102423 + 1.0))) {
if (!truthy(({ const Value t241552 = get(self, NM(53), SITE(152226)); ({ const Value t241553[] = {Value(k_102423)}; invoke(t241552, NM(84), SITE(152227), t241553, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241554(({ const Value t241555 = get(self, NM(450), SITE(152228)); invoke(t241555, NM(1415), SITE(152229), nullptr, uint32_t(0)); })); t241554.next();) { Value q2_102424 = t241554.now();
if ((less(get(q2_102424, NM(103), SITE(152230)), E2_102421, 0) && less(({ Value t241556 = get(q2_102424, NM(103), SITE(152231)); add(t241556, Value(G.PIECE_4680)); }), Value(B14_102420), 1))) {
{
for (Walk t241557(get(q2_102424, NM(663), SITE(152232))); t241557.next();) { Value i_102425 = t241557.now();
if ((((!truthy(get(i_102425, NM(1077), SITE(152233))) && !truthy(get(i_102425, NM(1891), SITE(152234)))) && less(get(i_102425, NM(477), SITE(152235)), E2_102421, 0)) && ((num(get(i_102425, NM(477), SITE(152236))) - num(s2_102418)) > Jmin((-50.0), num(lead_102419))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// greats 143260
Value w17271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102466 = c[0]; 
Value w2_102467 = get(get(self, NM(268), SITE(152290)), NM(4), SITE(152291)); Value out10_102468 = Value(array());
for (Walk t241638(({ const Value t241639 = w2_102467; ({ const Value t241640[] = {Value((num(s2_102466) - 2600.0)), add(s2_102466, Value(26000.0)), TX(616)}; invoke(t241639, NM(100), SITE(152292), t241640, uint32_t(3)); }); })); t241638.next();) { Value i_102469 = t241638.now();
{
if ((({ Value t241641 = get(i_102469, NM(103), SITE(152293)); less(t241641, Value((num(s2_102466) - 100.0)), 0); }) && !truthy(({ const Value t241642 = G.BROAD_4708; ({ const Value t241643[] = {get(i_102469, NM(478), SITE(152294))}; invoke(t241642, NM(84), SITE(152295), t241643, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102469, NM(478), SITE(152296)), TX(627)) || equal(get(i_102469, NM(478), SITE(152297)), TX(1983)))) {
continue;
}
Value g_102470 = ({ const Value t241644 = self; ({ const Value t241645[] = {i_102469}; invoke(t241644, NM(1140), SITE(152298), t241645, uint32_t(1)); }); });
if (truthy(({ const Value t241653 = ({ const bool t241651 = ({ Value t241648 = get(g_102470, NM(493), SITE(152299)); less(t241648, Value((truthy(({ const Value t241646 = G.ALONG_4710; ({ const Value t241647[] = {get(g_102470, NM(478), SITE(152300))}; invoke(t241646, NM(84), SITE(152301), t241647, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241651 ? Value(t241651) : ({ const Value t241650 = get(self, NM(342), SITE(152302)); !truthy(t241650) ? t241650 : ({ const Value t241649[] = {g_102470}; call(G.isTrain_1104, undefined, t241649, uint32_t(1)); }); }); }); truthy(t241653) ? t241653 : Value(({ double t241652 = (num(get(g_102470, NM(103), SITE(152303))) - num(s2_102466)); (t241652 > ((num(get(g_102470, NM(493), SITE(152304))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102471 = ({ const Value t241654 = get(self, NM(721), SITE(152305)); ({ const Value t241655[] = {get(g_102470, NM(103), SITE(152306))}; invoke(t241654, NM(75), SITE(152307), t241655, uint32_t(1)); }); });
if ((less(get(g_102470, NM(103), SITE(152308)), s2_102466, 0) && !truthy((truthy(({ const Value t241669 = ({ Value t241667; t241667 = ({ const Value t241668 = q2_102471; if (t241668.none()) goto L241666; get(t241668, NM(212), SITE(152317)); }); L241666: t241667; }); !truthy(t241669) ? t241669 : get(q2_102471, NM(1821), SITE(152318)); })) ? Value(({ Value t241657 = ({ Value t241656 = get(g_102470, NM(103), SITE(152309)); add(t241656, get(get(q2_102471, NM(1821), SITE(152310)), NM(322), SITE(152311))); }); less(t241657, Value((num(s2_102466) - 50.0)), 1); })) : ({ const Value t241665 = ({ const bool t241660 = !truthy(q2_102471); !t241660 ? Value(t241660) : ({ const Value t241658 = G.BROAD_4708; ({ const Value t241659[] = {get(g_102470, NM(478), SITE(152312))}; invoke(t241658, NM(84), SITE(152313), t241659, uint32_t(1)); }); }); }); !truthy(t241665) ? t241665 : Value(!truthy(({ Value t241662; t241662 = ({ const Value t241663 = get(self, NM(3025), SITE(152314)); if (t241663.none()) goto L241661; ({ const Value t241664[] = {get(g_102470, NM(103), SITE(152315))}; invoke(t241663, NM(84), SITE(152316), t241664, uint32_t(1)); }); }); L241661: t241662; }))); }))))) {
continue;
}
if (!truthy(q2_102471)) {
(void)({ const Value t241670 = get(self, NM(721), SITE(152319)); ({ const Value t241671[] = {get(g_102470, NM(103), SITE(152320)), (q2_102471 = made(SHAPE(2351), {g_102470, get(g_102470, NM(103), SITE(152321)), get(g_102470, NM(493), SITE(152322))}))}; invoke(t241670, NM(76), SITE(152323), t241671, uint32_t(2)); }); });
}
(void)({ const Value t241672 = out10_102468; ({ const Value t241673[] = {q2_102471}; invoke(t241672, NM(2), SITE(152324), t241673, uint32_t(1)); }); });
}
}
for (Walk t241674(f4958(self, w2_102467, s2_102466)); t241674.next();) { Value g_102472 = t241674.now();
{
Value q2_102473 = ({ const Value t241675 = get(self, NM(721), SITE(152325)); ({ const Value t241676[] = {get(g_102472, NM(221), SITE(152326))}; invoke(t241675, NM(75), SITE(152327), t241676, uint32_t(1)); }); });
if (!truthy(q2_102473)) {
{
if (truthy(({ Value t241678; t241678 = ({ const Value t241679 = get(self, NM(3025), SITE(152328)); if (t241679.none()) goto L241677; ({ const Value t241680[] = {get(g_102472, NM(221), SITE(152329))}; invoke(t241679, NM(84), SITE(152330), t241680, uint32_t(1)); }); }); L241677: t241678; }))) {
continue;
}
(void)({ const Value t241681 = get(self, NM(721), SITE(152331)); ({ const Value t241682[] = {get(g_102472, NM(221), SITE(152332)), (q2_102473 = made(SHAPE(2352), {g_102472, get(g_102472, NM(103), SITE(152333)), get(g_102472, NM(493), SITE(152334)), Value((num(element(get(g_102472, NM(111), SITE(152335)), 0.0)) / 2.0))}))}; invoke(t241681, NM(76), SITE(152336), t241682, uint32_t(2)); }); });
}
}
(void)({ const Value t241683 = out10_102468; ({ const Value t241684[] = {q2_102473}; invoke(t241683, NM(2), SITE(152337), t241684, uint32_t(1)); }); });
}
}
for (Walk t241685(get(self, NM(721), SITE(152338))); t241685.next();) { const Value t241686 = listOf(t241685.now()); Value k_102474 = element(t241686, 0.0); Value q2_102475 = element(t241686, 1.0);
if (({ Value t241690 = ({ Value t241689 = get(q2_102475, NM(477), SITE(152339)); add(t241689, ({ const Value t241688 = get(q2_102475, NM(62), SITE(152340)); truthy(t241688) ? t241688 : (truthy(({ const Value t241687 = get(q2_102475, NM(212), SITE(152343)); !truthy(t241687) ? t241687 : get(q2_102475, NM(1821), SITE(152344)); })) ? get(get(q2_102475, NM(1821), SITE(152341)), NM(322), SITE(152342)) : Value(0.0)); })); }); less(t241690, Value((num(s2_102466) - 50.0)), 0); })) {
{
(void)({ Value t241692; t241692 = ({ const Value t241693 = get(q2_102475, NM(1821), SITE(152345)); if (t241693.none()) goto L241691; invoke(t241693, NM(735), SITE(152346), nullptr, uint32_t(0)); }); L241691: t241692; });
(void)({ const Value t241694 = get(self, NM(522), SITE(152347)); ({ const Value t241695[] = {get(q2_102475, NM(713), SITE(152348))}; invoke(t241694, NM(735), SITE(152349), t241695, uint32_t(1)); }); });
(void)({ const Value t241696 = get(self, NM(522), SITE(152350)); ({ const Value t241697[] = {get(q2_102475, NM(302), SITE(152351))}; invoke(t241696, NM(735), SITE(152352), t241697, uint32_t(1)); }); });
(void)({ const bool t241698 = true; set(q2_102475, NM(1139), Value(t241698), SITE(152353)); t241698; });
(void)({ const Value t241699 = get(self, NM(721), SITE(152354)); ({ const Value t241700[] = {k_102474}; invoke(t241699, NM(115), SITE(152355), t241700, uint32_t(1)); }); });
(void)({ const Value t241703 = ({ const Value t241702 = self; Value t241701 = get(t241702, NM(3025), SITE(152356)); if (!truthy(t241701)) { t241701 = construct(global(NM(306), SITE(152358)), nullptr, uint32_t(0)); set(t241702, NM(3025), t241701, SITE(152357)); } t241701; }); ({ const Value t241704[] = {k_102474}; invoke(t241703, NM(307), SITE(152359), t241704, uint32_t(1)); }); });
}
}
}
for (Walk t241705(out10_102468); t241705.next();) { Value q2_102476 = t241705.now();
if (truthy(({ const bool t241706 = !truthy(get(q2_102476, NM(1077), SITE(152360))); t241706 ? Value(t241706) : get(q2_102476, NM(456), SITE(152361)); }))) {
{
(void)({ const bool t241707 = true; set(q2_102476, NM(1077), Value(t241707), SITE(152362)); t241707; });
(void)({ const bool t241708 = false; set(q2_102476, NM(456), Value(t241708), SITE(152363)); t241708; });
{ try {
Value g_102477 = get(q2_102476, NM(806), SITE(152364)); Value H7_102478 = ({ const Value t241712 = get(g_102477, NM(542), SITE(152365)); !t241712.none() ? t241712 : ({ const Value t241710 = get(self, NM(3400), SITE(152366)); ({ const Value t241711[] = {get(g_102477, NM(103), SITE(152367)), get(g_102477, NM(493), SITE(152368))}; invoke(t241710, NM(81), SITE(152369), t241711, uint32_t(2)); }); }); }); Value was_102479 = get(q2_102476, NM(1821), SITE(152370));
if (truthy(get(g_102477, NM(57), SITE(152371)))) {
{
(void)({ const Value t241713 = H7_102478; set(q2_102476, NM(542), t241713, SITE(152372)); t241713; });
(void)({ const Value t241716 = ({ const Value t241714 = get(self, NM(268), SITE(152373)); ({ const Value t241715[] = {made(SHAPE(2353), {get(g_102477, NM(103), SITE(152374)), get(g_102477, NM(493), SITE(152375)), H7_102478, Value(2.0), Value(1536.0), Value(1024.0), get(g_102477, NM(111), SITE(152376)), get(self, NM(613), SITE(152377))}), get(g_102477, NM(193), SITE(152378))}; invoke(t241714, NM(193), SITE(152379), t241715, uint32_t(2)); }); }); set(q2_102476, NM(1821), t241716, SITE(152380)); t241716; });
if (truthy(get(q2_102476, NM(1821), SITE(152381)))) {
{
(void)({ Value t241718 = get(q2_102476, NM(1821), SITE(152384)); ({ const Value t241717 = get(get(self, NM(268), SITE(152382)), NM(66), SITE(152383)); set(t241718, NM(66), t241717, SITE(152385)); t241717; }); });
(void)({ const bool t241720 = ({ double t241719 = (num(element(get(g_102477, NM(111), SITE(152386)), 0.0)) / 2.0); (t241719 > (num(get(g_102477, NM(493), SITE(152387))) * 0.15)); }); set(q2_102476, NM(212), Value(t241720), SITE(152388)); t241720; });
(void)({ const Value t241721 = get(self, NM(522), SITE(152389)); ({ const Value t241722[] = {get(q2_102476, NM(302), SITE(152390))}; invoke(t241721, NM(735), SITE(152391), t241722, uint32_t(1)); }); });
(void)({ const Value t241723 = null; set(q2_102476, NM(302), t241723, SITE(152392)); t241723; });
}
}
(void)({ Value t241725; t241725 = ({ const Value t241726 = was_102479; if (t241726.none()) goto L241724; invoke(t241726, NM(735), SITE(152393), nullptr, uint32_t(0)); }); L241724: t241725; });
return Value(1.0);
}
}
(void)({ const Value t241731 = (!equal(({ const Value t241729 = self; ({ const Value t241730[] = {get(g_102477, NM(103), SITE(152397)), get(g_102477, NM(493), SITE(152398)), H7_102478}; invoke(t241729, NM(1597), SITE(152399), t241730, uint32_t(3)); }); }), null) ? H7_102478 : ({ const Value t241727 = self; ({ const Value t241728[] = {get(g_102477, NM(103), SITE(152394)), Value((30.0 - num(get(g_102477, NM(493), SITE(152395)))))}; invoke(t241727, NM(3529), SITE(152396), t241728, uint32_t(2)); }); })); set(q2_102476, NM(542), t241731, SITE(152400)); t241731; });
(void)({ const Value t241744 = ({ const Value t241732 = get(self, NM(268), SITE(152401)); ({ const Value t241733[] = {made(SHAPE(2354), {get(g_102477, NM(103), SITE(152402)), get(g_102477, NM(493), SITE(152403)), H7_102478, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102477, NM(493), SITE(152404)))) * 1.5))), Value(({ double t241734 = G.SHARP4_4686; (t241734 / num(get(g_102477, NM(493), SITE(152405)))); })), Value(3.0), Value((truthy(({ const Value t241735 = G.BROAD_4708; ({ const Value t241736[] = {get(g_102477, NM(478), SITE(152406))}; invoke(t241735, NM(84), SITE(152407), t241736, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(613), SITE(152408)), Value((((less(get(g_102477, NM(493), SITE(152409)), Value(1800.0), 0) && !truthy(({ const Value t241737 = G.BROAD_4708; ({ const Value t241738[] = {get(g_102477, NM(478), SITE(152410))}; invoke(t241737, NM(84), SITE(152411), t241738, uint32_t(1)); }); }))) && !truthy(({ const Value t241739 = G.ALONG_4710; ({ const Value t241740[] = {get(g_102477, NM(478), SITE(152412))}; invoke(t241739, NM(84), SITE(152413), t241740, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241741[] = {get(g_102477, NM(478), SITE(152414))}; call(G.hintOf_4539, undefined, t241741, uint32_t(1)); }), NM(212), SITE(152415))))), ({ const bool t241743 = !truthy(get(q2_102476, NM(655), SITE(152416))); !t241743 ? Value(t241743) : ({ const Value t241742[] = {get(g_102477, NM(478), SITE(152417))}; call(G.read4_4538, undefined, t241742, uint32_t(1)); }); })}), Value(function(w17272, "", 1, {g_102477}, 2))}; invoke(t241732, NM(193), SITE(152418), t241733, uint32_t(2)); }); }); set(q2_102476, NM(1821), t241744, SITE(152419)); t241744; });
(void)({ const Value t241745 = get(self, NM(522), SITE(152420)); ({ const Value t241746[] = {get(q2_102476, NM(713), SITE(152421))}; invoke(t241745, NM(735), SITE(152422), t241746, uint32_t(1)); }); });
(void)({ const Value t241747 = get(self, NM(522), SITE(152423)); ({ const Value t241748[] = {get(q2_102476, NM(302), SITE(152424))}; invoke(t241747, NM(735), SITE(152425), t241748, uint32_t(1)); }); });
(void)({ const Value t241750 = ({ const Value t241749 = null; set(q2_102476, NM(302), t241749, SITE(152426)); t241749; }); set(q2_102476, NM(713), t241750, SITE(152427)); t241750; });
if (truthy(({ const Value t241754 = ({ Value t241752; t241752 = ({ const Value t241753 = get(q2_102476, NM(1821), SITE(152428)); if (t241753.none()) goto L241751; get(t241753, NM(1884), SITE(152429)); }); L241751: t241752; }); !truthy(t241754) ? t241754 : f4724(q2_102476, get(g_102477, NM(478), SITE(152430)), undefined); }))) {
{
(void)f4769(self, q2_102476, null, ({ Value t241757 = get(({ const Value t241755 = get(self, NM(174), SITE(152431)); ({ const Value t241756[] = {get(g_102477, NM(103), SITE(152432)), Value(object())}; invoke(t241755, NM(81), SITE(152433), t241756, uint32_t(2)); }); }), NM(60), SITE(152434)); f4740(q2_102476, t241757, get(g_102477, NM(478), SITE(152435))); }));
(void)({ const bool t241758 = true; set(q2_102476, NM(1189), Value(t241758), SITE(152436)); t241758; });
}
}
if (truthy(get(q2_102476, NM(1821), SITE(152437)))) {
{
(void)({ Value t241760 = get(q2_102476, NM(1821), SITE(152440)); ({ const Value t241759 = get(get(self, NM(268), SITE(152438)), NM(66), SITE(152439)); set(t241760, NM(66), t241759, SITE(152441)); t241759; }); });
(void)({ const bool t241763 = ({ double t241762 = ({ double t241761 = (-num(get(get(q2_102476, NM(1821), SITE(152442)), NM(321), SITE(152443)))); Jmax(t241761, num(get(get(q2_102476, NM(1821), SITE(152444)), NM(322), SITE(152445)))); }); (t241762 > (num(get(g_102477, NM(493), SITE(152446))) * 0.45)); }); set(q2_102476, NM(212), Value(t241763), SITE(152447)); t241763; });
}
}
(void)({ Value t241765; t241765 = ({ const Value t241766 = was_102479; if (t241766.none()) goto L241764; invoke(t241766, NM(735), SITE(152448), nullptr, uint32_t(0)); }); L241764: t241765; });
}
 catch (Thrown& t241709) { (void)t241709; Value e_102481 = t241709.v;
(void)({ const Value t241767 = global(NM(2509), SITE(152449)); ({ const Value t241768[] = {TX(13924), get(get(q2_102476, NM(806), SITE(152450)), NM(478), SITE(152451)), get(e_102481, NM(2830), SITE(152452))}; invoke(t241767, NM(32), SITE(152453), t241768, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// q2 145398
Value f17413(double x_103083, Value e_103084, double k_103085, Value N8_103052) { 
return listed({Value(x_103083), ({ Value t243073 = element(e_103084, 1.0); add(t243073, Value(((num(element(N8_103052, 1.0)) * k_103085) * (-1.0)))); }), Value(({ Value t243074 = element(e_103084, 0.0); (num(t243074) - (num(element(N8_103052, 2.0)) * k_103085)); }))});
}
// function 148757
Value w17679(const Call& c) { Globals& G = *now_; (void)c;     Value o_104530 = c[0]; 
return ({ const Value t246863[] = {o_104530, Value(0.7)}; call(G.put5_4945, undefined, t246863, uint32_t(2)); });
}
// has6 152142
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value w_106268 = c[0]; 
return ({ const Value t251252[] = {Value(function(w17977, "", 1, {w_106268}, 2))}; call(G.call2_5072, undefined, t251252, uint32_t(1)); });
}
// constructor 152185
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t251283 = 2.0; set(self, NM(702), Value(t251283), SITE(160652)); t251283; });
(void)({ const Value t251284 = Value(object()); set(self, NM(1290), t251284, SITE(160653)); t251284; });
(void)({ const Value t251285 = Value(array()); set(self, NM(200), t251285, SITE(160654)); t251285; });
(void)({ const Value t251286 = made(SHAPE(2459), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1460), t251286, SITE(160655)); t251286; });
(void)({ const Value t251287 = Value(object()); set(self, NM(2068), t251287, SITE(160656)); t251287; });
(void)({ const Value t251289 = ({ const Value t251288[] = {Value(6.0)}; construct(global(NM(205), SITE(160657)), t251288, uint32_t(1)); }); set(self, NM(3457), t251289, SITE(160658)); t251289; });
(void)({ const Value t251290 = listed({Value(0.0), Value(0.0)}); set(self, NM(839), t251290, SITE(160659)); t251290; });
(void)({ const Value t251291 = construct(G.Rubber_4859, nullptr, uint32_t(0)); set(self, NM(1972), t251291, SITE(160660)); t251291; });
(void)({ const double t251294 = ({ const double t251293 = ({ const double t251292 = 0.0; set(self, NM(639), Value(t251292), SITE(160661)); t251292; }); set(self, NM(271), Value(t251293), SITE(160662)); t251293; }); set(self, NM(295), Value(t251294), SITE(160663)); t251294; });
(void)({ const Value t251295 = null; set(self, NM(1508), t251295, SITE(160664)); t251295; });
(void)({ const Value t251296 = construct(G.Heat_5011, nullptr, uint32_t(0)); set(self, NM(2539), t251296, SITE(160665)); t251296; });
(void)({ const Value t251297 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2040), t251297, SITE(160666)); t251297; });
(void)({ const Value t251298 = null; set(self, NM(3459), t251298, SITE(160667)); t251298; });
(void)({ const double t251299 = 0.0; set(self, NM(166), Value(t251299), SITE(160668)); t251299; });
(void)({ const double t251300 = 0.0; set(self, NM(296), Value(t251300), SITE(160669)); t251300; });
(void)({ const double t251301 = 0.0; set(self, NM(502), Value(t251301), SITE(160670)); t251301; });
(void)({ const double t251302 = (-0.5); set(self, NM(578), Value(t251302), SITE(160671)); t251302; });
(void)({ const Value t251303 = Value(object()); set(self, NM(219), t251303, SITE(160672)); t251303; });
(void)({ const Value t251304 = null; set(self, NM(3753), t251304, SITE(160673)); t251304; });
(void)({ const double t251305 = 0.0; set(self, NM(3754), Value(t251305), SITE(160674)); t251305; });
(void)({ const Value t251306 = self; invoke(t251306, NM(2664), SITE(160675), nullptr, uint32_t(0)); });
return self;
}
// free 154867
Value w18168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107687 = c[0]; Value t_107688 = c[1]; Value r4_107689 = c[2]; Value b_107690 = c[3]; Value words2_107691 = c[4]; 
return (truthy(get(self, NM(2640), SITE(164340))) ? ({ const Value t255435 = ({ Arr* t255432 = array(2); spread(t255432, ({ const Value t255433 = get(get(self, NM(1578), SITE(164335)), NM(1022), SITE(164336)); truthy(t255433) ? t255433 : Value(array()); })); spread(t255432, (truthy(words2_107691) ? Value(array()) : ({ const Value t255434 = get(get(self, NM(1578), SITE(164337)), NM(3727), SITE(164338)); truthy(t255434) ? t255434 : Value(array()); }))); Value{t255432}; }); ({ const Value t255436[] = {Value(function(w18169, "", 2, {t_107688, b_107690, r4_107689}, 2)), l_107687}; invoke(t255435, NM(132), SITE(164339), t255436, uint32_t(2)); }); }) : l_107687);
}
// function 156168
Value w18300(const Call& c) { (void)c;   const Value by3_108241 = c.fn->held_()[0];  const Value t257526 = listOf(c[0]); Value k_108250 = element(t257526, 0.0); Value n3_108251 = element(t257526, 1.0); 
return glue({TX(14211), k_108250, TX(2980), Value(equal(k_108250, by3_108241)), TX(5154), (equal(k_108250, by3_108241) ? TX(2612) : TX(2)), TX(5097), n3_108251, TX(5148)});
}
// lowY 157873
Value w18444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108746 = c[0]; 
return add(({ Value t258978 = element(get(get(self, NM(1561), SITE(167805)), NM(595), SITE(167806)), k_108746); add(t258978, Value((num(get(self, NM(4), SITE(167807))) / 2.0))); }), Value(0.1));
}
// C5 158220
Value w18458(const Call& c) { (void)c;     Value id_108968 = c[0]; Value name_108969 = c[1]; Value seed2_108970 = c[2]; Value s2_108971 = c[3]; Value len3_108972 = c[4]; Value hard_108973 = c[5]; Value shut3_108974 = c[6]; Value hour_108975 = c[7]; Value season5_108976 = c[8]; Value wx_108977 = c[9]; Value about2_108978 = c[10]; 
return made(SHAPE(2542), {id_108968, element(({ const Value t259457 = id_108968; ({ const Value t259458[] = {TX(114)}; invoke(t259457, NM(20), SITE(168285), t259458, uint32_t(1)); }); }), 0.0), ({ const Value t259459 = listed({TX(14280), TX(2625), TX(506)}); ({ const Value t259460[] = {element(({ const Value t259461 = id_108968; ({ const Value t259462[] = {TX(114)}; invoke(t259461, NM(20), SITE(168286), t259462, uint32_t(1)); }); }), 1.0)}; invoke(t259459, NM(229), SITE(168287), t259460, uint32_t(1)); }); }), name_108969, seed2_108970, s2_108971, len3_108972, add(s2_108971, len3_108972), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_108974)), hour_108975, season5_108976, wx_108977, hard_108973, about2_108978});
}
// not 158318
Value w18475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109007 = c[0]; 
Value i_109008 = get(n3_109007, NM(2028), SITE(168360));
if ((looseEqual(i_109008, null) || !truthy(element(get(get(self, NM(60), SITE(168361)), NM(1512), SITE(168362)), i_109008)))) {
return glue({get(get(self, NM(549), SITE(168363)), NM(424), SITE(168364)), TX(14283)});
}
Value mine7_109009 = ({ const Value t259548[] = {({ const Value t259549[] = {get(get(get(self, NM(60), SITE(168365)), NM(846), SITE(168366)), NM(495), SITE(168367))}; call(G.bodyOf_127, undefined, t259549, uint32_t(1)); })}; call(G.mayRace_5283, undefined, t259548, uint32_t(1)); });
if (truthy(mine7_109009)) {
return mine7_109009;
}
return (truthy(({ const Value t259552[] = {({ const Value t259553[] = {i_109008}; call(G.bodyOf_127, undefined, t259553, uint32_t(1)); })}; call(G.mayRace_5283, undefined, t259552, uint32_t(1)); })) ? glue({({ const Value t259550 = get(self, NM(60), SITE(168368)); ({ const Value t259551[] = {i_109008}; invoke(t259550, NM(3949), SITE(168369), t259551, uint32_t(1)); }); }), TX(14284), get(get(self, NM(549), SITE(168370)), NM(424), SITE(168371)), TX(14285)}) : TX(2));
}
// typed 158616
Value w18507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109082 = c[0]; 
Value n3_109083 = get(self, NM(1396), SITE(168750));
if (((!truthy(n3_109083) || !equal(get(self, NM(2536), SITE(168751)), TX(14298))) || less(lengthOf(({ const Value t259885 = s2_109082; ({ const Value t259886[] = {regex(TX(14303), "g"), TX(2)}; invoke(t259885, NM(1659), SITE(168752), t259886, uint32_t(2)); }); }), SITE(168753)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t259887 = TX(2); set(self, NM(3956), t259887, SITE(168754)); t259887; });
if (truthy(({ const Value t259888 = n3_109083; ({ const Value t259889[] = {s2_109082}; invoke(t259888, NM(17), SITE(168755), t259889, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t259890 = get(self, NM(60), SITE(168756)); ({ const Value t259891[] = {TX(14304), TX(5298), Value(3000.0)}; invoke(t259890, NM(1177), SITE(168757), t259891, uint32_t(3)); }); });
return Value(false);
}
// expect 158882
Value w18536(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109206 = c[0]; 
return ({ const bool t260222 = ({ Value t260220 = get(c2_109206, NM(2874), SITE(169232)); less(t260220, Value(G.RUN5_5321), 0); }); !t260222 ? Value(t260222) : Value(({ Value t260221 = get(get(get(c2_109206, NM(219), SITE(169233)), NM(2250), SITE(169234)), NM(1143), SITE(169235)); double(i32(num(t260221)) | i32(num(get(get(c2_109206, NM(219), SITE(169236)), NM(2262), SITE(169237))))); })); });
}
// function 158980
Value w18550(const Call& c) { (void)c;   const Value stay_109231 = c.fn->held_()[0];  const Value t260470 = listOf(c[0]); Value k2_109234 = element(t260470, 0.0); 
return ({ const Value t260471 = stay_109231; ({ const Value t260472[] = {k2_109234}; invoke(t260471, NM(84), SITE(169454), t260472, uint32_t(1)); }); });
}
// function 159542
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109363 = c.fn->held_()[0]; const Value has10_109369 = c.fn->held_()[1];  Value c3_109375 = c[0]; 
return Value(({ double t261154 = std::exp(({ double t261151 = ((-std::fabs((num(get(c3_109375, NM(111), SITE(170066))) - num(want_109363)))) * 1.5); (t261151 - (Jpow(({ Value t261150 = get(c3_109375, NM(110), SITE(170067)); (num(t261150) - (num(get(self, NM(110), SITE(170068))) * 0.9)); }), 2.0) * 3.0)); })); (t261154 * (truthy(({ const Value t261152 = has10_109369; ({ const Value t261153[] = {get(c3_109375, NM(80), SITE(170069))}; invoke(t261152, NM(84), SITE(170070), t261153, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 159925
Value w18653(const Call& c) { (void)c;     Value e_109550 = c[0]; 
return Value(({ double t261810 = ({ double t261809 = ({ Value t261806 = ({ const Value t261802 = e_109550; ({ const Value t261803[] = {TX(2054)}; invoke(t261802, NM(81), SITE(170726), t261803, uint32_t(1)); }); }); (num(t261806) * num(({ const Value t261804 = e_109550; ({ const Value t261805[] = {Value((-1.0)), Value(4.0)}; invoke(t261804, NM(651), SITE(170727), t261805, uint32_t(2)); }); }))); }); (t261809 * (0.15 + (0.6 * num(({ const Value t261807 = e_109550; ({ const Value t261808[] = {Value(25.0), Value(150.0)}; invoke(t261807, NM(678), SITE(170728), t261808, uint32_t(2)); }); }))))); }); (t261810 * double(less(get(e_109550, NM(140), SITE(170729)), Value(1900.0), 0))); }));
}
// function 160005
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109626 = c[0]; 
return Value((({ Value t262381 = ({ Value t262378 = ({ const Value t262376[] = {e_109626, TX(14450), TX(13077)}; call(G.at16_5343, undefined, t262376, uint32_t(3)); }); add(t262378, Value((0.4 * num(({ const Value t262377[] = {e_109626, TX(13073), TX(14455), TX(14451)}; call(G.at16_5343, undefined, t262377, uint32_t(4)); }))))); }); (num(t262381) * num(({ Value t262380 = ({ double t262379 = (0.6 * num(get(e_109626, NM(576), SITE(171002)))); add(Value(t262379), get(e_109626, NM(426), SITE(171003))); }); add(t262380, Value((0.5 * num(get(e_109626, NM(607), SITE(171004)))))); }))); }) * 0.7));
}
// function 160112
Value w18826(const Call& c) { Globals& G = *now_; (void)c;     Value e_109723 = c[0]; 
return Value(({ double t263079 = ({ double t263076 = ({ double t263073 = ({ Value t263071 = ({ const Value t263067 = e_109723; ({ const Value t263068[] = {Value(186.0), Value(276.0)}; invoke(t263067, NM(678), SITE(171328), t263068, uint32_t(2)); }); }); (num(t263071) * num(({ const Value t263069 = e_109723; ({ const Value t263070[] = {Value(14.0), Value(28.0)}; invoke(t263069, NM(651), SITE(171329), t263070, uint32_t(2)); }); }))); }); (t263073 * num(({ const Value t263072[] = {get(e_109723, NM(490), SITE(171330)), Value(17.0), Value(22.0)}; call(G.up3_5341, undefined, t263072, uint32_t(3)); }))); }); (t263076 * num(({ const Value t263074 = e_109723; ({ const Value t263075[] = {TX(265), TX(14437), TX(14433), TX(179)}; invoke(t263074, NM(81), SITE(171331), t263075, uint32_t(4)); }); }))); }); (t263079 * (0.4 + (0.6 * num(({ const Value t263077 = e_109723; ({ const Value t263078[] = {Value(37.0)}; invoke(t263077, NM(96), SITE(171332), t263078, uint32_t(1)); }); }))))); }));
}
// function 160245
Value w18903(const Call& c) { (void)c;     Value e_109808 = c[0]; 
return Value((({ double t263487 = ({ double t263486 = ({ Value t263483 = ({ const Value t263481 = e_109808; ({ const Value t263482[] = {Value(1100.0)}; invoke(t263481, NM(450), SITE(171524), t263482, uint32_t(1)); }); }); (num(t263483) * double((less(get(e_109808, NM(488), SITE(171525)), Value(13.5), 1) && less(get(e_109808, NM(488), SITE(171526)), Value(19.0), 0)))); }); (t263486 * num(({ const Value t263484 = e_109808; ({ const Value t263485[] = {Value(2.0), Value(8.0)}; invoke(t263484, NM(651), SITE(171527), t263485, uint32_t(2)); }); }))); }); (t263487 * double(less(get(e_109808, NM(490), SITE(171528)), Value(8.0), 1))); }) * 0.7));
}
// function 160344
Value w19008(const Call& c) { (void)c;     Value e_109913 = c[0]; 
return ({ const Value t264204 = e_109913; ({ const Value t264205[] = {TX(646)}; invoke(t264204, NM(81), SITE(171930), t264205, uint32_t(1)); }); });
}
// function 160595
Value w19044(const Call& c) { (void)c;     Value k_110033 = c[0]; 
return ({ const Value t264733 = k_110033; ({ const Value t264734[] = {regex(TX(14486), ""), TX(2)}; invoke(t264733, NM(1659), SITE(172392), t264734, uint32_t(2)); }); });
}
// function 161118
Value w19110(const Call& c) { (void)c;     const Value t265561 = c[0]; needObject(t265561); Value title_110272 = get(t265561, NM(107), SITE(173204)); Value by3_110273 = get(t265561, NM(1630), SITE(173205)); Value land2_110274 = get(t265561, NM(104), SITE(173206)); 
return made(SHAPE(2619), {title_110272, by3_110273, land2_110274});
}
// function 161440
Value w19136(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110412 = c[0]; 
return Value(({ Value t266150 = get(element(get(self, NM(4115), SITE(173729)), k2_110412), NM(104), SITE(173730)); equal(t266150, get(self, NM(104), SITE(173731))); }));
}
// function 161482
Value w19147(const Call& c) { (void)c;   const Value g_110431 = c.fn->held_()[0]; const Value s2_110430 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266203 = g_110431; invoke(t266203, NM(3898), SITE(173791), nullptr, uint32_t(0)); });
(void)({ const Value t266204 = s2_110430; invoke(t266204, NM(3898), SITE(173792), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266202) { (void)t266202; 
} }
return undefined;
}
// puff3 161991
double f19196(double k_110649, double p_110650, Value t_110638) { Globals& G = *now_; 
double u_110651 = ({ double t266979 = (num(t_110638) / p_110650); (t266979 + (3.0 * num(({ const Value t266978[] = {Value(84.0), Value(k_110649), Value((num(t_110638) / 31.0))}; call(G.noise_269, undefined, t266978, uint32_t(3)); })))); }); double i_110652 = std::floor(u_110651); double f3_110653 = (u_110651 - i_110652); Value v_110654 = ({ const Value t266980[] = {Value(85.0), Value(k_110649), Value(i_110652)}; call(G.hash_268, undefined, t266980, uint32_t(3)); });
return ({ double t266982 = ((num(v_110654) * num(v_110654)) * ((f3_110653 < 0.22) ? (f3_110653 / 0.22) : Jpow(((1.0 - f3_110653) / 0.78), 1.6))); (t266982 * (1.0 + (0.35 * num(({ const Value t266981[] = {Value(86.0), Value(k_110649), Value((num(t_110638) / 0.42))}; call(G.noise_269, undefined, t266981, uint32_t(3)); }))))); });
}
// function 162557
Value w19277(const Call& c) { (void)c;   const Value w_110933 = c.fn->held_()[0];  Value q2_110937 = c[0]; 
return Value(equal(element(q2_110937, 0.0), w_110933));
}
// function 162677
Value w19320(const Call& c) { (void)c;     Value c2_111039 = c[0]; 
return ({ const Value t268105 = get(c2_111039, NM(2550), SITE(175508)); !t268105.none() ? t268105 : Value(1.0); });
}
// say6 162946
Value f19358(Value s3_111156) { 
return made(SHAPE(2672), {s3_111156});
}
// id 164081
Value w19427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269997 = ({ const Value t269996 = get(self, NM(4181), SITE(177098)); truthy(t269996) ? t269996 : ({ Value t269995 = G.LANDS3_4395; element(t269995, ({ const Value t269994 = get(get(self, NM(3860), SITE(177099)), NM(80), SITE(177100)); !t269994.none() ? t269994 : ({ Value t269991; t269991 = ({ const Value t269993 = ({ const Value t269992 = get(get(self, NM(3860), SITE(177101)), NM(500), SITE(177102)); if (t269992.none()) goto L269990; get(t269992, NM(104), SITE(177103)); }); if (t269993.none()) goto L269990; get(t269993, NM(80), SITE(177104)); }); L269990: t269991; }); })); }); }); truthy(t269997) ? t269997 : TX(3335); });
}
// function 164491
Value w19495(const Call& c) { (void)c;     Value q2_111969 = c[0]; 
return get(q2_111969, NM(220), SITE(177841));
}
// function 164660
Value w19517(const Call& c) { (void)c;     Value p_112122 = c[0]; Value q2_112123 = c[1]; 
return Value(({ Value t271126 = get(p_112122, NM(493), SITE(178073)); (num(t271126) - num(get(q2_112123, NM(493), SITE(178074)))); }));
}
// edge 165622
Value w19606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112502 = c[0]; Value d_112503 = c[1]; 
double z_112504 = (30.0 - num(get(self, NM(442), SITE(178864)))); double D11_112505 = std::fabs(num(d_112503)); double hi_112506 = (((D11_112505 > 74.0) && less(Value(D11_112505), get(G.STOP_1480, NM(123), SITE(178866)), 0)) ? (31.75 - ({ Value t271914 = ({ const Value t271913[] = {d_112503}; call(G.slip_1485, undefined, t271913, uint32_t(1)); }); (num(t271914) * num(get(G.YARD_2012, NM(794), SITE(178865)))); })) : 40.0); Value near14_112507 = ({ const Value t271915[] = {({ const Value t271916 = get(self, NM(4), SITE(178867)); ({ const Value t271917[] = {s2_112502}; invoke(t271916, NM(497), SITE(178868), t271917, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t271915, uint32_t(1)); }); double out10_112508 = (less(get(self, NM(442), SITE(178869)), Value(0.5), 0) ? 0.0 : ({ double t271919 = Jmin(((z_112504 + 0.85) - hi_112506), ((num(near14_112507) - z_112504) + 0.85)); Jmax(t271919, ((num(({ const Value t271918[] = {d_112503}; call(G.tarmac_2022, undefined, t271918, uint32_t(1)); })) - z_112504) + 0.85)); }));
(void)({ const Value t271921 = ({ const Value t271920[] = {Value((out10_112508 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp29_5478, undefined, t271920, uint32_t(3)); }); set(self, NM(1409), t271921, SITE(178870)); t271921; });
return undefined;
}
// function 168007
Value w19795(const Call& c) { (void)c;   const Value x_113372 = c.fn->held_()[0]; const double X_113379 = num(c.fn->held_()[1]); const double d_113381 = num(c.fn->held_()[2]); const double Y_113380 = num(c.fn->held_()[3]);  const Value t275324 = listOf(c[0]); Value e_113382 = element(t275324, 0.0); Value f4_113383 = element(t275324, 1.0); Value k_113384 = c[1]; 
return (truthy(k_113384) ? ({ const Value t275325 = x_113372; ({ const Value t275326[] = {Value(((X_113379 + 4.0) + (d_113381 * num(e_113382)))), add(Value(Y_113380), f4_113383)}; invoke(t275325, NM(276), SITE(182398), t275326, uint32_t(2)); }); }) : ({ const Value t275327 = x_113372; ({ const Value t275328[] = {Value(((X_113379 + 4.0) + (d_113381 * num(e_113382)))), add(Value(Y_113380), f4_113383)}; invoke(t275327, NM(326), SITE(182399), t275328, uint32_t(2)); }); }));
}
// ahead_ 168170
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113467 = c[0]; Value box11_113468 = c[1]; Value world_113469 = c[2]; Value st6_113470 = c[3]; 
if (truthy(({ const Value t275594 = ({ Value t275589; t275589 = ({ const Value t275590 = get(self, NM(2539), SITE(182806)); if (t275590.none()) goto L275588; get(t275590, NM(2610), SITE(182807)); }); L275588: t275589; }); !truthy(t275594) ? t275594 : ({ Value t275592; t275592 = ({ const Value t275593 = get(self, NM(3871), SITE(182808)); if (t275593.none()) goto L275591; get(t275593, NM(62), SITE(182809)); }); L275591: t275592; }); }))) {
return undefined;
}
if (!less(get(box11_113468, NM(4), SITE(182810)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2539), SITE(182811)))) {
return ({ Value t275609 = ({ Obj* t275595 = object(3); copyInto(t275595, box11_113468); t275595->put(NM(4), (truthy(({ const Value t275606 = ({ const Value t275603 = ({ const Value t275602 = ({ const Value t275601 = ({ Value t275599; t275599 = ({ const Value t275600 = get(self, NM(3871), SITE(182817)); if (t275600.none()) goto L275598; get(t275600, NM(62), SITE(182818)); }); L275598: t275599; }); !truthy(t275601) ? t275601 : Value(less(get(get(self, NM(103), SITE(182819)), NM(4), SITE(182820)), Value(700.0), 0)); }); !truthy(t275602) ? t275602 : Value(!truthy(get(get(self, NM(3871), SITE(182821)), NM(260), SITE(182822)))); }); !truthy(t275603) ? t275603 : Value(!truthy(get(self, NM(530), SITE(182823)))); }); !truthy(t275606) ? t275606 : ({ const Value t275604 = get(get(global(NM(5), SITE(182824)), NM(6), SITE(182825)), NM(18), SITE(182826)); ({ const Value t275605[] = {TX(1949)}; invoke(t275604, NM(2096), SITE(182827), t275605, uint32_t(1)); }); }); })) ? Value(({ Value t275597 = get(box11_113468, NM(4), SITE(182812)); Jmin(num(t275597), ({ double t275596 = (num(get(get(self, NM(103), SITE(182813)), NM(4), SITE(182814))) - 78.0); (t275596 - num(get(box11_113468, NM(7), SITE(182815)))); })); })) : get(box11_113468, NM(4), SITE(182816)))); t275595->put(NM(140), Value(({ Value t275608 = get(box11_113468, NM(140), SITE(182828)); Jmin(num(t275608), ({ Value t275607 = get(get(self, NM(103), SITE(182829)), NM(140), SITE(182830)); (num(t275607) - num(get(box11_113468, NM(8), SITE(182831)))); })); }))); Value{t275595}; }); Value t275610 = get(self, NM(2539), SITE(182832)); f5502(x_113467, t275609, t275610, world_113469, get(st6_113470, NM(756), SITE(182833))); });
}
return f2716(x_113467, box11_113468, world_113469, st6_113470);
}
// floor 168297
Value w19824(const Call& c) { (void)c;   const Value f3_113521 = c.fn->held_()[0];   
return Value((truthy(get(f3_113521, NM(260), SITE(183871))) ? 0.797 : 0.715));
}
// row9 170781
Value w20061(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114580 = c.fn->held_()[0];  Value b_114597 = c[0]; 
return made(SHAPE(2797), {(truthy(get(b_114597, NM(1062), SITE(186254))) ? null : ({ const Value t279028[] = {b_114597}; call(wears2_114580, undefined, t279028, uint32_t(1)); })), (truthy(get(b_114597, NM(1062), SITE(186256))) ? TX(2) : get(({ const Value t279029[] = {b_114597}; call(wears2_114580, undefined, t279029, uint32_t(1)); }), NM(186), SITE(186255))), get(b_114597, NM(91), SITE(186257)), get(b_114597, NM(1141), SITE(186258)), get(b_114597, NM(495), SITE(186259)), get(b_114597, NM(103), SITE(186260)), get(b_114597, NM(8), SITE(186261)), Value(0.0), Value(0.0), Value(0.0), get(b_114597, NM(85), SITE(186262)), get(b_114597, NM(4), SITE(186263)), (truthy(get(b_114597, NM(1062), SITE(186267))) ? Value(0.0) : get(get(get(b_114597, NM(302), SITE(186264)), NM(806), SITE(186265)), NM(2025), SITE(186266))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5665, Value(1.0), get(b_114597, NM(1062), SITE(186268)), Value(false), (truthy(({ const Value t279034 = get(b_114597, NM(1062), SITE(186273)); truthy(t279034) ? t279034 : get(b_114597, NM(1611), SITE(186274)); })) ? G.NONE10_5665 : ({ const Value t279033 = get(({ Value t279032 = get(self, NM(2599), SITE(186269)); element(t279032, ({ const Value t279030 = get(self, NM(2180), SITE(186270)); ({ const Value t279031[] = {b_114597}; invoke(t279030, NM(229), SITE(186271), t279031, uint32_t(1)); }); })); }), NM(742), SITE(186272)); truthy(t279033) ? t279033 : G.NONE10_5665; })), (truthy(get(b_114597, NM(1062), SITE(186277))) ? G.NONE10_5665 : get(get(b_114597, NM(425), SITE(186275)), NM(49), SITE(186276)))});
}
// yearDay 171163
Value w20085(const Call& c) { (void)c;     Value week2_114735 = c[0]; Value t279504 = c[1]; if (t279504.undef()) t279504 = Value(0.0); Value plus2_114736 = t279504; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t279505 = week2_114735; truthy(t279505) ? t279505 : Value(1.0); })) - 1.0))))), plus2_114736);
}
// act 172006
Value w20180(const Call& c) { (void)c;     Value x_114826 = c[0]; Value k_114827 = c[1]; 
if (equal(k_114827, TX(52))) {
(void)({ Value t279565 = get(x_114826, NM(116), SITE(186983)); ({ const double t279564 = ({ const double t279563 = 1.0; set(get(x_114826, NM(116), SITE(186981)), NM(4321), Value(t279563), SITE(186982)); t279563; }); set(t279565, NM(2228), Value(t279564), SITE(186984)); t279564; }); });
}
return undefined;
}
// with 172188
Value w20243(const Call& c) { (void)c;      
return made(SHAPE(2804), {TX(15450)});
}
// ask 172254
Value w20261(const Call& c) { (void)c;      
return listed({TX(15542), listed({listed({TX(3238), TX(15543), TX(15544)}), listed({TX(3237), TX(15545), TX(15546)}), listed({TX(2593), TX(15547), TX(15548)}), listed({TX(3058), TX(15549), TX(15550)})})});
}
// none 172261
Value w20265(const Call& c) { (void)c;     Value x_114904 = c[0]; 
(void)({ const Value t279618 = TX(3058); set(get(x_114904, NM(116), SITE(187050)), NM(142), t279618, SITE(187051)); t279618; });
return TX(15564);
}
// act 172383
Value w20288(const Call& c) { (void)c;     Value x_114929 = c[0]; Value k_114930 = c[1]; Value D11_114931 = c[2]; 
(void)({ const Value t279642 = TX(2593); set(get(get(x_114929, NM(103), SITE(187094)), NM(2211), SITE(187095)), NM(101), t279642, SITE(187096)); t279642; });
(void)({ const double t279643 = 1.0; set(get(x_114929, NM(116), SITE(187097)), NM(2229), Value(t279643), SITE(187098)); t279643; });
(void)({ const Value t279644 = D11_114931; ({ const Value t279645[] = {get(x_114929, NM(103), SITE(187099))}; invoke(t279644, NM(2743), SITE(187100), t279645, uint32_t(1)); }); });
return undefined;
}
// log 172412
Value w20297(const Call& c) { (void)c;     Value x_114941 = c[0]; Value k_114942 = c[1]; 
return (equal(k_114942, TX(2328)) ? TX(15689) : TX(15690));
}
// SATURDAY 173311
Value w20433(const Call& c) { (void)c;     Value w_115118 = c[0]; 
return ((Jmod(num(w_115118), 2.0) == 0.0) ? ((equal(w_115118, Value(8.0)) || equal(w_115118, Value(16.0))) ? listed({TX(981), TX(3580)}) : listed({TX(981)})) : ({ const Value t279846 = element(made(SHAPE(2815), {listed({TX(3491)}), listed({TX(3356)}), listed({TX(3491), TX(2646)}), listed({TX(3491), TX(3356)}), listed({TX(3491)}), listed({TX(767), TX(3356)}), listed({TX(3491)}), listed({TX(3491), TX(3356), TX(2646)}), listed({TX(3491), TX(3604)}), listed({TX(3551), TX(767)})}), w_115118); truthy(t279846) ? t279846 : listed({TX(3491)}); }));
}
// feelAt 173619
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115272 = c[0]; 
return ({ const Value t280119 = G.FEEL3_5859; ({ const Value t280120[] = {Value(function(w20511, "", 1, {car3_115272}, 2))}; invoke(t280119, NM(4333), SITE(187541), t280120, uint32_t(1)); }); });
}
// title 174061
Value w20597(const Call& c) { (void)c;      
return TX(15973);
}
// ok 174062
Value w20599(const Call& c) { (void)c;      
return Value(true);
}
// ok 174071
Value w20631(const Call& c) { (void)c;     Value s2_115402 = c[0]; 
return ({ const Value t280366 = get(s2_115402, NM(1512), SITE(187745)); ({ const Value t280367[] = {Value(function(w20632, "", 1, {s2_115402}, 2))}; invoke(t280366, NM(73), SITE(187746), t280367, uint32_t(1)); }); });
}
// buy 174262
Value w20675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115470 = c[0]; Value id_115471 = c[1]; 
(void)({ const Value t280537[] = {s2_115470}; call(G.free2_5916, undefined, t280537, uint32_t(1)); });
Value l_115472 = ({ const Value t280538 = get(s2_115470, NM(1314), SITE(187876)); ({ const Value t280539[] = {Value(function(w20676, "", 1, {id_115471}, 2))}; invoke(t280538, NM(208), SITE(187877), t280539, uint32_t(1)); }); });
(void)({ const Value t280540[] = {l_115472, TX(16004)}; call(G.need2_5915, undefined, t280540, uint32_t(2)); });
(void)({ const Value t280541[] = {Value(less(lengthOf(get(s2_115470, NM(1512), SITE(187878)), SITE(187879)), Value(4.0), 0)), TX(16012)}; call(G.need2_5915, undefined, t280541, uint32_t(2)); });
(void)({ const Value t280542[] = {s2_115470, get(l_115472, NM(774), SITE(187880))}; call(G.cash_5918, undefined, t280542, uint32_t(2)); });
(void)f5772(s2_115470, Value((-num(get(l_115472, NM(774), SITE(187881))))), TX(3572));
Value car3_115473 = get(l_115472, NM(1141), SITE(187882));
for (Walk t280543(get(l_115472, NM(2130), SITE(187883))); t280543.next();) { Value f3_115475 = t280543.now();
{
Value x_115476 = ({ const Value t280544 = get(car3_115473, NM(2146), SITE(187884)); ({ const Value t280545[] = {Value(function(w20677, "", 1, {f3_115475}, 2))}; invoke(t280544, NM(208), SITE(187885), t280545, uint32_t(1)); }); });
if (truthy(x_115476)) {
(void)({ const bool t280546 = true; set(x_115476, NM(2130), Value(t280546), SITE(187886)); t280546; });
}
}
}
(void)({ const Value t280547 = get(l_115472, NM(774), SITE(187887)); set(car3_115473, NM(2164), t280547, SITE(187888)); t280547; });
(void)({ const Value t280548 = get(s2_115470, NM(1512), SITE(187889)); ({ const Value t280549[] = {car3_115473}; invoke(t280548, NM(2), SITE(187890), t280549, uint32_t(1)); }); });
(void)({ const Value t280552 = ({ const Value t280550 = get(s2_115470, NM(1314), SITE(187891)); ({ const Value t280551[] = {Value(function(w20678, "", 1, {l_115472}, 2))}; invoke(t280550, NM(70), SITE(187892), t280551, uint32_t(1)); }); }); set(s2_115470, NM(1314), t280552, SITE(187893)); t280552; });
(void)({ Value t280555 = get(s2_115470, NM(2157), SITE(187896)); ({ const Value t280554 = add(({ const Value t280553 = get(get(s2_115470, NM(2157), SITE(187894)), NM(2361), SITE(187895)); truthy(t280553) ? t280553 : Value(0.0); }), Value(1.0)); set(t280555, NM(2361), t280554, SITE(187897)); t280554; }); });
(void)({ const Value t280556[] = {s2_115470, ({ const Value t280557[] = {s2_115470, TX(4890), listed({glue({TX(16013), ({ const Value t280558[] = {get(car3_115473, NM(495), SITE(187898))}; call(G.a_5757, undefined, t280558, uint32_t(1)); }), TX(3448), ({ const Value t280559[] = {get(l_115472, NM(774), SITE(187899))}; call(G.money_5728, undefined, t280559, uint32_t(1)); }), TX(3038), (truthy(({ const Value t280561 = get(l_115472, NM(2130), SITE(187901)); ({ const Value t280562[] = {Value(function(w20679, "", 1, {}, 2))}; invoke(t280561, NM(73), SITE(187902), t280562, uint32_t(1)); }); })) ? TX(16014) : ({ const Value t280560[] = {get(car3_115473, NM(495), SITE(187900)), TX(16015), TX(16016)}; call(G.by2_5756, undefined, t280560, uint32_t(3)); }))}), glue({({ const Value t280563[] = {get(l_115472, NM(774), SITE(187903))}; call(G.money_5728, undefined, t280563, uint32_t(1)); }), TX(16017), ({ const Value t280564[] = {get(car3_115473, NM(495), SITE(187904))}; call(G.a_5757, undefined, t280564, uint32_t(1)); }), TX(2883)}), glue({({ const Value t280565[] = {({ const Value t280566[] = {get(car3_115473, NM(495), SITE(187905))}; call(G.a_5757, undefined, t280566, uint32_t(1)); })}; call(G.cap3_5802, undefined, t280565, uint32_t(1)); }), TX(16018), ({ const Value t280567[] = {get(l_115472, NM(774), SITE(187906))}; call(G.money_5728, undefined, t280567, uint32_t(1)); }), TX(16019), (truthy(get(l_115472, NM(2330), SITE(187907))) ? TX(16020) : TX(16021))})})}; call(G.say3_5737, undefined, t280557, uint32_t(3)); })}; call(G.note_5805, undefined, t280556, uint32_t(2)); });
return undefined;
}
// function 176258
Value w20893(const Call& c) { Globals& G = *now_; (void)c;     const Value t282617 = listOf(c[0]); Value n3_116006 = element(t282617, 0.0); Value v_116007 = element(t282617, 1.0); 
return listed({({ const Value t282618[] = {n3_116006}; call(G.cap3_5802, undefined, t282618, uint32_t(1)); }), ({ const Value t282619[] = {v_116007}; call(G.money_5728, undefined, t282619, uint32_t(1)); })});
}
// way 176457
Value w21011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116210 = c[0]; const Value t283390 = c[1]; needObject(t283390); Value began_116211 = get(t283390, NM(3066), SITE(190507)); Value held6_116212 = get(t283390, NM(1572), SITE(190508)); Value done2_116213 = get(t283390, NM(1077), SITE(190509)); 
const Value t283391 = get(self, NM(3866), SITE(190510)); needObject(t283391); Value S44_116214 = get(t283391, NM(846), SITE(190511)); Value l_116215 = ({ const Value t283393 = ({ Value t283392 = G.LEVELS3_4796; element(t283392, get(run9_116210, NM(702), SITE(190512))); }); truthy(t283393) ? t283393 : element(G.LEVELS3_4796, 1.0); });
(void)({ const Value t283394 = self; ({ const Value t283395[] = {made(SHAPE(2912), {Value(true), made(SHAPE(1226), {get(run9_116210, NM(702), SITE(190513))}), get(run9_116210, NM(91), SITE(190514)), get(run9_116210, NM(1141), SITE(190515)), began_116211, held6_116212, done2_116213, Value(2.0), Value(84.0)})}; invoke(t283394, NM(137), SITE(190516), t283395, uint32_t(1)); }); });
(void)({ const Value t283396 = get(run9_116210, NM(702), SITE(190517)); set(S44_116214, NM(702), t283396, SITE(190518)); t283396; });
(void)({ const Value t283403 = ({ Obj* t283397 = object(7); copyInto(t283397, get(l_116215, NM(76), SITE(190519))); t283397->put(NM(63), get(get(S44_116214, NM(2547), SITE(190520)), NM(63), SITE(190521))); t283397->put(NM(189), get(get(S44_116214, NM(2547), SITE(190522)), NM(189), SITE(190523))); copyInto(t283397, ({ const Value t283398 = global(NM(50), SITE(190524)); ({ const Value t283399[] = {({ const Value t283400 = G.TASTE_4795; ({ const Value t283401[] = {Value(function(w21012, "", 1, {S44_116214}, 2))}; invoke(t283400, NM(16), SITE(190525), t283401, uint32_t(1)); }); })}; invoke(t283398, NM(1384), SITE(190526), t283399, uint32_t(1)); }); })); t283397->put(NM(476), ({ const Value t283402 = get(S44_116214, NM(2582), SITE(190527)); truthy(t283402) ? t283402 : get(get(l_116215, NM(76), SITE(190528)), NM(476), SITE(190529)); })); t283397->put(NM(2548), Value(2.0)); t283397->put(NM(2358), Value(1.0)); Value{t283397}; }); set(S44_116214, NM(2547), t283403, SITE(190530)); t283403; });
(void)({ const Value t283404 = TX(2); set(S44_116214, NM(1225), t283404, SITE(190531)); t283404; });
if (!truthy(({ const Value t283405 = get(self, NM(3866), SITE(190532)); ({ const Value t283406[] = {made(SHAPE(2913), {get(run9_116210, NM(80), SITE(190533)), get(run9_116210, NM(702), SITE(190534)), lengthOf(get(get(run9_116210, NM(1143), SITE(190535)), NM(2599), SITE(190536)), SITE(190537)), get(run9_116210, NM(1143), SITE(190538))})}; invoke(t283405, NM(2539), SITE(190539), t283406, uint32_t(1)); }); }))) {
{
(void)({ const bool t283407 = true; set(get(S44_116214, NM(680), SITE(190540)), NM(143), Value(t283407), SITE(190541)); t283407; });
(void)({ const Value t283408 = self; invoke(t283408, NM(40), SITE(190542), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t283409 = true; set(get(S44_116214, NM(680), SITE(190543)), NM(220), Value(t283409), SITE(190544)); t283409; });
(void)({ Value t283411 = get(S44_116214, NM(680), SITE(190547)); ({ const Value t283410 = get(get(run9_116210, NM(1143), SITE(190545)), NM(2599), SITE(190546)); set(t283411, NM(2599), t283410, SITE(190548)); t283410; }); });
return Value(true);
}
// function 176461
Value w21012(const Call& c) { (void)c;   const Value S44_116214 = c.fn->held_()[0];  Value k_116216 = c[0]; 
return listed({k_116216, element(get(S44_116214, NM(2547), SITE(190549)), k_116216)});
}
// function 176719
Value w21047(const Call& c) { (void)c;   const Value S44_116313 = c.fn->held_()[0]; const Value host5_116312 = c.fn->held_()[1];   
return f21045(76.0, ({ const Value t283803 = ({ Value t283800; t283800 = ({ const Value t283802 = ({ const Value t283801 = get(S44_116313, NM(680), SITE(191044)); if (t283801.none()) goto L283799; get(t283801, NM(1141), SITE(191045)); }); if (t283802.none()) goto L283799; get(t283802, NM(1012), SITE(191046)); }); L283799: t283800; }); truthy(t283803) ? t283803 : Value(0.0); }), host5_116312);
}
// function 177388
Value w21099(const Call& c) { (void)c;   const Value c2_116429 = c.fn->held_()[0];  Value p_116430 = c[0]; 
return ({ const Value t284071 = p_116430; ({ const Value t284072[] = {Value(0.21), Value(0.24), Value(function(w21100, "", 1, {c2_116429}, 2))}; invoke(t284071, NM(664), SITE(191394), t284072, uint32_t(3)); }); });
}
// backs2 177972
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116667 = c[0]; Value b_116668 = c[1]; 
Value l_116669 = Value(array());
{ Value q2_116670 = a2_116667;
for (; less(add(q2_116670, Value(0.3)), b_116668, 2); (void)(q2_116670 = ({ Value t284682 = q2_116670; add(t284682, Value(G.TICK2_6048)); }))) {
(void)({ const Value t284684 = l_116669; ({ const Value t284685[] = {q2_116670}; invoke(t284684, NM(2), SITE(192014), t284685, uint32_t(1)); }); });
} }
return l_116669;
}
// extras 178051
Value w21213(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8365;
}
// function 178402
Value w21265(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116798 = c.fn->held_()[0]; const Value f3_116800 = c.fn->held_()[1]; const Value d_116801 = c.fn->held_()[2]; const Value s2_116799 = c.fn->held_()[3]; const double ear_116803 = num(c.fn->held_()[4]);  Value p2_116807 = c[0]; 
return ({ const Value t285031[] = {p2_116807, t_116798, f3_116800, d_116801, get(s2_116799, NM(145), SITE(192218)), Value(ear_116803)}; call(G.face6_6104, undefined, t285031, uint32_t(6)); });
}
// lidAt 178923
Value w21324(const Call& c) { (void)c;     Value shop2_116978 = c[0]; Value x_116979 = c[1]; 
Value L5_116980 = get(get(get(shop2_116978, NM(1141), SITE(192529)), NM(1249), SITE(192530)), NM(1067), SITE(192531)); Value q2_116981 = ({ const Value t285448 = L5_116980; !truthy(t285448) ? t285448 : (truthy(get(get(shop2_116978, NM(703), SITE(192534)), NM(148), SITE(192535))) ? get(L5_116980, NM(408), SITE(192532)) : get(L5_116980, NM(164), SITE(192533))); });
Value y_116982 = Value(0.0); double r4_116983 = 0.0;
if (truthy(q2_116981)) {
{ double n3_116984 = 1.0;
for (; ({ double t285450 = n3_116984; less(Value(t285450), lengthOf(q2_116981, SITE(192536)), 0); }); (n3_116984 = (n3_116984 + 1.0))) {
{
const Value t285451 = listOf(element(q2_116981, (n3_116984 - 1.0))); Value a2_116985 = element(t285451, 0.0); Value b_116986 = element(t285451, 1.0); const Value t285452 = listOf(element(q2_116981, n3_116984)); Value c2_116987 = element(t285452, 0.0); Value d_116988 = element(t285452, 1.0);
if ((((std::fabs((num(c2_116987) - num(a2_116985))) > 0.01) && less(x_116979, Value(Jmin(num(a2_116985), num(c2_116987))), 3)) && less(x_116979, Value(Jmax(num(a2_116985), num(c2_116987))), 2))) {
{
Value v_116989 = add(b_116986, Value(({ double t285454 = ({ double t285453 = (num(d_116988) - num(b_116986)); (t285453 * (num(x_116979) - num(a2_116985))); }); (t285454 / (num(c2_116987) - num(a2_116985))); })));
if (less(v_116989, y_116982, 1)) {
{
(void)(y_116982 = v_116989);
(void)(r4_116983 = std::atan(({ double t285455 = (num(d_116988) - num(b_116986)); (t285455 / (num(c2_116987) - num(a2_116985))); })));
}
}
}
}
}
} }
}
return (less(y_116982, Value(0.3), 1) ? listed({y_116982, Value(r4_116983)}) : null);
}
// function 179928
Value w21495(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117304 = c[0]; 
return ({ const Value t286325[] = {p2_117304}; call(G.turbo_2440, undefined, t286325, uint32_t(1)); });
}
// function 180706
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117531 = c[0]; 
const Value t286998 = c2_117531; needObject(t286998); Value P15_117532 = get(t286998, NM(876), SITE(193701)); Value G23_117533 = get(t286998, NM(703), SITE(193702)); Value x_117534 = add(get(P15_117532, NM(117), SITE(193703)), Value(0.16)); Value w_117535 = ({ const Value t286999[] = {TX(3154), get(P15_117532, NM(715), SITE(193704))}; construct(G.Way2_6055, t286999, uint32_t(2)); });
(void)({ const Value t287002 = ({ const Value t287000 = w_117535; ({ const Value t287001[] = {Value((num(x_117534) - 0.4)), Value(1.0)}; invoke(t287000, NM(1131), SITE(193705), t287001, uint32_t(2)); }); }); ({ const Value t287003[] = {Value(1.0)}; invoke(t287002, NM(169), SITE(193706), t287003, uint32_t(1)); }); });
Value t0_117536 = get(w_117535, NM(174), SITE(193707));
(void)({ const Value t287010 = ({ const Value t287008 = ({ const Value t287006 = ({ const Value t287004 = w_117535; ({ const Value t287005[] = {TX(1320), Value(9.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.04)})})}; invoke(t287004, NM(1135), SITE(193708), t287005, uint32_t(3)); }); }); ({ const Value t287007[] = {TX(1178), Value(2.0)}; invoke(t287006, NM(1135), SITE(193709), t287007, uint32_t(2)); }); }); ({ const Value t287009[] = {get(P15_117532, NM(715), SITE(193710)), Value(1.0)}; invoke(t287008, NM(1131), SITE(193711), t287009, uint32_t(2)); }); }); invoke(t287010, NM(101), SITE(193712), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117535, NM(174), SITE(193713)), Value(array()), Value(array()), Value(function(w21586, "at", 1, {w_117535, t0_117536, x_117534}, 2))});
}
// function 180745
Value w21599(const Call& c) { (void)c;   const Value P15_117561 = c.fn->held_()[0];  Value p_117567 = c[0]; 
return ({ const Value t287114 = p_117567; ({ const Value t287115[] = {get(P15_117561, NM(133), SITE(193783)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t287114, NM(524), SITE(193784), t287115, uint32_t(5)); }); });
}
// function 180780
Value w21613(const Call& c) { (void)c;      
return Value(1.0);
}
// see 184216
Value w22040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118724 = c[0]; Value t290337 = c[1]; if (t290337.undef()) t290337 = Value(7.0); Value s2_118725 = t290337; 
Value V5_118726 = get(self, NM(789), SITE(196352)); Value z_118727 = ({ const Value t290338[] = {Value(({ double t290341 = ({ double t290339 = (num(get(V5_118726, NM(4), SITE(196353))) * 0.5); (t290339 / num(get(q2_118724, NM(4), SITE(196354)))); }); Jmin(t290341, ({ double t290340 = (num(get(V5_118726, NM(140), SITE(196355))) * 0.56); (t290340 / num(get(q2_118724, NM(140), SITE(196356)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp54_6337, undefined, t290338, uint32_t(3)); });
(void)({ const Value t290348 = made(SHAPE(3024), {get(q2_118724, NM(80), SITE(196357)), z_118727, ({ const Value t290342[] = {({ Value t290343 = get(q2_118724, NM(7), SITE(196358)); add(t290343, Value((num(get(q2_118724, NM(4), SITE(196359))) / 2.0))); }), Value(((num(get(V5_118726, NM(4), SITE(196360))) / 2.0) / num(z_118727))), Value(({ Value t290344 = get(V5_118726, NM(4), SITE(196361)); (num(t290344) - ((num(get(V5_118726, NM(4), SITE(196362))) / 2.0) / num(z_118727))); }))}; call(G.clamp54_6337, undefined, t290342, uint32_t(3)); }), ({ const Value t290345[] = {({ Value t290346 = get(q2_118724, NM(8), SITE(196363)); add(t290346, Value((num(get(q2_118724, NM(140), SITE(196364))) / 2.0))); }), Value(((num(get(V5_118726, NM(140), SITE(196365))) / 2.0) / num(z_118727))), Value(({ Value t290347 = get(V5_118726, NM(140), SITE(196366)); (num(t290347) - ((num(get(V5_118726, NM(140), SITE(196367))) / 2.0) / num(z_118727))); }))}; call(G.clamp54_6337, undefined, t290345, uint32_t(3)); }), s2_118725}); set(self, NM(428), t290348, SITE(196368)); t290348; });
(void)({ const double t290351 = ({ Value t290350 = ({ Value t290349 = get(q2_118724, NM(7), SITE(196369)); add(t290349, Value((num(get(q2_118724, NM(4), SITE(196370))) / 2.0))); }); (num(t290350) / num(get(V5_118726, NM(4), SITE(196371)))); }); set(self, NM(4427), Value(t290351), SITE(196372)); t290351; });
(void)({ const Value t290352 = self; ({ const Value t290353[] = {get(q2_118724, NM(80), SITE(196373))}; invoke(t290352, NM(2136), SITE(196374), t290353, uint32_t(1)); }); });
return get(q2_118724, NM(80), SITE(196375));
}
// function 184366
Value w22065(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118787 = num(c.fn->held_()[0]); const Value G23_118779 = c.fn->held_()[1];  Value p3_118833 = c[0]; 
(void)({ const Value t290806 = p3_118833; ({ const Value t290807[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t290806, NM(239), SITE(196795), t290807, uint32_t(3)); }); });
(void)({ const Value t290808[] = {p3_118833, add(Value(up6_118787), get(G23_118779, NM(796), SITE(196796)))}; call(G.stand2_2430, undefined, t290808, uint32_t(2)); });
return undefined;
}
// function 184488
Value w22083(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118901 = num(c.fn->held_()[0]);  Value p3_118904 = c[0]; 
(void)({ const Value t290933 = p3_118904; ({ const Value t290934[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_118901))}), listed({Value(0.02), Value((std::fabs(w_118901) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_118901) - 0.04))})}), ({ const Value t290938 = ({ Value t290936; t290936 = ({ const Value t290937 = get(get(get(self, NM(1141), SITE(196963)), NM(1249), SITE(196964)), NM(256), SITE(196965)); if (t290937.none()) goto L290935; get(t290937, NM(2190), SITE(196966)); }); L290935: t290936; }); truthy(t290938) ? t290938 : TX(4320); })}; invoke(t290933, NM(124), SITE(196967), t290934, uint32_t(2)); }); });
return undefined;
}
// function 184536
Value w22093(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118924 = c.fn->held_()[0];  Value p3_118942 = c[0]; 
return ({ const Value t291025[] = {p3_118942, made(SHAPE(3034), {t_118924, Value((Jmod(num(t_118924), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2467, undefined, t291025, uint32_t(2)); });
}
// at17 185256
Value w22222(const Call& c) { (void)c;     Value d_119252 = c[0]; Value o_119253 = c[1]; 
return ({ Obj* t291729 = object(6); t291729->put(NM(495), get(d_119252, NM(495), SITE(197654))); t291729->put(NM(1227), get(d_119252, NM(1227), SITE(197655))); t291729->put(NM(2135), get(d_119252, NM(2135), SITE(197656))); t291729->put(NM(1459), get(d_119252, NM(1459), SITE(197657))); t291729->put(NM(673), TX(2385)); copyInto(t291729, o_119253); Value{t291729}; });
}
// function 186253
Value w22367(const Call& c) { (void)c;     Value u_119804 = c[0]; 
return listed({Value(({ double t293149 = ((-0.046) + (num(u_119804) * 0.078)); (t293149 + (0.007 * std::sin((num(u_119804) * 31.0)))); })), Value(({ double t293152 = (0.0025 + ({ double t293151 = ({ double t293150 = (0.011 * (1.0 - (0.55 * num(u_119804)))); (t293150 + (less(u_119804, Value(0.16), 0) ? 0.008 : 0.0)); }); (t293151 * std::sin(((num(u_119804) * 31.0) + 1.2))); })); (t293152 + (0.004 * std::sin((num(u_119804) * 9.0)))); }))});
}
// function 187162
Value w22478(const Call& c) { (void)c;     Value k_120331 = c[0]; 
return listed({k_120331, listed({TX(17713), TX(17714)})});
}
// slipsOf 187168
Value w22481(const Call& c) { Globals& G = *now_; (void)c;     Value moves_120335 = c[0]; 
Value l_120336 = ({ const Value t294556 = moves_120335; ({ const Value t294557[] = {Value(function(w22482, "", 1, {}, 2))}; invoke(t294556, NM(70), SITE(199746), t294557, uint32_t(1)); }); });
if (({ Value t294558 = lengthOf(l_120336, SITE(199747)); less(t294558, Value(G.MOST24_6506), 2); })) {
return l_120336;
}
Value o_120337 = ({ const Value t294560 = ({ Arr* t294559 = array(1); spread(t294559, l_120336); Value{t294559}; }); ({ const Value t294561[] = {Value(function(w22483, "", 2, {}, 2))}; invoke(t294560, NM(78), SITE(199748), t294561, uint32_t(1)); }); }); Value keep4_120338 = ({ const Value t294562[] = {({ const Value t294565 = ({ const Value t294563 = o_120337; ({ const Value t294564[] = {Value(function(w22484, "", 1, {}, 2))}; invoke(t294563, NM(70), SITE(199749), t294564, uint32_t(1)); }); }); ({ const Value t294566[] = {Value(0.0), Value((G.MOST24_6506 - 1.0))}; invoke(t294565, NM(74), SITE(199750), t294566, uint32_t(2)); }); })}; construct(global(NM(306), SITE(199751)), t294562, uint32_t(1)); }); Value rest5_120339 = ({ const Value t294569 = ({ const Value t294567 = l_120336; ({ const Value t294568[] = {Value(function(w22485, "", 1, {keep4_120338}, 2))}; invoke(t294567, NM(70), SITE(199752), t294568, uint32_t(1)); }); }); ({ const Value t294570[] = {Value(function(w22486, "", 2, {}, 2)), Value(0.0)}; invoke(t294569, NM(132), SITE(199753), t294570, uint32_t(2)); }); });
return ({ Arr* t294571 = array(2); spread(t294571, ({ const Value t294572 = l_120336; ({ const Value t294573[] = {Value(function(w22487, "", 1, {keep4_120338}, 2))}; invoke(t294572, NM(70), SITE(199754), t294573, uint32_t(1)); }); })); spread(t294571, (truthy(rest5_120339) ? listed({listed({TX(3050), rest5_120339})}) : Value(array()))); Value{t294571}; });
}
// at19 187781
Value f22559(Value c2_120595, Value f3_120596, double g_120587, double w_120585, double h4_120586) { Globals& G = *now_; 
return ({ const Value t295363 = ({ const Value t295360[] = {({ const Value t295361 = c2_120595; ({ const Value t295362[] = {TX(20)}; invoke(t295361, NM(43), SITE(200341), t295362, uint32_t(1)); }); }), Value(g_120587)}; construct(G.Pen7_6515, t295360, uint32_t(2)); }); ({ const Value t295364[] = {Value((w_120585 / 2.0)), Value((h4_120586 - (G.DOWN3_6524 * g_120587))), f3_120596}; invoke(t295363, NM(81), SITE(200342), t295364, uint32_t(3)); }); });
}
// live 188747
Value w22703(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121145 = c.fn->held_()[0];  Value p_121146 = c[0]; Value t_121147 = c[1]; 
(void)({ const Value t296607[] = {p_121146, get(q2_121145, NM(1062), SITE(200937)), Value(6.5)}; call(G.auto_6553, undefined, t296607, uint32_t(3)); });
(void)({ const Value t296608[] = {p_121146, t_121147, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_121147, Value(3.4), 0) ? made(SHAPE(636), {TX(500)}) : (less(t_121147, Value(5.4), 0) ? made(SHAPE(1041), {made(SHAPE(1710), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1041), {made(SHAPE(1710), {listed({({ const Value t296609[] = {Value(0.3), Value(0.16), ({ const Value t296610[] = {t_121147, Value(5.4), Value(6.2)}; call(G.st5_6496, undefined, t296610, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296609, uint32_t(3)); }), ({ const Value t296611[] = {Value((-0.42)), Value(0.06), ({ const Value t296612[] = {t_121147, Value(5.4), Value(6.2)}; call(G.st5_6496, undefined, t296612, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296611, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6550, undefined, t296608, uint32_t(5)); });
(void)({ const Value t296613 = p_121146; ({ const Value t296614[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17945)}; invoke(t296613, NM(61), SITE(200938), t296614, uint32_t(5)); }); });
{ double a2_121148 = 0.06;
for (; (a2_121148 < 2.3); (void)(a2_121148 = (a2_121148 + 0.24))) {
{
(void)({ const Value t296616 = p_121146; ({ const Value t296617[] = {listed({listed({Value(a2_121148), Value(0.0)}), listed({Value((a2_121148 + 0.14)), Value(0.0)}), listed({Value((a2_121148 + 0.14)), Value(0.82)}), listed({Value((a2_121148 + 0.07)), Value(0.92)}), listed({Value(a2_121148), Value(0.82)})}), TX(4165)}; invoke(t296616, NM(124), SITE(200939), t296617, uint32_t(2)); }); });
}
} }
for (Walk t296618(listed({Value(0.24), Value(0.64)})); t296618.next();) { Value y_121149 = t296618.now();
(void)({ const Value t296619 = p_121146; ({ const Value t296620[] = {Value(0.0), y_121149, Value(2.32), Value(0.07), TX(17946)}; invoke(t296619, NM(61), SITE(200940), t296620, uint32_t(5)); }); });
}
return undefined;
}
// function 189254
Value w22788(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121358 = c[0]; 
(void)({ const Value t297297 = p2_121358; ({ const Value t297298[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t297297, NM(239), SITE(201171), t297298, uint32_t(4)); }); });
(void)({ const Value t297299 = p2_121358; ({ const Value t297300[] = {Value(0.0), Value(0.0), Value(0.058), TX(4382), G.INK21_6539, Value(0.004)}; invoke(t297299, NM(171), SITE(201172), t297300, uint32_t(6)); }); });
(void)({ const Value t297301 = p2_121358; ({ const Value t297302[] = {Value(0.0), Value(0.0), Value(0.047), TX(18044), G.INK21_6539, Value(0.002)}; invoke(t297301, NM(171), SITE(201173), t297302, uint32_t(6)); }); });
(void)({ const Value t297303 = p2_121358; ({ const Value t297304[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4382), Value(0.013)}; invoke(t297303, NM(275), SITE(201174), t297304, uint32_t(7)); }); });
(void)({ const Value t297305 = p2_121358; ({ const Value t297306[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18045), Value(0.004)}; invoke(t297305, NM(275), SITE(201175), t297306, uint32_t(7)); }); });
return undefined;
}
// function 189265
Value w22791(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]);  Value p3_121373 = c[0]; 
(void)({ const Value t297327 = p3_121373; ({ const Value t297328[] = {TX(18047), Value((W9_121363 / 2.0)), Value((H7_121364 - 0.052)), Value(0.026), TX(18048)}; invoke(t297327, NM(174), SITE(201183), t297328, uint32_t(5)); }); });
for (Walk t297329(listed({Value(0.02), Value(0.19), Value(0.36)})); t297329.next();) { Value a2_121374 = t297329.now();
(void)({ const Value t297330[] = {p3_121373, a2_121374, Value((H7_121364 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6573, undefined, t297330, uint32_t(5)); });
}
return undefined;
}
// function 189337
Value w22803(const Call& c) { (void)c;     const Value t297420 = listOf(c[0]); Value t_121395 = element(t297420, 0.0); Value n3_121396 = element(t297420, 1.0); Value v_121397 = element(t297420, 2.0); Value s2_121398 = element(t297420, 3.0); Value b_121399 = element(t297420, 4.0); Value till2_121400 = element(t297420, 5.0); 
return listed({t_121395, n3_121396, Value((num(v_121397) - 3.0)), s2_121398, b_121399, till2_121400});
}
// live 190704
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value p_122005 = c[0]; Value t_122006 = c[1]; Value q2_122007 = c[2]; 
(void)({ const Value t299035 = q2_122007; ({ const Value t299036[] = {p_122005, t_122006, TX(2649), Value(1.35), made(SHAPE(1196), {TX(1375), Value(1.0)})}; invoke(t299035, NM(2204), SITE(202035), t299036, uint32_t(5)); }); });
(void)({ const Value t299037 = q2_122007; ({ const Value t299038[] = {p_122005, t_122006, TX(3159), Value(3.65), made(SHAPE(1206), {Value((-1.0)), TX(1375), Value(1.0)})}; invoke(t299037, NM(2204), SITE(202036), t299038, uint32_t(5)); }); });
Value l_122008 = Value(array());
{ double i_122009 = 0.0;
for (; (i_122009 <= 12.0); (i_122009 = (i_122009 + 1.0))) {
{
double u_122010 = (i_122009 / 12.0);
(void)({ const Value t299040 = l_122008; ({ const Value t299041[] = {listed({({ const Value t299042[] = {Value(1.74), Value(3.26), Value(u_122010)}; call(G.mix38_6596, undefined, t299042, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_122010) * (1.0 - u_122010)) * (1.0 + (0.1 * num(({ const Value t299043[] = {Value((num(t_122006) * 2.0))}; call(G.sin12_6597, undefined, t299043, uint32_t(1)); })))))))})}; invoke(t299040, NM(2), SITE(202037), t299041, uint32_t(1)); }); });
}
} }
(void)({ const Value t299044 = p_122005; ({ const Value t299045[] = {l_122008, G.INK22_6594, Value(0.03)}; invoke(t299044, NM(117), SITE(202038), t299045, uint32_t(3)); }); });
(void)({ const Value t299046 = p_122005; ({ const Value t299047[] = {l_122008, TX(4332), Value(0.018)}; invoke(t299046, NM(117), SITE(202039), t299047, uint32_t(3)); }); });
return undefined;
}
// live 190764
Value w23016(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122023 = c.fn->held_()[0];  Value p_122028 = c[0]; Value t_122029 = c[1]; Value q3_122030 = c[2]; 
Value run9_122031 = ({ const Value t299099 = q3_122030; ({ const Value t299100[] = {TX(2743)}; invoke(t299099, NM(2054), SITE(202065), t299100, uint32_t(1)); }); });
if (less(run9_122031, Value(0.0), 3)) {
{
double x_122032 = (truthy(get(q3_122030, NM(780), SITE(202066))) ? 4.9 : ((11.0 * num(({ const Value t299101[] = {Value((num(run9_122031) / 2.6))}; call(G.clamp63_6595, undefined, t299101, uint32_t(1)); }))) - 2.0));
(void)({ const Value t299102[] = {p_122028, made(SHAPE(1201), {Value(6.0), Value(2.0)}), Value(x_122032), Value(1.0), made(SHAPE(3177), {Value((x_122032 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6553, undefined, t299102, uint32_t(6)); });
(void)({ const Value t299103 = p_122028; ({ const Value t299104[] = {Value((x_122032 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t299103, NM(524), SITE(202067), t299104, uint32_t(6)); }); });
}
}
if (equal(e_122023, TX(3237))) {
{
(void)({ const Value t299105 = q3_122030; ({ const Value t299106[] = {p_122028, t_122029, TX(2651), Value(5.0), made(SHAPE(1196), {TX(1179), Value(1.0)})}; invoke(t299105, NM(2204), SITE(202068), t299106, uint32_t(5)); }); });
(void)({ const Value t299107 = q3_122030; ({ const Value t299108[] = {p_122028, t_122029, TX(2650), Value(5.75), made(SHAPE(1914), {Value((-1.0)), TX(1121), TX(1074)})}; invoke(t299107, NM(2204), SITE(202069), t299108, uint32_t(5)); }); });
(void)({ const Value t299109 = q3_122030; ({ const Value t299110[] = {p_122028, t_122029, TX(14928), Value(6.45), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t299109, NM(2204), SITE(202070), t299110, uint32_t(5)); }); });
(void)({ const Value t299111 = q3_122030; ({ const Value t299112[] = {p_122028, t_122029, TX(15606), Value(1.3), made(SHAPE(636), {TX(1209)})}; invoke(t299111, NM(2204), SITE(202071), t299112, uint32_t(5)); }); });
}
} else {
if (equal(e_122023, TX(2593))) {
{
(void)({ const Value t299113 = p_122028; ({ const Value t299114[] = {Value(5.2), Value(0.0), Value(function(w23017, "", 1, {}, 2))}; invoke(t299113, NM(664), SITE(202072), t299114, uint32_t(3)); }); });
(void)({ const Value t299115 = q3_122030; ({ const Value t299116[] = {p_122028, t_122029, TX(2651), Value(4.98), made(SHAPE(3178), {Value(1.0), TX(1463), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t299115, NM(2204), SITE(202073), t299116, uint32_t(5)); }); });
(void)({ const Value t299117 = q3_122030; ({ const Value t299118[] = {p_122028, t_122029, TX(3051), Value(5.4), made(SHAPE(3179), {Value(1.0), TX(1320), Value(1.0)})}; invoke(t299117, NM(2204), SITE(202074), t299118, uint32_t(5)); }); });
(void)({ const Value t299119 = q3_122030; ({ const Value t299120[] = {p_122028, t_122029, TX(2650), Value(6.45), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t299119, NM(2204), SITE(202075), t299120, uint32_t(5)); }); });
(void)({ const Value t299121 = q3_122030; ({ const Value t299122[] = {p_122028, t_122029, TX(14928), Value(7.1), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t299121, NM(2204), SITE(202076), t299122, uint32_t(5)); }); });
}
} else {
{
if (equal(e_122023, TX(3238))) {
(void)({ const Value t299123 = q3_122030; ({ const Value t299124[] = {p_122028, t_122029, TX(2651), Value(4.4), made(SHAPE(1196), {TX(1396), Value(1.0)})}; invoke(t299123, NM(2204), SITE(202077), t299124, uint32_t(5)); }); });
}
(void)({ const Value t299125[] = {p_122028, G.BERTS_6634, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14928), ({ Obj* t299126 = object(2); t299126->put(NM(174), t_122029); copyInto(t299126, (truthy(({ const Value t299127 = q3_122030; ({ const Value t299128[] = {TX(14928), t_122029}; invoke(t299127, NM(2514), SITE(202078), t299128, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1464)}) : Value(0.0))); Value{t299126}; })}), listed({Value(0.8), TX(2650), ({ Obj* t299129 = object(2); t299129->put(NM(174), t_122029); copyInto(t299129, (truthy(({ const Value t299130 = q3_122030; ({ const Value t299131[] = {TX(2650), t_122029}; invoke(t299130, NM(2514), SITE(202079), t299131, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1464)}) : Value(0.0))); Value{t299129}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6622, undefined, t299125, uint32_t(6)); });
}
}
}
(void)({ const Value t299132 = q3_122030; ({ const Value t299133[] = {p_122028, t_122029, TX(2649), Value(2.95), made(SHAPE(636), {TX(1209)})}; invoke(t299132, NM(2204), SITE(202080), t299133, uint32_t(5)); }); });
(void)({ const Value t299134 = q3_122030; ({ const Value t299135[] = {p_122028, t_122029, TX(3234), Value(3.75), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t299134, NM(2204), SITE(202081), t299135, uint32_t(5)); }); });
(void)({ const Value t299136 = q3_122030; ({ const Value t299137[] = {p_122028, t_122029, TX(14951), Value(0.55), made(SHAPE(636), {TX(1396)})}; invoke(t299136, NM(2204), SITE(202082), t299137, uint32_t(5)); }); });
return undefined;
}
// function 192046
Value w23255(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122781 = c[0]; 
(void)({ const Value t300997 = e_122781; invoke(t300997, NM(3907), SITE(203104), nullptr, uint32_t(0)); });
Value q2_122782 = ({ const Value t300998 = get(e_122781, NM(3885), SITE(203105)); ({ const Value t300999[] = {TX(14142)}; invoke(t300998, NM(2613), SITE(203106), t300999, uint32_t(1)); }); });
if (equal(q2_122782, get(self, NM(7), SITE(203107)))) {
return ({ const Value t301000 = self; invoke(t301000, NM(1049), SITE(203108), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301002; t301002 = get(({ const Value t301003 = q2_122782; if (t301003.none()) goto L301001; get(t301003, NM(105), SITE(203109)); }), NM(152), SITE(203110)); L301001: t301002; }))) {
return ((({ Value t301007 = ({ const Value t301006 = global(NM(218), SITE(203114)); invoke(t301006, NM(219), SITE(203115), nullptr, uint32_t(0)); }); (num(t301007) - num(get(self, NM(2192), SITE(203116)))); }) < 350.0) ? Value(0.0) : ({ const Value t301004 = self; ({ const Value t301005[] = {get(get(q2_122782, NM(105), SITE(203111)), NM(152), SITE(203112))}; invoke(t301004, NM(2136), SITE(203113), t301005, uint32_t(1)); }); }));
}
if (truthy(({ Value t301009; t301009 = get(({ const Value t301010 = q2_122782; if (t301010.none()) goto L301008; get(t301010, NM(105), SITE(203117)); }), NM(292), SITE(203118)); L301008: t301009; }))) {
return ({ const Value t301011 = self; invoke(t301011, NM(292), SITE(203119), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301013; t301013 = get(({ const Value t301014 = q2_122782; if (t301014.none()) goto L301012; get(t301014, NM(105), SITE(203120)); }), NM(101), SITE(203121)); L301012: t301013; }))) {
return ({ const Value t301015 = self; invoke(t301015, NM(1049), SITE(203122), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t301022 = ({ const bool t301019 = equal(q2_122782, get(get(self, NM(1514), SITE(203123)), NM(476), SITE(203124))); t301019 ? Value(t301019) : ({ Value t301017; t301017 = get(({ const Value t301018 = q2_122782; if (t301018.none()) goto L301016; get(t301018, NM(105), SITE(203125)); }), NM(2355), SITE(203126)); L301016: t301017; }); }); truthy(t301022) ? t301022 : ({ const Value t301020 = get(e_122781, NM(3885), SITE(203127)); ({ const Value t301021[] = {TX(18620)}; invoke(t301020, NM(2613), SITE(203128), t301021, uint32_t(1)); }); }); }))) {
(void)({ const Value t301023 = self; invoke(t301023, NM(113), SITE(203129), nullptr, uint32_t(0)); });
}
return undefined;
}
// keys 192154
Value w23271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122815 = get(self, NM(140), SITE(203305)); Value f3_122816 = get(self, NM(191), SITE(203306)); Value more8_122817 = lengthOf(get(self, NM(210), SITE(203307)), SITE(203308));
(void)({ const Value t301176 = get(f3_122816, NM(18), SITE(203309)); ({ const Value t301177[] = {TX(18636), Value(!!((!truthy(more8_122817) && !truthy(get(self, NM(2250), SITE(203310)))) && less(({ const Value t301181 = ({ Value t301179; t301179 = lengthOf(({ const Value t301180 = get(self, NM(774), SITE(203311)); if (t301180.none()) goto L301178; get(t301180, NM(2182), SITE(203312)); }), SITE(203313)); L301178: t301179; }); truthy(t301181) ? t301181 : Value(0.0); }), Value(2.0), 1)))}; invoke(t301176, NM(19), SITE(203314), t301177, uint32_t(2)); }); });
if (truthy(more8_122817)) {
{
if (!equal(get(get(f3_122816, NM(105), SITE(203315)), NM(4462), SITE(203316)), TX(18637))) {
(void)({ const Value t301182 = glue({TX(18638), get(self, NM(80), SITE(203317)), TX(18639)}); set(f3_122816, NM(108), t301182, SITE(203318)); t301182; });
}
(void)({ const Value t301183 = TX(18637); set(get(f3_122816, NM(105), SITE(203319)), NM(4462), t301183, SITE(203320)); t301183; });
return undefined;
}
}
(void)({ const Value t301184 = TX(2); set(get(f3_122816, NM(105), SITE(203321)), NM(4462), t301184, SITE(203322)); t301184; });
(void)({ const Value t301186 = ({ const Value t301185 = global(NM(218), SITE(203323)); invoke(t301185, NM(219), SITE(203324), nullptr, uint32_t(0)); }); set(self, NM(2192), t301186, SITE(203325)); t301186; });
if (truthy(get(self, NM(2250), SITE(203326)))) {
(void)({ const Value t301187 = TX(18640); set(f3_122816, NM(108), t301187, SITE(203327)); t301187; });
} else {
(void)({ const Value t301193 = glue({(truthy(get(get(self, NM(774), SITE(203330)), NM(39), SITE(203331))) ? glue({TX(2861), ({ const Value t301188[] = {get(get(self, NM(774), SITE(203328)), NM(39), SITE(203329))}; call(h4_122815, undefined, t301188, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(14812), ({ const Value t301191 = ({ const Value t301189 = get(get(self, NM(774), SITE(203332)), NM(2182), SITE(203333)); ({ const Value t301190[] = {Value(function(w23272, "", 1, {h4_122815}, 2))}; invoke(t301189, NM(16), SITE(203334), t301190, uint32_t(1)); }); }); ({ const Value t301192[] = {TX(2)}; invoke(t301191, NM(17), SITE(203335), t301192, uint32_t(1)); }); }), TX(2848)}); set(f3_122816, NM(108), t301193, SITE(203336)); t301193; });
}
(void)({ Value t301195 = get(self, NM(2337), SITE(203339)); ({ const Value t301194 = get(get(self, NM(2337), SITE(203337)), NM(4469), SITE(203338)); set(t301195, NM(2586), t301194, SITE(203340)); t301194; }); });
(void)({ const Value t301196 = self; invoke(t301196, NM(2752), SITE(203341), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 192405
Value w23330(const Call& c) { Globals& G = *now_; (void)c;     Value p_122992 = c[0]; Value a2_122993 = c[1]; Value b_122994 = c[2]; Value y_122995 = c[3]; Value c2_122996 = c[4]; Value n3_122997 = c[5]; Value t301664 = c[6]; if (t301664.undef()) t301664 = Value(1.0); Value s2_122998 = t301664; Value t301665 = c[7]; if (t301665.undef()) t301665 = Value(5.0); Value seed2_122999 = t301665; 
{ double i_123000 = 0.0;
for (; less(Value(i_123000), n3_122997, 0); (i_123000 = (i_123000 + 1.0))) {
{
double r4_123001 = ((0.2 + (0.18 * num(({ const Value t301667[] = {seed2_122999, Value(i_123000)}; call(G.hash_268, undefined, t301667, uint32_t(2)); })))) * num(s2_122998)); Value x_123002 = ({ const Value t301668[] = {a2_122993, b_122994, Value((({ double t301670 = (i_123000 + 0.5); (t301670 + (0.5 * (num(({ const Value t301669[] = {add(seed2_122999, Value(1.0)), Value(i_123000)}; call(G.hash_268, undefined, t301669, uint32_t(2)); })) - 0.5))); }) / num(n3_122997)))}; call(G.mix39_6679, undefined, t301668, uint32_t(3)); });
(void)({ const Value t301671 = p_122992; ({ const Value t301672[] = {x_123002, add(y_122995, Value((r4_123001 * 0.6))), Value(r4_123001), (truthy(({ const Value t301674 = global(NM(122), SITE(203808)); ({ const Value t301675[] = {c2_122996}; invoke(t301674, NM(785), SITE(203809), t301675, uint32_t(1)); }); })) ? element(c2_122996, ({ double t301673 = i_123000; Jmod(t301673, num(lengthOf(c2_122996, SITE(203807)))); })) : c2_122996), Value(0.0)}; invoke(t301671, NM(171), SITE(203810), t301672, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 192500
Value w23340(const Call& c) { (void)c;     Value p_123067 = c[0]; Value w_123068 = c[1]; Value h4_123069 = c[2]; Value o_123070 = c[3]; 
(void)({ const Value t301801 = p_123067; ({ const Value t301802[] = {Value((-0.1)), Value(0.4), add(w_123068, Value(0.2)), Value(0.72), ({ const Value t301803 = p_123067; ({ const Value t301804[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18766)}), listed({Value(1.0), TX(18767)})}; invoke(t301803, NM(127), SITE(203858), t301804, uint32_t(6)); }); }), Value(0.0)}; invoke(t301801, NM(61), SITE(203859), t301802, uint32_t(6)); }); });
for (Walk t301805(listed({listed({Value((num(w_123068) * 0.98)), Value(0.8), Value(1.5), TX(18768)}), listed({Value((num(w_123068) * 0.5)), Value(0.55), Value(1.25), TX(18768)}), listed({Value((num(w_123068) * 0.36)), Value(0.5), Value(1.75), TX(18769)}), listed({Value((num(w_123068) * 0.68)), Value(0.7), Value(2.0), TX(18770)}), listed({Value((num(w_123068) * 0.88)), Value(0.45), Value(1.5), TX(18769)})})); t301805.next();) { const Value t301806 = listOf(t301805.now()); Value a2_123071 = element(t301806, 0.0); Value r4_123072 = element(t301806, 1.0); Value t_123073 = element(t301806, 2.0); Value c2_123074 = element(t301806, 3.0);
{
(void)({ const Value t301807 = p_123067; ({ const Value t301808[] = {glue({TX(89), Value((num(a2_123071) - num(r4_123072))), TX(18771), Value((num(a2_123071) - (num(r4_123072) * 0.95))), TX(67), Value((0.9 + (num(t_123073) * 0.7))), TX(67), Value((num(a2_123071) - (num(r4_123072) * 0.4))), TX(67), Value((0.95 + (num(t_123073) * 0.92))), TX(393), add(a2_123071, Value((num(r4_123072) * 0.1))), TX(67), add(Value(1.0), t_123073), TX(67), add(a2_123071, Value((num(r4_123072) * 0.5))), TX(67), Value((0.9 + (num(t_123073) * 0.82))), TX(393), add(a2_123071, Value((num(r4_123072) * 0.95))), TX(67), Value((0.9 + (num(t_123073) * 0.5))), TX(67), add(a2_123071, r4_123072), TX(18772)}), c2_123074, Value(0.0)}; invoke(t301807, NM(550), SITE(203860), t301808, uint32_t(3)); }); });
(void)({ const Value t301809 = p_123067; ({ const Value t301810[] = {glue({TX(89), add(a2_123071, Value((num(r4_123072) * 0.1))), TX(18771), add(a2_123071, Value((num(r4_123072) * 0.3))), TX(67), Value((0.9 + (num(t_123073) * 0.5))), TX(67), add(a2_123071, Value((num(r4_123072) * 0.5))), TX(67), Value((0.9 + (num(t_123073) * 0.82))), TX(393), add(a2_123071, Value((num(r4_123072) * 0.95))), TX(67), Value((0.9 + (num(t_123073) * 0.5))), TX(67), add(a2_123071, r4_123072), TX(18772)}), TX(18773), Value(0.0)}; invoke(t301809, NM(550), SITE(203861), t301810, uint32_t(3)); }); });
(void)({ const Value t301811 = p_123067; ({ const Value t301812[] = {Value((num(a2_123071) - num(r4_123072))), Value(0.9), Value((2.0 * num(r4_123072))), Value(0.06), TX(18774), Value(0.0)}; invoke(t301811, NM(61), SITE(203862), t301812, uint32_t(6)); }); });
}
}
(void)({ const Value t301813 = p_123067; ({ const Value t301814[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18775), TX(18776), Value(0.012)}; invoke(t301813, NM(61), SITE(203863), t301814, uint32_t(7)); }); });
return undefined;
}
// live 192812
Value w23406(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123272 = c.fn->held_()[0]; const Value W9_123273 = c.fn->held_()[1]; const double c2_123274 = num(c.fn->held_()[2]); const Value e_123275 = c.fn->held_()[3];  Value p_123277 = c[0]; Value t_123278 = c[1]; 
(void)({ const Value t302226 = ({ const Value t302224 = get(q2_123272, NM(2210), SITE(204024)); ({ const Value t302225[] = {Value(0.0), Value(2.0)}; invoke(t302224, NM(74), SITE(204025), t302225, uint32_t(2)); }); }); ({ const Value t302227[] = {Value(function(w23407, "", 2, {W9_123273, t_123278, p_123277}, 2))}; invoke(t302226, NM(21), SITE(204026), t302227, uint32_t(1)); }); });
(void)({ const Value t302228[] = {p_123277, q2_123272, Value(c2_123274), t_123278, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6727, undefined, t302228, uint32_t(5)); });
(void)({ const Value t302229[] = {p_123277, add(e_123275, Value(0.6)), TX(3154), made(SHAPE(1202), {t_123278, (less(t_123278, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6549, undefined, t302229, uint32_t(4)); });
(void)({ const Value t302230[] = {p_123277, add(e_123275, Value(2.0)), q2_123272, made(SHAPE(3097), {t_123278, Value((-1.0)), TX(4997)})}; call(G.host3_6726, undefined, t302230, uint32_t(4)); });
return undefined;
}
// function 193065
Value w23454(const Call& c) { Globals& G = *now_; (void)c;     Value __123399 = c[0]; Value n3_123400 = c[1]; 
return glue({Value(Jround(({ Value t302556 = ({ const Value t302555[] = {n3_123400}; call(G.num6_6738, undefined, t302555, uint32_t(1)); }); (num(t302556) * num(element(get(get(G.U_21, NM(806), SITE(204210)), NM(1114), SITE(204211)), 0.0))); }))), TX(18868)});
}
// scene 193163
Value w23473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123424 = c[0]; 
return ({ const Value t302667 = G.tale_5998; ({ const Value t302668[] = {get(self, NM(103), SITE(204303)), id_123424}; invoke(t302667, NM(2216), SITE(204304), t302668, uint32_t(2)); }); });
}
// save 193228
Value w23484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t302744 = get(get(self, NM(3866), SITE(204388)), NM(1642), SITE(204389)); ({ const Value t302745[] = {TX(5100), get(self, NM(103), SITE(204390))}; invoke(t302744, NM(76), SITE(204391), t302745, uint32_t(2)); }); });
return undefined;
}
// row 193600
Value w23550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123572 = c[0]; 
double n3_123573 = (num(({ const Value t303391 = get(self, NM(100), SITE(205141)); ({ const Value t303392[] = {c2_123572}; invoke(t303391, NM(2), SITE(205142), t303392, uint32_t(1)); }); })) - 1.0); Value sure3_123574 = ({ const Value t303396 = get(c2_123572, NM(1135), SITE(205143)); !truthy(t303396) ? t303396 : Value(({ Value t303395 = get(self, NM(596), SITE(205144)); equal(t303395, ({ const Value t303393 = global(NM(2614), SITE(205145)); ({ const Value t303394[] = {get(c2_123572, NM(1135), SITE(205146))}; invoke(t303393, NM(2615), SITE(205147), t303394, uint32_t(1)); }); })); })); }); Value t_123575 = ({ const Value t303398 = listed({({ const Value t303397[] = {c2_123572}; call(G.sum4_6744, undefined, t303397, uint32_t(1)); }), (truthy(get(c2_123572, NM(2187), SITE(205150))) ? glue({get(c2_123572, NM(2187), SITE(205148)), TX(3222), (less(get(c2_123572, NM(2187), SITE(205149)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t303399[] = {global(NM(332), SITE(205151))}; invoke(t303398, NM(70), SITE(205152), t303399, uint32_t(1)); }); });
if (!looseEqual(get(c2_123572, NM(1012), SITE(205153)), null)) {
return glue({TX(18930), ({ const Value t303400 = self; ({ const Value t303401[] = {({ Obj* t303402 = object(2); copyInto(t303402, c2_123572); t303402->put(NM(1012), null); Value{t303402}; })}; invoke(t303400, NM(1498), SITE(205154), t303401, uint32_t(1)); }); }), TX(18931), get(c2_123572, NM(1012), SITE(205155)), TX(18932)});
}
return glue({TX(18933), (truthy(sure3_123574) ? TX(15040) : TX(2)), TX(18934), Value(n3_123573), TX(14228), (truthy(get(c2_123572, NM(442), SITE(205156))) ? TX(2957) : TX(2)), TX(18935), (truthy(sure3_123574) ? TX(18936) : ({ const Value t303403[] = {get(c2_123572, NM(2183), SITE(205157))}; call(G.h3_6741, undefined, t303403, uint32_t(1)); })), TX(17596), (truthy(element(t_123575, 0.0)) ? ({ const Value t303404[] = {element(t_123575, 0.0)}; call(G.h3_6741, undefined, t303404, uint32_t(1)); }) : TX(2)), (truthy(element(t_123575, 1.0)) ? glue({TX(2948), element(t_123575, 1.0), TX(18937)}) : TX(2)), (truthy(get(c2_123572, NM(428), SITE(205158))) ? TX(18938) : TX(2)), TX(17597), (truthy(({ const Value t303407 = get(c2_123572, NM(442), SITE(205161)); truthy(t303407) ? t303407 : get(c2_123572, NM(742), SITE(205162)); })) ? glue({TX(2963), ({ const Value t303405[] = {({ const Value t303406 = get(c2_123572, NM(442), SITE(205159)); truthy(t303406) ? t303406 : get(c2_123572, NM(742), SITE(205160)); })}; call(G.h3_6741, undefined, t303405, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5148)});
}
// pits 193684
Value w23591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123661 = c[0]; 
Value e_123662 = get(get(self, NM(103), SITE(205453)), NM(2254), SITE(205454)); Value out10_123663 = listed({({ const Value t303708 = self; invoke(t303708, NM(2322), SITE(205455), nullptr, uint32_t(0)); }), (truthy(({ const Value t303711 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t303712[] = {get(e_123662, NM(1913), SITE(205459))}; invoke(t303711, NM(443), SITE(205460), t303712, uint32_t(1)); }); })) ? ({ const Value t303709 = self; ({ const Value t303710[] = {(equal(get(e_123662, NM(1913), SITE(205457)), TX(3306)) ? TX(225) : (truthy(get(e_123662, NM(2265), SITE(205456))) ? TX(18997) : TX(3020))), Value(object())}; invoke(t303709, NM(4471), SITE(205458), t303710, uint32_t(2)); }); }) : TX(2))}); Value main_123664 = ({ const Value t303717 = ({ const Value t303715 = ({ const Value t303713 = get(v_123661, NM(2185), SITE(205461)); ({ const Value t303714[] = {Value(function(w23592, "", 1, {}, 2))}; invoke(t303713, NM(70), SITE(205462), t303714, uint32_t(1)); }); }); ({ const Value t303716[] = {Value(function(w23593, "", 1, {}, 2))}; invoke(t303715, NM(206), SITE(205463), t303716, uint32_t(1)); }); }); ({ const Value t303718[] = {Value(function(w23594, "", 1, {}, 2))}; invoke(t303717, NM(208), SITE(205464), t303718, uint32_t(1)); }); });
if (truthy(get(v_123661, NM(39), SITE(205465)))) {
(void)({ const Value t303719 = out10_123663; ({ const Value t303720[] = {glue({TX(18672), ({ const Value t303721[] = {get(v_123661, NM(39), SITE(205466))}; call(G.h3_6741, undefined, t303721, uint32_t(1)); }), TX(2803)})}; invoke(t303719, NM(2), SITE(205467), t303720, uint32_t(1)); }); });
}
Value say6_123665 = (truthy(({ const Value t303724 = ({ const Value t303722 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t303723[] = {get(e_123662, NM(1913), SITE(205470))}; invoke(t303722, NM(443), SITE(205471), t303723, uint32_t(1)); }); }); truthy(t303724) ? t303724 : get(e_123662, NM(2264), SITE(205472)); })) ? get(e_123662, NM(2264), SITE(205468)) : get(e_123662, NM(2274), SITE(205469)));
if (truthy(({ const Value t303725 = say6_123665; !truthy(t303725) ? t303725 : get(e_123662, NM(2346), SITE(205473)); }))) {
{
(void)({ const Value t303726 = out10_123663; ({ const Value t303727[] = {({ const Value t303728 = self; ({ const Value t303729[] = {get(e_123662, NM(2346), SITE(205474)), say6_123665}; invoke(t303728, NM(69), SITE(205475), t303729, uint32_t(2)); }); })}; invoke(t303726, NM(2), SITE(205476), t303727, uint32_t(1)); }); });
(void)({ Value t303731; t303731 = ({ const Value t303732 = get(get(self, NM(3866), SITE(205477)), NM(2397), SITE(205478)); if (t303732.none()) goto L303730; ({ const Value t303733[] = {TX(11920), get(e_123662, NM(2346), SITE(205479)), say6_123665}; invoke(t303732, NM(423), SITE(205480), t303733, uint32_t(3)); }); }); L303730: t303731; });
}
}
(void)({ const Value t303734 = out10_123663; ({ const Value t303735[] = {({ const Value t303736 = self; ({ const Value t303737[] = {({ const Value t303738 = get(v_123661, NM(1998), SITE(205481)); ({ const Value t303739[] = {Value(function(w23595, "", 1, {}, 2))}; invoke(t303738, NM(70), SITE(205482), t303739, uint32_t(1)); }); })}; invoke(t303736, NM(1998), SITE(205483), t303737, uint32_t(1)); }); })}; invoke(t303734, NM(2), SITE(205484), t303735, uint32_t(1)); }); });
if (truthy(({ const Value t303740 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t303741[] = {get(e_123662, NM(1913), SITE(205485))}; invoke(t303740, NM(443), SITE(205486), t303741, uint32_t(1)); }); }))) {
{
Value l_123672 = get(element(get(v_123661, NM(2185), SITE(205487)), 0.0), NM(2182), SITE(205488)); Value m3_123673 = ({ const Value t303744 = ({ const Value t303742 = l_123672; ({ const Value t303743[] = {Value(function(w23596, "", 1, {}, 2))}; invoke(t303742, NM(208), SITE(205489), t303743, uint32_t(1)); }); }); truthy(t303744) ? t303744 : element(l_123672, 0.0); }); Value o_123674 = ({ const Value t303745 = l_123672; ({ const Value t303746[] = {Value(function(w23597, "", 1, {m3_123673}, 2))}; invoke(t303745, NM(70), SITE(205490), t303746, uint32_t(1)); }); });
return made(SHAPE(3229), {get(v_123661, NM(107), SITE(205491)), get(e_123662, NM(91), SITE(205492)), ({ const Value t303747 = out10_123663; ({ const Value t303748[] = {TX(2)}; invoke(t303747, NM(17), SITE(205493), t303748, uint32_t(1)); }); }), ({ Value t303757 = ({ const Value t303751 = ({ const Value t303749 = o_123674; ({ const Value t303750[] = {Value(function(w23598, "", 1, {self}, 2))}; invoke(t303749, NM(16), SITE(205494), t303750, uint32_t(1)); }); }); ({ const Value t303752[] = {TX(2)}; invoke(t303751, NM(17), SITE(205495), t303752, uint32_t(1)); }); }); add(t303757, ({ const Value t303753 = self; ({ const Value t303754[] = {m3_123673, ((equal(element(get(m3_123673, NM(1135), SITE(205497)), 0.0), TX(3335)) && !truthy(({ const Value t303755 = regex(TX(1), ""); ({ const Value t303756[] = {get(m3_123673, NM(742), SITE(205498))}; invoke(t303755, NM(72), SITE(205499), t303756, uint32_t(1)); }); }))) ? TX(2) : get(m3_123673, NM(742), SITE(205496)))}; invoke(t303753, NM(2190), SITE(205500), t303754, uint32_t(2)); }); })); })});
}
}
Value foot8_123666 = TX(2);
Value home2_123667 = ({ const Value t303760 = ({ const Value t303758 = get(v_123661, NM(2185), SITE(205501)); ({ const Value t303759[] = {Value(function(w23599, "", 1, {}, 2))}; invoke(t303758, NM(206), SITE(205502), t303759, uint32_t(1)); }); }); ({ const Value t303761[] = {Value(function(w23600, "", 1, {}, 2))}; invoke(t303760, NM(208), SITE(205503), t303761, uint32_t(1)); }); });
for (Walk t303762(get(v_123661, NM(2185), SITE(205504))); t303762.next();) { Value g_123680 = t303762.now();
{
if (truthy(get(g_123680, NM(2305), SITE(205505)))) {
{
(void)({ const Value t303764 = self; Value t303763 = get(t303764, NM(2305), SITE(205506)); if (t303763.none()) { t303763 = ({ const Value t303768 = get(({ const Value t303767 = ({ const Value t303765 = get(g_123680, NM(2182), SITE(205508)); ({ const Value t303766[] = {Value(function(w23601, "", 1, {}, 2))}; invoke(t303765, NM(208), SITE(205509), t303766, uint32_t(1)); }); }); truthy(t303767) ? t303767 : Value(object()); }), NM(2305), SITE(205510)); !t303768.none() ? t303768 : get(get(g_123680, NM(2305), SITE(205511)), NM(114), SITE(205512)); }); set(t303764, NM(2305), t303763, SITE(205507)); } t303763; });
Value q2_123682 = get(self, NM(2305), SITE(205513)); Value near14_123683 = ({ const Value t303769 = get(g_123680, NM(2182), SITE(205514)); ({ const Value t303770[] = {Value(function(w23602, "", 2, {q2_123682}, 2))}; invoke(t303769, NM(132), SITE(205515), t303770, uint32_t(1)); }); });
(void)({ const Value t303771 = out10_123663; ({ const Value t303772[] = {glue({TX(18998), get(g_123680, NM(220), SITE(205516)), TX(18963), ({ const Value t303773[] = {get(g_123680, NM(39), SITE(205517))}; call(G.h3_6741, undefined, t303773, uint32_t(1)); }), TX(18999), ({ const Value t303774 = q2_123682; ({ const Value t303775[] = {Value(2.0)}; invoke(t303774, NM(437), SITE(205518), t303775, uint32_t(1)); }); }), TX(19000), ({ const Value t303778 = ({ const Value t303776 = get(g_123680, NM(2182), SITE(205519)); ({ const Value t303777[] = {Value(function(w23603, "", 1, {q2_123682}, 2))}; invoke(t303776, NM(16), SITE(205520), t303777, uint32_t(1)); }); }); ({ const Value t303779[] = {TX(2)}; invoke(t303778, NM(17), SITE(205521), t303779, uint32_t(1)); }); }), TX(18656), ({ const Value t303780[] = {get(near14_123683, NM(742), SITE(205522))}; call(G.h3_6741, undefined, t303780, uint32_t(1)); }), TX(18659)})}; invoke(t303771, NM(2), SITE(205523), t303772, uint32_t(1)); }); });
(void)(foot8_123666 = glue({TX(19001), (truthy(main_123664) ? TX(19002) : TX(5092)), TX(19003), ({ const Value t303781 = q2_123682; ({ const Value t303782[] = {Value(2.0)}; invoke(t303781, NM(437), SITE(205524), t303782, uint32_t(1)); }); }), TX(16107), get(g_123680, NM(220), SITE(205525)), TX(14221), (truthy(main_123664) ? ({ const Value t303783 = self; ({ const Value t303784[] = {main_123664, TX(19004)}; invoke(t303783, NM(2190), SITE(205526), t303784, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123680, NM(495), SITE(205527)), null)) {
{
(void)({ const Value t303785 = out10_123663; ({ const Value t303786[] = {glue({TX(19005), ({ const Value t303787[] = {g_123680}; call(G.pic3_6734, undefined, t303787, uint32_t(1)); }), TX(19006), ({ const Value t303788[] = {get(g_123680, NM(107), SITE(205528))}; call(G.h3_6741, undefined, t303788, uint32_t(1)); }), TX(18963), ({ const Value t303789[] = {get(g_123680, NM(39), SITE(205529))}; call(G.h3_6741, undefined, t303789, uint32_t(1)); }), TX(18659)})}; invoke(t303785, NM(2), SITE(205530), t303786, uint32_t(1)); }); });
continue;
}
}
Value l_123681 = ({ const Value t303790 = get(g_123680, NM(2182), SITE(205531)); ({ const Value t303791[] = {Value(function(w23604, "", 1, {main_123664, home2_123667}, 2))}; invoke(t303790, NM(70), SITE(205532), t303791, uint32_t(1)); }); });
if (truthy(get(g_123680, NM(2358), SITE(205533)))) {
{
(void)({ const Value t303792 = out10_123663; ({ const Value t303793[] = {({ const Value t303794 = self; ({ const Value t303795[] = {TX(3009), TX(19007), TX(2), TX(2), Value(function(w23605, "", 0, {l_123681, self}, 2))}; invoke(t303794, NM(4493), SITE(205534), t303795, uint32_t(5)); }); })}; invoke(t303792, NM(2), SITE(205535), t303793, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t303801 = get(g_123680, NM(107), SITE(205536)); !truthy(t303801) ? t303801 : ({ const Value t303800 = lengthOf(l_123681, SITE(205537)); truthy(t303800) ? t303800 : ({ const Value t303799 = ({ const Value t303798 = get(g_123680, NM(39), SITE(205538)); !truthy(t303798) ? t303798 : ({ const Value t303796 = get(g_123680, NM(2182), SITE(205539)); ({ const Value t303797[] = {main_123664}; invoke(t303796, NM(443), SITE(205540), t303797, uint32_t(1)); }); }); }); !truthy(t303799) ? t303799 : Value(less(lengthOf(get(v_123661, NM(2185), SITE(205541)), SITE(205542)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t303802 = out10_123663; ({ const Value t303803[] = {({ const Value t303804 = self; ({ const Value t303805[] = {g_123680, l_123681}; invoke(t303804, NM(476), SITE(205543), t303805, uint32_t(2)); }); })}; invoke(t303802, NM(2), SITE(205544), t303803, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t303806 = !truthy(foot8_123666); !t303806 ? Value(t303806) : main_123664; }))) {
(void)(foot8_123666 = ({ const Value t303807 = self; ({ const Value t303808[] = {main_123664}; invoke(t303807, NM(2190), SITE(205545), t303808, uint32_t(1)); }); }));
}
return made(SHAPE(3229), {get(v_123661, NM(107), SITE(205546)), ({ const Value t303809[] = {get(self, NM(103), SITE(205547))}; call(G.dayOf3_5973, undefined, t303809, uint32_t(1)); }), ({ Value t303814 = ({ const Value t303810 = out10_123663; ({ const Value t303811[] = {TX(2)}; invoke(t303810, NM(17), SITE(205548), t303811, uint32_t(1)); }); }); add(t303814, (truthy(home2_123667) ? glue({TX(18667), ({ const Value t303812 = self; ({ const Value t303813[] = {home2_123667}; invoke(t303812, NM(1498), SITE(205549), t303813, uint32_t(1)); }); }), TX(2848)}) : TX(2))); }), foot8_123666});
}
// function 193762
Value w23623(const Call& c) { (void)c;   const Value own9_123747 = c.fn->held_()[0];  Value f3_123749 = c[0]; 
return Value((!truthy(({ const Value t303950 = own9_123747; ({ const Value t303951[] = {({ const Value t303952 = element(f3_123749, 0.0); invoke(t303952, NM(2207), SITE(205695), nullptr, uint32_t(0)); })}; invoke(t303950, NM(84), SITE(205696), t303951, uint32_t(1)); }); })) || !truthy(({ const Value t303953 = regex(TX(19082), ""); ({ const Value t303954[] = {element(f3_123749, 1.0)}; invoke(t303953, NM(72), SITE(205697), t303954, uint32_t(1)); }); }))));
}
// function 193774
Value w23632(const Call& c) { (void)c;     Value l_123766 = c[0]; Value k_123767 = c[1]; 
return glue({TX(2854), add(k_123767, Value(1.0)), TX(2855), (equal(get(l_123766, NM(1225), SITE(205766)), TX(3656)) ? TX(16387) : TX(5138)), (truthy(get(l_123766, NM(2305), SITE(205769))) ? glue({TX(19095), ({ const Value t304006 = get(l_123766, NM(2305), SITE(205767)); ({ const Value t304007[] = {Value(2.0)}; invoke(t304006, NM(437), SITE(205768), t304007, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123766, NM(1596), SITE(205770)), Value(0.0), 0) ? TX(19096) : TX(2)), TX(2855), (looseEqual(get(l_123766, NM(2104), SITE(205773)), null) ? TX(2920) : ({ const Value t304008 = get(l_123766, NM(2104), SITE(205771)); ({ const Value t304009[] = {Value(3.0)}; invoke(t304008, NM(437), SITE(205772), t304009, uint32_t(1)); }); })), TX(2856)});
}
// on14 193903
Value w23685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_123858 = c.fn->held_()[0]; Box* k_123864 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_123860 = c.fn->held_()[2]; const Value q2_123856 = c.fn->held_()[3]; const Value room9_123859 = c.fn->held_()[4]; Box* on14_123865 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_123858, get(self, NM(639), SITE(206113))) || ({ Value t304378 = k_123864->v; less(t304378, lengthOf(l_123860, SITE(206114)), 3); }))) {
return undefined;
}
const Value t304380 = listOf(element(l_123860, ({ const double t304379 = num(k_123864->v); k_123864->v = Value((t304379 + 1.0)); t304379; }))); Value w_123868 = element(t304380, 0.0); Value t_123869 = element(t304380, 1.0); Value len3_123870 = ({ const Value t304381 = get(self, NM(296), SITE(206115)); ({ const Value t304382[] = {({ const Value t304383[] = {get(q2_123856, NM(80), SITE(206116)), w_123868, t_123869}; call(G.lineId_5702, undefined, t304383, uint32_t(3)); }), made(SHAPE(3276), {room9_123859, Value((num(({ const Value t304384 = self; ({ const Value t304385[] = {w_123868}; invoke(t304384, NM(271), SITE(206117), t304385, uint32_t(1)); }); })) * 1.6))})}; invoke(t304381, NM(1177), SITE(206118), t304382, uint32_t(2)); }); });
if (truthy(len3_123870)) {
(void)({ const Value t304387 = ({ const Value t304386[] = {on14_123865->v, Value((num(add(len3_123870, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(206119)), undefined, t304386, uint32_t(2)); }); set(self, NM(113), t304387, SITE(206120)); t304387; });
}
return undefined;
}
// function 194084
Value w23710(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123907 = c[0]; 
return Value(({ Value t304506 = get(c2_123907, NM(495), SITE(206247)); equal(t304506, get(G.S43_6782, NM(495), SITE(206248))); }));
}
// function 194246
Value w23727(const Call& c) { Globals& G = *now_; (void)c;     Value h4_123919 = c[0]; 
return ({ const Value t304567 = G.store4_5148; ({ const Value t304568[] = {TX(19165), h4_123919}; invoke(t304567, NM(76), SITE(206331), t304568, uint32_t(2)); }); });
}
// function 194326
Value w23734(const Call& c) { Globals& G = *now_; (void)c;   const Value g_123923 = c.fn->held_()[0]; const Value k_123924 = c.fn->held_()[1];  Value __123925 = c[0]; Value n3_123926 = c[1]; 
return ({ const Value t304584[] = {g_123923, Value((num(n3_123926) * num(k_123924)))}; call(G.along2_5173, undefined, t304584, uint32_t(2)); });
}
// handDown 195101
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6797) {
return undefined;
}
(void)(G.handSelf_6884 = false);
(void)(G.handOff_6883 = G.handOn_6881);
if (!truthy(G.handOff_6883)) {
(void)({ const Value t305187[] = {call(G.keeps2_6893, undefined, nullptr, uint32_t(0))}; call(G.takes2_6894, undefined, t305187, uint32_t(1)); });
}
(void)({ const Value t305188[] = {Value(!truthy(G.handOn_6881))}; call(G.hand6_6885, undefined, t305188, uint32_t(1)); });
(void)(G.handAt_6882 = ({ const Value t305189 = global(NM(218), SITE(206918)); invoke(t305189, NM(219), SITE(206919), nullptr, uint32_t(0)); }));
(void)(G.pulled_6886 = !truthy(G.handOff_6883));
return undefined;
}
// function 195376
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305438 = G.host4_6763; ({ const Value t305439[] = {TX(3009), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t305438, NM(2538), SITE(207133), t305439, uint32_t(2)); }); });
}
// isOn 195899
Value w23916(const Call& c) { (void)c;     Value v_124131 = c[0]; Value on14_124132 = c[1]; 
return Value(({ Value t305801 = Value(toStr(v_124131)); equal(t305801, Value(toStr(on14_124132))); }));
}
// cols2 195922
Value w23930(const Call& c) { (void)c;     Value c2_124170 = restArgs(c, 0); 
return ({ const Value t305853 = ({ const Value t305851 = c2_124170; ({ const Value t305852[] = {Value(function(w23931, "", 1, {}, 2))}; invoke(t305851, NM(16), SITE(207508), t305852, uint32_t(1)); }); }); ({ const Value t305854[] = {TX(2)}; invoke(t305853, NM(17), SITE(207509), t305854, uint32_t(1)); }); });
}
// distance 195967
Value w23946(const Call& c) { Globals& G = *now_; (void)c;     Value name_124209 = c[0]; 
return ((!looseEqual(({ Value t305950; t305950 = ({ const Value t305951 = G.place8_6785; if (t305951.none()) goto L305949; get(t305951, NM(382), SITE(207587)); }); L305949: t305950; }), null) && equal(get(G.S43_6782, NM(1225), SITE(207588)), TX(52))) ? ({ const Value t305942[] = {TX(1271), name_124209, glue({TX(14340), get(({ Value t305943 = G.DIST2_24; element(t305943, get(G.place8_6785, NM(382), SITE(207581))); }), NM(91), SITE(207582)), TX(6834)}), (truthy(get(G.place8_6785, NM(4180), SITE(207583))) ? TX(19330) : TX(19331))}; call(G.line9_7027, undefined, t305942, uint32_t(4)); }) : ({ const Value t305944[] = {TX(2638), name_124209, ({ const Value t305947 = ({ const Value t305945 = G.DIST2_24; ({ const Value t305946[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t305945, NM(74), SITE(207584), t305946, uint32_t(2)); }); }); ({ const Value t305948[] = {Value(function(w23947, "", 1, {}, 2))}; invoke(t305947, NM(16), SITE(207585), t305948, uint32_t(1)); }); }), get(G.S43_6782, NM(1454), SITE(207586))}; call(G.ask_7029, undefined, t305944, uint32_t(4)); }));
}
// function 196040
Value w23998(const Call& c) { (void)c;     Value q2_124280 = c[0]; 
return Value(equal(element(q2_124280, 0.0), TX(5129)));
}
// function 197052
Value w24166(const Call& c) { (void)c;   const Value id_124458 = c.fn->held_()[0];  Value c2_124463 = c[0]; 
return Value(equal(get(c2_124463, NM(80), SITE(208717)), id_124458));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)f406, "townfolk.js:66 poly2"},
{(const void*)w459, "mould.js:34 beginPath"},
{(const void*)w475, "mould.js:44 function"},
{(const void*)w553, "germanyview.js:120 function"},
{(const void*)w608, "window.js:7 goods"},
{(const void*)w715, "road.js:143 function"},
{(const void*)f811, "road.js:217 step5"}, {(const void*)w811, "road.js:217 step5"},
{(const void*)w897, "roadsolid.js:22 function"},
{(const void*)w973, "figure.js:206 can"},
{(const void*)w995, "figure.js:210 squeegee"},
{(const void*)f1068, "fauna.js:157 ear"},
{(const void*)w1095, "fauna.js:216 function"},
{(const void*)f1161, "gallery.js:15 at19"},
{(const void*)f1264, "roadstop.js:45 go4"}, {(const void*)w1264, "roadstop.js:45 go4"},
{(const void*)w1396, "stationlocal.js:81 function"},
{(const void*)g1501, "stationlocal.js:149 function"}, {(const void*)w1501, "stationlocal.js:149 function"},
{(const void*)g1513, "stationlocal.js:157 function"}, {(const void*)w1513, "stationlocal.js:157 function"},
{(const void*)g1515, "stationlocal.js:159 function"}, {(const void*)w1515, "stationlocal.js:159 function"},
{(const void*)g1589, "stationwild.js:33 function"}, {(const void*)w1589, "stationwild.js:33 function"},
{(const void*)g1674, "stationwild.js:64 function"}, {(const void*)w1674, "stationwild.js:64 function"},
{(const void*)w1761, "stationrest.js:74 function"},
{(const void*)g1765, "stationrest.js:75 function"}, {(const void*)w1765, "stationrest.js:75 function"},
{(const void*)w1790, "stationmoonrest.js:32 function"},
{(const void*)g1832, "stationplays.js:68 walkies"}, {(const void*)w1832, "stationplays.js:68 walkies"},
{(const void*)w2059, "shopwrecks.js:31 function"},
{(const void*)f2093, "roadcut.js:22 Yb"},
{(const void*)f2111, "groundwork.js:8 groundwork"},
{(const void*)f2133, "roadpaint.js:17 put7"},
{(const void*)f2236, "light.js:55 light2"},
{(const void*)w2274, "roadview.js:168 function"},
{(const void*)w2308, "roadview.js:382 function"},
{(const void*)w2338, "roadview.js:420 function"},
{(const void*)f2357, "roadview.js:469 foam"},
{(const void*)w2426, "roadview.js:577 function"},
{(const void*)f2491, "roadview.js:731 zf"}, {(const void*)w2491, "roadview.js:731 zf"},
{(const void*)w2577, "roadview.js:891 function"},
{(const void*)f2682, "roadview.js:694 low9"},
{(const void*)f2707, "roadview.js:866 x"},
{(const void*)w2749, "alpsvillage.js:37 function"},
{(const void*)f2791, "nevadaview.js:99 r4"},
{(const void*)f2794, "nevadaview.js:107 low_"},
{(const void*)f2815, "nevadaview.js:136 free4"},
{(const void*)f2842, "nevadaland.js:39 strata"},
{(const void*)w2923, "nevadaland.js:180 function"},
{(const void*)w3060, "stalls.js:31 function"},
{(const void*)f3185, "asiaplaces.js:56 h4"},
{(const void*)f3248, "africaplaces.js:76 mat5"}, {(const void*)w3248, "africaplaces.js:76 mat5"},
{(const void*)f3293, "floridaview.js:91 done2"},
{(const void*)w3367, "floridaplaces.js:116 function"},
{(const void*)f3410, "moonlock.js:72 P15"},
{(const void*)w3417, "moonstamp.js:42 lay2"},
{(const void*)f3463, "mooncity.js:66 dog2"},
{(const void*)w3471, "mooncity.js:82 function"},
{(const void*)f3536, "mooncity.js:142 belt"},
{(const void*)f3576, "mooncity.js:191 cave"}, {(const void*)w3576, "mooncity.js:191 cave"},
{(const void*)w3633, "moonsky.js:17 function"},
{(const void*)w3763, "dreamview.js:183 function"},
{(const void*)f4002, "japanplaces.js:6 hut7"}, {(const void*)w4002, "japanplaces.js:6 hut7"},
{(const void*)w4052, "coarse.js:25 function"},
{(const void*)w4071, "coarse.js:60 function"},
{(const void*)w4155, "earth.js:74 function"},
{(const void*)f4166, "earth.js:82 tone3"},
{(const void*)f4359, "roofs.js:153 a2"},
{(const void*)f4402, "borewall.js:27 half0"},
{(const void*)f4422, "borewall.js:57 X"},
{(const void*)f4531, "canyon.js:30 low9"},
{(const void*)w4595, "form3.js:69 function"},
{(const void*)w4607, "form3.js:102 function"},
{(const void*)w4694, "form3.js:173 function"},
{(const void*)f4754, "houses.js:40 yard"},
{(const void*)w4829, "meet.js:10 wires"},
{(const void*)f4873, "meet.js:98 tone3"}, {(const void*)w4873, "meet.js:98 tone3"},
{(const void*)w5073, "solid.js:21 at"},
{(const void*)w5169, "solid.js:82 function"},
{(const void*)w5176, "solid.js:84 function"},
{(const void*)w5179, "solid.js:84 wide"},
{(const void*)w5241, "solid.js:145 function"},
{(const void*)w5252, "solid.js:152 feet"},
{(const void*)f5291, "moonview.js:27 moonFolk"},
{(const void*)f5318, "rear.js:19 rearOf"},
{(const void*)f5328, "rear.js:52 bore"},
{(const void*)w5426, "rival.js:13 function"},
{(const void*)w5469, "radio.js:25 function"},
{(const void*)f5477, "board.js:26 cells3"},
{(const void*)w5625, "builder.js:40 engine"},
{(const void*)w5629, "builder.js:42 function"},
{(const void*)f5663, "builder.js:135 shelfGroup"}, {(const void*)w5663, "builder.js:135 shelfGroup"},
{(const void*)f5676, "story.js:545 begin4"}, {(const void*)w5676, "story.js:545 begin4"},
{(const void*)w5971, "career.js:929 function"},
{(const void*)f6115, "shopunder.js:11 lying3"},
{(const void*)w6149, "shopunder.js:49 at"},
{(const void*)w6160, "shopollie.js:62 function"},
{(const void*)w6170, "shopollie.js:66 function"},
{(const void*)w6195, "shopollie.js:92 function"},
{(const void*)f6201, "shopollie.js:128 extras"}, {(const void*)w6201, "shopollie.js:128 extras"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)f6398, "shopshed.js:169 found"},
{(const void*)w6407, "shopshed.js:186 fx"},
{(const void*)w6524, "shopshed.js:301 function"},
{(const void*)w6532, "shoppaint.js:31 view"},
{(const void*)w6599, "shopacts.js:76 function"},
{(const void*)w6614, "shopacts.js:96 at"},
{(const void*)w6640, "shopacts.js:158 view"},
{(const void*)f6679, "shopdeal.js:27 at19"},
{(const void*)w6705, "shopdeal.js:100 function"},
{(const void*)w6887, "main.js:565 function"},
{(const void*)w6979, "draw.js:48 constructor"},
{(const void*)w6987, "draw.js:75 ink"},
{(const void*)w7099, "draw.js:282 function"},
{(const void*)w7300, "dials2.js:357 max"},
{(const void*)w7369, "dials.js:43 cap"},
{(const void*)f7372, "dials.js:46 W9"},
{(const void*)w7393, "dials.js:86 chrome"},
{(const void*)w7463, "dials.js:192 block"},
{(const void*)w7508, "dials.js:312 front"},
{(const void*)w7680, "clocks.js:21 v"},
{(const void*)w7874, "noise.js:2 S2"},
{(const void*)w7974, "paint.js:86 draw"},
{(const void*)w7997, "loads.js:17 bx"},
{(const void*)w8022, "loads.js:54 function"},
{(const void*)w8029, "threewheel.js:7 bx2"},
{(const void*)f8058, "threewheel.js:48 arch4"},
{(const void*)w8091, "traffic.js:18 dim"},
{(const void*)w8242, "traffic.js:341 sheets"},
{(const void*)w8246, "traffic.js:345 trailer"},
{(const void*)w8315, "traffic.js:469 face"},
{(const void*)w8372, "traffic.js:564 front"},
{(const void*)f8415, "traffic.js:639 g"},
{(const void*)w8454, "eight.js:3 memo"},
{(const void*)w8528, "v12.js:69 dash"},
{(const void*)w8624, "carvents.js:39 ventsOf"},
{(const void*)w8642, "carart.js:1429 lineTo"},
{(const void*)w8674, "carart.js:1494 function"},
{(const void*)w8789, "young.js:627 bonnet"},
{(const void*)w8798, "bikes.js:8 R2"},
{(const void*)w8898, "street.js:376 rear"},
{(const void*)w9055, "cars3.js:424 front"},
{(const void*)w9061, "cars2.js:3 lens2"},
{(const void*)w9125, "groupc.js:139 draw"},
{(const void*)w9204, "hoods.js:102 draw"},
{(const void*)w9208, "hoods.js:108 draw"},
{(const void*)w9233, "room.js:28 l"},
{(const void*)w9369, "blades.js:45 put7"},
{(const void*)w9386, "peoples.js:21 za"},
{(const void*)w9390, "peoples.js:21 ch"},
{(const void*)f9488, "townside.js:61 fill"},
{(const void*)f9491, "townside.js:65 ends4"},
{(const void*)w9590, "germanyview.js:6 pen"},
{(const void*)w9599, "germanyview.js:23 longRoof"},
{(const void*)w9697, "germanydom.js:45 sure"},
{(const void*)w9753, "pumproofs.js:33 bandsOf"},
{(const void*)w9883, "alpsview.js:77 gondola"},
{(const void*)f9902, "alpsview.js:92 veil4"},
{(const void*)w10058, "germanyland.js:20 lignite"},
{(const void*)w10150, "germanyregions.js:43 species"},
{(const void*)w10187, "germanylittles.js:56 brassband"},
{(const void*)w10291, "roadfine.js:27 glazed"},
{(const void*)w10405, "roadfast.js:24 car"},
{(const void*)w10434, "roadfast.js:77 function"},
{(const void*)w10438, "roadfast.js:78 function"},
{(const void*)w10557, "roadhand.js:44 stays_"},
{(const void*)w10580, "roadhand.js:98 function"},
{(const void*)w10634, "roadpast.js:62 beside"},
{(const void*)w10706, "traffic.js:133 tires"},
{(const void*)w10730, "traffic.js:255 function"},
{(const void*)w10795, "roadage.js:85 function"},
{(const void*)w10808, "roadage.js:99 pit3"},
{(const void*)w10909, "figure.js:48 ground"},
{(const void*)w10925, "figure.js:64 flute"},
{(const void*)w10971, "figure.js:110 knees"},
{(const void*)w11094, "roadside.js:66 up"},
{(const void*)w11178, "stationroom.js:22 function"},
{(const void*)g11191, "stationroom.js:28 visit"}, {(const void*)w11191, "stationroom.js:28 visit"},
{(const void*)w11243, "stationkinds.js:129 function"},
{(const void*)w11365, "stationwild.js:5 group3"},
{(const void*)g11403, "stationplays.js:82 function"}, {(const void*)w11403, "stationplays.js:82 function"},
{(const void*)g11476, "stationplays.js:127 function"}, {(const void*)w11476, "stationplays.js:127 function"},
{(const void*)w11519, "stationlife.js:72 place"},
{(const void*)w11523, "stationlife.js:73 pick"},
{(const void*)w11531, "stationlife.js:90 pet"},
{(const void*)w11618, "stationlife.js:187 function"},
{(const void*)w11674, "stationlife.js:253 packets"},
{(const void*)w11677, "stationlife.js:256 tripod"},
{(const void*)w11723, "stationlife.js:267 blink"},
{(const void*)w11728, "stationlife.js:267 horn"},
{(const void*)w11731, "stationlife.js:267 flag"},
{(const void*)w11823, "shopthings.js:1 compressor"},
{(const void*)w11841, "shopthings.js:1 lamp"},
{(const void*)w11843, "shopthings.js:1 lying"},
{(const void*)w11866, "cloudpaint.js:10 function"},
{(const void*)w11883, "cloudpaint.js:83 cbs"},
{(const void*)w11885, "cloudpaint.js:99 cas"},
{(const void*)w12072, "wild.js:80 draw"},
{(const void*)w12194, "shopthings.js:26 l"},
{(const void*)w12225, "shopthings.js:81 gearbox"},
{(const void*)w12250, "shopthings.js:110 function"},
{(const void*)w12363, "cropforms.js:9 function"},
{(const void*)w12392, "roaddust.js:49 function"},
{(const void*)w12433, "light.js:29 function"},
{(const void*)w12505, "roadview.js:128 cuts"},
{(const void*)f12510, "roadview.js:137 at19"},
{(const void*)w12690, "alpsland.js:25 strip2"},
{(const void*)w12700, "alpsland.js:34 function"},
{(const void*)w12813, "alps.js:23 rock"},
{(const void*)w12849, "nevadaview.js:16 disc"},
{(const void*)w12937, "nevadaview.js:243 freight"},
{(const void*)w12969, "nevadaview.js:282 function"},
{(const void*)w13035, "nevadaland.js:28 function"},
{(const void*)w13098, "nevadaregions.js:35 species"},
{(const void*)w13197, "nevadasights.js:71 golfcourse"},
{(const void*)f13304, "nevadalittles.js:23 h4"},
{(const void*)w13411, "nevadalittles.js:161 balewagon"},
{(const void*)w13420, "nevadalittles.js:171 irrigator"},
{(const void*)w13432, "nevadalittles.js:187 javelinas"},
{(const void*)w13482, "nevadacity.js:93 watchtower"},
{(const void*)w13495, "nevadacity.js:121 rafts"},
{(const void*)w13560, "africaplants.js:35 camel"},
{(const void*)w13603, "africalittles.js:18 can2"},
{(const void*)w13678, "africalittles.js:76 function"},
{(const void*)w13693, "africalittles.js:92 photo"},
{(const void*)w13805, "stalls.js:9 function"},
{(const void*)w13890, "africamarket.js:56 behind4"},
{(const void*)w13897, "africamarket.js:77 r"},
{(const void*)w13919, "asiaview.js:20 neonText2"},
{(const void*)w13985, "asiaview.js:216 foot4"},
{(const void*)w14044, "asiaview.js:343 rear"},
{(const void*)w14079, "asiaview.js:399 lookout"},
{(const void*)w14094, "asiaview.js:460 room"},
{(const void*)w14103, "asiaview.js:468 S13"},
{(const void*)f14146, "asiaplaces.js:172 H7"}, {(const void*)w14146, "asiaplaces.js:172 H7"},
{(const void*)w14206, "asiaplaces.js:243 scooterpark"},
{(const void*)f14279, "africaplaces.js:158 teeth"},
{(const void*)w14375, "africa.js:60 species"},
{(const void*)w14381, "africa.js:77 dry"},
{(const void*)w14631, "floridaview.js:199 ranch"},
{(const void*)w14646, "floridaview.js:221 lounger"},
{(const void*)w14728, "floridaview.js:358 B5"},
{(const void*)f14888, "floridaplaces.js:272 x"},
{(const void*)w14913, "floridacity.js:7 kindOf6"},
{(const void*)w15047, "moonplace.js:40 depthAt"},
{(const void*)w15159, "moontown.js:74 cloth2"},
{(const void*)w15168, "moontown.js:86 slide"},
{(const void*)w15190, "moontown.js:113 sun"},
{(const void*)w15223, "mooncity.js:16 ground"},
{(const void*)w15403, "dreamview.js:15 tone_"},
{(const void*)w15434, "dreamview.js:119 observatory"},
{(const void*)w15514, "japankit.js:21 function"},
{(const void*)w15531, "japankit.js:71 function"},
{(const void*)w15537, "japankit.js:84 noren"},
{(const void*)w15633, "japantowns.js:6 shoji"},
{(const void*)w15717, "japanplaces.js:73 garden"},
{(const void*)w15781, "japanlittles.js:55 keitruckpark"},
{(const void*)w15986, "track.js:60 near"},
{(const void*)f16145, "roofs.js:70 head6"},
{(const void*)w16241, "sites.js:15 function"},
{(const void*)w16326, "sites.js:134 drums"},
{(const void*)w16347, "sites.js:146 function"},
{(const void*)f16358, "sites.js:165 P15"},
{(const void*)w16390, "sites.js:231 function"},
{(const void*)w16441, "backs.js:7 florida"},
{(const void*)f16464, "close.js:19 P15"},
{(const void*)w16483, "moon.js:4 dim12"},
{(const void*)w16520, "moon.js:53 function"},
{(const void*)w16555, "moon.js:89 function"},
{(const void*)w16638, "moon.js:152 function"},
{(const void*)w16662, "moon.js:158 function"},
{(const void*)w16674, "moon.js:160 lanterns"},
{(const void*)w16720, "moon.js:200 crowd"},
{(const void*)w16848, "loose.js:23 aside3"},
{(const void*)w16980, "scene.js:138 function"},
{(const void*)w17004, "scene.js:181 frost"},
{(const void*)w17096, "scene.js:252 grown"},
{(const void*)f17113, "scene.js:274 m3"},
{(const void*)w17162, "scene.js:312 function"},
{(const void*)w17261, "scene.js:462 bare"},
{(const void*)w17271, "scene.js:478 greats"},
{(const void*)f17413, "out.js:68 q2"},
{(const void*)w17679, "hall.js:10 function"},
{(const void*)w17976, "scene.js:250 has6"},
{(const void*)w17982, "scene.js:268 constructor"},
{(const void*)w18168, "ride.js:57 free"},
{(const void*)w18300, "garage.js:46 function"},
{(const void*)w18444, "rivals.js:76 lowY"},
{(const void*)w18458, "courses.js:13 C5"},
{(const void*)w18475, "eveningroad.js:14 not"},
{(const void*)w18507, "evening.js:45 typed"},
{(const void*)w18536, "crowd.js:28 expect"},
{(const void*)w18550, "crowd.js:67 function"},
{(const void*)w18592, "crowd.js:231 function"},
{(const void*)w18653, "surroundlife.js:17 function"},
{(const void*)w18729, "surroundlife.js:96 function"},
{(const void*)w18826, "surroundlife.js:199 function"},
{(const void*)w18903, "surround.js:68 function"},
{(const void*)w19008, "surround.js:166 function"},
{(const void*)w19044, "surround.js:222 function"},
{(const void*)w19110, "station.js:47 function"},
{(const void*)w19136, "station.js:126 function"},
{(const void*)w19147, "station.js:133 function"},
{(const void*)f19196, "station.js:218 puff3"},
{(const void*)w19277, "announcer.js:70 function"},
{(const void*)w19320, "announcer.js:104 function"},
{(const void*)f19358, "stage.js:45 say6"},
{(const void*)w19427, "venue.js:34 id"},
{(const void*)w19495, "venue.js:127 function"},
{(const void*)w19517, "venue.js:158 function"},
{(const void*)w19606, "roaddock.js:64 edge"},
{(const void*)w19795, "tour.js:164 function"},
{(const void*)w19810, "tour.js:220 ahead_"},
{(const void*)w19824, "tour.js:244 floor"},
{(const void*)w20061, "heat.js:40 row9"},
{(const void*)w20085, "yearday.js:2 yearDay"},
{(const void*)w20180, "story.js:178 act"},
{(const void*)w20243, "story.js:285 with"},
{(const void*)w20261, "story.js:318 ask"},
{(const void*)w20265, "story.js:322 none"},
{(const void*)w20288, "story.js:361 act"},
{(const void*)w20297, "story.js:371 log"},
{(const void*)w20433, "career.js:148 SATURDAY"},
{(const void*)w20510, "career.js:314 feelAt"},
{(const void*)w20597, "career.js:493 title"},
{(const void*)w20599, "career.js:494 ok"},
{(const void*)w20631, "career.js:503 ok"},
{(const void*)w20675, "career.js:558 buy"},
{(const void*)w20893, "career.js:1015 function"},
{(const void*)w21011, "careerrun.js:30 way"},
{(const void*)w21012, "careerrun.js:32 function"},
{(const void*)w21047, "careerrun.js:99 function"},
{(const void*)w21099, "shoprudy.js:67 function"},
{(const void*)w21182, "shopway.js:11 backs2"},
{(const void*)w21213, "shopollie.js:1 extras"},
{(const void*)w21265, "shopollie.js:43 function"},
{(const void*)w21324, "shopollie.js:118 lidAt"},
{(const void*)w21495, "shophome.js:27 function"},
{(const void*)w21585, "shophome.js:135 function"},
{(const void*)w21599, "shophome.js:138 function"},
{(const void*)w21613, "shophome.js:146 function"},
{(const void*)w22040, "shop.js:62 see"},
{(const void*)w22065, "shop.js:92 function"},
{(const void*)w22083, "shop.js:107 function"},
{(const void*)w22093, "shop.js:114 function"},
{(const void*)w22222, "shopbig.js:63 at17"},
{(const void*)w22367, "firstevening.js:29 function"},
{(const void*)w22478, "tin.js:12 function"},
{(const void*)w22481, "tin.js:16 slipsOf"},
{(const void*)f22559, "lastweek.js:51 at19"},
{(const void*)w22703, "weekcard.js:133 live"},
{(const void*)w22788, "weekcard.js:189 function"},
{(const void*)w22791, "weekcard.js:191 function"},
{(const void*)w22803, "weekcard.js:200 function"},
{(const void*)w23006, "storyart.js:137 live"},
{(const void*)w23016, "storyart.js:142 live"},
{(const void*)w23255, "storyview.js:29 function"},
{(const void*)w23271, "storyview.js:56 keys"},
{(const void*)w23330, "roadcards.js:25 wood4"},
{(const void*)w23340, "roadcards.js:36 back"},
{(const void*)w23406, "roadcards.js:83 live"},
{(const void*)w23454, "careerview.js:12 function"},
{(const void*)w23473, "careerview.js:72 scene"},
{(const void*)w23484, "careerview.js:81 save"},
{(const void*)w23550, "careerview.js:163 row"},
{(const void*)w23591, "careerview.js:209 pits"},
{(const void*)w23623, "careerview.js:250 function"},
{(const void*)w23632, "careerview.js:256 function"},
{(const void*)w23685, "storyvoice.js:26 on14"},
{(const void*)w23710, "main.js:58 function"},
{(const void*)w23727, "main.js:95 function"},
{(const void*)w23734, "main.js:114 function"},
{(const void*)w23797, "main.js:274 handDown"},
{(const void*)w23840, "main.js:302 function"},
{(const void*)w23916, "main.js:383 isOn"},
{(const void*)w23930, "main.js:394 cols2"},
{(const void*)w23946, "main.js:408 distance"},
{(const void*)w23998, "main.js:443 function"},
{(const void*)w24166, "main.js:586 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
