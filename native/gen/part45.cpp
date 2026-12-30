#include "game.hpp"
// function 8552
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7104 = element(t148, 0.0); Value p_7105 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7105, Value(0.0), 1) && less(p_7105, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_233, k_7104); });
}
// function 10120
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7606 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value out10_7604 = c.fn->held_()[2]; const double s2_7602 = num(c.fn->held_()[3]);  Value l_7717 = c[0]; Value n3_7718 = c[1]; 
const Value t958 = listOf(({ const Value t957[] = {listed({l_7717})}; call(G.box_375, undefined, t957, uint32_t(1)); })); Value a2_7719 = element(t958, 0.0); Value b_7720 = element(t958, 1.0); Value d_7721 = element(t958, 2.0); Value e_7722 = element(t958, 3.0); double k_7723 = Jmax(6.0, Jround(((num(b_7720) - num(a2_7719)) / 0.05))); Value T4_7724 = Value(array()); Value U2_7725 = Value(array());
{ double i_7727 = 0.0;
for (; (i_7727 <= k_7723); (i_7727 = (i_7727 + 1.0))) {
{
Value x_7728 = ({ const Value t960[] = {a2_7719, b_7720, Value((0.03 + ((0.94 * i_7727) / k_7723)))}; call(G.mix3_223, undefined, t960, uint32_t(3)); }); Value g_7729 = ({ const Value t961[] = {listed({l_7717}), x_7728, Value(0.0)}; call(G.span2_376, undefined, t961, uint32_t(3)); });
if (truthy(({ const Value t963 = g_7729; !truthy(t963) ? t963 : Value(({ Value t962 = element(g_7729, 1.0); less(t962, add(low9_7606, Value(0.12)), 1); })); }))) {
{
double v_7730 = ({ Value t965 = element(g_7729, 0.0); double t966 = ({ Value t964 = element(g_7729, 1.0); (num(t964) - ((num(e_7722) - num(d_7721)) * 0.9)); }); Jmax(Jmax(num(t965), t966), num((truthy(get(sh3_7601, NM(208), SITE(669))) ? Value(0.0) : add(low9_7606, Value(0.1))))); });
(void)({ const Value t967 = T4_7724; ({ const Value t968[] = {listed({x_7728, element(g_7729, 1.0), Value((num(element(g_7729, 1.0)) - v_7730))})}; invoke(t967, NM(2), SITE(670), t968, uint32_t(1)); }); });
(void)({ const Value t969 = U2_7725; ({ const Value t970[] = {listed({x_7728, Value(v_7730)})}; invoke(t969, NM(2), SITE(671), t970, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7724, SITE(672)), Value(4.0), 0)) {
return undefined;
}
Value dark5_7726 = ({ const Value t971 = U2_7725; ({ const Value t972[] = {Value(function(w99, "", 2, {}, 2))}; invoke(t971, NM(16), SITE(673), t972, uint32_t(1)); }); });
{ Value i_7733 = lengthOf(U2_7725, SITE(674));
for (; truthy(({ const double t974 = num(i_7733); i_7733 = Value((t974 - 1.0)); t974; })); ) {
(void)({ const Value t975 = dark5_7726; ({ const Value t976[] = {listed({element(element(U2_7725, i_7733), 0.0), ({ Value t980 = element(element(U2_7725, i_7733), 1.0); add(t980, Value(({ double t979 = ({ Value t977 = element(element(T4_7724, i_7733), 2.0); (num(t977) * (truthy(double(i32(num(i_7733)) & i32(1.0))) ? 0.46 : 0.28)); }); (t979 * (0.8 + (0.4 * num(f91(({ double t978 = (num(n3_7718) * 40.0); add(Value(t978), i_7733); }), 4.0, s2_7602))))); }))); })})}; invoke(t975, NM(2), SITE(675), t976, uint32_t(1)); }); });
} }
(void)({ const Value t981 = get(out10_7604, NM(203), SITE(676)); ({ const Value t982[] = {dark5_7726}; invoke(t981, NM(2), SITE(677), t982, uint32_t(1)); }); });
for (Walk t983(listed({Value(0.0), Value(1.0)})); t983.next();) { Value o_7734 = t983.now();
{
double from3_7735 = (truthy(o_7734) ? std::floor((num(lengthOf(T4_7724, SITE(678))) * 0.3)) : 0.0); Value to_7736 = (truthy(o_7734) ? lengthOf(T4_7724, SITE(679)) : Value(std::ceil((num(lengthOf(T4_7724, SITE(680))) * 0.7)))); Value q2_7737 = ({ const Value t984 = T4_7724; ({ const Value t985[] = {Value(from3_7735), to_7736}; invoke(t984, NM(211), SITE(681), t985, uint32_t(2)); }); }); Value l2_7738 = ({ const Value t986 = q2_7737; ({ const Value t987[] = {Value(function(w100, "", 1, {}, 2))}; invoke(t986, NM(16), SITE(682), t987, uint32_t(1)); }); });
{ Value i_7740 = lengthOf(q2_7737, SITE(683));
for (; truthy(({ const double t989 = num(i_7740); i_7740 = Value((t989 - 1.0)); t989; })); ) {
(void)({ const Value t990 = l2_7738; ({ const Value t991[] = {listed({element(element(q2_7737, i_7740), 0.0), Value(({ Value t995 = element(element(q2_7737, i_7740), 1.0); (num(t995) - ({ Value t994 = element(element(q2_7737, i_7740), 2.0); (num(t994) * (truthy(({ const Value t993 = i_7740; !truthy(t993) ? t993 : Value(({ Value t992 = i_7740; less(t992, Value((num(lengthOf(q2_7737, SITE(684))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7740)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t990, NM(2), SITE(685), t991, uint32_t(1)); }); });
} }
(void)({ const Value t996 = element(get(out10_7604, NM(204), SITE(686)), o_7734); ({ const Value t997[] = {l2_7738}; invoke(t996, NM(2), SITE(687), t997, uint32_t(1)); }); });
}
}
{ double i_7741 = 0.0;
for (; (i_7741 < (k_7723 * 1.5)); (i_7741 = (i_7741 + 1.0))) {
{
Value x_7742 = ({ const Value t999[] = {a2_7719, b_7720, f91(Value(({ double t1000 = (num(n3_7718) * 60.0); (t1000 + i_7741); })), 5.0, s2_7602)}; call(G.mix3_223, undefined, t999, uint32_t(3)); }); Value y_7743 = ({ const Value t1001[] = {d_7721, e_7722, f91(Value(({ double t1002 = (num(n3_7718) * 60.0); (t1002 + i_7741); })), 6.0, s2_7602)}; call(G.mix3_223, undefined, t1001, uint32_t(3)); }); double q2_7744 = (0.012 + (0.01 * num(f91(Value(i_7741), 7.0, s2_7602))));
if (truthy(({ const Value t1004 = ({ const Value t1003[] = {l_7717, x_7742, y_7743}; call(G.inside2_374, undefined, t1003, uint32_t(3)); }); !truthy(t1004) ? t1004 : Value(less(y_7743, low9_7606, 1)); }))) {
{
Value v_7745 = listed({listed({Value((num(x_7742) - q2_7744)), Value((num(y_7743) - (q2_7744 * 0.6)))}), listed({add(x_7742, Value((q2_7744 * 0.2))), add(y_7743, Value((q2_7744 * 0.9)))}), listed({add(x_7742, Value(q2_7744)), Value((num(y_7743) - (q2_7744 * 0.3)))})});
if (truthy(double(i32(i_7741) & i32(1.0)))) { (void)({ const Value t1005 = get(out10_7604, NM(203), SITE(688)); ({ const Value t1006[] = {v_7745}; invoke(t1005, NM(2), SITE(689), t1006, uint32_t(1)); }); });
 } else { (void)({ const Value t1007 = element(get(out10_7604, NM(205), SITE(690)), 0.0); ({ const Value t1008[] = {v_7745}; invoke(t1007, NM(2), SITE(691), t1008, uint32_t(1)); }); });
(void)({ const Value t1009 = element(get(out10_7604, NM(205), SITE(692)), 1.0); ({ const Value t1010[] = {v_7745}; invoke(t1009, NM(2), SITE(693), t1010, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 10179
Value w102(const Call& c) { (void)c;     Value q2_7782 = c[0]; 
return Value((truthy(q2_7782) ? ({ Value t1012 = element(q2_7782, 1.0); (num(t1012) - num(element(q2_7782, 0.0))); }) : 1.0));
}
// off3 11498
double f182(double i_8455, Value T4_8451, Value PX_8412, Value box10_8414, double pad3_8431, Value right_8415) { 
const Value t2235 = listOf(element(T4_8451, i_8455)); Value X_8456 = element(t2235, 0.0); Value n3_8457 = element(t2235, 1.0); Value q2_8458 = element(t2235, 2.0); Value a2_8459 = ({ const Value t2236[] = {X_8456, n3_8457}; call(PX_8412, undefined, t2236, uint32_t(2)); }); Value e_8460 = ({ const Value t2237[] = {X_8456, q2_8458}; call(PX_8412, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8459), num(e_8460)) < (num(get(box10_8414, NM(7), SITE(1496))) - pad3_8431)) ? (-1.0) : (less(Value(Jmin(num(a2_8459), num(e_8460))), add(right_8415, Value(pad3_8431)), 1) ? 1.0 : 0.0));
}
// hold4 19137
Value f316(double q2_9586, double m3_9514, double lim9_9502, Value X_9512, Value H6_9518) { Globals& G = *now_; 
{ double i_9587 = 2.0;
for (; (i_9587 < (m3_9514 - 1.0)); (i_9587 = (i_9587 + 1.0))) {
{
double d_9588 = ((lim9_9502 * q2_9586) * ({ Value t4796 = element(X_9512, i_9587); (num(t4796) - num(element(X_9512, (i_9587 - 1.0)))); }));
(void)({ double t4799 = i_9587; ({ const Value t4798 = ({ const Value t4797[] = {element(H6_9518, i_9587), Value((num(element(H6_9518, (i_9587 - 1.0))) - d_9588)), add(element(H6_9518, (i_9587 - 1.0)), Value(d_9588))}; call(G.clamp4_222, undefined, t4797, uint32_t(3)); }); put(H6_9518, Value(t4799), t4798); t4798; }); });
}
} }
{ double i_9589 = (m3_9514 - 2.0);
for (; (i_9589 > 1.0); (i_9589 = (i_9589 - 1.0))) {
{
double d_9590 = ((lim9_9502 * q2_9586) * ({ Value t4801 = element(X_9512, (i_9589 + 1.0)); (num(t4801) - num(element(X_9512, i_9589))); }));
(void)({ double t4804 = i_9589; ({ const Value t4803 = ({ const Value t4802[] = {element(H6_9518, i_9589), Value((num(element(H6_9518, (i_9589 + 1.0))) - d_9590)), add(element(H6_9518, (i_9589 + 1.0)), Value(d_9590))}; call(G.clamp4_222, undefined, t4802, uint32_t(3)); }); put(H6_9518, Value(t4804), t4803); t4803; }); });
}
} }
return undefined;
}
// function 19267
Value w326(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value a2_9681 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9683 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9681, u_9683), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// function 19564
Value w431(const Call& c) { (void)c;     Value R3_10008 = c[0]; 
return get(R3_10008, NM(273), SITE(3387));
}
// arm3 25226
Value f542(Value q2_10922, Value far7_10923, Value S37_10835, Value P14_10827, Value bone2_10845, Value o_10819, Value skin3_10839, Value sleeve2_10856, Value tp_10838, bool big3_10828, Value tint4_10824, double M7_10821, Value disc_10848, Box* few_10841, Value got_10842, Value c2_10815, Value line8_10825, double w_10822) { Globals& G = *now_; 
Value a2_10924 = listed({Value(({ Value t7407 = element(S37_10835, 0.0); (num(t7407) - (truthy(far7_10923) ? 0.03 : 0.0)); })), element(S37_10835, 1.0)}); const Value t7411 = listOf(({ const Value t7408[] = {a2_10924, q2_10922, Value(0.28), Value(0.27), Value((truthy(get(P14_10827, NM(533), SITE(5032))) ? 1.0 : ((2.0 * num(({ const Value t7409[] = {Value(({ Value t7410 = element(q2_10922, 1.0); (num(t7410) - num(element(S37_10835, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_856, undefined, t7409, uint32_t(3)); }))) - 1.0)))}; call(G.joint_862, undefined, t7408, uint32_t(5)); })); Value e_10925 = element(t7411, 0.0); Value b_10926 = element(t7411, 1.0);
(void)({ Value t7412 = listed({a2_10924, e_10925, b_10926}); f534(t7412, Value(0.075), (truthy(get(o_10819, NM(140), SITE(5033))) ? skin3_10839 : sleeve2_10856), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (truthy(get(o_10819, NM(140), SITE(5034)))) {
(void)f534(listed({a2_10924, ({ const Value t7413[] = {a2_10924, e_10925, Value(0.55)}; call(G.mid2_858, undefined, t7413, uint32_t(3)); })}), Value(0.095), tp_10838, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
}
if (truthy(({ const Value t7418 = ({ const Value t7417 = ({ Value t7415; t7415 = ({ const Value t7416 = get(o_10819, NM(641), SITE(5035)); if (t7416.none()) goto L7414; get(t7416, NM(580), SITE(5036)); }); L7414: t7415; }); !truthy(t7417) ? t7417 : Value(!truthy(far7_10923)); }); !truthy(t7418) ? t7418 : Value(big3_10828); }))) {
(void)({ Value t7420 = listed({a2_10924, e_10925, b_10926}); f536(t7420, 0.026, ({ const Value t7419[] = {get(get(o_10819, NM(641), SITE(5037)), NM(580), SITE(5038))}; call(tint4_10824, undefined, t7419, uint32_t(1)); }), c2_10815, w_10822); });
}
if (((((M7_10821 > G.NEAR_864) && !truthy(get(o_10819, NM(641), SITE(5039)))) && !truthy(get(o_10819, NM(140), SITE(5040)))) && !truthy(get(o_10819, NM(276), SITE(5041))))) {
(void)f536(listed({listed({Value((num(({ const Value t7421[] = {element(e_10925, 0.0), element(b_10926, 0.0), Value(0.86)}; call(G.mix4_855, undefined, t7421, uint32_t(3)); })) - 0.001)), ({ const Value t7422[] = {element(e_10925, 1.0), element(b_10926, 1.0), Value(0.86)}; call(G.mix4_855, undefined, t7422, uint32_t(3)); })}), listed({({ const Value t7423[] = {element(e_10925, 0.0), element(b_10926, 0.0), Value(0.9)}; call(G.mix4_855, undefined, t7423, uint32_t(3)); }), ({ const Value t7424[] = {element(e_10925, 1.0), element(b_10926, 1.0), Value(0.9)}; call(G.mix4_855, undefined, t7424, uint32_t(3)); })})}), 0.082, tp_10838, c2_10815, w_10822);
}
if (!truthy(get(P14_10827, NM(659), SITE(5042)))) {
(void)({ Value t7427 = element(b_10926, 0.0); Value t7428 = element(b_10926, 1.0); double t7429 = (truthy(get(o_10819, NM(641), SITE(5043))) ? 0.042 : 0.036); f540(t7427, t7428, Value(t7429), (truthy(get(o_10819, NM(641), SITE(5048))) ? ({ const Value t7425[] = {get(get(o_10819, NM(641), SITE(5044)), NM(660), SITE(5045))}; call(tint4_10824, undefined, t7425, uint32_t(1)); }) : (truthy(get(o_10819, NM(660), SITE(5047))) ? ({ const Value t7426[] = {get(o_10819, NM(660), SITE(5046))}; call(tint4_10824, undefined, t7426, uint32_t(1)); }) : skin3_10839)), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
if (truthy(({ const Value t7431 = ({ const Value t7430 = get(o_10819, NM(661), SITE(5049)); !truthy(t7430) ? t7430 : Value(!truthy(far7_10923)); }); !truthy(t7431) ? t7431 : Value((M7_10821 > 40.0)); }))) {
{
Value q3_10927 = ({ const Value t7432[] = {a2_10924, e_10925, Value(0.42)}; call(G.mid2_858, undefined, t7432, uint32_t(3)); });
(void)({ Value t7434 = element(q3_10927, 0.0); Value t7435 = element(q3_10927, 1.0); f540(t7434, t7435, Value(0.044), ({ const Value t7433[] = {TX(320)}; call(tint4_10824, undefined, t7433, uint32_t(1)); }), undefined, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
(void)({ Value t7437 = element(q3_10927, 0.0); Value t7438 = element(q3_10927, 1.0); f540(t7437, t7438, Value(0.029), ({ const Value t7436[] = {get(o_10819, NM(661), SITE(5050))}; call(tint4_10824, undefined, t7436, uint32_t(1)); }), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
}
return b_10926;
}
// beer 25657
Value w567(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7811 = (num(x_10991) - 0.035); double t7812 = (num(y_10992) - 0.04); f555(Value(t7811), Value(t7812), 0.08, 0.13, ({ const Value t7810[] = {TX(348)}; call(tint4_10983, undefined, t7810, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7814 = (num(x_10991) - 0.035); Value t7815 = add(y_10992, Value(0.09)); f555(Value(t7814), t7815, 0.08, 0.035, ({ const Value t7813[] = {TX(349)}; call(tint4_10983, undefined, t7813, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// paper 25756
Value w593(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7928 = (num(x_10991) - 0.02); double t7929 = (num(y_10992) - 0.04); f555(Value(t7928), Value(t7929), 0.2, 0.26, ({ const Value t7927[] = {TX(375)}; call(tint4_10983, undefined, t7927, uint32_t(1)); }), undefined, area5_10986); });
}
// knife 25842
Value w616(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8016 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.02))})}); f556(t8016, 0.025, ({ const Value t8015[] = {TX(395)}; call(tint4_10983, undefined, t8015, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// I2 29859
Value f770(Value v_12185, Value T4_12157, Value n3_12169) { 
Value o2_12186 = ({ const Value t12553 = T4_12157; ({ const Value t12554[] = {v_12185}; invoke(t12553, NM(633), SITE(8038), t12554, uint32_t(1)); }); }); double k_12187 = (0.34 + (0.62 * num(n3_12169)));
return ({ const Value t12555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12556[] = {Value(function(w771, "", 1, {o2_12186, Value(k_12187), v_12185, n3_12169}, 2))}; invoke(t12555, NM(16), SITE(8039), t12556, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12157 = c.fn->held_()[0]; const Value n3_12169 = c.fn->held_()[1]; return Value(f770(c[0], T4_12157, n3_12169)); }
// function 31857
Value w972(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13016 = c[0]; Value i_13017 = c[1]; 
return ({ const Value t14849 = b_13016; ({ const Value t14850[] = {({ Value t14851 = add(get(S37_13013, NM(7), SITE(9442)), Value(1.2)); add(t14851, Value((num(i_13017) * 0.7))); }), get(S37_13013, NM(108), SITE(9443)), made(SHAPE(191), {Value(true)})}; invoke(t14849, NM(918), SITE(9444), t14850, uint32_t(3)); }); });
}
// function 33000
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13386 = c[0]; 
Value a2_13387 = ({ const Value t17377 = S37_13386; ({ const Value t17378[] = {TX(910), null, made(SHAPE(197), {Value((num(element(get(S37_13386, NM(322), SITE(11143)), 0.0)) - 1.0)), get(S37_13386, NM(108), SITE(11144))})}; invoke(t17377, NM(921), SITE(11145), t17378, uint32_t(3)); }); }); Value b_13388 = ({ const Value t17379 = S37_13386; ({ const Value t17380[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_13386, NM(322), SITE(11146)), 1.0), Value(1.0)), get(S37_13386, NM(108), SITE(11147))})}; invoke(t17379, NM(921), SITE(11148), t17380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17381 = S37_13386; ({ const Value t17382[] = {({ const Value t17383 = a2_13387; ({ const Value t17384[] = {Value((num(get(S37_13386, NM(7), SITE(11149))) - 0.5)), get(S37_13386, NM(108), SITE(11150))}; invoke(t17383, NM(918), SITE(11151), t17384, uint32_t(2)); }); }), ({ const Value t17385 = b_13388; ({ const Value t17386[] = {add(get(S37_13386, NM(7), SITE(11152)), Value(0.5)), get(S37_13386, NM(108), SITE(11153))}; invoke(t17385, NM(918), SITE(11154), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(270), SITE(11155), t17382, uint32_t(2)); }); })});
(void)({ const double t17387 = 1.0; set(a2_13387, NM(114), Value(t17387), SITE(11156)); t17387; });
(void)({ const double t17388 = (-1.0); set(b_13388, NM(114), Value(t17388), SITE(11157)); t17388; });
(void)({ const Value t17389 = S37_13386; ({ const Value t17390[] = {TX(1132), Value((-14.0)), a2_13387}; invoke(t17389, NM(902), SITE(11158), t17390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17391 = S37_13386; ({ const Value t17392[] = {Value(3.0)}; invoke(t17391, NM(856), SITE(11159), t17392, uint32_t(1)); }); })});
(void)({ const Value t17393 = S37_13386; ({ const Value t17394[] = {TX(1084), Value((-10.0)), a2_13387}; invoke(t17393, NM(902), SITE(11160), t17394, uint32_t(3)); }); });
Value f3_13389 = ({ const Value t17395 = S37_13386; ({ const Value t17396[] = {TX(1133), get(S37_13386, NM(7), SITE(11161)), Value((num(get(S37_13386, NM(108), SITE(11162))) - 0.1))}; invoke(t17395, NM(927), SITE(11163), t17396, uint32_t(3)); }); });
Value t_13390 = Value(0.0);
while (less(t_13390, Value(2.2), 0)) {
{
(void)(t_13390 = ({ Value t17397 = t_13390; add(t17397, (co_await Rest{undefined})); }));
(void)({ const double t17399 = ({ double t17398 = (num(get(S37_13386, NM(7), SITE(11164))) - 0.3); (t17398 + (0.2 * std::sin((num(t_13390) * 17.0)))); }); set(a2_13387, NM(7), Value(t17399), SITE(11165)); t17399; });
(void)({ const Value t17401 = ({ Value t17400 = add(get(S37_13386, NM(7), SITE(11166)), Value(0.3)); add(t17400, Value((0.2 * std::cos((num(t_13390) * 15.0))))); }); set(b_13388, NM(7), t17401, SITE(11167)); t17401; });
}
}
(void)({ const bool t17402 = true; set(f3_13389, NM(928), Value(t17402), SITE(11168)); t17402; });
Value o_13391 = ({ const Value t17403 = S37_13386; ({ const Value t17404[] = {TX(684), ({ const Value t17405 = S37_13386; ({ const Value t17406[] = {TX(12), TX(9)}; invoke(t17405, NM(919), SITE(11169), t17406, uint32_t(2)); }); })}; invoke(t17403, NM(920), SITE(11170), t17404, uint32_t(2)); }); });
(void)({ const Value t17407 = S37_13386; ({ const Value t17408[] = {({ const Value t17409 = Value(function(w1143, "", 0, {o_13391, S37_13386}, 0)); call(t17409, undefined, nullptr, uint32_t(0)); })}; invoke(t17407, NM(317), SITE(11171), t17408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17410 = S37_13386; ({ const Value t17411[] = {({ const Value t17412 = a2_13387; ({ const Value t17413[] = {Value((num(element(get(S37_13386, NM(322), SITE(11172)), 0.0)) - 1.0)), get(S37_13386, NM(108), SITE(11173)), made(SHAPE(181), {Value(5.0)})}; invoke(t17412, NM(918), SITE(11174), t17413, uint32_t(3)); }); }), ({ const Value t17414 = b_13388; ({ const Value t17415[] = {add(element(get(S37_13386, NM(322), SITE(11175)), 1.0), Value(1.0)), get(S37_13386, NM(108), SITE(11176)), made(SHAPE(181), {Value(5.0)})}; invoke(t17414, NM(918), SITE(11177), t17415, uint32_t(3)); }); })}; invoke(t17410, NM(270), SITE(11178), t17411, uint32_t(2)); }); })});
(void)({ const bool t17417 = ({ const bool t17416 = true; set(b_13388, NM(928), Value(t17416), SITE(11179)); t17416; }); set(a2_13387, NM(928), Value(t17417), SITE(11180)); t17417; });
(void)(co_await Each{({ const Value t17418 = S37_13386; ({ const Value t17419[] = {Value(function(w1144, "", 0, {o_13391}, 2)), Value(60.0)}; invoke(t17418, NM(935), SITE(11181), t17419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33071
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13409 = c[0]; 
Value first3_13410 = ({ const Value t17524 = S37_13409; ({ const Value t17525[] = {Value(0.6)}; invoke(t17524, NM(221), SITE(11262), t17525, uint32_t(1)); }); }); Value D9_13411 = ({ const Value t17526[] = {S37_13409}; call(G.door_1111, undefined, t17526, uint32_t(1)); });
Value v_13412 = (truthy(first3_13410) ? (co_await Each{({ const Value t17527[] = {S37_13409, Value((num(D9_13411) - 5.0))}; call(G.police_6062, undefined, t17527, uint32_t(2)); })}) : null); Box* c2_13413 = box(null); Box* busy3_13414 = box(null);
if (truthy(v_13412)) {
{
(void)(c2_13413->v = ({ const Value t17528 = v_13412; ({ const Value t17529[] = {({ const Value t17530 = S37_13409; invoke(t17530, NM(953), SITE(11263), nullptr, uint32_t(0)); })}; invoke(t17528, NM(924), SITE(11264), t17529, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17531 = c2_13413->v; ({ const Value t17532[] = {TX(730), Value(2.0)}; invoke(t17531, NM(922), SITE(11265), t17532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17533 = c2_13413->v; ({ const Value t17534[] = {TX(708), Value(1.6)}; invoke(t17533, NM(922), SITE(11266), t17534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17535 = c2_13413->v; ({ const Value t17536[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11267)), made(SHAPE(191), {Value(true)})}; invoke(t17535, NM(918), SITE(11268), t17536, uint32_t(3)); }); })});
(void)({ const Value t17537 = S37_13409; ({ const Value t17538[] = {TX(1136), Value((-18.0)), c2_13413->v}; invoke(t17537, NM(902), SITE(11269), t17538, uint32_t(3)); }); });
Value R4_13420 = get(get(S37_13409, NM(873), SITE(11270)), NM(419), SITE(11271));
if (truthy(R4_13420)) {
(void)(co_await Each{({ const Value t17539 = c2_13413->v; ({ const Value t17540[] = {get(get(R4_13420, NM(221), SITE(11272)), NM(79), SITE(11273)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17539, NM(918), SITE(11274), t17540, uint32_t(3)); }); })});
}
(void)({ const bool t17541 = true; set(c2_13413->v, NM(952), Value(t17541), SITE(11275)); t17541; });
(void)(co_await Each{({ const Value t17542 = S37_13409; ({ const Value t17543[] = {({ const Value t17544 = S37_13409; ({ const Value t17545[] = {Value(3.0), Value(6.0)}; invoke(t17544, NM(115), SITE(11276), t17545, uint32_t(2)); }); })}; invoke(t17542, NM(856), SITE(11277), t17543, uint32_t(1)); }); })});
}
}
Value n3_13415 = ({ const Value t17546 = S37_13409; ({ const Value t17547[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17546, NM(919), SITE(11278), t17547, uint32_t(3)); }); }); Value l_13416 = ({ const Value t17548[] = {S37_13409, TX(1137), n3_13415, TX(12), Value(0.8)}; call(G.group2_1112, undefined, t17548, uint32_t(5)); });
(void)({ const Value t17549 = l_13416; ({ const Value t17550[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17549, NM(21), SITE(11279), t17550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17551 = S37_13409; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13416; ({ const Value t17554[] = {Value(function(w1156, "", 2, {D9_13411}, 2))}; invoke(t17553, NM(16), SITE(11280), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11281), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)(co_await Each{({ const Value t17555 = S37_13409; ({ Arr* t17556 = array(1); spread(t17556, ({ const Value t17557 = l_13416; ({ const Value t17558[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17557, NM(16), SITE(11282), t17558, uint32_t(1)); }); })); const Value t17556r = invoke(t17555, NM(270), SITE(11283), t17556->a, uint32_t(t17556->n)); keep(t17556); t17556r; }); })});
(void)({ const Value t17559 = l_13416; ({ const Value t17560[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17559, NM(21), SITE(11284), t17560, uint32_t(1)); }); });
(void)({ const Value t17561 = TX(1138); set(element(l_13416, 0.0), NM(57), t17561, SITE(11285)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_13409; ({ Arr* t17563 = array(1); spread(t17563, ({ const Value t17564 = l_13416; ({ const Value t17565[] = {Value(function(w1159, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17564, NM(16), SITE(11286), t17565, uint32_t(1)); }); })); const Value t17563r = invoke(t17562, NM(270), SITE(11287), t17563->a, uint32_t(t17563->n)); keep(t17563); t17563r; }); })});
Value R3_13417 = get(get(S37_13409, NM(873), SITE(11288)), NM(419), SITE(11289)); Value T4_13418 = ({ const Value t17566 = S37_13409; ({ const Value t17567[] = {Value(6.0), Value(10.0)}; invoke(t17566, NM(115), SITE(11290), t17567, uint32_t(2)); }); });
if (truthy(R3_13417)) {
{
(void)({ const Value t17568 = R3_13417; ({ const Value t17569[] = {add(T4_13418, Value(1.0))}; invoke(t17568, NM(954), SITE(11291), t17569, uint32_t(1)); }); });
(void)({ const Value t17570 = l_13416; ({ const Value t17571[] = {Value(function(w1161, "", 2, {R3_13417}, 2))}; invoke(t17570, NM(21), SITE(11292), t17571, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17572 = l_13416; ({ const Value t17573[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17572, NM(21), SITE(11293), t17573, uint32_t(1)); }); });
}
(void)({ const Value t17574 = S37_13409; ({ const Value t17575[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13411, get(G.Z_1127, NM(341), SITE(11294))}), Value(1.4)}; invoke(t17574, NM(902), SITE(11295), t17575, uint32_t(4)); }); });
(void)(busy3_13414->v = ({ const Value t17576 = S37_13409; ({ const Value t17577[] = {({ const Value t17578[] = {S37_13409, ({ const Value t17579 = S37_13409; ({ const Value t17580[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17579, NM(919), SITE(11296), t17580, uint32_t(3)); }); })}; call(G.panic_6063, undefined, t17578, uint32_t(2)); })}; invoke(t17576, NM(317), SITE(11297), t17577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17581 = S37_13409; ({ const Value t17582[] = {T4_13418}; invoke(t17581, NM(856), SITE(11298), t17582, uint32_t(1)); }); })});
if (truthy(R3_13417)) {
{
(void)({ const Value t17583 = l_13416; ({ const Value t17584[] = {Value(function(w1163, "", 1, {n3_13415, l_13416}, 2))}; invoke(t17583, NM(21), SITE(11299), t17584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17585 = S37_13409; ({ Arr* t17586 = array(1); spread(t17586, ({ const Value t17587 = l_13416; ({ const Value t17588[] = {Value(function(w1164, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17587, NM(16), SITE(11300), t17588, uint32_t(1)); }); })); const Value t17586r = invoke(t17585, NM(270), SITE(11301), t17586->a, uint32_t(t17586->n)); keep(t17586); t17586r; }); })});
}
}
(void)({ const Value t17589 = l_13416; ({ const Value t17590[] = {Value(function(w1166, "", 2, {D9_13411, n3_13415}, 2))}; invoke(t17589, NM(21), SITE(11302), t17590, uint32_t(1)); }); });
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17591 = S37_13409; ({ Arr* t17592 = array(1); spread(t17592, ({ const Value t17593 = l_13416; ({ const Value t17594[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17593, NM(16), SITE(11303), t17594, uint32_t(1)); }); })); const Value t17592r = invoke(t17591, NM(270), SITE(11304), t17592->a, uint32_t(t17592->n)); keep(t17592); t17592r; }); })});
Value b_13437 = ({ const Value t17595 = S37_13409; ({ const Value t17596[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11305))}; invoke(t17595, NM(920), SITE(11306), t17596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17597 = b_13437; ({ const Value t17598[] = {TX(926), Value(2.4)}; invoke(t17597, NM(922), SITE(11307), t17598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17599 = b_13437; ({ const Value t17600[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17599, NM(922), SITE(11308), t17600, uint32_t(3)); }); })});
(void)(v_13412 = (co_await Each{({ const Value t17601[] = {S37_13409, Value((num(D9_13411) - 5.0)), Value(true)}; call(G.police_6062, undefined, t17601, uint32_t(3)); })}));
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17602 = b_13437; invoke(t17602, NM(447), SITE(11309), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13413->v = ({ const Value t17603 = v_13412; ({ const Value t17604[] = {({ const Value t17605 = S37_13409; invoke(t17605, NM(953), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17603, NM(924), SITE(11311), t17604, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17606 = c2_13413->v; ({ const Value t17607[] = {Value((num(D9_13411) - 0.9)), get(G.Z_1127, NM(111), SITE(11312)), made(SHAPE(191), {Value(true)})}; invoke(t17606, NM(918), SITE(11313), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = S37_13409; ({ const Value t17609[] = {({ const Value t17610 = b_13437; ({ const Value t17611[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(922), SITE(11314), t17611, uint32_t(3)); }); }), ({ const Value t17612 = c2_13413->v; ({ const Value t17613[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17612, NM(922), SITE(11315), t17613, uint32_t(3)); }); })}; invoke(t17608, NM(270), SITE(11316), t17609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17614 = b_13437; ({ const Value t17615[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17614, NM(922), SITE(11317), t17615, uint32_t(3)); }); })});
(void)({ const Value t17616 = S37_13409; ({ const Value t17617[] = {({ const Value t17618 = b_13437; invoke(t17618, NM(447), SITE(11318), nullptr, uint32_t(0)); })}; invoke(t17616, NM(317), SITE(11319), t17617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17619 = v_13412; ({ const Value t17620[] = {c2_13413->v}; invoke(t17619, NM(931), SITE(11320), t17620, uint32_t(1)); }); })});
(void)({ const Value t17621 = v_13412; invoke(t17621, NM(932), SITE(11321), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17622 = S37_13409; ({ const Value t17623[] = {Value(1.0)}; invoke(t17622, NM(856), SITE(11322), t17623, uint32_t(1)); }); })});
(void)({ const Value t17624 = S37_13409; ({ const Value t17625[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17624, NM(902), SITE(11323), t17625, uint32_t(3)); }); });
(void)({ const Value t17626 = v_13412; invoke(t17626, NM(955), SITE(11324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13419 = ({ const Value t17627 = S37_13409; ({ const Value t17628[] = {({ const Value t17629 = Value(function(w1168, "", 0, {S37_13409, Value(reinterpret_cast<uint64_t>(c2_13413), 0), D9_13411}, 0)); call(t17629, undefined, nullptr, uint32_t(0)); })}; invoke(t17627, NM(317), SITE(11325), t17628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17630 = S37_13409; ({ Arr* t17631 = array(1); spread(t17631, ({ const Value t17632 = l_13416; ({ const Value t17633[] = {Value(function(w1169, "", 2, {D9_13411}, 2))}; invoke(t17632, NM(16), SITE(11326), t17633, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(270), SITE(11327), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)(co_await Each{({ const Value t17634 = S37_13409; ({ const Value t17635[] = {Value(function(w1170, "", 0, {outside5_13419}, 2)), Value(14.0)}; invoke(t17634, NM(935), SITE(11328), t17635, uint32_t(2)); }); })});
(void)({ const Value t17636 = S37_13409; ({ const Value t17637[] = {TX(1053), Value((-8.0)), c2_13413->v}; invoke(t17636, NM(902), SITE(11329), t17637, uint32_t(3)); }); });
(void)({ Value t17640 = c2_13413->v; ({ const Value t17639 = ({ const Value t17638 = TX(1140); set(c2_13413->v, NM(458), t17638, SITE(11330)); t17638; }); set(t17640, NM(113), t17639, SITE(11331)); t17639; }); });
(void)({ const Value t17641 = TX(1138); set(c2_13413->v, NM(57), t17641, SITE(11332)); t17641; });
if (truthy(({ const Value t17642 = S37_13409; ({ const Value t17643[] = {Value(0.62)}; invoke(t17642, NM(221), SITE(11333), t17643, uint32_t(1)); }); }))) {
{
(void)({ const Value t17644 = l_13416; ({ const Value t17645[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17644, NM(21), SITE(11334), t17645, uint32_t(1)); }); });
Value b_13441 = ({ const Value t17646 = S37_13409; ({ const Value t17647[] = {TX(321), add(get(element(l_13416, 0.0), NM(7), SITE(11335)), Value(0.5)), get(G.Z_1127, NM(111), SITE(11336)), made(SHAPE(189), {TX(1141)})}; invoke(t17646, NM(927), SITE(11337), t17647, uint32_t(4)); }); });
(void)({ const Value t17648 = S37_13409; ({ const Value t17649[] = {TX(984), Value((-18.0)), b_13441}; invoke(t17648, NM(902), SITE(11338), t17649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17650 = S37_13409; ({ const Value t17651[] = {Value(2.4)}; invoke(t17650, NM(856), SITE(11339), t17651, uint32_t(1)); }); })});
(void)({ const double t17652 = 0.0; set(c2_13413->v, NM(458), Value(t17652), SITE(11340)); t17652; });
(void)({ Value t17654 = c2_13413->v; ({ const Value t17653 = ({ 0.0; undefined; }); set(t17654, NM(57), t17653, SITE(11341)); t17653; }); });
for (Walk t17655(l_13416); t17655.next();) { Value r_13443 = t17655.now();
(void)(co_await Each{({ const Value t17656[] = {S37_13409, c2_13413->v, r_13443}; call(G.cuff_6064, undefined, t17656, uint32_t(3)); })});
}
(void)({ const bool t17657 = true; set(b_13441, NM(928), Value(t17657), SITE(11342)); t17657; });
(void)(co_await Each{({ const Value t17658[] = {S37_13409, c2_13413->v, l_13416, v_13412}; call(G.takeAway_6065, undefined, t17658, uint32_t(4)); })});
if (truthy(({ const Value t17659 = S37_13409; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(221), SITE(11343), t17660, uint32_t(1)); }); }))) {
{
Value h4_13444 = ({ const Value t17661 = S37_13409; ({ const Value t17662[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11344))}; invoke(t17661, NM(920), SITE(11345), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_13409; ({ const Value t17664[] = {TX(965), Value((-16.0)), h4_13444}; invoke(t17663, NM(902), SITE(11346), t17664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17665 = h4_13444; ({ const Value t17666[] = {TX(974), Value(3.0)}; invoke(t17665, NM(922), SITE(11347), t17666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17667 = h4_13444; ({ const Value t17668[] = {TX(682), Value(2.0)}; invoke(t17667, NM(922), SITE(11348), t17668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17669 = h4_13444; invoke(t17669, NM(447), SITE(11349), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17670 = S37_13409; ({ const Value t17671[] = {Value(0.6)}; invoke(t17670, NM(856), SITE(11350), t17671, uint32_t(1)); }); })});
(void)({ const double t17672 = 0.0; set(c2_13413->v, NM(458), Value(t17672), SITE(11351)); t17672; });
(void)({ Value t17674 = c2_13413->v; ({ const Value t17673 = ({ 0.0; undefined; }); set(t17674, NM(57), t17673, SITE(11352)); t17673; }); });
(void)({ const Value t17675 = S37_13409; ({ const Value t17676[] = {({ const Value t17677 = S37_13409; ({ Arr* t17678 = array(1); spread(t17678, ({ const Value t17679 = l_13416; ({ const Value t17680[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17679, NM(16), SITE(11353), t17680, uint32_t(1)); }); })); const Value t17678r = invoke(t17677, NM(270), SITE(11354), t17678->a, uint32_t(t17678->n)); keep(t17678); t17678r; }); })}; invoke(t17675, NM(317), SITE(11355), t17676, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13413->v; ({ const Value t17682[] = {Value((num(D9_13411) - 5.0)), get(G.Z_1127, NM(111), SITE(11356)), made(SHAPE(191), {Value(true)})}; invoke(t17681, NM(918), SITE(11357), t17682, uint32_t(3)); }); })});
(void)({ const Value t17683 = S37_13409; ({ const Value t17684[] = {TX(967), Value((-14.0)), c2_13413->v}; invoke(t17683, NM(902), SITE(11358), t17684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17685 = c2_13413->v; ({ const Value t17686[] = {TX(1005), Value(2.0)}; invoke(t17685, NM(922), SITE(11359), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = c2_13413->v; ({ const Value t17688[] = {TX(686), Value(3.0)}; invoke(t17687, NM(922), SITE(11360), t17688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17689 = c2_13413->v; ({ const Value t17690[] = {TX(762), Value(2.0)}; invoke(t17689, NM(922), SITE(11361), t17690, uint32_t(2)); }); })});
(void)({ const Value t17691 = S37_13409; ({ const Value t17692[] = {TX(1067), Value((-14.0)), c2_13413->v}; invoke(t17691, NM(902), SITE(11362), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = c2_13413->v; ({ const Value t17694[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17693, NM(922), SITE(11363), t17694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17695 = v_13412; ({ const Value t17696[] = {c2_13413->v}; invoke(t17695, NM(931), SITE(11364), t17696, uint32_t(1)); }); })});
(void)({ const Value t17697 = v_13412; invoke(t17697, NM(932), SITE(11365), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17698 = S37_13409; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(856), SITE(11366), t17699, uint32_t(1)); }); })});
(void)({ const Value t17700[] = {S37_13409, TX(1062), v_13412, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t17700, uint32_t(4)); });
(void)({ const Value t17701 = S37_13409; ({ const Value t17702[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17701, NM(902), SITE(11367), t17702, uint32_t(3)); }); });
(void)({ const Value t17703 = v_13412; invoke(t17703, NM(955), SITE(11368), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17704 = S37_13409; ({ const Value t17705[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13414), 0)}, 2)), Value(40.0)}; invoke(t17704, NM(935), SITE(11369), t17705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33636
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13527 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18702 = S37_13527; ({ const Value t18703[] = {Value(6.0)}; invoke(t18702, NM(856), SITE(12091), t18703, uint32_t(1)); }); })});
if (truthy(get(get(S37_13527, NM(873), SITE(12092)), NM(419), SITE(12093)))) {
(void)({ const Value t18704 = get(get(S37_13527, NM(873), SITE(12094)), NM(419), SITE(12095)); ({ const Value t18705[] = {Value(9.0)}; invoke(t18704, NM(954), SITE(12096), t18705, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18706[] = {S37_13527, Value(2.0)}; call(G.panic_6063, undefined, t18706, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34279
Value w1290(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value i_13737 = c[0]; 
Value a2_13738 = ({ const Value t19997 = S37_13733; ({ const Value t19998[] = {({ const Value t19999 = S37_13733; ({ const Value t20000[] = {TX(672), TX(886), TX(718)}; invoke(t19999, NM(919), SITE(12912), t20000, uint32_t(3)); }); }), TX(12)}; invoke(t19997, NM(920), SITE(12913), t19998, uint32_t(2)); }); });
(void)({ const Value t20001 = a2_13738; const Value t20003 = get(t20001, NM(7), SITE(12914)); const double t20004 = (num(t20003) - (num(i_13737) * 1.8)); set(t20001, NM(7), Value(t20004), SITE(12915)); t20004; });
(void)({ const double t20005 = 4.0; set(a2_13738, NM(143), Value(t20005), SITE(12916)); t20005; });
(void)({ const Value t20006 = (truthy(i_13737) ? TX(1224) : TX(1225)); set(a2_13738, NM(144), t20006, SITE(12917)); t20006; });
return a2_13738;
}
// function 36666
Value w1437(const Call& c) { (void)c;     Value a2_14207 = c[0]; 
return ({ const Value t22925 = a2_14207; ({ const Value t22926[] = {Value(1.0)}; invoke(t22925, NM(924), SITE(14826), t22926, uint32_t(1)); }); });
}
// trunk3 39415
Value f1503(double T4_14557, Value q2_14501, Value o_14500, Value wag_14507, bool moving_14508, double ph_14512, Value c2_14495) { Globals& G = *now_; 
const Value t23853 = listOf(get(q2_14501, NM(209), SITE(15585))); Value tx_14558 = element(t23853, 0.0); Value ty_14559 = element(t23853, 1.0); Value W8_14560 = element(t23853, 2.0); Value len2_14561 = element(t23853, 3.0); Value e_14562 = ({ const Value t23854 = get(o_14500, NM(761), SITE(15586)); truthy(t23854) ? t23854 : Value(0.0); }); double sw_14563 = ({ double t23855 = (std::sin((num(wag_14507) * 0.7)) * 0.12); (t23855 + (moving_14508 ? (std::sin((ph_14512 * G.TAU21_1196)) * 0.08) : 0.0)); }); double n3_14564 = 8.0; Value L3_14565 = Value(array()); Value R3_14566 = Value(array());
{ double i_14567 = 0.0;
for (; (i_14567 <= n3_14564); (i_14567 = (i_14567 + 1.0))) {
{
double u_14568 = (i_14567 / n3_14564); double X_14569 = ({ double t23859 = ({ Value t23858 = ({ Value t23857 = add(tx_14558, Value((num(W8_14560) * (0.32 + (0.3 * std::sin((u_14568 * 2.4))))))); add(t23857, Value(((((sw_14563 * u_14568) * u_14568) * num(len2_14561)) * 0.5))); }); (num(t23858) - (((u_14568 * u_14568) * num(W8_14560)) * 0.5)); }); (t23859 - (((num(e_14562) * Jmax(0.0, (u_14568 - 0.55))) * num(len2_14561)) * 0.9)); }); double Y_14570 = ({ double t23861 = (num(ty_14559) - ({ double t23860 = (u_14568 * num(len2_14561)); (t23860 * (1.0 - (0.12 * num(e_14562)))); })); (t23861 + (((num(e_14562) * Jpow(Jmax(0.0, (u_14568 - 0.62)), 1.2)) * num(len2_14561)) * 0.9)); }); double t_14571 = ((num(W8_14560) * ((0.5 - (0.34 * u_14568)) + (0.24 * Jpow((1.0 - u_14568), 5.0)))) + T4_14557);
(void)({ const Value t23862 = L3_14565; ({ const Value t23863[] = {listed({Value((X_14569 - t_14571)), Value((Y_14570 + (t_14571 * 0.3)))})}; invoke(t23862, NM(2), SITE(15587), t23863, uint32_t(1)); }); });
(void)({ const Value t23864 = R3_14566; ({ const Value t23865[] = {listed({Value((X_14569 + t_14571)), Value((Y_14570 - (t_14571 * 0.1)))})}; invoke(t23864, NM(974), SITE(15588), t23865, uint32_t(1)); }); });
}
} }
(void)({ const Value t23866 = c2_14495; invoke(t23866, NM(159), SITE(15589), nullptr, uint32_t(0)); });
for (Walk t23867(({ Arr* t23868 = array(2); spread(t23868, L3_14565); spread(t23868, R3_14566); Value{t23868}; })); t23867.next();) { Value p_14572 = t23867.now();
(void)({ const Value t23869 = c2_14495; ({ Arr* t23870 = array(1); spread(t23870, p_14572); const Value t23870r = invoke(t23869, NM(165), SITE(15590), t23870->a, uint32_t(t23870->n)); keep(t23870); t23870r; }); });
}
(void)({ const Value t23871 = c2_14495; invoke(t23871, NM(164), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
// lean 40113
Value f1519(Value folds3_14651, Value axles_14652, double W8_14653, double H6_14654, double s2_14655, double x02_14656, Value high4_14657) { Globals& G = *now_; 
Value E2_14658 = ({ const Value t24195[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(15986)), t24195, uint32_t(1)); });
if (!truthy(({ Value t24197; t24197 = ({ const Value t24198 = folds3_14651; if (t24198.none()) goto L24196; lengthOf(t24198, SITE(15987)); }); L24196: t24197; }))) {
return E2_14658;
}
Value all6_14659 = ({ const Value t24201 = ({ const Value t24199 = folds3_14651; ({ const Value t24200[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24199, NM(472), SITE(15988), t24200, uint32_t(1)); }); }); ({ const Value t24202[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24201, NM(67), SITE(15989), t24202, uint32_t(1)); }); }); Value one8_14660 = Value(array());
for (Walk t24203(all6_14659); t24203.next();) { Value f3_14665 = t24203.now();
{
const Value t24204 = listOf(element(get(f3_14665, NM(171), SITE(15990)), 0.0)); Value x_14666 = element(t24204, 0.0); Value y_14667 = element(t24204, 1.0); Value g_14668 = ({ const Value t24205 = one8_14660; ({ const Value t24206[] = {Value(function(w1523, "", 1, {f3_14665, x_14666, y_14667}, 2))}; invoke(t24205, NM(355), SITE(15991), t24206, uint32_t(1)); }); });
if (truthy(g_14668)) {
{
(void)({ const Value t24210 = ({ Arr* t24207 = array(2); spread(t24207, ({ const Value t24208 = get(g_14668, NM(171), SITE(15992)); ({ const Value t24209[] = {Value(function(w1524, "", 1, {x_14666}, 2))}; invoke(t24208, NM(52), SITE(15993), t24209, uint32_t(1)); }); })); spread(t24207, get(f3_14665, NM(171), SITE(15994))); Value{t24207}; }); set(g_14668, NM(171), t24210, SITE(15995)); t24210; });
(void)({ const double t24212 = (num(({ Value t24211 = get(g_14668, NM(135), SITE(15996)); add(t24211, get(f3_14665, NM(135), SITE(15997))); })) / 2.0); set(g_14668, NM(135), Value(t24212), SITE(15998)); t24212; });
}
} else {
(void)({ const Value t24213 = one8_14660; ({ const Value t24214[] = {({ Obj* t24215 = object(1); copyInto(t24215, f3_14665); Value{t24215}; })}; invoke(t24213, NM(2), SITE(15999), t24214, uint32_t(1)); }); });
}
}
}
for (Walk t24216(one8_14660); t24216.next();) { const Value t24217 = t24216.now(); needObject(t24217); Value L3_14671 = get(t24217, NM(171), SITE(16000)); Value k_14672 = get(t24217, NM(135), SITE(16001)); Value arch4_14673 = get(t24217, NM(1025), SITE(16002));
{
if (less(lengthOf(L3_14671, SITE(16003)), Value(2.0), 0)) {
continue;
}
Value xs_14674 = ({ const Value t24218 = L3_14671; ({ const Value t24219[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24218, NM(16), SITE(16004), t24219, uint32_t(1)); }); }); double lo_14675 = num(({ const Value t24220 = global(NM(14), SITE(16005)); ({ Arr* t24221 = array(1); spread(t24221, xs_14674); const Value t24221r = invoke(t24220, NM(287), SITE(16006), t24221->a, uint32_t(t24221->n)); keep(t24221); t24221r; }); })); double hi_14676 = num(({ const Value t24222 = global(NM(14), SITE(16007)); ({ Arr* t24223 = array(1); spread(t24223, xs_14674); const Value t24223r = invoke(t24222, NM(288), SITE(16008), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })); double fade_14677 = ({ const double t24224 = Jmin(16.0, ((hi_14676 - lo_14675) * 0.3)); truthy(t24224) ? t24224 : 1.0; }); Value best2_14678 = ({ const Value t24226 = ({ const Value t24225[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16009)), t24225, uint32_t(1)); }); ({ const Value t24227[] = {Value(0.0)}; invoke(t24226, NM(161), SITE(16010), t24227, uint32_t(1)); }); }); Value D9_14679 = ({ const Value t24229 = ({ const Value t24228[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16011)), t24228, uint32_t(1)); }); ({ const Value t24230[] = {Value(1000000000.0)}; invoke(t24229, NM(161), SITE(16012), t24230, uint32_t(1)); }); });
{ double n3_14681 = 1.0;
for (; ({ double t24232 = n3_14681; less(Value(t24232), lengthOf(L3_14671, SITE(16013)), 0); }); (n3_14681 = (n3_14681 + 1.0))) {
{
const Value t24233 = listOf(element(L3_14671, (n3_14681 - 1.0))); Value a2_14682 = element(t24233, 0.0); Value b_14683 = element(t24233, 1.0); const Value t24234 = listOf(element(L3_14671, n3_14681)); Value c2_14684 = element(t24234, 0.0); Value d_14685 = element(t24234, 1.0);
if (({ Value t24235 = a2_14682; less(t24235, c2_14684, 1); })) {
(void)({ const Value t24236 = listed({c2_14684, d_14685, a2_14682, b_14683}); const Value t24237 = listOf(t24236); a2_14682 = element(t24237, 0.0); b_14683 = element(t24237, 1.0); c2_14684 = element(t24237, 2.0); d_14685 = element(t24237, 3.0); t24236; });
}
double w_14686 = ({ Value t24238 = c2_14684; (num(t24238) - num(a2_14682)); });
if ((w_14686 < 0.02)) {
continue;
}
double cos11_14687 = (w_14686 / Jhypot(w_14686, ({ Value t24239 = d_14685; (num(t24239) - num(b_14683)); })));
if ((cos11_14687 < 0.3)) {
continue;
}
{ double X_14688 = Jmax(0.0, std::ceil(((num(a2_14682) - x02_14656) * s2_14655)));
for (; ({ double t24241 = X_14688; (t24241 <= Jmin((W8_14653 - 1.0), std::floor(((num(c2_14684) - x02_14656) * s2_14655)))); }); (X_14688 = (X_14688 + 1.0))) {
{
double x_14689 = (x02_14656 + (X_14688 / s2_14655)); Value y_14690 = ({ Value t24244 = b_14683; add(t24244, Value((({ double t24243 = ({ Value t24242 = d_14685; (num(t24242) - num(b_14683)); }); (t24243 * (x_14689 - num(a2_14682))); }) / w_14686))); });
double K_14691 = ({ double t24250 = ({ double t24248 = ({ double t24246 = (num(k_14672) * G.HOW2_1226); (t24246 * num(({ const Value t24245[] = {Value(((cos11_14687 - 0.3) / 0.5))}; call(G.soft_1228, undefined, t24245, uint32_t(1)); }))); }); (t24248 * num(({ const Value t24247[] = {Value(((x_14689 - lo_14675) / fade_14677))}; call(G.soft_1228, undefined, t24247, uint32_t(1)); }))); }); (t24250 * num(({ const Value t24249[] = {Value(((hi_14676 - x_14689) / fade_14677))}; call(G.soft_1228, undefined, t24249, uint32_t(1)); }))); });
if (truthy(arch4_14673)) {
for (Walk t24251(axles_14652); t24251.next();) { const Value t24252 = listOf(t24251.now()); Value wx_14694 = element(t24252, 0.0); Value r_14695 = element(t24252, 2.0);
{
double q2_14696 = (std::fabs((x_14689 - num(wx_14694))) / num(r_14695));
if ((q2_14696 < 1.25)) {
(void)(K_14691 = ({ double t24254 = K_14691; (t24254 * (1.0 - (2.0 * num(({ const Value t24253[] = {Value(((1.25 - q2_14696) / 0.25))}; call(G.soft_1228, undefined, t24253, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14692 = Jmax(0.0, std::floor((((num(high4_14657) - num(y_14690)) - 30.0) * s2_14655))); double y12_14693 = Jmin((H6_14654 - 1.0), std::ceil((((num(high4_14657) - num(y_14690)) + 30.0) * s2_14655)));
{ double Y_14697 = y02_14692;
for (; (Y_14697 <= y12_14693); (Y_14697 = (Y_14697 + 1.0))) {
{
double e_14698 = (((num(high4_14657) - (Y_14697 / s2_14655)) - num(y_14690)) * cos11_14687); double m3_14699 = std::fabs(e_14698); double at14_14700 = ({ double t24256 = (Y_14697 * W8_14653); (t24256 + X_14688); });
if (less(Value(m3_14699), element(D9_14679, at14_14700), 0)) {
{
(void)({ const double t24257 = m3_14699; put(D9_14679, Value(at14_14700), Value(t24257)); t24257; });
(void)({ const double t24261 = ({ double t24260 = ({ double t24258 = (K_14691 * std::tanh((e_14698 / 0.55))); (t24258 * std::exp(((-m3_14699) / G.REACH2_1227))); }); (t24260 * num(({ const Value t24259[] = {Value(((30.0 - m3_14699) / 12.0))}; call(G.soft_1228, undefined, t24259, uint32_t(1)); }))); }); put(best2_14678, Value(at14_14700), Value(t24261)); t24261; });
}
}
}
} }
}
} }
}
} }
{ double n3_14701 = 0.0;
for (; ({ double t24263 = n3_14701; less(Value(t24263), lengthOf(E2_14658, SITE(16014)), 0); }); (n3_14701 = (n3_14701 + 1.0))) {
(void)({ const Value t24264 = E2_14658; const Value t24265 = Value(n3_14701); const Value t24266 = element(t24264, t24265); const Value t24267 = add(t24266, element(best2_14678, n3_14701)); put(t24264, t24265, t24267); t24267; });
} }
}
}
return E2_14658;
}
// function 40812
Value w1531(const Call& c) { (void)c;     Value p_14725 = c[0]; 
return element(p_14725, 1.0);
}
// function 44695
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value f3_15551 = c[0]; 
Value P14_15552 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15552, get(f3_15551, NM(244), SITE(16961)), ax2_15506, undefined);
return ({ Obj* t25881 = object(2); copyInto(t25881, f3_15551); t25881->put(NM(246), get(P14_15552, NM(270), SITE(16962))); Value{t25881}; });
}
// crease 45004
Value f1654(Value q2_15717, double al_15718, Value lit6_15598, Value ctx_15563, Value lum2_15584, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15717) || !truthy(lengthOf(lit6_15598, SITE(17443))))) {
return undefined;
}
(void)({ const Value t26415 = TX(1497); set(ctx_15563, NM(158), t26415, SITE(17444)); t26415; });
(void)f1635(Value(1.0), Value((al_15718 * 0.8)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26416 = ctx_15563; ({ const Value t26417[] = {q2_15717}; invoke(t26416, NM(163), SITE(17445), t26417, uint32_t(1)); }); });
(void)f1652(q2_15717, 0.9, (al_15718 * (less(lum2_15584, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
return undefined;
}
// function 45434
Value w1671(const Call& c) { (void)c;   const Value z_15820 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1];  const Value t27032 = listOf(c[0]); Value t_15821 = element(t27032, 0.0); Value h4_15822 = element(t27032, 1.0); 
return ({ const Value t27033 = z_15820; ({ const Value t27034[] = {t_15821, ({ const Value t27035[] = {h4_15822}; call(tone3_15581, undefined, t27035, uint32_t(1)); })}; invoke(t27033, NM(43), SITE(17912), t27034, uint32_t(2)); }); });
}
// function 53227
Value w1891(const Call& c) { (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17832 = c[0]; 
return Value(({ Value t30802 = get(q2_17832, NM(115), SITE(20033)); less(t30802, add(l_17831->v, Value(0.55)), 1); }));
}
// hi 55961
Value f2004(Value X_19097, double dx_19088, double i0_19085, double N8_19086, Box* Y_18731) { Globals& G = *now_; 
Value j_19098 = ({ const Value t34065[] = {Value(((num(X_19097) / dx_19088) - i0_19085)), Value(0.0), Value((N8_19086 - 1.0))}; call(G.clamp4_222, undefined, t34065, uint32_t(3)); });
return element(Y_18731->v, double(i32(num(j_19098)) | i32(0.0)));
}
// function 57493
Value w2112(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19973 = c[0]; Value i_19974 = c[1]; 
return ({ const Value t36639 = c2_18573->v; const Value t36640 = element(t36639, (truthy(i_19974) ? TX(102) : TX(103))); ({ const Value t36641[] = {element(p_19973, 0.0), Value(({ Value t36642 = element(p_19973, 1.0); (num(t36642) - num(element(p_19973, 2.0))); }))}; call(t36640, t36639, t36641, uint32_t(2)); }); });
}
// H6 58863
double f2207(Value X_20643, Value world_18575) { 
return (num(({ const Value t38469 = world_18575; ({ const Value t38470[] = {X_20643}; invoke(t38469, NM(40), SITE(24560), t38470, uint32_t(1)); }); })) - 0.12);
}
// function 55075
Value w2252(const Call& c) { (void)c;   const Value mk_20783 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20787 = c[0]; 
Value K_20788 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value P15_20789 = ({ Value t38604; t38604 = ({ const Value t38605 = mk_20783; if (t38605.none()) goto L38603; ({ const Value t38606[] = {K_20788}; call(t38605, undefined, t38606, uint32_t(1)); }); }); L38603: t38604; });
for (Walk t38607(l_20787); t38607.next();) { Value f4_20790 = t38607.now();
(void)({ const Value t38608[] = {K_20788, P15_20789}; call(f4_20790, undefined, t38608, uint32_t(2)); });
}
return undefined;
}
// farAt 55502
Value f2259(Value X_20869, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38760[] = {({ const Value t38761 = world_18575; ({ const Value t38762[] = {X_20869}; invoke(t38761, NM(116), SITE(24707), t38762, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t38760, uint32_t(1)); });
}
// h4 60815
Value f2388(double n3_21510, Value sd_21485, Box* g_21496) { Globals& G = *now_; 
return ({ const Value t39779[] = {sd_21485, Value((1740.0 + n3_21510)), g_21496->v}; call(G.hash_226, undefined, t39779, uint32_t(3)); });
}
// path4 62533
Value f2421(double up6_21748, Box* pen__21744, Value N8_21713, Value i0_21712, Value dx_21715, Value c2_21720, Value x02_21714, Value SP_21716, Value Y_21717, double m3_21742, Value K_21709) { 
(void)(pen__21744->v = Value(false));
{ double i_21749 = 0.0;
for (; less(Value(i_21749), N8_21713, 0); (i_21749 = (i_21749 + 1.0))) {
{
if (!f2419((num(add(i0_21712, Value(i_21749))) * num(dx_21715)), K_21709)) {
{
(void)(pen__21744->v = Value(false));
continue;
}
}
(void)({ const Value t40242 = c2_21720; const Value t40243 = element(t40242, (truthy(pen__21744->v) ? TX(102) : TX(103))); ({ const Value t40244[] = {add(x02_21714, Value((i_21749 * num(SP_21716)))), Value((num(element(Y_21717, i_21749)) - (up6_21748 * m3_21742)))}; call(t40243, t40242, t40244, uint32_t(2)); }); });
(void)(pen__21744->v = Value(true));
}
} }
return undefined;
}
// y 64053
Value f2468(Value X_22068, Value zz_22069, Value K_22043, Value land_22051) { 
return ({ const Value t40944 = K_22043; ({ const Value t40945[] = {(less(zz_22069, Value(60.0), 0) ? ({ const Value t40946 = get(K_22043, NM(119), SITE(26189)); ({ const Value t40947[] = {X_22068}; invoke(t40946, NM(40), SITE(26190), t40947, uint32_t(1)); }); }) : ({ const Value t40948 = land_22051; ({ const Value t40949[] = {X_22068, zz_22069}; invoke(t40948, NM(53), SITE(26191), t40949, uint32_t(2)); }); })), zz_22069}; invoke(t40944, NM(297), SITE(26192), t40945, uint32_t(2)); }); });
}
// function 64158
Value w2478(const Call& c) { (void)c;   const Value d_22186 = c.fn->held_()[0];  Value i_22190 = c[0]; 
return Value(less(element(d_22186, i_22190), Value(0.03), 1));
}
// function 70848
Value w2625(const Call& c) { (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; const Value i_23122 = c.fn->held_()[3];   
(void)({ const Value t43222 = K_23119; ({ const Value t43223[] = {Value((num(X_23120) - 2.9)), z_23121, ({ Obj* t43224 = object(3); copyInto(t43224, ({ const Value t43225 = K_23119; ({ const Value t43226[] = {i_23122}; invoke(t43225, NM(353), SITE(27569), t43226, uint32_t(1)); }); })); t43224->put(NM(113), TX(866)); t43224->put(NM(538), TX(1044)); Value{t43224}; })}; invoke(t43222, NM(125), SITE(27570), t43223, uint32_t(3)); }); });
(void)({ const Value t43227 = K_23119; ({ const Value t43228[] = {add(X_23120, Value(3.8)), z_23121, ({ Obj* t43229 = object(4); copyInto(t43229, ({ const Value t43230 = K_23119; ({ const Value t43231[] = {add(i_23122, Value(1.0))}; invoke(t43230, NM(353), SITE(27571), t43231, uint32_t(1)); }); })); t43229->put(NM(57), ((Jmod(num(get(K_23119, NM(123), SITE(27572))), 20.0) < 9.0) ? TX(624) : TX(623))); t43229->put(NM(143), Value(2.0)); t43229->put(NM(144), TX(1977)); Value{t43229}; })}; invoke(t43227, NM(125), SITE(27573), t43228, uint32_t(3)); }); });
return undefined;
}
// hut5 71687
Value w2639(const Call& c) { Globals& G = *now_; (void)c;     Value K_23196 = c[0]; Value x_23197 = c[1]; Value y_23198 = c[2]; Value m3_23199 = c[3]; const Value t43397 = c[4]; needObject(t43397); Value i_23200 = get(t43397, NM(110), SITE(27663)); Value n3_23201 = get(t43397, NM(115), SITE(27664)); Value lit6_23202 = get(t43397, NM(204), SITE(27665)); Value z_23203 = get(t43397, NM(108), SITE(27666)); 
Value P14_23204 = ({ const Value t43398[] = {K_23196, x_23197, y_23198, m3_23199, ({ const Value t43399 = K_23196; ({ const Value t43400[] = {({ const Value t43401 = K_23196; ({ const Value t43402[] = {({ const Value t43403 = K_23196; ({ const Value t43404[] = {get(get(K_23196, NM(171), SITE(27667)), NM(78), SITE(27668)), G.BLACK9_2151, Value(0.5)}; invoke(t43403, NM(234), SITE(27669), t43404, uint32_t(3)); }); }), get(get(K_23196, NM(171), SITE(27670)), NM(274), SITE(27671)), ({ const Value t43405 = K_23196; ({ const Value t43406[] = {z_23203}; invoke(t43405, NM(292), SITE(27672), t43406, uint32_t(1)); }); })}; invoke(t43401, NM(234), SITE(27673), t43402, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t43407 = K_23196; ({ const Value t43408[] = {z_23203}; invoke(t43407, NM(292), SITE(27674), t43408, uint32_t(1)); }); })))))}; invoke(t43399, NM(233), SITE(27675), t43400, uint32_t(2)); }); })}; call(G.pen4_1892, undefined, t43398, uint32_t(5)); }); Value mat5_23205 = Value(function(w2640, "mat5", 1, {K_23196, z_23203}, 2)); Value h4_23206 = ({ const Value t43409[] = {get(get(K_23196, NM(119), SITE(27676)), NM(106), SITE(27677)), Value(765.0), i_23200}; call(G.hash_226, undefined, t43409, uint32_t(3)); });
(void)({ Value t43411 = get(K_23196, NM(128), SITE(27679)); ({ const Value t43410 = get(P14_23204, NM(239), SITE(27678)); set(t43411, NM(158), t43410, SITE(27680)); t43410; }); });
(void)({ const double t43412 = 0.7; set(get(K_23196, NM(128), SITE(27681)), NM(162), Value(t43412), SITE(27682)); t43412; });
{ double e_23208 = 0.0;
for (; ({ double t43414 = e_23208; (t43414 < (1.0 + double(i32((num(h4_23206) * 3.0)) | i32(0.0)))); }); (e_23208 = (e_23208 + 1.0))) {
if (less(({ const Value t43415[] = {i_23200, Value(e_23208), n3_23201}; call(G.hash_226, undefined, t43415, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t43416[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43417 = (num(i_23200) * 5.0); (t43417 + e_23208); })), made(SHAPE(436), {Value((e_23208 * 6.4)), lit6_23202})}; call(G.rondavel_6241, undefined, t43416, uint32_t(5)); });
 } else { (void)({ const Value t43418[] = {K_23196, P14_23204, mat5_23205, Value(({ double t43419 = (num(i_23200) * 5.0); (t43419 + e_23208); })), made(SHAPE(437), {Value(((e_23208 * 6.4) - 2.0)), Value(5.6), lit6_23202, Value(false)})}; call(G.tinhouse_6242, undefined, t43418, uint32_t(5)); });
 }
} }
return undefined;
}
// function 72687
Value w2690(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23669 = c[0]; 
return listed({listed({Value((num(a2_23669) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23669) * num(w_23641))), Value(3.05)})});
}
// mist2 73526
Value f2747(Value K_24060, Value n3_24061, Value z_24062, Value i0_24063, Value N8_24064, Value x02_24065, Value dx_24066, Value SP_24067, Value Y_24068, bool high4_24069) { Globals& G = *now_; 
const Value t45099 = K_24060; needObject(t45099); Value c2_24070 = get(t45099, NM(128), SITE(28745)); Value L3_24071 = get(t45099, NM(171), SITE(28746)); Value css12_24072 = get(t45099, NM(233), SITE(28747)); Value mixc16_24073 = get(t45099, NM(234), SITE(28748)); Value here3_24074 = get(t45099, NM(120), SITE(28749)); double t_24075 = Jmod((Jmod(num(get(get(K_24060, NM(121), SITE(28750)), NM(122), SITE(28751))), 24.0) + 24.0), 24.0); double dawn_24076 = ({ Value t45102 = ({ const Value t45100[] = {Value(t_24075), Value(3.5), Value(5.6)}; call(G.ease_225, undefined, t45100, uint32_t(3)); }); (num(t45102) * (1.0 - num(({ const Value t45101[] = {Value(t_24075), Value(7.4), Value(10.0)}; call(G.ease_225, undefined, t45101, uint32_t(3)); })))); }); Value sd_24077 = get(get(K_24060, NM(119), SITE(28752)), NM(106), SITE(28753)); double G16_24078 = (num(z_24062) * (high4_24069 ? 0.75 : 0.55)); double T4_24079 = (num(get(K_24060, NM(123), SITE(28754))) * (high4_24069 ? 3.0 : 0.8)); Value col_24080 = ({ const Value t45103[] = {({ const Value t45104[] = {get(L3_24071, NM(274), SITE(28755)), ({ const Value t45105[] = {get(L3_24071, NM(48), SITE(28756)), G.WHITE12_2231, Value((0.8 * num(get(L3_24071, NM(263), SITE(28757)))))}; call(mixc16_24073, undefined, t45105, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_24071, NM(263), SITE(28758))))))}; call(mixc16_24073, undefined, t45104, uint32_t(3)); }), Value(1.0)}; call(css12_24072, undefined, t45103, uint32_t(2)); });
(void)({ const Value t45106 = col_24080; set(c2_24070, NM(25), t45106, SITE(28759)); t45106; });
(void)({ const Value t45107 = c2_24070; invoke(t45107, NM(31), SITE(28760), nullptr, uint32_t(0)); });
{ Box* i_24081 = box(Value((std::floor((((num(i0_24063) * num(dx_24066)) - T4_24079) / G16_24078)) - 1.0)));
for (bool t45108 = false;; t45108 = true) { if (t45108) { i_24081 = box(i_24081->v); (i_24081->v = Value((num(i_24081->v) + 1.0)));
 } if (!({ Value t45109 = i_24081->v; less(t45109, Value((std::ceil((((num(add(i0_24063, N8_24064)) * num(dx_24066)) - T4_24079) / G16_24078)) + 1.0)), 2); })) break;
{
double X_24083 = ((num(({ Value t45110 = i_24081->v; add(t45110, f2748(1.0, sd_24077, n3_24061, i_24081)); })) * G16_24078) + T4_24079); double a2_24084 = ({ double t45117 = ({ double t45116 = ({ Value t45114 = ({ const Value t45111 = get(K_24060, NM(119), SITE(28761)); ({ const Value t45112[] = {Value(X_24083), Value(function(w2749, "", 1, {}, 2))}; invoke(t45111, NM(302), SITE(28762), t45112, uint32_t(2)); }); }); (num(t45114) * ({ double t45113 = (((high4_24069 ? 0.3 : 0.08) + (0.62 * dawn_24076)) + (0.34 * num(get(here3_24074, NM(488), SITE(28763))))); (t45113 + (0.24 * num(get(here3_24074, NM(186), SITE(28764))))); })); }); (t45116 * ({ double t45115 = (0.4 + (0.6 * num(get(L3_24071, NM(263), SITE(28765))))); (t45115 + (0.2 * num(get(L3_24071, NM(325), SITE(28766))))); })); }); (t45117 - (num(f2748(0.0, sd_24077, n3_24061, i_24081)) * 0.55)); });
if ((a2_24084 < 0.04)) {
continue;
}
Value x_24085 = ({ const Value t45118 = K_24060; ({ const Value t45119[] = {Value(X_24083), z_24062}; invoke(t45118, NM(296), SITE(28767), t45119, uint32_t(2)); }); }); Value j_24086 = ({ const Value t45120[] = {Value(Jround(((num(x_24085) - num(x02_24065)) / num(SP_24067)))), Value(0.0), Value((num(N8_24064) - 1.0))}; call(G.clamp4_222, undefined, t45120, uint32_t(3)); }); double foot8_24087 = ({ Value t45125 = get(K_24060, NM(294), SITE(28768)); Jmin(num(t45125), num(({ const Value t45121 = K_24060; ({ const Value t45122[] = {Value((num(({ const Value t45123 = get(K_24060, NM(119), SITE(28769)); ({ const Value t45124[] = {Value(X_24083)}; invoke(t45123, NM(40), SITE(28770), t45124, uint32_t(1)); }); })) - 1.0)), z_24062}; invoke(t45121, NM(297), SITE(28771), t45122, uint32_t(2)); }); }))); }); Value y_24088 = (high4_24069 ? ({ const Value t45126[] = {element(Y_24068, j_24086), Value(foot8_24087), Value((0.12 + (0.4 * num(f2748(2.0, sd_24077, n3_24061, i_24081)))))}; call(G.mix3_223, undefined, t45126, uint32_t(3)); }) : ({ const Value t45127[] = {Value(foot8_24087), element(Y_24068, j_24086), Value((0.12 + (0.2 * num(f2748(2.0, sd_24077, n3_24061, i_24081)))))}; call(G.mix3_223, undefined, t45127, uint32_t(3)); })); double w_24089 = ((46.0 + (90.0 * num(f2748(3.0, sd_24077, n3_24061, i_24081)))) * (high4_24069 ? 0.8 : 1.0)); double h4_24090 = ((high4_24069 ? 5.0 : 3.0) + (5.0 * num(f2748(4.0, sd_24077, n3_24061, i_24081))));
if (((less(x_24085, Value((num(get(get(K_24060, NM(82), SITE(28772)), NM(7), SITE(28773))) - w_24089)), 0) || less(x_24085, add(get(K_24060, NM(300), SITE(28774)), Value(w_24089)), 1)) || (high4_24069 && ((foot8_24087 - num(element(Y_24068, j_24086))) < 16.0)))) {
continue;
}
double A3_24091 = Jmin(0.5, a2_24084);
for (Walk t45128(listed({Value(1.0), Value(0.72), Value(0.46)})); t45128.next();) { Value q2_24094 = t45128.now();
{
(void)({ const double t45129 = (A3_24091 * 0.42); set(c2_24070, NM(45), Value(t45129), SITE(28775)); t45129; });
(void)({ const Value t45130 = c2_24070; invoke(t45130, NM(159), SITE(28776), nullptr, uint32_t(0)); });
(void)({ const Value t45131 = c2_24070; ({ const Value t45132[] = {Value((num(x_24085) - (w_24089 * num(q2_24094)))), y_24088}; invoke(t45131, NM(166), SITE(28777), t45132, uint32_t(2)); }); });
(void)({ const Value t45133 = c2_24070; ({ const Value t45134[] = {Value((num(x_24085) - ((w_24089 * 0.5) * num(q2_24094)))), Value((num(y_24088) - ({ double t45135 = (h4_24090 * num(q2_24094)); (t45135 * (1.1 + (0.5 * num(f2748(5.0, sd_24077, n3_24061, i_24081))))); }))), add(x_24085, Value(((w_24089 * 0.1) * num(q2_24094)))), Value((num(y_24088) - ({ double t45136 = (h4_24090 * num(q2_24094)); (t45136 * (0.7 + (0.7 * num(f2748(6.0, sd_24077, n3_24061, i_24081))))); }))), add(x_24085, Value((w_24089 * num(q2_24094)))), add(y_24088, Value((h4_24090 * 0.15)))}; invoke(t45133, NM(213), SITE(28778), t45134, uint32_t(6)); }); });
(void)({ const Value t45137 = c2_24070; ({ const Value t45138[] = {add(x_24085, Value(((w_24089 * 0.4) * num(q2_24094)))), add(y_24088, Value(((h4_24090 * 0.7) * num(q2_24094)))), Value((num(x_24085) - ((w_24089 * 0.5) * num(q2_24094)))), add(y_24088, Value(((h4_24090 * 0.6) * num(q2_24094)))), Value((num(x_24085) - (w_24089 * num(q2_24094)))), y_24088}; invoke(t45137, NM(213), SITE(28779), t45138, uint32_t(6)); }); });
(void)({ const Value t45139 = c2_24070; invoke(t45139, NM(161), SITE(28780), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t45140 = c2_24070; invoke(t45140, NM(38), SITE(28781), nullptr, uint32_t(0)); });
return undefined;
}
// wave 73575
double f2753(Value p_24132, Value K_24095, Value sd_24112) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t45246 = ({ double t45244 = (num(get(K_24095, NM(123), SITE(28846))) * 0.7); (t45244 + (num(element(p_24132, 2.0)) * 0.06)); }); (t45246 + (2.0 * num(({ const Value t45245[] = {sd_24112, Value(1970.0), Value((num(element(p_24132, 2.0)) / 40.0))}; call(G.noise_227, undefined, t45245, uint32_t(3)); })))); })))));
}
// function 76071
Value w2834(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24916 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24907 = num(c.fn->held_()[2]); const double X_24915 = num(c.fn->held_()[3]);  Value K2_24922 = c[0]; Value P14_24923 = c[1]; 
(void)({ const double t47019 = 0.9; set(get(K2_24922, NM(128), SITE(29795)), NM(162), Value(t47019), SITE(29796)); t47019; });
(void)({ Value t47021 = ({ const Value t47020[] = {K2_24922}; call(G.near6_2238, undefined, t47020, uint32_t(1)); }); f2817(K2_24922, P14_24923, r_24916, t47021, num(i_24914->v), G16_24907, X_24915); });
return undefined;
}
// function 77258
Value w2838(const Call& c) { (void)c;     Value q2_24937 = c[0]; 
return ({ const Value t47084 = get(q2_24937, NM(1575), SITE(29853)); truthy(t47084) ? t47084 : Value(0.0); });
}
// function 83378
Value w2922(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25764 = c[0]; Value dim12_25765 = c[1]; Value put6_25766 = c[2]; 
(void)({ const Value t48699[] = {G.HEAP_2522, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25766, undefined, t48699, uint32_t(2)); });
(void)({ const Value t48700[] = {G.TUB_2523, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25766, undefined, t48700, uint32_t(2)); });
(void)({ const Value t48701 = c2_25764; invoke(t48701, NM(159), SITE(30774), nullptr, uint32_t(0)); });
{ double x_25767 = (-6.0);
for (; (x_25767 < 3.0); (void)(x_25767 = (x_25767 + 1.8))) {
{
(void)({ const Value t48703 = c2_25764; ({ const Value t48704[] = {Value(x_25767), Value(1.3)}; invoke(t48703, NM(166), SITE(30775), t48704, uint32_t(2)); }); });
(void)({ const Value t48705 = c2_25764; ({ const Value t48706[] = {Value(x_25767), Value(3.0)}; invoke(t48705, NM(165), SITE(30776), t48706, uint32_t(2)); }); });
}
} }
(void)({ const Value t48707 = c2_25764; invoke(t48707, NM(163), SITE(30777), nullptr, uint32_t(0)); });
return undefined;
}
// hotel2 83438
Value f2933(Value K_25827, Value P14_25828, Value r_25829, Value mat5_25830, Value i_25831, Value G16_25832, Value X_25833) { Globals& G = *now_; 
const Value t48781 = K_25827; needObject(t48781); Value L3_25834 = get(t48781, NM(171), SITE(30854)); double fl_25835 = (2.0 + double(i32((num(({ const Value t48782[] = {Value(1.0)}; call(r_25829, undefined, t48782, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_25836 = 3.1; double y02_25837 = 4.0; double top2_25838 = (y02_25837 + (fl_25835 * h4_25836)); double a2_25839 = 0.7; double w_25840 = ({ double t48784 = (num(G16_25832) - 1.6); (t48784 - (2.4 * num(({ const Value t48783[] = {Value(2.0)}; call(r_25829, undefined, t48783, uint32_t(1)); })))); }); double mid__25841 = (a2_25839 + (w_25840 / 2.0)); double kind3_25842 = double(i32((num(({ const Value t48785[] = {Value(3.0)}; call(r_25829, undefined, t48785, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_25843 = ({ const Value t48786[] = {({ Value t48788 = G.PASTEL_2472; element(t48788, double(i32((num(({ const Value t48787[] = {Value(4.0)}; call(r_25829, undefined, t48787, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48786, uint32_t(1)); }); Value trim_25844 = ({ const Value t48789[] = {({ Value t48791 = G.TRIM_2473; element(t48791, double(i32((num(({ const Value t48790[] = {Value(5.0)}; call(r_25829, undefined, t48790, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48789, uint32_t(1)); }); Value pale2_25845 = ({ const Value t48792[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25830, undefined, t48792, uint32_t(1)); }); Value col_25846 = ({ Value t48795 = G.NEON3_2236; element(t48795, ({ Value t48794 = G.TUBES_2474; element(t48794, double(i32((num(({ const Value t48793[] = {Value(6.0)}; call(r_25829, undefined, t48793, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two7_25847 = ({ Value t48798 = G.NEON3_2236; element(t48798, ({ Value t48797 = G.TUBES_2474; element(t48797, double(i32((num(({ const Value t48796[] = {Value(7.0)}; call(r_25829, undefined, t48796, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_25848 = ({ Value t48800 = G.HOTELS_2528; element(t48800, Jmod((Jmod(({ double t48799 = (num(i_25831) * 5.0); (t48799 + double(i32(num(get(get(K_25827, NM(119), SITE(30855)), NM(106), SITE(30856)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_25849 = less(get(P14_25828, NM(235), SITE(30857)), Value(4.0), 1); bool vert_25850 = ((kind3_25842 == 2.0) || ((!(kind3_25842 == 1.0) && less(lengthOf(name_25848, SITE(30858)), Value(8.0), 0)) && less(({ const Value t48801[] = {Value(15.0)}; call(r_25829, undefined, t48801, uint32_t(1)); }), Value(0.6), 0))); Value sign4_25851 = ({ const Value t48802 = K_25827; ({ const Value t48803[] = {({ const Value t48804 = col_25846; ({ const Value t48805[] = {Value(function(w2934, "", 1, {}, 2))}; invoke(t48804, NM(16), SITE(30859), t48805, uint32_t(1)); }); }), col_25846, ({ const Value t48806[] = {get(L3_25834, NM(203), SITE(30860)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t48806, uint32_t(3)); })}; invoke(t48802, NM(234), SITE(30861), t48803, uint32_t(3)); }); }); double W8_25852 = ((kind3_25842 == 2.0) ? (w_25840 * 0.3) : (w_25840 * 0.26)); bool night11_25853 = less(get(L3_25834, NM(203), SITE(30862)), Value(0.01), 1);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48807 = P14_25828; ({ const Value t48808[] = {listed({listed({Value(a2_25839), Value(0.0)}), listed({Value(a2_25839), Value(top2_25838)}), listed({Value(((a2_25839 + w_25840) - 2.4)), Value(top2_25838)}), listed({Value((a2_25839 + w_25840)), Value(top2_25838), Value((a2_25839 + w_25840)), Value((top2_25838 - 2.4))}), listed({Value((a2_25839 + w_25840)), Value(0.0)})}), wall4_25843}; invoke(t48807, NM(481), SITE(30863), t48808, uint32_t(2)); }); });
} else {
(void)({ const Value t48809 = P14_25828; ({ const Value t48810[] = {Value(a2_25839), Value(0.0), Value(w_25840), Value(top2_25838), wall4_25843}; invoke(t48809, NM(82), SITE(30864), t48810, uint32_t(5)); }); });
}
double cx_25854 = ((kind3_25842 == 2.0) ? ((a2_25839 + (W8_25852 / 2.0)) + 0.6) : mid__25841); double H6_25855 = ((kind3_25842 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t48811[] = {Value(9.0)}; call(r_25829, undefined, t48811, uint32_t(1)); })))));
(void)({ const Value t48812 = P14_25828; ({ const Value t48813[] = {Value((a2_25839 - 0.1)), Value((top2_25838 - 0.15)), Value((w_25840 + ((kind3_25842 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_25844}; invoke(t48812, NM(82), SITE(30865), t48813, uint32_t(5)); }); });
if (!(kind3_25842 == 1.0)) {
{
(void)({ const Value t48814 = P14_25828; ({ const Value t48815[] = {listed({listed({Value((cx_25854 - W8_25852)), Value(top2_25838)}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value(top2_25838)})}), wall4_25843}; invoke(t48814, NM(245), SITE(30866), t48815, uint32_t(2)); }); });
(void)({ const Value t48816 = P14_25828; ({ const Value t48817[] = {Value((cx_25854 - (W8_25852 * 0.62))), Value((y02_25837 - 0.4)), Value((W8_25852 * 1.24)), Value(((top2_25838 - y02_25837) + (H6_25855 * 0.75))), wall4_25843, Value(true)}; invoke(t48816, NM(82), SITE(30867), t48817, uint32_t(6)); }); });
}
}
{ double e_25861 = 0.0;
for (; (e_25861 < fl_25835); (e_25861 = (e_25861 + 1.0))) {
{
double y_25862 = ((y02_25837 + (e_25861 * h4_25836)) + 0.75);
if ((kind3_25842 == 1.0)) {
{
{ double q2_25863 = 0.0;
for (; (q2_25863 < 6.0); (q2_25863 = (q2_25863 + 1.0))) {
(void)({ const Value t48820 = P14_25828; ({ const Value t48821[] = {Value(((a2_25839 + 0.8) + ((q2_25863 * (w_25840 - 1.6)) / 6.0))), Value(y_25862), Value((((w_25840 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t48822[] = {K_25827, ({ const Value t48823[] = {i_25831, Value(e_25861), Value(q2_25863)}; call(G.hash_226, undefined, t48823, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48822, uint32_t(2)); }), Value(big3_25849)}; invoke(t48820, NM(82), SITE(30868), t48821, uint32_t(6)); }); });
} }
(void)({ const Value t48824 = P14_25828; ({ const Value t48825[] = {Value((a2_25839 - 0.1)), Value((y_25862 + 1.62)), Value((w_25840 + 0.3)), Value(0.22), trim_25844}; invoke(t48824, NM(82), SITE(30869), t48825, uint32_t(5)); }); });
(void)({ const Value t48826 = P14_25828; ({ const Value t48827[] = {Value((a2_25839 - 0.1)), Value((y_25862 - 0.3)), Value((w_25840 + 0.3)), Value(0.16), pale2_25845, Value(false)}; invoke(t48826, NM(82), SITE(30870), t48827, uint32_t(6)); }); });
}
} else {
{
Value l_25864 = listed({listed({Value((a2_25839 + 0.8)), Value(((cx_25854 - (W8_25852 * 0.62)) - 0.4))}), listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.4)), Value(((a2_25839 + w_25840) - 0.8))})});
for (Walk t48828(l_25864); t48828.next();) { const Value t48829 = listOf(t48828.now()); Value p_25865 = element(t48829, 0.0); Value q2_25866 = element(t48829, 1.0);
{
double n3_25867 = Jmax(0.0, std::floor(((num(q2_25866) - num(p_25865)) / 2.3)));
{ double v_25868 = 0.0;
for (; (v_25868 < n3_25867); (v_25868 = (v_25868 + 1.0))) {
{
double x_25869 = (num(add(p_25865, Value((({ double t48831 = (v_25868 + 0.5); (t48831 * (num(q2_25866) - num(p_25865))); }) / n3_25867)))) - 0.85);
(void)({ const Value t48832 = P14_25828; ({ const Value t48833[] = {Value(x_25869), Value(y_25862), Value(1.7), Value(1.5), ({ const Value t48834[] = {K_25827, ({ const Value t48835[] = {i_25831, Value(e_25861), Value(double(i32(num(add(Value(v_25868), p_25865))) | i32(0.0)))}; call(G.hash_226, undefined, t48835, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48834, uint32_t(2)); }), Value(big3_25849)}; invoke(t48832, NM(82), SITE(30871), t48833, uint32_t(6)); }); });
if (big3_25849) {
(void)({ const Value t48836 = P14_25828; ({ const Value t48837[] = {listed({listed({listed({Value((x_25869 + 0.85)), Value(y_25862)}), listed({Value((x_25869 + 0.85)), Value((y_25862 + 1.5))})})}), ({ const Value t48838 = K_25827; ({ const Value t48839[] = {G.BLACK14_2470, Value(0.3)}; invoke(t48838, NM(233), SITE(30872), t48839, uint32_t(2)); }); }), Value(0.7)}; invoke(t48836, NM(246), SITE(30873), t48837, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25867)) {
(void)({ const Value t48840 = P14_25828; ({ const Value t48841[] = {Value((num(p_25865) - 0.2)), Value((y_25862 + 1.62)), Value(((num(q2_25866) - num(p_25865)) + 0.4)), Value(0.24), pale2_25845}; invoke(t48840, NM(82), SITE(30874), t48841, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t48842[] = {Value(10.0)}; call(r_25829, undefined, t48842, uint32_t(1)); }), Value(0.5), 0) && !(kind3_25842 == 2.0)) && !(less(lengthOf(name_25848, SITE(30875)), Value(8.0), 0) && less(({ const Value t48843[] = {Value(15.0)}; call(r_25829, undefined, t48843, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t48844 = P14_25828; ({ const Value t48845[] = {Value((cx_25854 - 0.9)), Value(y_25862), Value(1.8), Value(1.5), ({ const Value t48846[] = {K_25827, ({ const Value t48847[] = {i_25831, Value(e_25861), Value(77.0)}; call(G.hash_226, undefined, t48847, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48846, uint32_t(2)); }), Value(big3_25849)}; invoke(t48844, NM(82), SITE(30876), t48845, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_25842 == 1.0)) {
{
Value fins_25870 = (less(({ const Value t48848[] = {Value(10.0)}; call(r_25829, undefined, t48848, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25852) * 0.5)), Value((W8_25852 * 0.5))}) : (vert_25850 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t48849 = P14_25828; ({ const Value t48850[] = {({ const Value t48851 = fins_25870; ({ const Value t48852[] = {Value(function(w2935, "", 1, {Value(cx_25854), Value(y02_25837), Value(top2_25838), Value(H6_25855)}, 2))}; invoke(t48851, NM(16), SITE(30877), t48852, uint32_t(1)); }); }), trim_25844, Value(Jmax(1.4, (0.26 * num(get(P14_25828, NM(235), SITE(30878))))))}; invoke(t48849, NM(246), SITE(30879), t48850, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48853 = P14_25828; ({ const Value t48854[] = {({ Arr* t48855 = array(3); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 1.1))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 1.1))})})); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 0.6))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 0.6))})})); spread(t48855, ({ const Value t48856 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t48857[] = {Value(function(w2936, "", 1, {Value(a2_25839), Value(w_25840), Value(top2_25838)}, 2))}; invoke(t48856, NM(16), SITE(30880), t48857, uint32_t(1)); }); })); Value{t48855}; }), pale2_25845, Value(1.1)}; invoke(t48853, NM(246), SITE(30881), t48854, uint32_t(3)); }); });
(void)({ const Value t48858 = P14_25828; ({ const Value t48859[] = {listed({listed({listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 0.4))}), listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 6.0))})})}), trim_25844, Value(1.5)}; invoke(t48858, NM(246), SITE(30882), t48859, uint32_t(3)); }); });
for (Walk t48860(listed({Value(1.4), Value(2.8)})); t48860.next();) { Value x_25873 = t48860.now();
(void)({ const Value t48861 = P14_25828; ({ const Value t48862[] = {Value(((a2_25839 + w_25840) - num(x_25873))), Value(2.2), Value(0.45), ({ const Value t48863[] = {K_25827, ({ const Value t48864[] = {Value(11.0)}; call(r_25829, undefined, t48864, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48863, uint32_t(2)); })}; invoke(t48861, NM(231), SITE(30883), t48862, uint32_t(4)); }); });
}
}
}
(void)({ const Value t48865 = P14_25828; ({ const Value t48866[] = {Value((a2_25839 + 0.5)), Value(0.5), Value((w_25840 - 1.0)), Value(2.6), ({ const Value t48867 = K_25827; ({ const Value t48868[] = {({ const Value t48869 = K_25827; ({ const Value t48870[] = {({ const Value t48871 = L3_25834; ({ const Value t48872[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t48871, NM(267), SITE(30884), t48872, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_25834, NM(203), SITE(30885)))))}; invoke(t48869, NM(234), SITE(30886), t48870, uint32_t(3)); }); })}; invoke(t48867, NM(233), SITE(30887), t48868, uint32_t(1)); }); })}; invoke(t48865, NM(82), SITE(30888), t48866, uint32_t(5)); }); });
{ double e_25874 = 0.0;
for (; (e_25874 < 4.0); (e_25874 = (e_25874 + 1.0))) {
(void)({ const Value t48874 = P14_25828; ({ const Value t48875[] = {Value(((a2_25839 + 1.2) + ((e_25874 * (w_25840 - 2.6)) / 4.0))), Value(0.7), Value((((w_25840 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t48876 = K_25827; ({ const Value t48877[] = {({ const Value t48878 = K_25827; ({ const Value t48879[] = {({ const Value t48880 = L3_25834; ({ const Value t48881[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t48880, NM(267), SITE(30889), t48881, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_25834, NM(203), SITE(30890)))))}; invoke(t48878, NM(234), SITE(30891), t48879, uint32_t(3)); }); })}; invoke(t48876, NM(233), SITE(30892), t48877, uint32_t(1)); }); }), Value(false)}; invoke(t48874, NM(82), SITE(30893), t48875, uint32_t(6)); }); });
} }
(void)f263(K_25827, P14_25828, Value((a2_25839 + 1.0)), 0.7, (w_25840 - 2.4), 2.1, i_25831, get(L3_25834, NM(203), SITE(30894)));
(void)({ const Value t48882 = P14_25828; ({ const Value t48883[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.5), pale2_25845}; invoke(t48882, NM(82), SITE(30895), t48883, uint32_t(5)); }); });
(void)({ const Value t48884 = P14_25828; ({ const Value t48885[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.16), trim_25844, Value(false)}; invoke(t48884, NM(82), SITE(30896), t48885, uint32_t(6)); }); });
(void)({ const Value t48886 = P14_25828; ({ const Value t48887[] = {({ const Value t48888 = global(NM(154), SITE(30897)); ({ const Value t48889[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2937, "", 2, {Value(a2_25839), Value(w_25840)}, 2))}; invoke(t48888, NM(100), SITE(30898), t48889, uint32_t(2)); }); }), pale2_25845, Value(Jmax(1.3, (0.2 * num(get(P14_25828, NM(235), SITE(30899))))))}; invoke(t48886, NM(246), SITE(30900), t48887, uint32_t(3)); }); });
(void)({ const Value t48890 = P14_25828; ({ const Value t48891[] = {Value((a2_25839 - 0.3)), Value(0.0), Value((w_25840 + 0.6)), Value(0.75), ({ const Value t48892[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_25830, undefined, t48892, uint32_t(1)); })}; invoke(t48890, NM(82), SITE(30901), t48891, uint32_t(5)); }); });
if (less(({ const Value t48893[] = {Value(12.0)}; call(r_25829, undefined, t48893, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25877 = ({ const Value t48894[] = {({ Value t48896 = G.SHADE_2475; element(t48896, double(i32((num(({ const Value t48895[] = {Value(13.0)}; call(r_25829, undefined, t48895, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48894, uint32_t(1)); });
{ double e_25878 = 0.0;
for (; (e_25878 < 3.0); (e_25878 = (e_25878 + 1.0))) {
(void)({ const Value t48898[] = {K_25827, P14_25828, Value(((a2_25839 + 2.0) + ((e_25878 * (w_25840 - 4.0)) / 2.0))), Value(2.9), q2_25877, Value(0.0)}; call(G.parasol2_2516, undefined, t48898, uint32_t(6)); });
} }
}
}
if (less(get(L3_25834, NM(203), SITE(30902)), Value(0.97), 0)) {
{
{ double e_25879 = 0.0;
for (; (e_25879 < 3.0); (e_25879 = (e_25879 + 1.0))) {
if (less(({ const Value t48900[] = {Value((20.0 + e_25879))}; call(r_25829, undefined, t48900, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48901 = K_25827; ({ const Value t48902[] = {({ Value t48903 = add(add(X_25833, Value(a2_25839)), Value(2.6)); add(t48903, Value(((e_25879 * w_25840) * 0.3))); }), Value(58.6), ({ Obj* t48904 = object(3); copyInto(t48904, ({ const Value t48905 = K_25827; ({ const Value t48906[] = {Value(({ double t48907 = (num(i_25831) * 3.0); (t48907 + e_25879); }))}; invoke(t48905, NM(353), SITE(30903), t48906, uint32_t(1)); }); })); t48904->put(NM(113), (truthy(double(i32(e_25879) & i32(1.0))) ? TX(866) : TX(61))); t48904->put(NM(114), Value((less(({ const Value t48908[] = {Value((24.0 + e_25879))}; call(r_25829, undefined, t48908, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48904}; })}; invoke(t48901, NM(125), SITE(30904), t48902, uint32_t(3)); }); });
}
} }
}
}
double t_25856 = Jmod((Jmod(num(get(get(K_25827, NM(121), SITE(30905)), NM(122), SITE(30906))), 24.0) + 24.0), 24.0); double on13_25857 = ({ Value t48913 = ({ const Value t48909[] = {Value(t_25856), Value(16.5), Value(17.5)}; call(G.ease_225, undefined, t48909, uint32_t(3)); }); Jmax(num(t48913), (1.0 - num(({ const Value t48910[] = {Value(t_25856), Value((3.0 + (2.0 * num(({ const Value t48911[] = {Value(14.0)}; call(r_25829, undefined, t48911, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t48912[] = {Value(14.0)}; call(r_25829, undefined, t48912, uint32_t(1)); })))))}; call(G.ease_225, undefined, t48910, uint32_t(3)); })))); }); double wink_25858 = ((less(({ const Value t48914[] = {i_25831, Value(5.0)}; call(G.hash_226, undefined, t48914, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t48915[] = {i_25831, Value(std::floor((num(get(K_25827, NM(123), SITE(30907))) * 7.0)))}; call(G.hash_226, undefined, t48915, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25859 = (on13_25857 * wink_25858);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48916[] = {K_25827, P14_25828, name_25848, Value((mid__25841 - 0.6)), Value((top2_25838 + 1.5)), Value(1.35), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48916, uint32_t(8)); });
} else {
if (vert_25850) {
{
Value n3_25880 = lengthOf(name_25848, SITE(30908)); double sh3_25881 = Jmin(1.1, ((((top2_25838 + (H6_25855 * 0.6)) - y02_25837) - 0.4) / num(n3_25880)));
{ double q2_25882 = 0.0;
for (; less(Value(q2_25882), n3_25880, 0); (q2_25882 = (q2_25882 + 1.0))) {
(void)({ const Value t48918[] = {K_25827, P14_25828, element(name_25848, q2_25882), Value(cx_25854), Value(((top2_25838 + (H6_25855 * 0.62)) - ((q2_25882 + 1.0) * sh3_25881))), Value((sh3_25881 * 0.92)), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48918, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t48919[] = {K_25827, P14_25828, name_25848, Value(cx_25854), Value(3.75), Value(1.15), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48919, uint32_t(8)); });
}
}
if ((night11_25853 || (kind3_25842 == 1.0))) {
{ double e_25883 = 0.0;
for (; (e_25883 < fl_25835); (e_25883 = (e_25883 + 1.0))) {
{
double y_25884 = ((y02_25837 + (e_25883 * h4_25836)) + 2.4);
(void)({ const Value t48921[] = {K_25827, P14_25828, ((kind3_25842 == 1.0) ? listed({listed({listed({Value(a2_25839), Value((y_25884 + 0.3))}), listed({Value((a2_25839 + w_25840)), Value((y_25884 + 0.3))})})}) : listed({listed({listed({Value((a2_25839 + 0.6)), Value((y_25884 + 0.24))}), listed({Value(((cx_25854 - (W8_25852 * 0.62)) - 0.2)), Value((y_25884 + 0.24))})}), listed({listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.2)), Value((y_25884 + 0.24))}), listed({Value(((a2_25839 + w_25840) - 0.6)), Value((y_25884 + 0.24))})})})), (truthy(double(i32(e_25883) & i32(1.0))) ? two7_25847 : col_25846), Value(1.2), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48921, uint32_t(6)); });
}
} }
}
if (night11_25853) {
{
(void)({ const Value t48922[] = {K_25827, P14_25828, listed({listed({listed({Value((a2_25839 - 0.5)), Value(3.06)}), listed({Value(((a2_25839 + w_25840) + 0.5)), Value(3.06)})})}), two7_25847, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48922, uint32_t(6)); });
if (!(kind3_25842 == 1.0)) {
(void)({ const Value t48923[] = {K_25827, P14_25828, listed({listed({listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + 0.1))}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + 0.1))})})}), col_25846, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48923, uint32_t(6)); });
}
(void)({ const Value t48924[] = {K_25827, ({ const Value t48925 = P14_25828; ({ const Value t48926[] = {Value(cx_25854)}; invoke(t48925, NM(83), SITE(30909), t48926, uint32_t(1)); }); }), ({ const Value t48927 = P14_25828; ({ const Value t48928[] = {Value((top2_25838 - 2.0))}; invoke(t48927, NM(241), SITE(30910), t48928, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25828, NM(235), SITE(30911))))), col_25846, Value(((0.24 * num(get(L3_25834, NM(203), SITE(30912)))) * lit6_25859))}; call(G.glow2_2242, undefined, t48924, uint32_t(6)); });
}
}
(void)({ double t48932 = (9.0 + (4.0 * num(({ const Value t48929[] = {Value(16.0)}; call(r_25829, undefined, t48929, uint32_t(1)); })))); double t48933 = ((num(i_25831) * 7.0) + 1.0); Value t48934 = ({ const Value t48930[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25830, undefined, t48930, uint32_t(1)); }); f2912(K_25827, P14_25828, Value((-0.4)), Value(t48932), Value(t48933), t48934, (less(({ const Value t48931[] = {Value(17.0)}; call(r_25829, undefined, t48931, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2049))); });
return undefined;
}
Value w2933(const Call& c) { (void)c;  return Value(f2933(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// either3 84069
Value f2964(Value k_26147, Value A3_26144, Value B12_26145) { 
return ({ const Value t49422 = element(A3_26144, k_26147); truthy(t49422) ? t49422 : element(B12_26145, k_26147); });
}
// y 90027
Value f3170(Value X_27577, double h4_27578, Value K_27560, Value Q2_27561, double z_27562) { 
return ({ const Value t53095 = K_27560; ({ const Value t53096[] = {add(({ const Value t53097 = Q2_27561; ({ const Value t53098[] = {X_27577}; invoke(t53097, NM(364), SITE(33334), t53098, uint32_t(1)); }); }), Value(h4_27578)), Value(z_27562)}; invoke(t53095, NM(297), SITE(33335), t53096, uint32_t(2)); }); });
}
// earth 90682
Value f3250(Value c2_28050, double r_28051, Value li_28052) { Globals& G = *now_; 
(void)({ const Value t54093 = c2_28050; invoke(t54093, NM(31), SITE(34033), nullptr, uint32_t(0)); });
Value h4_28053 = ({ const Value t54094 = c2_28050; ({ const Value t54095[] = {Value(0.0), Value(0.0), Value((r_28051 * 0.9)), Value(0.0), Value(0.0), Value((r_28051 * 1.35))}; invoke(t54094, NM(42), SITE(34034), t54095, uint32_t(6)); }); });
(void)({ const Value t54096 = h4_28053; ({ const Value t54097[] = {Value(0.0), ({ const Value t54098[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1628, undefined, t54098, uint32_t(2)); })}; invoke(t54096, NM(43), SITE(34035), t54097, uint32_t(2)); }); });
(void)({ const Value t54099 = h4_28053; ({ const Value t54100[] = {Value(1.0), ({ const Value t54101[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54101, uint32_t(2)); })}; invoke(t54099, NM(43), SITE(34036), t54100, uint32_t(2)); }); });
(void)({ const Value t54102 = h4_28053; set(c2_28050, NM(25), t54102, SITE(34037)); t54102; });
(void)({ const Value t54103 = c2_28050; ({ const Value t54104[] = {Value(((-r_28051) * 1.4)), Value(((-r_28051) * 1.4)), Value((r_28051 * 2.8)), Value((r_28051 * 2.8))}; invoke(t54103, NM(44), SITE(34038), t54104, uint32_t(4)); }); });
(void)({ const Value t54105[] = {c2_28050, Value(r_28051)}; call(G.round7_2796, undefined, t54105, uint32_t(2)); });
(void)({ const Value t54106 = c2_28050; invoke(t54106, NM(31), SITE(34039), nullptr, uint32_t(0)); });
(void)({ const Value t54107 = c2_28050; invoke(t54107, NM(290), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t54109 = ({ const Value t54108[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1628, undefined, t54108, uint32_t(1)); }); set(c2_28050, NM(25), t54109, SITE(34041)); t54109; });
(void)({ const Value t54110 = c2_28050; ({ const Value t54111[] = {Value((-r_28051)), Value((-r_28051)), Value((2.0 * r_28051)), Value((2.0 * r_28051))}; invoke(t54110, NM(44), SITE(34042), t54111, uint32_t(4)); }); });
for (Walk t54112(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54112.next();) { const Value t54113 = listOf(t54112.now()); Value x_28054 = element(t54113, 0.0); Value y_28055 = element(t54113, 1.0); Value w_28056 = element(t54113, 2.0); Value hh_28057 = element(t54113, 3.0); Value a2_28058 = element(t54113, 4.0); Value col_28059 = element(t54113, 5.0);
{
(void)({ const Value t54114 = c2_28050; invoke(t54114, NM(159), SITE(34043), nullptr, uint32_t(0)); });
{ double i_28060 = 0.0;
for (; (i_28060 <= 18.0); (i_28060 = (i_28060 + 1.0))) {
{
double t_28061 = ({ double t54116 = (i_28060 / 18.0); (t54116 * G.TAU48_2785); }); double k_28062 = (1.0 + (0.28 * num(({ const Value t54117[] = {Value(77.0), Value(double(i32((num(x_28054) * 90.0)) | i32(0.0))), Value((Jmod(i_28060, 18.0) * 0.8))}; call(G.noise_227, undefined, t54117, uint32_t(3)); }))));
double px3_28063 = (({ Value t54118 = add(x_28054, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::cos(num(a2_28058))))); (num(t54118) - (((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::sin(num(a2_28058)))); }) * r_28051); double py2_28064 = (num(({ Value t54119 = add(y_28055, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::sin(num(a2_28058))))); add(t54119, Value((((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::cos(num(a2_28058))))); })) * r_28051);
if (truthy(i_28060)) { (void)({ const Value t54120 = c2_28050; ({ const Value t54121[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54120, NM(165), SITE(34044), t54121, uint32_t(2)); }); });
 } else { (void)({ const Value t54122 = c2_28050; ({ const Value t54123[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54122, NM(166), SITE(34045), t54123, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54125 = ({ const Value t54124[] = {col_28059, Value(0.9)}; call(G.css2_1628, undefined, t54124, uint32_t(2)); }); set(c2_28050, NM(25), t54125, SITE(34046)); t54125; });
(void)({ const Value t54126 = c2_28050; invoke(t54126, NM(161), SITE(34047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54127 = TX(82); set(c2_28050, NM(157), t54127, SITE(34048)); t54127; });
{ double i_28065 = 0.0;
for (; (i_28065 < 15.0); (i_28065 = (i_28065 + 1.0))) {
{
double y_28066 = (((num(({ const Value t54129[] = {Value(5.0), Value(i_28065)}; call(G.hash_226, undefined, t54129, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28067 = (((num(({ const Value t54130[] = {Value(6.0), Value(i_28065)}; call(G.hash_226, undefined, t54130, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28068 = (0.16 + (0.34 * num(({ const Value t54131[] = {Value(7.0), Value(i_28065)}; call(G.hash_226, undefined, t54131, uint32_t(2)); }))));
(void)({ const Value t54132 = c2_28050; invoke(t54132, NM(159), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t54133 = c2_28050; ({ const Value t54134[] = {Value(((x_28067 - w_28068) * r_28051)), Value(((y_28066 + 0.04) * r_28051))}; invoke(t54133, NM(166), SITE(34050), t54134, uint32_t(2)); }); });
(void)({ const Value t54135 = c2_28050; ({ const Value t54136[] = {Value((x_28067 * r_28051)), Value(((y_28066 - 0.12) * r_28051)), Value(((x_28067 + w_28068) * r_28051)), Value(((y_28066 + (0.1 * (num(({ const Value t54137[] = {Value(8.0), Value(i_28065)}; call(G.hash_226, undefined, t54137, uint32_t(2)); })) - 0.4))) * r_28051))}; invoke(t54135, NM(212), SITE(34051), t54136, uint32_t(4)); }); });
(void)({ const Value t54140 = ({ const Value t54138[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54139[] = {Value(9.0), Value(i_28065)}; call(G.hash_226, undefined, t54139, uint32_t(2)); })))))}; call(G.css2_1628, undefined, t54138, uint32_t(2)); }); set(c2_28050, NM(158), t54140, SITE(34052)); t54140; });
(void)({ const double t54142 = ((0.05 + (0.09 * num(({ const Value t54141[] = {Value(10.0), Value(i_28065)}; call(G.hash_226, undefined, t54141, uint32_t(2)); })))) * r_28051); set(c2_28050, NM(162), Value(t54142), SITE(34053)); t54142; });
(void)({ const Value t54143 = c2_28050; invoke(t54143, NM(163), SITE(34054), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54144 = c2_28050; invoke(t54144, NM(38), SITE(34055), nullptr, uint32_t(0)); });
(void)({ const Value t54145[] = {c2_28050, Value(r_28051), li_28052, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6432, undefined, t54145, uint32_t(5)); });
(void)({ const Value t54146 = c2_28050; invoke(t54146, NM(38), SITE(34056), nullptr, uint32_t(0)); });
(void)({ const Value t54147 = c2_28050; invoke(t54147, NM(31), SITE(34057), nullptr, uint32_t(0)); });
(void)({ const Value t54148 = c2_28050; ({ const Value t54149[] = {element(li_28052, 0.0)}; invoke(t54148, NM(556), SITE(34058), t54149, uint32_t(1)); }); });
(void)({ const Value t54150 = c2_28050; invoke(t54150, NM(159), SITE(34059), nullptr, uint32_t(0)); });
(void)({ const Value t54151 = c2_28050; ({ const Value t54152[] = {Value(0.0), Value(0.0), Value(r_28051), Value((-1.2)), Value(1.2)}; invoke(t54151, NM(175), SITE(34060), t54152, uint32_t(5)); }); });
(void)({ const Value t54154 = ({ const Value t54153[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1628, undefined, t54153, uint32_t(2)); }); set(c2_28050, NM(158), t54154, SITE(34061)); t54154; });
(void)({ const double t54155 = 0.9; set(c2_28050, NM(162), Value(t54155), SITE(34062)); t54155; });
(void)({ const Value t54156 = c2_28050; invoke(t54156, NM(163), SITE(34063), nullptr, uint32_t(0)); });
(void)({ const Value t54157 = c2_28050; invoke(t54157, NM(38), SITE(34064), nullptr, uint32_t(0)); });
return undefined;
}
// r 91628
Value f3294(double k_28526, double sd_28522, Box* e_28523) { Globals& G = *now_; 
return ({ const Value t55133[] = {Value(sd_28522), add(Value(40.0), e_28523->v), Value(k_28526)}; call(G.hash_226, undefined, t55133, uint32_t(3)); });
}
// function 92943
Value w3348(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28921 = c.fn->held_()[0]; const Value o_28922 = c.fn->held_()[1];  Value c2_28931 = c[0]; Value dim12_28932 = c[1]; 
Value lw_28933 = get(c2_28931, NM(162), SITE(35181));
for (Walk t55992(listed({Value((-1.14)), Value(1.14)})); t55992.next();) { Value x_28934 = t55992.now();
{
(void)({ const Value t55993 = c2_28931; invoke(t55993, NM(159), SITE(35182), nullptr, uint32_t(0)); });
(void)({ const Value t55994 = c2_28931; ({ const Value t55995[] = {x_28934, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2888)}; invoke(t55994, NM(175), SITE(35183), t55995, uint32_t(5)); }); });
(void)({ const Value t55998 = ({ const Value t55996 = K_28921; ({ const Value t55997[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55996, NM(233), SITE(35184), t55997, uint32_t(2)); }); }); set(c2_28931, NM(25), t55998, SITE(35185)); t55998; });
(void)({ const Value t55999 = c2_28931; invoke(t55999, NM(161), SITE(35186), nullptr, uint32_t(0)); });
(void)({ const Value t56001 = ({ const Value t56000[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28932, undefined, t56000, uint32_t(1)); }); set(c2_28931, NM(158), t56001, SITE(35187)); t56001; });
(void)({ const double t56002 = 0.09; set(c2_28931, NM(162), Value(t56002), SITE(35188)); t56002; });
(void)({ const Value t56003 = c2_28931; invoke(t56003, NM(163), SITE(35189), nullptr, uint32_t(0)); });
(void)({ const double t56004 = Jmax(0.025, num(lw_28933)); set(c2_28931, NM(162), Value(t56004), SITE(35190)); t56004; });
(void)({ const Value t56005 = c2_28931; invoke(t56005, NM(159), SITE(35191), nullptr, uint32_t(0)); });
{ double e_28935 = 0.0;
for (; (e_28935 < 8.0); (e_28935 = (e_28935 + 1.0))) {
{
double a2_28936 = ({ double t56009 = ({ double t56007 = (e_28935 / 8.0); (t56007 * G.TAU52_2888); }); (t56009 - (num(({ const Value t56008 = get(o_28922, NM(544), SITE(35192)); truthy(t56008) ? t56008 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56010 = c2_28931; ({ const Value t56011[] = {add(x_28934, Value((0.1 * std::cos(a2_28936)))), Value((0.41 + (0.1 * std::sin(a2_28936))))}; invoke(t56010, NM(166), SITE(35193), t56011, uint32_t(2)); }); });
(void)({ const Value t56012 = c2_28931; ({ const Value t56013[] = {add(x_28934, Value((0.33 * std::cos(a2_28936)))), Value((0.41 + (0.33 * std::sin(a2_28936))))}; invoke(t56012, NM(165), SITE(35194), t56013, uint32_t(2)); }); });
}
} }
(void)({ const Value t56014 = c2_28931; invoke(t56014, NM(163), SITE(35195), nullptr, uint32_t(0)); });
(void)({ const Value t56015 = c2_28931; invoke(t56015, NM(159), SITE(35196), nullptr, uint32_t(0)); });
(void)({ const Value t56016 = c2_28931; ({ const Value t56017[] = {x_28934, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2888)}; invoke(t56016, NM(175), SITE(35197), t56017, uint32_t(5)); }); });
(void)({ const Value t56019 = ({ const Value t56018[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28932, undefined, t56018, uint32_t(1)); }); set(c2_28931, NM(25), t56019, SITE(35198)); t56019; });
(void)({ const Value t56020 = c2_28931; invoke(t56020, NM(161), SITE(35199), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56021 = (num(lw_28933) * 0.9); set(c2_28931, NM(162), Value(t56021), SITE(35200)); t56021; });
(void)({ const Value t56024 = ({ const Value t56022 = K_28921; ({ const Value t56023[] = {get(K_28921, NM(48), SITE(35201)), Value(0.85)}; invoke(t56022, NM(233), SITE(35202), t56023, uint32_t(2)); }); }); set(c2_28931, NM(158), t56024, SITE(35203)); t56024; });
(void)({ const Value t56026 = ({ const Value t56025[] = {G.GOLD3_2898}; call(dim12_28932, undefined, t56025, uint32_t(1)); }); set(c2_28931, NM(25), t56026, SITE(35204)); t56026; });
(void)({ const Value t56027 = c2_28931; invoke(t56027, NM(159), SITE(35205), nullptr, uint32_t(0)); });
(void)({ const Value t56028 = c2_28931; ({ const Value t56029[] = {Value((-1.52)), Value(2.62)}; invoke(t56028, NM(166), SITE(35206), t56029, uint32_t(2)); }); });
(void)({ const Value t56030 = c2_28931; ({ const Value t56031[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56030, NM(212), SITE(35207), t56031, uint32_t(4)); }); });
(void)({ const Value t56032 = c2_28931; invoke(t56032, NM(164), SITE(35208), nullptr, uint32_t(0)); });
(void)({ const Value t56033 = c2_28931; invoke(t56033, NM(161), SITE(35209), nullptr, uint32_t(0)); });
(void)({ const Value t56034 = c2_28931; invoke(t56034, NM(163), SITE(35210), nullptr, uint32_t(0)); });
(void)({ const Value t56035 = c2_28931; invoke(t56035, NM(159), SITE(35211), nullptr, uint32_t(0)); });
(void)({ const Value t56036 = c2_28931; ({ const Value t56037[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56036, NM(214), SITE(35212), t56037, uint32_t(4)); }); });
(void)({ const Value t56039 = ({ const Value t56038[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28932, undefined, t56038, uint32_t(1)); }); set(c2_28931, NM(25), t56039, SITE(35213)); t56039; });
(void)({ const Value t56040 = c2_28931; invoke(t56040, NM(161), SITE(35214), nullptr, uint32_t(0)); });
(void)({ const Value t56041 = c2_28931; invoke(t56041, NM(163), SITE(35215), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 95091
Value f3440(double a2_29647, double b_29648, Value col_29649, double q2_29650, double lw_29643, Value P14_29638) { if (missing(q2_29650)) q2_29650 = lw_29643; 
Value l_29651 = listed({Value(array()), Value(array())});
{ double h4_29652 = a2_29647;
for (; (h4_29652 <= b_29648); (void)(h4_29652 = (h4_29652 + ((b_29648 - a2_29647) / 8.0)))) {
{
(void)({ const Value t57459 = element(l_29651, 0.0); ({ const Value t57460[] = {listed({Value((-num(f3439(h4_29652)))), Value(h4_29652)})}; invoke(t57459, NM(2), SITE(36097), t57460, uint32_t(1)); }); });
(void)({ const Value t57461 = element(l_29651, 1.0); ({ const Value t57462[] = {listed({f3439(h4_29652), Value(h4_29652)})}; invoke(t57461, NM(2), SITE(36098), t57462, uint32_t(1)); }); });
}
} }
(void)({ const Value t57463 = P14_29638; ({ const Value t57464[] = {l_29651, col_29649, Value(q2_29650)}; invoke(t57463, NM(246), SITE(36099), t57464, uint32_t(3)); }); });
return undefined;
}
// function 95318
Value w3458(const Call& c) { (void)c;     Value v_29818 = c[0]; 
return Value((num(v_29818) * 0.55));
}
// g 95888
Value f3524(Value X_30244, Value world_30220) { 
return add(({ const Value t59084 = world_30220; ({ const Value t59085[] = {X_30244}; invoke(t59084, NM(40), SITE(36800), t59085, uint32_t(1)); }); }), Value(0.12));
}
// function 96010
Value w3544(const Call& c) { (void)c;     Value q2_30340 = c[0]; 
return Value((num(({ const Value t59263 = ({ const Value t59262 = get(q2_30340, NM(1570), SITE(36942)); truthy(t59262) ? t59262 : get(q2_30340, NM(1639), SITE(36943)); }); truthy(t59263) ? t59263 : Value(0.0); })) * 0.7));
}
// scramble 96445
Value f3572(Value K_30534, Value i_30535, Value T4_30536) { Globals& G = *now_; 
Value P14_30537 = ({ const Value t59799[] = {K_30534, T4_30536}; call(G.at6_3072, undefined, t59799, uint32_t(2)); }); Value f3_30538 = ({ const Value t59800[] = {K_30534}; call(G.near6_2238, undefined, t59800, uint32_t(1)); }); const Value t59801 = K_30534; needObject(t59801); Value L3_30539 = get(t59801, NM(171), SITE(37153)); Value c2_30540 = get(t59801, NM(128), SITE(37154)); Value s2_30541 = get(i_30535, NM(106), SITE(37155)); const Value t59802 = T4_30536; needObject(t59802); Value r_30542 = get(t59802, NM(126), SITE(37156));
(void)({ const Value t59803 = P14_30537; ({ const Value t59804[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t59805[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30538, undefined, t59805, uint32_t(1)); })}; invoke(t59803, NM(82), SITE(37157), t59804, uint32_t(5)); }); });
(void)({ const Value t59806[] = {K_30534, P14_30537, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30541, made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59806, uint32_t(10)); });
(void)({ const Value t59807[] = {K_30534, P14_30537, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30541}; call(G.face2_3081, undefined, t59807, uint32_t(8)); });
(void)({ const Value t59808[] = {K_30534, P14_30537, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30541, Value(3.0))}; call(G.face2_3081, undefined, t59808, uint32_t(8)); });
{ double e_30548 = 0.0;
for (; (e_30548 < 4.0); (e_30548 = (e_30548 + 1.0))) {
(void)({ const Value t59810[] = {K_30534, P14_30537, Value(((-16.4) + (e_30548 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t59811[] = {get(G.WORD_2962, NM(1001), SITE(37158)), ({ const Value t59812[] = {Value((20.0 + e_30548))}; call(r_30542, undefined, t59812, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59811, uint32_t(2)); }), ({ Value t59814 = G.BAND_2952; element(t59814, ({ const Value t59813[] = {add(s2_30541, Value(e_30548)), Value(8.0)}; call(G.mod2_3019, undefined, t59813, uint32_t(2)); })); }), made(SHAPE(552), {Value(1.0)})}; call(G.plate3_2971, undefined, t59810, uint32_t(9)); });
} }
(void)({ const Value t59815 = P14_30537; ({ const Value t59816[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t59817[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30538, undefined, t59817, uint32_t(1)); })}; invoke(t59815, NM(82), SITE(37159), t59816, uint32_t(5)); }); });
(void)({ const Value t59818[] = {K_30534, P14_30537, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30541, Value(9.0)), made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59818, uint32_t(10)); });
(void)({ const Value t59819[] = {K_30534, P14_30537, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30541, Value(6.0))}; call(G.face2_3081, undefined, t59819, uint32_t(8)); });
(void)({ const Value t59820[] = {K_30534, P14_30537, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t59821[] = {get(G.WORD_2962, NM(1643), SITE(37160)), ({ const Value t59822[] = {Value(3.0)}; call(r_30542, undefined, t59822, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59821, uint32_t(2)); }), ({ Value t59824 = G.BAND_2952; element(t59824, ({ const Value t59823[] = {add(s2_30541, Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t59823, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t59820, uint32_t(9)); });
Value g_30543 = ({ const Value t59825 = c2_30540; ({ const Value t59826[] = {({ const Value t59827 = P14_30537; ({ const Value t59828[] = {Value((-9.0))}; invoke(t59827, NM(83), SITE(37161), t59828, uint32_t(1)); }); }), Value(0.0), ({ const Value t59829 = P14_30537; ({ const Value t59830[] = {Value(9.0)}; invoke(t59829, NM(83), SITE(37162), t59830, uint32_t(1)); }); }), Value(0.0)}; invoke(t59825, NM(265), SITE(37163), t59826, uint32_t(4)); }); }); Value ga_30544 = ({ const Value t59831 = L3_30539; ({ const Value t59832[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t59831, NM(267), SITE(37164), t59832, uint32_t(1)); }); }); Value hi_30545 = ({ const Value t59833 = K_30534; ({ const Value t59834[] = {ga_30544, get(L3_30539, NM(274), SITE(37165)), Value(0.45)}; invoke(t59833, NM(234), SITE(37166), t59834, uint32_t(3)); }); });
(void)({ const Value t59835 = g_30543; ({ const Value t59836[] = {Value(0.0), ({ const Value t59837 = K_30534; ({ const Value t59838[] = {({ const Value t59839 = K_30534; ({ const Value t59840[] = {ga_30544, G.BLACK20_2948, Value(0.3)}; invoke(t59839, NM(234), SITE(37167), t59840, uint32_t(3)); }); })}; invoke(t59837, NM(233), SITE(37168), t59838, uint32_t(1)); }); })}; invoke(t59835, NM(43), SITE(37169), t59836, uint32_t(2)); }); });
(void)({ const Value t59841 = g_30543; ({ const Value t59842[] = {Value(0.36), ({ const Value t59843 = K_30534; ({ const Value t59844[] = {hi_30545}; invoke(t59843, NM(233), SITE(37170), t59844, uint32_t(1)); }); })}; invoke(t59841, NM(43), SITE(37171), t59842, uint32_t(2)); }); });
(void)({ const Value t59845 = g_30543; ({ const Value t59846[] = {Value(1.0), ({ const Value t59847 = K_30534; ({ const Value t59848[] = {({ const Value t59849 = K_30534; ({ const Value t59850[] = {ga_30544, G.BLACK20_2948, Value(0.34)}; invoke(t59849, NM(234), SITE(37172), t59850, uint32_t(3)); }); })}; invoke(t59847, NM(233), SITE(37173), t59848, uint32_t(1)); }); })}; invoke(t59845, NM(43), SITE(37174), t59846, uint32_t(2)); }); });
(void)({ const Value t59851 = P14_30537; ({ const Value t59852[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30543}; invoke(t59851, NM(82), SITE(37175), t59852, uint32_t(5)); }); });
{ double e_30549 = 1.0;
for (; (e_30549 < 9.0); (e_30549 = (e_30549 + 1.0))) {
(void)({ const Value t59854 = P14_30537; ({ const Value t59855[] = {Value((-9.0)), Value((e_30549 * 3.0)), Value(18.0), Value(0.3), ({ const Value t59856[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30538, undefined, t59856, uint32_t(1)); }), Value(false)}; invoke(t59854, NM(82), SITE(37176), t59855, uint32_t(6)); }); });
} }
if (less(({ const Value t59857[] = {K_30534}; call(G.eve3_2965, undefined, t59857, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30550 = 0.0;
for (; (e_30550 < 8.0); (e_30550 = (e_30550 + 1.0))) {
if (((e_30550 < 3.0) || less(({ const Value t59859[] = {Value((30.0 + e_30550))}; call(r_30542, undefined, t59859, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t59860 = P14_30537; ({ const Value t59861[] = {Value((-9.0)), Value(((e_30550 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t59862 = K_30534; ({ const Value t59863[] = {({ const Value t59864 = K_30534; ({ const Value t59865[] = {G.WARM22_2946, G.COOL5_2947, ({ const Value t59866[] = {Value((40.0 + e_30550))}; call(r_30542, undefined, t59866, uint32_t(1)); })}; invoke(t59864, NM(234), SITE(37177), t59865, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t59867[] = {K_30534}; call(G.eve3_2965, undefined, t59867, uint32_t(1)); }))))}; invoke(t59862, NM(233), SITE(37178), t59863, uint32_t(2)); }); }), Value(false)}; invoke(t59860, NM(82), SITE(37179), t59861, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t59868[] = {K_30534, P14_30537, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t59870 = listed({TX(2296), TX(2297), TX(2298)}); element(t59870, ({ const Value t59869[] = {s2_30541, Value(3.0)}; call(G.mod2_3019, undefined, t59869, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2971, undefined, t59868, uint32_t(9)); });
(void)({ const Value t59871 = P14_30537; ({ const Value t59872[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t59873 = K_30534; ({ const Value t59874[] = {({ const Value t59875 = K_30534; ({ const Value t59876[] = {({ const Value t59877 = L3_30539; ({ const Value t59878[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59877, NM(267), SITE(37180), t59878, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t59879[] = {K_30534}; call(G.eve3_2965, undefined, t59879, uint32_t(1)); })))))}; invoke(t59875, NM(234), SITE(37181), t59876, uint32_t(3)); }); })}; invoke(t59873, NM(233), SITE(37182), t59874, uint32_t(1)); }); })}; invoke(t59871, NM(82), SITE(37183), t59872, uint32_t(5)); }); });
(void)({ const Value t59880 = P14_30537; ({ const Value t59881[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t59882[] = {K_30534, ({ Value t59884 = G.BAND_2952; element(t59884, ({ const Value t59883[] = {s2_30541, Value(8.0)}; call(G.mod2_3019, undefined, t59883, uint32_t(2)); })); }), Value(0.8)}; call(G.lit5_2967, undefined, t59882, uint32_t(3)); })}; invoke(t59880, NM(82), SITE(37184), t59881, uint32_t(5)); }); });
(void)({ const Value t59885 = P14_30537; ({ const Value t59886[] = {({ const Value t59887[] = {get(G.WORD_2962, NM(861), SITE(37185)), ({ const Value t59888[] = {Value(4.0)}; call(r_30542, undefined, t59888, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59887, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t59889 = K_30534; ({ const Value t59890[] = {G.WHITE23_2945, Value(0.95)}; invoke(t59889, NM(233), SITE(37186), t59890, uint32_t(2)); }); })}; invoke(t59885, NM(37), SITE(37187), t59886, uint32_t(5)); }); });
(void)({ const Value t59891 = P14_30537; ({ const Value t59892[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t59893[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30538, undefined, t59893, uint32_t(1)); })}; invoke(t59891, NM(82), SITE(37188), t59892, uint32_t(5)); }); });
(void)({ const Value t59894 = P14_30537; ({ const Value t59895[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t59896 = K_30534; ({ const Value t59897[] = {({ const Value t59898 = K_30534; ({ const Value t59899[] = {({ const Value t59900 = L3_30539; ({ const Value t59901[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59900, NM(267), SITE(37189), t59901, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t59902[] = {K_30534}; call(G.eve3_2965, undefined, t59902, uint32_t(1)); })))))}; invoke(t59898, NM(234), SITE(37190), t59899, uint32_t(3)); }); })}; invoke(t59896, NM(233), SITE(37191), t59897, uint32_t(1)); }); })}; invoke(t59894, NM(82), SITE(37192), t59895, uint32_t(5)); }); });
double y_30546 = (-1.05);
(void)({ const Value t59903 = P14_30537; ({ const Value t59904[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t59905[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30538, undefined, t59905, uint32_t(1)); }), Value(false)}; invoke(t59903, NM(245), SITE(37193), t59904, uint32_t(3)); }); });
{ double e_30551 = 0.0;
for (; (e_30551 < 11.0); (e_30551 = (e_30551 + 1.0))) {
{
double x_30552 = ((-8.2) + (e_30551 * 1.62));
(void)({ const Value t59907 = P14_30537; ({ const Value t59908[] = {listed({listed({Value(x_30552), Value((-0.16))}), listed({Value((x_30552 + 0.8)), Value((-0.16))}), listed({Value(((x_30552 + 0.8) + ((x_30552 + 0.8) * 0.12))), Value(y_30546)}), listed({Value((x_30552 + (x_30552 * 0.12))), Value(y_30546)})}), ({ const Value t59909[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30538, undefined, t59909, uint32_t(1)); }), Value(false)}; invoke(t59907, NM(245), SITE(37194), t59908, uint32_t(3)); }); });
}
} }
double walk5_30547 = Jmod(num(({ double t59911 = (num(get(K_30534, NM(123), SITE(37195))) * 0.036); add(Value(t59911), ({ const Value t59910[] = {Value(5.0)}; call(r_30542, undefined, t59910, uint32_t(1)); })); })), 1.0);
(void)({ const Value t59912[] = {K_30534, Value((num(get(i_30535, NM(77), SITE(37196))) - 13.0)), Value((num(get(i_30535, NM(108), SITE(37197))) - 0.6)), Value(6.0), s2_30541, Value(7.0)}; call(G.crowd_3074, undefined, t59912, uint32_t(6)); });
(void)({ const Value t59913[] = {K_30534, add(get(i_30535, NM(77), SITE(37198)), Value(13.0)), Value((num(get(i_30535, NM(108), SITE(37199))) - 0.6)), Value(6.0), add(s2_30541, Value(1.0)), Value(7.0)}; call(G.crowd_3074, undefined, t59913, uint32_t(6)); });
{ double e_30553 = 0.0;
for (; (e_30553 < 9.0); (e_30553 = (e_30553 + 1.0))) {
{
double d_30554 = (truthy(double(i32(e_30553) & i32(1.0))) ? 1.0 : (-1.0)); double u_30555 = (((walk5_30547 * 34.0) - 4.0) - (2.4 * num(({ const Value t59915[] = {s2_30541, Value(e_30553), Value(8.0)}; call(G.hash_226, undefined, t59915, uint32_t(3)); })))); Value a2_30556 = ({ const Value t59916[] = {Value(u_30555), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3015, undefined, t59916, uint32_t(4)); });
if (less(a2_30556, Value(0.02), 1)) {
{
Value g0_30557 = get(c2_30540, NM(45), SITE(37200));
(void)({ const double t59917 = (num(g0_30557) * num(a2_30556)); set(c2_30540, NM(45), Value(t59917), SITE(37201)); t59917; });
(void)({ const Value t59918 = K_30534; ({ const Value t59919[] = {add(get(i_30535, NM(77), SITE(37202)), Value((d_30554 * (u_30555 - 13.0)))), Value(({ double t59920 = (num(get(i_30535, NM(108), SITE(37203))) - 0.3); (t59920 - (0.5 * Jmod(e_30553, 3.0))); })), ({ Obj* t59921 = object(4); copyInto(t59921, ({ const Value t59922 = K_30534; ({ const Value t59923[] = {Value(({ double t59924 = (num(s2_30541) * 3.0); (t59924 + e_30553); }))}; invoke(t59922, NM(353), SITE(37204), t59923, uint32_t(1)); }); })); t59921->put(NM(114), Value(d_30554)); t59921->put(NM(111), Value(((u_30555 / 0.72) * M_PI))); t59921->put(NM(57), ((Jmod(e_30553, 4.0) == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t59921}; })}; invoke(t59918, NM(125), SITE(37205), t59919, uint32_t(3)); }); });
(void)({ const Value t59925 = g0_30557; set(c2_30540, NM(45), t59925, SITE(37206)); t59925; });
}
}
}
} }
(void)f3573(K_30534, P14_30537, (-10.6), 0.0, s2_30541);
(void)f3573(K_30534, P14_30537, 10.6, 1.0, s2_30541);
return undefined;
}
Value w3572(const Call& c) { (void)c;  return Value(f3572(c[0], c[1], c[2])); }
// function 96763
Value w3597(const Call& c) { (void)c;     Value a2_30783 = c[0]; 
return listed({listed({a2_30783, Value(0.0)}), listed({a2_30783, Value(6.6)})});
}
// r 96985
Value f3613(double n3_30940, double s2_30932) { Globals& G = *now_; 
return ({ const Value t61144[] = {Value(s2_30932), Value(n3_30940), Value(83.0)}; call(G.hash_226, undefined, t61144, uint32_t(3)); });
}
// one8 101861
Value f3723(double x02_31798, Value x12_31799, double k0_31800, Value B12_31746, Value i_31794, Value at14_31752, Value y02_31792, Value y12_31793, Value wall4_31751, double sd_31750, Value L3_31740) { Globals& G = *now_; 
double n3_31801 = Jmax(1.0, Jround(({ double t62703 = std::fabs((num(x12_31799) - x02_31798)); (t62703 / num(get(B12_31746, NM(891), SITE(38571)))); }))); Value cuts2_31802 = listed({Value(0.0)});
{ double k_31803 = (truthy(double(i32(num(i_31794)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31803 < n3_31801); (k_31803 = (k_31803 + 1.0))) {
(void)({ const Value t62705 = cuts2_31802; ({ const Value t62706[] = {Value((k_31803 / n3_31801))}; invoke(t62705, NM(2), SITE(38572), t62706, uint32_t(1)); }); });
} }
(void)({ const Value t62707 = cuts2_31802; ({ const Value t62708[] = {Value(1.0)}; invoke(t62707, NM(2), SITE(38573), t62708, uint32_t(1)); }); });
{ double k_31804 = 0.0;
for (; ({ double t62710 = (k_31804 + 1.0); less(Value(t62710), lengthOf(cuts2_31802, SITE(38574)), 0); }); (k_31804 = (k_31804 + 1.0))) {
(void)({ Value t62720 = ({ const Value t62711[] = {({ const Value t62712[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62712, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62711, uint32_t(2)); }); Value t62721 = ({ const Value t62713[] = {({ const Value t62714[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62714, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62713, uint32_t(2)); }); Value t62722 = ({ const Value t62715[] = {({ const Value t62716[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62716, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62715, uint32_t(2)); }); Value t62723 = ({ const Value t62717[] = {({ const Value t62718[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62718, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62717, uint32_t(2)); }); f3720(t62720, t62721, t62722, t62723, ({ double t62719 = (k_31804 + k0_31800); f3719(wall4_31751, i_31794, t62719, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
} }
return undefined;
}
// function 102204
Value w3764(const Call& c) { (void)c;   const Value e_32167 = c.fn->held_()[0]; const Value s2_32168 = c.fn->held_()[1];  Value h4_32169 = c[0]; 
return Value((equal(get(h4_32169, NM(84), SITE(38872)), e_32167) && (std::fabs((num(get(h4_32169, NM(83), SITE(38873))) - num(s2_32168))) < 2.6)));
}
// function 109242
Value w4151(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34702 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67590 = listOf(c[0]); Value a2_34706 = element(t67590, 0.0); Value b_34707 = element(t67590, 1.0); Value i_34708 = c[1]; 
return (truthy(i_34708) ? ({ const Value t67591 = c2_34693; ({ const Value t67592[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67591, NM(165), SITE(41928), t67592, uint32_t(2)); }); }) : ({ const Value t67593 = c2_34693; ({ const Value t67594[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67593, NM(166), SITE(41929), t67594, uint32_t(2)); }); }));
}
// P14 109608
Value f4186(double u_34868, double v_34869, Value F6_34779, double W8_34859, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
return ({ double t68077 = (num(F6_34779) - 0.03); double t68078 = ((G.EL2_3504 - 0.7) + (u_34868 * W8_34859)); f4188(Value(t68077), Value(t68078), Value((f4185(u_34868) + v_34869)), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// function 110286
Value w4305(const Call& c) { (void)c;   const double M7_35652 = num(c.fn->held_()[0]); const double X_35645 = num(c.fn->held_()[1]); const double r_35648 = num(c.fn->held_()[2]); const double z_35646 = num(c.fn->held_()[3]); const double b_35649 = num(c.fn->held_()[4]); const Value side7_35647 = c.fn->held_()[5]; const double y_35653 = num(c.fn->held_()[6]); const Value sc_35568 = c.fn->held_()[7]; const Value out10_35572 = c.fn->held_()[8];  Value __35658 = c[0]; Value i_35659 = c[1]; 
double g_35660 = ((num(i_35659) / M7_35652) * 6.2832); double x_35661 = (X_35645 + (r_35648 * std::cos(g_35660))); double v_35662 = (z_35646 + ((b_35649 * std::sin(g_35660)) * (1.0 + (0.16 * std::sin(((g_35660 * 3.0) + X_35645)))))); Value q2_35663 = f4298(x_35661, Value(v_35662), side7_35647, sc_35568, out10_35572);
return listed({({ const Value t69153 = q2_35663; ({ const Value t69154[] = {add(get(q2_35663, NM(182), SITE(42851)), Value(y_35653))}; invoke(t69153, NM(216), SITE(42852), t69154, uint32_t(1)); }); }), Value(Jmod(x_35661, 4000.0)), Value((num(side7_35647) * v_35662))});
}
// split3 112745
Value f4321(Value poly2_35754, Value f3_35755) { 
Value v_35756 = ({ const Value t69205 = poly2_35754; ({ const Value t69206[] = {Value(function(w4322, "", 1, {f3_35755}, 2))}; invoke(t69205, NM(16), SITE(42874), t69206, uint32_t(1)); }); });
if (truthy(({ const Value t69207 = v_35756; ({ const Value t69208[] = {Value(function(w4323, "", 1, {}, 2))}; invoke(t69207, NM(304), SITE(42875), t69208, uint32_t(1)); }); }))) {
return listed({null, poly2_35754});
}
if (truthy(({ const Value t69209 = v_35756; ({ const Value t69210[] = {Value(function(w4324, "", 1, {}, 2))}; invoke(t69209, NM(304), SITE(42876), t69210, uint32_t(1)); }); }))) {
return listed({poly2_35754, null});
}
Value a2_35757 = Value(array()); Value b_35758 = Value(array());
(void)({ const Value t69211 = poly2_35754; ({ const Value t69212[] = {Value(function(w4325, "", 2, {poly2_35754, v_35756, a2_35757, b_35758}, 2))}; invoke(t69211, NM(21), SITE(42877), t69212, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35757, SITE(42878)), Value(2.0), 1) ? a2_35757 : null), (less(lengthOf(b_35758, SITE(42879)), Value(2.0), 1) ? b_35758 : null)});
}
// sideOf 112962
Value f4359(Value o_36002) { Globals& G = *now_; 
if (({ Value t69511 = get(o_36002, NM(1393), SITE(43023)); !equal(t69511, ({ 0.0; undefined; })); })) {
{
Value A3_36010 = ({ Value t69512 = G.ART_1315; element(t69512, get(o_36002, NM(1393), SITE(43024))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69513 = get(A3_36010, NM(532), SITE(43025)); (num(t69513) - num(get(A3_36010, NM(534), SITE(43026)))); }) * 100.0)), ({ const Value t69514 = get(A3_36010, NM(583), SITE(43027)); ({ const Value t69515[] = {Value(function(w4360, "", 1, {A3_36010}, 2))}; invoke(t69514, NM(16), SITE(43028), t69515, uint32_t(1)); }); }), get(A3_36010, NM(371), SITE(43029)), (truthy(({ const Value t69521 = ({ const Value t69520 = get(A3_36010, NM(550), SITE(43046)); !truthy(t69520) ? t69520 : Value(!truthy(get(A3_36010, NM(1785), SITE(43047)))); }); !truthy(t69521) ? t69521 : Value(!truthy(get(o_36002, NM(540), SITE(43048)))); })) ? made(SHAPE(635), {Value((({ Value t69516 = element(get(A3_36010, NM(550), SITE(43030)), 0.0); (num(t69516) - num(get(A3_36010, NM(534), SITE(43031)))); }) * 100.0)), Value((num(element(get(A3_36010, NM(550), SITE(43032)), 1.0)) * 100.0)), get(A3_36010, NM(420), SITE(43033))}) : (truthy(({ const Value t69519 = get(A3_36010, NM(1092), SITE(43044)); !truthy(t69519) ? t69519 : Value(!truthy(get(o_36002, NM(540), SITE(43045)))); })) ? made(SHAPE(636), {Value(({ double t69517 = (num(element(get(A3_36010, NM(1659), SITE(43034)), 0.0)) * 100.0); (t69517 - (num(get(A3_36010, NM(534), SITE(43035))) * 100.0)); })), (truthy(get(o_36002, NM(1784), SITE(43041))) ? get(({ const Value t69518[] = {get(o_36002, NM(1393), SITE(43036)), get(get(o_36002, NM(267), SITE(43037)), NM(128), SITE(43038))}; call(G.racer_1336, undefined, t69518, uint32_t(2)); }), NM(161), SITE(43039)) : get(G.DRIVES_1337, NM(161), SITE(43040))), Value((num(element(get(A3_36010, NM(1659), SITE(43042)), 1.0)) * 100.0)), Value(!truthy(get(o_36002, NM(1784), SITE(43043)))), Value(true)}) : null)), Value(function(w4361, "wing", 1, {A3_36010}, 2)), Value(function(w4362, "draw", 3, {o_36002, A3_36010}, 2))});
}
}
if (({ Value t69522 = get(o_36002, NM(1786), SITE(43049)); !equal(t69522, ({ 0.0; undefined; })); })) {
{
Value K2_36017 = ({ Value t69523 = get(o_36002, NM(56), SITE(43050)); f470(t69523, get(o_36002, NM(555), SITE(43051))); }); Value p2_36018 = ({ Value t69524 = get(K2_36017, NM(531), SITE(43052)); element(t69524, get(o_36002, NM(1786), SITE(43053))); }); double tail3_36019 = (truthy(get(o_36002, NM(1786), SITE(43057))) ? 0.0 : ({ Value t69526 = get(p2_36018, NM(533), SITE(43054)); (num(t69526) - ({ Value t69525 = get(K2_36017, NM(553), SITE(43055)); (num(t69525) - (num(get(K2_36017, NM(58), SITE(43056))) / 2.0)); })); })); Value all6_36020 = f4359(({ Obj* t69527 = object(3); copyInto(t69527, o_36002); t69527->put(NM(1786), ({ 0.0; undefined; })); t69527->put(NM(112), ({ Obj* t69528 = object(2); copyInto(t69528, get(o_36002, NM(112), SITE(43058))); t69528->put(NM(295), get(o_36002, NM(1786), SITE(43059))); Value{t69528}; })); Value{t69527}; }));
return made(SHAPE(637), {Value((({ Value t69529 = get(p2_36018, NM(532), SITE(43060)); (num(t69529) - num(get(p2_36018, NM(533), SITE(43061)))); }) * 100.0)), Value((num(get(p2_36018, NM(428), SITE(43062))) * 100.0)), Value(true), ({ const Value t69530 = get(p2_36018, NM(4), SITE(43063)); ({ const Value t69531[] = {Value(function(w4364, "", 1, {p2_36018}, 2))}; invoke(t69530, NM(16), SITE(43064), t69531, uint32_t(1)); }); }), Value(function(w4365, "draw", 2, {Value(tail3_36019), all6_36020}, 2))});
}
}
Value K_36003 = ({ Value t69532 = get(o_36002, NM(56), SITE(43065)); f470(t69532, get(o_36002, NM(555), SITE(43066))); }); double len2_36004 = (num(get(K_36003, NM(58), SITE(43067))) * 100.0); double back5_36005 = ((num(get(K_36003, NM(553), SITE(43068))) * 100.0) - (len2_36004 / 2.0)); Value axles_36006 = ({ const Value t69533 = get(K_36003, NM(531), SITE(43069)); ({ const Value t69534[] = {Value(function(w4366, "", 2, {K_36003, Value(back5_36005)}, 2))}; invoke(t69533, NM(472), SITE(43070), t69534, uint32_t(1)); }); });
Value p_36008 = ({ const Value t69535 = get(o_36002, NM(1086), SITE(43071)); truthy(t69535) ? t69535 : TX(1848); });
Value wear4_36009 = ({ Value t69537 = made(SHAPE(638), {made(SHAPE(639), {p_36008, TX(2493), TX(2494)}), made(SHAPE(640), {TX(2495), TX(2495), p_36008}), made(SHAPE(640), {TX(2495), TX(2495), TX(2496)}), made(SHAPE(641), {({ const Value t69536 = get(o_36002, NM(1790), SITE(43072)); truthy(t69536) ? t69536 : p_36008; }), TX(2497), TX(2498), TX(2499)})}); element(t69537, get(o_36002, NM(56), SITE(43073))); });
return made(SHAPE(642), {Value(len2_36004), axles_36006, Value((num(get(K_36003, NM(428), SITE(43074))) * 100.0)), get(element(get(K_36003, NM(531), SITE(43075)), 0.0), NM(344), SITE(43076)), Value(function(w4370, "draw", 2, {o_36002, wear4_36009, p_36008, K_36003}, 2))});
}
// X 113123
double f4397(Value v_36180, double x_36172, double tw_36116, double kE_36118) { 
return ((x_36172 + (tw_36116 / 2.0)) + (num(v_36180) * kE_36118));
}
// rear 114682
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37192 = c[0]; 
for (Walk t71519(get(q2_37186, NM(122), SITE(44097))); t71519.next();) { Value t_37193 = t71519.now();
(void)({ const Value t71520 = P14_37192; ({ Arr* t71521 = array(1); spread(t71521, t_37193); const Value t71521r = invoke(t71520, NM(539), SITE(44098), t71521->a, uint32_t(t71521->n)); keep(t71521); t71521r; }); });
}
if (truthy(element(get(q2_37186, NM(122), SITE(44099)), 0.0))) {
(void)({ const Value t71522[] = {P14_37192, Value(({ Value t71523 = element(element(get(q2_37186, NM(122), SITE(44100)), 0.0), 0.0); (num(t71523) - (num(element(element(get(q2_37186, NM(122), SITE(44101)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71524 = get(q2_37186, NM(423), SITE(44102)); !t71524.none() ? t71524 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71525 = get(q2_37186, NM(1290), SITE(44103)); !t71525.none() ? t71525 : Value(12.0); })}; call(G.below_3642, undefined, t71522, uint32_t(4)); });
}
if (truthy(get(q2_37186, NM(1668), SITE(44104)))) {
(void)({ Arr* t71526 = array(4); t71526->push(P14_37192); spread(t71526, ({ const Value t71527 = get(q2_37186, NM(1668), SITE(44105)); ({ const Value t71528[] = {Value(0.0), Value(4.0)}; invoke(t71527, NM(211), SITE(44106), t71528, uint32_t(2)); }); })); t71526->push(Value(true)); t71526->push(element(get(q2_37186, NM(1668), SITE(44107)), 4.0)); const Value t71526r = call(G.bigear_3673, undefined, t71526->a, uint32_t(t71526->n)); keep(t71526); t71526r; });
}
(void)({ Value t71530; t71530 = ({ const Value t71531 = q2_37186; const Value t71532 = get(t71531, NM(457), SITE(44108)); if (t71532.none()) goto L71529; ({ const Value t71533[] = {P14_37192, Value(1.0)}; call(t71532, t71531, t71533, uint32_t(2)); }); }); L71529: t71530; });
(void)({ const Value t71534 = P14_37192; ({ const Value t71535[] = {({ const Value t71536[] = {s2_37187}; call(G.shell2_3633, undefined, t71536, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44109))}; invoke(t71534, NM(181), SITE(44110), t71535, uint32_t(2)); }); });
(void)({ const Value t71537[] = {P14_37192, ({ const Value t71538[] = {s2_37187}; call(G.shell2_3633, undefined, t71538, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37186, P14_37192}, 2))}; call(G.inside9_3635, undefined, t71537, uint32_t(3)); });
(void)f4551(P14_37192, s2_37187, ({ const Value t71539 = get(q2_37186, NM(135), SITE(44111)); !t71539.none() ? t71539 : Value(0.35); }));
(void)({ const Value t71540 = q2_37186; ({ const Value t71541[] = {P14_37192}; invoke(t71540, NM(533), SITE(44112), t71541, uint32_t(1)); }); });
(void)({ const Value t71542 = P14_37192; ({ const Value t71543[] = {({ const Value t71544[] = {s2_37187}; call(G.shell2_3633, undefined, t71544, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71542, NM(183), SITE(44113), t71543, uint32_t(4)); }); });
(void)({ Value t71546; t71546 = ({ const Value t71547 = q2_37186; const Value t71548 = get(t71547, NM(479), SITE(44114)); if (t71548.none()) goto L71545; ({ const Value t71549[] = {P14_37192, Value(1.0)}; call(t71548, t71547, t71549, uint32_t(2)); }); }); L71545: t71546; });
return undefined;
}
// rack 116403
Value f4599(Value P14_37263, double back5_37264) { Globals& G = *now_; 
(void)({ const Value t71805[] = {P14_37263, ({ const Value t71806[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3628, undefined, t71806, uint32_t(4)); }), Value(function(w4600, "", 0, {P14_37263}, 2))}; call(G.inside9_3635, undefined, t71805, uint32_t(3)); });
Value B12_37265 = (truthy(back5_37264) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37265, 0.0), !truthy(back5_37264));
(void)({ const Value t71807[] = {P14_37263, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3712, undefined, t71807, uint32_t(4)); });
(void)f4591(P14_37263, (truthy(back5_37264) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37265, 1.0), !truthy(back5_37264));
(void)({ const Value t71808[] = {P14_37263, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3712, undefined, t71808, uint32_t(4)); });
for (Walk t71809(listed({listed({Value(106.0), Value(396.0)})})); t71809.next();) { const Value t71810 = listOf(t71809.now()); Value y02_37266 = element(t71810, 0.0); Value y12_37267 = element(t71810, 1.0);
{
Value p_37268 = ({ const Value t71811[] = {Value(112.0), y02_37266, Value(125.0), y12_37267, Value(2.0)}; call(G.bx_3628, undefined, t71811, uint32_t(5)); });
(void)({ const Value t71812 = P14_37263; ({ const Value t71813[] = {p_37268, TX(1446)}; invoke(t71812, NM(96), SITE(44220), t71813, uint32_t(2)); }); });
(void)({ const Value t71814 = P14_37263; ({ const Value t71815[] = {p_37268, y02_37266, y12_37267, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71814, NM(1806), SITE(44221), t71815, uint32_t(4)); }); });
(void)({ const Value t71816 = P14_37263; ({ const Value t71817[] = {p_37268, Value(0.6), TX(2505), Value(0.7)}; invoke(t71816, NM(1805), SITE(44222), t71817, uint32_t(4)); }); });
{ double y_37269 = 128.0;
for (; (y_37269 < 390.0); (void)(y_37269 = (y_37269 + 18.0))) {
(void)({ const Value t71819 = P14_37263; ({ const Value t71820[] = {({ const Value t71821[] = {Value(118.4), Value(y_37269), Value(3.2)}; call(G.ov_3629, undefined, t71821, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71819, NM(96), SITE(44223), t71820, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71822 = P14_37263; ({ const Value t71823[] = {TX(2540), Value(4.0), TX(2531), Value(1.0)}; invoke(t71822, NM(1805), SITE(44224), t71823, uint32_t(4)); }); });
if (truthy(back5_37264)) {
for (Walk t71824(listed({Value(58.0)})); t71824.next();) { Value x_37270 = t71824.now();
{
Value r_37271 = ({ const Value t71825[] = {Value((num(x_37270) - 20.0)), Value(92.0), add(x_37270, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3628, undefined, t71825, uint32_t(5)); });
(void)({ const Value t71826 = P14_37263; ({ const Value t71827[] = {r_37271, TX(2532)}; invoke(t71826, NM(96), SITE(44225), t71827, uint32_t(2)); }); });
{ double q2_37272 = (-14.0);
for (; (q2_37272 < 18.0); (void)(q2_37272 = (q2_37272 + 8.0))) {
(void)({ const Value t71829 = P14_37263; ({ const Value t71830[] = {glue({TX(1643), add(x_37270, Value(q2_37272)), TX(2541), add(x_37270, Value(q2_37272)), TX(2542)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71829, NM(1805), SITE(44226), t71830, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// d 118919
double f4623(Value a2_37409, Value b_37410) { 
return ({ const double t72325 = ({ double t72324 = ({ Value t72322 = get(b_37410, NM(7), SITE(44433)); (num(t72322) - num(get(a2_37409, NM(7), SITE(44434)))); }); Jhypot(t72324, ({ Value t72323 = get(b_37410, NM(8), SITE(44435)); (num(t72323) - num(get(a2_37409, NM(8), SITE(44436)))); })); }); truthy(t72325) ? t72325 : 0.000001; });
}
// at14 131237
Value w4629(const Call& c) { (void)c;   const Value x_37469 = c.fn->held_()[0]; const Value d_37470 = c.fn->held_()[1];  Value a2_37474 = c[0]; Value b_37475 = c[1]; Value t72451 = c[2]; if (t72451.undef()) t72451 = Value(1.0); Value k_37476 = t72451; 
return listed({Value((num(add(x_37469, Value(((num(d_37470) * ({ double t72452 = (num(a2_37474) * 0.87); (t72452 + (num(b_37475) * 0.5)); })) * 0.76)))) * num(k_37476))), Value((((-7.4) + (({ double t72453 = (num(b_37475) * 0.87); (t72453 - (num(a2_37474) * 0.5)); }) * 0.76)) * num(k_37476)))});
}
// most 131808
double f4640(Value l_37535, Value pad3_37536, Value room8_37524) { 
return Jmax(1.0, ({ Value t72523 = lengthOf(l_37535, SITE(44561)); Jmin(num(t72523), std::floor(({ Value t72522 = add(room8_37524, Value(6.0)); (num(t72522) / num(add(add(({ const Value t72518 = global(NM(14), SITE(44562)); ({ Arr* t72519 = array(1); spread(t72519, ({ const Value t72520 = l_37535; ({ const Value t72521[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t72520, NM(16), SITE(44563), t72521, uint32_t(1)); }); })); const Value t72519r = invoke(t72518, NM(288), SITE(44564), t72519->a, uint32_t(t72519->n)); keep(t72519); t72519r; }); }), pad3_37536), Value(6.0)))); }))); }));
}
// function 131822
Value w4647(const Call& c) { (void)c;      
return Value(1.0);
}
// function 133636
Value w4670(const Call& c) { (void)c;     Value n4_37682 = c[0]; 
return Value((num(n4_37682) * 0.46));
}
// poly2 136575
Value f4686(Value kind3_37811, Value near13_37808, double s2_37807, Value far7_37809) { 
Value a2_37812 = ({ const Value t73047 = ({ const Value t73045 = near13_37808; ({ const Value t73046[] = {kind3_37811}; invoke(t73045, NM(187), SITE(44966), t73046, uint32_t(1)); }); }); ({ const Value t73048[] = {Value(function(w4687, "", 1, {Value(s2_37807)}, 2))}; invoke(t73047, NM(16), SITE(44967), t73048, uint32_t(1)); }); }); Value b_37813 = (truthy(far7_37809) ? ({ const Value t73051 = ({ const Value t73049 = far7_37809; ({ const Value t73050[] = {kind3_37811}; invoke(t73049, NM(187), SITE(44968), t73050, uint32_t(1)); }); }); ({ const Value t73052[] = {Value(function(w4688, "", 1, {Value(s2_37807)}, 2))}; invoke(t73051, NM(16), SITE(44969), t73052, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37807) * 200.0)), Value(94.0)}), listed({Value(((-s2_37807) * 200.0)), Value((-120.0))})}));
return ({ const Value t73053[] = {add(({ const Value t73058 = ({ const Value t73056 = ({ Arr* t73054 = array(2); spread(t73054, a2_37812); spread(t73054, ({ const Value t73055 = b_37813; invoke(t73055, NM(201), SITE(44970), nullptr, uint32_t(0)); })); Value{t73054}; }); ({ const Value t73057[] = {Value(function(w4689, "", 2, {}, 2))}; invoke(t73056, NM(16), SITE(44971), t73057, uint32_t(1)); }); }); ({ const Value t73059[] = {TX(197)}; invoke(t73058, NM(17), SITE(44972), t73059, uint32_t(1)); }); }), TX(2503))}; construct(global(NM(369), SITE(44973)), t73053, uint32_t(1)); });
}
// bone 138047
Value f4708(Value ax2_37978, Value ay2_37979, Value bx2_37980, Value by3_37981, Value l1_37982, Value l2_37983, Value side7_37984) { Globals& G = *now_; 
double dx_37985 = (num(bx2_37980) - num(ax2_37978)); double dy_37986 = (num(by3_37981) - num(ay2_37979)); double d_37987 = ({ double t73336 = dx_37985; Jhypot(t73336, dy_37986); });
double top2_37988 = (num(add(l1_37982, l2_37983)) - 0.003);
if ((d_37987 > top2_37988)) {
{
double f3_37991 = (top2_37988 / d_37987);
(void)(dx_37985 = (dx_37985 * f3_37991));
(void)(dy_37986 = (dy_37986 * f3_37991));
(void)(d_37987 = top2_37988);
}
}
if ((d_37987 < 0.08)) {
{
(void)(d_37987 = 0.08);
(void)(dy_37986 = (-d_37987));
(void)(dx_37985 = 0.0);
}
}
double a2_37989 = ({ double t73340 = ({ double t73339 = ({ double t73337 = (num(l1_37982) * num(l1_37982)); (t73337 - (num(l2_37983) * num(l2_37983))); }); (t73339 + ({ double t73338 = d_37987; (t73338 * d_37987); })); }); (t73340 / (2.0 * d_37987)); }); double h4_37990 = (std::sqrt(Jmax(0.0, ((num(l1_37982) * num(l1_37982)) - (a2_37989 * a2_37989)))) * num(side7_37984));
(void)({ Value t73344 = G.J3_4251; ({ const Value t73343 = add(ax2_37978, Value(({ double t73342 = ({ double t73341 = (dx_37985 * a2_37989); (t73341 - (dy_37986 * h4_37990)); }); (t73342 / d_37987); }))); put(t73344, Value(0.0), t73343); t73343; }); });
(void)({ Value t73348 = G.J3_4251; ({ const Value t73347 = add(ay2_37979, Value(({ double t73346 = ({ double t73345 = (dy_37986 * a2_37989); (t73345 + (dx_37985 * h4_37990)); }); (t73346 / d_37987); }))); put(t73348, Value(1.0), t73347); t73347; }); });
(void)({ Value t73350 = G.J3_4251; ({ const Value t73349 = add(ax2_37978, Value(dx_37985)); put(t73350, Value(2.0), t73349); t73349; }); });
(void)({ Value t73352 = G.J3_4251; ({ const Value t73351 = add(ay2_37979, Value(dy_37986)); put(t73352, Value(3.0), t73351); t73351; }); });
return undefined;
}
Value w4708(const Call& c) { (void)c;  return Value(f4708(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 146616
Value w4797(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0]; const Value l_38507 = c.fn->held_()[1]; const double W8_38505 = num(c.fn->held_()[2]); const double y_38508 = num(c.fn->held_()[3]);  Value s2_38513 = c[0]; Value n3_38514 = c[1]; 
return ({ const Value t74489 = x_38496; ({ const Value t74490[] = {s2_38513, add(l_38507, Value((W8_38505 / 2.0))), Value(((y_38508 + 15.0) + (num(n3_38514) * 14.0)))}; invoke(t74489, NM(29), SITE(45838), t74490, uint32_t(3)); }); });
}
// function 151076
Value w4808(const Call& c) { (void)c;   const Value x_38657 = c.fn->held_()[0];  Value y_38658 = c[0]; 
return Value(({ Value t74611 = get(y_38658, NM(181), SITE(45986)); equal(t74611, get(x_38657, NM(181), SITE(45987))); }));
}
// stepOf 151502
Value w4927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38971 = c[0]; 
return ({ const Value t75531 = get(c2_38971, NM(449), SITE(46930)); !truthy(t75531) ? t75531 : ({ const Value t75529 = get(({ Value t75528 = G.KITS_92; element(t75528, get(get(c2_38971, NM(449), SITE(46931)), NM(135), SITE(46932))); }), NM(626), SITE(46933)); ({ const Value t75530[] = {Value(function(w4928, "", 1, {c2_38971}, 2))}; invoke(t75529, NM(355), SITE(46934), t75530, uint32_t(1)); }); }); });
}
// function 152752
Value w4972(const Call& c) { (void)c;     Value d_39130 = c[0]; 
return get(d_39130, NM(1861), SITE(47297));
}
// function 153236
Value w5009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39284 = c[0]; 
return Value(equal(get(({ Value t76294 = G.CARS4_4615; element(t76294, get(c2_39284, NM(110), SITE(47587))); }), NM(56), SITE(47588)), TX(1226)));
}
// drop3 153294
double f5026(Value f3_39340, Value v_39341, Value start3_39317) { 
return (looseEqual(v_39341, null) ? 0.0 : Jmax(0.0, (num(element(start3_39317, f3_39340)) - num(v_39341))));
}
// mayEnter 154662
Value f5086(Value s2_39544, Value key7_39545, Value ref_39546) { Globals& G = *now_; 
Value q2_39547 = f5078(s2_39544, key7_39545);
if (!truthy(q2_39547)) {
return made(SHAPE(787), {TX(3288)});
}
if (truthy(get(q2_39547, NM(910), SITE(48394)))) {
return made(SHAPE(788), {TX(2), null, q2_39547, Value(array())});
}
Value drive3_39548 = (truthy(({ const Value t77197 = Value(toStr(ref_39546)); ({ const Value t77198[] = {TX(2201)}; invoke(t77197, NM(354), SITE(48397), t77198, uint32_t(1)); }); })) ? ({ Value t77196 = get(s2_39544, NM(2033), SITE(48395)); element(t77196, num(element(({ const Value t77194 = Value(toStr(ref_39546)); ({ const Value t77195[] = {TX(115)}; invoke(t77194, NM(20), SITE(48396), t77195, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77199 = drive3_39548; !truthy(t77199) ? t77199 : Value(!equal(get(drive3_39548, NM(193), SITE(48398)), key7_39545)); }))) {
return made(SHAPE(787), {TX(3289)});
}
Value car3_39549 = (truthy(drive3_39548) ? ({ const Value t77200[] = {s2_39544, drive3_39548}; call(G.lent_4826, undefined, t77200, uint32_t(2)); }) : (equal(ref_39546, TX(3290)) ? get(s2_39544, NM(2027), SITE(48399)) : ({ const Value t77201[] = {s2_39544, ref_39546}; call(G.own7_4719, undefined, t77201, uint32_t(2)); })));
if (!truthy(car3_39549)) {
return made(SHAPE(787), {TX(3291)});
}
double et_39550 = ({ Value t77203 = ({ const Value t77202[] = {car3_39549}; call(G.expected_4712, undefined, t77202, uint32_t(1)); }); Jmin(num(t77203), (f4986(car3_39549, undefined, undefined) * 1.0)); }); Value all6_39551 = ({ Arr* t77204 = array(2); t77204->push(Value(et_39550)); spread(t77204, ({ const Value t77209 = ({ const Value t77207 = ({ const Value t77205 = get(car3_39549, NM(1913), SITE(48400)); ({ const Value t77206[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77205, NM(52), SITE(48401), t77206, uint32_t(1)); }); }); ({ const Value t77208[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77207, NM(16), SITE(48402), t77208, uint32_t(1)); }); }); ({ const Value t77210[] = {Value((-8.0))}; invoke(t77209, NM(211), SITE(48403), t77210, uint32_t(1)); }); })); Value{t77204}; }); double quick2_39552 = (num(({ const Value t77211 = global(NM(14), SITE(48404)); ({ Arr* t77212 = array(1); spread(t77212, all6_39551); const Value t77212r = invoke(t77211, NM(287), SITE(48405), t77212->a, uint32_t(t77212->n)); keep(t77212); t77212r; }); })) * 0.997);
Value off3_39553 = TX(2);
if (less(get(s2_39544, NM(885), SITE(48406)), Value(0.0), 0)) {
(void)(off3_39553 = TX(3292));
} else {
if ((equal(get(q2_39547, NM(263), SITE(48407)), TX(2962)) && less(get(s2_39544, NM(1958), SITE(48408)), Value(1.0), 0))) {
(void)(off3_39553 = TX(2925));
} else {
if (truthy(({ const bool t77214 = equal(get(q2_39547, NM(263), SITE(48409)), TX(2962)); !t77214 ? Value(t77214) : ({ const Value t77213 = get(s2_39544, NM(2025), SITE(48410)); truthy(t77213) ? t77213 : get(s2_39544, NM(2026), SITE(48411)); }); }))) {
(void)(off3_39553 = TX(3293));
} else {
if (truthy(({ const bool t77215 = !equal(get(q2_39547, NM(263), SITE(48412)), TX(2962)); !t77215 ? Value(t77215) : get(s2_39544, NM(2026), SITE(48413)); }))) {
(void)(off3_39553 = TX(3294));
} else {
if (!truthy(({ const Value t77216[] = {s2_39544, car3_39549}; call(G.ready6_4716, undefined, t77216, uint32_t(2)); }))) {
(void)(off3_39553 = (({ Value t77218 = get(car3_39549, NM(924), SITE(48415)); less(t77218, ({ const Value t77217[] = {s2_39544}; call(G.stamp2_4718, undefined, t77217, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(car3_39549, NM(1915), SITE(48414))) ? TX(3295) : TX(2945))));
} else {
if (less(get(get(car3_39549, NM(1696), SITE(48416)), NM(12), SITE(48417)), Value(4.0), 2)) {
(void)(off3_39553 = TX(3296));
} else {
if (truthy(({ const Value t77221 = get(q2_39547, NM(1391), SITE(48418)); !truthy(t77221) ? t77221 : Value(!truthy(({ const Value t77219 = get(q2_39547, NM(1391), SITE(48419)); ({ const Value t77220[] = {get(car3_39549, NM(110), SITE(48420))}; invoke(t77219, NM(277), SITE(48421), t77220, uint32_t(1)); }); }))); }))) {
(void)(off3_39553 = TX(3297));
} else {
if (truthy(({ const Value t77222 = get(q2_39547, NM(1054), SITE(48422)); !truthy(t77222) ? t77222 : Value(less(Value(quick2_39552), get(q2_39547, NM(1054), SITE(48423)), 0)); }))) {
(void)(off3_39553 = glue({TX(3298)}));
} else {
if (truthy(({ const Value t77223 = get(q2_39547, NM(624), SITE(48424)); !truthy(t77223) ? t77223 : Value(less(Value(quick2_39552), get(q2_39547, NM(624), SITE(48425)), 1)); }))) {
(void)(off3_39553 = TX(3299));
} else {
if (truthy(({ const Value t77228 = ({ const Value t77227 = get(q2_39547, NM(2058), SITE(48426)); !truthy(t77227) ? t77227 : ({ Value t77225; t77225 = ({ const Value t77226 = get(get(s2_39544, NM(1926), SITE(48427)), NM(635), SITE(48428)); if (t77226.none()) goto L77224; element(t77226, get(q2_39547, NM(2058), SITE(48429))); }); L77224: t77225; }); }); !truthy(t77228) ? t77228 : Value(!truthy(drive3_39548)); }))) {
(void)(off3_39553 = TX(3300));
} else {
if (truthy(({ const Value t77232 = ({ const Value t77230 = ({ const Value t77229 = get(q2_39547, NM(236), SITE(48430)); !truthy(t77229) ? t77229 : Value(!truthy(drive3_39548)); }); !truthy(t77230) ? t77230 : Value(!equal(ref_39546, TX(3290))); }); !truthy(t77232) ? t77232 : Value(({ Value t77231 = get(get(q2_39547, NM(236), SITE(48431)), NM(930), SITE(48432)); !equal(t77231, get(car3_39549, NM(49), SITE(48433))); })); }))) {
(void)(off3_39553 = TX(3301));
} else {
if (truthy(({ const Value t77233 = get(q2_39547, NM(236), SITE(48434)); !truthy(t77233) ? t77233 : Value(equal(ref_39546, TX(3290))); }))) {
(void)(off3_39553 = TX(3302));
} else {
if (truthy(({ const bool t77235 = equal(get(q2_39547, NM(1746), SITE(48435)), TX(192)); !t77235 ? Value(t77235) : ({ const Value t77234[] = {get(car3_39549, NM(110), SITE(48436))}; call(G.noRoof_4822, undefined, t77234, uint32_t(1)); }); }))) {
(void)(off3_39553 = (equal(get(({ Value t77236 = G.CARS4_4615; element(t77236, get(car3_39549, NM(110), SITE(48437))); }), NM(56), SITE(48438)), TX(3025)) ? TX(3303) : TX(3304)));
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
Value miss_39554 = ({ Value t77238 = ({ const Value t77237[] = {car3_39549, Value(quick2_39552)}; call(G.trapOf_4702, undefined, t77237, uint32_t(2)); }); f4987(s2_39544, car3_39549, Value(quick2_39552), t77238, Value((!truthy(get(car3_39549, NM(1952), SITE(48439))) && !truthy(drive3_39548)))); }); Value parts4_39555 = (truthy(drive3_39548) ? Value(array()) : ({ const Value t77243 = listed({listed({TX(3305), get(q2_39547, NM(2018), SITE(48440))}), listed({TX(3306), (truthy(({ const Value t77240[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77240, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77239 = get(q2_39547, NM(2095), SITE(48441)); truthy(t77239) ? t77239 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77242[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77242, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77241[] = {q2_39547, car3_39549}; call(G.tripFuel_4824, undefined, t77241, uint32_t(2)); }))})}); ({ const Value t77244[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t77243, NM(52), SITE(48442), t77244, uint32_t(1)); }); })); Value fee_39556 = ({ const Value t77245[] = {({ const Value t77246 = parts4_39555; ({ const Value t77247[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77246, NM(16), SITE(48443), t77247, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t77245, uint32_t(1)); });
if (truthy(({ const bool t77248 = !truthy(off3_39553); !t77248 ? Value(t77248) : lengthOf(miss_39554, SITE(48444)); }))) {
(void)(off3_39553 = glue({get(({ Value t77249 = G.GEAR_4720; element(t77249, element(miss_39554, 0.0)); }), NM(64), SITE(48445)), TX(3307), get(({ Value t77250 = G.GEAR_4720; element(t77250, element(miss_39554, 0.0)); }), NM(2055), SITE(48446)), TX(3308)}));
}
if ((!truthy(off3_39553) && less(get(s2_39544, NM(885), SITE(48447)), fee_39556, 0))) {
(void)(off3_39553 = TX(3201));
}
bool must_39557 = ((!!truthy(({ Value t77252; t77252 = ({ const Value t77253 = get(s2_39544, NM(1960), SITE(48448)); if (t77253.none()) goto L77251; get(t77253, NM(101), SITE(48449)); }); L77251: t77252; })) && ({ Value t77254 = get(get(s2_39544, NM(1960), SITE(48450)), NM(101), SITE(48451)); equal(t77254, get(car3_39549, NM(49), SITE(48452))); })) && equal(get(q2_39547, NM(263), SITE(48453)), TX(2961)));
if (((!truthy(off3_39553) && must_39557) && ({ Value t77256 = get(s2_39544, NM(2030), SITE(48454)); less(t77256, ({ const Value t77255[] = {s2_39544}; call(G.stamp2_4718, undefined, t77255, uint32_t(1)); }), 1); }))) {
(void)(off3_39553 = TX(3309));
}
if (truthy(({ const Value t77260 = ({ const Value t77259 = ({ const bool t77257 = !truthy(off3_39553); !t77257 ? Value(t77257) : get(q2_39547, NM(236), SITE(48455)); }); !truthy(t77259) ? t77259 : Value(({ Value t77258 = get(s2_39544, NM(885), SITE(48456)); less(t77258, get(get(q2_39547, NM(236), SITE(48457)), NM(2067), SITE(48458)), 0); })); }); !truthy(t77260) ? t77260 : Value(!truthy(get(get(q2_39547, NM(236), SITE(48459)), NM(808), SITE(48460)))); }))) {
(void)(off3_39553 = TX(3310));
}
return made(SHAPE(789), {off3_39553, q2_39547, car3_39549, drive3_39548, miss_39554, fee_39556, parts4_39555, Value(must_39557)});
}
// hint 155641
Value w5210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39947 = c[0]; Value screen5_39948 = c[1]; Value arg_39949 = c[2]; 
if ((!equal(screen5_39948, TX(3621)) && (less(get(get(s2_39947, NM(1913), SITE(50306)), NM(962), SITE(50307)), Value(2.0), 1) || less(get(s2_39947, NM(395), SITE(50308)), Value(1.0), 1)))) {
return TX(2);
}
Value e_39950 = get(s2_39947, NM(2035), SITE(50309));
if (truthy(e_39950)) {
return (equal(get(e_39950, NM(1756), SITE(50320)), TX(512)) ? (truthy(get(e_39950, NM(1738), SITE(50310))) ? TX(3667) : TX(3668)) : ((!equal(get(e_39950, NM(1756), SITE(50318)), TX(3316)) || !truthy(get(e_39950, NM(2053), SITE(50319)))) ? TX(2) : ((less(get(e_39950, NM(2091), SITE(50315)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t79036[] = {({ const Value t79038 = ({ const Value t79037[] = {s2_39947}; call(G.carOf_4815, undefined, t79037, uint32_t(1)); }); truthy(t79038) ? t79038 : made(SHAPE(828), {Value(array())}); }), get(e_39950, NM(1337), SITE(50316)), ({ const Value t79039[] = {e_39950}; call(G.groundOf_4705, undefined, t79039, uint32_t(1)); })}; call(G.lastRuns_4711, undefined, t79036, uint32_t(3)); }), SITE(50317)))) ? (truthy(get(e_39950, NM(857), SITE(50312))) ? TX(3669) : glue({TX(3670), ({ const Value t79034[] = {get(e_39950, NM(110), SITE(50311))}; call(G.marked_4631, undefined, t79034, uint32_t(1)); }), TX(2801)})) : (truthy(get(e_39950, NM(857), SITE(50314))) ? TX(2) : glue({TX(3671), ({ const Value t79035[] = {get(e_39950, NM(110), SITE(50313))}; call(G.marked_4631, undefined, t79035, uint32_t(1)); }), TX(3672)})))));
}
if (equal(screen5_39948, TX(2892))) {
return (truthy(({ const Value t79044 = get(s2_39947, NM(2026), SITE(50331)); truthy(t79044) ? t79044 : get(s2_39947, NM(1994), SITE(50332)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_39947, NM(1391), SITE(50328)), SITE(50329))) && !truthy(get(s2_39947, NM(2027), SITE(50330)))) ? TX(3673) : (truthy(({ const Value t79043 = ({ const Value t79042 = get(get(s2_39947, NM(1913), SITE(50321)), NM(962), SITE(50322)); truthy(t79042) ? t79042 : Value((!truthy(get(s2_39947, NM(2027), SITE(50323))) && !truthy(({ const Value t79040 = get(s2_39947, NM(1391), SITE(50324)); ({ const Value t79041[] = {Value(function(w5211, "", 1, {s2_39947}, 2))}; invoke(t79040, NM(55), SITE(50325), t79041, uint32_t(1)); }); })))); }); truthy(t79043) ? t79043 : Value(!truthy(get(element(get(f5177(s2_39947), NM(2160), SITE(50326)), 1.0), NM(2007), SITE(50327)))); })) ? TX(2) : f5207(s2_39947))));
}
if (equal(screen5_39948, TX(3634))) {
return (truthy(lengthOf(get(s2_39947, NM(1391), SITE(50333)), SITE(50334))) ? TX(2) : TX(3674));
}
if (equal(screen5_39948, TX(3621))) {
{
Value q2_39952 = f5078(s2_39947, arg_39949); Value c2_39953 = ({ const Value t79047 = get(s2_39947, NM(2027), SITE(50335)); truthy(t79047) ? t79047 : element(({ const Value t79045 = get(s2_39947, NM(1391), SITE(50336)); ({ const Value t79046[] = {Value(function(w5212, "", 1, {q2_39952}, 2))}; invoke(t79045, NM(52), SITE(50337), t79046, uint32_t(1)); }); }), 0.0); }); double late3_39954 = (truthy(({ const Value t79054 = c2_39953; !truthy(t79054) ? t79054 : get(q2_39952, NM(2093), SITE(50342)); })) ? ({ Value t79053 = ({ const Value t79048[] = {c2_39953}; call(G.expected_4712, undefined, t79048, uint32_t(1)); }); (num(t79053) - num(({ const Value t79049 = global(NM(14), SITE(50338)); ({ Arr* t79050 = array(1); spread(t79050, ({ const Value t79051 = get(q2_39952, NM(1391), SITE(50339)); ({ const Value t79052[] = {Value(function(w5213, "", 1, {}, 2))}; invoke(t79051, NM(16), SITE(50340), t79052, uint32_t(1)); }); })); const Value t79050r = invoke(t79049, NM(287), SITE(50341), t79050->a, uint32_t(t79050->n)); keep(t79050); t79050r; }); }))); }) : 0.0);
if ((late3_39954 > 0.4)) {
return glue({TX(3675), ((late3_39954 > 1.5) ? add(Value(Jround(late3_39954)), TX(3676)) : TX(3677)), TX(3678)});
}
return (truthy(({ const Value t79060 = ({ const Value t79059 = ({ const bool t79058 = !truthy(({ Value t79056; t79056 = ({ const Value t79057 = q2_39952; if (t79057.none()) goto L79055; get(t79057, NM(2053), SITE(50343)); }); L79055: t79056; })); t79058 ? Value(t79058) : get(q2_39952, NM(857), SITE(50344)); }); truthy(t79059) ? t79059 : Value(less(get(get(s2_39947, NM(1913), SITE(50345)), NM(962), SITE(50346)), Value(2.0), 1)); }); truthy(t79060) ? t79060 : Value(less(get(s2_39947, NM(395), SITE(50347)), Value(1.0), 1)); })) ? TX(2) : TX(3679));
}
}
return TX(2);
}
// function 157570
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40409 = truthy(c.fn->held_()[0]); const Value t_40411 = c.fn->held_()[1];  Value p2_40421 = c[0]; 
return (clu_40409 ? ({ const Value t80103[] = {p2_40421, made(SHAPE(851), {Value(less(t_40411, Value(2.6), 1))})}; call(G.clutch_1518, undefined, t80103, uint32_t(2)); }) : ({ const Value t80104[] = {p2_40421}; call(G.gears_1555, undefined, t80104, uint32_t(1)); }));
}
// function 157652
Value w5357(const Call& c) { (void)c;     Value q2_40506 = c[0]; 
return Value((less(element(q2_40506, 0.0), Value(7.94), 0) || less(element(q2_40506, 0.0), Value(8.5), 1)));
}
// function 159646
Value w5493(const Call& c) { (void)c;     Value p2_41016 = c[0]; 
(void)({ const Value t81809 = p2_41016; ({ const Value t81810[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(880), {Value(1.0)})}; invoke(t81809, NM(930), SITE(51915), t81810, uint32_t(5)); }); });
return undefined;
}
// idle3 160016
Value f5540(Value t_41088, Value P14_41089, Value s2_41090) { 
Value l_41091 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4273)})}), listed({TX(925), made(SHAPE(107), {TX(4315), TX(4068)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41092 = (num(t_41088) / 7.4); double i_41093 = std::floor(q2_41092); const Value t82077 = listOf(element(l_41091, ({ Value t82076 = add(Value((i_41093 * 3.0)), ({ const Value t82075 = get(s2_41090, NM(115), SITE(52047)); truthy(t82075) ? t82075 : Value(0.0); })); Jmod(num(t82076), num(lengthOf(l_41091, SITE(52048)))); }))); Value pose3_41094 = element(t82077, 0.0); Value o_41095 = element(t82077, 1.0);
return ({ Obj* t82078 = object(6); t82078->put(NM(909), TX(2880)); t82078->put(NM(7), get(P14_41089, NM(447), SITE(52049))); t82078->put(NM(113), pose3_41094); t82078->put(NM(122), Value(((q2_41092 - i_41093) * 7.4))); t82078->put(NM(114), Value(1.0)); copyInto(t82078, o_41095); Value{t82078}; });
}
Value w5540(const Call& c) { (void)c;  return Value(f5540(c[0], c[1], c[2])); }
// function 160053
Value w5548(const Call& c) { (void)c;     Value p2_41116 = c[0]; 
(void)({ const Value t82136 = p2_41116; ({ const Value t82137[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4330)}; invoke(t82136, NM(126), SITE(52102), t82137, uint32_t(5)); }); });
(void)({ const Value t82138 = p2_41116; ({ const Value t82139[] = {TX(4331), Value(0.08), Value(0.055), Value(0.034), TX(4068)}; invoke(t82138, NM(122), SITE(52103), t82139, uint32_t(5)); }); });
(void)({ const Value t82140 = p2_41116; ({ const Value t82141[] = {TX(4332), Value(0.08), Value(0.03), Value(0.014), TX(4245)}; invoke(t82140, NM(122), SITE(52104), t82141, uint32_t(5)); }); });
(void)({ const Value t82142 = p2_41116; ({ const Value t82143[] = {TX(4333), Value(0.08), Value(0.01), Value(0.014), TX(4245)}; invoke(t82142, NM(122), SITE(52105), t82143, uint32_t(5)); }); });
return undefined;
}
// act4 160094
Value f5553(Value id_41127, Value c2_41128, Value ACTS3_41129) { Globals& G = *now_; 
Value G16_41130 = get(c2_41128, NM(425), SITE(52115)); Value me_41131 = ({ Obj* t82166 = object(3); copyInto(t82166, c2_41128); t82166->put(NM(909), TX(2880)); t82166->put(NM(1357), TX(4339)); Value{t82166}; });
Value own8_41132 = ({ const bool t82167 = !truthy(get(G16_41130, NM(1133), SITE(52116))); !t82167 ? Value(t82167) : f5324(id_41127, me_41131, ACTS3_41129); });
if (truthy(own8_41132)) {
return ({ const Value t82168[] = {own8_41132}; call(G.talk_5077, undefined, t82168, uint32_t(1)); });
}
if (truthy(({ const Value t82169 = get(G16_41130, NM(1133), SITE(52117)); truthy(t82169) ? t82169 : Value(!truthy(element(ACTS3_41129, id_41127))); }))) {
return (truthy(({ const Value t82170 = get(G16_41130, NM(1133), SITE(52118)); !truthy(t82170) ? t82170 : Value(equal(id_41127, TX(2742))); })) ? null : null);
}
Value a2_41133 = ({ const Value t82171 = ACTS3_41129; const Value t82172 = element(t82171, id_41127); ({ const Value t82173[] = {me_41131}; call(t82172, t82171, t82173, uint32_t(1)); }); });
return (truthy(get(a2_41133, NM(374), SITE(52121))) ? null : ({ const Value t82174[] = {({ const Value t82175[] = {a2_41133, ({ Value t82177; t82177 = ({ const Value t82178 = get(c2_41128, NM(554), SITE(52119)); if (t82178.none()) goto L82176; get(t82178, NM(447), SITE(52120)); }); L82176: t82177; })}; call(G.hired_5078, undefined, t82175, uint32_t(2)); })}; call(G.talk_5077, undefined, t82174, uint32_t(1)); }));
}
Value w5553(const Call& c) { (void)c;  return Value(f5553(c[0], c[1], c[2])); }
// function 160851
Value w5586(const Call& c) { (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value p_41236 = c[0]; 
return ({ const Value t82502 = p_41236; ({ const Value t82503[] = {X_41227, Value(y02_41228), Value(function(w5587, "", 1, {}, 2))}; invoke(t82502, NM(431), SITE(52258), t82503, uint32_t(3)); }); });
}
// function 160868
Value w5596(const Call& c) { (void)c;   const Value t_41246 = c.fn->held_()[0]; const Value X_41242 = c.fn->held_()[1]; const Value u_41247 = c.fn->held_()[2];  Value p_41251 = c[0]; 
if (less(t_41246, Value(12.2), 1)) {
(void)({ const Value t82560 = p_41251; ({ const Value t82561[] = {add(X_41242, Value(1.5)), Value(0.0), Value(function(w5597, "", 1, {}, 2))}; invoke(t82560, NM(431), SITE(52280), t82561, uint32_t(3)); }); });
} else {
(void)({ const Value t82562 = p_41251; ({ const Value t82563[] = {X_41242, Value(0.19), Value(function(w5598, "", 1, {u_41247, t_41246}, 2))}; invoke(t82562, NM(431), SITE(52281), t82563, uint32_t(3)); }); });
}
return undefined;
}
// function 161208
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const Value up6_41540 = c.fn->held_()[1]; const bool off3_41541 = truthy(c.fn->held_()[2]);  Value p2_41548 = c[0]; 
return ({ const Value t83026[] = {p2_41548, t_41536, up6_41540, Value(off3_41541), Value(function(w5689, "", 1, {}, 2))}; call(G.loader_5102, undefined, t83026, uint32_t(5)); });
}
// function 161352
Value w5733(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41673 = c[0]; 
return Value(({ Value t83325 = get(q2_41673, NM(49), SITE(52830)); equal(t83325, ({ Value t83322; t83322 = ({ const Value t83324 = ({ const Value t83323 = d1_41668; truthy(t83323) ? t83323 : d0_41667; }); if (t83324.none()) goto L83321; get(t83324, NM(49), SITE(52831)); }); L83321: t83322; })); }));
}
// function 161740
Value w5803(const Call& c) { (void)c;   const Value h4_41987 = c.fn->held_()[0]; const Value i_41983 = c.fn->held_()[1]; const double swing3_41988 = num(c.fn->held_()[2]); const Value c2_41978 = c.fn->held_()[3];  Value p_41990 = c[0]; 
return ({ const Value t83856 = h4_41987; ({ const Value t83857[] = {p_41990, i_41983, made(SHAPE(875), {Value(swing3_41988), ({ const bool t83858 = equal(get(c2_41978, NM(909), SITE(53156)), TX(2884)); !t83858 ? Value(t83858) : Value(0.0); })})}; invoke(t83856, NM(307), SITE(53157), t83857, uint32_t(3)); }); });
}
// at 161894
Value w5841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42119 = c.fn->held_()[0]; const bool mix__42123 = truthy(c.fn->held_()[1]); const double mx_42122 = num(c.fn->held_()[2]); const Value d_42121 = c.fn->held_()[3]; const Value G16_42120 = c.fn->held_()[4];  Value t_42124 = c[0]; 
Value m3_42125 = ({ Value t84073 = get(c2_42119, NM(909), SITE(53275)); Value t84074 = ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53276)), TX(2886))) ? listed({listed({Value(0.0), Value((mx_42122 + (num(d_42121) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42122), TX(4364), made(SHAPE(104), {(mix__42123 ? TX(1126) : TX(4530))})}), listed({Value(2.2), Value(mx_42122), (mix__42123 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42122), TX(4082)})})); f5322(t_42124, t84073, t84074, made(SHAPE(183), {Value((-num(d_42121)))})); });
if (equal(get(m3_42125, NM(113), SITE(53277)), TX(4364))) {
(void)({ double t84075 = (mx_42122 - (num(d_42121) * 0.5)); f5323(m3_42125, Value(t84075), get(G16_42120, NM(2181), SITE(53278)), undefined); });
}
if (equal(get(m3_42125, NM(57), SITE(53279)), TX(93))) {
{
(void)f5323(m3_42125, Value((mx_42122 - (num(d_42121) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(986), {made(SHAPE(987), {Value(({ Value t84078 = ({ const Value t84076[] = {t_42124, Value(0.06), Value(0.4)}; call(G.S21_5146, undefined, t84076, uint32_t(3)); }); (num(t84078) * (1.0 - num(({ const Value t84077[] = {t_42124, Value(3.3), Value(3.65)}; call(G.S21_5146, undefined, t84077, uint32_t(3)); })))); })), Value((mix__42123 ? (0.009 * std::sin((num(t_42124) * 74.0))) : 0.0)), Value(false)}), listed({m3_42125}), (((equal(get(c2_42119, NM(909), SITE(53280)), TX(2886)) && equal(get(G16_42120, NM(56), SITE(53281)), TX(2525))) && !truthy(get(G16_42120, NM(555), SITE(53282)))) ? listed({Value(function(w5842, "", 1, {}, 2))}) : Value(array())), ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53285)), TX(2886))) ? listed({Value((mx_42122 + (num(d_42121) * 0.02))), Value(1.14), get(G16_42120, NM(1916), SITE(53283)), get(G16_42120, NM(2181), SITE(53284))}) : null)});
}
// function 162743
Value w5875(const Call& c) { (void)c;   Box* s2_42294 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42294->v = Value(Jmod((num(s2_42294->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42294->v) / 2147483647.0));
}
// Clocks 21
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_195;
}
// worry 683
Value w6195(const Call& c) { Globals& G = *now_; (void)c;     Value k_43411 = c[0]; Value v_43412 = c[1]; Value warn_43413 = c[2]; Value alarm_43414 = c[3]; 
return (equal(k_43411, TX(3094)) ? (less(v_43412, Value(15.0), 2) ? get(G.C_30, NM(1097), SITE(57137)) : (less(v_43412, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57138)) : get(G.C_30, NM(857), SITE(57139)))) : (truthy(({ const Value t88022 = alarm_43414; !truthy(t88022) ? t88022 : Value(less(v_43412, alarm_43414, 3)); })) ? get(G.C_30, NM(1097), SITE(57140)) : (truthy(({ const Value t88021 = warn_43413; !truthy(t88021) ? t88021 : Value(less(v_43412, warn_43413, 3)); })) ? get(G.C_30, NM(36), SITE(57141)) : get(G.C_30, NM(857), SITE(57142)))));
}
// function 693
Value w6200(const Call& c) { (void)c;   const Value car3_43416 = c.fn->held_()[0];  Value k_43421 = c[0]; 
return ((equal(k_43421, TX(5068)) && less(({ Value t88057; t88057 = ({ const Value t88058 = get(car3_43416, NM(2117), SITE(57170)); if (t88058.none()) goto L88056; get(t88058, NM(2051), SITE(57171)); }); L88056: t88057; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88055 = equal(k_43421, TX(1356)); !t88055 ? Value(t88055) : get(car3_43416, NM(1442), SITE(57169)); })) ? TX(5042) : k_43421));
}
// function 926
Value w6230(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43593 = num(c.fn->held_()[0]); const Value w_43588 = c.fn->held_()[1]; const bool two7_43590 = truthy(c.fn->held_()[2]); const Value h4_43589 = c.fn->held_()[3];  Value q2_43601 = c[0]; 
(void)({ const Value t88448 = get(G.C_30, NM(48), SITE(57505)); set(q2_43601, NM(25), t88448, SITE(57506)); t88448; });
(void)({ const Value t88449 = q2_43601; ({ const Value t88450[] = {Value(0.0), Value(base10_43593), w_43588, Value(1.0)}; invoke(t88449, NM(44), SITE(57507), t88450, uint32_t(4)); }); });
Value marks5_43602 = (two7_43590 ? listed({listed({Value(0.0), TX(2724)}), listed({Value(0.5), TX(5114)}), listed({Value(1.0), TX(2724)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43590) {
(void)({ const Value t88451 = listed({TX(5115), TX(5116), TX(2669), TX(3931)}); ({ const Value t88452[] = {Value(function(w6231, "", 2, {q2_43601, w_43588, h4_43589}, 2))}; invoke(t88451, NM(21), SITE(57508), t88452, uint32_t(1)); }); });
}
for (Walk t88453(marks5_43602); t88453.next();) { const Value t88454 = listOf(t88453.now()); Value f3_43605 = element(t88454, 0.0); Value n4_43606 = element(t88454, 1.0);
{
(void)({ const Value t88455 = TX(1485); set(q2_43601, NM(25), t88455, SITE(57509)); t88455; });
if (truthy(({ const Value t88456 = f3_43605; !truthy(t88456) ? t88456 : Value(less(f3_43605, Value(1.0), 0)); }))) {
(void)({ const Value t88457 = q2_43601; ({ const Value t88458[] = {Value((num(w_43588) * num(f3_43605))), Value(0.0), Value(1.0), Value(base10_43593)}; invoke(t88457, NM(44), SITE(57510), t88458, uint32_t(4)); }); });
}
(void)({ const Value t88459[] = {q2_43601, n4_43606, ({ const Value t88460[] = {Value(({ double t88461 = (num(f3_43605) * num(w_43588)); (t88461 + (truthy(f3_43605) ? 0.0 : 0.0)); })), Value(0.0), w_43588}; call(G.clamp_34, undefined, t88460, uint32_t(3)); }), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57511)), (equal(f3_43605, Value(0.0)) ? TX(12) : (equal(f3_43605, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88459, uint32_t(7)); });
}
}
return undefined;
}
// max 2298
Value w6356(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2440
Value w6368(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44491 = c.fn->held_()[2]; const Value N8_44496 = c.fn->held_()[3];  const Value t90645 = listOf(c[0]); Value f3_44499 = element(t90645, 0.0); Value i_44500 = element(t90645, 1.0); Value d_44501 = element(t90645, 2.0); 
const Value t90646 = listOf(element(get(self, NM(1154), SITE(58852)), i_44500)); Value X_44502 = element(t90646, 0.0); Value y_44503 = element(t90646, 1.0); Value w_44504 = ({ const Value t90647[] = {Value((num(d_44501) * (130.0 - (80.0 * num(({ const Value t90648[] = {f3_44499, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90648, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t90647, uint32_t(1)); });
(void)({ const Value t90649 = p_44491; ({ const Value t90650[] = {N8_44496, Value(2.0), add(X_44502, Value((std::cos(num(w_44504)) * 5.0))), add(y_44503, Value((std::sin(num(w_44504)) * 5.0))), add(X_44502, Value((std::cos(num(w_44504)) * 23.0))), add(y_44503, Value((std::sin(num(w_44504)) * 23.0)))}; invoke(t90649, NM(48), SITE(58853), t90650, uint32_t(6)); }); });
return undefined;
}
// max 2951
Value w6415(const Call& c) { (void)c;     Value r_44822 = c[0]; 
return Value((std::ceil(((num(r_44822) * 1.05) / 1000.0)) * 1000.0));
}
// box 4137
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45258 = c[0]; Value t_45259 = c[1]; Value w_45260 = c[2]; Value h4_45261 = c[3]; Value r_45262 = c[4]; Value c2_45263 = c[5]; Value e_45264 = c[6]; Value t92212 = c[7]; if (t92212.undef()) t92212 = Value(1.0); Value ew_45265 = t92212; 
Value x_45266 = get(self, NM(7), SITE(59785));
(void)({ const Value t92213 = x_45266; invoke(t92213, NM(159), SITE(59786), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92217 = ({ const Value t92214 = get(self, NM(295), SITE(59787)); !truthy(t92214) ? t92214 : Value(less(w_45260, element(get(self, NM(295), SITE(59788)), 2.0), 0)); }); !truthy(t92217) ? t92217 : ({ const Value t92215 = self; ({ const Value t92216[] = {add(l_45258, Value((num(w_45260) / 2.0))), add(t_45259, Value((num(h4_45261) / 2.0))), Value(0.9)}; invoke(t92215, NM(928), SITE(59789), t92216, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45266, NM(1508), SITE(59790)))) { (void)({ const Value t92218 = x_45266; ({ const Value t92219[] = {l_45258, t_45259, w_45260, h4_45261, r_45262}; invoke(t92218, NM(1508), SITE(59791), t92219, uint32_t(5)); }); });
 } else { (void)({ const Value t92220 = x_45266; ({ const Value t92221[] = {l_45258, t_45259, w_45260, h4_45261}; invoke(t92220, NM(214), SITE(59792), t92221, uint32_t(4)); }); });
 }
if (truthy(c2_45263)) {
{
(void)({ const Value t92222 = c2_45263; set(x_45266, NM(25), t92222, SITE(59793)); t92222; });
(void)({ const Value t92223 = x_45266; invoke(t92223, NM(161), SITE(59794), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45264)) {
{
(void)({ const Value t92224 = e_45264; set(x_45266, NM(158), t92224, SITE(59795)); t92224; });
(void)({ const Value t92225 = ew_45265; set(x_45266, NM(162), t92225, SITE(59796)); t92225; });
(void)({ const Value t92226 = x_45266; invoke(t92226, NM(163), SITE(59797), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 5137
Value w6585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45793 = c[0]; Value S37_45794 = c[1]; Value D9_45795 = c[2]; Value v_45796 = c[3]; 
Value f3_45797 = ({ const Value t93712[] = {Value(({ Value t93713 = get(v_45796, NM(0), SITE(60744)); (num(t93713) / num(get(S37_45794, NM(288), SITE(60745)))); }))}; call(G.clamp2_98, undefined, t93712, uint32_t(1)); }); double R3_45798 = ({ Value t93714 = get(S37_45794, NM(1097), SITE(60746)); (num(t93714) / num(get(S37_45794, NM(288), SITE(60747)))); }); Value t_45799 = get(v_45796, NM(122), SITE(60748));
(void)({ const Value t93715 = self; ({ const Value t93716[] = {p_45793, Value(0.0), Value(Jmin(num(f3_45797), R3_45798)), (truthy(get(v_45796, NM(1275), SITE(60749))) ? TX(5990) : TX(265))}; invoke(t93715, NM(568), SITE(60750), t93716, uint32_t(4)); }); });
if (less(f3_45797, Value(R3_45798), 1)) {
(void)({ const Value t93717 = self; ({ const Value t93718[] = {p_45793, Value(R3_45798), f3_45797, TX(5991)}; invoke(t93717, NM(568), SITE(60751), t93718, uint32_t(4)); }); });
}
(void)({ const Value t93719[] = {p_45793, get(v_45796, NM(899), SITE(60752)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1169), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_135, undefined, t93719, uint32_t(8)); });
(void)({ const Value t93720 = p_45793; ({ const Value t93721[] = {get(v_45796, NM(2517), SITE(60753)), Value(27.0), Value(28.0), Value(9.5), TX(5987), made(SHAPE(1170), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93720, NM(37), SITE(60754), t93721, uint32_t(6)); }); });
(void)({ const Value t93722 = p_45793; ({ const Value t93723[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93724 = v_45796; ({ const Value t93725[] = {TX(5992), TX(5993)}; invoke(t93724, NM(239), SITE(60755), t93725, uint32_t(2)); }); })}; invoke(t93722, NM(82), SITE(60756), t93723, uint32_t(6)); }); });
(void)({ const Value t93726 = p_45793; ({ const Value t93727[] = {get(v_45796, NM(35), SITE(60757)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1171), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93726, NM(37), SITE(60758), t93727, uint32_t(6)); }); });
Value s2_45800 = ({ const Value t93728[] = {Value((std::fabs(num(({ const Value t93729 = get(t_45799, NM(1994), SITE(60759)); truthy(t93729) ? t93729 : Value(0.0); }))) / 0.3))}; call(G.clamp2_98, undefined, t93728, uint32_t(1)); });
(void)({ const Value t93730 = p_45793; ({ const Value t93731[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45800)))), Value(7.0), (less(s2_45800, Value(0.66), 1) ? TX(5991) : (less(s2_45800, Value(0.4), 1) ? TX(5994) : TX(5995)))}; invoke(t93730, NM(214), SITE(60760), t93731, uint32_t(5)); }); });
(void)({ const Value t93732 = p_45793; ({ const Value t93733[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93734[] = {({ const Value t93735 = get(t_45799, NM(547), SITE(60761)); truthy(t93735) ? t93735 : Value(0.0); })}; call(G.clamp2_98, undefined, t93734, uint32_t(1)); })))), Value(7.0), TX(5996)}; invoke(t93732, NM(214), SITE(60762), t93733, uint32_t(5)); }); });
(void)({ const Value t93736 = p_45793; ({ const Value t93737[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45796, NM(242), SITE(60763)), TX(5841)}; invoke(t93736, NM(257), SITE(60764), t93737, uint32_t(6)); }); });
for (Walk t93738(listed({listed({Value((-129.0)), Value((-34.0)), TX(5982), Value(equal(get(v_45796, NM(35), SITE(60765)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5994), get(t_45799, NM(2540), SITE(60766))}), listed({Value((-129.0)), Value(18.0), TX(5994), get(t_45799, NM(2398), SITE(60767))}), listed({Value(129.0), Value((-34.0)), TX(5981), Value(less(get(t_45799, NM(2481), SITE(60768)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5981), Value(less(get(t_45799, NM(2515), SITE(60769)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5994), Value(less(get(t_45799, NM(2378), SITE(60770)), Value(1.5), 0))})})); t93738.next();) { const Value t93739 = listOf(t93738.now()); Value px3_45801 = element(t93739, 0.0); Value py2_45802 = element(t93739, 1.0); Value c2_45803 = element(t93739, 2.0); Value on13_45804 = element(t93739, 3.0);
(void)({ const Value t93740 = p_45793; ({ const Value t93741[] = {px3_45801, py2_45802, Value(5.0), (truthy(({ const Value t93743 = get(v_45796, NM(101), SITE(60771)); !truthy(t93743) ? t93743 : ({ const Value t93742 = on13_45804; truthy(t93742) ? t93742 : get(v_45796, NM(210), SITE(60772)); }); })) ? c2_45803 : TX(5997))}; invoke(t93740, NM(231), SITE(60773), t93741, uint32_t(4)); }); });
}
return undefined;
}
// back 5549
Value w6616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45983 = c[0]; Value S37_45984 = c[1]; Value D9_45985 = c[2]; 
Value V3_45986 = ({ const Value t94295 = self; ({ const Value t94296[] = {D9_45985}; invoke(t94295, NM(2206), SITE(61111), t94296, uint32_t(1)); }); }); Value W8_45987 = TX(6095);
(void)({ const Value t94297 = p_45983; ({ const Value t94298[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94299 = p_45983; ({ const Value t94300[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6096), TX(245), TX(5339)}; invoke(t94299, NM(1062), SITE(61112), t94300, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t94297, NM(278), SITE(61113), t94298, uint32_t(5)); }); });
for (Walk t94301(listed({Value((-74.0)), Value(74.0)})); t94301.next();) { Value m3_45988 = t94301.now();
{
(void)({ const Value t94302 = p_45983; ({ const Value t94303[] = {m3_45988, Value(0.0), Value(70.0), TX(1571)}; invoke(t94302, NM(231), SITE(61114), t94303, uint32_t(4)); }); });
(void)({ const Value t94304 = p_45983; ({ const Value t94305[] = {m3_45988, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94306 = p_45983; ({ const Value t94307[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6097), TX(5499)}; invoke(t94306, NM(1062), SITE(61115), t94307, uint32_t(7)); }); })}; invoke(t94304, NM(47), SITE(61116), t94305, uint32_t(5)); }); });
(void)({ const Value t94308 = p_45983; ({ const Value t94309[] = {m3_45988, Value(0.0), Value(66.4), ({ const Value t94310 = p_45983; ({ const Value t94311[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5158), TX(1538)}; invoke(t94310, NM(1062), SITE(61117), t94311, uint32_t(6)); }); })}; invoke(t94308, NM(231), SITE(61118), t94309, uint32_t(4)); }); });
(void)({ const Value t94312 = p_45983; ({ const Value t94313[] = {m3_45988, Value(0.0), Value(62.0), TX(5160), TX(5263)}; invoke(t94312, NM(683), SITE(61119), t94313, uint32_t(5)); }); });
}
}
(void)({ const Value t94314 = p_45983; ({ const Value t94315[] = {S37_45984, get(S37_45984, NM(1097), SITE(61120)), get(S37_45984, NM(288), SITE(61121)), Value(58.4), Value(3.0), TX(6098)}; invoke(t94314, NM(901), SITE(61122), t94315, uint32_t(6)); }); });
(void)({ const Value t94316 = p_45983; ({ const Value t94317[] = {S37_45984, Value(60.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6099), TX(1553)}), TX(6100)})}; invoke(t94316, NM(2509), SITE(61123), t94317, uint32_t(3)); }); });
(void)({ const Value t94318 = p_45983; ({ const Value t94319[] = {S37_45984, Value(43.0), Value(10.5), W8_45987, made(SHAPE(1112), {({ Obj* t94320 = object(2); copyInto(t94320, G.DIN_129); t94320->put(NM(122), Value(0.12)); Value{t94320}; }), TX(6101)})}; invoke(t94318, NM(2510), SITE(61124), t94319, uint32_t(5)); }); });
(void)({ const Value t94321 = p_45983; ({ const Value t94322[] = {add(TX(5224), get(S37_45984, NM(2511), SITE(61125))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(44.0)})}; invoke(t94321, NM(596), SITE(61126), t94322, uint32_t(6)); }); });
(void)({ const Value t94323 = p_45983; ({ const Value t94324[] = {V3_45986, Value(60.0), made(SHAPE(1167), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6099), TX(1553)})})}; invoke(t94323, NM(2509), SITE(61127), t94324, uint32_t(3)); }); });
(void)({ const Value t94325 = p_45983; ({ const Value t94326[] = {V3_45986, Value(41.6), Value(9.0), W8_45987, made(SHAPE(1125), {({ Obj* t94327 = object(2); copyInto(t94327, G.DIN_129); t94327->put(NM(122), Value(0.12)); Value{t94327}; })})}; invoke(t94325, NM(2510), SITE(61128), t94326, uint32_t(5)); }); });
(void)({ const Value t94328 = p_45983; ({ const Value t94329[] = {get(G.U_21, NM(115), SITE(61129)), Value(74.0), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(40.0)})}; invoke(t94328, NM(596), SITE(61130), t94329, uint32_t(6)); }); });
for (Walk t94330(listed({Value((-74.0)), Value(74.0)})); t94330.next();) { Value m3_45989 = t94330.now();
{ double k_45990 = 0.0;
for (; (k_45990 <= 4.0); (k_45990 = (k_45990 + 1.0))) {
{
Value w_45991 = ({ const Value t94332[] = {Value((212.0 - (16.0 * k_45990)))}; call(G.clk_99, undefined, t94332, uint32_t(1)); }); double c2_45992 = std::cos(num(w_45991)); double s2_45993 = std::sin(num(w_45991));
(void)({ const Value t94333 = p_45983; ({ const Value t94334[] = {(({ double t94335 = k_45990; (t94335 == (less(m3_45989, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6100) : W8_45987), Value((truthy(Jmod(k_45990, 2.0)) ? 0.9 : 1.7)), add(m3_45989, Value((c2_45992 * 58.0))), Value((s2_45993 * 58.0)), add(m3_45989, Value((c2_45992 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))), Value((s2_45993 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))}; invoke(t94333, NM(48), SITE(61131), t94334, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94336 = p_45983; ({ const Value t94337[] = {TX(5134), Value((-74.0)), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94336, NM(596), SITE(61132), t94337, uint32_t(6)); }); });
(void)({ const Value t94338 = p_45983; ({ const Value t94339[] = {TX(5131), Value(74.0), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94338, NM(596), SITE(61133), t94339, uint32_t(6)); }); });
return undefined;
}
// live 5777
Value w6641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46094 = c[0]; Value S37_46095 = c[1]; Value D9_46096 = c[2]; Value v_46097 = c[3]; 
Value t_46098 = get(v_46097, NM(122), SITE(61335)); Value q2_46099 = Value(function(w6642, "q2", 2, {p_46094, self}, 2));
(void)({ const Value t94632[] = {Value(0.0), ({ const Value t94633[] = {t_46098}; call(G.oilP_116, undefined, t94633, uint32_t(1)); })}; call(q2_46099, undefined, t94632, uint32_t(2)); });
(void)({ const Value t94634[] = {Value(1.0), ({ const Value t94635[] = {t_46098}; call(G.water_118, undefined, t94635, uint32_t(1)); })}; call(q2_46099, undefined, t94634, uint32_t(2)); });
(void)({ const Value t94636[] = {Value(5.0), ({ const Value t94637[] = {t_46098, D9_46096}; call(G.fuel_119, undefined, t94637, uint32_t(2)); })}; call(q2_46099, undefined, t94636, uint32_t(2)); });
if (truthy(get(v_46097, NM(101), SITE(61336)))) {
(void)({ const Value t94638 = p_46094; ({ const Value t94639[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46098, NM(2322), SITE(61337))) ? TX(6167) : TX(6160))}; invoke(t94638, NM(231), SITE(61338), t94639, uint32_t(4)); }); });
}
(void)({ const Value t94640 = p_46094; ({ const Value t94641[] = {get(v_46097, NM(35), SITE(61339)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94642 = v_46097; ({ const Value t94643[] = {TX(6158), TX(5274)}; invoke(t94642, NM(239), SITE(61340), t94643, uint32_t(2)); }); }), ({ Obj* t94644 = object(2); copyInto(t94644, G.SANS_128); t94644->put(NM(2461), Value(28.0)); Value{t94644}; })}; invoke(t94640, NM(2508), SITE(61341), t94641, uint32_t(6)); }); });
(void)({ const Value t94645 = p_46094; ({ const Value t94646[] = {get(v_46097, NM(899), SITE(61342)), Value(102.0), Value(40.0), Value(22.0), TX(6158), ({ Obj* t94647 = object(2); copyInto(t94647, G.SANS_128); t94647->put(NM(2461), Value(54.0)); Value{t94647}; })}; invoke(t94645, NM(2508), SITE(61343), t94646, uint32_t(6)); }); });
(void)({ const Value t94648 = p_46094; ({ const Value t94649[] = {get(v_46097, NM(2517), SITE(61344)), Value(102.0), Value(61.0), Value(8.6), TX(6161), made(SHAPE(1115), {Value(44.0)})}; invoke(t94648, NM(37), SITE(61345), t94649, uint32_t(6)); }); });
(void)({ const Value t94650 = p_46094; ({ const Value t94651[] = {Value((-62.0)), Value(4.0), ({ const Value t94652 = p_46094; ({ const Value t94653[] = {S37_46095, get(v_46097, NM(0), SITE(61346))}; invoke(t94652, NM(1385), SITE(61347), t94653, uint32_t(2)); }); }), TX(5178), Value(67.0), Value(6.0), TX(5623), Value(13.0)}; invoke(t94650, NM(552), SITE(61348), t94651, uint32_t(8)); }); });
(void)({ const Value t94654 = p_46094; ({ const Value t94655[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6168)}; invoke(t94654, NM(231), SITE(61349), t94655, uint32_t(4)); }); });
(void)({ const Value t94656 = p_46094; ({ const Value t94657[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6163)}; invoke(t94656, NM(47), SITE(61350), t94657, uint32_t(5)); }); });
return undefined;
}
// function 6012
Value w6668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46200 = c.fn->held_()[0]; const Value S37_46201 = c.fn->held_()[1];  Value i_46205 = c[0]; Value f3_46206 = c[1]; 
return ({ const Value t94996 = self; ({ const Value t94997[] = {p_46200, f3_46206, (({ double t94998 = (num(f3_46206) * num(get(S37_46201, NM(288), SITE(61566)))); less(Value(t94998), get(S37_46201, NM(1097), SITE(61567)), 3); }) ? TX(6225) : TX(6226))}; invoke(t94996, NM(1602), SITE(61568), t94997, uint32_t(3)); }); });
}
// at14 6695
Value f6739(Value r_46541, Value D9_46531, Value S37_46532, Value rpm_46535, Value p_46530, Value rim4_46537, double size2_46539) { 
if (truthy(get(D9_46531, NM(1755), SITE(62428)))) {
return ({ const Value t95986 = D9_46531; ({ const Value t95987[] = {S37_46532, r_46541, rpm_46535}; invoke(t95986, NM(1755), SITE(62429), t95987, uint32_t(3)); }); });
}
Value a2_46542 = ({ const Value t95988 = p_46530; ({ const Value t95989[] = {S37_46532, r_46541}; invoke(t95988, NM(1385), SITE(62430), t95989, uint32_t(2)); }); }); double c2_46543 = std::cos(num(a2_46542)); double s2_46544 = std::sin(num(a2_46542)); Value R3_46545 = (truthy(rim4_46537) ? Value(({ Value t95991 = ({ const Value t95990 = get(D9_46531, NM(757), SITE(62431)); truthy(t95990) ? t95990 : add(get(S37_46532, NM(126), SITE(62432)), Value(3.0)); }); Jmin(num(t95991), (num(rim4_46537) - (size2_46539 * 1.6))); })) : ({ const Value t95992 = get(D9_46531, NM(757), SITE(62433)); truthy(t95992) ? t95992 : add(get(S37_46532, NM(126), SITE(62434)), Value(3.0)); }));
return listed({({ Value t95993 = get(S37_46532, NM(7), SITE(62435)); add(t95993, Value((c2_46543 * num(R3_46545)))); }), ({ Value t95994 = get(S37_46532, NM(8), SITE(62436)); add(t95994, Value((s2_46544 * num(R3_46545)))); }), Value(c2_46543), Value(s2_46544)});
}
// function 6917
Value w6762(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46661 = c.fn->held_()[0]; const Value q2_46662 = c.fn->held_()[1]; const Value f3_46660 = c.fn->held_()[2];  Value i_46663 = c[0]; 
return ({ const Value t96219[] = {element(p_46661, i_46663), element(q2_46662, i_46663), f3_46660}; call(G.mix2_151, undefined, t96219, uint32_t(3)); });
}
// on 7008
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46737 = c[0]; Value v_46738 = c[1]; 
(void)({ const Value t96292 = p_46737; ({ const Value t96293[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46738, NM(441), SITE(62721)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96292, NM(1503), SITE(62722), t96293, uint32_t(5)); }); });
(void)({ const Value t96294 = p_46737; ({ const Value t96295[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6347)}; invoke(t96294, NM(214), SITE(62723), t96295, uint32_t(5)); }); });
(void)({ const Value t96296 = p_46737; ({ const Value t96297[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96298[] = {get(v_46738, NM(441), SITE(62724))}; call(G.clamp3_150, undefined, t96298, uint32_t(1)); })))), Value(0.84), (less(get(v_46738, NM(441), SITE(62725)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96296, NM(214), SITE(62726), t96297, uint32_t(5)); }); });
return undefined;
}
// X 7129
double f6791(double i_46780, double n3_46774) { 
return ((-13.2) + ((i_46780 / n3_46774) * 26.4));
}
// soft 8954
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47714 = c[0]; 
double v_47715 = std::fabs(num(get(self, NM(167), SITE(64878))));
return Value((truthy(get(self, NM(1458), SITE(64879))) ? ({ double t98678 = ((v_47715 * 0.017) * num(m3_47714)); (t98678 * num(({ const Value t98677[] = {Value(v_47715), Value(24.0), Value(60.0)}; call(G.ease_225, undefined, t98677, uint32_t(3)); }))); }) : 0.0));
}
// function 9326
Value w7036(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47971 = c.fn->held_()[0]; const Value b_47972 = c.fn->held_()[1];  Value i_47973 = c[0]; 
return Value((((equal(get(i_47973, NM(56), SITE(65218)), TX(40)) || equal(get(i_47973, NM(56), SITE(65219)), TX(41))) && ({ Value t99069 = get(i_47973, NM(77), SITE(65220)); less(t99069, Value((num(a2_47971) - G.APART_323)), 1); })) && ({ Value t99070 = get(i_47973, NM(77), SITE(65221)); less(t99070, add(b_47972, Value(G.APART_323)), 0); })));
}
// turn 9558
Value w7042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47980 = c[0]; Value rate_47981 = c[1]; 
Value q2_47982 = ({ const Value t99092 = get(self, NM(235), SITE(65240)); ({ const Value t99093[] = {key7_47980}; invoke(t99092, NM(176), SITE(65241), t99093, uint32_t(1)); }); });
if (!truthy(q2_47982)) {
{
double h4_47983 = 0.0;
for (Walk t99094(Value(toStr(key7_47980))); t99094.next();) { Value c2_47984 = t99094.now();
(void)(h4_47983 = double(i32(num(({ double t99097 = (h4_47983 * 31.0); add(Value(t99097), ({ const Value t99095 = c2_47984; ({ const Value t99096[] = {Value(0.0)}; invoke(t99095, NM(150), SITE(65242), t99096, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99098 = get(self, NM(235), SITE(65243)); ({ const Value t99099[] = {key7_47980, (q2_47982 = made(SHAPE(1225), {Value((num(({ const Value t99100[] = {Value(h4_47983), Value(7.0)}; call(G.hash_226, undefined, t99100, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65244))}))}; invoke(t99098, NM(179), SITE(65245), t99099, uint32_t(2)); }); });
}
}
if (({ Value t99101 = get(q2_47982, NM(115), SITE(65246)); !equal(t99101, get(self, NM(115), SITE(65247))); })) {
{
(void)({ const Value t99102 = q2_47982; const Value t99104 = get(t99102, NM(77), SITE(65248)); const Value t99105 = add(t99104, Value((num(rate_47981) * num(get(self, NM(2413), SITE(65249)))))); set(t99102, NM(77), t99105, SITE(65250)); t99105; });
(void)({ Value t99107 = q2_47982; ({ const Value t99106 = get(self, NM(115), SITE(65251)); set(t99107, NM(115), t99106, SITE(65252)); t99106; }); });
}
}
return get(q2_47982, NM(77), SITE(65253));
}
// arc 10984
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48206 = c[0]; Value y_48207 = c[1]; Value r_48208 = c[2]; Value a2_48209 = c[3]; Value b_48210 = c[4]; Value q2_48211 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99401[] = {Value((num(x_48206) - num(r_48208))), Value((num(y_48207) - num(r_48208)))}; call(G.see_419, undefined, t99401, uint32_t(2)); });
(void)({ const Value t99402[] = {add(x_48206, r_48208), add(y_48207, r_48208)}; call(G.see_419, undefined, t99402, uint32_t(2)); });
(void)({ const Value t99403 = get(G.P2_406, NM(175), SITE(65420)); ({ const Value t99404[] = {self, x_48206, y_48207, r_48208, a2_48209, b_48210, q2_48211}; invoke(t99403, NM(226), SITE(65421), t99404, uint32_t(7)); }); });
return undefined;
}
// function 11996
Value w7190(const Call& c) { (void)c;     Value q3_48722 = c[0]; 
return Value((truthy(get(q3_48722, NM(1667), SITE(66322))) ? 1.0 : 0.0));
}
// schnucken 12221
Value w7197(const Call& c) { (void)c;     Value K_48754 = c[0]; Value q2_48755 = c[1]; Value T4_48756 = c[2]; 
(void)({ const Value t100632 = K_48754; ({ const Value t100633[] = {q2_48755, TX(1235), made(SHAPE(1233), {Value((11.0 + double(i32((num(({ const Value t100634 = T4_48756; ({ const Value t100635[] = {Value(2.0)}; invoke(t100634, NM(126), SITE(66342), t100635, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6462), TX(6463)}), listed({TX(6464), TX(6465)}), listed({TX(6466), TX(6463)})})})}; invoke(t100632, NM(1447), SITE(66343), t100633, uint32_t(3)); }); });
if (less(get(get(K_48754, NM(171), SITE(66344)), NM(352), SITE(66345)), Value((-3.0)), 1)) {
{
Value X_48757 = ({ Value t100638 = add(get(T4_48756, NM(83), SITE(66346)), Value(21.0)); add(t100638, Value((4.0 * num(({ const Value t100636 = T4_48756; ({ const Value t100637[] = {Value(3.0)}; invoke(t100636, NM(126), SITE(66347), t100637, uint32_t(1)); }); }))))); });
(void)({ const Value t100639 = K_48754; ({ const Value t100640[] = {X_48757, get(T4_48756, NM(108), SITE(66348)), made(SHAPE(1234), {TX(6467), TX(6468), TX(742), TX(303), Value(2.0), TX(6469), TX(934), TX(61), Value((-1.0))})}; invoke(t100639, NM(125), SITE(66349), t100640, uint32_t(3)); }); });
(void)({ const Value t100641 = K_48754; ({ const Value t100642[] = {TX(513), Value(({ double t100644 = (num(X_48757) - 3.0); (t100644 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100643 = (num(get(K_48754, NM(123), SITE(66350))) * 0.07); add(Value(t100643), get(q2_48755, NM(110), SITE(66351))); }))))))); })), get(T4_48756, NM(108), SITE(66352)), made(SHAPE(1235), {TX(6470), Value((num(get(K_48754, NM(123), SITE(66353))) * 3.0))})}; invoke(t100641, NM(946), SITE(66354), t100642, uint32_t(4)); }); });
}
}
return undefined;
}
// function 12809
Value w7253(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_49028 = c.fn->held_()[0];  Value K_49029 = c[0]; Value n3_49030 = c[1]; Value z_49031 = c[2]; Value i0_49032 = c[3]; Value N8_49033 = c[4]; Value x02_49034 = c[5]; Value dx_49035 = c[6]; Value SP_49036 = c[7]; Value Y_49037 = c[8]; 
(void)({ const Value t101360[] = {K_49029, n3_49030, z_49031, i0_49032, N8_49033, x02_49034, dx_49035, SP_49036, Y_49037}; call(first3_49028, undefined, t101360, uint32_t(9)); });
Value A3_49038 = ({ Value t101361 = get(K_49029, NM(372), SITE(66749)); element(t101361, get(K_49029, NM(373), SITE(66750))); }); Value B12_49039 = ({ Value t101362 = get(K_49029, NM(372), SITE(66751)); element(t101362, get(K_49029, NM(375), SITE(66752))); });
if (!truthy(({ const Value t101365 = ({ const Value t101364 = ({ const Value t101363 = get(A3_49038, NM(2661), SITE(66753)); truthy(t101363) ? t101363 : get(B12_49039, NM(2661), SITE(66754)); }); truthy(t101364) ? t101364 : get(A3_49038, NM(2662), SITE(66755)); }); truthy(t101365) ? t101365 : get(B12_49039, NM(2662), SITE(66756)); }))) {
return undefined;
}
Value q2_49040 = Value(function(w7254, "q2", 1, {}, 2));
if (truthy(({ const Value t101366 = get(A3_49038, NM(2662), SITE(66757)); truthy(t101366) ? t101366 : get(B12_49039, NM(2662), SITE(66758)); }))) {
{
if ((equal(z_49031, Value(480.0)) || equal(z_49031, Value(260.0)))) {
(void)f160(K_49029, made(SHAPE(1238), {Value((equal(z_49031, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7255, "sure", 1, {K_49029, z_49031}, 2)), add(Value(90.0), z_49031), Value(112.0), Value(true), Value(function(w7256, "has", 1, {}, 2)), G.blocks_523}));
}
if ((!truthy(get(A3_49038, NM(2661), SITE(66759))) && !truthy(get(B12_49039, NM(2661), SITE(66760))))) {
return undefined;
}
}
}
if ((equal(z_49031, Value(900.0)) || equal(z_49031, Value(480.0)))) {
(void)f160(K_49029, made(SHAPE(1238), {Value((equal(z_49031, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7257, "sure", 1, {K_49029, z_49031}, 2)), add(Value(90.0), z_49031), Value(112.0), Value(true), q2_49040, G.blocks_523}));
}
if (equal(z_49031, Value(150.0))) {
(void)f160(K_49029, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49040, G.oldfront_522}));
}
if (equal(z_49031, Value(53.0))) {
(void)f160(K_49029, made(SHAPE(1239), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49040, G.promenade_524}));
}
return undefined;
}
// tourers 14823
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_49996 = c[0]; Value q2_49997 = c[1]; Value T4_49998 = c[2]; 
const Value t104212 = K_49996; needObject(t104212); Value c2_49999 = get(t104212, NM(128), SITE(68814));
{ double j_50000 = 0.0;
for (; (j_50000 < 4.0); (j_50000 = (j_50000 + 1.0))) {
{
Value a2_50001 = ({ const Value t104214[] = {K_49996, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104215 = T4_49998; ({ const Value t104216[] = {Value(1.0)}; invoke(t104215, NM(126), SITE(68815), t104216, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104214, uint32_t(5)); }); double X_50002 = ({ Value t104219 = ({ Value t104217 = get(q2_49997, NM(77), SITE(68816)); add(t104217, get(a2_50001, NM(7), SITE(68817))); }); (num(t104219) - (({ Value t104218 = get(a2_50001, NM(114), SITE(68818)); (num(t104218) * j_50000); }) * 3.4)); }); const Value t104222 = listOf(({ const Value t104220 = T4_49998; ({ const Value t104221[] = {Value(X_50002)}; invoke(t104220, NM(53), SITE(68819), t104221, uint32_t(1)); }); })); Value x_50003 = element(t104222, 0.0); Value y_50004 = element(t104222, 1.0);
(void)({ const Value t104223 = K_49996; ({ const Value t104224[] = {Value(X_50002), get(q2_49997, NM(108), SITE(68820)), ({ Obj* t104225 = object(7); copyInto(t104225, ({ const Value t104226 = K_49996; ({ const Value t104227[] = {({ Value t104228 = get(q2_49997, NM(110), SITE(68821)); add(t104228, Value(j_50000)); })}; invoke(t104226, NM(353), SITE(68822), t104227, uint32_t(1)); }); })); t104225->put(NM(111), Value(({ double t104229 = (num(get(a2_50001, NM(80), SITE(68823))) * 4.0); (t104229 + j_50000); }))); t104225->put(NM(114), get(a2_50001, NM(114), SITE(68824))); t104225->put(NM(57), TX(619)); t104225->put(NM(143), Value(3.0)); t104225->put(NM(144), ({ Value t104230 = G.HATS_556; element(t104230, j_50000); })); t104225->put(NM(147), TX(381)); Value{t104225}; })}; invoke(t104223, NM(125), SITE(68825), t104224, uint32_t(3)); }); });
(void)({ const Value t104233 = ({ const Value t104231 = T4_49998; ({ const Value t104232[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104231, NM(161), SITE(68826), t104232, uint32_t(1)); }); }); set(c2_49999, NM(158), t104233, SITE(68827)); t104233; });
(void)({ const double t104234 = 1.0; set(c2_49999, NM(162), Value(t104234), SITE(68828)); t104234; });
(void)({ const Value t104235 = c2_49999; invoke(t104235, NM(159), SITE(68829), nullptr, uint32_t(0)); });
(void)({ const Value t104236 = c2_49999; ({ const Value t104237[] = {Value((num(x_50003) - (0.85 * num(get(T4_49998, NM(235), SITE(68830)))))), add(y_50004, Value(0.4))}; invoke(t104236, NM(166), SITE(68831), t104237, uint32_t(2)); }); });
(void)({ const Value t104238 = c2_49999; ({ const Value t104239[] = {add(x_50003, Value((0.85 * num(get(T4_49998, NM(235), SITE(68832)))))), add(y_50004, Value(0.4))}; invoke(t104238, NM(165), SITE(68833), t104239, uint32_t(2)); }); });
(void)({ const Value t104240 = c2_49999; invoke(t104240, NM(163), SITE(68834), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16208
Value w7467(const Call& c) { (void)c;   const double W8_50679 = num(c.fn->held_()[0]);  Value __50682 = c[0]; Value e_50683 = c[1]; 
return listed({listed({Value(((-W8_50679) + (num(e_50683) * 8.7))), Value(0.0)}), listed({Value(((-W8_50679) + (num(e_50683) * 8.7))), Value(10.4)})});
}
// terrace 16701
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51014 = c[0]; Value r_51015 = c[1]; Value s2_51016 = c[2]; 
double n3_51017 = (5.0 + double(i32((num(({ const Value t107200[] = {Value(2.0)}; call(r_51015, undefined, t107200, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_51018 = double(i32((num(({ const Value t107201[] = {Value(3.0)}; call(r_51015, undefined, t107201, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_51019 = 0.0;
for (; (e_51019 < n3_51017); (e_51019 = (e_51019 + 1.0))) {
{
double a2_51020 = ((e_51019 - (n3_51017 / 2.0)) * 8.4); double h4_51021 = (6.0 + (less(({ const Value t107203[] = {Value(4.0)}; call(r_51015, undefined, t107203, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107204 = P14_51014; ({ const Value t107205[] = {Value(a2_51020), Value((-1.0)), Value(8.0), Value((h4_51021 + 1.0)), Value(3.6), ({ Value t107207 = G.BRICKS_596; element(t107207, Jmod((q2_51018 + (less(({ const Value t107206[] = {s2_51016, Value(e_51019)}; call(G.hash_226, undefined, t107206, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_398, Value(0.3), Value(0.2)}; invoke(t107204, NM(151), SITE(70640), t107205, uint32_t(9)); }); });
(void)({ const Value t107208 = P14_51014; ({ const Value t107209[] = {Value((a2_51020 + 1.0)), Value(1.4), Value(2.0), Value(((h4_51021 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_51016, Value(e_51019))}; invoke(t107208, NM(254), SITE(70641), t107209, uint32_t(9)); }); });
if (truthy(double(i32(e_51019) & i32(1.0)))) {
(void)({ const Value t107210 = P14_51014; ({ const Value t107211[] = {Value((a2_51020 + 5.6)), Value((h4_51021 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107210, NM(82), SITE(70642), t107211, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 17497
Value w7583(const Call& c) { (void)c;     Value e_51300 = c[0]; 
return Value((less(get(e_51300, NM(333), SITE(70990)), Value(255.0), 1) && less(get(e_51300, NM(333), SITE(70991)), Value(290.0), 0)));
}
// species 17699
Value w7589(const Call& c) { (void)c;     Value r_51306 = c[0]; 
return (less(r_51306, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51306, Value(0.85), 0) ? listed({TX(6576), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// heap 17829
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51366 = c[0]; Value a2_51367 = c[1]; Value b_51368 = c[2]; Value n3_51369 = c[3]; Value cols_51370 = c[4]; Value t107807 = c[5]; if (t107807.undef()) t107807 = Value(0.16); Value s2_51371 = t107807; 
{ double e_51372 = 0.0;
for (; less(Value(e_51372), n3_51369, 0); (e_51372 = (e_51372 + 1.0))) {
(void)({ const Value t107809 = P14_51366; ({ const Value t107810[] = {add(a2_51367, Value((num(({ const Value t107811[] = {Value(e_51372), n3_51369}; call(G.hash_226, undefined, t107811, uint32_t(2)); })) * num(b_51368)))), Value((0.35 + (0.35 * num(({ const Value t107812[] = {Value(e_51372), n3_51369, Value(2.0)}; call(G.hash_226, undefined, t107812, uint32_t(3)); }))))), s2_51371, element(cols_51370, ({ double t107813 = e_51372; Jmod(t107813, num(lengthOf(cols_51370, SITE(71037)))); })), Value(false)}; invoke(t107809, NM(231), SITE(71038), t107810, uint32_t(5)); }); });
} }
return undefined;
}
// farmshop 18174
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51556 = c[0]; Value q2_51557 = c[1]; Value T4_51558 = c[2]; 
Value P14_51559 = f126(K_51556, T4_51558, undefined);
(void)({ const Value t108330 = P14_51559; ({ const Value t108331[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.5)}; invoke(t108330, NM(253), SITE(71352), t108331, uint32_t(8)); }); });
(void)({ const Value t108332 = P14_51559; ({ const Value t108333[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108332, NM(82), SITE(71353), t108333, uint32_t(5)); }); });
(void)({ const Value t108334 = P14_51559; ({ const Value t108335[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51557, NM(110), SITE(71354))}; invoke(t108334, NM(254), SITE(71355), t108335, uint32_t(9)); }); });
(void)({ const Value t108336 = P14_51559; ({ const Value t108337[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51557, NM(110), SITE(71356)), Value(1.0))}; invoke(t108336, NM(254), SITE(71357), t108337, uint32_t(9)); }); });
(void)({ const Value t108338 = P14_51559; ({ const Value t108339[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108338, NM(82), SITE(71358), t108339, uint32_t(5)); }); });
(void)({ const Value t108340 = P14_51559; ({ const Value t108341[] = {TX(6614), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108340, NM(37), SITE(71359), t108341, uint32_t(4)); }); });
bool fall3_51560 = (less(({ const Value t108342[] = {K_51556}; call(G.doyOf_402, undefined, t108342, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108343[] = {K_51556}; call(G.doyOf_402, undefined, t108343, uint32_t(1)); }), Value(325.0), 0));
{ double e_51561 = 0.0;
for (; (e_51561 < 5.0); (e_51561 = (e_51561 + 1.0))) {
if (fall3_51560) {
(void)({ const Value t108345 = P14_51559; ({ const Value t108346[] = {Value((3.7 + (e_51561 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108347 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108347, double(i32(e_51561) & i32(1.0))); })}; invoke(t108345, NM(248), SITE(71360), t108346, uint32_t(5)); }); });
} else {
if ((e_51561 < 3.0)) {
{
(void)({ const Value t108348 = P14_51559; ({ const Value t108349[] = {Value((3.4 + (e_51561 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108348, NM(82), SITE(71361), t108349, uint32_t(5)); }); });
(void)({ const Value t108350[] = {({ Obj* t108351 = object(2); copyInto(t108351, P14_51559); t108351->put(NM(231), Value(function(w7633, "disc", 5, {P14_51559}, 2))); Value{t108351}; }), Value((3.52 + (e_51561 * 1.15))), Value(0.78), Value(6.0), ({ Value t108352 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108352, e_51561); }), Value(0.11)}; call(G.heap_651, undefined, t108350, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108353 = P14_51559; ({ const Value t108354[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108353, NM(245), SITE(71362), t108354, uint32_t(2)); }); });
(void)({ const Value t108355 = P14_51559; ({ const Value t108356[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51559, NM(239), SITE(71363)), Value(0.9)}; invoke(t108355, NM(246), SITE(71364), t108356, uint32_t(3)); }); });
if (truthy(({ const Value t108357[] = {K_51556}; call(G.out_642, undefined, t108357, uint32_t(1)); }))) {
{
(void)({ const Value t108358[] = {K_51556, q2_51557, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_644, undefined, t108358, uint32_t(4)); });
if (less(({ const Value t108359 = T4_51558; ({ const Value t108360[] = {Value(3.0)}; invoke(t108359, NM(126), SITE(71365), t108360, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108361[] = {K_51556, q2_51557, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108361, uint32_t(5)); });
}
}
}
return undefined;
}
// borderstone 18560
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value K_51775 = c[0]; Value q2_51776 = c[1]; Value T4_51777 = c[2]; 
Value P14_51778 = f126(K_51775, T4_51777, undefined);
(void)({ const Value t109042 = T4_51777; ({ const Value t109043[] = {get(T4_51777, NM(7), SITE(71826)), get(T4_51777, NM(8), SITE(71827)), Value(0.8)}; invoke(t109042, NM(315), SITE(71828), t109043, uint32_t(3)); }); });
(void)({ const Value t109044 = P14_51778; ({ const Value t109045[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t109044, NM(82), SITE(71829), t109045, uint32_t(5)); }); });
(void)({ const Value t109046 = P14_51778; ({ const Value t109047[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t109046, NM(245), SITE(71830), t109047, uint32_t(2)); }); });
(void)({ const Value t109048 = P14_51778; ({ const Value t109049[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1278), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t109048, NM(254), SITE(71831), t109049, uint32_t(10)); }); });
if (truthy(({ const bool t109053 = less(({ const Value t109050 = T4_51777; ({ const Value t109051[] = {Value(1.0)}; invoke(t109050, NM(126), SITE(71832), t109051, uint32_t(1)); }); }), Value(0.5), 0); !t109053 ? Value(t109053) : ({ const Value t109052[] = {K_51775}; call(G.out_642, undefined, t109052, uint32_t(1)); }); }))) {
(void)({ const Value t109054[] = {K_51775, q2_51776, Value(1.8), made(SHAPE(1304), {Value((-1.0)), TX(934), Value(2.0), TX(6642)})}; call(G.one2_644, undefined, t109054, uint32_t(4)); });
}
return undefined;
}
// function 21345
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52151 = c.fn->held_()[0]; const Value e_52150 = c.fn->held_()[1]; const Value S37_52149 = c.fn->held_()[2]; const Value name_52153 = c.fn->held_()[3]; Box* over21_52157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52152 = num(c.fn->held_()[6]); const double wild3_52159 = num(c.fn->held_()[7]); const Value moto2_52156 = c.fn->held_()[8]; const bool law_52154 = truthy(c.fn->held_()[9]);  Value o2_52166 = c[0]; 
(void)({ const Value t109902 = self; ({ const Value t109903[] = {o2_52166, k0_52151, e_52150, S37_52149}; invoke(t109902, NM(1443), SITE(72516), t109903, uint32_t(4)); }); });
(void)({ const Value t109904 = name_52153; set(o2_52166, NM(1194), t109904, SITE(72517)); t109904; });
(void)({ const Value t109905 = over21_52157->v; set(o2_52166, NM(479), t109905, SITE(72518)); t109905; });
(void)({ const Value t109906 = free4_52158->v; set(o2_52166, NM(470), t109906, SITE(72519)); t109906; });
(void)({ const double t109907 = cap4_52152; set(o2_52166, NM(596), Value(t109907), SITE(72520)); t109907; });
(void)({ const double t109908 = wild3_52159; set(o2_52166, NM(1041), Value(t109908), SITE(72521)); t109908; });
(void)({ const bool t109909 = (!truthy(moto2_52156) && !law_52154); set(o2_52166, NM(2720), Value(t109909), SITE(72522)); t109909; });
return undefined;
}
// function 21552
Value w7807(const Call& c) { (void)c;   const Value q2_52269 = c.fn->held_()[0]; Box* x_52273 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52272 = num(c.fn->held_()[2]); const Value T4_52268 = c.fn->held_()[3];  Value o_52274 = c[0]; Value i_52275 = c[1]; 
if (truthy(i_52275)) {
(void)(x_52273->v = Value(({ Value t110224 = x_52273->v; (num(t110224) - ({ double t110223 = (num(({ Value t110222 = get(o_52274, NM(58), SITE(72867)); add(t110222, get(({ Value t110221 = get(q2_52269, NM(1391), SITE(72868)); element(t110221, (num(i_52275) - 1.0)); }), NM(58), SITE(72869))); })) / 2.0); (t110223 + (equal(i_52275, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110225 = global(NM(50), SITE(72870)); ({ const Value t110226[] = {o_52274, made(SHAPE(1322), {x_52273->v, Value(at14_52272), Value(at14_52272), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52274, NM(578), SITE(72871)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52275, Value(0.0)) && less(lengthOf(get(q2_52269, NM(1391), SITE(72875)), SITE(72876)), Value(1.0), 1)) ? get(get(get(T4_52268, NM(830), SITE(72872)), NM(2702), SITE(72873)), NM(91), SITE(72874)) : null), Value(equal(i_52275, Value(0.0)))})}; invoke(t110225, NM(427), SITE(72877), t110226, uint32_t(2)); }); });
if (!truthy(({ const Value t110227 = get(T4_52268, NM(183), SITE(72878)); ({ const Value t110228[] = {o_52274}; invoke(t110227, NM(277), SITE(72879), t110228, uint32_t(1)); }); }))) {
(void)({ const Value t110229 = get(T4_52268, NM(183), SITE(72880)); ({ const Value t110230[] = {o_52274}; invoke(t110229, NM(2), SITE(72881), t110230, uint32_t(1)); }); });
}
(void)({ const Value t110231 = get(q2_52269, NM(183), SITE(72882)); ({ const Value t110232[] = {o_52274}; invoke(t110231, NM(2), SITE(72883), t110232, uint32_t(1)); }); });
return undefined;
}
// function 22428
Value w7896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52728 = c[0]; 
return Value(({ Value t111333 = get(e_52728, NM(554), SITE(74044)); equal(t111333, get(self, NM(830), SITE(74045))); }));
}
// sitdrink 24911
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53777 = c[0]; 
Value u_53778 = ({ const Value t114623[] = {t_53777, Value(6.0), Value(1.4)}; call(G.tog_857, undefined, t114623, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.0), ({ const Value t114624[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53778}; call(G.mid2_858, undefined, t114624, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53778)))});
}
// box3 29371
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value x_54400 = c[0]; Value y_54401 = c[1]; Value len2_54402 = c[2]; Value wid_54403 = c[3]; Value t115748 = c[4]; if (t115748.undef()) t115748 = Value(0.0); Value yaw_54404 = t115748; 
return made(SHAPE(89), {x_54400, y_54401, Value((num(len2_54402) / 2.0)), Value((num(wid_54403) / 2.0)), ({ const Value t115749[] = {yaw_54404}; call(G.cos5_996, undefined, t115749, uint32_t(1)); }), ({ const Value t115750[] = {yaw_54404}; call(G.sin5_995, undefined, t115750, uint32_t(1)); })});
}
// lampOn 30315
Value w8351(const Call& c) { (void)c;     Value q2_54585 = c[0]; Value t116353 = c[1]; if (t116353.undef()) t116353 = Value(0.66); Value k_54586 = t116353; 
return listed({Value((num(element(q2_54585, 0.0)) * num(k_54586))), Value(((num(element(q2_54585, 1.0)) * num(k_54586)) * 0.9)), Value(((num(element(q2_54585, 2.0)) * num(k_54586)) * 0.74))});
}
// flat 30356
Value w8352(const Call& c) { (void)c;     Value h4_54587 = c[0]; Value th2_54588 = c[1]; Value t116354 = c[2]; if (t116354.undef()) t116354 = Value(17.0); Value w_54589 = t116354; 
return Value(function(w8353, "", 5, {w_54589, th2_54588}, 2));
}
// beside5 30563
Value w8383(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54683 = c.fn->held_()[0]; const Value l_54689 = c.fn->held_()[1];  Value x_54704 = c[0]; 
return ({ const Value t116818 = get(self, NM(183), SITE(79114)); ({ const Value t116819[] = {Value(function(w8384, "", 1, {x_54704, len2_54683, l_54689}, 2))}; invoke(t116818, NM(55), SITE(79115), t116819, uint32_t(1)); }); });
}
// function 31311
static Sleeper g8437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54930 = c.fn->held_()[0]; Value S37_54931 = c[0]; 
Value a2_54932 = ({ const Value t117672 = S37_54931; ({ const Value t117673[] = {({ Obj* t117674 = object(2); copyInto(t117674, ({ const Value t117675 = S37_54931; ({ const Value t117676[] = {({ const Value t117677 = get(o_54930, NM(909), SITE(79957)); truthy(t117677) ? t117677 : TX(672); })}; invoke(t117675, NM(909), SITE(79958), t117676, uint32_t(1)); }); })); copyInto(t117674, get(o_54930, NM(91), SITE(79959))); Value{t117674}; }), TX(12)}; invoke(t117672, NM(920), SITE(79960), t117673, uint32_t(2)); }); });
(void)({ const Value t117678 = get(o_54930, NM(57), SITE(79961)); set(a2_54932, NM(57), t117678, SITE(79962)); t117678; });
bool st4_54933 = !equal(get(o_54930, NM(538), SITE(79963)), Value(false));
(void)(co_await Each{({ const Value t117679 = a2_54932; ({ const Value t117680[] = {get(S37_54931, NM(7), SITE(79964)), get(S37_54931, NM(108), SITE(79965))}; invoke(t117679, NM(918), SITE(79966), t117680, uint32_t(2)); }); })});
Value t_54934 = ({ const bool t117683 = st4_54933; !t117683 ? Value(t117683) : ({ const Value t117681 = S37_54931; ({ const Value t117682[] = {TX(1044), get(S37_54931, NM(7), SITE(79967)), add(get(S37_54931, NM(108), SITE(79968)), Value(0.05))}; invoke(t117681, NM(927), SITE(79969), t117682, uint32_t(3)); }); }); }); Value h4_54935 = ({ const Value t117684 = S37_54931; ({ const Value t117685[] = {({ const Value t117686 = get(o_54930, NM(82), SITE(79970)); truthy(t117686) ? t117686 : TX(748); }), add(get(S37_54931, NM(7), SITE(79971)), Value(0.8)), Value((num(get(S37_54931, NM(108), SITE(79972))) - 0.08)), made(SHAPE(1433), {Value(0.0)})}; invoke(t117684, NM(927), SITE(79973), t117685, uint32_t(4)); }); });
(void)({ const double t117687 = 1.0; set(a2_54932, NM(114), Value(t117687), SITE(79974)); t117687; });
(void)({ const Value t117689 = ({ const Value t117688 = get(o_54930, NM(113), SITE(79975)); set(a2_54932, NM(113), t117688, SITE(79976)); t117688; }); set(a2_54932, NM(458), t117689, SITE(79977)); t117689; });
Value off3_54936 = ({ const Value t117690 = S37_54931; ({ const Value t117691[] = {get(o_54930, NM(902), SITE(79978)), a2_54932, ({ const Value t117692 = get(o_54930, NM(903), SITE(79979)); truthy(t117692) ? t117692 : Value((-12.0)); })}; invoke(t117690, NM(937), SITE(79980), t117691, uint32_t(3)); }); }); Value more7_54937 = Value(array()); Value T4_54938 = ({ const Value t117693 = S37_54931; ({ const Value t117694[] = {({ const Value t117695 = get(o_54930, NM(100), SITE(79981)); truthy(t117695) ? t117695 : Value(45.0); }), ({ const Value t117696 = get(o_54930, NM(504), SITE(79982)); truthy(t117696) ? t117696 : Value(95.0); })}; invoke(t117693, NM(115), SITE(79983), t117694, uint32_t(2)); }); }); Value t0_54939 = get(S37_54931, NM(122), SITE(79984));
double n3_54940 = 0.0;
while (less(Value((num(get(S37_54931, NM(122), SITE(79985))) - num(t0_54939))), T4_54938, 0)) {
{
(void)(co_await Each{({ const Value t117697 = S37_54931; ({ const Value t117698[] = {({ const Value t117699 = S37_54931; ({ const Value t117700[] = {Value(3.0), Value(9.0)}; invoke(t117699, NM(115), SITE(79986), t117700, uint32_t(2)); }); })}; invoke(t117697, NM(856), SITE(79987), t117698, uint32_t(1)); }); })});
if (truthy(({ const bool t117705 = less(lengthOf(({ const Value t117701 = more7_54937; ({ const Value t117702[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t117701, NM(52), SITE(79988), t117702, uint32_t(1)); }); }), SITE(79989)), Value(3.0), 0); !t117705 ? Value(t117705) : ({ const Value t117703 = S37_54931; ({ const Value t117704[] = {Value(0.75)}; invoke(t117703, NM(221), SITE(79990), t117704, uint32_t(1)); }); }); }))) {
{
double i_54942 = (n3_54940 = (n3_54940 + 1.0));
(void)({ const Value t117706 = more7_54937; ({ const Value t117707[] = {({ const Value t117708 = S37_54931; ({ const Value t117709[] = {({ const Value t117710 = Value(function(w8439, "", 0, {S37_54931, Value(i_54942), o_54930, h4_54935}, 0)); call(t117710, undefined, nullptr, uint32_t(0)); })}; invoke(t117708, NM(317), SITE(79991), t117709, uint32_t(1)); }); })}; invoke(t117706, NM(2), SITE(79992), t117707, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54936, undefined, nullptr, uint32_t(0));
(void)({ const double t117711 = 0.0; set(a2_54932, NM(458), Value(t117711), SITE(79993)); t117711; });
(void)({ const Value t117712 = TX(61); set(a2_54932, NM(113), t117712, SITE(79994)); t117712; });
if (truthy(({ const Value t117713 = more7_54937; ({ const Value t117714[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t117713, NM(55), SITE(79995), t117714, uint32_t(1)); }); }))) {
(void)({ const Value t117715 = S37_54931; ({ const Value t117716[] = {TX(965), Value((-16.0)), a2_54932}; invoke(t117715, NM(902), SITE(79996), t117716, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117717 = a2_54932; ({ const Value t117718[] = {TX(908), Value(2.4)}; invoke(t117717, NM(922), SITE(79997), t117718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117719 = S37_54931; ({ const Value t117720[] = {Value(function(w8441, "", 0, {more7_54937}, 2)), Value(45.0)}; invoke(t117719, NM(935), SITE(79998), t117720, uint32_t(2)); }); })});
(void)({ const bool t117721 = true; set(h4_54935, NM(928), Value(t117721), SITE(79999)); t117721; });
if (truthy(t_54934)) {
(void)({ const bool t117722 = true; set(t_54934, NM(928), Value(t117722), SITE(80000)); t117722; });
}
(void)(co_await Each{({ const Value t117723 = a2_54932; ({ const Value t117724[] = {TX(788), Value(1.4)}; invoke(t117723, NM(922), SITE(80001), t117724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117725 = a2_54932; invoke(t117725, NM(924), SITE(80002), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36241
static Sleeper g8565(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55291 = c[0]; 
Value a2_55292 = ({ const Value t119964 = S37_55291; ({ const Value t119965[] = {TX(718)}; invoke(t119964, NM(920), SITE(81596), t119965, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119966 = a2_55292; ({ const Value t119967[] = {get(S37_55291, NM(7), SITE(81597)), get(S37_55291, NM(108), SITE(81598))}; invoke(t119966, NM(918), SITE(81599), t119967, uint32_t(2)); }); })});
(void)({ const Value t119968 = TX(629); set(a2_55292, NM(458), t119968, SITE(81600)); t119968; });
(void)(co_await Each{({ const Value t119969 = a2_55292; ({ const Value t119970[] = {TX(629), ({ const Value t119971 = S37_55291; ({ const Value t119972[] = {Value(20.0), Value(50.0)}; invoke(t119971, NM(115), SITE(81601), t119972, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119969, NM(922), SITE(81602), t119970, uint32_t(3)); }); })});
(void)({ const double t119973 = 0.0; set(a2_55292, NM(458), Value(t119973), SITE(81603)); t119973; });
(void)(co_await Each{({ const Value t119974 = a2_55292; ({ const Value t119975[] = {TX(686), Value(1.4)}; invoke(t119974, NM(922), SITE(81604), t119975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119976 = a2_55292; invoke(t119976, NM(924), SITE(81605), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8565(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8565(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// soon2 39837
Value w8867(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56685 = c.fn->held_()[0]; const Value v_56686 = c.fn->held_()[1]; const Value len2_56687 = c.fn->held_()[2]; const Value cars6_56688 = c.fn->held_()[3];  Value X_56697 = c[0]; Value own8_56698 = c[1]; 
Box* t_56699 = box(Value(99.0));

if (!equal(own8_56698, get(self, NM(479), SITE(84470)))) {
(void)f8868((({ double t123593 = ({ double t123592 = (num(X_56697) - num(s2_56685)); (t123592 * Jsign(num(({ const Value t123591 = v_56686; truthy(t123591) ? t123591 : Value(1.0); })))); }); (t123593 - (num(len2_56687) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56686))), len2_56687, t_56699);
}
for (Walk t123594(cars6_56688); t123594.next();) { Value o_56705 = t123594.now();
if (((!truthy(get(o_56705, NM(523), SITE(84471))) && equal(Value((less(get(o_56705, NM(114), SITE(84472)), Value(0.0), 1) && less(({ const Value t123595 = get(o_56705, NM(53), SITE(84473)); truthy(t123595) ? t123595 : Value(0.0); }), Value((-0.5)), 1))), own8_56698)) && (std::fabs((num(get(o_56705, NM(77), SITE(84474))) - num(X_56697))) < 420.0))) {
(void)({ double t123598 = (({ double t123597 = ({ double t123596 = (num(X_56697) - num(get(o_56705, NM(77), SITE(84475)))); (t123596 * num(get(o_56705, NM(114), SITE(84476)))); }); (t123597 - (num(get(o_56705, NM(58), SITE(84477))) / 2.0)); }) - 1.2); Value t123599 = get(o_56705, NM(167), SITE(84478)); f8868(t123598, t123599, get(o_56705, NM(58), SITE(84479)), t_56699); });
}
}
return t_56699->v;
}
// bezierCurveTo 40080
Value w8887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56767 = c[0]; Value b_56768 = c[1]; Value c2_56769 = c[2]; Value d_56770 = c[3]; Value x_56771 = c[4]; Value y_56772 = c[5]; 
const Value t123689 = listOf(get(self, NM(53), SITE(84585))); Value X_56773 = element(t123689, 0.0); Value Y_56774 = element(t123689, 1.0);
{ double e_56775 = 1.0;
for (; (e_56775 <= 16.0); (e_56775 = (e_56775 + 1.0))) {
{
double t_56776 = (e_56775 / 16.0); double u_56777 = (1.0 - t_56776);
(void)({ const Value t123691 = get(self, NM(554), SITE(84586)); ({ const Value t123692[] = {listed({Value(({ double t123695 = ({ double t123694 = ({ double t123693 = (((u_56777 * u_56777) * u_56777) * num(X_56773)); (t123693 + ((((3.0 * u_56777) * u_56777) * t_56776) * num(a2_56767))); }); (t123694 + ((((3.0 * u_56777) * t_56776) * t_56776) * num(c2_56769))); }); (t123695 + (((t_56776 * t_56776) * t_56776) * num(x_56771))); })), Value(({ double t123698 = ({ double t123697 = ({ double t123696 = (((u_56777 * u_56777) * u_56777) * num(Y_56774)); (t123696 + ((((3.0 * u_56777) * u_56777) * t_56776) * num(b_56768))); }); (t123697 + ((((3.0 * u_56777) * t_56776) * t_56776) * num(d_56770))); }); (t123698 + (((t_56776 * t_56776) * t_56776) * num(y_56772))); }))})}; invoke(t123691, NM(2), SITE(84587), t123692, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 44767
Value w8987(const Call& c) { (void)c;     Value q2_57180 = c[0]; 
return ({ const Value t124482 = ({ const Value t124480 = q2_57180; ({ const Value t124481[] = {TX(1)}; invoke(t124480, NM(20), SITE(84990), t124481, uint32_t(1)); }); }); ({ const Value t124483[] = {global(NM(1043), SITE(84991))}; invoke(t124482, NM(16), SITE(84992), t124483, uint32_t(1)); }); });
}
// vice 46205
Value w9089(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1526;
}
// relight 48029
static Sleeper g9283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t126551(({ Arr* t126552 = array(1); spread(t126552, ({ const Value t126553 = get(self, NM(440), SITE(85754)); invoke(t126553, NM(1296), SITE(85755), nullptr, uint32_t(0)); })); Value{t126552}; })); t126551.next();) { Value q2_58423 = t126551.now();
{
if ((((!truthy(get(q2_58423, NM(95), SITE(85756))) || !truthy(get(q2_58423, NM(675), SITE(85757)))) || ({ Value t126554 = get(q2_58423, NM(2876), SITE(85758)); !equal(t126554, get(self, NM(115), SITE(85759))); })) || !truthy(get(q2_58423, NM(271), SITE(85760))))) {
continue;
}
(void)({ const Value t126555 = made(SHAPE(1540), {q2_58423, Value(0.0)}); set(self, NM(2869), t126555, SITE(85761)); t126555; });
(void)({ const Value t126556 = self; ({ const Value t126557[] = {q2_58423}; invoke(t126556, NM(239), SITE(85762), t126557, uint32_t(1)); }); });
Value h4_58424 = get(self, NM(1714), SITE(85763)); Value now4_58425 = ({ Arr* t126558 = array(6); spread(t126558, ({ const Value t126559 = get(self, NM(2872), SITE(85764)); ({ const Value t126560[] = {Value(function(w9284, "", 2, {}, 2))}; invoke(t126559, NM(52), SITE(85765), t126560, uint32_t(1)); }); })); t126558->push(Value((90.0 * num(get(h4_58424, NM(1141), SITE(85766)))))); t126558->push(Value((90.0 * num(get(h4_58424, NM(1142), SITE(85767)))))); t126558->push(Value((90.0 * num(get(h4_58424, NM(1143), SITE(85768)))))); t126558->push(Value((200.0 * num(get(h4_58424, NM(627), SITE(85769)))))); t126558->push(Value((200.0 * num(get(h4_58424, NM(1144), SITE(85770)))))); Value{t126558}; });
if (truthy(({ const Value t126565 = ({ const Value t126562 = get(q2_58423, NM(2878), SITE(85771)); !truthy(t126562) ? t126562 : Value(({ Value t126561 = get(get(q2_58423, NM(2878), SITE(85772)), NM(302), SITE(85773)); equal(t126561, get(q2_58423, NM(95), SITE(85774))); })); }); !truthy(t126565) ? t126565 : ({ const Value t126563 = now4_58425; ({ const Value t126564[] = {Value(function(w9285, "", 2, {q2_58423}, 2))}; invoke(t126563, NM(304), SITE(85775), t126564, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126566 = null; set(self, NM(2869), t126566, SITE(85776)); t126566; });
continue;
}
}
(void)({ const Value t126567 = now4_58425; set(q2_58423, NM(2878), t126567, SITE(85777)); t126567; });
(void)({ const Value t126568 = get(q2_58423, NM(95), SITE(85778)); set(now4_58425, NM(302), t126568, SITE(85779)); t126568; });
Value img_58426 = ({ const Value t126569 = self; ({ const Value t126570[] = {q2_58423}; invoke(t126569, NM(700), SITE(85780), t126570, uint32_t(1)); }); });
if (truthy(img_58426)) {
{
(void)({ const Value t126571[] = {get(q2_58423, NM(95), SITE(85781)), get(q2_58423, NM(96), SITE(85782)), Value(0.0), get(img_58426, NM(629), SITE(85783)), get(self, NM(2872), SITE(85784)), get(self, NM(1714), SITE(85785)), Value(0.0), Value(({ Value t126572 = get(q2_58423, NM(619), SITE(85786)); (num(t126572) * num(get(q2_58423, NM(1153), SITE(85787)))); }))}; call(G.tint3_6132, undefined, t126571, uint32_t(8)); });
(void)({ const Value t126573 = self; ({ const Value t126574[] = {q2_58423, made(SHAPE(1541), {q2_58423, img_58426, get(get(self, NM(2869), SITE(85788)), NM(115), SITE(85789)), Value(0.0)})}; invoke(t126573, NM(1034), SITE(85790), t126574, uint32_t(2)); }); });
}
}
(void)({ const Value t126575 = null; set(self, NM(2869), t126575, SITE(85791)); t126575; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cone 49478
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58857 = c[0]; Value e_58858 = c[1]; Value c2_58859 = c[2]; Value P14_58860 = c[3]; Value t_58861 = c[4]; 
(void)({ const Value t128172 = c2_58859; ({ const Value t128173[] = {Value(0.0), Value(0.28)}; invoke(t128172, NM(180), SITE(87248), t128173, uint32_t(2)); }); });
(void)({ const Value t128174 = c2_58859; ({ const Value t128175[] = {Value(({ double t128176 = ((-num(t_58861)) * 5.0); (t128176 * Jsign(num(get(e_58858, NM(2917), SITE(87249))))); }))}; invoke(t128174, NM(556), SITE(87250), t128175, uint32_t(1)); }); });
(void)({ const Value t128178 = ({ const Value t128177[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58860, undefined, t128177, uint32_t(1)); }); set(c2_58859, NM(25), t128178, SITE(87251)); t128178; });
(void)({ const Value t128179 = c2_58859; invoke(t128179, NM(159), SITE(87252), nullptr, uint32_t(0)); });
(void)({ const Value t128180 = c2_58859; ({ const Value t128181[] = {Value((-0.3)), Value((-0.35))}; invoke(t128180, NM(166), SITE(87253), t128181, uint32_t(2)); }); });
(void)({ const Value t128182 = c2_58859; ({ const Value t128183[] = {Value(0.3), Value((-0.35))}; invoke(t128182, NM(165), SITE(87254), t128183, uint32_t(2)); }); });
(void)({ const Value t128184 = c2_58859; ({ const Value t128185[] = {Value(0.3), Value((-0.28))}; invoke(t128184, NM(165), SITE(87255), t128185, uint32_t(2)); }); });
(void)({ const Value t128186 = c2_58859; ({ const Value t128187[] = {Value(0.2), Value((-0.28))}; invoke(t128186, NM(165), SITE(87256), t128187, uint32_t(2)); }); });
(void)({ const Value t128188 = c2_58859; ({ const Value t128189[] = {Value(0.05), Value(0.4)}; invoke(t128188, NM(165), SITE(87257), t128189, uint32_t(2)); }); });
(void)({ const Value t128190 = c2_58859; ({ const Value t128191[] = {Value((-0.05)), Value(0.4)}; invoke(t128190, NM(165), SITE(87258), t128191, uint32_t(2)); }); });
(void)({ const Value t128192 = c2_58859; ({ const Value t128193[] = {Value((-0.2)), Value((-0.28))}; invoke(t128192, NM(165), SITE(87259), t128193, uint32_t(2)); }); });
(void)({ const Value t128194 = c2_58859; ({ const Value t128195[] = {Value((-0.3)), Value((-0.28))}; invoke(t128194, NM(165), SITE(87260), t128195, uint32_t(2)); }); });
(void)({ const Value t128196 = c2_58859; invoke(t128196, NM(164), SITE(87261), nullptr, uint32_t(0)); });
(void)({ const Value t128197 = c2_58859; invoke(t128197, NM(161), SITE(87262), nullptr, uint32_t(0)); });
(void)({ const Value t128199 = ({ const Value t128198[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58860, undefined, t128198, uint32_t(1)); }); set(c2_58859, NM(25), t128199, SITE(87263)); t128199; });
(void)({ const Value t128200 = c2_58859; ({ const Value t128201[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128200, NM(44), SITE(87264), t128201, uint32_t(4)); }); });
return undefined;
}
// shape11 50092
Value f9420(double a2_59145, double b_59146, double al_59147, Value col_59148, Value c2_59079, double N8_59099, Value hs_59100, double m3_59087, Value K_59077, Value q2_59078, Value time_59084, Value z_59086, double slim4_59093, double H6_59089, double tip2_59092, Value G16_59088) { 
Value l_59149 = f9416((-1.0), a2_59145, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088); Value r_59150 = f9416(1.0, b_59146, hs_59100, m3_59087, K_59077, q2_59078, time_59084, z_59086, slim4_59093, H6_59089, tip2_59092, G16_59088);
(void)({ const Value t129192 = c2_59079; invoke(t129192, NM(159), SITE(88039), nullptr, uint32_t(0)); });
(void)({ const Value t129193 = l_59149; ({ const Value t129194[] = {Value(function(w9421, "", 2, {c2_59079}, 2))}; invoke(t129193, NM(21), SITE(88040), t129194, uint32_t(1)); }); });
{ double i_59153 = N8_59099;
for (; (i_59153 >= 0.0); (i_59153 = (i_59153 - 1.0))) {
(void)({ const Value t129196 = c2_59079; ({ const Value t129197[] = {element(element(r_59150, i_59153), 0.0), element(element(r_59150, i_59153), 1.0)}; invoke(t129196, NM(165), SITE(88041), t129197, uint32_t(2)); }); });
} }
(void)({ const Value t129198 = c2_59079; invoke(t129198, NM(164), SITE(88042), nullptr, uint32_t(0)); });
(void)({ const double t129199 = al_59147; set(c2_59079, NM(45), Value(t129199), SITE(88043)); t129199; });
(void)({ const Value t129200 = col_59148; set(c2_59079, NM(25), t129200, SITE(88044)); t129200; });
(void)({ const Value t129201 = c2_59079; invoke(t129201, NM(161), SITE(88045), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 50657
Value w9467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59572 = c[0]; Value front6_59573 = c[1]; Value rear2_59574 = c[2]; Value y_59575 = c[3]; Value m3_59576 = c[4]; 
const Value t129984 = K_59572; needObject(t129984); Value c2_59577 = get(t129984, NM(128), SITE(88755)); Value css12_59578 = get(t129984, NM(233), SITE(88756)); Value LAMP7_59579 = get(t129984, NM(1330), SITE(88757)); Value RED19_59580 = get(t129984, NM(1332), SITE(88758)); Value L3_59581 = get(t129984, NM(171), SITE(88759)); Value here3_59582 = get(t129984, NM(120), SITE(88760)); double a2_59583 = ({ double t129986 = (0.8 * num(({ const Value t129985[] = {Value((num(get(L3_59581, NM(203), SITE(88761))) * 1.2))}; call(G.clamp4_222, undefined, t129985, uint32_t(1)); }))); (t129986 * num(get(here3_59582, NM(488), SITE(88762)))); }); double h4_59584 = Jmin(9.0, (0.5 * num(m3_59576))); double wob_59585 = (std::sin(num(add(Value((num(get(K_59572, NM(123), SITE(88763))) * 9.0)), front6_59573))) * 0.5);
for (Walk t129987(listed({listed({front6_59573, LAMP7_59579, Value(0.8)}), listed({rear2_59574, RED19_59580, Value(0.75)})})); t129987.next();) { const Value t129988 = listOf(t129987.now()); Value x_59586 = element(t129988, 0.0); Value col_59587 = element(t129988, 1.0); Value k_59588 = element(t129988, 2.0);
{
Value g_59589 = ({ const Value t129989 = c2_59577; ({ const Value t129990[] = {Value(0.0), y_59575, Value(0.0), add(y_59575, Value(h4_59584))}; invoke(t129989, NM(265), SITE(88764), t129990, uint32_t(4)); }); });
(void)({ const Value t129991 = g_59589; ({ const Value t129992[] = {Value(0.0), ({ const Value t129993[] = {col_59587, Value((num(k_59588) * a2_59583))}; call(css12_59578, undefined, t129993, uint32_t(2)); })}; invoke(t129991, NM(43), SITE(88765), t129992, uint32_t(2)); }); });
(void)({ const Value t129994 = g_59589; ({ const Value t129995[] = {Value(1.0), ({ const Value t129996[] = {col_59587, Value(0.0)}; call(css12_59578, undefined, t129996, uint32_t(2)); })}; invoke(t129994, NM(43), SITE(88766), t129995, uint32_t(2)); }); });
(void)({ const Value t129997 = g_59589; set(c2_59577, NM(25), t129997, SITE(88767)); t129997; });
(void)({ const Value t129998 = c2_59577; ({ const Value t129999[] = {Value(((num(x_59586) - 0.9) + wob_59585)), y_59575, Value(1.8), Value(h4_59584)}; invoke(t129998, NM(44), SITE(88768), t129999, uint32_t(4)); }); });
(void)({ const double t130000 = 0.4; set(c2_59577, NM(45), Value(t130000), SITE(88769)); t130000; });
(void)({ const Value t130001 = c2_59577; ({ const Value t130002[] = {Value(((num(x_59586) - 2.6) + wob_59585)), y_59575, Value(5.2), Value((h4_59584 * 0.7))}; invoke(t130001, NM(44), SITE(88770), t130002, uint32_t(4)); }); });
(void)({ const double t130003 = 1.0; set(c2_59577, NM(45), Value(t130003), SITE(88771)); t130003; });
}
}
return undefined;
}
// warbird 52062
Value w9613(const Call& c) { (void)c;     Value p_60442 = c[0]; Value G16_60443 = c[1]; Value t131786 = c[2]; if (t131786.undef()) t131786 = Value(0.0); Value pitch_60444 = t131786; Value t131787 = c[3]; if (t131787.undef()) t131787 = Value(0.0); Value j_60445 = t131787; Value t131788 = c[4]; if (t131788.undef()) t131788 = Value(object()); Value o_60446 = t131788; 
return ({ const Value t131789 = p_60442; ({ const Value t131790[] = {Value(0.0), get(G16_60443, NM(126), SITE(89951)), Value(function(w9614, "", 1, {G16_60443, j_60445, o_60446}, 2)), pitch_60444}; invoke(t131789, NM(431), SITE(89952), t131790, uint32_t(4)); }); });
}
// function 52880
Value w9675(const Call& c) { (void)c;   const Value f3_60708 = c.fn->held_()[0]; const Value dz_60709 = c.fn->held_()[1]; const Value PX_60705 = c.fn->held_()[2]; const Value PY_60706 = c.fn->held_()[3]; const Value H6_60716 = c.fn->held_()[4]; const Value box10_60703 = c.fn->held_()[5]; const Value right_60704 = c.fn->held_()[6]; const Value c2_60713 = c.fn->held_()[7]; const Value css12_60710 = c.fn->held_()[8]; const Value mixc16_60711 = c.fn->held_()[9]; const Value K_60702 = c.fn->held_()[10]; const Value L3_60712 = c.fn->held_()[11]; const Value WHITE32_60714 = c.fn->held_()[12]; const Value BLACK22_60715 = c.fn->held_()[13];  const Value t132356 = listOf(c[0]); Value k_60720 = element(t132356, 0.0); Value l_60721 = element(t132356, 1.0); 
return listed({Value(((num(k_60720) * 1.2) - 0.3)), Value(function(w9676, "", 0, {l_60721, f3_60708, dz_60709, PX_60705, PY_60706, H6_60716, box10_60703, right_60704, c2_60713, css12_60710, mixc16_60711, K_60702, L3_60712, WHITE32_60714, BLACK22_60715}, 2))});
}
// tarCol 52935
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_60769 = c[0]; Value q2_60770 = c[1]; 
return ({ const Value t132425[] = {K_60769, q2_60770, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60769, NM(171), SITE(90412)), NM(326), SITE(90413)))))))}; call(G.mixc__1613, undefined, t132425, uint32_t(3)); });
}
// near4 53528
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value X_60844 = c[0]; Value x_60845 = c[1]; Value w_60846 = c[2]; 
Value n3_60847 = lengthOf(X_60844, SITE(90454));
(void)(x_60845 = ({ const Value t132507[] = {x_60845, element(X_60844, 0.0), element(X_60844, (num(n3_60847) - 1.0))}; call(G.clamp4_222, undefined, t132507, uint32_t(3)); }));
double i_60848 = 0.0;
while ((({ double t132508 = i_60848; (t132508 < (num(n3_60847) - 2.0)); }) && ({ Value t132509 = x_60845; less(t132509, element(X_60844, (i_60848 + 1.0)), 1); }))) {
(i_60848 = (i_60848 + 1.0));
}
double h4_60849 = ({ Value t132510 = element(X_60844, (i_60848 + 1.0)); (num(t132510) - num(element(X_60844, i_60848))); }); double t_60850 = (({ Value t132511 = x_60845; (num(t132511) - num(element(X_60844, i_60848))); }) / h4_60849); double t2_60851 = (t_60850 * t_60850); double t3_60852 = (t2_60851 * t_60850); double a2_60853 = (((2.0 * t3_60852) - (3.0 * t2_60851)) + 1.0); double b_60854 = ((t3_60852 - (2.0 * t2_60851)) + t_60850); double c2_60855 = (((-2.0) * t3_60852) + (3.0 * t2_60851)); double d_60856 = (t3_60852 - t2_60851);
(void)({ const double t132513 = ({ const double t132512 = 0.0; put(w_60846, Value(3.0), Value(t132512)); t132512; }); put(w_60846, Value(0.0), Value(t132513)); t132513; });
(void)({ const double t132514 = a2_60853; put(w_60846, Value(1.0), Value(t132514)); t132514; });
(void)({ const double t132515 = c2_60855; put(w_60846, Value(2.0), Value(t132515)); t132515; });
double p_60857 = ((i_60848 > 0.0) ? (h4_60849 / ({ Value t132516 = element(X_60844, (i_60848 + 1.0)); (num(t132516) - num(element(X_60844, (i_60848 - 1.0)))); })) : 0.0); double q2_60858 = (({ double t132518 = i_60848; (t132518 < (num(n3_60847) - 2.0)); }) ? (h4_60849 / ({ Value t132517 = element(X_60844, (i_60848 + 2.0)); (num(t132517) - num(element(X_60844, i_60848))); })) : 0.0);
if (truthy(p_60857)) {
{
(void)({ const Value t132519 = w_60846; const Value t132520 = Value(0.0); const Value t132521 = element(t132519, t132520); const double t132522 = (num(t132521) - (b_60854 * p_60857)); put(t132519, t132520, Value(t132522)); t132522; });
(void)({ const Value t132523 = w_60846; const Value t132524 = Value(2.0); const Value t132525 = element(t132523, t132524); const Value t132526 = add(t132525, Value((b_60854 * p_60857))); put(t132523, t132524, t132526); t132526; });
}
} else {
{
(void)({ const Value t132527 = w_60846; const Value t132528 = Value(1.0); const Value t132529 = element(t132527, t132528); const double t132530 = (num(t132529) - b_60854); put(t132527, t132528, Value(t132530)); t132530; });
(void)({ const Value t132531 = w_60846; const Value t132532 = Value(2.0); const Value t132533 = element(t132531, t132532); const Value t132534 = add(t132533, Value(b_60854)); put(t132531, t132532, t132534); t132534; });
}
}
if (truthy(q2_60858)) {
{
(void)({ const Value t132535 = w_60846; const Value t132536 = Value(1.0); const Value t132537 = element(t132535, t132536); const double t132538 = (num(t132537) - (d_60856 * q2_60858)); put(t132535, t132536, Value(t132538)); t132538; });
(void)({ const Value t132539 = w_60846; const Value t132540 = Value(3.0); const Value t132541 = element(t132539, t132540); const Value t132542 = add(t132541, Value((d_60856 * q2_60858))); put(t132539, t132540, t132542); t132542; });
}
} else {
{
(void)({ const Value t132543 = w_60846; const Value t132544 = Value(1.0); const Value t132545 = element(t132543, t132544); const double t132546 = (num(t132545) - d_60856); put(t132543, t132544, Value(t132546)); t132546; });
(void)({ const Value t132547 = w_60846; const Value t132548 = Value(2.0); const Value t132549 = element(t132547, t132548); const Value t132550 = add(t132549, Value(d_60856)); put(t132547, t132548, t132550); t132550; });
}
}
return Value(i_60848);
}
// draw 54146
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60976 = c[0]; Value key7_60977 = c[1]; Value x_60978 = c[2]; Value y_60979 = c[3]; Value m3_60980 = c[4]; Value box10_60981 = c[5]; Value turn5_60982 = c[6]; Value paint4_60983 = c[7]; Value again3_60984 = c[8]; Value t132813 = c[9]; if (t132813.undef()) t132813 = Value(1000000000.0); Value high4_60985 = t132813; 
if (truthy(({ const Value t132816 = ({ const Value t132814 = get(self, NM(2047), SITE(90593)); ({ const Value t132815[] = {key7_60977}; invoke(t132814, NM(57), SITE(90594), t132815, uint32_t(1)); }); }); truthy(t132816) ? t132816 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60983, undefined, nullptr, uint32_t(0));
}
Value e_60986 = ({ const Value t132817 = get(self, NM(235), SITE(90595)); ({ const Value t132818[] = {key7_60977}; invoke(t132817, NM(176), SITE(90596), t132818, uint32_t(1)); }); });
if (truthy(({ const Value t132820 = e_60986; !truthy(t132820) ? t132820 : Value(({ Value t132819 = get(get(e_60986, NM(324), SITE(90597)), NM(283), SITE(90598)); !equal(t132819, (equal(get(c2_60976, NM(312), SITE(90600)), Value(true)) ? get(c2_60976, NM(283), SITE(90599)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132821 = self; ({ const Value t132822[] = {key7_60977, e_60986}; invoke(t132821, NM(913), SITE(90601), t132822, uint32_t(2)); }); });
(void)(e_60986 = null);
}
}
if (truthy(e_60986)) {
{
(void)({ Value t132824 = e_60986; ({ const Value t132823 = get(self, NM(115), SITE(90602)); set(t132824, NM(2876), t132823, SITE(90603)); t132823; }); });
(void)({ const Value t132825 = m3_60980; set(e_60986, NM(2957), t132825, SITE(90604)); t132825; });
if ((({ Value t132826 = get(e_60986, NM(635), SITE(90605)); less(t132826, element(box10_60981, 1.0), 0); }) && less(get(e_60986, NM(635), SITE(90606)), high4_60985, 0))) {
{
(void)({ const Value t132827 = self; ({ const Value t132828[] = {key7_60977, e_60986}; invoke(t132827, NM(913), SITE(90607), t132828, uint32_t(2)); }); });
(void)(e_60986 = null);
}
}
}
}
if (!truthy(e_60986)) {
{
Value d_60988 = get(self, NM(217), SITE(90608)); double up6_60989 = ({ Value t132829 = element(box10_60981, 1.0); Jmin(num(t132829), num(add(high4_60985, Value((60.0 / num(m3_60980)))))); }); double ox_60990 = (std::ceil((((-num(element(box10_60981, 0.0))) * num(m3_60980)) * num(d_60988))) + 3.0); double oy_60991 = (std::ceil(((up6_60989 * num(m3_60980)) * num(d_60988))) + 3.0); double W8_60992 = ((ox_60990 + std::ceil(((num(element(box10_60981, 2.0)) * num(m3_60980)) * num(d_60988)))) + 3.0); double H6_60993 = ((oy_60991 + std::ceil(((num(element(box10_60981, 3.0)) * num(m3_60980)) * num(d_60988)))) + 3.0);
if ((((!((W8_60992 > 0.0) && (H6_60993 > 0.0)) || ((W8_60992 * H6_60993) > G.BIG3_1686)) || less(get(self, NM(12), SITE(90609)), Value(0.0), 2)) || ({ Value t132830 = add(get(self, NM(2955), SITE(90610)), Value(((W8_60992 * H6_60993) * 4.0))); less(t132830, Value(G.MOST8_1685), 1); }))) {
return call(paint4_60983, undefined, nullptr, uint32_t(0));
}
Value el2_60994 = (equal(get(c2_60976, NM(312), SITE(90615)), Value(true)) ? ({ const Value t132831 = get(c2_60976, NM(283), SITE(90611)); ({ const Value t132832[] = {Value(W8_60992), Value(H6_60993)}; invoke(t132831, NM(1166), SITE(90612), t132832, uint32_t(2)); }); }) : ({ const Value t132833 = global(NM(5), SITE(90613)); ({ const Value t132834[] = {TX(18)}; invoke(t132833, NM(39), SITE(90614), t132834, uint32_t(1)); }); }));
(void)({ const double t132835 = W8_60992; set(el2_60994, NM(27), Value(t132835), SITE(90616)); t132835; });
(void)({ const double t132836 = H6_60993; set(el2_60994, NM(40), Value(t132836), SITE(90617)); t132836; });
Value X_60995 = ({ const Value t132837 = el2_60994; ({ const Value t132838[] = {TX(19)}; invoke(t132837, NM(41), SITE(90618), t132838, uint32_t(1)); }); });
if (!truthy(X_60995)) {
return call(paint4_60983, undefined, nullptr, uint32_t(0));
}
(void)(e_60986 = made(SHAPE(1575), {el2_60994, X_60995, Value(up6_60989), Value(W8_60992), Value(H6_60993), Value(ox_60990), Value(oy_60991), m3_60980, m3_60980, m3_60980, null, null, get(self, NM(115), SITE(90619))}));
if (truthy(({ const Value t132839 = self; ({ const Value t132840[] = {e_60986, x_60978, y_60979, turn5_60982, paint4_60983}; invoke(t132839, NM(161), SITE(90620), t132840, uint32_t(5)); }); }))) {
{
(void)({ const Value t132841 = get(self, NM(2047), SITE(90621)); ({ const Value t132842[] = {key7_60977}; invoke(t132841, NM(232), SITE(90622), t132842, uint32_t(1)); }); });
(void)({ const double t132844 = ({ const double t132843 = 0.0; set(el2_60994, NM(40), Value(t132843), SITE(90623)); t132843; }); set(el2_60994, NM(27), Value(t132844), SITE(90624)); t132844; });
return call(paint4_60983, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132845 = get(self, NM(235), SITE(90625)); ({ const Value t132846[] = {key7_60977, e_60986}; invoke(t132845, NM(179), SITE(90626), t132846, uint32_t(2)); }); });
(void)({ const Value t132847 = self; const Value t132849 = get(t132847, NM(2955), SITE(90627)); const Value t132850 = add(t132849, Value(((W8_60992 * H6_60993) * 4.0))); set(t132847, NM(2955), t132850, SITE(90628)); t132850; });
}
} else {
if (truthy(({ const bool t132854 = (less(get(self, NM(12), SITE(90629)), Value(0.0), 1) && ({ Value t132851 = get(e_60986, NM(53), SITE(90630)); !equal(t132851, get(self, NM(115), SITE(90631))); })); !t132854 ? Value(t132854) : ({ const Value t132852 = self; ({ const Value t132853[] = {e_60986}; invoke(t132852, NM(385), SITE(90632), t132853, uint32_t(1)); }); }); }))) {
{
double q3_60996 = (num(m3_60980) / num(get(e_60986, NM(2960), SITE(90633))));
if (((q3_60996 > 1.008) || (q3_60996 < 0.97))) {
{
(void)({ const Value t132855 = self; ({ const Value t132856[] = {key7_60977, e_60986}; invoke(t132855, NM(913), SITE(90634), t132856, uint32_t(2)); }); });
return ({ const Value t132857 = self; ({ const Value t132858[] = {c2_60976, key7_60977, x_60978, y_60979, m3_60980, box10_60981, turn5_60982, paint4_60983, again3_60984, high4_60985}; invoke(t132857, NM(307), SITE(90635), t132858, uint32_t(10)); }); });
}
}
(void)({ const Value t132859 = m3_60980; set(e_60986, NM(235), t132859, SITE(90636)); t132859; });
(void)({ const Value t132860 = get(e_60986, NM(83), SITE(90637)); ({ const Value t132861[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132860, NM(1039), SITE(90638), t132861, uint32_t(6)); }); });
(void)({ const Value t132862 = get(e_60986, NM(83), SITE(90639)); ({ const Value t132863[] = {Value(0.0), Value(0.0), get(e_60986, NM(770), SITE(90640)), get(e_60986, NM(200), SITE(90641))}; invoke(t132862, NM(1771), SITE(90642), t132863, uint32_t(4)); }); });
(void)({ const Value t132864 = self; ({ const Value t132865[] = {e_60986, x_60978, y_60979, turn5_60982, paint4_60983}; invoke(t132864, NM(161), SITE(90643), t132865, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60986, NM(499), SITE(90644)), NM(1290), SITE(90645)), SITE(90646)))) {
(void)({ const Value t132866[] = {get(get(e_60986, NM(499), SITE(90647)), NM(1290), SITE(90648))}; call(again3_60984, undefined, t132866, uint32_t(1)); });
}
double q2_60987 = ({ double t132867 = (num(m3_60980) / num(get(e_60986, NM(235), SITE(90649)))); (t132867 / num(get(self, NM(217), SITE(90650)))); });
(void)({ const Value t132868 = c2_60976; ({ const Value t132869[] = {get(e_60986, NM(324), SITE(90651)), Value((num(x_60978) - (num(get(e_60986, NM(2958), SITE(90652))) * q2_60987))), Value((num(y_60979) - (num(get(e_60986, NM(2959), SITE(90653))) * q2_60987))), Value((num(get(e_60986, NM(770), SITE(90654))) * q2_60987)), Value((num(get(e_60986, NM(200), SITE(90655))) * q2_60987))}; invoke(t132868, NM(46), SITE(90656), t132869, uint32_t(5)); }); });
({ const Value t132870 = self; const Value t132872 = get(t132870, NM(329), SITE(90657)); const double t132873 = (num(t132872) + 1.0); set(t132870, NM(329), Value(t132873), SITE(90658)); t132873; });
if (truthy(lengthOf(get(e_60986, NM(499), SITE(90659)), SITE(90660)))) {
(void)({ const Value t132874[] = {get(e_60986, NM(499), SITE(90661))}; call(again3_60984, undefined, t132874, uint32_t(1)); });
}
return undefined;
}
// hexOf2 54347
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61004 = c[0]; 
return add(TX(1341), ({ const Value t132905 = ({ const Value t132903 = Value(({ double t132902 = ({ double t132900 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132898[] = {element(c2_61004, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132898, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132900 + double(int32_t(u32(num(({ const Value t132899[] = {element(c2_61004, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132899, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132902 + double(i32(num(({ const Value t132901[] = {element(c2_61004, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132901, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132904[] = {Value(16.0)}; invoke(t132903, NM(986), SITE(90683), t132904, uint32_t(1)); }); }); ({ const Value t132906[] = {Value(1.0)}; invoke(t132905, NM(211), SITE(90684), t132906, uint32_t(1)); }); }));
}
// function 60883
Value w9985(const Call& c) { (void)c;   const Value b_62436 = c.fn->held_()[0]; const Value u_62437 = c.fn->held_()[1];  Value q2_62438 = c[0]; Value i_62439 = c[1]; 
return add(q2_62438, Value(((num(element(b_62436, i_62439)) - num(q2_62438)) * num(u_62437))));
}
// open4 61628
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value e_62771 = c[0]; 
return ({ const Value t136972 = ({ const Value t136970[] = {e_62771}; call(G.warm7_1867, undefined, t136970, uint32_t(1)); }); !truthy(t136972) ? t136972 : ({ const Value t136971[] = {e_62771}; call(G.day3_1869, undefined, t136971, uint32_t(1)); }); });
}
// slide2 62019
Value w10086(const Call& c) { (void)c;     Value d_62856 = c[0]; Value dx_62857 = c[1]; 
return ({ const Value t137177 = d_62856; ({ const Value t137178[] = {regex(TX(7400), "g"), Value(function(w10087, "", 3, {dx_62857}, 2))}; invoke(t137177, NM(1537), SITE(93320), t137178, uint32_t(2)); }); });
}
// saguaro 62171
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62967 = c[0]; 
Value m3_62968 = listed({({ const Value t137357[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1901, undefined, t137357, uint32_t(4)); })}); double n3_62969 = (1.0 + double(i32((num(({ const Value t137358[] = {s2_62967, Value(1.0)}; call(G.hash_226, undefined, t137358, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62970 = 0.0;
for (; (i_62970 < n3_62969); (i_62970 = (i_62970 + 1.0))) {
{
double d_62971 = (truthy(double(i32(i_62970) & i32(1.0))) ? 1.0 : (-1.0)); double y_62972 = (0.3 + (0.26 * num(({ const Value t137360[] = {s2_62967, Value(i_62970), Value(2.0)}; call(G.hash_226, undefined, t137360, uint32_t(3)); })))); double r_62973 = (0.1 + (0.05 * num(({ const Value t137361[] = {s2_62967, Value(i_62970), Value(3.0)}; call(G.hash_226, undefined, t137361, uint32_t(3)); })))); double top2_62974 = Jmin(0.94, ((y_62972 + 0.22) + (0.3 * num(({ const Value t137362[] = {s2_62967, Value(i_62970), Value(4.0)}; call(G.hash_226, undefined, t137362, uint32_t(3)); }))))); double w_62975 = 0.031;
(void)({ const Value t137363 = m3_62968; ({ const Value t137364[] = {listed({listed({Value(0.0), Value((y_62972 - w_62975))}), listed({Value(((d_62971 * r_62973) * 0.7)), Value((y_62972 - w_62975))}), listed({Value((d_62971 * (r_62973 + w_62975))), Value((y_62972 + 0.06))}), listed({Value((d_62971 * (r_62973 + w_62975))), Value((top2_62974 - w_62975))}), listed({Value((d_62971 * (r_62973 + (w_62975 * 0.6)))), Value(top2_62974)}), listed({Value((d_62971 * (r_62973 - (w_62975 * 0.6)))), Value(top2_62974)}), listed({Value((d_62971 * (r_62973 - w_62975))), Value((top2_62974 - w_62975))}), listed({Value((d_62971 * (r_62973 - w_62975))), Value((y_62972 + 0.07))}), listed({Value(((d_62971 * r_62973) * 0.5)), Value((y_62972 + w_62975))}), listed({Value(0.0), Value((y_62972 + w_62975))})})}; invoke(t137363, NM(2), SITE(93434), t137364, uint32_t(1)); }); });
}
} }
return ({ const Value t137365[] = {m3_62968}; call(G.many_1898, undefined, t137365, uint32_t(1)); });
}
// pinyon 62252
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63038 = c[0]; 
double lean5_63039 = ((num(({ const Value t137450[] = {s2_63038, Value(1.0)}; call(G.hash_226, undefined, t137450, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63040 = listed({({ const Value t137451[] = {Value(0.0), Value(0.0), Value(lean5_63039), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1900, undefined, t137451, uint32_t(6)); })}); double n3_63041 = 11.0;
{ double i_63043 = 0.0;
for (; (i_63043 < n3_63041); (i_63043 = (i_63043 + 1.0))) {
{
Value a2_63044 = add(Value((i_63043 * 2.4)), s2_63038); double q2_63045 = std::sqrt(((i_63043 + 0.4) / n3_63041)); double x_63046 = (lean5_63039 + ((std::cos(num(a2_63044)) * 0.34) * q2_63045)); double y_63047 = (0.56 + ((std::sin(num(a2_63044)) * 0.33) * q2_63045));
(void)({ const Value t137453 = m3_63040; ({ const Value t137454[] = {({ const Value t137455[] = {Value(({ double t137456 = (num(s2_63038) * 5.0); (t137456 + i_63043); })), Value(x_63046), Value(y_63047), Value((0.15 + (0.07 * num(({ const Value t137457[] = {s2_63038, Value(i_63043), Value(3.0)}; call(G.hash_226, undefined, t137457, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1907, undefined, t137455, uint32_t(5)); })}; invoke(t137453, NM(2), SITE(93450), t137454, uint32_t(1)); }); });
}
} }
(void)({ const Value t137458 = m3_63040; ({ const Value t137459[] = {({ const Value t137460[] = {s2_63038, Value(lean5_63039), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1907, undefined, t137460, uint32_t(5)); })}; invoke(t137458, NM(2), SITE(93451), t137459, uint32_t(1)); }); });
Value g_63042 = ({ const Value t137461[] = {m3_63040}; call(G.many_1898, undefined, t137461, uint32_t(1)); });
(void)({ const Value t137463 = listed({({ const Value t137462[] = {Value(0.0), Value(0.0), Value((lean5_63039 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1900, undefined, t137462, uint32_t(6)); })}); set(g_63042, NM(621), t137463, SITE(93452)); t137463; });
return g_63042;
}
// rider4 63260
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K_63426 = c[0]; Value X_63427 = c[1]; Value z_63428 = c[2]; Value dir_63429 = c[3]; Value seed2_63430 = c[4]; Value walk5_63431 = c[5]; 
double m3_63432 = ({ Value t138870 = get(K_63426, NM(181), SITE(94331)); (num(t138870) / num(add(z_63428, get(K_63426, NM(285), SITE(94332))))); }); Value x_63433 = ({ const Value t138871 = K_63426; ({ const Value t138872[] = {X_63427, z_63428}; invoke(t138871, NM(296), SITE(94333), t138872, uint32_t(2)); }); }); Value y_63434 = ({ const Value t138873 = K_63426; ({ const Value t138874[] = {({ const Value t138875 = get(K_63426, NM(78), SITE(94334)); ({ const Value t138876[] = {X_63427, z_63428}; invoke(t138875, NM(53), SITE(94335), t138876, uint32_t(2)); }); }), z_63428}; invoke(t138873, NM(297), SITE(94336), t138874, uint32_t(2)); }); }); Value P14_63435 = ({ const Value t138877[] = {K_63426, x_63433, y_63434, Value(m3_63432), ({ const Value t138878 = K_63426; ({ const Value t138879[] = {get(K_63426, NM(48), SITE(94337)), Value(0.85)}; invoke(t138878, NM(233), SITE(94338), t138879, uint32_t(2)); }); }), dir_63429}; call(G.pen4_1892, undefined, t138877, uint32_t(6)); }); Value o_63436 = ({ const Value t138880 = K_63426; ({ const Value t138881[] = {seed2_63430}; invoke(t138880, NM(353), SITE(94339), t138881, uint32_t(1)); }); }); double bob_63438 = (equal(walk5_63431, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk5_63431) * 2.0)))); const Value t138882 = K_63426; needObject(t138882); Value c2_63439 = get(t138882, NM(128), SITE(94340));
(void)({ const Value t138883 = K_63426; ({ const Value t138884[] = {TX(1942), X_63427, z_63428, made(SHAPE(453), {dir_63429, walk5_63431, Value(((equal(walk5_63431, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_63426, NM(123), SITE(94341))) * 0.13)), seed2_63430))) > 0.3)) ? 1.0 : 0.0)), ({ Value t138885 = listed({TX(7442), TX(441), TX(7443), TX(7444)}); element(t138885, Jmod(num(seed2_63430), 4.0)); }), TX(7445), add(Value((num(get(K_63426, NM(123), SITE(94342))) * 1.4)), seed2_63430)})}; invoke(t138883, NM(946), SITE(94343), t138884, uint32_t(4)); }); });
(void)({ const Value t138886 = TX(82); set(c2_63439, NM(157), t138886, SITE(94344)); t138886; });
Value leg3_63440 = listed({listed({Value(0.02), Value((1.66 + bob_63438))}), listed({Value(0.26), Value((1.22 + bob_63438))}), listed({Value(0.14), Value((0.82 + bob_63438))}), listed({Value(0.3), Value((0.8 + bob_63438))})}); double w_63441 = Jmax(1.3, (0.15 * m3_63432));
(void)({ const Value t138887 = P14_63435; ({ const Value t138888[] = {listed({leg3_63440}), ({ const Value t138889 = K_63426; ({ const Value t138890[] = {get(K_63426, NM(48), SITE(94345)), Value(0.8)}; invoke(t138889, NM(233), SITE(94346), t138890, uint32_t(2)); }); }), Value((w_63441 + 1.4))}; invoke(t138887, NM(246), SITE(94347), t138888, uint32_t(3)); }); });
(void)({ const Value t138891 = P14_63435; ({ const Value t138892[] = {listed({leg3_63440}), f10188(get(o_63436, NM(131), SITE(94348)), K_63426, z_63428), Value(w_63441)}; invoke(t138891, NM(246), SITE(94349), t138892, uint32_t(3)); }); });
(void)({ const Value t138893 = P14_63435; ({ const Value t138894[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_63438))}), listed({Value(0.03), Value((2.2 + bob_63438))})})}), f10188(get(o_63436, NM(130), SITE(94350)), K_63426, z_63428), Value(Jmax(2.0, (0.26 * m3_63432)))}; invoke(t138893, NM(246), SITE(94351), t138894, uint32_t(3)); }); });
(void)({ const Value t138895 = P14_63435; ({ const Value t138896[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_63438))}), listed({Value(0.2), Value((1.86 + bob_63438))}), listed({Value(0.46), Value((1.84 + bob_63438))})})}), f10188(get(o_63436, NM(130), SITE(94352)), K_63426, z_63428), Value(Jmax(1.1, (0.1 * m3_63432)))}; invoke(t138895, NM(246), SITE(94353), t138896, uint32_t(3)); }); });
(void)({ const Value t138897 = P14_63435; ({ const Value t138898[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_63438))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t138899 = K_63426; ({ const Value t138900[] = {get(K_63426, NM(48), SITE(94354)), Value(0.6)}; invoke(t138899, NM(233), SITE(94355), t138900, uint32_t(2)); }); }), Value(0.7)}; invoke(t138897, NM(246), SITE(94356), t138898, uint32_t(3)); }); });
(void)({ const Value t138901 = P14_63435; ({ const Value t138902[] = {Value(0.05), Value((2.4 + bob_63438)), Value(0.125), f10188(get(o_63436, NM(133), SITE(94357)), K_63426, z_63428)}; invoke(t138901, NM(231), SITE(94358), t138902, uint32_t(4)); }); });
(void)({ const Value t138903 = P14_63435; ({ const Value t138904[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_63438))}), listed({Value((-0.08)), Value((2.47 + bob_63438))}), listed({Value((-0.06)), Value((2.66 + bob_63438))}), listed({Value(0.14), Value((2.66 + bob_63438))}), listed({Value(0.17), Value((2.47 + bob_63438))}), listed({Value(0.32), Value((2.45 + bob_63438))}), listed({Value(0.3), Value((2.42 + bob_63438))}), listed({Value((-0.18)), Value((2.42 + bob_63438))})}), f10188(({ Value t138905 = G.HATS2_1930; element(t138905, Jmod(num(seed2_63430), 4.0)); }), K_63426, z_63428), Value((m3_63432 > 6.0))}; invoke(t138903, NM(245), SITE(94359), t138904, uint32_t(3)); }); });
(void)({ const Value t138906 = TX(666); set(c2_63439, NM(157), t138906, SITE(94360)); t138906; });
return undefined;
}
// night 64731
Value w10325(const Call& c) { (void)c;     Value e_64070 = c[0]; 
return Value(less(get(e_64070, NM(203), SITE(95201)), Value(0.75), 1));
}
// species 64949
Value w10341(const Call& c) { (void)c;     Value r_64095 = c[0]; 
return (less(r_64095, Value(0.7), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64095, Value(0.84), 0) ? listed({TX(7721), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// day6 65700
Value w10379(const Call& c) { (void)c;     Value K_64210 = c[0]; 
return Value((less(get(get(K_64210, NM(171), SITE(95277)), NM(352), SITE(95278)), Value((-3.0)), 1) && less(get(get(K_64210, NM(120), SITE(95279)), NM(103), SITE(95280)), Value(0.3), 0)));
}
// function 66096
Value w10429(const Call& c) { (void)c;     Value a2_64517 = c[0]; 
return listed({listed({a2_64517, Value(0.0)}), listed({a2_64517, Value(3.0)})});
}
// stargazers 67357
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65301 = c[0]; Value q2_65302 = c[1]; Value T4_65303 = c[2]; 
Value P14_65304 = f126(K_65301, T4_65303, undefined);
if ((less(get(get(K_65301, NM(120), SITE(97111)), NM(103), SITE(97112)), Value(0.1), 1) || less(get(get(K_65301, NM(171), SITE(97113)), NM(352), SITE(97114)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143362(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143362.next();) { const Value t143363 = listOf(t143362.now()); Value a2_65305 = element(t143363, 0.0); Value d_65306 = element(t143363, 1.0);
{
(void)({ const Value t143364 = P14_65304; ({ const Value t143365[] = {listed({listed({listed({Value((num(a2_65305) - 0.5)), Value(0.0)}), listed({a2_65305, Value(1.1)}), listed({add(a2_65305, Value(0.5)), Value(0.0)})}), listed({listed({a2_65305, Value(1.1)}), listed({a2_65305, Value(0.1)})})}), get(P14_65304, NM(239), SITE(97115)), Value(1.0)}; invoke(t143364, NM(246), SITE(97116), t143365, uint32_t(3)); }); });
(void)({ const Value t143366 = P14_65304; ({ const Value t143367[] = {Value((num(a2_65305) - (0.5 * num(d_65306)))), Value(0.95), add(a2_65305, Value((0.7 * num(d_65306)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143366, NM(247), SITE(97117), t143367, uint32_t(6)); }); });
(void)({ const Value t143368[] = {K_65301, q2_65302, Value((num(a2_65305) - (1.1 * num(d_65306)))), made(SHAPE(1656), {d_65306, TX(625), Value(3.0)}), Value((less(a2_65305, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2068, undefined, t143368, uint32_t(5)); });
}
}
(void)({ const Value t143369 = P14_65304; ({ const Value t143370[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143369, NM(257), SITE(97118), t143370, uint32_t(5)); }); });
(void)({ const Value t143371[] = {K_65301, q2_65302, Value(0.4), made(SHAPE(1641), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2068, undefined, t143371, uint32_t(5)); });
(void)({ const Value t143372[] = {K_65301, q2_65302, Value(7.6), TX(2058), Value(4.8), ({ Value t143373 = G.PAINT2_2072; element(t143373, Jmod(std::fabs(num(get(q2_65302, NM(110), SITE(97119)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143372, uint32_t(7)); });
return undefined;
}
// newlyweds 67598
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65453 = c[0]; Value q2_65454 = c[1]; Value T4_65455 = c[2]; 
if (less(get(get(K_65453, NM(120), SITE(97323)), NM(103), SITE(97324)), Value(0.4), 1)) {
return undefined;
}
Value P14_65456 = f126(K_65453, T4_65455, undefined);
(void)({ const Value t143692[] = {K_65453, q2_65454, Value((-0.5)), made(SHAPE(1668), {Value(1.0), TX(7506), TX(7506)})}; call(G.one4_2068, undefined, t143692, uint32_t(4)); });
(void)({ const Value t143693[] = {K_65453, q2_65454, Value(0.5), made(SHAPE(1669), {Value((-1.0)), TX(7811), TX(7811), TX(383)}), Value(1.0)}; call(G.one4_2068, undefined, t143693, uint32_t(5)); });
(void)({ const Value t143694 = P14_65456; ({ const Value t143695[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143694, NM(245), SITE(97325), t143695, uint32_t(2)); }); });
(void)({ const Value t143696 = P14_65456; ({ const Value t143697[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143698 = K_65453; ({ const Value t143699[] = {({ const Value t143700 = get(K_65453, NM(171), SITE(97326)); ({ const Value t143701[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143700, NM(267), SITE(97327), t143701, uint32_t(1)); }); }), Value(0.6)}; invoke(t143698, NM(233), SITE(97328), t143699, uint32_t(2)); }); }), Value(false)}; invoke(t143696, NM(245), SITE(97329), t143697, uint32_t(3)); }); });
(void)({ const Value t143702[] = {K_65453, q2_65454, Value(2.0), made(SHAPE(1670), {Value((-1.0)), TX(358), TX(358), TX(7812), TX(625)}), Value(2.0)}; call(G.one4_2068, undefined, t143702, uint32_t(5)); });
{ double e_65457 = 0.0;
for (; (e_65457 < 3.0); (e_65457 = (e_65457 + 1.0))) {
(void)({ const Value t143704[] = {K_65453, q2_65454, Value(((-2.4) - (e_65457 * 0.9))), made(SHAPE(1606), {Value(1.0), (truthy(e_65457) ? TX(959) : TX(61)), (truthy(e_65457) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65457))}; call(G.one4_2068, undefined, t143704, uint32_t(5)); });
} }
if (truthy(({ const Value t143705[] = {K_65453}; call(G.day7_2067, undefined, t143705, uint32_t(1)); }))) {
{ double e_65458 = 0.0;
for (; (e_65458 < 12.0); (e_65458 = (e_65458 + 1.0))) {
{
Value u_65459 = ({ Value t143707 = get(K_65453, NM(123), SITE(97330)); f58(t143707, 0.4, e_65458, Value(12.0), undefined); });
(void)({ const Value t143708 = P14_65456; ({ const Value t143709[] = {Value(((-1.4) + (2.8 * num(({ const Value t143710[] = {Value(e_65458), Value(5.0)}; call(G.hash_226, undefined, t143710, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65459)))), Value(0.04), ({ Value t143711 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143711, double(i32(e_65458) & i32(1.0))); }), Value(false)}; invoke(t143708, NM(231), SITE(97331), t143709, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// beehives 68314
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65898 = c[0]; Value q2_65899 = c[1]; Value T4_65900 = c[2]; 
Value P14_65901 = f126(K_65898, T4_65900, undefined);
{ double e_65902 = 0.0;
for (; (e_65902 < 6.0); (e_65902 = (e_65902 + 1.0))) {
{
double a2_65903 = ((-3.4) + (e_65902 * 1.15)); double h4_65904 = (2.0 + double(i32(num(({ double t144811 = (e_65902 * 7.0); add(Value(t144811), get(q2_65899, NM(110), SITE(97989))); }))) & i32(1.0)));
{ double r_65905 = 0.0;
for (; (r_65905 < h4_65904); (r_65905 = (r_65905 + 1.0))) {
(void)({ const Value t144813 = P14_65901; ({ const Value t144814[] = {Value(a2_65903), Value((0.15 + (r_65905 * 0.42))), Value(0.8), Value(0.42), ({ Value t144816 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144816, Jmod(({ double t144815 = e_65902; (t144815 + r_65905); }), 3.0)); })}; invoke(t144813, NM(82), SITE(97990), t144814, uint32_t(5)); }); });
} }
(void)({ const Value t144817 = P14_65901; ({ const Value t144818[] = {Value((a2_65903 - 0.05)), Value((0.15 + (h4_65904 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144817, NM(82), SITE(97991), t144818, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144819[] = {K_65898}; call(G.out5_2065, undefined, t144819, uint32_t(1)); }))) {
{
(void)({ const Value t144820[] = {K_65898, q2_65899, Value(4.6), made(SHAPE(1671), {Value((-1.0)), TX(7879), TX(7879), Value(2.0), TX(7879), TX(625)})}; call(G.one4_2068, undefined, t144820, uint32_t(4)); });
{ double e_65906 = 0.0;
for (; (e_65906 < 8.0); (e_65906 = (e_65906 + 1.0))) {
(void)({ const Value t144822 = P14_65901; ({ const Value t144823[] = {Value(({ double t144826 = ((-2.6) + (5.0 * num(({ const Value t144824[] = {Value(e_65906), Value(2.0)}; call(G.hash_226, undefined, t144824, uint32_t(2)); })))); (t144826 + (0.4 * std::sin(({ double t144825 = (num(get(K_65898, NM(123), SITE(97992))) * 3.0); (t144825 + (e_65906 * 2.0)); })))); })), Value(({ double t144829 = (1.5 + (0.7 * num(({ const Value t144827[] = {Value(e_65906), Value(3.0)}; call(G.hash_226, undefined, t144827, uint32_t(2)); })))); (t144829 + (0.3 * std::sin(({ double t144828 = (num(get(K_65898, NM(123), SITE(97993))) * 4.0); (t144828 + e_65906); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144822, NM(231), SITE(97994), t144823, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// atRoad 68428
Value w10677(const Call& c) { (void)c;     Value K_65960 = c[0]; Value i_65961 = c[1]; Value T4_65962 = c[2]; 
return ({ Obj* t145006 = object(2); copyInto(t145006, T4_65962); t145006->put(NM(8), ({ const Value t145007 = K_65960; ({ const Value t145008[] = {({ const Value t145009 = get(K_65960, NM(119), SITE(98126)); ({ const Value t145010[] = {get(i_65961, NM(77), SITE(98127))}; invoke(t145009, NM(40), SITE(98128), t145010, uint32_t(1)); }); }), get(i_65961, NM(108), SITE(98129))}; invoke(t145007, NM(297), SITE(98130), t145008, uint32_t(2)); }); })); Value{t145006}; });
}
// c0 68694
Value f10696(Value P14_66125, Value q2_66127) { Globals& G = *now_; 
Value l_66132 = ({ const Value t145471[] = {Value(12.0), Value(function(w10697, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145471, uint32_t(2)); });
(void)({ const Value t145472 = P14_66125; ({ const Value t145473[] = {listed({l_66132}), q2_66127, Value(Jmax(1.4, (1.2 * num(get(P14_66125, NM(235), SITE(98407))))))}; invoke(t145472, NM(246), SITE(98408), t145473, uint32_t(3)); }); });
return undefined;
}
// round6 69773
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66497 = c[0]; Value t146309 = c[1]; if (t146309.undef()) t146309 = Value(object()); const Value t146310 = t146309; needObject(t146310); Value t146311 = get(t146310, NM(209), SITE(98904)); if (t146311.undef()) t146311 = Value(0.28); Value trunk3_66498 = t146311; Value t146312 = get(t146310, NM(3014), SITE(98905)); if (t146312.undef()) t146312 = Value(0.42); Value rx_66499 = t146312; Value t146313 = get(t146310, NM(1000), SITE(98906)); if (t146313.undef()) t146313 = Value(0.035); Value thick_66500 = t146313; Value t146314 = get(t146310, NM(3015), SITE(98907)); if (t146314.undef()) t146314 = Value(6.0); Value lobes_66501 = t146314; Value t146315 = get(t146310, NM(344), SITE(98908)); if (t146315.undef()) t146315 = Value(0.0); Value thin2_66502 = t146315; Value t146316 = get(t146310, NM(3016), SITE(98909)); if (t146316.undef()) t146316 = Value(1.0); Value flat__66503 = t146316; 
Value B12_66505 = Value(array()); Value cy_66506 = add(trunk3_66498, Value(((1.0 - num(trunk3_66498)) * 0.5))); double ry_66507 = ((1.0 - num(trunk3_66498)) * 0.5); Value L3_66508 = Value(array()); Value W8_66509 = listed({({ const Value t146317[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66498, Value(0.1)), thick_66500, Value((num(thick_66500) * 0.72))}; call(G.stick2_2119, undefined, t146317, uint32_t(6)); })});
{ double i_66513 = 0.0;
for (; less(Value(i_66513), lobes_66501, 0); (i_66513 = (i_66513 + 1.0))) {
{
double a2_66514 = (({ double t146320 = G.TAU36_2116; (t146320 * ({ double t146319 = i_66513; (t146319 + (0.5 * num(f10769((3.0 + i_66513), s2_66497)))); })); }) / num(lobes_66501)); double d_66515 = (0.5 + (0.12 * num(f10769((20.0 + i_66513), s2_66497))));
(void)({ const Value t146321 = B12_66505; ({ const Value t146322[] = {listed({Value((((std::cos(a2_66514) * d_66515) * num(rx_66499)) * 1.05)), add(cy_66506, Value(((((std::sin(a2_66514) * d_66515) * ry_66507) * 0.95) * num(flat__66503)))), Value((num(rx_66499) * (0.44 + (0.13 * num(f10769((40.0 + i_66513), s2_66497)))))), Value((ry_66507 * (0.42 + (0.12 * num(f10769((60.0 + i_66513), s2_66497))))))})}; invoke(t146321, NM(2), SITE(98910), t146322, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66502)) {
{
for (Walk t146323(B12_66505); t146323.next();) { const Value t146324 = listOf(t146323.now()); Value x_66516 = element(t146324, 0.0); Value y_66517 = element(t146324, 1.0); Value a2_66518 = element(t146324, 2.0); Value b_66519 = element(t146324, 3.0);
{
(void)({ const Value t146325 = L3_66508; ({ const Value t146326[] = {({ const Value t146327[] = {Value(({ double t146328 = (num(s2_66497) * 7.0); (t146328 + double(i32((num(x_66516) * 50.0)) | i32(0.0))); })), x_66516, y_66517, Value((num(a2_66518) * 0.84)), Value((num(b_66519) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2120, undefined, t146327, uint32_t(7)); })}; invoke(t146325, NM(2), SITE(98911), t146326, uint32_t(1)); }); });
(void)({ const Value t146329 = W8_66509; ({ const Value t146330[] = {({ const Value t146331[] = {Value(0.0), Value((num(trunk3_66498) * 0.8)), Value((num(x_66516) * 0.8)), y_66517, Value((num(thick_66500) * 0.55)), Value((num(thick_66500) * 0.2))}; call(G.stick2_2119, undefined, t146331, uint32_t(6)); })}; invoke(t146329, NM(2), SITE(98912), t146330, uint32_t(1)); }); });
}
}
return ({ const Value t146332[] = {({ const Value t146333[] = {L3_66508, W8_66509}; call(G.many2_2118, undefined, t146333, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146332, uint32_t(2)); });
}
}
Value l_66510 = Value(array()); double n3_66511 = 44.0;
{ double e_66520 = 0.0;
for (; (e_66520 < n3_66511); (e_66520 = (e_66520 + 1.0))) {
{
double a2_66521 = ({ double t146335 = (e_66520 / n3_66511); (t146335 * G.TAU36_2116); }); double ux_66522 = std::cos(a2_66521); double uy_66523 = std::sin(a2_66521);
double r_66524 = 0.0;
for (Walk t146336(B12_66505); t146336.next();) { const Value t146337 = listOf(t146336.now()); Value x_66525 = element(t146337, 0.0); Value y_66526 = element(t146337, 1.0); Value p_66527 = element(t146337, 2.0); Value q2_66528 = element(t146337, 3.0);
{
double X_66529 = (num(x_66525) / num(rx_66499)); double Y_66530 = ((num(y_66526) - num(cy_66506)) / ry_66507); double b_66531 = ((X_66529 * ux_66522) + (Y_66530 * uy_66523)); double k_66532 = ({ double t146338 = (num(p_66527) / num(rx_66499)); Jmin(t146338, (num(q2_66528) / ry_66507)); }); double D9_66533 = ((b_66531 * b_66531) - (((X_66529 * X_66529) + (Y_66530 * Y_66530)) - (k_66532 * k_66532)));
if ((D9_66533 > 0.0)) {
(void)(r_66524 = Jmax(r_66524, (b_66531 + std::sqrt(D9_66533))));
}
}
}
(void)(r_66524 = ({ double t146339 = Jmax(r_66524, 0.5); (t146339 * (0.965 + (0.07 * num(f10769((100.0 + e_66520), s2_66497))))); }));
(void)({ const Value t146340 = l_66510; ({ const Value t146341[] = {listed({Value(((ux_66522 * r_66524) * num(rx_66499))), Value(({ double t146342 = (num(trunk3_66498) * 0.6); Jmax(t146342, num(add(cy_66506, Value(((uy_66523 * r_66524) * ry_66507))))); }))})}; invoke(t146340, NM(2), SITE(98913), t146341, uint32_t(1)); }); });
}
} }
(void)({ const Value t146343 = l_66510; ({ const Value t146344[] = {element(l_66510, 0.0)}; invoke(t146343, NM(2), SITE(98914), t146344, uint32_t(1)); }); });
(void)({ const Value t146345 = L3_66508; ({ const Value t146346[] = {l_66510}; invoke(t146345, NM(2), SITE(98915), t146346, uint32_t(1)); }); });
for (Walk t146347(B12_66505); t146347.next();) { const Value t146348 = listOf(t146347.now()); Value x_66534 = element(t146348, 0.0); Value y_66535 = element(t146348, 1.0); Value p_66536 = element(t146348, 2.0); Value q2_66537 = element(t146348, 3.0);
{
Value g_66538 = Value(array());
{ double e_66539 = 0.0;
for (; (e_66539 <= 6.0); (e_66539 = (e_66539 + 1.0))) {
(void)({ const Value t146350 = g_66538; ({ const Value t146351[] = {listed({add(x_66534, Value(((std::cos((0.5 + (e_66539 * 0.38))) * num(p_66536)) * 0.74))), add(y_66535, Value(((std::sin((0.5 + (e_66539 * 0.38))) * num(q2_66537)) * 0.74)))})}; invoke(t146350, NM(2), SITE(98916), t146351, uint32_t(1)); }); });
} }
(void)({ const Value t146352 = L3_66508; ({ const Value t146353[] = {({ Arr* t146354 = array(2); spread(t146354, g_66538); spread(t146354, ({ const Value t146358 = ({ const Value t146357 = ({ const Value t146355 = g_66538; ({ const Value t146356[] = {Value(1.0), Value((-1.0))}; invoke(t146355, NM(211), SITE(98917), t146356, uint32_t(2)); }); }); invoke(t146357, NM(201), SITE(98918), nullptr, uint32_t(0)); }); ({ const Value t146359[] = {Value(function(w10770, "", 1, {}, 2))}; invoke(t146358, NM(16), SITE(98919), t146359, uint32_t(1)); }); })); Value{t146354}; })}; invoke(t146352, NM(2), SITE(98920), t146353, uint32_t(1)); }); });
}
}
return ({ const Value t146360[] = {({ const Value t146361[] = {L3_66508, W8_66509}; call(G.many2_2118, undefined, t146361, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146360, uint32_t(2)); });
}
// marula 69946
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146538[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146538, uint32_t(2)); });
}
// kopje 70929
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value K_67337 = c[0]; Value i_67338 = c[1]; Value T4_67339 = c[2]; 
if (!truthy(({ const Value t148068[] = {K_67337, i_67338, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148068, uint32_t(4)); }))) {
return undefined;
}
Value P14_67340 = ({ const Value t148069[] = {K_67337, i_67338, T4_67339}; call(G.at5_2181, undefined, t148069, uint32_t(3)); }); double k_67341 = (1.0 + (0.8 * num(({ const Value t148070 = T4_67339; ({ const Value t148071[] = {Value(1.0)}; invoke(t148070, NM(126), SITE(99885), t148071, uint32_t(1)); }); })))); Value l_67342 = Value(array());
{ double e_67344 = 0.0;
for (; (e_67344 < 13.0); (e_67344 = (e_67344 + 1.0))) {
{
double u_67345 = ((num(({ const Value t148073 = T4_67339; ({ const Value t148074[] = {Value((10.0 + e_67344))}; invoke(t148073, NM(126), SITE(99886), t148074, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67346 = (((1.0 - std::fabs(u_67345)) * 13.0) * num(({ const Value t148075 = T4_67339; ({ const Value t148076[] = {Value((30.0 + e_67344))}; invoke(t148075, NM(126), SITE(99887), t148076, uint32_t(1)); }); })));
(void)({ const Value t148077 = l_67342; ({ const Value t148078[] = {listed({Value(((u_67345 * 17.0) * k_67341)), Value(y_67346), Value((((2.4 + (3.6 * num(({ const Value t148079 = T4_67339; ({ const Value t148080[] = {Value((50.0 + e_67344))}; invoke(t148079, NM(126), SITE(99888), t148080, uint32_t(1)); }); })))) * k_67341) * (1.0 - (0.3 * std::fabs(u_67345)))))})}; invoke(t148077, NM(2), SITE(99889), t148078, uint32_t(1)); }); });
}
} }
(void)({ const Value t148081 = l_67342; ({ const Value t148082[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67341))}), listed({Value(((-6.0) * k_67341)), Value(1.6), Value((4.6 * k_67341))}), listed({Value((7.0 * k_67341)), Value(1.8), Value((5.0 * k_67341))}), listed({Value((0.9 * k_67341)), Value((7.6 * k_67341)), Value((3.4 * k_67341)), Value(0.9)})}; invoke(t148081, NM(2), SITE(99890), t148082, uint32_t(4)); }); });
double top2_67343 = num(({ const Value t148083 = global(NM(14), SITE(99891)); ({ Arr* t148084 = array(1); spread(t148084, ({ const Value t148085 = l_67342; ({ const Value t148086[] = {Value(function(w10951, "", 1, {Value(k_67341)}, 2))}; invoke(t148085, NM(16), SITE(99892), t148086, uint32_t(1)); }); })); const Value t148084r = invoke(t148083, NM(288), SITE(99893), t148084->a, uint32_t(t148084->n)); keep(t148084); t148084r; }); }));
(void)({ const Value t148087 = l_67342; ({ const Value t148088[] = {listed({Value(k_67341), Value((top2_67343 + (2.0 * k_67341))), Value((2.4 * k_67341)), Value(0.95)})}; invoke(t148087, NM(2), SITE(99894), t148088, uint32_t(1)); }); });
(void)({ const Value t148089 = l_67342; ({ const Value t148090[] = {Value(function(w10952, "", 2, {}, 2))}; invoke(t148089, NM(67), SITE(99895), t148090, uint32_t(1)); }); });
(void)({ const Value t148091[] = {K_67337, P14_67340, get(T4_67339, NM(240), SITE(99896)), l_67342, get(i_67338, NM(106), SITE(99897))}; call(G.rocks2_2186, undefined, t148091, uint32_t(5)); });
(void)({ double t148092 = (num(get(i_67338, NM(77), SITE(99898))) - (9.0 * k_67341)); double t148093 = (num(get(i_67338, NM(108), SITE(99899))) - 2.0); Value t148094 = get(i_67338, NM(106), SITE(99900)); f2608(K_67337, TX(7987), Value(t148092), Value(t148093), Value(8.0), t148094, get(T4_67339, NM(240), SITE(99901)), undefined, undefined); });
(void)({ Value t148095 = add(get(i_67338, NM(77), SITE(99902)), Value((13.0 * k_67341))); double t148096 = (num(get(i_67338, NM(108), SITE(99903))) - 3.0); Value t148097 = get(i_67338, NM(106), SITE(99904)); f2608(K_67337, TX(7988), t148095, Value(t148096), Value(3.0), t148097, get(T4_67339, NM(240), SITE(99905)), undefined, undefined); });
if (less(({ const Value t148098 = T4_67339; ({ const Value t148099[] = {Value(4.0)}; invoke(t148098, NM(126), SITE(99906), t148099, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148100[] = {K_67337, ({ const Value t148101[] = {K_67337, get(i_67338, NM(106), SITE(99907)), Value(0.0)}; call(G.day10_2144, undefined, t148101, uint32_t(3)); }), Value(function(w10953, "", 0, {K_67337, i_67338, P14_67340, Value(top2_67343), Value(k_67341)}, 2))}; call(G.show_2146, undefined, t148100, uint32_t(3)); });
}
return undefined;
}
// shops 71067
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_67432 = c[0]; Value i_67433 = c[1]; Value T4_67434 = c[2]; 
if (!truthy(({ const Value t148393[] = {K_67432, i_67433, Value((-24.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148393, uint32_t(4)); }))) {
return undefined;
}
double x_67435 = (-20.0);
{ Box* e_67436 = box(Value(0.0));
for (bool t148394 = false;; t148394 = true) { if (t148394) { e_67436 = box(e_67436->v); (e_67436->v = Value((num(e_67436->v) + 1.0)));
 } if (!less(e_67436->v, Value(4.0), 0)) break;
{
Value P14_67437 = ({ const Value t148395[] = {K_67432, i_67433, T4_67434, Value(x_67435)}; call(G.at5_2181, undefined, t148395, uint32_t(4)); }); double w_67438 = ({ Value t148396 = Value(function(w10973, "", 1, {i_67433, Value(reinterpret_cast<uint64_t>(e_67436), 0)}, 2)); Value t148397 = get(T4_67434, NM(240), SITE(100103)); f2626(K_67432, P14_67437, t148396, t148397, num(add(Value(7.0), e_67436->v))); });
(void)(x_67435 = ({ double t148400 = x_67435; (t148400 + ((w_67438 + 1.4) + (2.0 * num(({ const Value t148398 = T4_67434; ({ const Value t148399[] = {add(e_67436->v, Value(5.0))}; invoke(t148398, NM(126), SITE(100104), t148399, uint32_t(1)); }); }))))); }));
}
} }
{ double j_67440 = 0.0;
for (; (j_67440 < 5.0); (j_67440 = (j_67440 + 1.0))) {
(void)({ const Value t148402 = K_67432; ({ const Value t148403[] = {Value(({ double t148407 = ({ double t148404 = (num(get(i_67433, NM(77), SITE(100105))) - 17.0); (t148404 + (j_67440 * 8.0)); }); (t148407 + (num(({ const Value t148405 = T4_67434; ({ const Value t148406[] = {Value((30.0 + j_67440))}; invoke(t148405, NM(126), SITE(100106), t148406, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_67433, NM(108), SITE(100107))) - 1.4)), ({ Obj* t148408 = object(3); copyInto(t148408, ({ const Value t148409 = K_67432; ({ const Value t148410[] = {Value(Jmod(num(({ Value t148411 = get(i_67433, NM(106), SITE(100108)); add(t148411, Value(j_67440)); })), 71.0))}; invoke(t148409, NM(353), SITE(100109), t148410, uint32_t(1)); }); })); t148408->put(NM(113), ({ Value t148412 = listed({TX(61), TX(866), TX(59), TX(61), TX(959)}); element(t148412, j_67440); })); t148408->put(NM(114), Value((truthy(double(i32(j_67440) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148408}; })}; invoke(t148402, NM(125), SITE(100110), t148403, uint32_t(3)); }); });
} }
(void)({ const Value t148413 = K_67432; ({ const Value t148414[] = {made(SHAPE(1750), {TX(1287), add(get(i_67433, NM(77), SITE(100111)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6569), Value(0.0), Value(1.0), Value(true), TX(7976)}), Value((num(get(i_67433, NM(108), SITE(100112))) - 2.5)), get(get(K_67432, NM(119), SITE(100113)), NM(40), SITE(100114))}; invoke(t148413, NM(1476), SITE(100115), t148414, uint32_t(3)); }); });
return undefined;
}
// function 72144
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67898 = c.fn->held_()[0];  Value X_67907 = c[0]; Value z_67908 = c[1]; Value o_67909 = c[2]; 
return ({ const Value t149914[] = {K_67898, null, Value(function(w11057, "", 1, {X_67907, z_67908, o_67909}, 2))}; call(G.alive_1682, undefined, t149914, uint32_t(3)); });
}
// greens 72326
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67970 = c[0]; 
const Value t150058 = S37_67970; needObject(t150058); Value P14_67971 = get(t150058, NM(633), SITE(101227)); Value mat5_67972 = get(t150058, NM(240), SITE(101228));
if (less(({ const Value t150059 = S37_67970; ({ const Value t150060[] = {Value(1.0)}; invoke(t150059, NM(126), SITE(101229), t150060, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t150061[] = {S37_67970, Value((-0.6)), ({ const Value t150062 = S37_67970; ({ const Value t150063[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150062, NM(919), SITE(101230), t150063, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150061, uint32_t(3)); });
}
(void)({ const Value t150064 = P14_67971; ({ const Value t150065[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150066[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67972, undefined, t150066, uint32_t(1)); })}; invoke(t150064, NM(245), SITE(101231), t150065, uint32_t(2)); }); });
(void)({ const Value t150067 = S37_67970; ({ const Value t150068[] = {Value(function(w11080, "", 0, {S37_67970}, 2))}; invoke(t150067, NM(1034), SITE(101232), t150068, uint32_t(1)); }); });
(void)({ const Value t150069[] = {S37_67970, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2219, undefined, t150069, uint32_t(2)); });
return undefined;
}
// goatmarket 72730
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_68128 = c[0]; Value i_68129 = c[1]; Value T4_68130 = c[2]; 
Value r_68131 = get(T4_68130, NM(126), SITE(101545)); Value z_68132 = get(i_68129, NM(108), SITE(101546)); Value mat5_68133 = get(T4_68130, NM(240), SITE(101547)); Value P14_68134 = ({ const Value t150604[] = {K_68128, ({ const Value t150605 = K_68128; ({ const Value t150606[] = {get(i_68129, NM(77), SITE(101548)), z_68132}; invoke(t150605, NM(296), SITE(101549), t150606, uint32_t(2)); }); }), add(({ const Value t150607 = K_68128; ({ const Value t150608[] = {({ const Value t150609 = get(K_68128, NM(78), SITE(101550)); ({ const Value t150610[] = {get(i_68129, NM(77), SITE(101551)), z_68132}; invoke(t150609, NM(53), SITE(101552), t150610, uint32_t(2)); }); }), z_68132}; invoke(t150607, NM(297), SITE(101553), t150608, uint32_t(2)); }); }), Value(1.0)), get(T4_68130, NM(235), SITE(101554)), get(T4_68130, NM(48), SITE(101555))}; call(G.pen4_1892, undefined, t150604, uint32_t(5)); }); Value wood4_68135 = ({ const Value t150611[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68133, undefined, t150611, uint32_t(1)); });
if ((({ Value t150614 = ({ const Value t150612 = P14_68134; ({ const Value t150613[] = {Value((-34.0))}; invoke(t150612, NM(83), SITE(101556), t150613, uint32_t(1)); }); }); less(t150614, get(K_68128, NM(300), SITE(101557)), 1); }) || ({ Value t150617 = ({ const Value t150615 = P14_68134; ({ const Value t150616[] = {Value(34.0)}; invoke(t150615, NM(83), SITE(101558), t150616, uint32_t(1)); }); }); less(t150617, get(get(K_68128, NM(82), SITE(101559)), NM(7), SITE(101560)), 0); }))) {
return undefined;
}
for (Walk t150618(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150618.next();) { Value a2_68138 = t150618.now();
(void)({ Value t150620 = add(get(i_68129, NM(77), SITE(101561)), a2_68138); Value t150621 = add(z_68132, Value(2.5)); Value t150622 = add(Value(6.0), ({ const Value t150619[] = {Value(1.0)}; call(r_68131, undefined, t150619, uint32_t(1)); })); f2608(K_68128, TX(2037), t150620, t150621, t150622, Value(double(i32(num(add(get(i_68129, NM(106), SITE(101562)), a2_68138))) & i32(15.0))), mat5_68133, undefined, undefined); });
}
Value back5_68136 = Value(array()); Value front6_68137 = Value(array());
{ double e_68139 = 0.0;
for (; (e_68139 <= 12.0); (e_68139 = (e_68139 + 1.0))) {
(void)({ const Value t150624 = back5_68136; ({ const Value t150625[] = {listed({listed({Value(((-24.0) + (e_68139 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68139 * 4.0))), Value(1.5)})})}; invoke(t150624, NM(2), SITE(101563), t150625, uint32_t(1)); }); });
} }
(void)({ const Value t150626 = back5_68136; ({ const Value t150627[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150626, NM(2), SITE(101564), t150627, uint32_t(2)); }); });
(void)({ const Value t150628 = P14_68134; ({ const Value t150629[] = {back5_68136, wood4_68135, Value(1.2)}; invoke(t150628, NM(246), SITE(101565), t150629, uint32_t(3)); }); });
(void)({ const Value t150630[] = {K_68128, ({ const Value t150631[] = {K_68128, get(i_68129, NM(106), SITE(101566)), Value((-1.0))}; call(G.day10_2144, undefined, t150631, uint32_t(3)); }), Value(function(w11132, "", 0, {K_68128, i_68129, z_68132, P14_68134, mat5_68133}, 2))}; call(G.show_2146, undefined, t150630, uint32_t(3)); });
(void)({ const Value t150632 = K_68128; ({ const Value t150633[] = {made(SHAPE(1750), {TX(1287), add(get(i_68129, NM(77), SITE(101567)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7974), Value(0.0), Value(1.0), Value(true), TX(7346)}), Value((num(z_68132) - 1.4)), Value(function(w11134, "", 1, {K_68128, z_68132}, 2))}; invoke(t150632, NM(1476), SITE(101568), t150633, uint32_t(3)); }); });
(void)({ front6_68137; undefined; });
return undefined;
}
// dayOf 72799
Value w11141(const Call& c) { (void)c;     Value K_68163 = c[0]; 
return Value(Jmod(num(({ Value t150721 = get(get(K_68163, NM(119), SITE(101625)), NM(351), SITE(101626)); add(t150721, Value((num(get(get(K_68163, NM(121), SITE(101627)), NM(122), SITE(101628))) / 24.0))); })), 365.0));
}
// X 72802
Value f11144(Value a2_68176, Value x_68168, Value m3_68170, Value dir_68172) { 
return add(x_68168, Value(((num(a2_68176) * num(m3_68170)) * num(dir_68172))));
}
Value w11144(const Call& c) { (void)c; const Value x_68168 = c.fn->held_()[0]; const Value m3_68170 = c.fn->held_()[1]; const Value dir_68172 = c.fn->held_()[2]; return Value(f11144(c[0], x_68168, m3_68170, dir_68172)); }
// palm3 72960
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68306 = c[0]; 
double bend3_68307 = ((num(({ const Value t150932[] = {s2_68306, Value(1.0)}; call(G.hash_226, undefined, t150932, uint32_t(2)); })) - 0.5) * 0.5); Value m3_68308 = Value(array()); double n3_68310 = 7.0; Value bark2_68311 = Value(array());
{ double i_68315 = 0.0;
for (; (i_68315 <= n3_68310); (i_68315 = (i_68315 + 1.0))) {
(void)({ const Value t150934 = bark2_68311; ({ const Value t150935[] = {listed({Value(({ double t150936 = f11168((i_68315 / n3_68310), bend3_68307); (t150936 - (truthy(i_68315) ? 0.011 : 0.02)); })), Value(((i_68315 / n3_68310) * 0.8))})}; invoke(t150934, NM(2), SITE(101750), t150935, uint32_t(1)); }); });
} }
{ double i_68316 = n3_68310;
for (; (i_68316 >= 0.0); (i_68316 = (i_68316 - 1.0))) {
(void)({ const Value t150938 = bark2_68311; ({ const Value t150939[] = {listed({Value(({ double t150940 = f11168((i_68316 / n3_68310), bend3_68307); (t150940 + (truthy(i_68316) ? 0.011 : 0.02)); })), Value(((i_68316 / n3_68310) * 0.8))})}; invoke(t150938, NM(2), SITE(101751), t150939, uint32_t(1)); }); });
} }
(void)({ const Value t150941 = m3_68308; ({ const Value t150942[] = {bark2_68311}; invoke(t150941, NM(2), SITE(101752), t150942, uint32_t(1)); }); });
double k_68312 = (9.0 + double(i32((num(({ const Value t150943[] = {s2_68306, Value(2.0)}; call(G.hash_226, undefined, t150943, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68317 = 0.0;
for (; (i_68317 < k_68312); (i_68317 = (i_68317 + 1.0))) {
{
double u_68318 = (i_68317 / (k_68312 - 1.0)); Value a2_68319 = ({ Value t150947 = ({ const Value t150945[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_68318)}; call(G.mix3_223, undefined, t150945, uint32_t(3)); }); add(t150947, Value((0.14 * (num(({ const Value t150946[] = {s2_68306, Value(i_68317), Value(3.0)}; call(G.hash_226, undefined, t150946, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150948 = m3_68308; ({ const Value t150949[] = {({ const Value t150950[] = {Value(f11168(1.0, bend3_68307)), Value(0.8), a2_68319, Value((0.27 + (0.06 * num(({ const Value t150951[] = {s2_68306, Value(i_68317), Value(4.0)}; call(G.hash_226, undefined, t150951, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_68319)))))), Value(0.035)}; call(G.frond_2256, undefined, t150950, uint32_t(6)); })}; invoke(t150948, NM(2), SITE(101753), t150949, uint32_t(1)); }); });
}
} }
{ double e_68320 = 0.0;
for (; (e_68320 < 3.0); (e_68320 = (e_68320 + 1.0))) {
(void)({ const Value t150953 = m3_68308; ({ const Value t150954[] = {({ const Value t150955[] = {add(s2_68306, Value(e_68320)), Value(({ double t150956 = f11168(1.0, bend3_68307); (t150956 + ((e_68320 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2255, undefined, t150955, uint32_t(6)); })}; invoke(t150953, NM(2), SITE(101754), t150954, uint32_t(1)); }); });
} }
Value g_68313 = ({ const Value t150957[] = {m3_68308}; call(G.many3_2251, undefined, t150957, uint32_t(1)); });
(void)({ const Value t150958 = bark2_68311; set(g_68313, NM(209), t150958, SITE(101755)); t150958; });
(void)({ const double t150959 = 14.0; set(g_68313, NM(1420), Value(t150959), SITE(101756)); t150959; });
(void)({ const Value t150960 = listed({listed({Value(((bend3_68307 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11168(1.0, bend3_68307) - 0.02)), Value(0.72)}), listed({Value((f11168(1.0, bend3_68307) - 0.24)), Value(0.68)}), listed({Value((f11168(1.0, bend3_68307) - 0.2)), Value(0.86)}), listed({Value(f11168(1.0, bend3_68307)), Value(1.0)}), listed({Value((f11168(1.0, bend3_68307) + 0.2)), Value(0.88)}), listed({Value((f11168(1.0, bend3_68307) + 0.25)), Value(0.7)}), listed({Value((f11168(1.0, bend3_68307) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_68313, NM(337), t150960, SITE(101757)); t150960; });
return g_68313;
}
// palm 73087
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151091[] = {Value(8.0), ({ const Value t151092[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t151092, uint32_t(1)); })}; call(G.set6_2249, undefined, t151091, uint32_t(2)); });
}
// function 73101
Value w11190(const Call& c) { (void)c;     const Value t151117 = listOf(c[0]); Value x_68396 = element(t151117, 0.0); Value y_68397 = element(t151117, 1.0); 
return glue({TX(1643), Value((num(x_68396) - 0.17)), TX(197), Value((num(y_68397) - 0.62)), TX(1622), Value((num(y_68397) - 0.24)), TX(1525), x_68396, TX(197), Value((num(y_68397) - 0.1)), TX(197), add(x_68396, Value(0.17)), TX(197), Value((num(y_68397) - 0.24)), TX(1622), Value((num(y_68397) - 0.62)), TX(8036), add(x_68396, Value(0.12)), TX(197), y_68397, TX(8037), add(x_68396, Value(0.12)), TX(197), add(y_68397, Value(0.01)), TX(3696)});
}
// waterlights 74854
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69258 = c[0]; Value q2_69259 = c[1]; Value T4_69260 = c[2]; 
const Value t153694 = K_69258; needObject(t153694); Value c2_69261 = get(t153694, NM(128), SITE(103525)); Value css12_69262 = get(t153694, NM(233), SITE(103526)); Value L3_69263 = get(t153694, NM(171), SITE(103527)); Value lev_69264 = ({ const Value t153695[] = {K_69258}; call(G.level_2291, undefined, t153695, uint32_t(1)); }); double full_69265 = (less(get(get(get(K_69258, NM(321), SITE(103528)), NM(325), SITE(103529)), NM(204), SITE(103530)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69266 = 0.0;
for (; (j_69266 < 44.0); (j_69266 = (j_69266 + 1.0))) {
{
double z_69267 = (82.0 + (90.0 * num(({ const Value t153697[] = {get(q2_69259, NM(110), SITE(103531)), Value(j_69266)}; call(G.hash_226, undefined, t153697, uint32_t(2)); })))); double X_69268 = (num(({ Value t153700 = get(q2_69259, NM(77), SITE(103532)); add(t153700, Value(Jmod(({ double t153699 = (num(({ const Value t153698[] = {get(q2_69259, NM(110), SITE(103533)), Value(j_69266), Value(1.0)}; call(G.hash_226, undefined, t153698, uint32_t(3)); })) * 150.0); (t153699 + (num(get(K_69258, NM(123), SITE(103534))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69269 = ({ const Value t153701 = K_69258; ({ const Value t153702[] = {Value(X_69268), Value(z_69267)}; invoke(t153701, NM(296), SITE(103535), t153702, uint32_t(2)); }); }); Value y_69270 = ({ const Value t153703 = K_69258; ({ const Value t153704[] = {lev_69264, Value(z_69267)}; invoke(t153703, NM(297), SITE(103536), t153704, uint32_t(2)); }); }); double w_69271 = (1.4 + (100.0 / z_69267));
if (((less(x_69269, get(get(K_69258, NM(82), SITE(103537)), NM(7), SITE(103538)), 0) || less(x_69269, get(K_69258, NM(300), SITE(103539)), 1)) || less(({ const Value t153705[] = {get(q2_69259, NM(110), SITE(103540)), Value(j_69266), Value(2.0)}; call(G.hash_226, undefined, t153705, uint32_t(3)); }), Value(full_69265), 1))) {
continue;
}
double p_69272 = (0.75 + (0.25 * std::sin(({ double t153706 = (num(get(K_69258, NM(123), SITE(103541))) * 5.0); (t153706 + (j_69266 * 3.0)); })))); Value col_69273 = ({ Value t153707 = listed({G.WARM12_2232, get(G.NEON3_2236, NM(808), SITE(103542)), get(G.NEON3_2236, NM(896), SITE(103543)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153707, double(i32(j_69266) & i32(3.0))); });
(void)({ const Value t153709 = ({ const Value t153708[] = {col_69273, Value(((0.16 * num(get(L3_69263, NM(203), SITE(103544)))) * p_69272))}; call(css12_69262, undefined, t153708, uint32_t(2)); }); set(c2_69261, NM(25), t153709, SITE(103545)); t153709; });
(void)({ const Value t153710 = c2_69261; ({ const Value t153711[] = {Value((num(x_69269) - (w_69271 * 1.7))), Value((num(y_69270) - (w_69271 * 1.6))), Value((w_69271 * 3.4)), Value((w_69271 * 2.6))}; invoke(t153710, NM(44), SITE(103546), t153711, uint32_t(4)); }); });
(void)({ const Value t153715 = ({ const Value t153712[] = {({ const Value t153713 = K_69258; ({ const Value t153714[] = {col_69273, G.WHITE12_2231, Value(0.3)}; invoke(t153713, NM(234), SITE(103547), t153714, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69263, NM(203), SITE(103548)))) * p_69272))}; call(css12_69262, undefined, t153712, uint32_t(2)); }); set(c2_69261, NM(25), t153715, SITE(103549)); t153715; });
(void)({ const Value t153716 = c2_69261; ({ const Value t153717[] = {Value((num(x_69269) - (w_69271 / 2.0))), Value((num(y_69270) - w_69271)), Value(w_69271), Value(w_69271)}; invoke(t153716, NM(44), SITE(103550), t153717, uint32_t(4)); }); });
(void)({ const Value t153719 = ({ const Value t153718[] = {col_69273, Value((0.3 * num(get(L3_69263, NM(203), SITE(103551)))))}; call(css12_69262, undefined, t153718, uint32_t(2)); }); set(c2_69261, NM(25), t153719, SITE(103552)); t153719; });
(void)({ const Value t153720 = c2_69261; ({ const Value t153721[] = {Value((num(x_69269) - (w_69271 * 0.3))), add(y_69270, Value(0.8)), Value((w_69271 * 0.6)), Value((w_69271 * 2.4))}; invoke(t153720, NM(44), SITE(103553), t153721, uint32_t(4)); }); });
}
} }
(void)({ T4_69260; undefined; });
return undefined;
}
// bougain 75738
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69545 = c[0]; Value P14_69546 = c[1]; Value a2_69547 = c[2]; Value b_69548 = c[3]; Value w_69549 = c[4]; Value h4_69550 = c[5]; Value s2_69551 = c[6]; Value mat5_69552 = c[7]; 
(void)({ const Value t154393 = P14_69546; ({ const Value t154394[] = {({ const Value t154395[] = {s2_69551, a2_69547, b_69548, w_69549, h4_69550, Value(25.0), Value(0.22)}; call(G.blob2_2255, undefined, t154395, uint32_t(7)); }), ({ const Value t154396[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69552, undefined, t154396, uint32_t(1)); }), Value(false)}; invoke(t154393, NM(245), SITE(104006), t154394, uint32_t(3)); }); });
(void)({ const Value t154397[] = {P14_69546, add(s2_69551, Value(5.0)), a2_69547, b_69548, Value((num(w_69549) * 0.8)), Value((num(h4_69550) * 0.8)), ({ const Value t154398[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69552, undefined, t154398, uint32_t(1)); }), ({ const Value t154399[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69552, undefined, t154399, uint32_t(1)); })}; call(G.bloom_2254, undefined, t154397, uint32_t(8)); });
return undefined;
}
// horsemen 76831
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70132 = c[0]; Value q2_70133 = c[1]; Value T4_70134 = c[2]; 
double n3_70135 = (1.0 + double(i32((num(({ const Value t156238 = T4_70134; ({ const Value t156239[] = {Value(1.0)}; invoke(t156238, NM(126), SITE(105090), t156239, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70136 = (less(({ const Value t156240 = T4_70134; ({ const Value t156241[] = {Value(2.0)}; invoke(t156240, NM(126), SITE(105091), t156241, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70137 = less(({ const Value t156242 = T4_70134; ({ const Value t156243[] = {Value(3.0)}; invoke(t156242, NM(126), SITE(105092), t156243, uint32_t(1)); }); }), Value(0.45), 0); double u_70138 = (run9_70137 ? (Jmod((Jmod(({ double t156246 = (num(get(K_70132, NM(123), SITE(105093))) * 2.0); (t156246 + (num(({ const Value t156244 = T4_70134; ({ const Value t156245[] = {Value(4.0)}; invoke(t156244, NM(126), SITE(105094), t156245, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70139 = 0.0;
for (; (j_70139 < n3_70135); (j_70139 = (j_70139 + 1.0))) {
{
Value X_70140 = ({ Value t156248 = get(q2_70133, NM(77), SITE(105095)); add(t156248, Value((dir_70136 * (u_70138 - (j_70139 * 3.4))))); }); const Value t156250 = listOf(({ const Value t156249[] = {K_70132, X_70140, get(q2_70133, NM(108), SITE(105096))}; call(G.foot4_2283, undefined, t156249, uint32_t(3)); })); Value x_70141 = element(t156250, 0.0); Value y_70142 = element(t156250, 1.0); Value m3_70143 = element(t156250, 2.0); Value P14_70144 = ({ const Value t156251[] = {K_70132, x_70141, y_70142, m3_70143, get(T4_70134, NM(239), SITE(105097)), Value(dir_70136)}; call(G.pen5_2241, undefined, t156251, uint32_t(6)); }); Value f3_70145 = get(T4_70134, NM(161), SITE(105098)); Value a2_70146 = get(get(K_70132, NM(128), SITE(105099)), NM(45), SITE(105100));
if (run9_70137) {
(void)({ Value t156254 = get(K_70132, NM(128), SITE(105101)); ({ const double t156253 = (num(a2_70146) * num(({ const Value t156252[] = {Value(std::fabs(u_70138)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156252, uint32_t(3)); }))); set(t156254, NM(45), Value(t156253), SITE(105102)); t156253; }); });
}
(void)({ const Value t156255 = K_70132; ({ const Value t156256[] = {TX(977), X_70140, get(q2_70133, NM(108), SITE(105103)), made(SHAPE(1788), {Value(dir_70136), (run9_70137 ? Value(((u_70138 * 1.5) + j_70139)) : ({ 0.0; undefined; })), Value((run9_70137 ? 0.0 : (truthy(j_70139) ? 0.8 : 0.1))), ({ Value t156258 = listed({TX(8093), TX(6621), TX(8094), TX(8095)}); element(t156258, Jmod(double(i32(num(({ Value t156257 = get(q2_70133, NM(110), SITE(105104)); add(t156257, Value(j_70139)); }))) & i32(255.0)), 4.0)); }), ({ Value t156259 = get(K_70132, NM(123), SITE(105105)); add(t156259, Value(j_70139)); }), Value(0.84)})}; invoke(t156255, NM(946), SITE(105106), t156256, uint32_t(4)); }); });
double b_70147 = (run9_70137 ? (0.03 * std::sin((u_70138 * 3.0))) : 0.0);
(void)({ const Value t156260 = P14_70144; ({ const Value t156261[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70147))}), listed({Value(0.0), Value((1.18 + b_70147)), Value(0.34), Value((1.3 + b_70147))}), listed({Value(0.3), Value((0.82 + b_70147))}), listed({Value((-0.3)), Value((0.82 + b_70147))})}), ({ const Value t156262[] = {({ Value t156263 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156263, Jmod(j_70139, 3.0)); })}; call(f3_70145, undefined, t156262, uint32_t(1)); })}; invoke(t156260, NM(481), SITE(105107), t156261, uint32_t(2)); }); });
if ((run9_70137 || !truthy(j_70139))) {
{
(void)({ const Value t156264 = P14_70144; ({ const Value t156265[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70147))}), listed({Value(0.26), Value((1.08 + b_70147))}), listed({Value(0.16), Value((0.7 + b_70147))})})}), ({ const Value t156266[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70145, undefined, t156266, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70143))))}; invoke(t156264, NM(246), SITE(105108), t156265, uint32_t(3)); }); });
(void)({ const Value t156267 = P14_70144; ({ const Value t156268[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70147))}), listed({Value((-0.2)), Value((1.92 + b_70147))}), listed({Value(0.12), Value((1.94 + b_70147))}), listed({Value(0.18), Value((1.3 + b_70147))})}), ({ const Value t156269[] = {({ Value t156271 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156271, Jmod(double(i32(num(({ Value t156270 = get(q2_70133, NM(110), SITE(105109)); add(t156270, Value(j_70139)); }))) & i32(255.0)), 3.0)); })}; call(f3_70145, undefined, t156269, uint32_t(1)); })}; invoke(t156267, NM(245), SITE(105110), t156268, uint32_t(2)); }); });
(void)({ const Value t156272 = P14_70144; ({ const Value t156273[] = {Value(0.0), Value((2.1 + b_70147)), Value(0.13), ({ const Value t156274[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70145, undefined, t156274, uint32_t(1)); })}; invoke(t156272, NM(231), SITE(105111), t156273, uint32_t(4)); }); });
(void)({ const Value t156275 = P14_70144; ({ const Value t156276[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70147))}), listed({Value((-0.13)), Value((2.28 + b_70147))}), listed({Value(0.13), Value((2.28 + b_70147))}), listed({Value(0.15), Value((2.1 + b_70147))})}), ({ const Value t156277[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70145, undefined, t156277, uint32_t(1)); })}; invoke(t156275, NM(245), SITE(105112), t156276, uint32_t(2)); }); });
(void)({ const Value t156278 = P14_70144; ({ const Value t156279[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70147))}), listed({Value(0.5), Value((1.5 + b_70147))})})}), ({ const Value t156280[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70145, undefined, t156280, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70143))))}; invoke(t156278, NM(246), SITE(105113), t156279, uint32_t(3)); }); });
}
}
(void)({ const Value t156281 = a2_70146; set(get(K_70132, NM(128), SITE(105114)), NM(45), t156281, SITE(105115)); t156281; });
}
} }
return undefined;
}
// ridge4 77209
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70386 = c[0]; Value k_70387 = c[1]; Value x_70388 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156931[] = {sd_70386, k_70387, x_70388}; call(G.noise_227, undefined, t156931, uint32_t(3)); })))));
}
// bay 77224
Value w11434(const Call& c) { (void)c;     Value high4_70407 = c[0]; Value far7_70408 = c[1]; 
return Value(function(w11435, "", 5, {far7_70408, high4_70407}, 2));
}
// berg 77251
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value X_70452 = c[0]; Value z_70453 = c[1]; Value base10_70454 = c[2]; Value k_70455 = c[3]; Value sd_70456 = c[4]; 
Value n3_70457 = ({ const Value t157011[] = {sd_70456, k_70455, X_70452, z_70453}; call(G.roll_2357, undefined, t157011, uint32_t(4)); }); double off3_70458 = Jmax(0.0, (num(z_70453) - 45.0)); Value a2_70459 = ({ const Value t157012[] = {sd_70456, k_70455, Value((num(X_70452) / ((num(z_70453) * 0.3) + 420.0)))}; call(G.ridge4_2358, undefined, t157012, uint32_t(3)); }); Value low9_70460 = ({ Value t157014 = add(base10_70454, Value(((num(({ const Value t157013[] = {Value(off3_70458), Value(10.0), Value(260.0)}; call(G.ease_225, undefined, t157013, uint32_t(3)); })) * 9.0) * num(n3_70457)))); add(t157014, Value(((Jmin(off3_70458, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70459)))), n3_70457))))); });
if (less(z_70453, Value(2600.0), 0)) {
return low9_70460;
}
Value cut3_70461 = ({ const Value t157015[] = {sd_70456, add(k_70455, Value(300.0)), Value((num(X_70452) / ((num(z_70453) * 0.07) + 260.0)))}; call(G.noise_227, undefined, t157015, uint32_t(3)); }); double top2_70462 = (less(z_70453, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70460, ({ const Value t157016[] = {Value((150.0 * num(a2_70459))), Value((top2_70462 * ({ double t157021 = ({ double t157019 = (0.8 + (0.16 * num(({ const Value t157017[] = {cut3_70461, Value((-0.2)), Value(0.1)}; call(G.ease_225, undefined, t157017, uint32_t(3)); })))); (t157019 + (0.12 * num(({ const Value t157018[] = {cut3_70461, Value(0.24), Value(0.38)}; call(G.ease_225, undefined, t157018, uint32_t(3)); })))); }); (t157021 - (0.3 * num(({ const Value t157020[] = {Value((-num(cut3_70461))), Value(0.28), Value(0.5)}; call(G.ease_225, undefined, t157020, uint32_t(3)); })))); }))), ({ const Value t157022[] = {Value(std::log(num(z_70453))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_225, undefined, t157022, uint32_t(3)); })}; call(G.mix3_223, undefined, t157016, uint32_t(3)); }));
}
// beachhuts 77721
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70508 = c[0]; Value i_70509 = c[1]; Value T4_70510 = c[2]; 
double n3_70511 = 9.0; Value P14_70512 = ({ const Value t157133[] = {K_70508, get(T4_70510, NM(83), SITE(105629)), add(get(T4_70510, NM(8), SITE(105630)), Value(1.0)), get(T4_70510, NM(235), SITE(105631)), get(T4_70510, NM(48), SITE(105632))}; call(G.pen5_2241, undefined, t157133, uint32_t(5)); }); Value col_70513 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157134 = 0.9; set(get(K_70508, NM(128), SITE(105633)), NM(162), Value(t157134), SITE(105634)); t157134; });
{ double e_70514 = 0.0;
for (; (e_70514 < n3_70511); (e_70514 = (e_70514 + 1.0))) {
{
double a2_70515 = ((e_70514 - (n3_70511 / 2.0)) * 3.5); Value q2_70516 = ({ const Value t157136 = T4_70510; ({ const Value t157137[] = {element(col_70513, Jmod(num(({ double t157138 = (e_70514 * 5.0); add(Value(t157138), get(i_70509, NM(106), SITE(105635))); })), 6.0))}; invoke(t157136, NM(240), SITE(105636), t157137, uint32_t(1)); }); });
(void)({ const Value t157139 = P14_70512; ({ const Value t157140[] = {listed({listed({listed({Value((a2_70515 + 0.2)), Value(0.0)}), listed({Value((a2_70515 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70515 + 2.2)), Value(0.0)}), listed({Value((a2_70515 + 2.2)), Value(0.7)})})}), ({ const Value t157141 = T4_70510; ({ const Value t157142[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157141, NM(240), SITE(105637), t157142, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70510, NM(235), SITE(105638))))))}; invoke(t157139, NM(246), SITE(105639), t157140, uint32_t(3)); }); });
(void)({ const Value t157143 = P14_70512; ({ const Value t157144[] = {Value(a2_70515), Value(0.6), Value(2.4), Value(2.0), q2_70516}; invoke(t157143, NM(82), SITE(105640), t157144, uint32_t(5)); }); });
(void)({ const Value t157145 = P14_70512; ({ const Value t157146[] = {listed({listed({Value((a2_70515 - 0.2)), Value(2.5)}), listed({Value((a2_70515 + 1.2)), Value(3.6)}), listed({Value((a2_70515 + 2.6)), Value(2.5)})}), q2_70516}; invoke(t157145, NM(245), SITE(105641), t157146, uint32_t(2)); }); });
(void)({ const Value t157147 = P14_70512; ({ const Value t157148[] = {Value((a2_70515 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157149 = T4_70510; ({ const Value t157150[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157149, NM(240), SITE(105642), t157150, uint32_t(1)); }); })}; invoke(t157147, NM(82), SITE(105643), t157148, uint32_t(5)); }); });
(void)({ const Value t157151 = P14_70512; ({ const Value t157152[] = {listed({listed({listed({Value((a2_70515 + 0.7)), Value(0.6)}), listed({Value((a2_70515 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70515 + 1.7)), Value(0.6)}), listed({Value((a2_70515 + 1.4)), Value(0.0)})})}), ({ const Value t157153 = T4_70510; ({ const Value t157154[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157153, NM(240), SITE(105644), t157154, uint32_t(1)); }); }), Value(1.0)}; invoke(t157151, NM(246), SITE(105645), t157152, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 79487
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value d_71339 = c[0]; 
return Value(((0.24 * num(({ const Value t159388[] = {d_71339}; call(G.green2_2384, undefined, t159388, uint32_t(1)); }))) - 0.14));
}
// species 79507
Value w11599(const Call& c) { (void)c;     Value r_71340 = c[0]; Value d_71341 = c[1]; 
return (less(r_71340, Value(0.34), 0) ? listed({TX(8126), Value(9.0), Value(17.0)}) : (less(r_71340, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71340, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71340, Value((0.92 - (num(d_71341) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7988), Value(1.6), Value(3.4)})))));
}
// seller2 79968
Value w11616(const Call& c) { (void)c;     Value S37_71369 = c[0]; Value t159418 = c[1]; if (t159418.undef()) t159418 = Value(0.0); Value x_71370 = t159418; Value t159419 = c[2]; if (t159419.undef()) t159419 = Value(0.0); Value e_71371 = t159419; 
return ({ const Value t159420 = S37_71369; ({ const Value t159421[] = {Value(function(w11617, "", 0, {S37_71369, x_71370, e_71371}, 2))}; invoke(t159420, NM(1034), SITE(106971), t159421, uint32_t(1)); }); });
}
// ground 80701
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71708 = c[0]; 
return ({ const Value t160277[] = {d_71708, Value(26.0), Value(1.0)}; call(G.rice_2248, undefined, t160277, uint32_t(3)); });
}
// function 80813
Value w11715(const Call& c) { (void)c;     Value q2_71712 = c[0]; 
return Value(!equal(element(q2_71712, 0.0), TX(846)));
}
// cars4 81338
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71761 = c[0]; Value i_71762 = c[1]; Value z_71763 = c[2]; Value l_71764 = c[3]; 
for (Walk t160352(l_71764); t160352.next();) { const Value t160353 = listOf(t160352.now()); Value x_71765 = element(t160353, 0.0); Value k_71766 = element(t160353, 1.0); Value col_71767 = element(t160353, 2.0); Value dir_71768 = element(t160353, 3.0);
(void)({ const Value t160354[] = {K_71761, made(SHAPE(434), {k_71766, add(get(i_71762, NM(77), SITE(107509)), x_71765), ({ const Value t160355 = dir_71768; truthy(t160355) ? t160355 : Value(1.0); }), Value(0.0), Value(5.0), col_71767, Value(0.0), Value(1.0), Value(true)}), z_71763, Value(function(w11740, "", 1, {z_71763, K_71761}, 2))}; call(G.park_2483, undefined, t160354, uint32_t(4)); });
}
return undefined;
}
// sawgrass 81472
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71867 = c[0]; 
Value m3_71868 = Value(array());
{ double i_71869 = 0.0;
for (; (i_71869 < 12.0); (i_71869 = (i_71869 + 1.0))) {
{
double a2_71870 = ({ double t160517 = ((-0.5) + (i_71869 / 11.0)); (t160517 + (0.12 * (num(({ const Value t160516[] = {s2_71867, Value(i_71869)}; call(G.hash_226, undefined, t160516, uint32_t(2)); })) - 0.5))); }); double L3_71871 = (0.66 + (0.34 * num(({ const Value t160518[] = {s2_71867, Value(i_71869), Value(2.0)}; call(G.hash_226, undefined, t160518, uint32_t(3)); })))); double x_71872 = (std::sin(a2_71870) * L3_71871); double y_71873 = (std::cos(a2_71870) * L3_71871);
(void)({ const Value t160519 = m3_71868; ({ const Value t160520[] = {listed({listed({Value(((a2_71870 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71872 * 0.5) - 0.008)), Value((y_71873 * 0.62))}), listed({Value((x_71872 * 1.05)), Value(y_71873)}), listed({Value(((x_71872 * 0.5) + 0.012)), Value((y_71873 * 0.6))}), listed({Value(((a2_71870 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160519, NM(2), SITE(107581), t160520, uint32_t(1)); }); });
}
} }
return ({ const Value t160521[] = {m3_71868}; call(G.many3_2251, undefined, t160521, uint32_t(1)); });
}
// rocketpark 82633
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value K_72462 = c[0]; Value i_72463 = c[1]; Value T4_72464 = c[2]; 
Value P14_72465 = ({ const Value t162485[] = {K_72462, i_72463, T4_72464}; call(G.begin_2479, undefined, t162485, uint32_t(3)); }); Value w_72466 = ({ const Value t162486 = T4_72464; ({ const Value t162487[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t162486, NM(240), SITE(108715), t162487, uint32_t(1)); }); }); Value b_72467 = ({ const Value t162488 = T4_72464; ({ const Value t162489[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t162488, NM(240), SITE(108716), t162489, uint32_t(1)); }); }); Value o_72468 = ({ const Value t162490 = T4_72464; ({ const Value t162491[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t162490, NM(240), SITE(108717), t162491, uint32_t(1)); }); });

(void)f11836((-26.0), 1.7, 34.0, w_72466, P14_72465, b_72467);
(void)f11836((-13.0), 1.5, 28.0, w_72466, P14_72465, b_72467);
(void)f11836((-2.0), 1.2, 22.0, o_72468, P14_72465, b_72467);
(void)f11836(8.0, 2.0, 40.0, w_72466, P14_72465, b_72467);
(void)f11836(19.0, 1.1, 18.0, w_72466, P14_72465, b_72467);
(void)({ const Value t162492 = P14_72465; ({ const Value t162493[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t162494 = T4_72464; ({ const Value t162495[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t162494, NM(240), SITE(108718), t162495, uint32_t(1)); }); })}; invoke(t162492, NM(82), SITE(108719), t162493, uint32_t(5)); }); });
(void)({ const Value t162496 = P14_72465; ({ const Value t162497[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t162498 = T4_72464; ({ const Value t162499[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t162498, NM(240), SITE(108720), t162499, uint32_t(1)); }); })}; invoke(t162496, NM(245), SITE(108721), t162497, uint32_t(2)); }); });
(void)({ const Value t162500 = P14_72465; ({ const Value t162501[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t162502 = T4_72464; ({ const Value t162503[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t162502, NM(240), SITE(108722), t162503, uint32_t(1)); }); })}; invoke(t162500, NM(82), SITE(108723), t162501, uint32_t(5)); }); });
(void)({ const Value t162504 = P14_72465; ({ const Value t162505[] = {TX(8274), Value(50.0), Value(5.0), Value(3.0), ({ const Value t162506 = K_72462; ({ const Value t162507[] = {({ const Value t162508 = K_72462; ({ const Value t162509[] = {({ const Value t162510 = get(K_72462, NM(171), SITE(108724)); ({ const Value t162511[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t162510, NM(267), SITE(108725), t162511, uint32_t(1)); }); }), get(get(K_72462, NM(171), SITE(108726)), NM(78), SITE(108727)), Value(0.1)}; invoke(t162508, NM(234), SITE(108728), t162509, uint32_t(3)); }); })}; invoke(t162506, NM(233), SITE(108729), t162507, uint32_t(1)); }); })}; invoke(t162504, NM(37), SITE(108730), t162505, uint32_t(5)); }); });
(void)({ const Value t162512[] = {K_72462, P14_72465, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2468, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t162512, uint32_t(6)); });
return undefined;
}
// roof 83583
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73036 = c[0]; Value i_73037 = c[1]; Value B12_73038 = c[2]; Value T4_73039 = c[3]; Value box10_73040 = c[4]; 
Value P14_73041 = ({ const Value t164159[] = {K_73036, ({ const Value t164160 = B12_73038; ({ const Value t164161[] = {Value(0.0)}; invoke(t164160, NM(83), SITE(109848), t164161, uint32_t(1)); }); }), ({ const Value t164162 = B12_73038; ({ const Value t164163[] = {Value(0.0)}; invoke(t164162, NM(241), SITE(109849), t164163, uint32_t(1)); }); }), get(B12_73038, NM(235), SITE(109850)), get(T4_73039, NM(239), SITE(109851))}; call(G.pen5_2241, undefined, t164159, uint32_t(5)); }); Value F6_73042 = ({ const Value t164164[] = {Value(22.0)}; call(box10_73040, undefined, t164164, uint32_t(1)); }); double y_73043 = 4.9; const Value t164165 = K_73036; needObject(t164165); Value c2_73045 = get(t164165, NM(128), SITE(109852)); Value L3_73046 = get(t164165, NM(171), SITE(109853));
for (Walk t164166(listed({Value((-11.5)), Value(11.5)})); t164166.next();) { Value a2_73048 = t164166.now();
(void)({ const Value t164167 = P14_73041; ({ const Value t164168[] = {Value((num(a2_73048) - 0.3)), Value(0.0), Value(0.6), Value(y_73043), f11925(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73036, T4_73039)}; invoke(t164167, NM(82), SITE(109854), t164168, uint32_t(5)); }); });
}
(void)({ const Value t164169 = c2_73045; invoke(t164169, NM(159), SITE(109855), nullptr, uint32_t(0)); });
(void)({ const Value t164170 = c2_73045; ({ const Value t164171[] = {({ const Value t164172 = B12_73038; ({ const Value t164173[] = {Value((-13.0))}; invoke(t164172, NM(83), SITE(109856), t164173, uint32_t(1)); }); }), ({ const Value t164174 = B12_73038; ({ const Value t164175[] = {Value(y_73043)}; invoke(t164174, NM(241), SITE(109857), t164175, uint32_t(1)); }); })}; invoke(t164170, NM(166), SITE(109858), t164171, uint32_t(2)); }); });
(void)({ const Value t164176 = c2_73045; ({ const Value t164177[] = {({ const Value t164178 = B12_73038; ({ const Value t164179[] = {Value(13.0)}; invoke(t164178, NM(83), SITE(109859), t164179, uint32_t(1)); }); }), ({ const Value t164180 = B12_73038; ({ const Value t164181[] = {Value(y_73043)}; invoke(t164180, NM(241), SITE(109860), t164181, uint32_t(1)); }); })}; invoke(t164176, NM(165), SITE(109861), t164177, uint32_t(2)); }); });
(void)({ const Value t164182 = c2_73045; ({ const Value t164183[] = {({ const Value t164184 = F6_73042; ({ const Value t164185[] = {Value(13.0)}; invoke(t164184, NM(83), SITE(109862), t164185, uint32_t(1)); }); }), ({ const Value t164186 = F6_73042; ({ const Value t164187[] = {Value(y_73043)}; invoke(t164186, NM(241), SITE(109863), t164187, uint32_t(1)); }); })}; invoke(t164182, NM(165), SITE(109864), t164183, uint32_t(2)); }); });
(void)({ const Value t164188 = c2_73045; ({ const Value t164189[] = {({ const Value t164190 = F6_73042; ({ const Value t164191[] = {Value((-13.0))}; invoke(t164190, NM(83), SITE(109865), t164191, uint32_t(1)); }); }), ({ const Value t164192 = F6_73042; ({ const Value t164193[] = {Value(y_73043)}; invoke(t164192, NM(241), SITE(109866), t164193, uint32_t(1)); }); })}; invoke(t164188, NM(165), SITE(109867), t164189, uint32_t(2)); }); });
(void)({ const Value t164194 = c2_73045; invoke(t164194, NM(164), SITE(109868), nullptr, uint32_t(0)); });
(void)({ const Value t164201 = ({ const Value t164195 = K_73036; ({ const Value t164196[] = {({ const Value t164197 = K_73036; ({ const Value t164198[] = {({ const Value t164199 = T4_73039; ({ const Value t164200[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164199, NM(633), SITE(109869), t164200, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73046, NM(203), SITE(109870)))))}; invoke(t164197, NM(234), SITE(109871), t164198, uint32_t(3)); }); })}; invoke(t164195, NM(233), SITE(109872), t164196, uint32_t(1)); }); }); set(c2_73045, NM(25), t164201, SITE(109873)); t164201; });
(void)({ const Value t164202 = c2_73045; invoke(t164202, NM(161), SITE(109874), nullptr, uint32_t(0)); });
(void)({ const Value t164203 = P14_73041; ({ const Value t164204[] = {Value((-13.6)), Value((y_73043 - 0.1)), Value(27.2), Value(1.4), f11925(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73036, T4_73039)}; invoke(t164203, NM(82), SITE(109875), t164204, uint32_t(5)); }); });
(void)({ const Value t164205 = P14_73041; ({ const Value t164206[] = {Value((-13.6)), Value((y_73043 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164207 = K_73036; ({ const Value t164208[] = {({ const Value t164209 = T4_73039; ({ const Value t164210[] = {get(T4_73039, NM(867), SITE(109876))}; invoke(t164209, NM(633), SITE(109877), t164210, uint32_t(1)); }); })}; invoke(t164207, NM(233), SITE(109878), t164208, uint32_t(1)); }); }), Value(false)}; invoke(t164205, NM(82), SITE(109879), t164206, uint32_t(6)); }); });
(void)({ const Value t164211 = P14_73041; ({ const Value t164212[] = {Value((-13.6)), Value((y_73043 + 0.5)), Value(27.2), Value(0.28), f11925(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73036, T4_73039), Value(false)}; invoke(t164211, NM(82), SITE(109880), t164212, uint32_t(6)); }); });
(void)({ const Value t164213 = P14_73041; ({ const Value t164214[] = {TX(4114), Value(0.0), Value((y_73043 + 0.16)), Value(0.9), ({ const Value t164215 = K_73036; ({ const Value t164216[] = {({ const Value t164217 = K_73036; ({ const Value t164218[] = {({ const Value t164219 = T4_73039; ({ const Value t164220[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164219, NM(633), SITE(109881), t164220, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164221[] = {get(L3_73046, NM(203), SITE(109882)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t164221, uint32_t(3)); })}; invoke(t164217, NM(234), SITE(109883), t164218, uint32_t(3)); }); })}; invoke(t164215, NM(233), SITE(109884), t164216, uint32_t(1)); }); })}; invoke(t164213, NM(37), SITE(109885), t164214, uint32_t(5)); }); });
(void)({ const Value t164222[] = {K_73036, P14_73041, listed({listed({listed({Value((-13.6)), Value((y_73043 + 1.32))}), listed({Value(13.6), Value((y_73043 + 1.32))})})}), ({ Value t164224 = G.NEON3_2236; element(t164224, ({ Value t164223 = G.TUBES_2474; element(t164223, Jmod(num(get(i_73037, NM(106), SITE(109886))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2243, undefined, t164222, uint32_t(5)); });
if (less(get(L3_73046, NM(203), SITE(109887)), Value(0.01), 1)) {
{
(void)({ const Value t164228 = ({ const Value t164225 = K_73036; ({ const Value t164226[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164227[] = {get(L3_73046, NM(203), SITE(109888)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t164227, uint32_t(3)); }))))}; invoke(t164225, NM(233), SITE(109889), t164226, uint32_t(2)); }); }); set(c2_73045, NM(25), t164228, SITE(109890)); t164228; });
{ double e_73049 = (-10.0);
for (; (e_73049 <= 10.0); (void)(e_73049 = (e_73049 + 4.0))) {
(void)({ const Value t164230 = c2_73045; ({ const Value t164231[] = {({ const Value t164232 = B12_73038; ({ const Value t164233[] = {Value(e_73049)}; invoke(t164232, NM(83), SITE(109891), t164233, uint32_t(1)); }); }), ({ const Value t164234 = B12_73038; ({ const Value t164235[] = {Value((y_73043 - 0.16))}; invoke(t164234, NM(241), SITE(109892), t164235, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73038, NM(235), SITE(109893))))), Value(1.7)}; invoke(t164230, NM(44), SITE(109894), t164231, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 84640
Value w11986(const Call& c) { (void)c;     Value __73414 = c[0]; Value e_73415 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73415) * 0.09))), Value((0.5 + (num(e_73415) * 0.5)))}), listed({Value((19.7 - (num(e_73415) * 0.09))), Value((0.5 + (num(e_73415) * 0.5)))})});
}
// kindOf4 85942
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74299 = c[0]; Value b_74300 = c[1]; 
Value h4_74301 = ({ const Value t167957[] = {sd_74299, Value(2700.0), b_74300}; call(G.hash_226, undefined, t167957, uint32_t(3)); });
return ((f12112(b_74300, sd_74299) && !f12112(Value((num(b_74300) - 1.0)), sd_74299)) ? TX(8377) : (less(h4_74301, Value(0.5), 0) ? TX(2055) : ((less(h4_74301, Value(0.74), 0) || f12112(b_74300, sd_74299)) ? TX(94) : TX(2055))));
}
// r 88162
Value f12320(double i_75106, Value sd_75096) { Globals& G = *now_; 
return ({ const Value t169400[] = {sd_75096, Value(62.0), Value(i_75106)}; call(G.hash_226, undefined, t169400, uint32_t(3)); });
}
// function 88204
Value w12323(const Call& c) { (void)c;     Value v_75133 = c[0]; 
return Value((num(v_75133) * 0.3));
}
// ground 88913
Value w12411(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75463 = c.fn->held_()[0]; const Value h4_75464 = c.fn->held_()[1];  Value X_75468 = c[0]; 
return Value((num(({ const Value t170267 = w_75463; ({ const Value t170268[] = {({ const Value t170269[] = {X_75468, get(h4_75464, NM(95), SITE(113217)), get(h4_75464, NM(96), SITE(113218))}; call(G.clamp4_222, undefined, t170269, uint32_t(3)); })}; invoke(t170267, NM(40), SITE(113219), t170268, uint32_t(1)); }); })) - 0.3));
}
// still5 89619
Value w12441(const Call& c) { (void)c;     Value K_75544 = c[0]; Value Q2_75545 = c[1]; Value name_75546 = c[2]; Value f3_75547 = c[3]; Value X_75548 = c[4]; Value z_75549 = c[5]; Value i_75550 = c[6]; Value w_75551 = c[7]; Value h4_75552 = c[8]; 
double v_75553 = Jmod(std::fabs(num(i_75550)), 3.0);
(void)({ const Value t170423 = K_75544; ({ const Value t170424[] = {TX(2108), made(SHAPE(1868), {glue({TX(8507), name_75546, TX(488), Value(v_75553)}), w_75551, Value((-0.4)), h4_75552, X_75548, z_75549, add(({ const Value t170425 = Q2_75545; ({ const Value t170426[] = {X_75548}; invoke(t170425, NM(364), SITE(113343), t170426, uint32_t(1)); }); }), Value(0.3)), Value(function(w12442, "paint", 1, {f3_75547, z_75549, Value(v_75553), name_75546}, 2))})}; invoke(t170423, NM(1595), SITE(113344), t170424, uint32_t(2)); }); });
return undefined;
}
// function 92517
Value w12588(const Call& c) { (void)c;   const Value up6_76248 = c.fn->held_()[0]; const Value u_76253 = c.fn->held_()[1];  const Value t172368 = listOf(c[0]); Value x_76254 = element(t172368, 0.0); Value y_76255 = element(t172368, 1.0); Value i_76256 = c[1]; 
return listed({x_76254, add(y_76255, Value(((num(element(element(up6_76248, i_76256), 1.0)) - num(y_76255)) * num(u_76253))))});
}
// shuttlepad 93156
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76409 = c[0]; Value i_76410 = c[1]; Value T4_76411 = c[2]; 
Value P14_76412 = ({ const Value t172690[] = {K_76409, i_76410, T4_76411}; call(G.begin2_2900, undefined, t172690, uint32_t(3)); }); Value mat5_76413 = ({ const Value t172691[] = {K_76409, T4_76411}; call(G.matOf_2917, undefined, t172691, uint32_t(2)); }); const Value t172692 = K_76409; needObject(t172692); Value L3_76414 = get(t172692, NM(171), SITE(114659)); Value c2_76415 = get(t172692, NM(128), SITE(114660)); Value time_76416 = get(t172692, NM(123), SITE(114661)); double C5_76417 = 74.0; double u_76418 = Jmod(num(add(time_76416, Value(Jmod(num(get(i_76410, NM(106), SITE(114662))), C5_76417)))), C5_76417); double y_76419 = (truthy(get(K_76409, NM(523), SITE(114663))) ? 0.0 : ((u_76418 < 14.0) ? (300.0 * Jpow((1.0 - (u_76418 / 14.0)), 2.0)) : ((u_76418 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76418 - 52.0), 2.0)) * 0.6)))); double burn2_76420 = (truthy(get(K_76409, NM(523), SITE(114664))) ? 0.0 : ((u_76418 < 14.0) ? 1.0 : ((u_76418 > 51.0) ? 1.0 : 0.0))); double a2_76421 = ((y_76419 > 0.0) ? (1.0 - num(({ const Value t172693[] = {Value(y_76419), Value(200.0), Value(330.0)}; call(G.ease_225, undefined, t172693, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172694 = P14_76412; ({ const Value t172695[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172696[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76413, undefined, t172696, uint32_t(1)); })}; invoke(t172694, NM(82), SITE(114665), t172695, uint32_t(5)); }); });
{ double e_76422 = (-22.0);
for (; (e_76422 <= 22.0); (void)(e_76422 = (e_76422 + 11.0))) {
(void)({ const Value t172698[] = {K_76409, P14_76412, Value(e_76422), Value(2.6), G.AMBER3_2894, Value(((Jmod(({ double t172699 = (num(time_76416) * 1.4); (t172699 + (e_76422 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2919, undefined, t172698, uint32_t(6)); });
} }
(void)({ const Value t172700 = P14_76412; ({ const Value t172701[] = {f3355(P14_76412, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172700, NM(246), SITE(114666), t172701, uint32_t(3)); }); });
(void)({ const Value t172702[] = {K_76409, P14_76412, Value(34.0), Value(35.0)}; call(G.blinker_2918, undefined, t172702, uint32_t(4)); });
(void)({ const Value t172703 = P14_76412; ({ const Value t172704[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172705[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76413, undefined, t172705, uint32_t(1)); })}; invoke(t172703, NM(82), SITE(114667), t172704, uint32_t(5)); }); });
{ double e_76423 = 0.0;
for (; (e_76423 < 4.0); (e_76423 = (e_76423 + 1.0))) {
{
(void)({ const Value t172709 = ({ const Value t172707[] = {K_76409, ({ const Value t172708[] = {get(i_76410, NM(106), SITE(114668)), Value(e_76423)}; call(G.hash_226, undefined, t172708, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172707, uint32_t(2)); }); set(c2_76415, NM(25), t172709, SITE(114669)); t172709; });
(void)({ const Value t172710 = c2_76415; ({ const Value t172711[] = {({ const Value t172712 = P14_76412; ({ const Value t172713[] = {Value(((-49.0) + (e_76423 * 4.4)))}; invoke(t172712, NM(83), SITE(114670), t172713, uint32_t(1)); }); }), ({ const Value t172714 = P14_76412; ({ const Value t172715[] = {Value(5.0)}; invoke(t172714, NM(241), SITE(114671), t172715, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76412, NM(235), SITE(114672))))), Value((2.0 * num(get(P14_76412, NM(235), SITE(114673)))))}; invoke(t172710, NM(44), SITE(114674), t172711, uint32_t(4)); }); });
}
} }
if ((a2_76421 > 0.01)) {
{
Value o_76424 = get(c2_76415, NM(45), SITE(114675));
(void)({ const double t172716 = (num(o_76424) * a2_76421); set(c2_76415, NM(45), Value(t172716), SITE(114676)); t172716; });
(void)({ const Value t172717 = c2_76415; invoke(t172717, NM(31), SITE(114677), nullptr, uint32_t(0)); });
(void)({ const Value t172718 = c2_76415; ({ const Value t172719[] = {Value(0.0), Value(((-y_76419) * num(get(P14_76412, NM(235), SITE(114678)))))}; invoke(t172718, NM(180), SITE(114679), t172719, uint32_t(2)); }); });
if (truthy(burn2_76420)) {
{
double f3_76425 = (10.0 + (3.0 * std::sin((num(time_76416) * 37.0))));
Value g_76426 = ({ const Value t172720 = c2_76415; ({ const Value t172721[] = {Value(0.0), ({ const Value t172722 = P14_76412; ({ const Value t172723[] = {Value(3.0)}; invoke(t172722, NM(241), SITE(114680), t172723, uint32_t(1)); }); }), Value(0.0), ({ const Value t172724 = P14_76412; ({ const Value t172725[] = {Value((3.0 - f3_76425))}; invoke(t172724, NM(241), SITE(114681), t172725, uint32_t(1)); }); })}; invoke(t172720, NM(265), SITE(114682), t172721, uint32_t(4)); }); });
(void)({ const Value t172726 = g_76426; ({ const Value t172727[] = {Value(0.0), ({ const Value t172728 = K_76409; ({ const Value t172729[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172728, NM(233), SITE(114683), t172729, uint32_t(2)); }); })}; invoke(t172726, NM(43), SITE(114684), t172727, uint32_t(2)); }); });
(void)({ const Value t172730 = g_76426; ({ const Value t172731[] = {Value(1.0), ({ const Value t172732 = K_76409; ({ const Value t172733[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172732, NM(233), SITE(114685), t172733, uint32_t(2)); }); })}; invoke(t172730, NM(43), SITE(114686), t172731, uint32_t(2)); }); });
(void)({ const Value t172734 = g_76426; set(c2_76415, NM(25), t172734, SITE(114687)); t172734; });
(void)({ const Value t172735 = c2_76415; invoke(t172735, NM(159), SITE(114688), nullptr, uint32_t(0)); });
(void)({ const Value t172736 = c2_76415; ({ const Value t172737[] = {({ const Value t172738 = P14_76412; ({ const Value t172739[] = {Value((-2.0))}; invoke(t172738, NM(83), SITE(114689), t172739, uint32_t(1)); }); }), ({ const Value t172740 = P14_76412; ({ const Value t172741[] = {Value(4.0)}; invoke(t172740, NM(241), SITE(114690), t172741, uint32_t(1)); }); })}; invoke(t172736, NM(166), SITE(114691), t172737, uint32_t(2)); }); });
(void)({ const Value t172742 = c2_76415; ({ const Value t172743[] = {({ const Value t172744 = P14_76412; ({ const Value t172745[] = {Value(2.0)}; invoke(t172744, NM(83), SITE(114692), t172745, uint32_t(1)); }); }), ({ const Value t172746 = P14_76412; ({ const Value t172747[] = {Value(4.0)}; invoke(t172746, NM(241), SITE(114693), t172747, uint32_t(1)); }); })}; invoke(t172742, NM(165), SITE(114694), t172743, uint32_t(2)); }); });
(void)({ const Value t172748 = c2_76415; ({ const Value t172749[] = {({ const Value t172750 = P14_76412; ({ const Value t172751[] = {Value(0.5)}; invoke(t172750, NM(83), SITE(114695), t172751, uint32_t(1)); }); }), ({ const Value t172752 = P14_76412; ({ const Value t172753[] = {Value((3.0 - f3_76425))}; invoke(t172752, NM(241), SITE(114696), t172753, uint32_t(1)); }); })}; invoke(t172748, NM(165), SITE(114697), t172749, uint32_t(2)); }); });
(void)({ const Value t172754 = c2_76415; ({ const Value t172755[] = {({ const Value t172756 = P14_76412; ({ const Value t172757[] = {Value((-0.5))}; invoke(t172756, NM(83), SITE(114698), t172757, uint32_t(1)); }); }), ({ const Value t172758 = P14_76412; ({ const Value t172759[] = {Value((3.0 - f3_76425))}; invoke(t172758, NM(241), SITE(114699), t172759, uint32_t(1)); }); })}; invoke(t172754, NM(165), SITE(114700), t172755, uint32_t(2)); }); });
(void)({ const Value t172760 = c2_76415; invoke(t172760, NM(161), SITE(114701), nullptr, uint32_t(0)); });
(void)({ const Value t172761[] = {K_76409, ({ const Value t172762 = P14_76412; ({ const Value t172763[] = {Value(0.0)}; invoke(t172762, NM(83), SITE(114702), t172763, uint32_t(1)); }); }), ({ const Value t172764 = P14_76412; ({ const Value t172765[] = {Value(2.0)}; invoke(t172764, NM(241), SITE(114703), t172765, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76412, NM(235), SITE(114704))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t172761, uint32_t(6)); });
}
}
(void)({ const Value t172766 = P14_76412; ({ const Value t172767[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172766, NM(246), SITE(114705), t172767, uint32_t(3)); }); });
(void)({ const Value t172768 = P14_76412; ({ const Value t172769[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172770[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76413, undefined, t172770, uint32_t(1)); })}; invoke(t172768, NM(481), SITE(114706), t172769, uint32_t(2)); }); });
(void)({ const Value t172771 = P14_76412; ({ const Value t172772[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172773[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76413, undefined, t172773, uint32_t(1)); }), Value(false)}; invoke(t172771, NM(82), SITE(114707), t172772, uint32_t(6)); }); });
for (Walk t172774(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172774.next();) { Value x_76427 = t172774.now();
(void)({ const Value t172775 = P14_76412; ({ const Value t172776[] = {x_76427, Value(13.4), Value(0.8), ({ const Value t172777 = K_76409; ({ const Value t172778[] = {({ const Value t172779 = K_76409; ({ const Value t172780[] = {({ const Value t172781 = mat5_76413; ({ const Value t172782[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172781, NM(1631), SITE(114708), t172782, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76414, NM(203), SITE(114709)))))}; invoke(t172779, NM(234), SITE(114710), t172780, uint32_t(3)); }); })}; invoke(t172777, NM(233), SITE(114711), t172778, uint32_t(1)); }); }), Value(true)}; invoke(t172775, NM(231), SITE(114712), t172776, uint32_t(5)); }); });
}
(void)({ const Value t172783 = c2_76415; invoke(t172783, NM(38), SITE(114713), nullptr, uint32_t(0)); });
(void)({ const Value t172784 = o_76424; set(c2_76415, NM(45), t172784, SITE(114714)); t172784; });
}
}
return undefined;
}
// dish 93470
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76635 = c[0]; Value q2_76636 = c[1]; Value T4_76637 = c[2]; 
Value P14_76638 = ({ const Value t173294[] = {K_76635, T4_76637}; call(G.small8_2901, undefined, t173294, uint32_t(2)); }); Value mat5_76639 = get(T4_76637, NM(161), SITE(115033));
(void)({ const Value t173295 = T4_76637; ({ const Value t173296[] = {get(T4_76637, NM(7), SITE(115034)), get(T4_76637, NM(8), SITE(115035)), Value(2.4)}; invoke(t173295, NM(315), SITE(115036), t173296, uint32_t(3)); }); });
(void)({ double t173301 = (0.5 + (0.5 * num(({ const Value t173297 = q2_76636; ({ const Value t173298[] = {Value(1.0)}; invoke(t173297, NM(126), SITE(115037), t173298, uint32_t(1)); }); })))); Value t173302 = ({ const Value t173299[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76639, undefined, t173299, uint32_t(1)); }); f3353(K_76635, P14_76638, 0.0, Value(3.6), Value(2.5), Value(t173301), t173302, ({ const Value t173300[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76639, undefined, t173300, uint32_t(1)); })); });
(void)({ const Value t173303 = P14_76638; ({ const Value t173304[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173305[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76639, undefined, t173305, uint32_t(1)); })}; invoke(t173303, NM(82), SITE(115038), t173304, uint32_t(5)); }); });
(void)({ const Value t173306[] = {K_76635, P14_76638, Value((-2.6)), Value(1.4), G.MINT2_2896, Value(((Jmod(num(({ Value t173307 = get(K_76635, NM(123), SITE(115039)); add(t173307, get(q2_76636, NM(110), SITE(115040))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2919, undefined, t173306, uint32_t(6)); });
return undefined;
}
// ume 93955
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76785 = c[0]; 
return ({ const Value t173587[] = {d_76785, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2957, undefined, t173587, uint32_t(5)); });
}
// sugi 94178
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77015 = c[0]; 
Value m3_77016 = listed({({ const Value t174005[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2252, undefined, t174005, uint32_t(6)); })}); double n3_77017 = 9.0;
{ double i_77019 = 0.0;
for (; (i_77019 < n3_77017); (i_77019 = (i_77019 + 1.0))) {
{
double u_77020 = (i_77019 / (n3_77017 - 1.0)); double w_77021 = ((0.15 * Jpow((1.0 - u_77020), 0.72)) + 0.018);
for (Walk t174007(listed({Value((-1.0)), Value(1.0)})); t174007.next();) { Value d_77022 = t174007.now();
(void)({ const Value t174008 = m3_77016; ({ const Value t174009[] = {({ const Value t174010[] = {add(Value(({ double t174011 = (num(s2_77015) * 7.0); (t174011 + (i_77019 * 3.0)); })), d_77022), Value(({ double t174013 = (num(d_77022) * w_77021); (t174013 * (0.42 + (0.3 * num(({ const Value t174012[] = {s2_77015, Value(i_77019), add(d_77022, Value(2.0))}; call(G.hash_226, undefined, t174012, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_77020))), Value((w_77021 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2255, undefined, t174010, uint32_t(7)); })}; invoke(t174008, NM(2), SITE(115401), t174009, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t174014 = m3_77016; ({ const Value t174015[] = {({ const Value t174016[] = {s2_77015, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t174016, uint32_t(7)); })}; invoke(t174014, NM(2), SITE(115402), t174015, uint32_t(1)); }); });
Value g_77018 = ({ const Value t174017[] = {m3_77016}; call(G.many3_2251, undefined, t174017, uint32_t(1)); });
(void)({ const Value t174018 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_77018, NM(209), t174018, SITE(115403)); t174018; });
(void)({ const double t174019 = 24.0; set(g_77018, NM(1420), Value(t174019), SITE(115404)); t174019; });
(void)({ const Value t174020 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_77018, NM(337), t174020, SITE(115405)); t174020; });
return g_77018;
}
// way 94808
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value time_77222 = c[0]; Value v_77223 = c[1]; Value len2_77224 = c[2]; Value t174403 = c[3]; if (t174403.undef()) t174403 = Value(0.0); Value off3_77225 = t174403; Value t174404 = c[4]; if (t174404.undef()) t174404 = Value(6.0); Value r_77226 = t174404; 
double u_77227 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77222) * num(v_77223))), off3_77225)), num(len2_77224))), len2_77224)), num(len2_77224));
return listed({Value((u_77227 - (num(len2_77224) / 2.0))), ({ const Value t174405[] = {Value(u_77227), Value(0.0), len2_77224, r_77226}; call(G.fadeAt_3015, undefined, t174405, uint32_t(4)); })});
}
// oldshop 95399
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value l_77375 = restArgs(c, 0); 
return ({ Arr* t174596 = array(3); t174596->push(TX(8562)); t174596->push(G.oldshop__6493); spread(t174596, l_77375); const Value t174596r = call(G.whole_3023, undefined, t174596->a, uint32_t(t174596->n)); keep(t174596); t174596r; });
}
// rail 95491
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K_77392 = c[0]; Value P14_77393 = c[1]; Value r_77394 = c[2]; Value i_77395 = c[3]; Value G16_77396 = c[4]; Value X_77397 = c[5]; 
double n3_77398 = ((std::fabs(num(i_77395)) * 4.0) + 9.0);
if (less(({ const Value t174608[] = {Value(1.0)}; call(r_77394, undefined, t174608, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174609[] = {K_77392, P14_77393, Value(0.0), G16_77396, Value(n3_77398), X_77397, Value((7.0 + double(i32((num(({ const Value t174610[] = {Value(2.0)}; call(r_77394, undefined, t174610, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3045, undefined, t174609, uint32_t(8)); });
} else {
(void)({ const Value t174611[] = {K_77392, X_77397, G16_77396, Value(function(w12805, "", 0, {K_77392, P14_77393, G16_77396, Value(n3_77398), X_77397, r_77394}, 2)), Value(function(w12806, "", 0, {K_77392, P14_77393, G16_77396, Value(n3_77398), X_77397, r_77394}, 2))}; call(G.pair_3047, undefined, t174611, uint32_t(5)); });
}
return undefined;
}
// function 95494
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77392 = c.fn->held_()[0]; const Value P14_77393 = c.fn->held_()[1]; const Value G16_77396 = c.fn->held_()[2]; const double n3_77398 = num(c.fn->held_()[3]); const Value X_77397 = c.fn->held_()[4]; const Value r_77394 = c.fn->held_()[5];   
return ({ const Value t174612[] = {K_77392, P14_77393, Value(0.0), Value((num(G16_77396) * 0.48)), Value((n3_77398 + 1.0)), X_77397, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174613[] = {Value(3.0)}; call(r_77394, undefined, t174613, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174612, uint32_t(7)); });
}
// storehouse 96292
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K_77519 = c[0]; Value P14_77520 = c[1]; Value a2_77521 = c[2]; Value w_77522 = c[3]; Value s2_77523 = c[4]; 
Value f3_77524 = ({ const Value t174779[] = {K_77519}; call(G.near6_2238, undefined, t174779, uint32_t(1)); });
(void)({ const Value t174780 = P14_77520; ({ const Value t174781[] = {a2_77521, Value(0.0), w_77522, Value(5.6), ({ const Value t174782[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77524, undefined, t174782, uint32_t(1)); })}; invoke(t174780, NM(82), SITE(115734), t174781, uint32_t(5)); }); });
(void)({ const Value t174783 = P14_77520; ({ const Value t174784[] = {a2_77521, Value(0.0), w_77522, Value(1.9), ({ const Value t174785[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77524, undefined, t174785, uint32_t(1)); })}; invoke(t174783, NM(82), SITE(115735), t174784, uint32_t(5)); }); });
if (less(get(P14_77520, NM(235), SITE(115736)), Value(4.0), 1)) {
{
Value l_77525 = Value(array());
{ double e_77526 = (-3.0);
for (; ({ double t174787 = e_77526; (t174787 < ((num(w_77522) / 0.8) + 1.0)); }); (e_77526 = (e_77526 + 1.0))) {
(void)({ const Value t174788 = l_77525; ({ const Value t174789[] = {listed({listed({({ const Value t174790[] = {add(a2_77521, Value((e_77526 * 0.8))), a2_77521, add(a2_77521, w_77522)}; call(G.clamp4_222, undefined, t174790, uint32_t(3)); }), ({ const Value t174791[] = {Value((num(a2_77521) - num(add(a2_77521, Value((e_77526 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174791, uint32_t(3)); })}), listed({({ const Value t174792[] = {add(add(a2_77521, Value((e_77526 * 0.8))), Value(1.9)), a2_77521, add(a2_77521, w_77522)}; call(G.clamp4_222, undefined, t174792, uint32_t(3)); }), ({ const Value t174793[] = {Value(({ Value t174794 = add(a2_77521, w_77522); (num(t174794) - num(add(a2_77521, Value((e_77526 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174793, uint32_t(3)); })})}), listed({listed({({ const Value t174795[] = {add(a2_77521, Value((e_77526 * 0.8))), a2_77521, add(a2_77521, w_77522)}; call(G.clamp4_222, undefined, t174795, uint32_t(3)); }), ({ const Value t174796[] = {Value((1.9 - Jmax(0.0, ((-e_77526) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174796, uint32_t(3)); })}), listed({({ const Value t174797[] = {add(add(a2_77521, Value((e_77526 * 0.8))), Value(1.9)), a2_77521, add(a2_77521, w_77522)}; call(G.clamp4_222, undefined, t174797, uint32_t(3)); }), ({ const Value t174798[] = {Value((1.9 - ({ Value t174799 = add(a2_77521, w_77522); (num(t174799) - num(add(a2_77521, Value((e_77526 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174798, uint32_t(3)); })})})}; invoke(t174788, NM(2), SITE(115737), t174789, uint32_t(2)); }); });
} }
(void)({ const Value t174800 = P14_77520; ({ const Value t174801[] = {l_77525, ({ const Value t174802[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77524, undefined, t174802, uint32_t(1)); }), Value(1.0)}; invoke(t174800, NM(246), SITE(115738), t174801, uint32_t(3)); }); });
}
}
(void)({ const Value t174803 = P14_77520; ({ const Value t174804[] = {add(a2_77521, Value((num(w_77522) * 0.38))), Value(0.0), Value((num(w_77522) * 0.24)), Value(2.6), ({ const Value t174805[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77524, undefined, t174805, uint32_t(1)); })}; invoke(t174803, NM(82), SITE(115739), t174804, uint32_t(5)); }); });
(void)({ const Value t174806 = P14_77520; ({ const Value t174807[] = {add(a2_77521, Value((num(w_77522) * 0.42))), Value(3.6), Value((num(w_77522) * 0.16)), Value(0.9), ({ const Value t174808[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77524, undefined, t174808, uint32_t(1)); })}; invoke(t174806, NM(82), SITE(115740), t174807, uint32_t(5)); }); });
(void)({ const Value t174809 = P14_77520; ({ const Value t174810[] = {add(a2_77521, Value((num(w_77522) * 0.32))), Value(3.5), Value((num(w_77522) * 0.09)), Value(1.1), ({ const Value t174811[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77524, undefined, t174811, uint32_t(1)); })}; invoke(t174809, NM(82), SITE(115741), t174810, uint32_t(5)); }); });
(void)({ const Value t174812 = P14_77520; ({ const Value t174813[] = {add(a2_77521, Value((num(w_77522) * 0.59))), Value(3.5), Value((num(w_77522) * 0.09)), Value(1.1), ({ const Value t174814[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77524, undefined, t174814, uint32_t(1)); })}; invoke(t174812, NM(82), SITE(115742), t174813, uint32_t(5)); }); });
(void)({ const Value t174815[] = {K_77519, P14_77520, add(a2_77521, Value((num(w_77522) / 2.0))), w_77522, Value(5.5), Value(2.0), ({ const Value t174816[] = {({ Value t174818 = G.TILE5_3060; element(t174818, ({ const Value t174817[] = {s2_77523, Value(3.0)}; call(G.mod2_3019, undefined, t174817, uint32_t(2)); })); })}; call(f3_77524, undefined, t174816, uint32_t(1)); }), made(SHAPE(1903), {TX(158), Value(0.5)})}; call(G.roof2_2974, undefined, t174815, uint32_t(8)); });
return undefined;
}
// sobaya 97172
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77741 = c[0]; Value i_77742 = c[1]; Value T4_77743 = c[2]; 
Value P14_77744 = ({ const Value t175314[] = {K_77741, T4_77743}; call(G.at6_3072, undefined, t175314, uint32_t(2)); }); Value f3_77745 = ({ const Value t175315[] = {K_77741}; call(G.near6_2238, undefined, t175315, uint32_t(1)); }); Value s2_77746 = get(i_77742, NM(106), SITE(116028)); Value wood4_77747 = ({ const Value t175316[] = {({ Value t175318 = G.WOOD4_3061; element(t175318, ({ const Value t175317[] = {s2_77746, Value(3.0)}; call(G.mod2_3019, undefined, t175317, uint32_t(2)); })); })}; call(f3_77745, undefined, t175316, uint32_t(1)); }); Value t_77748 = ({ const Value t175319[] = {K_77741}; call(G.hourOf_2954, undefined, t175319, uint32_t(1)); }); bool open11_77749 = (less(t_77748, Value(10.5), 1) && less(t_77748, Value(20.5), 0));
(void)({ const Value t175320 = P14_77744; ({ const Value t175321[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175322[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77745, undefined, t175322, uint32_t(1)); })}; invoke(t175320, NM(82), SITE(116029), t175321, uint32_t(5)); }); });
(void)({ const Value t175323[] = {K_77741, P14_77744, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77747, s2_77746}; call(G.lattice2_3065, undefined, t175323, uint32_t(8)); });
(void)({ const Value t175324[] = {K_77741, P14_77744, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77747, add(s2_77746, Value(1.0))}; call(G.lattice2_3065, undefined, t175324, uint32_t(8)); });
(void)({ const Value t175325 = P14_77744; ({ const Value t175326[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175327 = K_77741; ({ const Value t175328[] = {({ const Value t175329 = K_77741; ({ const Value t175330[] = {({ const Value t175331 = get(K_77741, NM(171), SITE(116030)); ({ const Value t175332[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175331, NM(267), SITE(116031), t175332, uint32_t(1)); }); }), G.WARM22_2946, Value((open11_77749 ? ((0.85 * num(({ const Value t175333[] = {K_77741}; call(G.eve3_2965, undefined, t175333, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175329, NM(234), SITE(116032), t175330, uint32_t(3)); }); })}; invoke(t175327, NM(233), SITE(116033), t175328, uint32_t(1)); }); })}; invoke(t175325, NM(82), SITE(116034), t175326, uint32_t(5)); }); });
if (open11_77749) {
(void)({ const Value t175334[] = {K_77741, P14_77744, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2979, undefined, t175334, uint32_t(8)); });
}
(void)({ const Value t175335[] = {K_77741, P14_77744, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175336[] = {(less(({ const Value t175339 = T4_77743; ({ const Value t175340[] = {Value(1.0)}; invoke(t175339, NM(126), SITE(116035), t175340, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3087 : ({ Value t175338 = G.TILE5_3060; element(t175338, ({ const Value t175337[] = {s2_77746, Value(3.0)}; call(G.mod2_3019, undefined, t175337, uint32_t(2)); })); }))}; call(f3_77745, undefined, t175336, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), Value(less(({ const Value t175341 = T4_77743; ({ const Value t175342[] = {Value(1.0)}; invoke(t175341, NM(126), SITE(116036), t175342, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2974, undefined, t175335, uint32_t(8)); });
(void)({ const Value t175343[] = {K_77741, P14_77744, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77749 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t175343, uint32_t(9)); });
(void)({ const Value t175344[] = {K_77741, P14_77744, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77749 ? 1.0 : 0.1))})}; call(G.pole_3078, undefined, t175344, uint32_t(9)); });
{ double e_77750 = 0.0;
for (; (e_77750 < 3.0); (e_77750 = (e_77750 + 1.0))) {
(void)({ double t175348 = ((-9.0) - (e_77750 * 1.3)); Value t175349 = ({ Value t175346 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175346, e_77750); }); f3595(K_77741, P14_77744, t175348, 2.9, t175349, ({ Value t175347 = listed({TX(2218), TX(8577), TX(8578)}); element(t175347, e_77750); }), undefined); });
} }
(void)f3454(K_77741, P14_77744, Value(7.6), s2_77746, MISSING);
(void)({ const Value t175350[] = {K_77741, P14_77744, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8579), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77749 ? 1.0 : 0.0))}; call(G.chochin_2978, undefined, t175350, uint32_t(10)); });
if (open11_77749) {
{
{ double e_77751 = 0.0;
for (; (e_77751 < 3.0); (e_77751 = (e_77751 + 1.0))) {
if (less(({ const Value t175352 = T4_77743; ({ const Value t175353[] = {Value((10.0 + e_77751))}; invoke(t175352, NM(126), SITE(116037), t175353, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175354[] = {K_77741, Value(({ double t175355 = (num(get(i_77742, NM(77), SITE(116038))) - 8.0); (t175355 + (e_77751 * 6.0)); })), Value((num(get(i_77742, NM(108), SITE(116039))) - 3.4)), ({ Value t175357 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175357, ({ const Value t175356[] = {add(s2_77746, Value(e_77751)), Value(4.0)}; call(G.mod2_3019, undefined, t175356, uint32_t(2)); })); }), Value((truthy(double(i32(e_77751) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77746, Value(e_77751))}; call(G.park3_3075, undefined, t175354, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// noticeboard 97663
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K_78100 = c[0]; Value i_78101 = c[1]; Value T4_78102 = c[2]; 
Value P14_78103 = ({ const Value t176454[] = {K_78100, T4_78102}; call(G.at6_3072, undefined, t176454, uint32_t(2)); }); Value f3_78104 = ({ const Value t176455[] = {K_78100}; call(G.near6_2238, undefined, t176455, uint32_t(1)); });
(void)({ const Value t176456 = P14_78103; ({ const Value t176457[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176458[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78104, undefined, t176458, uint32_t(1)); })}; invoke(t176456, NM(82), SITE(116611), t176457, uint32_t(5)); }); });
(void)({ const Value t176459 = P14_78103; ({ const Value t176460[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176461[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78104, undefined, t176461, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78103, NM(235), SITE(116612))))))}; invoke(t176459, NM(246), SITE(116613), t176460, uint32_t(3)); }); });
for (Walk t176462(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8602)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8603)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8604)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8605)})})); t176462.next();) { const Value t176463 = listOf(t176462.now()); Value a2_78105 = element(t176463, 0.0); Value b_78106 = element(t176463, 1.0); Value w_78107 = element(t176463, 2.0); Value t_78108 = element(t176463, 3.0);
{
(void)({ const Value t176464 = P14_78103; ({ const Value t176465[] = {a2_78105, b_78106, w_78107, Value(0.84), ({ const Value t176466[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78104, undefined, t176466, uint32_t(1)); })}; invoke(t176464, NM(82), SITE(116614), t176465, uint32_t(5)); }); });
(void)({ const Value t176467 = P14_78103; ({ const Value t176468[] = {t_78108, add(a2_78105, Value((num(w_78107) / 2.0))), add(b_78106, Value(0.22)), Value(0.46), ({ const Value t176469[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78104, undefined, t176469, uint32_t(1)); })}; invoke(t176467, NM(37), SITE(116615), t176468, uint32_t(5)); }); });
}
}
(void)({ const Value t176470[] = {K_78100, P14_78103, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176471[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78104, undefined, t176471, uint32_t(1)); }), made(SHAPE(1914), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2974, undefined, t176470, uint32_t(8)); });
(void)({ const Value t176472[] = {K_78100, P14_78103, Value(5.4), Value(2.0)}; call(G.lantern_3066, undefined, t176472, uint32_t(4)); });
(void)({ const Value t176473[] = {K_78100, P14_78103, Value(8.4), Value(6.0), TX(2254), ({ const Value t176474[] = {get(i_78101, NM(106), SITE(116616)), Value(6.0)}; call(G.mod2_3019, undefined, t176474, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176473, uint32_t(6)); });
return undefined;
}
// mast3 98196
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K_78421 = c[0]; Value P14_78422 = c[1]; Value a2_78423 = c[2]; Value h4_78424 = c[3]; 
return ({ const Value t177259 = P14_78422; ({ const Value t177260[] = {listed({listed({listed({a2_78423, Value(0.0)}), listed({a2_78423, h4_78424})})}), ({ const Value t177262 = ({ const Value t177261[] = {K_78421}; call(G.near6_2238, undefined, t177261, uint32_t(1)); }); ({ const Value t177263[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177262, undefined, t177263, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78422, NM(235), SITE(117017))))))}; invoke(t177259, NM(246), SITE(117018), t177260, uint32_t(3)); }); });
}
// function 98577
Value w12998(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78691 = c.fn->held_()[0]; const Value q2_78692 = c.fn->held_()[1]; const Value T4_78693 = c.fn->held_()[2];  Value X_78694 = c[0]; Value j_78695 = c[1]; Value dir_78696 = c[2]; Value u_78697 = c[3]; 
(void)({ Value t178094 = get(q2_78692, NM(108), SITE(117495)); Value t178095 = add(get(q2_78692, NM(110), SITE(117496)), j_78695); f3636(K_78691, X_78694, t178094, t178095, made(SHAPE(1917), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78696, add(({ const Value t178093[] = {u_78697}; call(G.step3_3116, undefined, t178093, uint32_t(1)); }), j_78695), made(SHAPE(104), {TX(934)})})); });
Value P14_78698 = ({ const Value t178096[] = {K_78691, ({ const Value t178097 = K_78691; ({ const Value t178098[] = {X_78694, get(q2_78692, NM(108), SITE(117497))}; invoke(t178097, NM(296), SITE(117498), t178098, uint32_t(2)); }); }), ({ const Value t178099 = K_78691; ({ const Value t178100[] = {({ const Value t178101 = get(K_78691, NM(119), SITE(117499)); ({ const Value t178102[] = {X_78694}; invoke(t178101, NM(40), SITE(117500), t178102, uint32_t(1)); }); }), get(q2_78692, NM(108), SITE(117501))}; invoke(t178099, NM(297), SITE(117502), t178100, uint32_t(2)); }); }), get(T4_78693, NM(235), SITE(117503)), get(T4_78693, NM(239), SITE(117504)), dir_78696}; call(G.pen6_2956, undefined, t178096, uint32_t(6)); });
(void)({ const Value t178103 = P14_78698; ({ const Value t178104[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178106 = ({ const Value t178105[] = {K_78691}; call(G.near6_2238, undefined, t178105, uint32_t(1)); }); ({ const Value t178107[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178106, undefined, t178107, uint32_t(1)); }); })}; invoke(t178103, NM(245), SITE(117505), t178104, uint32_t(2)); }); });
(void)({ const Value t178108 = P14_78698; ({ const Value t178109[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178111 = ({ const Value t178110[] = {K_78691}; call(G.near6_2238, undefined, t178110, uint32_t(1)); }); ({ const Value t178112[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178111, undefined, t178112, uint32_t(1)); }); }), Value(false)}; invoke(t178108, NM(82), SITE(117506), t178109, uint32_t(6)); }); });
return undefined;
}
// function 98822
Value w13027(const Call& c) { (void)c;   const Value K_78876 = c.fn->held_()[0]; const Value q2_78877 = c.fn->held_()[1];  Value X_78879 = c[0]; Value d_78880 = c[1]; Value u_78881 = c[2]; 
return ({ const Value t178674 = K_78876; ({ const Value t178675[] = {X_78879, get(q2_78877, NM(108), SITE(117841)), ({ Obj* t178676 = object(6); copyInto(t178676, ({ const Value t178677 = K_78876; ({ const Value t178678[] = {get(q2_78877, NM(110), SITE(117842))}; invoke(t178677, NM(353), SITE(117843), t178678, uint32_t(1)); }); })); t178676->put(NM(336), Value(1.0)); t178676->put(NM(131), TX(7372)); t178676->put(NM(130), ({ Value t178679 = listed({TX(8674), TX(8675), TX(8676)}); element(t178679, double(i32(Jmod(num(get(q2_78877, NM(110), SITE(117844))), 3.0)) | i32(0.0))); })); t178676->put(NM(114), d_78880); t178676->put(NM(111), Value(((num(u_78881) / 1.1) * M_PI))); Value{t178676}; })}; invoke(t178674, NM(125), SITE(117845), t178675, uint32_t(3)); }); });
}
// function 99358
Value w13082(const Call& c) { (void)c;   const Value K_79208 = c.fn->held_()[0];  Value __79221 = c[0]; Value e_79222 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_79208, NM(123), SITE(118367)), e_79222)))))), Value((0.3 + (num(e_79222) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_79222) * 0.28)))})});
}
// species 99900
Value w13131(const Call& c) { (void)c;     Value r_79405 = c[0]; 
return (less(r_79405, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79405, Value(0.86), 0) ? listed({TX(8545), Value(8.0), Value(14.0)}) : (less(r_79405, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8546), Value(9.0), Value(14.0)}))));
}
// spot 100450
Value w13154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79471 = c[0]; Value o_79472 = c[1]; Value t180036 = c[2]; if (t180036.undef()) t180036 = Value(0.0); Value u_79473 = t180036; Value H6_79474 = c[3]; 
Value p_79475 = ({ const Value t180037 = self; ({ const Value t180038[] = {s2_79471, G.P11_3192}; invoke(t180037, NM(53), SITE(118576), t180038, uint32_t(2)); }); });
return listed({({ Value t180039 = get(p_79475, NM(7), SITE(118577)); add(t180039, Value((std::cos(num(get(p_79475, NM(95), SITE(118578)))) * num(o_79472)))); }), add(({ const Value t180040 = H6_79474; !t180040.none() ? t180040 : get(p_79475, NM(8), SITE(118579)); }), u_79473), ({ Value t180041 = get(p_79475, NM(108), SITE(118580)); add(t180041, Value((std::sin(num(get(p_79475, NM(95), SITE(118581)))) * num(o_79472)))); })});
}
// bent 100680
Value w13188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79634 = c[0]; 
return Value(!(({ Value t180273 = element(a2_79634, 1.0); less(t180273, Value((num(element(a2_79634, 0.0)) * 1.11)), 1); }) && ({ Value t180274 = element(a2_79634, 1.0); less(t180274, Value((num(element(a2_79634, 2.0)) * 1.25)), 1); })));
}
// near 101401
Value w13222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79748 = c[0]; Value b_79749 = c[1]; 
Value out10_79750 = Value(array());
for (Walk t180470(({ const Value t180471 = get(get(self, NM(128), SITE(118948)), NM(4), SITE(118949)); ({ const Value t180472[] = {Value((num(a2_79748) - G.REACH4_3241)), add(b_79749, Value(G.REACH4_3241)), TX(172)}; invoke(t180471, NM(74), SITE(118950), t180472, uint32_t(3)); }); })); t180470.next();) { Value i_79751 = t180470.now();
{
if (!truthy(({ const Value t180473[] = {i_79751}; call(G.isTrain_337, undefined, t180473, uint32_t(1)); }))) {
continue;
}
Value g_79752 = ({ const Value t180474 = get(get(self, NM(128), SITE(118951)), NM(3095), SITE(118952)); ({ const Value t180475[] = {i_79751, Value(4.6)}; invoke(t180474, NM(1493), SITE(118953), t180475, uint32_t(2)); }); });
if (((!truthy(({ const Value t180476[] = {g_79752}; call(G.isTrain_337, undefined, t180476, uint32_t(1)); })) || less(a2_79748, add(({ Value t180478 = get(g_79752, NM(77), SITE(118954)); add(t180478, get(({ Value t180477 = G.LINES_3239; element(t180477, get(g_79752, NM(85), SITE(118955))); }), NM(345), SITE(118956))); }), Value(80.0)), 1)) || less(b_79749, Value((({ Value t180480 = get(g_79752, NM(77), SITE(118957)); (num(t180480) - num(get(({ Value t180479 = G.LINES_3239; element(t180479, get(g_79752, NM(85), SITE(118958))); }), NM(345), SITE(118959)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180481 = out10_79750; ({ const Value t180482[] = {({ const Value t180483 = self; ({ const Value t180484[] = {g_79752}; invoke(t180483, NM(48), SITE(118960), t180484, uint32_t(1)); }); })}; invoke(t180481, NM(2), SITE(118961), t180482, uint32_t(1)); }); });
}
}
return out10_79750;
}
// metro 101595
Value w13253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79949 = c[0]; const Value t180791 = c[1]; needObject(t180791); Value h4_79950 = get(t180791, NM(182), SITE(119202)); Value o_79951 = get(t180791, NM(112), SITE(119203)); Value T4_79952 = c[2]; Value E2_79953 = c[3]; Value s2_79954 = c[4]; Value time_79955 = c[5]; 
for (Walk t180792(listed({Value(0.0), Value(1.0)})); t180792.next();) { Value k_79956 = t180792.now();
{
Value t_79957 = ({ Value t180793 = get(l_79949, NM(95), SITE(119204)); f65(t180793, get(l_79949, NM(96), SITE(119205)), k_79956, time_79955); });
if (!truthy(t_79957)) {
continue;
}

(void)({ const Value t180794 = get(t_79957, NM(173), SITE(119206)); set(self, NM(568), t180794, SITE(119207)); t180794; });
{ double j_79967 = 0.0;
for (; ({ double t180796 = j_79967; less(Value(t180796), get(G.METRO_339, NM(172), SITE(119208)), 0); }); (j_79967 = (j_79967 + 1.0))) {
{
Value X_79968 = ({ Value t180799 = get(t_79957, NM(7), SITE(119209)); add(t180799, Value(({ double t180798 = ((less(get(t_79957, NM(114), SITE(119211)), Value(0.0), 1) ? ({ double t180797 = (num(get(G.METRO_339, NM(172), SITE(119210))) - 1.0); (t180797 - j_79967); }) : j_79967) + 0.5); (t180798 * num(get(G.METRO_339, NM(171), SITE(119212)))); }))); });
if ((less(X_79968, Value((num(s2_79954) - 60.0)), 0) || less(X_79968, add(s2_79954, Value(1900.0)), 1))) {
continue;
}
Value f3_79969 = f13254(add(X_79968, Value((num(get(t_79957, NM(114), SITE(119213))) * 9.85))), h4_79950, o_79951, l_79949, T4_79952, k_79956, E2_79953); Value b_79970 = f13254(Value((num(X_79968) - (num(get(t_79957, NM(114), SITE(119214))) * 9.85))), h4_79950, o_79951, l_79949, T4_79952, k_79956, E2_79953);
if (truthy(({ const Value t180800 = f3_79969; !truthy(t180800) ? t180800 : b_79970; }))) {
(void)({ const Value t180801 = self; ({ const Value t180802[] = {TX(8716), Value(j_79967), get(G.METRO_339, NM(172), SITE(119215)), f3_79969, b_79970, Value(function(w13255, "", 0, {}, 2)), Value((num(X_79968) - num(s2_79954))), Value(0.0)}; invoke(t180801, NM(2675), SITE(119216), t180802, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// plastic 103531
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_80750 = c[0]; Value a2_80751 = c[1]; Value b_80752 = c[2]; 
{ double X_80753 = (std::ceil((num(a2_80751) / 2.0)) * 2.0);
for (; less(Value(X_80753), b_80752, 0); (void)(X_80753 = (X_80753 + 2.0))) {
{
Value c2_80754 = (truthy(double(i32(Jround((X_80753 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182172 = K_80750; ({ const Value t182173[] = {listed({listed({Value((X_80753 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80753 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80753 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80753 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182174[] = {c2_80754, Value(0.92)}; call(G.dim6_3307, undefined, t182174, uint32_t(2)); })}; invoke(t182172, NM(644), SITE(119868), t182173, uint32_t(2)); }); });
(void)({ const Value t182175 = K_80750; ({ const Value t182176[] = {Value((X_80753 + 0.35)), Value((X_80753 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182177[] = {c2_80754, Value(0.78)}; call(G.dim6_3307, undefined, t182177, uint32_t(2)); })}; invoke(t182175, NM(341), SITE(119869), t182176, uint32_t(6)); }); });
(void)({ const Value t182178 = K_80750; ({ const Value t182179[] = {Value((X_80753 + 0.1)), Value((X_80753 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182180[] = {c2_80754, Value(1.06)}; call(G.dim6_3307, undefined, t182180, uint32_t(2)); })}; invoke(t182178, NM(418), SITE(119870), t182179, uint32_t(7)); }); });
}
} }
return undefined;
}
// build 103896
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81004 = c[0]; Value X_81005 = c[1]; Value near13_81006 = c[2]; Value s2_81007 = c[3]; 
(void)({ const Value t182722 = K_81004; ({ const Value t182723[] = {add(X_81005, Value(12.0)), Value(0.5)}; invoke(t182722, NM(53), SITE(120123), t182723, uint32_t(2)); }); });
(void)({ const Value t182724 = G.FENCE_3319; ({ const Value t182725[] = {K_81004, Value((num(X_81005) - 4.0)), add(X_81005, Value(30.0))}; invoke(t182724, NM(3111), SITE(120124), t182725, uint32_t(3)); }); });
(void)({ const double t182726 = (0.35 + (0.65 * num(near13_81006))); set(K_81004, NM(524), Value(t182726), SITE(120125)); t182726; });
(void)({ const Value t182727 = K_81004; ({ const Value t182728[] = {Value((num(X_81005) - 4.0)), add(X_81005, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182727, NM(1689), SITE(120126), t182728, uint32_t(5)); }); });
(void)({ const Value t182729 = K_81004; ({ const Value t182730[] = {Value((num(X_81005) - 4.0)), add(X_81005, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182729, NM(1689), SITE(120127), t182730, uint32_t(5)); }); });
(void)({ const double t182731 = 1.0; set(K_81004, NM(524), Value(t182731), SITE(120128)); t182731; });
Value gl_81008 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_81009 = (num(X_81005) - 3.4);
while (({ double t182732 = x_81009; less(Value(t182732), add(X_81005, Value(27.0)), 0); })) {
{
double w_81012 = (2.6 + (1.4 * num(({ const Value t182733 = K_81004; invoke(t182733, NM(126), SITE(120129), nullptr, uint32_t(0)); }))));
(void)({ const Value t182734 = K_81004; ({ const Value t182735[] = {Value(x_81009), Value(3.2), Value(w_81012), ({ const Value t182736 = K_81004; ({ const Value t182737[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182736, NM(919), SITE(120130), t182737, uint32_t(1)); }); }), made(SHAPE(1945), {gl_81008, ({ const Value t182738 = K_81004; ({ const Value t182739[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3308, NM(621), SITE(120131)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182738, NM(919), SITE(120132), t182739, uint32_t(1)); }); })})}; invoke(t182734, NM(1691), SITE(120133), t182735, uint32_t(5)); }); });
if (less(({ const Value t182740 = K_81004; invoke(t182740, NM(126), SITE(120134), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_81013 = 0.0;
for (; (i_81013 < 3.0); (i_81013 = (i_81013 + 1.0))) {
(void)({ const Value t182742 = K_81004; ({ const Value t182743[] = {Value(({ double t182744 = (x_81009 + 0.5); (t182744 + (i_81013 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182742, NM(231), SITE(120135), t182743, uint32_t(6)); }); });
} }
}
(void)(x_81009 = (x_81009 + (w_81012 + 0.5)));
if (less(({ const Value t182745 = K_81004; invoke(t182745, NM(126), SITE(120136), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182746 = K_81004; ({ const Value t182747[] = {Value(x_81009), Value(4.0)}; invoke(t182746, NM(53), SITE(120137), t182747, uint32_t(2)); }); });
{ double i_81014 = 0.0;
for (; (i_81014 < 3.0); (i_81014 = (i_81014 + 1.0))) {
{
(void)({ const Value t182749 = K_81004; ({ const Value t182750[] = {Value(({ double t182751 = x_81009; (t182751 + (i_81014 * 0.5)); })), Value(({ double t182752 = (x_81009 + 0.3); (t182752 + (i_81014 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182749, NM(82), SITE(120138), t182750, uint32_t(7)); }); });
if (truthy(double(i32(i_81014) & i32(1.0)))) {
(void)({ const Value t182753 = K_81004; ({ const Value t182754[] = {Value(({ double t182755 = (x_81009 + 0.15); (t182755 + (i_81014 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182753, NM(1659), SITE(120139), t182754, uint32_t(4)); }); });
}
}
} }
(void)(x_81009 = (x_81009 + 1.7));
}
}
}
}
(void)({ const Value t182756 = K_81004; ({ const Value t182757[] = {add(X_81005, Value(12.0)), Value(10.0)}; invoke(t182756, NM(53), SITE(120140), t182757, uint32_t(2)); }); });
double q2_81010 = (num(X_81005) - 4.0);
double deep4_81011 = 9.5;
while (({ double t182758 = q2_81010; less(Value(t182758), add(X_81005, Value(29.9)), 0); })) {
{
double w_81015 = ({ double t182761 = ({ Value t182759 = add(X_81005, Value(30.0)); (num(t182759) - q2_81010); }); Jmin(t182761, (4.6 + (2.4 * num(({ const Value t182760 = K_81004; invoke(t182760, NM(126), SITE(120141), nullptr, uint32_t(0)); }))))); }); double fl_81016 = (2.0 + double(i32((num(({ const Value t182762 = K_81004; invoke(t182762, NM(126), SITE(120142), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_81017 = ({ const Value t182763 = K_81004; ({ const Value t182764[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182763, NM(919), SITE(120143), t182764, uint32_t(1)); }); }); double h4_81018 = (3.5 + (fl_81016 * 3.1));
(void)({ const Value t182765 = K_81004; ({ const Value t182766[] = {Value(q2_81010), Value(((q2_81010 + w_81015) - 0.06)), Value(deep4_81011), Value((deep4_81011 + 11.0)), Value(0.0), Value(h4_81018), c2_81017}; invoke(t182765, NM(82), SITE(120144), t182766, uint32_t(7)); }); });
(void)({ const Value t182767 = K_81004; ({ const Value t182768[] = {Value((q2_81010 + 0.35)), Value(((q2_81010 + w_81015) - 0.4)), Value(0.1), Value(2.8), Value((deep4_81011 - 0.04)), (less(({ const Value t182769 = K_81004; invoke(t182769, NM(126), SITE(120145), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182767, NM(341), SITE(120146), t182768, uint32_t(6)); }); });
if (less(({ const Value t182770 = K_81004; invoke(t182770, NM(126), SITE(120147), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182771 = K_81004; ({ const Value t182772[] = {Value((q2_81010 + 0.5)), Value(((q2_81010 + w_81015) - 0.55)), Value(0.3), Value(2.6), Value((deep4_81011 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182771, NM(341), SITE(120148), t182772, uint32_t(7)); }); });
}
(void)({ const Value t182773 = K_81004; ({ const Value t182774[] = {Value(q2_81010), Value(((q2_81010 + w_81015) - 0.06)), Value((deep4_81011 - 1.3)), Value(deep4_81011), Value(3.0), Value(3.4), ({ const Value t182775 = K_81004; ({ const Value t182776[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182775, NM(919), SITE(120149), t182776, uint32_t(1)); }); })}; invoke(t182773, NM(418), SITE(120150), t182774, uint32_t(7)); }); });
{ double f3_81019 = 0.0;
for (; (f3_81019 < fl_81016); (f3_81019 = (f3_81019 + 1.0))) {
{
double y_81020 = (3.9 + (f3_81019 * 3.1));
(void)({ const Value t182778 = K_81004; ({ const Value t182779[] = {Value((q2_81010 + 0.2)), Value(((q2_81010 + w_81015) - 0.25)), Value((y_81020 - 0.2)), Value((y_81020 - 0.08)), Value((deep4_81011 - 0.5)), ({ const Value t182780[] = {c2_81017, Value(0.8)}; call(G.dim6_3307, undefined, t182780, uint32_t(2)); })}; invoke(t182778, NM(341), SITE(120151), t182779, uint32_t(6)); }); });
{ double i_81021 = 0.0;
for (; (i_81021 < 2.0); (i_81021 = (i_81021 + 1.0))) {
{
double a2_81022 = ({ double t182782 = (q2_81010 + 0.45); (t182782 + ((i_81021 * (w_81015 - 0.7)) / 2.0)); });
(void)({ const Value t182783 = K_81004; ({ Arr* t182784 = array(6); t182784->push(Value(a2_81022)); t182784->push(Value((a2_81022 + ((w_81015 - 1.4) / 2.0)))); t182784->push(Value((y_81020 + 0.5))); t182784->push(Value((y_81020 + 2.1))); t182784->push(Value((deep4_81011 - 0.04))); spread(t182784, (less(({ const Value t182785 = K_81004; invoke(t182785, NM(126), SITE(120153), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3308, NM(266), SITE(120152)), Value(3.0)}))); const Value t182784r = invoke(t182783, NM(341), SITE(120154), t182784->a, uint32_t(t182784->n)); keep(t182784); t182784r; }); });
}
} }
(void)({ const Value t182786 = K_81004; ({ const Value t182787[] = {Value((q2_81010 + 0.2)), Value(((q2_81010 + w_81015) - 0.25)), Value((y_81020 + 0.1)), Value((y_81020 + 0.16)), Value((deep4_81011 - 0.5)), get(G.C2_3308, NM(1699), SITE(120155))}; invoke(t182786, NM(341), SITE(120156), t182787, uint32_t(6)); }); });
if (less(({ const Value t182788 = K_81004; invoke(t182788, NM(126), SITE(120157), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182789 = K_81004; ({ const Value t182790[] = {Value(((q2_81010 + w_81015) - 1.4)), Value(((q2_81010 + w_81015) - 0.7)), Value((deep4_81011 - 0.4)), Value(deep4_81011), Value((y_81020 + 2.3)), Value((y_81020 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182789, NM(82), SITE(120158), t182790, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182791 = K_81004; invoke(t182791, NM(126), SITE(120159), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182792 = K_81004; ({ const Value t182793[] = {Value((q2_81010 + 1.0)), Value((q2_81010 + 2.2)), Value((deep4_81011 + 3.0)), Value((deep4_81011 + 4.2)), Value(h4_81018), Value((h4_81018 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182792, NM(82), SITE(120160), t182793, uint32_t(7)); }); });
}
(void)(q2_81010 = (q2_81010 + w_81015));
}
}
(void)({ const Value t182794 = K_81004; ({ const Value t182795[] = {Value((num(X_81005) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3308, NM(3103), SITE(120161))}; invoke(t182794, NM(460), SITE(120162), t182795, uint32_t(6)); }); });
for (Walk t182796(listed({Value(7.4), Value(7.9), Value(8.2)})); t182796.next();) { Value y_81023 = t182796.now();
{
(void)({ const Value t182797 = K_81004; ({ const Value t182798[] = {Value((num(X_81005) - 2.0)), y_81023, Value(2.4), add(X_81005, Value(15.0)), Value((num(y_81023) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120163))}; invoke(t182797, NM(576), SITE(120164), t182798, uint32_t(8)); }); });
(void)({ const Value t182799 = K_81004; ({ const Value t182800[] = {add(X_81005, Value(15.0)), Value((num(y_81023) - 0.7)), Value(2.4), add(X_81005, Value(32.0)), y_81023, Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120165))}; invoke(t182799, NM(576), SITE(120166), t182800, uint32_t(8)); }); });
}
}
(void)({ const Value t182801 = K_81004; ({ const Value t182802[] = {Value((num(X_81005) - 2.0)), add(X_81005, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182801, NM(3112), SITE(120167), t182802, uint32_t(6)); }); });
(void)({ const Value t182803 = K_81004; ({ const Value t182804[] = {add(X_81005, Value(15.0)), add(X_81005, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182803, NM(3112), SITE(120168), t182804, uint32_t(6)); }); });
(void)({ const Value t182805 = K_81004; ({ const Value t182806[] = {Value((num(X_81005) - 2.1)), Value((num(X_81005) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3308, NM(1699), SITE(120169))}; invoke(t182805, NM(82), SITE(120170), t182806, uint32_t(7)); }); });
(void)({ const Value t182807 = K_81004; ({ const Value t182808[] = {Value((num(X_81005) - 2.35)), Value((num(X_81005) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182807, NM(82), SITE(120171), t182808, uint32_t(7)); }); });
(void)({ const Value t182809 = K_81004; ({ const Value t182810[] = {Value((num(X_81005) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1949), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182809, NM(257), SITE(120172), t182810, uint32_t(4)); }); });
return undefined;
}
// B9 104958
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value v_81235 = c[0]; 
return ({ const Value t183747[] = {Value(0.0), ({ const Value t183748[] = {Value(255.0), Value(Jround(num(v_81235)))}; call(G.min10_3334, undefined, t183748, uint32_t(2)); })}; call(G.max10_3335, undefined, t183747, uint32_t(2)); });
}
// y 106109
Value f13599(Value r_81921, double u_81922) { Globals& G = *now_; 
return ({ const Value t185003[] = {Value((-4.0)), r_81921, Value(u_81922)}; call(G.mix3_223, undefined, t185003, uint32_t(3)); });
}
// function 106401
Value w13665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82325 = c.fn->held_()[0]; const Value flat10_82326 = c.fn->held_()[1]; const Value X2_82324 = c.fn->held_()[2];  Value K_82328 = c[0]; 
(void)({ const Value t185464 = get(get(K_82328, NM(171), SITE(121759)), NM(203), SITE(121760)); set(self, NM(203), t185464, SITE(121761)); t185464; });
(void)f3233(({ Obj* t185465 = object(2); copyInto(t185465, K_82328); t185465->put(NM(119), ({ Obj* t185466 = object(2); copyInto(t185466, get(K_82328, NM(119), SITE(121762))); t185466->put(NM(40), Value(function(w13666, "height", 0, {g_82325}, 2))); Value{t185466}; })); Value{t185465}; }), flat10_82326, X2_82324, 50.0);
return undefined;
}
// plate5 106926
Value f13780(double w_82857, double h4_82858, Value t_82859, Value k_82860) { 
return Value(function(w13781, "", 1, {Value(w_82857), Value(h4_82858), t_82859}, 2));
}
// green3 107015
Value w13802(const Call& c) { (void)c;     Value c2_82973 = c[0]; 
return ({ const Value t186340 = ({ const Value t186338 = c2_82973; !truthy(t186338) ? t186338 : Value(({ Value t186337 = element(c2_82973, 1.0); less(t186337, Value((num(element(c2_82973, 0.0)) * 1.06)), 1); })); }); !truthy(t186340) ? t186340 : Value(({ Value t186339 = element(c2_82973, 1.0); less(t186339, Value((num(element(c2_82973, 2.0)) * 1.12)), 1); })); });
}
// without2 107459
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value l_83024 = c[0]; Value q2_83025 = c[1]; 
Value left_83026 = Value(array()); Value gone2_83027 = Value(array());
for (Walk t186436(l_83024); t186436.next();) { Value p_83028 = t186436.now();
{
{ double i_83029 = 0.0;
for (; truthy(({ const bool t186439 = ({ double t186438 = i_83029; less(Value(t186438), lengthOf(q2_83025, SITE(122602)), 0); }); !t186439 ? Value(t186439) : p_83028; })); (i_83029 = (i_83029 + 1.0))) {
{
Value a2_83030 = element(q2_83025, i_83029); Value b_83031 = element(q2_83025, ({ double t186440 = (i_83029 + 1.0); Jmod(t186440, num(lengthOf(q2_83025, SITE(122603)))); })); Value o_83032 = ({ const Value t186441[] = {p_83028, a2_83030, b_83031, Value((-1.0))}; call(G.half_3422, undefined, t186441, uint32_t(4)); });
if (truthy(o_83032)) {
(void)({ const Value t186442 = left_83026; ({ const Value t186443[] = {o_83032}; invoke(t186442, NM(2), SITE(122604), t186443, uint32_t(1)); }); });
}
(void)(p_83028 = ({ const Value t186444[] = {p_83028, a2_83030, b_83031, Value(1.0)}; call(G.half_3422, undefined, t186444, uint32_t(4)); }));
}
} }
if (truthy(p_83028)) {
(void)({ const Value t186445 = gone2_83027; ({ const Value t186446[] = {p_83028}; invoke(t186445, NM(2), SITE(122605), t186446, uint32_t(1)); }); });
}
}
}
return listed({left_83026, gone2_83027});
}
// function 110738
Value w14001(const Call& c) { (void)c;     Value i_83713 = c[0]; 
return Value(equal(get(i_83713, NM(56), SITE(124077)), TX(172)));
}
// function 110957
Value w14045(const Call& c) { (void)c;   const Value X2_83887 = c.fn->held_()[0]; const Value r_83888 = c.fn->held_()[1];  Value q2_83890 = c[0]; 
return Value((less(X2_83887, Value((num(get(q2_83890, NM(77), SITE(124256))) - num(r_83888))), 1) && less(X2_83887, add(get(q2_83890, NM(75), SITE(124257)), r_83888), 0)));
}
// structures 111085
Value w14075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84008 = c[0]; Value P14_84009 = c[1]; Value at14_84010 = c[2]; Value out10_84011 = c[3]; const Value t188564 = c[4]; needObject(t188564); Value tun_84012 = get(t188564, NM(1781), SITE(124438)); Value bri_84013 = get(t188564, NM(2858), SITE(124439)); Value town2_84014 = get(t188564, NM(99), SITE(124440)); Value stops2_84015 = get(t188564, NM(2799), SITE(124441)); Value step4_84016 = get(t188564, NM(397), SITE(124442)); Value N8_84017 = get(t188564, NM(172), SITE(124443)); Value M7_84018 = get(t188564, NM(1302), SITE(124444)); 
Value w_84019 = get(self, NM(4), SITE(124445)); Value R02_84020 = Value(function(w14076, "R02", 3, {at14_84010}, 2));
if (truthy(get(w_84019, NM(92), SITE(124446)))) {
{
(void)f4169(self, L3_84008, out10_84011);
return undefined;
}
}
{ double i_84027 = 0.0;
for (; less(Value(i_84027), N8_84017, 0); (i_84027 = (i_84027 + 1.0))) {
{
Value a2_84028 = element(P14_84009, i_84027); Value b_84029 = element(P14_84009, (i_84027 + 1.0));
if ((less(get(get(a2_84028, NM(554), SITE(124447)), NM(505), SITE(124448)), Value(0.6), 1) && !truthy(get(a2_84028, NM(1781), SITE(124449))))) {
for (Walk t188566(listed({Value((-0.35)), Value(0.35)})); t188566.next();) { Value e_84037 = t188566.now();
{

(void)({ Value t188567 = f14078(a2_84028, e_84037); Value t188568 = f14078(b_84029, e_84037); f14077(t188567, t188568, 0.42, 0.74, G.STEEL8_3576, MISSING, L3_84008, R02_84020, a2_84028, b_84029); });
(void)({ Value t188569 = f14078(a2_84028, e_84037); Value t188570 = f14078(b_84029, e_84037); f14077(t188569, t188570, 0.74, 0.78, G.WHITE28_3578, MISSING, L3_84008, R02_84020, a2_84028, b_84029); });
if (less(e_84037, Value(0.0), 1)) {
(void)({ const Value t188571 = self; ({ const Value t188572[] = {L3_84008, a2_84028, at14_84010, f14078(a2_84028, e_84037), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3577}; invoke(t188571, NM(882), SITE(124450), t188572, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3771(self, L3_84008, P14_84009, at14_84010, out10_84011, step4_84016);
if (!truthy(M7_84018)) {
{
for (Walk t188573(tun_84012); t188573.next();) { Value t_84040 = t188573.now();
if ((({ Value t188574 = get(t_84040, NM(75), SITE(124451)); less(t188574, get(out10_84011, NM(77), SITE(124452)), 1); }) && ({ Value t188576 = get(t_84040, NM(77), SITE(124453)); less(t188576, ({ Value t188575 = get(out10_84011, NM(77), SITE(124454)); add(t188575, get(out10_84011, NM(58), SITE(124455))); }), 0); }))) {
(void)f3732(self, L3_84008, out10_84011, t_84040);
}
}
(void)f3714(self, L3_84008, out10_84011);
}
}
if (truthy(M7_84018)) {
{
for (Walk t188577(tun_84012); t188577.next();) { Value t_84041 = t188577.now();
for (Walk t188578(listed({listed({get(t_84041, NM(77), SITE(124456)), Value(1.0)}), listed({get(t_84041, NM(75), SITE(124457)), Value((-1.0))})})); t188578.next();) { const Value t188579 = listOf(t188578.now()); Value s2_84042 = element(t188579, 0.0); Value dir_84043 = element(t188579, 1.0);
if ((less(s2_84042, get(out10_84011, NM(77), SITE(124458)), 3) && less(s2_84042, ({ Value t188580 = get(out10_84011, NM(77), SITE(124459)); add(t188580, get(out10_84011, NM(58), SITE(124460))); }), 0))) {
{
Value c2_84044 = ({ const Value t188581 = get(self, NM(122), SITE(124461)); ({ const Value t188582[] = {s2_84042, Value(object())}; invoke(t188581, NM(53), SITE(124462), t188582, uint32_t(2)); }); }); Value q2_84045 = ({ const Value t188583 = w_84019; ({ const Value t188584[] = {s2_84042}; invoke(t188583, NM(116), SITE(124463), t188584, uint32_t(1)); }); }); Value p_84046 = made(SHAPE(2010), {s2_84042, Value(({ Value t188585 = get(c2_84044, NM(7), SITE(124464)); (num(t188585) - num(get(out10_84011, NM(7), SITE(124465)))); })), Value(({ Value t188586 = get(c2_84044, NM(8), SITE(124466)); (num(t188586) - num(get(out10_84011, NM(8), SITE(124467)))); })), Value(({ Value t188587 = get(c2_84044, NM(108), SITE(124468)); (num(t188587) - num(get(out10_84011, NM(108), SITE(124469)))); })), Value(std::cos(num(get(c2_84044, NM(95), SITE(124470))))), Value(std::sin(num(get(c2_84044, NM(95), SITE(124471))))), get(c2_84044, NM(8), SITE(124472))}); double eL_84047 = (num(({ const Value t188588[] = {q2_84045}; call(G.farOf_240, undefined, t188588, uint32_t(1)); })) - 30.0); double eR_84048 = (30.0 - num(({ const Value t188589[] = {q2_84045}; call(G.nearOf_239, undefined, t188589, uint32_t(1)); }))); Value col_84049 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84050 = 10.6;
double l_84052 = (-8.3); double r_84053 = (eR_84048 + 1.4);
(void)({ eL_84047; undefined; });
(void)({ dir_84043; undefined; });
(void)f14079((l_84052 - 0.7), l_84052, (-1.0), top2_84050, undefined, col_84049, L3_84008, R02_84020, p_84046);
(void)f14079(r_84053, (r_84053 + 0.7), (-1.0), top2_84050, undefined, col_84049, L3_84008, R02_84020, p_84046);
for (Walk t188590(listed({listed({Value((l_84052 - 0.7)), Value((-1.0))}), listed({Value((r_84053 + 0.7)), Value(1.0)})})); t188590.next();) { const Value t188591 = listOf(t188590.now()); Value o_84061 = element(t188591, 0.0); Value d_84062 = element(t188591, 1.0);
{
Value b2_84063 = ({ const Value t188592 = self; ({ const Value t188593[] = {p_84046, Value((num(dir_84043) * 5.0))}; invoke(t188592, NM(533), SITE(124473), t188593, uint32_t(2)); }); }); Value e_84064 = add(o_84061, Value((num(d_84062) * 4.6))); double y12_84065 = (top2_84050 - 0.5); double y2_84066 = (top2_84050 - 2.6); Value f3_84067 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84068 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188598 = ({ const Value t188594[] = {p_84046, o_84061, Value((-1.0))}; call(R02_84020, undefined, t188594, uint32_t(3)); }); Value t188599 = ({ const Value t188595[] = {p_84046, e_84064, Value((-1.0))}; call(R02_84020, undefined, t188595, uint32_t(3)); }); Value t188600 = ({ const Value t188596[] = {p_84046, e_84064, Value(y2_84066)}; call(R02_84020, undefined, t188596, uint32_t(3)); }); f14080(t188598, t188599, t188600, ({ const Value t188597[] = {p_84046, o_84061, Value(y12_84065)}; call(R02_84020, undefined, t188597, uint32_t(3)); }), f3_84067, d_84062, L3_84008); });
(void)({ Value t188605 = ({ const Value t188601[] = {p_84046, o_84061, Value(y12_84065)}; call(R02_84020, undefined, t188601, uint32_t(3)); }); Value t188606 = ({ const Value t188602[] = {p_84046, e_84064, Value(y2_84066)}; call(R02_84020, undefined, t188602, uint32_t(3)); }); Value t188607 = ({ const Value t188603[] = {b2_84063, e_84064, Value(y2_84066)}; call(R02_84020, undefined, t188603, uint32_t(3)); }); f14080(t188605, t188606, t188607, ({ const Value t188604[] = {b2_84063, o_84061, Value(y12_84065)}; call(R02_84020, undefined, t188604, uint32_t(3)); }), k_84068, d_84062, L3_84008); });
(void)({ Value t188612 = ({ const Value t188608[] = {p_84046, e_84064, Value((-1.0))}; call(R02_84020, undefined, t188608, uint32_t(3)); }); Value t188613 = ({ const Value t188609[] = {b2_84063, e_84064, Value((-1.0))}; call(R02_84020, undefined, t188609, uint32_t(3)); }); Value t188614 = ({ const Value t188610[] = {b2_84063, e_84064, Value(y2_84066)}; call(R02_84020, undefined, t188610, uint32_t(3)); }); f14080(t188612, t188613, t188614, ({ const Value t188611[] = {p_84046, e_84064, Value(y2_84066)}; call(R02_84020, undefined, t188611, uint32_t(3)); }), f3_84067, d_84062, L3_84008); });
for (Walk t188615(listed({Value(0.36), Value(0.7)})); t188615.next();) { Value u_84075 = t188615.now();
{
Value x_84076 = ({ const Value t188616[] = {o_84061, e_84064, u_84075}; call(G.mix3_223, undefined, t188616, uint32_t(3)); }); Value h4_84077 = ({ const Value t188617[] = {Value(y12_84065), Value(y2_84066), u_84075}; call(G.mix3_223, undefined, t188617, uint32_t(3)); });
Value p1_84078 = ({ const Value t188618 = self; ({ const Value t188619[] = {p_84046, Value((num(dir_84043) * 0.06))}; invoke(t188618, NM(533), SITE(124474), t188619, uint32_t(2)); }); });
(void)({ Value t188624 = ({ const Value t188620[] = {p1_84078, Value((num(x_84076) - 0.05)), Value((-1.0))}; call(R02_84020, undefined, t188620, uint32_t(3)); }); Value t188625 = ({ const Value t188621[] = {p1_84078, add(x_84076, Value(0.05)), Value((-1.0))}; call(R02_84020, undefined, t188621, uint32_t(3)); }); Value t188626 = ({ const Value t188622[] = {p1_84078, add(x_84076, Value(0.05)), Value((num(h4_84077) - 0.3))}; call(R02_84020, undefined, t188622, uint32_t(3)); }); Value t188627 = ({ const Value t188623[] = {p1_84078, Value((num(x_84076) - 0.05)), Value((num(h4_84077) - 0.3))}; call(R02_84020, undefined, t188623, uint32_t(3)); }); f14080(t188624, t188625, t188626, t188627, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84062, L3_84008); });
}
}
}
}
Value m3_84054 = ({ const Value t188628 = G.Moon_3401; ({ const Value t188629[] = {made(SHAPE(2011), {Value(eR_84048)})}; invoke(t188628, NM(3141), SITE(124475), t188629, uint32_t(1)); }); }); Value b_84055 = ({ const Value t188630 = self; ({ const Value t188631[] = {p_84046, Value((num(dir_84043) * 0.5))}; invoke(t188630, NM(533), SITE(124476), t188631, uint32_t(2)); }); });
(void)({ const Value t188632 = G.Moon_3401; ({ const Value t188633[] = {m3_84054, Value(top2_84050), Value(function(w14081, "", 4, {L3_84008, R02_84020, p_84046, col_84049}, 2))}; invoke(t188632, NM(3144), SITE(124477), t188633, uint32_t(3)); }); });
{ double j_84083 = 0.0;
for (; ({ double t188635 = (j_84083 + 1.0); less(Value(t188635), lengthOf(m3_84054, SITE(124478)), 0); }); (j_84083 = (j_84083 + 1.0))) {
{
Value A3_84085 = element(m3_84054, j_84083); Value B12_84086 = element(m3_84054, (j_84083 + 1.0)); Value C5_84087 = f14082(B12_84086, (j_84083 + 1.0), m3_84054); Value D9_84088 = f14082(A3_84085, j_84083, m3_84054);
(void)({ const Value t188636 = L3_84008; ({ const Value t188637[] = {({ Arr* t188638 = array(2); t188638->push(b_84055); spread(t188638, A3_84085); const Value t188638r = call(R02_84020, undefined, t188638->a, uint32_t(t188638->n)); keep(t188638); t188638r; }), ({ Arr* t188639 = array(2); t188639->push(b_84055); spread(t188639, B12_84086); const Value t188639r = call(R02_84020, undefined, t188639->a, uint32_t(t188639->n)); keep(t188639); t188639r; }), ({ Arr* t188640 = array(2); t188640->push(b_84055); spread(t188640, C5_84087); const Value t188640r = call(R02_84020, undefined, t188640->a, uint32_t(t188640->n)); keep(t188640); t188640r; }), ({ Arr* t188641 = array(2); t188641->push(b_84055); spread(t188641, D9_84088); const Value t188641r = call(R02_84020, undefined, t188641->a, uint32_t(t188641->n)); keep(t188641); t188641r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188636, NM(1626), SITE(124479), t188637, uint32_t(6)); }); });
(void)({ const Value t188642 = L3_84008; ({ const Value t188643[] = {({ Arr* t188644 = array(2); t188644->push(b_84055); spread(t188644, D9_84088); const Value t188644r = call(R02_84020, undefined, t188644->a, uint32_t(t188644->n)); keep(t188644); t188644r; }), ({ Arr* t188645 = array(2); t188645->push(b_84055); spread(t188645, C5_84087); const Value t188645r = call(R02_84020, undefined, t188645->a, uint32_t(t188645->n)); keep(t188645); t188645r; }), ({ Arr* t188646 = array(2); t188646->push(p_84046); spread(t188646, C5_84087); const Value t188646r = call(R02_84020, undefined, t188646->a, uint32_t(t188646->n)); keep(t188646); t188646r; }), ({ Arr* t188647 = array(2); t188647->push(p_84046); spread(t188647, D9_84088); const Value t188647r = call(R02_84020, undefined, t188647->a, uint32_t(t188647->n)); keep(t188647); t188647r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188642, NM(1626), SITE(124480), t188643, uint32_t(6)); }); });
(void)({ const Value t188648 = L3_84008; ({ const Value t188649[] = {({ Arr* t188650 = array(2); t188650->push(p_84046); spread(t188650, A3_84085); const Value t188650r = call(R02_84020, undefined, t188650->a, uint32_t(t188650->n)); keep(t188650); t188650r; }), ({ Arr* t188651 = array(2); t188651->push(p_84046); spread(t188651, B12_84086); const Value t188651r = call(R02_84020, undefined, t188651->a, uint32_t(t188651->n)); keep(t188651); t188651r; }), ({ Arr* t188652 = array(2); t188652->push(b_84055); spread(t188652, B12_84086); const Value t188652r = call(R02_84020, undefined, t188652->a, uint32_t(t188652->n)); keep(t188652); t188652r; }), ({ Arr* t188653 = array(2); t188653->push(b_84055); spread(t188653, A3_84085); const Value t188653r = call(R02_84020, undefined, t188653->a, uint32_t(t188653->n)); keep(t188653); t188653r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188648, NM(1626), SITE(124481), t188649, uint32_t(6)); }); });
}
} }
(void)f14079((l_84052 - 1.0), (r_84053 + 1.0), top2_84050, (top2_84050 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84049, L3_84008, R02_84020, p_84046);
(void)({ const Value t188654 = L3_84008; ({ const Value t188655[] = {({ const Value t188656[] = {p_84046, Value((l_84052 - 1.0)), Value((top2_84050 + 0.8))}; call(R02_84020, undefined, t188656, uint32_t(3)); }), ({ const Value t188657[] = {p_84046, Value((r_84053 + 1.0)), Value((top2_84050 + 0.8))}; call(R02_84020, undefined, t188657, uint32_t(3)); }), ({ const Value t188658[] = {({ const Value t188659 = self; ({ const Value t188660[] = {p_84046, Value((num(dir_84043) * 3.0))}; invoke(t188659, NM(533), SITE(124482), t188660, uint32_t(2)); }); }), Value((r_84053 + 1.0)), Value((top2_84050 + 0.8))}; call(R02_84020, undefined, t188658, uint32_t(3)); }), ({ const Value t188661[] = {({ const Value t188662 = self; ({ const Value t188663[] = {p_84046, Value((num(dir_84043) * 3.0))}; invoke(t188662, NM(533), SITE(124483), t188663, uint32_t(2)); }); }), Value((l_84052 - 1.0)), Value((top2_84050 + 0.8))}; call(R02_84020, undefined, t188661, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188654, NM(1626), SITE(124484), t188655, uint32_t(5)); }); });
for (Walk t188664(listed({Value((l_84052 + 0.7)), Value(((l_84052 + r_84053) / 2.0)), Value((r_84053 - 0.7))})); t188664.next();) { Value o_84092 = t188664.now();
{
Value p1_84093 = ({ const Value t188665 = self; ({ const Value t188666[] = {p_84046, Value((num(dir_84043) * 0.06))}; invoke(t188665, NM(533), SITE(124485), t188666, uint32_t(2)); }); });
(void)({ const Value t188667 = L3_84008; ({ const Value t188668[] = {({ const Value t188669[] = {p1_84093, Value((num(o_84092) - 0.12)), Value(7.7)}; call(R02_84020, undefined, t188669, uint32_t(3)); }), ({ const Value t188670[] = {p1_84093, add(o_84092, Value(0.12)), Value(7.7)}; call(R02_84020, undefined, t188670, uint32_t(3)); }), ({ const Value t188671[] = {p1_84093, add(o_84092, Value(0.12)), Value(top2_84050)}; call(R02_84020, undefined, t188671, uint32_t(3)); }), ({ const Value t188672[] = {p1_84093, Value((num(o_84092) - 0.12)), Value(top2_84050)}; call(R02_84020, undefined, t188672, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188667, NM(1626), SITE(124486), t188668, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188673(town2_84014); t188673.next();) { Value t_84094 = t188673.now();
{ Box* X_84095 = box(Value((std::ceil((({ Value t188676 = ({ const Value t188675[] = {t_84094, town2_84014, Value(20.0)}; call(G.begins_312, undefined, t188675, uint32_t(3)); }); Jmax(num(t188676), num(get(out10_84011, NM(77), SITE(124487)))); }) / 35.0)) * 35.0)));
for (bool t188674 = false;; t188674 = true) { if (t188674) { X_84095 = box(X_84095->v); (void)(X_84095->v = add(X_84095->v, Value(35.0)));
 } if (!({ Value t188679 = X_84095->v; less(t188679, Value(({ double t188678 = (num(get(t_84094, NM(75), SITE(124488))) - 20.0); Jmin(t188678, num(({ Value t188677 = get(out10_84011, NM(77), SITE(124489)); add(t188677, get(out10_84011, NM(58), SITE(124490))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188684 = ({ const Value t188680 = tun_84012; ({ const Value t188681[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84095), 0)}, 2))}; invoke(t188680, NM(55), SITE(124491), t188681, uint32_t(1)); }); }); truthy(t188684) ? t188684 : ({ const Value t188682 = bri_84013; ({ const Value t188683[] = {Value(function(w14084, "", 1, {Value(reinterpret_cast<uint64_t>(X_84095), 0)}, 2))}; invoke(t188682, NM(55), SITE(124492), t188683, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84096 = ({ const Value t188685 = self; ({ const Value t188686[] = {X_84095->v, out10_84011}; invoke(t188685, NM(173), SITE(124493), t188686, uint32_t(2)); }); });
for (Walk t188687(listed({Value((-1.0)), Value(1.0)})); t188687.next();) { Value side7_84099 = t188687.now();
{
double o_84100 = (num(side7_84099) * num(add(({ Value t188688 = (less(side7_84099, Value(0.0), 0) ? get(p_84096, NM(1665), SITE(124494)) : get(p_84096, NM(1666), SITE(124495))); add(t188688, Value(G.KERB_981)); }), Value(0.08))));
if ((less(side7_84099, Value(0.0), 1) && less(get(p_84096, NM(1666), SITE(124496)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188689 = self; ({ const Value t188690[] = {L3_84008, p_84096, at14_84010, Value(o_84100), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3577}; invoke(t188689, NM(882), SITE(124497), t188690, uint32_t(8)); }); });
{
Value e_84101 = ({ const Value t188691[] = {Value((({ Value t188696 = ({ const Value t188692 = w_84019; ({ const Value t188693[] = {add(X_84095->v, Value(6.0))}; invoke(t188692, NM(40), SITE(124498), t188693, uint32_t(1)); }); }); (num(t188696) - num(({ const Value t188694 = w_84019; ({ const Value t188695[] = {Value((num(X_84095->v) - 6.0))}; invoke(t188694, NM(40), SITE(124499), t188695, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t188691, uint32_t(3)); }); Value V3_84102 = ({ const Value t188698 = out10_84011; Value t188697 = get(t188698, NM(3171), SITE(124500)); if (!truthy(t188697)) { t188697 = Value(array()); set(t188698, NM(3171), t188697, SITE(124501)); } t188697; }); Value f3_84103 = ({ const Value t188699[] = {p_84096, Value(o_84100), get(p_84096, NM(200), SITE(124502))}; call(at14_84010, undefined, t188699, uint32_t(3)); });
for (Walk t188700(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188700.next();) { const Value t188701 = listOf(t188700.now()); Value m3_84104 = element(t188701, 0.0); Value t2_84105 = element(t188701, 1.0);
(void)({ const Value t188702 = V3_84102; ({ Arr* t188703 = array(7); spread(t188703, f3_84103); t188703->push(Value((-1.0))); t188703->push(Value((-1.0))); t188703->push(Value((num(m3_84104) * 0.09))); t188703->push(Value((num(t2_84105) * 8.0))); t188703->push(Value((num(get(p_84096, NM(115), SITE(124503))) * num(e_84101)))); t188703->push(Value(((-num(get(p_84096, NM(128), SITE(124504)))) * num(e_84101)))); const Value t188703r = invoke(t188702, NM(2), SITE(124505), t188703->a, uint32_t(t188703->n)); keep(t188703); t188703r; }); });
}
}
(void)({ const Value t188704 = self; ({ const Value t188705[] = {L3_84008, p_84096, at14_84010, Value((o_84100 - (num(side7_84099) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3577, Value(7.95)}; invoke(t188704, NM(882), SITE(124506), t188705, uint32_t(9)); }); });
(void)({ const Value t188706 = self; ({ const Value t188707[] = {L3_84008, p_84096, at14_84010, Value((o_84100 - (num(side7_84099) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188706, NM(882), SITE(124507), t188707, uint32_t(9)); }); });
(void)({ const Value t188708 = get(out10_84011, NM(258), SITE(124508)); ({ const Value t188709[] = {made(SHAPE(591), {({ const Value t188710[] = {p_84096, Value((o_84100 - (num(side7_84099) * 1.7))), add(get(p_84096, NM(200), SITE(124509)), Value(7.8))}; call(at14_84010, undefined, t188710, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188711 = (Jround((num(X_84095->v) / 35.0)) * 2.0); (t188711 + (less(side7_84099, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188712[] = {p_84096, Value((o_84100 - (num(side7_84099) * 1.7))), add(get(p_84096, NM(200), SITE(124510)), Value(0.05))}; call(at14_84010, undefined, t188712, uint32_t(3)); })})}; invoke(t188708, NM(2), SITE(124511), t188709, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188713 = self; ({ const Value t188714[] = {L3_84008, at14_84010, out10_84011}; invoke(t188713, NM(1468), SITE(124512), t188714, uint32_t(3)); }); });
Value kind3_84021 = ({ Value t188717 = get(get(get(self, NM(4), SITE(124513)), NM(78), SITE(124514)), NM(392), SITE(124515)); element(t188717, element(({ const Value t188715 = w_84019; ({ const Value t188716[] = {add(get(out10_84011, NM(77), SITE(124516)), Value(50.0))}; invoke(t188715, NM(400), SITE(124517), t188716, uint32_t(1)); }); }), 0.0)); });
Value what_84022 = ({ const Value t188719 = ({ const Value t188718 = get(kind3_84021, NM(881), SITE(124518)); !t188718.none() ? t188718 : get(get(w_84019, NM(78), SITE(124519)), NM(881), SITE(124520)); }); !t188719.none() ? t188719 : TX(1830); }); double every_84023 = (equal(what_84022, TX(1830)) ? 50.0 : (equal(what_84022, TX(1756)) ? 100.0 : (equal(what_84022, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188720 = every_84023; !truthy(t188720) ? Value(t188720) : Value(!truthy(get(kind3_84021, NM(99), SITE(124521)))); }))) {
{ Box* X_84106 = box(Value((std::ceil((num(get(out10_84011, NM(77), SITE(124522))) / every_84023)) * every_84023)));
for (bool t188721 = false;; t188721 = true) { if (t188721) { X_84106 = box(X_84106->v); (void)(X_84106->v = add(X_84106->v, Value(every_84023)));
 } if (!({ Value t188723 = X_84106->v; less(t188723, ({ Value t188722 = get(out10_84011, NM(77), SITE(124523)); add(t188722, get(out10_84011, NM(58), SITE(124524))); }), 0); })) break;
{
if (truthy(({ const Value t188745 = ({ const Value t188742 = ({ const Value t188740 = ({ const Value t188737 = ({ const Value t188731 = ({ const Value t188724 = town2_84014; ({ const Value t188725[] = {Value(function(w14085, "", 1, {Value(reinterpret_cast<uint64_t>(X_84106), 0)}, 2))}; invoke(t188724, NM(55), SITE(124525), t188725, uint32_t(1)); }); }); truthy(t188731) ? t188731 : ({ Value t188727; t188727 = ({ const Value t188729 = ({ const Value t188728 = M7_84018; if (t188728.none()) goto L188726; get(t188728, NM(3039), SITE(124526)); }); ({ const Value t188730[] = {Value(function(w14086, "", 1, {Value(reinterpret_cast<uint64_t>(X_84106), 0)}, 2))}; invoke(t188729, NM(55), SITE(124527), t188730, uint32_t(1)); }); }); L188726: t188727; }); }); truthy(t188737) ? t188737 : ({ Value t188733; t188733 = ({ const Value t188735 = ({ const Value t188734 = M7_84018; if (t188734.none()) goto L188732; get(t188734, NM(3132), SITE(124528)); }); ({ const Value t188736[] = {Value(function(w14087, "", 1, {Value(reinterpret_cast<uint64_t>(X_84106), 0)}, 2))}; invoke(t188735, NM(55), SITE(124529), t188736, uint32_t(1)); }); }); L188732: t188733; }); }); truthy(t188740) ? t188740 : ({ const Value t188738 = tun_84012; ({ const Value t188739[] = {Value(function(w14088, "", 1, {Value(reinterpret_cast<uint64_t>(X_84106), 0)}, 2))}; invoke(t188738, NM(55), SITE(124530), t188739, uint32_t(1)); }); }); }); truthy(t188742) ? t188742 : ({ const Value t188741[] = {w_84019, X_84106->v}; call(G.roofed_3231, undefined, t188741, uint32_t(2)); }); }); truthy(t188745) ? t188745 : ({ const Value t188743 = bri_84013; ({ const Value t188744[] = {Value(function(w14089, "", 1, {Value(reinterpret_cast<uint64_t>(X_84106), 0)}, 2))}; invoke(t188743, NM(55), SITE(124531), t188744, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84107 = ({ const Value t188746 = self; ({ const Value t188747[] = {X_84106->v, out10_84011}; invoke(t188746, NM(173), SITE(124532), t188747, uint32_t(2)); }); });
for (Walk t188748(listed({Value((-1.0)), Value(1.0)})); t188748.next();) { Value side7_84113 = t188748.now();
{
if (((less(side7_84113, Value(0.0), 1) && less(get(p_84107, NM(1666), SITE(124533)), Value(8.0), 1)) || ((equal(what_84022, TX(89)) && !truthy(get(kind3_84021, NM(417), SITE(124534)))) && less(({ const Value t188749[] = {get(w_84019, NM(106), SITE(124535)), Value(623.0), Value((num(X_84106->v) / 260.0))}; call(G.noise_227, undefined, t188749, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188750 = get(self, NM(84), SITE(124536)); ({ const Value t188751[] = {X_84106->v, side7_84113}; invoke(t188750, NM(1384), SITE(124537), t188751, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84114 = ({ const Value t188752 = w_84019; ({ const Value t188753[] = {X_84106->v}; invoke(t188752, NM(116), SITE(124538), t188753, uint32_t(1)); }); }); Value on13_84115 = ({ const Value t188754 = get(self, NM(84), SITE(124539)); ({ const Value t188755[] = {X_84106->v, side7_84113}; invoke(t188754, NM(505), SITE(124540), t188755, uint32_t(2)); }); }); double o_84116 = (num(side7_84113) * num(({ Value t188758 = (less(side7_84113, Value(0.0), 0) ? get(p_84107, NM(1665), SITE(124541)) : get(p_84107, NM(1666), SITE(124542))); add(t188758, (truthy(on13_84115) ? Value((num(({ const Value t188756[] = {Q2_84114, side7_84113}; call(G.railOff_983, undefined, t188756, uint32_t(2)); })) - 0.12)) : ({ const Value t188757[] = {Q2_84114, side7_84113}; call(G.postOff_984, undefined, t188757, uint32_t(2)); }))); })));
if (equal(what_84022, TX(1756))) {
{
(void)({ const Value t188759 = self; ({ const Value t188760[] = {L3_84008, p_84107, at14_84010, Value(o_84116), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3576}; invoke(t188759, NM(882), SITE(124543), t188760, uint32_t(8)); }); });
(void)({ const Value t188761 = self; ({ const Value t188762[] = {L3_84008, ({ const Value t188763 = self; ({ const Value t188764[] = {p_84107, Value(0.03)}; invoke(t188763, NM(533), SITE(124544), t188764, uint32_t(2)); }); }), at14_84010, Value(o_84116), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3578, Value(1.05)}; invoke(t188761, NM(882), SITE(124545), t188762, uint32_t(9)); }); });
(void)({ const Value t188765 = get(out10_84011, NM(881), SITE(124546)); ({ const Value t188766[] = {made(SHAPE(2012), {({ const Value t188767[] = {p_84107, Value(o_84116), add(get(p_84107, NM(200), SITE(124547)), Value(1.12))}; call(at14_84010, undefined, t188767, uint32_t(3)); }), side7_84113})}; invoke(t188765, NM(2), SITE(124548), t188766, uint32_t(1)); }); });
continue;
}
}
if (equal(what_84022, TX(89))) {
{
(void)({ const Value t188768 = self; ({ const Value t188769[] = {L3_84008, p_84107, at14_84010, Value(o_84116), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3578}; invoke(t188768, NM(882), SITE(124549), t188769, uint32_t(8)); }); });
(void)({ const Value t188770 = self; ({ const Value t188771[] = {L3_84008, p_84107, at14_84010, Value(o_84116), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188770, NM(882), SITE(124550), t188771, uint32_t(9)); }); });
(void)({ const Value t188772 = get(out10_84011, NM(881), SITE(124551)); ({ const Value t188773[] = {made(SHAPE(2012), {({ const Value t188774[] = {p_84107, Value(o_84116), add(get(p_84107, NM(200), SITE(124552)), Value(0.62))}; call(at14_84010, undefined, t188774, uint32_t(3)); }), side7_84113})}; invoke(t188772, NM(2), SITE(124553), t188773, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188775 = self; ({ const Value t188776[] = {L3_84008, p_84107, at14_84010, Value(o_84116), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3578}; invoke(t188775, NM(882), SITE(124554), t188776, uint32_t(8)); }); });
(void)({ const Value t188777 = self; ({ const Value t188778[] = {L3_84008, ({ const Value t188779 = self; ({ const Value t188780[] = {p_84107, Value(0.03)}; invoke(t188779, NM(533), SITE(124555), t188780, uint32_t(2)); }); }), at14_84010, Value(o_84116), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188777, NM(882), SITE(124556), t188778, uint32_t(9)); }); });
(void)({ const Value t188781 = get(out10_84011, NM(881), SITE(124557)); ({ const Value t188782[] = {made(SHAPE(2012), {({ const Value t188783[] = {p_84107, Value(o_84116), add(get(p_84107, NM(200), SITE(124558)), Value(0.79))}; call(at14_84010, undefined, t188783, uint32_t(3)); }), side7_84113})}; invoke(t188781, NM(2), SITE(124559), t188782, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188784(stops2_84015); t188784.next();) { Value i_84117 = t188784.now();
{
if (({ double t188788 = std::fabs(({ double t188786 = ({ Value t188785 = get(i_84117, NM(77), SITE(124560)); (num(t188785) - num(get(out10_84011, NM(77), SITE(124561)))); }); (t188786 - (num(get(out10_84011, NM(58), SITE(124562))) / 2.0)); })); less(Value(t188788), ({ Value t188787 = add(get(G.STOP_674, NM(100), SITE(124563)), Value(40.0)); add(t188787, Value((num(get(out10_84011, NM(58), SITE(124564))) / 2.0))); }), 0); })) {
(void)f3896(self, L3_84008, i_84117, at14_84010, out10_84011);
}
if ((({ Value t188789 = get(i_84117, NM(77), SITE(124565)); less(t188789, get(out10_84011, NM(77), SITE(124566)), 3); }) && ({ Value t188791 = get(i_84117, NM(77), SITE(124567)); less(t188791, ({ Value t188790 = get(out10_84011, NM(77), SITE(124568)); add(t188790, get(out10_84011, NM(58), SITE(124569))); }), 0); }))) {
(void)f3912(self, L3_84008, i_84117, at14_84010, out10_84011);
}
}
}
for (Walk t188792(({ const Value t188793 = w_84019; ({ const Value t188794[] = {get(out10_84011, NM(77), SITE(124570)), ({ Value t188795 = get(out10_84011, NM(77), SITE(124571)); add(t188795, get(out10_84011, NM(58), SITE(124572))); }), TX(196)}; invoke(t188793, NM(74), SITE(124573), t188794, uint32_t(3)); }); })); t188792.next();) { Value i_84118 = t188792.now();
(void)({ const Value t188796 = self; ({ const Value t188797[] = {L3_84008, i_84118, at14_84010, out10_84011}; invoke(t188796, NM(1211), SITE(124574), t188797, uint32_t(4)); }); });
}
return undefined;
}
// r 111366
Value f14133(double e2_84382, Value sd_84349, Box* i_84355, Box* k_84356, Value t_84354) { Globals& G = *now_; 
return ({ const Value t189257[] = {sd_84349, Value((1220.0 + e2_84382)), ({ double t189258 = (num(i_84355->v) * 64.0); add(Value(t189258), k_84356->v); }), Value(double(i32(num(get(t_84354, NM(77), SITE(124968)))) | i32(0.0)))}; call(G.hash_226, undefined, t189257, uint32_t(4)); });
}
// beside 111806
Value w14182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84678 = c[0]; Value out10_84679 = c[1]; Value ground5_84680 = c[2]; 
Value c2_84681 = get(i_84678, NM(1729), SITE(125995)); Value q2_84682 = get(i_84678, NM(554), SITE(125996)); Value n3_84683 = ({ const Value t190065[] = {Value(std::ceil((({ Value t190066 = get(c2_84681, NM(223), SITE(125997)); (num(t190066) - num(get(c2_84681, NM(222), SITE(125998)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_222, undefined, t190065, uint32_t(3)); }); Value V3_84684 = Value(array()); Value at14_84685 = Value(function(w14183, "at14", 1, {n3_84683, c2_84681, i_84678, out10_84679, q2_84682, ground5_84680, self}, 2));
Value a2_84686 = ({ const Value t190067[] = {Value(0.0)}; call(at14_84685, undefined, t190067, uint32_t(1)); });
{ double e_84695 = 1.0;
for (; less(Value(e_84695), n3_84683, 2); (e_84695 = (e_84695 + 1.0))) {
{
Value b_84696 = ({ const Value t190069[] = {Value(e_84695)}; call(at14_84685, undefined, t190069, uint32_t(1)); });
(void)({ const Value t190070 = V3_84684; ({ const Value t190071[] = {element(a2_84686, 0.0), ({ Value t190072 = element(a2_84686, 1.0); add(t190072, get(c2_84681, NM(224), SITE(125999))); }), element(a2_84686, 2.0), element(a2_84686, 3.0), Value(1.0), element(b_84696, 0.0), ({ Value t190073 = element(b_84696, 1.0); add(t190073, get(c2_84681, NM(224), SITE(126000))); }), element(b_84696, 2.0), element(b_84696, 3.0), Value(1.0), element(b_84696, 0.0), ({ Value t190074 = element(b_84696, 1.0); add(t190074, get(c2_84681, NM(225), SITE(126001))); }), element(b_84696, 2.0), element(b_84696, 3.0), Value(0.0), element(a2_84686, 0.0), ({ Value t190075 = element(a2_84686, 1.0); add(t190075, get(c2_84681, NM(224), SITE(126002))); }), element(a2_84686, 2.0), element(a2_84686, 3.0), Value(1.0), element(b_84696, 0.0), ({ Value t190076 = element(b_84696, 1.0); add(t190076, get(c2_84681, NM(225), SITE(126003))); }), element(b_84696, 2.0), element(b_84696, 3.0), Value(0.0), element(a2_84686, 0.0), ({ Value t190077 = element(a2_84686, 1.0); add(t190077, get(c2_84681, NM(225), SITE(126004))); }), element(a2_84686, 2.0), element(a2_84686, 3.0), Value(0.0)}; invoke(t190070, NM(2), SITE(126005), t190071, uint32_t(30)); }); });
(void)(a2_84686 = b_84696);
}
} }
(void)({ const Value t190081 = ({ const Value t190078 = get(self, NM(312), SITE(126006)); ({ const Value t190079[] = {TX(2420), ({ const Value t190080[] = {V3_84684}; construct(global(NM(510), SITE(126007)), t190080, uint32_t(1)); })}; invoke(t190078, NM(1733), SITE(126008), t190079, uint32_t(2)); }); }); set(i_84678, NM(235), t190081, SITE(126009)); t190081; });
return undefined;
}
// making 112177
static Sleeper g14235(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85094 = c[0]; 
Box* kind3_85105 = box();
Value c2_85095 = get(self, NM(128), SITE(126686)); const Value t190778 = q2_85094; needObject(t190778); Value a2_85096 = get(t190778, NM(95), SITE(126687)); Value W8_85097 = get(t190778, NM(770), SITE(126688)); Value H6_85098 = get(t190778, NM(200), SITE(126689)); Value F6_85099 = get(t190778, NM(283), SITE(126690)); Value B12_85100 = (truthy(({ const Value t190781 = get(self, NM(88), SITE(126696)); !truthy(t190781) ? t190781 : Value((std::fabs(({ Value t190780 = get(get(q2_85094, NM(121), SITE(126697)), NM(77), SITE(126698)); (num(t190780) - num(get(get(self, NM(88), SITE(126699)), NM(53), SITE(126700)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126691)) : ({ const Value t190779 = made(SHAPE(2039), {a2_85096, Value(0.0), get(get(q2_85094, NM(121), SITE(126692)), NM(77), SITE(126693)), construct(global(NM(396), SITE(126694)), nullptr, uint32_t(0))}); set(self, NM(88), t190779, SITE(126695)); t190779; }));
(void)({ const Value t190782 = B12_85100; const Value t190784 = get(t190782, NM(1190), SITE(126701)); const Value t190785 = add(t190784, ({ const Value t190786[] = {Value((num(a2_85096) - num(get(B12_85100, NM(95), SITE(126702)))))}; call(G.wrap_3593, undefined, t190786, uint32_t(1)); })); set(t190782, NM(1190), t190785, SITE(126703)); t190785; });
(void)({ const Value t190787 = a2_85096; set(B12_85100, NM(95), t190787, SITE(126704)); t190787; });
(void)({ const Value t190788 = get(get(q2_85094, NM(121), SITE(126705)), NM(77), SITE(126706)); set(B12_85100, NM(53), t190788, SITE(126707)); t190788; });
Value stay_85101 = made(SHAPE(2040), {get(B12_85100, NM(77), SITE(126708)), get(B12_85100, NM(1190), SITE(126709)), get(get(q2_85094, NM(121), SITE(126710)), NM(77), SITE(126711)), get(B12_85100, NM(611), SITE(126712)), ({ const Value t190789 = get(get(q2_85094, NM(121), SITE(126713)), NM(123), SITE(126714)); truthy(t190789) ? t190789 : Value(0.0); }), Value(array())}); double low9_85102 = (({ double t190790 = (num(H6_85098) - (G.DOWN_3591 * num(F6_85099))); (t190790 + ((num(F6_85099) / 30.0) * 4.6)); }) / num(H6_85098));
if ((!equal(get(self, NM(770), SITE(126715)), W8_85097) || !equal(get(self, NM(200), SITE(126716)), H6_85098))) {
{
(void)({ const Value t190791 = W8_85097; set(self, NM(770), t190791, SITE(126717)); t190791; });
(void)({ const Value t190792 = H6_85098; set(self, NM(200), t190792, SITE(126718)); t190792; });
(void)({ const Value t190793 = W8_85097; set(get(c2_85095, NM(1498), SITE(126719)), NM(27), t190793, SITE(126720)); t190793; });
(void)({ const Value t190794 = H6_85098; set(get(c2_85095, NM(1498), SITE(126721)), NM(40), t190794, SITE(126722)); t190794; });
}
}
Box* r_85103 = box(undefined);
Value one8_85104 = Value(function(w14236, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85105), 0), stay_85101, c2_85095, W8_85097, H6_85098, q2_85094, F6_85099, a2_85096, Value(low9_85102), Value(reinterpret_cast<uint64_t>(r_85103), 0), self}, 2)); kind3_85105->v = get(({ const Value t190795[] = {get(self, NM(4), SITE(126723))}; call(G.heavenOf_1440, undefined, t190795, uint32_t(1)); }), NM(1152), SITE(126724));
Value d0_85106 = Value(0.0);
{ double i_85117 = 0.0;
for (; (i_85117 < 40.0); (i_85117 = (i_85117 + 1.0))) {
{
(void)({ const Value t190797[] = {Value(true)}; call(one8_85104, undefined, t190797, uint32_t(1)); });
if (((i_85117 > 1.0) && !truthy(get(({ const Value t190798[] = {get(self, NM(4), SITE(126725))}; call(G.heavenOf_1440, undefined, t190798, uint32_t(1)); }), NM(923), SITE(126726))))) {
break;
}
(void)({ Value t190799 = d0_85106; if (!truthy(t190799)) { t190799 = ({ const Value t190801 = get(({ const Value t190800[] = {get(self, NM(4), SITE(126727))}; call(G.heavenOf_1440, undefined, t190800, uint32_t(1)); }), NM(2871), SITE(126728)); truthy(t190801) ? t190801 : Value(1.0); }); d0_85106 = t190799; } t190799; });
(void)(co_await Rest{Value(({ double t190805 = (0.05 + (0.15 * (1.0 - ({ Value t190803 = get(({ const Value t190802[] = {get(self, NM(4), SITE(126729))}; call(G.heavenOf_1440, undefined, t190802, uint32_t(1)); }), NM(2871), SITE(126730)); (num(t190803) / num(d0_85106)); })))); (t190805 + ({ double t190804 = (0.3 * i_85117); (t190804 / (i_85117 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126731)), NM(78), SITE(126732)), NM(848), SITE(126733)))) {
{
(void)(co_await Each{({ const Value t190807 = ({ const Value t190806[] = {get(self, NM(4), SITE(126734))}; call(G.heavenOf_1440, undefined, t190806, uint32_t(1)); }); invoke(t190807, NM(3210), SITE(126735), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85104, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190810 = ({ const bool t190808 = !truthy(get(self, NM(1347), SITE(126736))); t190808 ? Value(t190808) : get(q2_85094, NM(1273), SITE(126737)); }); truthy(t190810) ? t190810 : Value((std::fabs(({ Value t190809 = get(get(q2_85094, NM(121), SITE(126738)), NM(77), SITE(126739)); (num(t190809) - num(get(get(self, NM(1347), SITE(126740)), NM(77), SITE(126741)))); })) > 5200.0)); }))) {
(void)({ const Value t190811 = made(SHAPE(2041), {get(get(q2_85094, NM(121), SITE(126742)), NM(77), SITE(126743)), a2_85096}); set(self, NM(1347), t190811, SITE(126744)); t190811; });
}
double off3_85107 = ((-num(({ const Value t190812[] = {Value((num(a2_85096) - num(get(get(self, NM(1347), SITE(126745)), NM(95), SITE(126746)))))}; call(G.wrap_3593, undefined, t190812, uint32_t(1)); }))) * num(F6_85099));
double top2_85108 = Jmax(0.0, std::floor(({ Value t190813 = get(r_85103->v, NM(612), SITE(126747)); (num(t190813) - (0.62 * num(F6_85099))); }))); double HH2_85109 = (num(H6_85098) - top2_85108); Value far7_85110 = ({ const Value t190815 = self; Value t190814 = get(t190815, NM(337), SITE(126748)); if (!truthy(t190814)) { t190814 = ({ const Value t190818 = ({ const Value t190816 = global(NM(5), SITE(126750)); ({ const Value t190817[] = {TX(18)}; invoke(t190816, NM(39), SITE(126751), t190817, uint32_t(1)); }); }); ({ const Value t190819[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190818, NM(41), SITE(126752), t190819, uint32_t(2)); }); }); set(t190815, NM(337), t190814, SITE(126749)); } t190814; });
if ((!equal(get(get(far7_85110, NM(1498), SITE(126753)), NM(27), SITE(126754)), W8_85097) || !equal(get(get(far7_85110, NM(1498), SITE(126755)), NM(40), SITE(126756)), Value(HH2_85109)))) {
{
(void)({ const Value t190820 = W8_85097; set(get(far7_85110, NM(1498), SITE(126757)), NM(27), t190820, SITE(126758)); t190820; });
(void)({ const double t190821 = HH2_85109; set(get(far7_85110, NM(1498), SITE(126759)), NM(40), Value(t190821), SITE(126760)); t190821; });
}
} else {
{
(void)({ const Value t190822 = far7_85110; ({ const Value t190823[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190822, NM(1039), SITE(126761), t190823, uint32_t(6)); }); });
(void)({ const Value t190824 = far7_85110; ({ const Value t190825[] = {Value(0.0), Value(0.0), W8_85097, Value(HH2_85109)}; invoke(t190824, NM(1771), SITE(126762), t190825, uint32_t(4)); }); });
}
}
(void)({ Value t190827 = made(SHAPE(1927), {Value(0.0), Value((-top2_85108)), W8_85097, H6_85098}); Value t190828 = get(self, NM(4), SITE(126763)); f1974(far7_85110, t190827, t190828, ({ Obj* t190826 = object(15); copyInto(t190826, get(q2_85094, NM(121), SITE(126764))); t190826->put(NM(123), get(self, NM(1999), SITE(126765))); t190826->put(NM(77), get(get(self, NM(1347), SITE(126766)), NM(77), SITE(126767))); t190826->put(NM(1339), null); t190826->put(NM(53), Value(0.5)); t190826->put(NM(155), Value((num(F6_85099) / 30.0))); t190826->put(NM(1340), Value(1.0)); t190826->put(NM(197), Value(0.0)); t190826->put(NM(91), Value(0.0)); t190826->put(NM(854), Value(0.0)); t190826->put(NM(322), a2_85096); t190826->put(NM(295), TX(1764)); t190826->put(NM(15), Value(true)); t190826->put(NM(741), Value(off3_85107)); t190826->put(NM(450), Value(low9_85102)); Value{t190826}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85111 = Value(function(w14237, "sheet10", 2, {self}, 2));
Value all6_85112 = ({ const Value t190830 = self; Value t190829 = get(t190830, NM(1763), SITE(126768)); if (!truthy(t190829)) { t190829 = construct(global(NM(454), SITE(126770)), nullptr, uint32_t(0)); set(t190830, NM(1763), t190829, SITE(126769)); } t190829; }); Value clouds2_85113 = Value(array()); Value old3_85114 = ({ const Value t190832 = self; Value t190831 = get(t190832, NM(385), SITE(126771)); if (!truthy(t190831)) { t190831 = Value(array()); set(t190832, NM(385), t190831, SITE(126772)); } t190831; });
{ Value i_85123 = lengthOf(old3_85114, SITE(126773));
for (; truthy(({ const double t190834 = num(i_85123); i_85123 = Value((t190834 - 1.0)); t190834; })); ) {
if (!truthy(({ Value t190836; t190836 = ({ const Value t190837 = get(q2_85094, NM(638), SITE(126774)); if (t190837.none()) goto L190835; ({ const Value t190838[] = {get(element(old3_85114, i_85123), NM(49), SITE(126775))}; invoke(t190837, NM(277), SITE(126776), t190838, uint32_t(1)); }); }); L190835: t190836; }))) {
{
(void)({ const Value t190839 = get(self, NM(312), SITE(126777)); ({ const Value t190840[] = {element(old3_85114, i_85123)}; invoke(t190839, NM(928), SITE(126778), t190840, uint32_t(1)); }); });
(void)({ const Value t190841 = old3_85114; ({ const Value t190842[] = {i_85123, Value(1.0)}; invoke(t190841, NM(318), SITE(126779), t190842, uint32_t(2)); }); });
}
}
} }
for (Walk t190843(get(stay_85101, NM(74), SITE(126780))); t190843.next();) { Value e_85124 = t190843.now();
{
Value p_85125 = get(e_85124, NM(554), SITE(126781));
if (!truthy(get(p_85125, NM(675), SITE(126782)))) {
continue;
}
if ((({ Value t190844 = get(p_85125, NM(2084), SITE(126783)); !equal(t190844, get(p_85125, NM(53), SITE(126784))); }) || !truthy(get(p_85125, NM(1321), SITE(126785))))) {
{
Value t_85126 = ({ const Value t190845 = get(self, NM(312), SITE(126786)); ({ const Value t190846[] = {get(p_85125, NM(619), SITE(126787)), get(p_85125, NM(1153), SITE(126788)), Value(false)}; invoke(t190845, NM(1321), SITE(126789), t190846, uint32_t(3)); }); });
(void)({ const Value t190847 = get(self, NM(312), SITE(126790)); ({ const Value t190848[] = {t_85126, get(p_85125, NM(675), SITE(126791)), Value(0.0), Value(0.0), Value(false)}; invoke(t190847, NM(161), SITE(126792), t190848, uint32_t(5)); }); });
if (truthy(get(p_85125, NM(1321), SITE(126793)))) {
(void)({ const Value t190849 = old3_85114; ({ const Value t190850[] = {get(p_85125, NM(1321), SITE(126794))}; invoke(t190849, NM(2), SITE(126795), t190850, uint32_t(1)); }); });
}
(void)({ const Value t190851 = t_85126; set(p_85125, NM(1321), t190851, SITE(126796)); t190851; });
(void)({ const Value t190852 = get(p_85125, NM(53), SITE(126797)); set(p_85125, NM(2084), t190852, SITE(126798)); t190852; });
(void)({ const Value t190853 = all6_85112; ({ const Value t190854[] = {p_85125}; invoke(t190853, NM(232), SITE(126799), t190854, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85113, SITE(126800))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190855 = clouds2_85113; ({ const Value t190856[] = {made(SHAPE(2042), {get(e_85124, NM(49), SITE(126801)), get(get(p_85125, NM(1321), SITE(126802)), NM(49), SITE(126803)), get(e_85124, NM(1203), SITE(126804)), get(e_85124, NM(108), SITE(126805)), get(e_85124, NM(1198), SITE(126806)), get(e_85124, NM(4), SITE(126807)), get(e_85124, NM(182), SITE(126808)), get(e_85124, NM(272), SITE(126809)), get(e_85124, NM(221), SITE(126810)), get(e_85124, NM(168), SITE(126811)), get(e_85124, NM(1175), SITE(126812))})}; invoke(t190855, NM(2), SITE(126813), t190856, uint32_t(1)); }); });
}
}
for (Walk t190857(all6_85112); t190857.next();) { Value p_85127 = t190857.now();
if (!truthy(get(p_85127, NM(675), SITE(126814)))) {
{
if (truthy(get(p_85127, NM(1321), SITE(126815)))) {
(void)({ const Value t190858 = old3_85114; ({ const Value t190859[] = {get(p_85127, NM(1321), SITE(126816))}; invoke(t190858, NM(2), SITE(126817), t190859, uint32_t(1)); }); });
}
(void)({ const Value t190860 = null; set(p_85127, NM(1321), t190860, SITE(126818)); t190860; });
(void)({ const Value t190861 = all6_85112; ({ const Value t190862[] = {p_85127}; invoke(t190861, NM(496), SITE(126819), t190862, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2043), {({ const Value t190863[] = {get(self, NM(135), SITE(126820)), get(c2_85095, NM(1498), SITE(126821))}; call(sheet10_85111, undefined, t190863, uint32_t(2)); }), a2_85096, get(r_85103->v, NM(612), SITE(126822)), W8_85097, H6_85098, F6_85099, ({ const Value t190864[] = {({ const Value t190866 = self; Value t190865 = get(t190866, NM(3212), SITE(126823)); if (!truthy(t190865)) { t190865 = Value(array()); set(t190866, NM(3212), t190865, SITE(126824)); } t190865; }), get(far7_85110, NM(1498), SITE(126825))}; call(sheet10_85111, undefined, t190864, uint32_t(2)); }), Value(top2_85108), Value(HH2_85109), clouds2_85113, get(get(q2_85094, NM(121), SITE(126826)), NM(77), SITE(126827)), ({ const Value t190868 = get(({ const Value t190867[] = {get(self, NM(4), SITE(126828))}; call(G.heavenOf_1440, undefined, t190867, uint32_t(1)); }), NM(1256), SITE(126829)); truthy(t190868) ? t190868 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lid 114376
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85576 = c[0]; 
(void)({ const Value t192012 = P14_85576; ({ const Value t192013[] = {({ const Value t192014[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192014, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192012, NM(236), SITE(127597), t192013, uint32_t(4)); }); });
return undefined;
}
// back 114989
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85696 = c[0]; 
for (Walk t192624(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192624.next();) { const Value t192625 = listOf(t192624.now()); Value y_85697 = element(t192625, 0.0); Value x_85698 = element(t192625, 1.0);
(void)({ const Value t192626 = P14_85696; ({ const Value t192627[] = {({ const Value t192628[] = {Value((num(x_85698) - 4.0)), y_85697, add(x_85698, Value(3.0)), add(y_85697, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192628, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192626, NM(96), SITE(127773), t192627, uint32_t(3)); }); });
}
(void)({ const Value t192629 = P14_85696; ({ const Value t192630[] = {TX(8899), Value(0.9), TX(2505), Value(0.9)}; invoke(t192629, NM(183), SITE(127774), t192630, uint32_t(4)); }); });
(void)({ const Value t192631 = P14_85696; ({ const Value t192632[] = {TX(8900), Value(0.6), TX(2505), Value(0.7)}; invoke(t192631, NM(1805), SITE(127775), t192632, uint32_t(4)); }); });
(void)({ const Value t192633[] = {P14_85696, ({ const Value t192634[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192634, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3670, undefined, t192633, uint32_t(5)); });
(void)({ const Value t192635 = P14_85696; ({ const Value t192636[] = {({ const Value t192637[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192637, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192635, NM(1806), SITE(127776), t192636, uint32_t(4)); }); });
(void)({ const Value t192638[] = {P14_85696, Value(36.0), Value(57.0), TX(2510), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6676, undefined, t192638, uint32_t(7)); });
(void)({ const Value t192639[] = {P14_85696, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8887), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192639, uint32_t(5)); });
(void)({ const Value t192640 = P14_85696; ({ const Value t192641[] = {({ const Value t192642[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3628, undefined, t192642, uint32_t(5)); }), TX(2510)}; invoke(t192640, NM(181), SITE(127777), t192641, uint32_t(2)); }); });
(void)({ const Value t192643 = P14_85696; ({ const Value t192644[] = {({ const Value t192645[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3628, undefined, t192645, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192643, NM(181), SITE(127778), t192644, uint32_t(3)); }); });
(void)({ const Value t192646[] = {P14_85696, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6677, undefined, t192646, uint32_t(4)); });
(void)({ const Value t192647[] = {P14_85696, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3672, undefined, t192647, uint32_t(6)); });
(void)({ const Value t192648 = P14_85696; ({ const Value t192649[] = {TX(1421), ({ const Value t192650[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3628, undefined, t192650, uint32_t(5)); })}; invoke(t192648, NM(257), SITE(127779), t192649, uint32_t(2)); }); });
(void)({ const Value t192651[] = {P14_85696, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192651, uint32_t(4)); });
return undefined;
}
// lid 115349
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85754 = c[0]; 
(void)({ const Value t193087 = P14_85754; ({ const Value t193088[] = {({ const Value t193089[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3628, undefined, t193089, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193087, NM(181), SITE(127897), t193088, uint32_t(3)); }); });
(void)({ const Value t193090 = P14_85754; ({ const Value t193091[] = {({ const Value t193092[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3628, undefined, t193092, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193090, NM(181), SITE(127898), t193091, uint32_t(3)); }); });
return undefined;
}
// first 115428
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85764 = c[0]; 
(void)({ const Value t193148 = P14_85764; ({ const Value t193149[] = {({ const Value t193150[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3628, undefined, t193150, uint32_t(5)); }), TX(2549)}; invoke(t193148, NM(181), SITE(127910), t193149, uint32_t(2)); }); });
(void)({ const Value t193151 = P14_85764; ({ const Value t193152[] = {({ const Value t193153[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3627, undefined, t193153, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193151, NM(181), SITE(127911), t193152, uint32_t(2)); }); });
for (Walk t193154(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193154.next();) { Value x_85765 = t193154.now();
(void)({ const Value t193155 = P14_85764; ({ const Value t193156[] = {glue({TX(1643), x_85765, TX(8925), ({ const Value t193157[] = {Value((num(x_85765) * 0.3))}; call(G.N4_3625, undefined, t193157, uint32_t(1)); }), TX(8926)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193155, NM(183), SITE(127912), t193156, uint32_t(4)); }); });
}
(void)({ const Value t193158 = P14_85764; ({ const Value t193159[] = {TX(8927), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193158, NM(181), SITE(127913), t193159, uint32_t(2)); }); });
(void)({ const Value t193160 = P14_85764; ({ const Value t193161[] = {TX(8927), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193160, NM(236), SITE(127914), t193161, uint32_t(4)); }); });
return undefined;
}
// function 115563
Value w14441(const Call& c) { (void)c;   const Value P14_85793 = c.fn->held_()[0]; const Value s2_85794 = c.fn->held_()[1];   
return ({ double t193345 = ((-num(s2_85794)) * 38.0); Value t193346 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193347 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4578(P14_85793, Value(t193345), Value(172.0), 1.0, t193346, t193347, ({ 0.0; undefined; }), Value(true)); });
}
// nose 116512
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85941 = c[0]; 
(void)f4601(P14_85941, made(SHAPE(2059), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14515, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194217 = P14_85941; ({ const Value t194218[] = {TX(8981), Value(0.7), TX(2505), Value(0.6)}; invoke(t194217, NM(1805), SITE(128211), t194218, uint32_t(4)); }); });
(void)({ const Value t194219 = P14_85941; ({ const Value t194220[] = {TX(8982), Value(0.7), TX(2505), Value(0.6)}; invoke(t194219, NM(183), SITE(128212), t194220, uint32_t(4)); }); });
(void)({ const Value t194221 = P14_85941; ({ const Value t194222[] = {({ const Value t194223[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194223, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194221, NM(236), SITE(128213), t194222, uint32_t(4)); }); });
(void)({ const Value t194224 = P14_85941; ({ const Value t194225[] = {({ const Value t194226[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194226, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194224, NM(183), SITE(128214), t194225, uint32_t(4)); }); });
for (Walk t194227(listed({Value(82.0), Value(100.0)})); t194227.next();) { Value x_85943 = t194227.now();
(void)({ const Value t194228 = P14_85941; ({ const Value t194229[] = {({ const Value t194230[] = {Value((num(x_85943) - 5.0)), Value(370.0), add(x_85943, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3628, undefined, t194230, uint32_t(5)); }), TX(1426)}; invoke(t194228, NM(96), SITE(128215), t194229, uint32_t(2)); }); });
}
(void)({ const Value t194231 = P14_85941; ({ const Value t194232[] = {({ const Value t194233[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3628, undefined, t194233, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194231, NM(96), SITE(128216), t194232, uint32_t(3)); }); });
(void)({ const Value t194234 = P14_85941; ({ const Value t194235[] = {({ const Value t194236[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3628, undefined, t194236, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194234, NM(96), SITE(128217), t194235, uint32_t(3)); }); });
for (Walk t194237(listed({Value(52.0), Value(82.0)})); t194237.next();) { Value y_85944 = t194237.now();
(void)({ const Value t194238 = P14_85941; ({ const Value t194239[] = {({ const Value t194240[] = {Value(119.0), y_85944, Value(125.0), add(y_85944, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t194240, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194238, NM(96), SITE(128218), t194239, uint32_t(3)); }); });
}
return undefined;
}
// lamps 116513
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85942 = c[0]; 
(void)({ const Value t194242 = ({ const Value t194241[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3713, undefined, t194241, uint32_t(5)); }); ({ const Value t194243[] = {P15_85942}; call(t194242, undefined, t194243, uint32_t(1)); }); });
(void)({ const Value t194244[] = {P15_85942, ({ const Value t194245[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3630, undefined, t194245, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3653, undefined, t194244, uint32_t(4)); });
(void)({ const Value t194246[] = {P15_85942, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2532), Value(0.5), Value(1.4)}; call(G.slats_3652, undefined, t194246, uint32_t(9)); });
(void)({ const Value t194247 = P15_85942; ({ const Value t194248[] = {({ const Value t194249[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3629, undefined, t194249, uint32_t(3)); }), TX(1424)}; invoke(t194247, NM(96), SITE(128219), t194248, uint32_t(2)); }); });
(void)f4577(P15_85942, 84.0, 50.0, 4.6);
return undefined;
}
// first 117978
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86242 = c[0]; Value back5_86243 = c[1]; 
Value r_86244 = ({ const Value t196034[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t196034, uint32_t(7)); });
if (truthy(back5_86243)) {
{
(void)({ const Value t196035 = P14_86242; ({ const Value t196036[] = {({ const Value t196037[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196037, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t196035, NM(181), SITE(128816), t196036, uint32_t(2)); }); });
(void)({ const Value t196038 = P14_86242; ({ const Value t196039[] = {({ const Value t196040[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3630, undefined, t196040, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t196038, NM(181), SITE(128817), t196039, uint32_t(3)); }); });
(void)({ const Value t196041[] = {P14_86242, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3741, undefined, t196041, uint32_t(3)); });
(void)({ const Value t196042 = P14_86242; ({ const Value t196043[] = {({ const Value t196044[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t196044, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t196042, NM(96), SITE(128818), t196043, uint32_t(2)); }); });
(void)({ const Value t196045[] = {P14_86242, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3741, undefined, t196045, uint32_t(3)); });
(void)({ const Value t196046[] = {P14_86242, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3741, undefined, t196046, uint32_t(3)); });
for (Walk t196047(listed({Value(142.0), Value(168.0)})); t196047.next();) { Value y_86245 = t196047.now();
(void)({ const Value t196048 = P14_86242; ({ const Value t196049[] = {glue({TX(9107), y_86245, TX(9108), y_86245}), Value(2.0), TX(2549), Value(0.9)}; invoke(t196048, NM(1805), SITE(128819), t196049, uint32_t(4)); }); });
}
}
}
(void)({ const Value t196050 = P14_86242; ({ const Value t196051[] = {({ const Value t196052[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3628, undefined, t196052, uint32_t(5)); }), TX(1446)}; invoke(t196050, NM(96), SITE(128820), t196051, uint32_t(2)); }); });
(void)({ const Value t196053 = P14_86242; ({ const Value t196054[] = {TX(9109), Value(1.0), TX(1424), Value(0.4)}; invoke(t196053, NM(1805), SITE(128821), t196054, uint32_t(4)); }); });
(void)({ const Value t196055 = P14_86242; ({ const Value t196056[] = {r_86244, TX(1446)}; invoke(t196055, NM(181), SITE(128822), t196056, uint32_t(2)); }); });
(void)({ const Value t196057 = P14_86242; ({ const Value t196058[] = {r_86244, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196057, NM(236), SITE(128823), t196058, uint32_t(4)); }); });
(void)({ const Value t196059 = P14_86242; ({ const Value t196060[] = {r_86244, Value(0.6), TX(2505), Value(0.7)}; invoke(t196059, NM(183), SITE(128824), t196060, uint32_t(4)); }); });
(void)({ const Value t196061 = P14_86242; ({ const Value t196062[] = {({ const Value t196063[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3628, undefined, t196063, uint32_t(5)); }), TX(2562)}; invoke(t196061, NM(181), SITE(128825), t196062, uint32_t(2)); }); });
{ double x_86246 = 10.0;
for (; (x_86246 < 80.0); (void)(x_86246 = (x_86246 + 14.0))) {
(void)({ const Value t196065 = P14_86242; ({ const Value t196066[] = {({ const Value t196067[] = {Value(x_86246), Value(209.0), Value(2.4)}; call(G.ov_3629, undefined, t196067, uint32_t(3)); }), ((Jmod(x_86246, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t196065, NM(96), SITE(128826), t196066, uint32_t(2)); }); });
} }
return undefined;
}
// dash 119607
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86578 = c[0]; 
(void)({ const Value t198425 = P14_86578; ({ const Value t198426[] = {({ const Value t198427[] = {TX(9487)}; call(G.s_3757, undefined, t198427, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198425, NM(181), SITE(129595), t198426, uint32_t(2)); }); });
(void)({ const Value t198428 = P14_86578; ({ const Value t198429[] = {({ const Value t198430[] = {TX(9488)}; call(G.s_3757, undefined, t198430, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198428, NM(236), SITE(129596), t198429, uint32_t(4)); }); });
(void)({ const Value t198431 = P14_86578; ({ const Value t198432[] = {({ const Value t198433[] = {TX(9489)}; call(G.s_3757, undefined, t198433, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198431, NM(183), SITE(129597), t198432, uint32_t(4)); }); });
(void)({ const Value t198434 = P14_86578; ({ const Value t198435[] = {({ const Value t198436[] = {TX(9490)}; call(G.s_3757, undefined, t198436, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198434, NM(183), SITE(129598), t198435, uint32_t(4)); }); });
(void)({ const Value t198437 = P14_86578; ({ const Value t198438[] = {({ const Value t198439[] = {TX(9491)}; call(G.s_3757, undefined, t198439, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198437, NM(183), SITE(129599), t198438, uint32_t(4)); }); });
(void)({ const Value t198440 = P14_86578; ({ const Value t198441[] = {({ const Value t198442[] = {TX(9492)}; call(G.s_3757, undefined, t198442, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198440, NM(183), SITE(129600), t198441, uint32_t(4)); }); });
(void)({ const Value t198443 = P14_86578; ({ const Value t198444[] = {({ const Value t198445[] = {TX(9493)}; call(G.s_3757, undefined, t198445, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198443, NM(181), SITE(129601), t198444, uint32_t(2)); }); });
for (Walk t198446(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198446.next();) { const Value t198447 = listOf(t198446.now()); Value x_86580 = element(t198447, 0.0); Value y_86581 = element(t198447, 1.0); Value t198448 = element(t198447, 2.0); if (t198448.undef()) t198448 = Value(1.0); Value z_86582 = t198448;
{

Value A3_86584 = f14734(TX(9494), x_86580, z_86582, y_86581);
(void)({ const Value t198449 = P14_86578; ({ const Value t198450[] = {A3_86584, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198449, NM(181), SITE(129602), t198450, uint32_t(2)); }); });
(void)({ const Value t198451 = P14_86578; ({ const Value t198452[] = {A3_86584, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198451, NM(236), SITE(129603), t198452, uint32_t(4)); }); });
Value C5_86585 = f14734(TX(9495), x_86580, z_86582, y_86581);
(void)({ const Value t198453 = P14_86578; ({ const Value t198454[] = {C5_86585, TX(1424)}; invoke(t198453, NM(181), SITE(129604), t198454, uint32_t(2)); }); });
(void)({ const Value t198455 = P14_86578; ({ const Value t198456[] = {C5_86585, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198455, NM(183), SITE(129605), t198456, uint32_t(4)); }); });
{ double i_86591 = 0.0;
for (; (i_86591 < 4.0); (i_86591 = (i_86591 + 1.0))) {
(void)({ const Value t198458 = P14_86578; ({ const Value t198459[] = {glue({TX(1643), Value((num(x_86580) - (((i_86591 > 2.0) ? 8.2 : 9.0) * num(z_86582)))), TX(1), Value((num(y_86581) - ((28.0 + (i_86591 * 1.9)) * num(z_86582)))), TX(9242), add(x_86580, Value((((i_86591 > 2.0) ? 8.2 : 9.0) * num(z_86582))))}), Value((0.5 * num(z_86582))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198458, NM(183), SITE(129606), t198459, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198460 = P14_86578; ({ const Value t198461[] = {({ const Value t198462[] = {TX(9496)}; call(G.s_3757, undefined, t198462, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198460, NM(181), SITE(129607), t198461, uint32_t(2)); }); });
(void)({ const Value t198463 = P14_86578; ({ const Value t198464[] = {({ const Value t198465[] = {TX(9497)}; call(G.s_3757, undefined, t198465, uint32_t(1)); }), TX(1424)}; invoke(t198463, NM(181), SITE(129608), t198464, uint32_t(2)); }); });
for (Walk t198466(listed({Value(60.4), Value(68.0), Value(75.6)})); t198466.next();) { Value x_86592 = t198466.now();
(void)({ const Value t198467 = P14_86578; ({ const Value t198468[] = {glue({TX(1643), Value((num(x_86592) - 2.4)), TX(9498), add(x_86592, Value(2.4)), TX(9499)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198467, NM(183), SITE(129609), t198468, uint32_t(4)); }); });
}
(void)({ const Value t198469 = P14_86578; ({ const Value t198470[] = {({ const Value t198471[] = {TX(9500)}; call(G.s_3757, undefined, t198471, uint32_t(1)); }), TX(1424)}; invoke(t198469, NM(181), SITE(129610), t198470, uint32_t(2)); }); });
{ double i_86593 = 0.0;
for (; (i_86593 < 7.0); (i_86593 = (i_86593 + 1.0))) {
{
(void)({ const Value t198473 = P14_86578; ({ const Value t198474[] = {({ const Value t198475[] = {Value((53.4 + (i_86593 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t198475, uint32_t(5)); }), ((i_86593 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2531))}; invoke(t198473, NM(181), SITE(129611), t198474, uint32_t(2)); }); });
(void)({ const Value t198476 = P14_86578; ({ const Value t198477[] = {({ const Value t198478[] = {Value((53.4 + (i_86593 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3761, undefined, t198478, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198476, NM(181), SITE(129612), t198477, uint32_t(3)); }); });
}
} }
{ double i_86594 = 0.0;
for (; (i_86594 < 5.0); (i_86594 = (i_86594 + 1.0))) {
{
(void)({ const Value t198480 = P14_86578; ({ const Value t198481[] = {({ const Value t198482[] = {Value(((-62.0) + (i_86594 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198482, uint32_t(5)); }), TX(1424)}; invoke(t198480, NM(181), SITE(129613), t198481, uint32_t(2)); }); });
(void)({ const Value t198483 = P14_86578; ({ const Value t198484[] = {({ const Value t198485[] = {Value(((-62.0) + (i_86594 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198485, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198483, NM(183), SITE(129614), t198484, uint32_t(4)); }); });
}
} }
Value H6_86579 = ({ const Value t198486[] = {TX(9501)}; call(G.m_3758, undefined, t198486, uint32_t(1)); });
(void)({ const Value t198487 = P14_86578; ({ const Value t198488[] = {H6_86579, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198487, NM(181), SITE(129615), t198488, uint32_t(2)); }); });
(void)({ const Value t198489 = P14_86578; ({ const Value t198490[] = {H6_86579, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198489, NM(236), SITE(129616), t198490, uint32_t(4)); }); });
(void)({ const Value t198491 = P14_86578; ({ const Value t198492[] = {H6_86579, Value(0.35), TX(1424), Value(0.7)}; invoke(t198491, NM(183), SITE(129617), t198492, uint32_t(4)); }); });
(void)({ const Value t198493 = P14_86578; ({ const Value t198494[] = {({ const Value t198495[] = {TX(9502)}; call(G.m_3758, undefined, t198495, uint32_t(1)); }), TX(1424)}; invoke(t198493, NM(181), SITE(129618), t198494, uint32_t(2)); }); });
(void)({ const Value t198496 = P14_86578; ({ const Value t198497[] = {({ const Value t198498[] = {TX(9503)}; call(G.s_3757, undefined, t198498, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198496, NM(1805), SITE(129619), t198497, uint32_t(4)); }); });
(void)({ const Value t198499 = P14_86578; ({ const Value t198500[] = {({ const Value t198501[] = {TX(9504)}; call(G.m_3758, undefined, t198501, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198499, NM(181), SITE(129620), t198500, uint32_t(2)); }); });
(void)({ const Value t198502 = P14_86578; ({ const Value t198503[] = {({ const Value t198504[] = {TX(9416)}; call(G.s_3757, undefined, t198504, uint32_t(1)); }), TX(1424)}; invoke(t198502, NM(181), SITE(129621), t198503, uint32_t(2)); }); });
(void)({ const Value t198505 = P14_86578; ({ const Value t198506[] = {({ const Value t198507[] = {TX(9505)}; call(G.s_3757, undefined, t198507, uint32_t(1)); }), TX(1424)}; invoke(t198505, NM(181), SITE(129622), t198506, uint32_t(2)); }); });
(void)({ const Value t198508 = P14_86578; ({ const Value t198509[] = {({ const Value t198510[] = {TX(9506)}; call(G.s_3757, undefined, t198510, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198508, NM(181), SITE(129623), t198509, uint32_t(2)); }); });
return undefined;
}
// bonnet 122583
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87364 = c[0]; 
Value b_87365 = ({ const Value t204614[] = {TX(10657)}; call(G.shut_3784, undefined, t204614, uint32_t(1)); });
(void)({ const Value t204615 = P14_87364; ({ const Value t204616[] = {b_87365, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204615, NM(236), SITE(131695), t204616, uint32_t(4)); }); });
(void)({ const Value t204617 = P14_87364; ({ const Value t204618[] = {({ const Value t204619[] = {TX(10658)}; call(G.run4_3785, undefined, t204619, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204617, NM(183), SITE(131696), t204618, uint32_t(4)); }); });
(void)({ const Value t204620 = P14_87364; ({ const Value t204621[] = {({ const Value t204622[] = {TX(10659)}; call(G.run4_3785, undefined, t204622, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204620, NM(183), SITE(131697), t204621, uint32_t(4)); }); });
(void)({ const Value t204623 = P14_87364; ({ const Value t204624[] = {({ const Value t204625[] = {TX(10660)}; call(G.run4_3785, undefined, t204625, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204623, NM(183), SITE(131698), t204624, uint32_t(4)); }); });
return undefined;
}
// dim12 124921
Value f14954(Value d_87887, double y02_87888, double y12_87889, Value s2_87890, Value b_87891, Value P14_87876) { 
return ({ const Value t208785 = P14_87876; const Value t208786 = element(t208785, (truthy(b_87891) ? TX(10778) : TX(1356))); ({ const Value t208787[] = {d_87887, Value(y02_87888), Value(y12_87889), ({ const Value t208788 = s2_87890; ({ const Value t208789[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208788, NM(16), SITE(133265), t208789, uint32_t(1)); }); })}; call(t208786, t208785, t208787, uint32_t(4)); }); });
}
// bonnet 125382
Value w14990(const Call& c) { (void)c;     Value P14_88080 = c[0]; 
Value d_88081 = TX(11616);
(void)({ const Value t209511 = P14_88080; ({ const Value t209512[] = {d_88081, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209511, NM(236), SITE(133535), t209512, uint32_t(4)); }); });
(void)({ const Value t209513 = P14_88080; ({ const Value t209514[] = {TX(11617), Value(0.4), TX(2505), Value(0.4)}; invoke(t209513, NM(183), SITE(133536), t209514, uint32_t(4)); }); });
(void)({ const Value t209515 = P14_88080; ({ const Value t209516[] = {TX(11618), Value(0.4), TX(2505), Value(0.4)}; invoke(t209515, NM(183), SITE(133537), t209516, uint32_t(4)); }); });
(void)({ const Value t209517 = P14_88080; ({ const Value t209518[] = {TX(11619), Value(0.7), TX(1424), Value(0.9)}; invoke(t209517, NM(183), SITE(133538), t209518, uint32_t(4)); }); });
(void)({ const Value t209519 = P14_88080; ({ const Value t209520[] = {TX(11620), Value(0.7), TX(1424), Value(0.9)}; invoke(t209519, NM(183), SITE(133539), t209520, uint32_t(4)); }); });
return undefined;
}
// H6 127246
Value f15065(double k_88541) { 
return glue({TX(1643), Value(((-9.6) * k_88541)), TX(1), Value((65.4 + ((k_88541 - 1.0) * 4.0))), TX(2526), Value(((-3.0) * k_88541)), TX(1), Value((66.4 + ((k_88541 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88541)), TX(1), Value((66.4 + ((k_88541 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88541)), TX(1), Value((65.4 + ((k_88541 - 1.0) * 4.0))), TX(2526), Value((10.6 * k_88541)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88541)), TX(12264), Value((8.4 * k_88541)), TX(12265), Value((6.0 * k_88541)), TX(12266), Value((3.0 * k_88541)), TX(1), Value((52.6 - ((k_88541 - 1.0) * 6.0))), TX(2557), Value((50.4 - ((k_88541 - 1.0) * 12.0))), TX(2526), Value(((-3.0) * k_88541)), TX(1), Value((52.6 - ((k_88541 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88541)), TX(12266), Value(((-8.4) * k_88541)), TX(12265), Value(((-9.8) * k_88541)), TX(12264), Value(((-10.6) * k_88541)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88541)), TX(1), Value((65.4 + ((k_88541 - 1.0) * 4.0))), TX(2503)});
}
// front 127650
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88650 = c[0]; 
Value D9_88651 = ({ const Value t213388[] = {G.F39_3908}; call(G.sym_3833, undefined, t213388, uint32_t(1)); });
(void)({ const Value t213389 = P14_88650; ({ const Value t213390[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213389, NM(539), SITE(135051), t213390, uint32_t(3)); }); });
(void)({ const Value t213391 = P14_88650; ({ const Value t213392[] = {TX(12388), TX(1416)}; invoke(t213391, NM(96), SITE(135052), t213392, uint32_t(2)); }); });
(void)({ const Value t213393 = P14_88650; ({ const Value t213394[] = {TX(12386), TX(1416)}; invoke(t213393, NM(181), SITE(135053), t213394, uint32_t(2)); }); });
(void)({ const Value t213395[] = {P14_88650, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t213395, uint32_t(4)); });
(void)({ const Value t213396 = P14_88650; ({ const Value t213397[] = {D9_88651}; invoke(t213396, NM(181), SITE(135054), t213397, uint32_t(1)); }); });
(void)({ const Value t213398[] = {P14_88650, D9_88651, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3837, undefined, t213398, uint32_t(5)); });
Value W8_88652 = TX(12389);
(void)({ const Value t213399[] = {P14_88650, W8_88652, TX(12390), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t213399, uint32_t(6)); });
(void)({ const Value t213400 = P14_88650; ({ const Value t213401[] = {({ const Value t213402[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213402, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213400, NM(181), SITE(135055), t213401, uint32_t(3)); }); });
(void)({ const Value t213403 = P14_88650; ({ const Value t213404[] = {TX(12391), Value(0.9), TX(1424), Value(1.0)}; invoke(t213403, NM(183), SITE(135056), t213404, uint32_t(4)); }); });
(void)({ const Value t213405 = P14_88650; ({ const Value t213406[] = {({ const Value t213407[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t213407, uint32_t(3)); }), TX(1424)}; invoke(t213405, NM(181), SITE(135057), t213406, uint32_t(2)); }); });
(void)({ const Value t213408 = P14_88650; ({ const Value t213409[] = {({ const Value t213410[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3835, undefined, t213410, uint32_t(3)); }), TX(1424)}; invoke(t213408, NM(181), SITE(135058), t213409, uint32_t(2)); }); });
Value N8_88653 = TX(12392);
(void)({ const Value t213411 = P14_88650; ({ const Value t213412[] = {N8_88653, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213411, NM(236), SITE(135059), t213412, uint32_t(4)); }); });
(void)({ const Value t213413 = P14_88650; ({ const Value t213414[] = {TX(12393), Value(0.5), TX(2505), Value(0.8)}; invoke(t213413, NM(1805), SITE(135060), t213414, uint32_t(4)); }); });
(void)({ const Value t213415 = P14_88650; ({ const Value t213416[] = {TX(12394), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213415, NM(1806), SITE(135061), t213416, uint32_t(4)); }); });
(void)({ const Value t213417 = P14_88650; ({ const Value t213418[] = {TX(12395), Value(0.45), TX(1355), Value(0.6)}; invoke(t213417, NM(1805), SITE(135062), t213418, uint32_t(4)); }); });
Value V3_88654 = TX(12396);
(void)({ const Value t213419 = P14_88650; ({ const Value t213420[] = {V3_88654, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213419, NM(96), SITE(135063), t213420, uint32_t(2)); }); });
{ double x_88659 = 5.0;
for (; (x_88659 < 30.0); (void)(x_88659 = (x_88659 + 1.5))) {
(void)({ const Value t213422 = P14_88650; ({ const Value t213423[] = {glue({TX(1643), Value(x_88659), TX(12397), Value((x_88659 + 0.4)), TX(12398)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213422, NM(1805), SITE(135064), t213423, uint32_t(4)); }); });
} }
(void)({ const Value t213424 = P14_88650; ({ const Value t213425[] = {V3_88654, Value(0.45), TX(2505), Value(0.8)}; invoke(t213424, NM(1805), SITE(135065), t213425, uint32_t(4)); }); });
(void)({ const Value t213426 = P14_88650; ({ const Value t213427[] = {TX(12399), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213426, NM(1806), SITE(135066), t213427, uint32_t(4)); }); });
(void)({ const Value t213428 = P14_88650; ({ const Value t213429[] = {TX(12400), Value(0.5), TX(1416), Value(0.4)}; invoke(t213428, NM(183), SITE(135067), t213429, uint32_t(4)); }); });
(void)({ const Value t213430 = P14_88650; ({ const Value t213431[] = {TX(12401), TX(1424), Value(0.85)}; invoke(t213430, NM(181), SITE(135068), t213431, uint32_t(3)); }); });
(void)({ const Value t213432 = P14_88650; ({ const Value t213433[] = {TX(12401), Value(0.4), TX(2505), Value(0.6)}; invoke(t213432, NM(183), SITE(135069), t213433, uint32_t(4)); }); });
(void)({ const Value t213434 = P14_88650; ({ const Value t213435[] = {TX(12402), Value(0.55), TX(2505), Value(0.85)}; invoke(t213434, NM(183), SITE(135070), t213435, uint32_t(4)); }); });
Value G16_88655 = TX(12403);
(void)({ const Value t213436 = P14_88650; ({ const Value t213437[] = {TX(12404), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213436, NM(236), SITE(135071), t213437, uint32_t(4)); }); });
(void)({ const Value t213438 = P14_88650; ({ const Value t213439[] = {G16_88655, TX(1424)}; invoke(t213438, NM(181), SITE(135072), t213439, uint32_t(2)); }); });
(void)({ const Value t213440[] = {P14_88650, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3909, undefined, t213440, uint32_t(6)); });
(void)({ const Value t213441 = P14_88650; ({ const Value t213442[] = {G16_88655, Value(0.5), TX(2505), Value(0.8)}; invoke(t213441, NM(183), SITE(135073), t213442, uint32_t(4)); }); });
(void)({ const Value t213443 = P14_88650; ({ const Value t213444[] = {TX(12405), Value(0.45), TX(2505), Value(0.7)}; invoke(t213443, NM(1805), SITE(135074), t213444, uint32_t(4)); }); });
Value L3_88656 = TX(12406);
(void)({ const Value t213445 = P14_88650; ({ const Value t213446[] = {L3_88656, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213445, NM(96), SITE(135075), t213446, uint32_t(2)); }); });
(void)({ const Value t213447 = P14_88650; ({ const Value t213448[] = {TX(12407), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213447, NM(96), SITE(135076), t213448, uint32_t(2)); }); });
(void)({ const Value t213449 = P14_88650; ({ const Value t213450[] = {TX(12408), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213449, NM(96), SITE(135077), t213450, uint32_t(2)); }); });
(void)({ const Value t213451 = P14_88650; ({ const Value t213452[] = {TX(180), ({ const Value t213453[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3835, undefined, t213453, uint32_t(3)); })}; invoke(t213451, NM(257), SITE(135078), t213452, uint32_t(2)); }); });
(void)({ const Value t213454 = P14_88650; ({ const Value t213455[] = {TX(8816), ({ const Value t213456[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3836, undefined, t213456, uint32_t(5)); })}; invoke(t213454, NM(257), SITE(135079), t213455, uint32_t(2)); }); });
{ double x_88660 = 42.0;
for (; (x_88660 < 57.0); (void)(x_88660 = (x_88660 + 1.4))) {
(void)({ const Value t213458 = P14_88650; ({ const Value t213459[] = {glue({TX(1643), Value(x_88660), TX(12409), Value(x_88660), TX(12247)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213458, NM(1805), SITE(135080), t213459, uint32_t(4)); }); });
} }
(void)({ const Value t213460 = P14_88650; ({ const Value t213461[] = {TX(1857), TX(12410), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213460, NM(257), SITE(135081), t213461, uint32_t(3)); }); });
(void)({ const Value t213462 = P14_88650; ({ const Value t213463[] = {TX(12411), Value(0.5), TX(1424), Value(0.85)}; invoke(t213462, NM(1805), SITE(135082), t213463, uint32_t(4)); }); });
(void)({ const Value t213464 = P14_88650; ({ const Value t213465[] = {L3_88656, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213464, NM(1806), SITE(135083), t213465, uint32_t(4)); }); });
(void)({ const Value t213466 = P14_88650; ({ const Value t213467[] = {L3_88656, Value(0.5), TX(2505), Value(0.85)}; invoke(t213466, NM(1805), SITE(135084), t213467, uint32_t(4)); }); });
(void)({ const Value t213468 = P14_88650; ({ const Value t213469[] = {TX(12412), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213468, NM(236), SITE(135085), t213469, uint32_t(4)); }); });
(void)({ const Value t213470 = P14_88650; ({ const Value t213471[] = {TX(12413), Value(0.45), TX(2505), Value(0.7)}; invoke(t213470, NM(1805), SITE(135086), t213471, uint32_t(4)); }); });
(void)({ const Value t213472 = P14_88650; ({ const Value t213473[] = {TX(12414), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213472, NM(1806), SITE(135087), t213473, uint32_t(4)); }); });
(void)({ const Value t213474 = P14_88650; ({ const Value t213475[] = {TX(12415), Value(0.4), TX(2505), Value(0.5)}; invoke(t213474, NM(1805), SITE(135088), t213475, uint32_t(4)); }); });
Value O2_88657 = TX(12416);
(void)({ const Value t213476 = P14_88650; ({ const Value t213477[] = {O2_88657, TX(1424)}; invoke(t213476, NM(96), SITE(135089), t213477, uint32_t(2)); }); });
(void)({ const Value t213478[] = {P14_88650, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3909, undefined, t213478, uint32_t(6)); });
(void)({ const Value t213479 = P14_88650; ({ const Value t213480[] = {O2_88657, Value(0.45), TX(2505), Value(0.8)}; invoke(t213479, NM(1805), SITE(135090), t213480, uint32_t(4)); }); });
(void)({ const Value t213481 = P14_88650; ({ const Value t213482[] = {({ const Value t213483[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213483, uint32_t(3)); }), TX(1416)}; invoke(t213481, NM(96), SITE(135091), t213482, uint32_t(2)); }); });
(void)({ const Value t213484 = P14_88650; ({ const Value t213485[] = {({ const Value t213486[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213486, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213484, NM(1805), SITE(135092), t213485, uint32_t(4)); }); });
(void)({ const Value t213487 = P14_88650; ({ const Value t213488[] = {({ const Value t213489[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3835, undefined, t213489, uint32_t(3)); }), TX(1424)}; invoke(t213487, NM(96), SITE(135093), t213488, uint32_t(2)); }); });
(void)({ const Value t213490 = P14_88650; ({ const Value t213491[] = {({ const Value t213492[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3835, undefined, t213492, uint32_t(3)); }), TX(1423)}; invoke(t213490, NM(96), SITE(135094), t213491, uint32_t(2)); }); });
(void)({ const Value t213493 = P14_88650; ({ const Value t213494[] = {({ const Value t213495[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213495, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213493, NM(96), SITE(135095), t213494, uint32_t(2)); }); });
(void)({ const Value t213496 = P14_88650; ({ const Value t213497[] = {({ const Value t213498[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213498, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213496, NM(1806), SITE(135096), t213497, uint32_t(4)); }); });
(void)({ const Value t213499 = P14_88650; ({ const Value t213500[] = {TX(12417), Value(0.25), TX(2532), Value(0.6)}; invoke(t213499, NM(1805), SITE(135097), t213500, uint32_t(4)); }); });
(void)({ const Value t213501 = P14_88650; ({ const Value t213502[] = {({ const Value t213503[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3835, undefined, t213503, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t213501, NM(1805), SITE(135098), t213502, uint32_t(4)); }); });
Value M7_88658 = TX(12418);
(void)({ const Value t213504 = P14_88650; ({ const Value t213505[] = {M7_88658, TX(1424)}; invoke(t213504, NM(181), SITE(135099), t213505, uint32_t(2)); }); });
(void)({ const Value t213506 = P14_88650; ({ const Value t213507[] = {({ const Value t213508[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3836, undefined, t213508, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213506, NM(236), SITE(135100), t213507, uint32_t(4)); }); });
{ double y_88661 = 31.0;
for (; (y_88661 < 45.0); (void)(y_88661 = (y_88661 + 1.2))) {
(void)({ const Value t213510 = P14_88650; ({ const Value t213511[] = {glue({TX(12419), Value(y_88661), TX(12420), Value(y_88661)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213510, NM(183), SITE(135101), t213511, uint32_t(4)); }); });
} }
(void)({ const Value t213512[] = {P14_88650, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3909, undefined, t213512, uint32_t(8)); });
(void)({ const Value t213513 = P14_88650; ({ const Value t213514[] = {M7_88658, Value(0.5), TX(2505), Value(0.8)}; invoke(t213513, NM(183), SITE(135102), t213514, uint32_t(4)); }); });
(void)({ const Value t213515 = P14_88650; ({ const Value t213516[] = {TX(12421), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213515, NM(1806), SITE(135103), t213516, uint32_t(4)); }); });
(void)({ const Value t213517 = P14_88650; ({ const Value t213518[] = {TX(12422), Value(0.35), TX(2505), Value(0.5)}; invoke(t213517, NM(1805), SITE(135104), t213518, uint32_t(4)); }); });
(void)({ const Value t213519 = P14_88650; ({ const Value t213520[] = {TX(12423), Value(0.55), TX(2505), Value(0.75)}; invoke(t213519, NM(183), SITE(135105), t213520, uint32_t(4)); }); });
(void)({ const Value t213521 = P14_88650; ({ const Value t213522[] = {TX(12424), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213521, NM(236), SITE(135106), t213522, uint32_t(4)); }); });
(void)({ const Value t213523 = P14_88650; ({ const Value t213524[] = {TX(12425), TX(1424)}; invoke(t213523, NM(96), SITE(135107), t213524, uint32_t(2)); }); });
(void)({ const Value t213525 = P14_88650; ({ const Value t213526[] = {TX(12426), Value(0.5), TX(1416), Value(0.9)}; invoke(t213525, NM(1805), SITE(135108), t213526, uint32_t(4)); }); });
for (Walk t213527(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213527.next();) { Value y_88662 = t213527.now();
(void)({ const Value t213528 = P14_88650; ({ const Value t213529[] = {glue({TX(12427), y_88662, TX(12428), add(y_88662, Value(0.3)), TX(12428), add(y_88662, Value(2.2)), TX(12429), add(y_88662, Value(1.8)), TX(2503)}), TX(1424), Value(0.85)}; invoke(t213528, NM(96), SITE(135109), t213529, uint32_t(3)); }); });
}
(void)({ const Value t213530 = P14_88650; ({ const Value t213531[] = {({ const Value t213532[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t213532, uint32_t(5)); }), TX(1424)}; invoke(t213530, NM(181), SITE(135110), t213531, uint32_t(2)); }); });
(void)({ const Value t213533 = P14_88650; ({ const Value t213534[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213533, NM(573), SITE(135111), t213534, uint32_t(4)); }); });
(void)({ const Value t213535 = P14_88650; ({ const Value t213536[] = {({ const Value t213537[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3835, undefined, t213537, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213535, NM(96), SITE(135112), t213536, uint32_t(2)); }); });
return undefined;
}
// function 128465
Value w15102(const Call& c) { (void)c;   const Value s2_88878 = c.fn->held_()[0];  const Value t214839 = listOf(c[0]); Value x_88882 = element(t214839, 0.0); Value y_88883 = element(t214839, 1.0); 
return glue({Value((num(s2_88878) * num(x_88882))), TX(1), y_88883});
}
// T44 129795
Value w15152(const Call& c) { (void)c;     Value P14_89158 = c[0]; 
return ({ const Value t217459 = get(get(P14_89158, NM(112), SITE(136501)), NM(568), SITE(136502)); truthy(t217459) ? t217459 : (truthy(get(get(P14_89158, NM(112), SITE(136503)), NM(1056), SITE(136504))) ? TX(2562) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 129803
Value w15157(const Call& c) { (void)c;     Value v_89168 = c[0]; 
return ({ const Value t217479 = ({ const Value t217477 = Value(Jround(num(v_89168))); ({ const Value t217478[] = {Value(16.0)}; invoke(t217477, NM(986), SITE(136518), t217478, uint32_t(1)); }); }); ({ const Value t217480[] = {Value(2.0), TX(10)}; invoke(t217479, NM(987), SITE(136519), t217480, uint32_t(2)); }); });
}
// draw 130682
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89561 = c[0]; Value L3_89562 = c[1]; Value X_89563 = c[2]; 
const Value t219072 = listOf(({ const Value t219071[] = {P14_89561, L3_89562, X_89563, made(SHAPE(2086), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219071, uint32_t(4)); })); Value x_89564 = element(t219072, 0.0); Value y_89565 = element(t219072, 1.0);
for (Walk t219073(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219073.next();) { Value e_89566 = t219073.now();
{
Value d_89567 = ({ const Value t219074[] = {Value(((num(x_89564) * num(add(e_89566, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89564) * num(add(e_89566, Value(0.08)))) * 0.92)), Value((num(y_89565) - 5.0))}; call(G.two5_3965, undefined, t219074, uint32_t(4)); });
if (truthy(get(get(P14_89561, NM(112), SITE(137025)), NM(381), SITE(137026)))) {
{
if (truthy(e_89566)) {
(void)({ const Value t219075[] = {P14_89561, Value(((num(x_89564) * num(e_89566)) * 1.12)), Value(((num(x_89564) * num(e_89566)) * 0.92)), Value(6.0), Value((num(y_89565) - 5.0)), Value(1.5), Value((num(x_89564) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219075, uint32_t(8)); });
} else {
(void)({ const Value t219076[] = {P14_89561, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89565) - 5.0)), Value(1.5), Value((num(x_89564) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219076, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219077 = P14_89561; ({ const Value t219078[] = {d_89567, Value(1.5), TX(1575), Value(0.24)}; invoke(t219077, NM(1805), SITE(137027), t219078, uint32_t(4)); }); });
(void)({ const Value t219079[] = {P14_89561, ({ const Value t219080[] = {Value(((num(x_89564) * num(add(e_89566, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89564) * num(add(e_89566, Value(0.16)))) * 0.92)), Value((num(y_89565) - 5.0))}; call(G.two5_3965, undefined, t219080, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3955, undefined, t219079, uint32_t(4)); });
}
}
return undefined;
}
// draw 130715
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89583 = c[0]; Value L3_89584 = c[1]; Value X_89585 = c[2]; 
const Value t219117 = listOf(({ const Value t219116[] = {P14_89583, L3_89584, X_89585, made(SHAPE(2086), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219116, uint32_t(4)); })); Value x_89586 = element(t219117, 0.0); Value y_89587 = element(t219117, 1.0);
(void)({ const Value t219118[] = {P14_89583, ({ const Value t219119[] = {Value((num(x_89586) * 0.72)), Value(0.0), Value((num(x_89586) * 0.34)), Value((num(y_89587) - 5.0)), Value(6.0)}; call(G.between4_3967, undefined, t219119, uint32_t(5)); }), Value(0.0), y_89587, Value(0.12)}; call(G.raise_3959, undefined, t219118, uint32_t(5)); });
(void)({ const Value t219120[] = {P14_89583, ({ const Value t219121[] = {Value((num(x_89586) * 0.72)), Value(0.0), Value((num(x_89586) * 0.34)), Value((num(y_89587) - 5.0)), Value(6.0)}; call(G.two5_3965, undefined, t219121, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3958, undefined, t219120, uint32_t(4)); });
return undefined;
}
// draw 130937
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89752 = c[0]; Value L3_89753 = c[1]; Value X_89754 = c[2]; 
const Value t219496 = listOf(({ const Value t219495[] = {P14_89752, L3_89753, X_89754, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219495, uint32_t(4)); })); Value x_89755 = element(t219496, 0.0); Value y_89756 = element(t219496, 1.0);
if (truthy(get(get(P14_89752, NM(112), SITE(137073)), NM(381), SITE(137074)))) {
(void)({ const Value t219497[] = {P14_89752, Value(0.0), Value(0.0), Value(0.0), add(L3_89753, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3954, undefined, t219497, uint32_t(7)); });
} else {
(void)({ const Value t219498 = P14_89752; ({ const Value t219499[] = {glue({TX(13362), ({ const Value t219500[] = {add(y_89756, Value(4.0))}; call(G.N5_3952, undefined, t219500, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219498, NM(183), SITE(137075), t219499, uint32_t(4)); }); });
}
(void)({ const Value t219501[] = {P14_89752, ({ const Value t219502[] = {Value((num(x_89755) * 0.86)), Value(0.0), Value((num(x_89755) * 0.84)), Value((num(y_89756) - 14.0))}; call(G.two5_3965, undefined, t219502, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219501, uint32_t(4)); });
return undefined;
}
// COLOUR 131011
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value i_89761 = c[0]; Value v_89762 = c[1]; 
Value p_89763 = ({ const Value t219509 = ({ const Value t219508[] = {i_89761, v_89762}; call(G.paintOf2_1263, undefined, t219508, uint32_t(2)); }); truthy(t219509) ? t219509 : Value(object()); });
return listed({({ const Value t219510[] = {(truthy(({ const Value t219511 = regex(TX(13374), ""); ({ const Value t219512[] = {({ const Value t219513 = get(p_89763, NM(128), SITE(137080)); truthy(t219513) ? t219513 : TX(2); })}; invoke(t219511, NM(210), SITE(137081), t219512, uint32_t(1)); }); })) ? get(p_89763, NM(128), SITE(137079)) : TX(13373))}; call(G.hex7_3972, undefined, t219510, uint32_t(1)); }), (truthy(get(p_89763, NM(13), SITE(137085))) ? ({ const Value t219514[] = {get(p_89763, NM(13), SITE(137082))}; call(G.hex7_3972, undefined, t219514, uint32_t(1)); }) : (truthy(get(p_89763, NM(497), SITE(137084))) ? ({ const Value t219515[] = {get(p_89763, NM(497), SITE(137083))}; call(G.hex7_3972, undefined, t219515, uint32_t(1)); }) : null))});
}
// constructor 131545
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90098 = c[0]; Value world_90099 = c[1]; Value t220133 = c[2]; if (t220133.undef()) t220133 = Value(object()); const Value t220134 = t220133; needObject(t220134); Value t220135 = get(t220134, NM(3261), SITE(137600)); if (t220135.undef()) t220135 = Value(false); Value local2_90100 = t220135; 
(void)({ const Value t220136 = gl_90098; set(self, NM(312), t220136, SITE(137601)); t220136; });
(void)({ const Value t220137 = world_90099; set(self, NM(4), t220137, SITE(137602)); t220137; });
(void)({ const Value t220138 = construct(global(NM(396), SITE(137603)), nullptr, uint32_t(0)); set(self, NM(112), t220138, SITE(137604)); t220138; });
(void)({ const Value t220139 = Value(array()); set(self, NM(554), t220139, SITE(137605)); t220139; });
(void)({ const Value t220140 = Value(array()); set(self, NM(1645), t220140, SITE(137606)); t220140; });
(void)({ const Value t220141 = construct(global(NM(396), SITE(137607)), nullptr, uint32_t(0)); set(self, NM(1391), t220141, SITE(137608)); t220141; });
(void)({ const Value t220142 = construct(global(NM(396), SITE(137609)), nullptr, uint32_t(0)); set(self, NM(197), t220142, SITE(137610)); t220142; });
(void)({ const Value t220143 = construct(global(NM(396), SITE(137611)), nullptr, uint32_t(0)); set(self, NM(299), t220143, SITE(137612)); t220143; });
(void)({ const Value t220144 = construct(global(NM(396), SITE(137613)), nullptr, uint32_t(0)); set(self, NM(621), t220144, SITE(137614)); t220144; });
(void)({ const Value t220145 = construct(global(NM(396), SITE(137615)), nullptr, uint32_t(0)); set(self, NM(337), t220145, SITE(137616)); t220145; });
(void)({ const double t220146 = 0.0; set(self, NM(2616), Value(t220146), SITE(137617)); t220146; });
(void)({ const Value t220147 = null; set(self, NM(2636), t220147, SITE(137618)); t220147; });
(void)({ const Value t220148 = null; set(self, NM(321), t220148, SITE(137619)); t220148; });
(void)({ const Value t220149 = made(SHAPE(409), {Value(function(w15348, "get", 1, {self}, 2))}); set(self, NM(1321), t220149, SITE(137620)); t220149; });
(void)({ const double t220150 = 0.0; set(self, NM(3262), Value(t220150), SITE(137621)); t220150; });
Value set7_90101 = made(SHAPE(2127), {get(world_90099, NM(106), SITE(137622)), get(get(world_90099, NM(78), SITE(137623)), NM(49), SITE(137624)), get(world_90099, NM(351), SITE(137625)), get(world_90099, NM(395), SITE(137626)), get(world_90099, NM(92), SITE(137627))});
if (((!truthy(local2_90100) && !equal(Value(kindOf(globalOr(NM(3258)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
{ try {
(void)({ const Value t220152[] = {G.tired_3996}; call(global(NM(1214), SITE(137628)), undefined, t220152, uint32_t(1)); });
(void)({ const Value t220154 = ({ const Value t220153 = G.spare2_3993; truthy(t220153) ? t220153 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220154, SITE(137629)); t220154; });
(void)(G.spare2_3993 = null);
(void)({ const double t220155 = (G.calls_3995 = (G.calls_3995 + 1.0)); set(set7_90101, NM(115), Value(t220155), SITE(137630)); t220155; });
(void)({ const Value t220156[] = {get(self, NM(135), SITE(137631)), get(set7_90101, NM(115), SITE(137632)), get(self, NM(554), SITE(137633))}; call(G.hear_3997, undefined, t220156, uint32_t(3)); });
(void)({ Value t220158 = get(self, NM(135), SITE(137634)); ({ const Value t220157 = Value(function(w15349, "", 1, {self}, 2)); set(t220158, NM(3263), t220157, SITE(137635)); t220157; }); });
(void)({ const Value t220159 = get(self, NM(135), SITE(137636)); ({ const Value t220160[] = {made(SHAPE(1007), {set7_90101})}; invoke(t220159, NM(2585), SITE(137637), t220160, uint32_t(1)); }); });
(void)({ const Value t220162 = ({ const Value t220161 = G.spare22_3994; truthy(t220161) ? t220161 : call(G.born_3992, undefined, nullptr, uint32_t(0)); }); set(self, NM(635), t220162, SITE(137638)); t220162; });
(void)(G.spare22_3994 = null);
(void)({ const Value t220163[] = {get(self, NM(635), SITE(137639)), get(set7_90101, NM(115), SITE(137640)), get(self, NM(554), SITE(137641)), Value(true)}; call(G.hear_3997, undefined, t220163, uint32_t(4)); });
(void)({ Value t220165 = get(self, NM(635), SITE(137642)); ({ const Value t220164 = Value(function(w15350, "", 0, {self}, 2)); set(t220165, NM(3263), t220164, SITE(137643)); t220164; }); });
(void)({ const Value t220166 = get(self, NM(635), SITE(137644)); ({ const Value t220167[] = {made(SHAPE(1007), {({ Obj* t220168 = object(2); copyInto(t220168, set7_90101); t220168->put(NM(321), Value(true)); Value{t220168}; })})}; invoke(t220166, NM(2585), SITE(137645), t220167, uint32_t(1)); }); });
}
 catch (Thrown& t220151) { (void)t220151; 
(void)({ Value t220170; t220170 = ({ const Value t220171 = get(self, NM(635), SITE(137646)); if (t220171.none()) goto L220169; invoke(t220171, NM(3260), SITE(137647), nullptr, uint32_t(0)); }); L220169: t220170; });
(void)({ const Value t220172 = null; set(self, NM(635), t220172, SITE(137648)); t220172; });
if (truthy(({ const Value t220173 = get(self, NM(135), SITE(137649)); !truthy(t220173) ? t220173 : Value(!truthy(get(self, NM(554), SITE(137650)))); }))) {
(void)({ const Value t220174 = null; set(self, NM(135), t220174, SITE(137651)); t220174; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137652)))) {
(void)({ const Value t220175 = self; invoke(t220175, NM(447), SITE(137653), nullptr, uint32_t(0)); });
}
return self;
}
// A_ 132054
Value w15402(const Call& c) { (void)c;     Value K_90302 = c[0]; Value X_90303 = c[1]; 
return ({ const Value t220779 = get(K_90302, NM(119), SITE(138221)); ({ const Value t220780[] = {X_90303}; invoke(t220779, NM(40), SITE(138222), t220780, uint32_t(1)); }); });
}
// before 133915
Value w15547(const Call& c) { (void)c;     Value q2_91349 = c[0]; 
return ({ Obj* t223248 = object(14); copyInto(t223248, q2_91349); t223248->put(NM(438), ({ 0.0; undefined; })); t223248->put(NM(324), Value(14.0)); t223248->put(NM(345), Value(0.0)); t223248->put(NM(186), Value(1.0)); t223248->put(NM(365), Value(0.1)); t223248->put(NM(103), Value(0.0)); t223248->put(NM(488), Value(0.0)); t223248->put(NM(189), Value(0.0)); t223248->put(NM(428), Value(0.0)); t223248->put(NM(325), Value(0.0)); t223248->put(NM(332), Value(0.0)); t223248->put(NM(184), Value(900.0)); t223248->put(NM(250), Value(0.0)); Value{t223248}; });
}
// function 133933
Value w15552(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4107, G.FAR12_4108});
}
// function 134244
Value w15588(const Call& c) { (void)c;     Value a2_91575 = c[0]; Value b_91576 = c[1]; 
return Value(({ Value t224262 = get(b_91576, NM(77), SITE(141224)); (num(t224262) - num(get(a2_91575, NM(77), SITE(141225)))); }));
}
// function 134268
Value w15589(const Call& c) { (void)c;   const Value s2_91492 = c.fn->held_()[0]; const Value back5_91504 = c.fn->held_()[1];  Value q2_91584 = c[0]; 
return ({ const Value t224264 = get(q2_91584, NM(219), SITE(141226)); !truthy(t224264) ? t224264 : Value(({ Value t224263 = add(get(q2_91584, NM(77), SITE(141227)), Value(200.0)); less(t224263, Value(((num(s2_91492) - num(back5_91504)) - 4.0)), 1); })); });
}
// function 135069
Value w15703(const Call& c) { (void)c;     Value p_92199 = c[0]; 
return element(p_92199, 0.0);
}
// door 135349
Value w15717(const Call& c) { (void)c;     Value D9_92240 = c[0]; 
(void)({ const Value t225822 = D9_92240; ({ const Value t225823[] = {TX(13497), Value(0.5), TX(1424), Value(0.7)}; invoke(t225822, NM(183), SITE(142337), t225823, uint32_t(4)); }); });
(void)({ const Value t225824 = D9_92240; ({ const Value t225825[] = {TX(13498), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t225824, NM(181), SITE(142338), t225825, uint32_t(2)); }); });
(void)({ const Value t225826 = D9_92240; ({ const Value t225827[] = {TX(13498), Value(0.4), TX(1424), Value(0.7)}; invoke(t225826, NM(47), SITE(142339), t225827, uint32_t(4)); }); });
(void)({ const Value t225828 = D9_92240; ({ const Value t225829[] = {({ const Value t225830 = D9_92240; ({ const Value t225831[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t225830, NM(82), SITE(142340), t225831, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225828, NM(181), SITE(142341), t225829, uint32_t(2)); }); });
(void)({ const Value t225832 = D9_92240; ({ const Value t225833[] = {TX(13499), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t225832, NM(236), SITE(142342), t225833, uint32_t(3)); }); });
(void)({ const Value t225834 = D9_92240; ({ const Value t225835[] = {TX(13500), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t225834, NM(181), SITE(142343), t225835, uint32_t(4)); }); });
(void)({ const Value t225836 = D9_92240; ({ const Value t225837[] = {TX(13501), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t225836, NM(183), SITE(142344), t225837, uint32_t(5)); }); });
(void)({ const Value t225838 = D9_92240; ({ const Value t225839[] = {({ const Value t225840 = D9_92240; ({ const Value t225841[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225840, NM(15), SITE(142345), t225841, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225838, NM(181), SITE(142346), t225839, uint32_t(2)); }); });
(void)({ const Value t225842 = D9_92240; ({ const Value t225843[] = {({ const Value t225844 = D9_92240; ({ const Value t225845[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t225844, NM(15), SITE(142347), t225845, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225842, NM(47), SITE(142348), t225843, uint32_t(4)); }); });
return undefined;
}
// door 135629
Value w15734(const Call& c) { (void)c;     Value D9_92297 = c[0]; 
Value I2_92298 = TX(13544);
(void)({ const Value t226162 = D9_92297; ({ const Value t226163[] = {I2_92298, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t226162, NM(181), SITE(142492), t226163, uint32_t(2)); }); });
(void)({ const Value t226164 = D9_92297; ({ const Value t226165[] = {I2_92298, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t226164, NM(236), SITE(142493), t226165, uint32_t(2)); }); });
(void)({ const Value t226166 = D9_92297; ({ const Value t226167[] = {I2_92298, Value(0.45), TX(1424), Value(0.8)}; invoke(t226166, NM(47), SITE(142494), t226167, uint32_t(4)); }); });
(void)({ const Value t226168 = D9_92297; ({ const Value t226169[] = {TX(13545), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226168, NM(181), SITE(142495), t226169, uint32_t(2)); }); });
for (Walk t226170(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t226170.next();) { const Value t226171 = listOf(t226170.now()); Value b_92299 = element(t226171, 0.0); Value h4_92300 = element(t226171, 1.0);
{
(void)({ const Value t226172 = D9_92297; ({ const Value t226173[] = {({ const Value t226174 = D9_92297; ({ const Value t226175[] = {b_92299, h4_92300, add(b_92299, Value(2.6)), add(h4_92300, Value(3.0)), Value(0.5)}; invoke(t226174, NM(82), SITE(142496), t226175, uint32_t(5)); }); }), TX(1424)}; invoke(t226172, NM(181), SITE(142497), t226173, uint32_t(2)); }); });
(void)({ const Value t226176 = D9_92297; ({ const Value t226177[] = {({ const Value t226178 = D9_92297; ({ const Value t226179[] = {b_92299, h4_92300, add(b_92299, Value(2.6)), add(h4_92300, Value(3.0)), Value(0.5)}; invoke(t226178, NM(82), SITE(142498), t226179, uint32_t(5)); }); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t226176, NM(47), SITE(142499), t226177, uint32_t(4)); }); });
}
}
(void)({ const Value t226180 = D9_92297; ({ const Value t226181[] = {({ const Value t226182 = D9_92297; ({ const Value t226183[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t226182, NM(82), SITE(142500), t226183, uint32_t(5)); }); }), TX(2549)}; invoke(t226180, NM(181), SITE(142501), t226181, uint32_t(2)); }); });
(void)({ const Value t226184 = D9_92297; ({ const Value t226185[] = {({ const Value t226186 = D9_92297; ({ const Value t226187[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t226186, NM(82), SITE(142502), t226187, uint32_t(5)); }); }), TX(1424)}; invoke(t226184, NM(181), SITE(142503), t226185, uint32_t(2)); }); });
(void)({ const Value t226188 = D9_92297; ({ const Value t226189[] = {({ const Value t226190 = D9_92297; ({ const Value t226191[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t226190, NM(82), SITE(142504), t226191, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.0)}; invoke(t226188, NM(181), SITE(142505), t226189, uint32_t(4)); }); });
(void)({ const Value t226192 = D9_92297; ({ const Value t226193[] = {TX(13546), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t226192, NM(183), SITE(142506), t226193, uint32_t(5)); }); });
(void)({ const Value t226194 = D9_92297; ({ const Value t226195[] = {TX(13547), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226194, NM(181), SITE(142507), t226195, uint32_t(4)); }); });
return undefined;
}
// function 138820
Value w15992(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93362 = c.fn->held_()[0];  Value q2_93365 = c[0]; 
(void)({ Value t229775 = get(self, NM(799), SITE(144927)); ({ const double t229774 = 0.0; put(t229775, add(i_93362, Value(9.0)), Value(t229774)); t229774; }); });
(void)({ const Value t229776 = TX(2630); set(q2_93365, NM(57), t229776, SITE(144928)); t229776; });
return undefined;
}
// breath 138995
Value w16001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93437 = c[0]; Value dt_93438 = c[1]; Value v_93439 = c[2]; 
Value g_93440 = get(self, NM(3158), SITE(145246)); Value i_93441 = get(self, NM(3420), SITE(145247)); bool run9_93442 = (less(get(t_93437, NM(2322), SITE(145248)), Value(0.0), 1) && less(get(t_93437, NM(1840), SITE(145249)), Value(0.0), 1)); double n3_93443 = ({ Value t230144 = ({ const Value t230142 = get(t_93437, NM(0), SITE(145250)); truthy(t230142) ? t230142 : Value(0.0); }); (num(t230144) / num(({ const Value t230143 = get(i_93441, NM(1845), SITE(145251)); truthy(t230143) ? t230143 : Value(6000.0); }))); }); Value ped_93444 = ({ const Value t230146 = ({ const Value t230145 = get(t_93437, NM(2646), SITE(145252)); !t230145.none() ? t230145 : get(t_93437, NM(547), SITE(145253)); }); !t230146.none() ? t230146 : Value(0.0); }); Value pops_93445 = ({ const Value t230147 = get(get(self, NM(128), SITE(145254)), NM(3476), SITE(145255)); truthy(t230147) ? t230147 : Value(0.0); });
(void)({ const double t230149 = Jmax(0.0, ({ Value t230148 = get(self, NM(3431), SITE(145256)); (num(t230148) - (num(dt_93438) * 5.0)); })); set(self, NM(3431), Value(t230149), SITE(145257)); t230149; });
(void)({ const double t230151 = Jmax(0.0, ({ Value t230150 = get(self, NM(202), SITE(145258)); (num(t230150) - (num(dt_93438) * 6.0)); })); set(self, NM(202), Value(t230151), SITE(145259)); t230151; });
(void)({ const double t230153 = Jmax(0.0, ({ Value t230152 = get(self, NM(3429), SITE(145260)); (num(t230152) - (num(dt_93438) * 3.0)); })); set(self, NM(3429), Value(t230153), SITE(145261)); t230153; });
(void)({ const Value t230155 = (run9_93442 ? add(({ const Value t230154 = get(self, NM(2136), SITE(145262)); truthy(t230154) ? t230154 : Value(0.0); }), dt_93438) : Value(0.0)); set(self, NM(2136), t230155, SITE(145263)); t230155; });
if (!run9_93442) {
{
(void)({ const double t230156 = 0.0; set(self, NM(3423), Value(t230156), SITE(145264)); t230156; });
return undefined;
}
}
Value cold3_93446 = ({ const Value t230157[] = {Value(((52.0 - num(({ const Value t230158 = get(t_93437, NM(2515), SITE(145265)); !t230158.none() ? t230158 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4206, undefined, t230157, uint32_t(1)); });
if (((less(cold3_93446, Value(0.0), 1) && less(v_93439, Value(12.0), 0)) && !truthy(get(i_93441, NM(2022), SITE(145266))))) {
{ Value k_93449 = ({ const Value t230160 = self; ({ const Value t230161[] = {Value(5.0), Value(((7.0 * num(cold3_93446)) + (4.0 * n3_93443))), dt_93438}; invoke(t230160, NM(2796), SITE(145267), t230161, uint32_t(3)); }); });
for (; truthy(({ const double t230162 = num(k_93449); k_93449 = Value((t230162 - 1.0)); t230162; })); ) {
(void)({ const Value t230163 = self; ({ const Value t230164[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93446)}; invoke(t230163, NM(3446), SITE(145268), t230164, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93441, NM(2022), SITE(145269)))) {
{
Value lack_93450 = ({ const Value t230165[] = {Value((1.1 - ({ Value t230168 = ({ const Value t230166 = get(t_93437, NM(1914), SITE(145270)); truthy(t230166) ? t230166 : Value(0.0); }); (num(t230168) / Jmax(0.3, num(({ const Value t230167 = get(i_93441, NM(1914), SITE(145271)); truthy(t230167) ? t230167 : Value(1.0); })))); })))}; call(G.clamp18_4206, undefined, t230165, uint32_t(1)); }); double soot_93451 = ({ double t230169 = (num(ped_93444) * (0.12 + (0.88 * num(lack_93450)))); (t230169 * (equal(get(self, NM(56), SITE(145272)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93451 > 0.05)) {
{ Value k_93452 = ({ const Value t230171 = self; ({ const Value t230172[] = {Value(5.0), Value((34.0 * soot_93451)), dt_93438}; invoke(t230171, NM(2796), SITE(145273), t230172, uint32_t(3)); }); });
for (; truthy(({ const double t230173 = num(k_93452); k_93452 = Value((t230173 - 1.0)); t230173; })); ) {
(void)({ const Value t230174 = self; ({ const Value t230175[] = {Value(2.0), Value((1.3 + soot_93451)), Value((0.55 + (0.7 * soot_93451))), Value((1.0 + n3_93443))}; invoke(t230174, NM(3446), SITE(145274), t230175, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93441, NM(56), SITE(145275)), TX(3614)) && equal(get(self, NM(909), SITE(145276)), Value(61.0)))) {
{
(void)({ const double t230180 = ((less(ped_93444, Value(0.08), 0) && (n3_93443 > 0.3)) ? Jmin(1.0, num(({ Value t230177 = ({ const Value t230176 = get(self, NM(3477), SITE(145277)); truthy(t230176) ? t230176 : Value(0.0); }); add(t230177, Value((num(dt_93438) * 0.3))); }))) : Jmax(0.0, ({ Value t230179 = ({ const Value t230178 = get(self, NM(3477), SITE(145278)); truthy(t230178) ? t230178 : Value(0.0); }); (num(t230179) - (num(dt_93438) * 0.7)); }))); set(self, NM(3477), Value(t230180), SITE(145279)); t230180; });
Value rich_93453 = (less(ped_93444, Value(0.08), 1) ? get(self, NM(3477), SITE(145280)) : Value(0.0));
{ Value k_93454 = ({ const Value t230182 = self; ({ const Value t230183[] = {Value(5.0), Value(({ double t230185 = ({ double t230184 = (7.0 + (12.0 * num(cold3_93446))); (t230184 + ((10.0 * n3_93443) * (0.4 + (0.6 * num(ped_93444))))); }); (t230185 + (30.0 * num(rich_93453))); })), dt_93438}; invoke(t230182, NM(2796), SITE(145281), t230183, uint32_t(3)); }); });
for (; truthy(({ const double t230186 = num(k_93454); k_93454 = Value((t230186 - 1.0)); t230186; })); ) {
(void)({ const Value t230187 = self; ({ const Value t230188[] = {Value(8.0), add(({ const Value t230189[] = {Value(1.3), Value(2.3)}; call(G.between3_3469, undefined, t230189, uint32_t(2)); }), rich_93453), Value(({ double t230190 = (1.0 + (0.4 * num(cold3_93446))); (t230190 + (0.5 * num(rich_93453))); }))}; invoke(t230187, NM(3446), SITE(145282), t230188, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93441, NM(56), SITE(145283)), TX(3614))) {
{ Value k_93455 = ({ const Value t230192 = self; ({ const Value t230193[] = {Value(5.0), Value((5.0 + (9.0 * n3_93443))), dt_93438}; invoke(t230192, NM(2796), SITE(145284), t230193, uint32_t(3)); }); });
for (; truthy(({ const double t230194 = num(k_93455); k_93455 = Value((t230194 - 1.0)); t230194; })); ) {
(void)({ const Value t230195 = self; ({ const Value t230196[] = {Value(4.0), ({ const Value t230197[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230197, uint32_t(2)); }), Value((0.9 + (less(cold3_93446, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230195, NM(3446), SITE(145285), t230196, uint32_t(3)); }); });
} }
}
}
bool lift6_93447 = (less(get(self, NM(3423), SITE(145286)), Value(0.5), 1) && less(ped_93444, Value(0.12), 0)); bool shift_93448 = (less(get(t_93437, NM(2387), SITE(145287)), Value(0.0), 1) && !truthy(get(self, NM(3478), SITE(145288))));
(void)({ const bool t230198 = (less(ped_93444, Value(0.08), 0) && (n3_93443 > 0.55)); set(self, NM(479), Value(t230198), SITE(145289)); t230198; });
if (less(get(t_93437, NM(202), SITE(145290)), Value(0.0), 1)) {
(void)({ const double t230200 = ({ Value t230199 = get(self, NM(202), SITE(145291)); Jmax(num(t230199), num(get(t_93437, NM(202), SITE(145292)))); }); set(self, NM(202), Value(t230200), SITE(145293)); t230200; });
} else {
if (truthy(({ const Value t230204 = pops_93445; !truthy(t230204) ? t230204 : ({ const Value t230203 = ({ const Value t230202 = get(self, NM(479), SITE(145294)); !truthy(t230202) ? t230202 : Value(({ Value t230201 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230201, Value(((num(dt_93438) * 7.0) * num(pops_93445))), 0); })); }); truthy(t230203) ? t230203 : Value(((shift_93448 && (n3_93443 > 0.7)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230206 = ({ const Value t230205[] = {Value(0.4), Value(1.0)}; call(G.between3_3469, undefined, t230205, uint32_t(2)); }); set(self, NM(202), t230206, SITE(145295)); t230206; });
if (less(get(self, NM(202), SITE(145296)), Value(0.7), 1)) {
(void)({ const Value t230207 = self; ({ const Value t230208[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230207, NM(3446), SITE(145297), t230208, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93447 && equal(get(i_93441, NM(2021), SITE(145298)), TX(2726))) && less(get(t_93437, NM(1914), SITE(145299)), Value(0.35), 1)) && !truthy(get(i_93441, NM(2022), SITE(145300))))) {
{ double k_93456 = 0.0;
for (; (k_93456 < 4.0); (k_93456 = (k_93456 + 1.0))) {
(void)({ const Value t230210 = self; ({ const Value t230211[] = {Value(7.0), ({ Value t230212 = get(self, NM(222), SITE(145301)); add(t230212, (less(get(get(self, NM(128), SITE(145305)), NM(1916), SITE(145306)), Value(1.0), 1) ? Value((num(get(g_93440, NM(532), SITE(145302))) - 0.5)) : get(get(self, NM(128), SITE(145303)), NM(1916), SITE(145304)))); }), Value(0.5), ({ double t230213 = (num(v_93439) - 1.0); add(Value(t230213), call(G.bi_3468, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3467, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230210, NM(795), SITE(145307), t230211, uint32_t(7)); }); });
} }
}
(void)({ const double t230215 = Jmax(num(ped_93444), ({ Value t230214 = get(self, NM(3423), SITE(145308)); (num(t230214) - (num(dt_93438) * 6.0)); })); set(self, NM(3423), Value(t230215), SITE(145309)); t230215; });
(void)({ const bool t230216 = less(get(t_93437, NM(2387), SITE(145310)), Value(0.0), 1); set(self, NM(3478), Value(t230216), SITE(145311)); t230216; });
if (less(get(self, NM(3430), SITE(145312)), Value(0.0), 1)) {
{
(void)({ const Value t230217 = self; const Value t230219 = get(t230217, NM(3430), SITE(145313)); const double t230220 = (num(t230219) - (num(dt_93438) * 0.9)); set(t230217, NM(3430), Value(t230220), SITE(145314)); t230220; });
if ((less(get(self, NM(3430), SITE(145315)), Value(0.72), 1) || (less(get(self, NM(3430), SITE(145316)), Value(0.2), 1) && less(get(self, NM(3430), SITE(145317)), Value(0.42), 0)))) {
{ Value k_93457 = ({ const Value t230222 = self; ({ const Value t230223[] = {Value(6.0), Value(60.0), dt_93438}; invoke(t230222, NM(2796), SITE(145318), t230223, uint32_t(3)); }); });
for (; truthy(({ const double t230224 = num(k_93457); k_93457 = Value((t230224 - 1.0)); t230224; })); ) {
(void)({ const Value t230225 = self; ({ const Value t230226[] = {Value(1.0), ({ Value t230227 = get(self, NM(222), SITE(145319)); add(t230227, Value((equal(get(self, NM(56), SITE(145322)), TX(1226)) ? (num(get(self, NM(1118), SITE(145320))) * 0.6) : (num(get(g_93440, NM(359), SITE(145321))) - 0.6)))); }), Value((num(get(g_93440, NM(428), SITE(145323))) * 0.72)), Value(({ double t230228 = (num(v_93439) - 1.5); (t230228 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230229[] = {Value(6.0), Value(9.0)}; call(G.between3_3469, undefined, t230229, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230225, NM(795), SITE(145324), t230226, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// sparks 140687
Value w16101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94359 = c[0]; Value q2_94360 = c[1]; 
Value f3_94361 = get(self, NM(509), SITE(147531));
if (!truthy(({ Value t232647; t232647 = ({ const Value t232648 = f3_94361; if (t232648.none()) goto L232646; get(t232648, NM(988), SITE(147532)); }); L232646: t232647; }))) {
return undefined;
}
Value l_94362 = get(A3_94359, NM(3315), SITE(147533)); Value e_94363 = get(A3_94359, NM(805), SITE(147534));
double n3_94364 = 0.0; double mx_94365 = 0.0; double my_94366 = 0.0; double mz_94367 = 0.0;
for (Walk t232649((truthy(({ const Value t232650 = get(self, NM(1615), SITE(147539)); !truthy(t232650) ? t232650 : Value(!truthy(get(self, NM(94), SITE(147540)))); })) ? listed({get(f3_94361, NM(988), SITE(147535)), get(get(self, NM(1615), SITE(147536)), NM(988), SITE(147537))}) : listed({get(f3_94361, NM(988), SITE(147538))}))); t232649.next();) { Value K_94368 = t232649.now();
{ double i_94369 = 0.0;
for (; ({ double t232652 = i_94369; less(Value(t232652), lengthOf(K_94368, SITE(147541)), 0); }); (void)(i_94369 = (i_94369 + 6.0))) {
{
if (!less(element(K_94368, (i_94369 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94370 = ({ Value t232653 = element(K_94368, (i_94369 + 4.0)); (num(t232653) / num(element(K_94368, (i_94369 + 5.0)))); }); double s2_94371 = (i_94369 / 6.0); double age2_94372 = ({ Value t232654 = element(K_94368, (i_94369 + 5.0)); (num(t232654) - num(element(K_94368, (i_94369 + 4.0)))); }); double sv_94373 = ((num(({ const Value t232655[] = {Value((s2_94371 + 3.0))}; call(G.rand_4288, undefined, t232655, uint32_t(1)); })) - 0.5) * 5.0); Value z_94374 = ({ double t232660 = ((equal(get(self, NM(56), SITE(147551)), TX(2633)) ? (({ double t232657 = (num(({ const Value t232656[] = {Value(s2_94371)}; call(G.rand_4288, undefined, t232656, uint32_t(1)); })) - 0.5); (t232657 * num(get(get(self, NM(128), SITE(147542)), NM(4), SITE(147543)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147550)), TX(6746)) ? (num(get(get(self, NM(128), SITE(147544)), NM(4), SITE(147545))) * 0.42) : (truthy(get(self, NM(1326), SITE(147549))) ? ({ Value t232658 = element(get(self, NM(1326), SITE(147546)), 1.0); (num(t232658) - num(get(get(self, NM(221), SITE(147547)), NM(84), SITE(147548)))); }) : ((num(({ const Value t232659[] = {Value(s2_94371)}; call(G.rand_4288, undefined, t232659, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94373 * age2_94372) * 0.6)); add(Value(t232660), get(get(self, NM(221), SITE(147552)), NM(84), SITE(147553))); }); Value p_94375 = ({ const Value t232661 = self; ({ const Value t232662[] = {A3_94359, q2_94360, element(K_94368, i_94369), z_94374, Value(Jmax(0.02, num(element(K_94368, (i_94369 + 1.0)))))}; invoke(t232661, NM(53), SITE(147554), t232662, uint32_t(5)); }); }); Value at14_94376 = get(({ const Value t232663 = get(A3_94359, NM(1433), SITE(147555)); ({ const Value t232664[] = {({ Value t232665 = get(q2_94360, NM(53), SITE(147556)); add(t232665, element(K_94368, i_94369)); }), Value(object())}; invoke(t232663, NM(53), SITE(147557), t232664, uint32_t(2)); }); }), NM(95), SITE(147558)); double x_94377 = ({ Value t232666 = element(p_94375, 0.0); (num(t232666) - num(element(e_94363, 0.0))); }); double y_94378 = ({ Value t232667 = element(p_94375, 1.0); (num(t232667) - num(element(e_94363, 1.0))); }); double w_94379 = ({ Value t232668 = element(p_94375, 2.0); (num(t232668) - num(element(e_94363, 2.0))); }); double deep4_94380 = ({ double t232669 = (x_94377 * num(element(get(A3_94359, NM(1670), SITE(147559)), 0.0))); (t232669 + (w_94379 * num(element(get(A3_94359, NM(1670), SITE(147560)), 2.0)))); });
(void)(n3_94364 = (n3_94364 + h4_94370));
(void)(mx_94365 = ({ double t232670 = mx_94365; (t232670 + (num(element(p_94375, 0.0)) * h4_94370)); }));
(void)(my_94366 = ({ double t232671 = my_94366; (t232671 + (num(z_94374) * h4_94370)); }));
(void)(mz_94367 = ({ double t232672 = mz_94367; (t232672 + (num(element(p_94375, 2.0)) * h4_94370)); }));
if (((deep4_94380 < 0.45) || ({ Value t232673 = add(get(A3_94359, NM(3318), SITE(147561)), Value(54.0)); less(t232673, lengthOf(l_94362, SITE(147562)), 1); }))) {
continue;
}
double len2_94381 = (0.014 + (0.01 * num(({ const Value t232674[] = {Value((s2_94371 + 9.0))}; call(G.rand_4288, undefined, t232674, uint32_t(1)); })))); double v_94382 = ({ Value t232677 = element(K_94368, (i_94369 + 2.0)); (num(t232677) - (num(({ const Value t232676 = ({ const Value t232675 = get(f3_94361, NM(167), SITE(147563)); truthy(t232675) ? t232675 : get(self, NM(899), SITE(147564)); }); truthy(t232676) ? t232676 : Value(0.0); })) * 0.7)); }); Value d_94383 = listed({Value(((-((std::sin(num(at14_94376)) * v_94382) + (std::cos(num(at14_94376)) * sv_94373))) * len2_94381)), Value(((-num(element(K_94368, (i_94369 + 3.0)))) * len2_94381)), Value((((std::cos(num(at14_94376)) * v_94382) - (std::sin(num(at14_94376)) * sv_94373)) * len2_94381))}); Value c2_94384 = ((h4_94370 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94370 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94370 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94385 = listed({Value((x_94377 + (num(element(d_94383, 0.0)) / 2.0))), Value((y_94378 + (num(element(d_94383, 1.0)) / 2.0))), Value((w_94379 + (num(element(d_94383, 2.0)) / 2.0)))});
Value X_94386 = listed({Value(({ double t232680 = ({ Value t232678 = element(d_94383, 1.0); (num(t232678) * num(element(m3_94385, 2.0))); }); (t232680 - ({ Value t232679 = element(d_94383, 2.0); (num(t232679) * num(element(m3_94385, 1.0))); })); })), Value(({ double t232683 = ({ Value t232681 = element(d_94383, 2.0); (num(t232681) * num(element(m3_94385, 0.0))); }); (t232683 - ({ Value t232682 = element(d_94383, 0.0); (num(t232682) * num(element(m3_94385, 2.0))); })); })), Value(({ double t232686 = ({ Value t232684 = element(d_94383, 0.0); (num(t232684) * num(element(m3_94385, 1.0))); }); (t232686 - ({ Value t232685 = element(d_94383, 1.0); (num(t232685) * num(element(m3_94385, 0.0))); })); }))});
double r_94387 = ((0.007 + (deep4_94380 * 0.0016)) / Jmax(0.000001, num(({ const Value t232687 = global(NM(14), SITE(147565)); ({ Arr* t232688 = array(1); spread(t232688, X_94386); const Value t232688r = invoke(t232687, NM(1725), SITE(147566), t232688->a, uint32_t(t232688->n)); keep(t232688); t232688r; }); }))));
(void)(X_94386 = ({ const Value t232689 = X_94386; ({ const Value t232690[] = {Value(function(w16102, "", 1, {Value(r_94387)}, 2))}; invoke(t232689, NM(16), SITE(147567), t232690, uint32_t(1)); }); }));
Value j_94388 = get(A3_94359, NM(3318), SITE(147568));
for (Walk t232691(G.CORN3_4291); t232691.next();) { const Value t232692 = listOf(t232691.now()); Value u_94390 = element(t232692, 0.0); Value t_94391 = element(t232692, 1.0);
{
double b_94392 = (less(t_94391, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232696 = ({ const double t232694 = num(j_94388); j_94388 = Value((t232694 + 1.0)); t232694; }); ({ const double t232695 = ({ double t232693 = (x_94377 + ((num(element(X_94386, 0.0)) * num(u_94390)) * 2.4)); (t232693 + (num(element(d_94383, 0.0)) * b_94392)); }); put(l_94362, Value(t232696), Value(t232695)); t232695; }); });
(void)({ double t232700 = ({ const double t232698 = num(j_94388); j_94388 = Value((t232698 + 1.0)); t232698; }); ({ const double t232699 = ({ double t232697 = (y_94378 + ((num(element(X_94386, 1.0)) * num(u_94390)) * 2.4)); (t232697 + (num(element(d_94383, 1.0)) * b_94392)); }); put(l_94362, Value(t232700), Value(t232699)); t232699; }); });
(void)({ double t232704 = ({ const double t232702 = num(j_94388); j_94388 = Value((t232702 + 1.0)); t232702; }); ({ const double t232703 = ({ double t232701 = (w_94379 + ((num(element(X_94386, 2.0)) * num(u_94390)) * 2.4)); (t232701 + (num(element(d_94383, 2.0)) * b_94392)); }); put(l_94362, Value(t232704), Value(t232703)); t232703; }); });
(void)({ const Value t232706 = u_94390; put(l_94362, Value(({ const double t232705 = num(j_94388); j_94388 = Value((t232705 + 1.0)); t232705; })), t232706); t232706; });
(void)({ const double t232708 = 0.0; put(l_94362, Value(({ const double t232707 = num(j_94388); j_94388 = Value((t232707 + 1.0)); t232707; })), Value(t232708)); t232708; });
(void)({ double t232711 = ({ const double t232709 = num(j_94388); j_94388 = Value((t232709 + 1.0)); t232709; }); ({ const Value t232710 = element(c2_94384, 0.0); put(l_94362, Value(t232711), t232710); t232710; }); });
(void)({ double t232714 = ({ const double t232712 = num(j_94388); j_94388 = Value((t232712 + 1.0)); t232712; }); ({ const Value t232713 = element(c2_94384, 1.0); put(l_94362, Value(t232714), t232713); t232713; }); });
(void)({ double t232717 = ({ const double t232715 = num(j_94388); j_94388 = Value((t232715 + 1.0)); t232715; }); ({ const Value t232716 = element(c2_94384, 2.0); put(l_94362, Value(t232717), t232716); t232716; }); });
(void)({ const double t232719 = (truthy(b_94392) ? 0.0 : 1.0); put(l_94362, Value(({ const double t232718 = num(j_94388); j_94388 = Value((t232718 + 1.0)); t232718; })), Value(t232719)); t232719; });
}
}
(void)({ const Value t232720 = j_94388; set(A3_94359, NM(3318), t232720, SITE(147569)); t232720; });
}
} }
}
if ((n3_94364 > 0.5)) {
(void)({ const Value t232721 = A3_94359; ({ const Value t232722[] = {listed({Value(({ double t232723 = mx_94365; (t232723 / n3_94364); })), add(get(({ const Value t232724 = get(A3_94359, NM(1433), SITE(147570)); ({ const Value t232725[] = {get(q2_94360, NM(53), SITE(147571)), Value(object())}; invoke(t232724, NM(53), SITE(147572), t232725, uint32_t(2)); }); }), NM(8), SITE(147573)), Value(0.05)), Value(({ double t232726 = mz_94367; (t232726 / n3_94364); }))}), Value(Jmin(3.2, (0.6 + (n3_94364 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94364 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232721, NM(826), SITE(147574), t232722, uint32_t(5)); }); });
}
(void)({ my_94366; undefined; });
if (less(get(self, NM(1206), SITE(147575)), Value(0.03), 1)) {
{
Value p_94393 = ({ const Value t232727 = self; ({ const Value t232728[] = {A3_94359, q2_94360, ({ const Value t232729 = self; invoke(t232729, NM(1840), SITE(147576), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147577)), NM(84), SITE(147578)), Value(0.05)}; invoke(t232727, NM(53), SITE(147579), t232728, uint32_t(5)); }); });
(void)({ const Value t232730 = A3_94359; ({ const Value t232731[] = {p_94393, Value((2.4 + (3.0 * num(get(self, NM(1206), SITE(147580)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232732[] = {Value((num(get(self, NM(1206), SITE(147581))) * 3.0))}; call(G.clamp19_4282, undefined, t232732, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232730, NM(826), SITE(147582), t232731, uint32_t(5)); }); });
(void)({ const Value t232733 = A3_94359; ({ const Value t232734[] = {listed({element(p_94393, 0.0), add(element(p_94393, 1.0), Value(1.0)), element(p_94393, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1206), SITE(147583)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232740 = (0.34 * num(({ const Value t232735[] = {Value((num(get(self, NM(1206), SITE(147584))) * 3.0))}; call(G.clamp19_4282, undefined, t232735, uint32_t(1)); }))); (t232740 * (0.25 + (0.75 * num(({ const Value t232736[] = {Value(((({ double t232739 = ({ Value t232737 = element(p_94393, 0.0); (num(t232737) - num(element(e_94363, 0.0))); }); Jhypot(t232739, ({ Value t232738 = element(p_94393, 2.0); (num(t232738) - num(element(e_94363, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4282, undefined, t232736, uint32_t(1)); }))))); }))}; invoke(t232733, NM(826), SITE(147585), t232734, uint32_t(4)); }); });
}
}
return undefined;
}
// crossing 142593
Value w16309(const Call& c) { (void)c;     Value g_95159 = c[0]; Value finish2_95160 = c[1]; 
{ double k_95161 = 1.0;
for (; ({ double t235124 = k_95161; less(Value(t235124), lengthOf(g_95159, SITE(150024)), 0); }); (k_95161 = (k_95161 + 1.0))) {
if (less(element(g_95159, k_95161), finish2_95160, 3)) {
return Value((({ double t235127 = (k_95161 - 1.0); (t235127 + ({ double t235126 = (num(finish2_95160) - num(element(g_95159, (k_95161 - 1.0)))); (t235126 / ({ Value t235125 = element(g_95159, k_95161); (num(t235125) - num(element(g_95159, (k_95161 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// chain 143483
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95409 = get(get(self, NM(182), SITE(151149)), NM(1992), SITE(151150)); Value to_95410 = (equal(({ Value t236322; t236322 = ({ const Value t236323 = get(get(self, NM(182), SITE(151154)), NM(419), SITE(151155)); if (t236323.none()) goto L236321; get(t236323, NM(3634), SITE(151156)); }); L236321: t236322; }), c2_95409) ? get(get(self, NM(182), SITE(151151)), NM(419), SITE(151152)) : get(c2_95409, NM(3633), SITE(151153)));
if (equal(c2_95409, get(self, NM(1992), SITE(151157)))) {
{
if (!equal(to_95410, get(self, NM(504), SITE(151158)))) {
{
(void)({ const Value t236324 = get(self, NM(924), SITE(151159)); invoke(t236324, NM(3562), SITE(151160), nullptr, uint32_t(0)); });
(void)({ const Value t236325 = get(self, NM(924), SITE(151161)); ({ const Value t236326[] = {({ const Value t236327 = to_95410; set(self, NM(504), t236327, SITE(151162)); t236327; })}; invoke(t236325, NM(3635), SITE(151163), t236326, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t236328 = c2_95409; set(self, NM(1992), t236328, SITE(151164)); t236328; });
(void)({ const Value t236329 = to_95410; set(self, NM(504), t236329, SITE(151165)); t236329; });
(void)({ const Value t236330 = null; set(self, NM(571), t236330, SITE(151166)); t236330; });
(void)({ const Value t236331 = Value(object()); set(self, NM(490), t236331, SITE(151167)); t236331; });
(void)({ const Value t236332 = get(self, NM(1358), SITE(151168)); ({ const Value t236333[] = {Value(function(w16397, "", 1, {}, 2))}; invoke(t236332, NM(21), SITE(151169), t236333, uint32_t(1)); }); });

(void)({ const Value t236334 = f16398(0.0, c2_95409); set(self, NM(924), t236334, SITE(151170)); t236334; });
Value lim__95413 = ({ const Value t236335 = c2_95409; invoke(t236335, NM(3636), SITE(151171), nullptr, uint32_t(0)); });
(void)({ const double t236336 = (-12.0); set(get(lim__95413, NM(3637), SITE(151172)), NM(495), Value(t236336), SITE(151173)); t236336; });
(void)({ const double t236337 = 8.0; set(get(lim__95413, NM(658), SITE(151174)), NM(495), Value(t236337), SITE(151175)); t236337; });
(void)({ const double t236338 = 8.0; set(get(lim__95413, NM(1865), SITE(151176)), NM(495), Value(t236338), SITE(151177)); t236338; });
(void)({ const double t236339 = 0.004; set(get(lim__95413, NM(3638), SITE(151178)), NM(495), Value(t236339), SITE(151179)); t236339; });
(void)({ const double t236340 = 0.22; set(get(lim__95413, NM(3639), SITE(151180)), NM(495), Value(t236340), SITE(151181)); t236340; });
(void)({ const Value t236341 = f16399(TX(13997), 16000.0, c2_95409); set(self, NM(284), t236341, SITE(151182)); t236341; });
Value cut3_95414 = f16399(TX(13998), 110.0, c2_95409);
(void)({ const Value t236342 = f16398(1.0, c2_95409); set(self, NM(197), t236342, SITE(151183)); t236342; });
(void)({ const Value t236343 = get(self, NM(197), SITE(151184)); ({ const Value t236344[] = {cut3_95414}; invoke(t236343, NM(3635), SITE(151185), t236344, uint32_t(1)); }); });
(void)({ const Value t236345 = f16398(1.0, c2_95409); set(self, NM(533), t236345, SITE(151186)); t236345; });
(void)({ const Value t236346 = get(self, NM(533), SITE(151187)); ({ const Value t236347[] = {cut3_95414}; invoke(t236346, NM(3635), SITE(151188), t236347, uint32_t(1)); }); });
(void)({ const Value t236348 = cut3_95414; ({ const Value t236349[] = {get(self, NM(284), SITE(151189))}; invoke(t236348, NM(3635), SITE(151190), t236349, uint32_t(1)); }); });
(void)({ const Value t236350 = get(self, NM(284), SITE(151191)); ({ const Value t236351[] = {lim__95413}; invoke(t236350, NM(3635), SITE(151192), t236351, uint32_t(1)); }); });
(void)({ const Value t236352 = lim__95413; ({ const Value t236353[] = {get(self, NM(924), SITE(151193))}; invoke(t236352, NM(3635), SITE(151194), t236353, uint32_t(1)); }); });
(void)({ const Value t236354 = get(self, NM(924), SITE(151195)); ({ const Value t236355[] = {to_95410}; invoke(t236354, NM(3635), SITE(151196), t236355, uint32_t(1)); }); });
Value d_95415 = ({ const Value t236356 = c2_95409; ({ const Value t236357[] = {Value(0.3)}; invoke(t236356, NM(3640), SITE(151197), t236357, uint32_t(1)); }); }); Value l_95416 = f16399(TX(13997), 2100.0, c2_95409); Value e_95417 = f16398(0.2, c2_95409);
(void)({ const double t236358 = 0.094; set(get(d_95415, NM(3641), SITE(151198)), NM(495), Value(t236358), SITE(151199)); t236358; });
(void)({ const Value t236359 = get(self, NM(197), SITE(151200)); ({ const Value t236360[] = {d_95415}; invoke(t236359, NM(3635), SITE(151201), t236360, uint32_t(1)); }); });
(void)({ const Value t236361 = d_95415; ({ const Value t236362[] = {l_95416}; invoke(t236361, NM(3635), SITE(151202), t236362, uint32_t(1)); }); });
(void)({ const Value t236363 = l_95416; ({ const Value t236364[] = {e_95417}; invoke(t236363, NM(3635), SITE(151203), t236364, uint32_t(1)); }); });
(void)({ const Value t236365 = e_95417; ({ const Value t236366[] = {cut3_95414}; invoke(t236365, NM(3635), SITE(151204), t236366, uint32_t(1)); }); });
Value fb2_95418 = f16398(0.42, c2_95409);
(void)({ const Value t236367 = l_95416; ({ const Value t236368[] = {fb2_95418}; invoke(t236367, NM(3635), SITE(151205), t236368, uint32_t(1)); }); });
(void)({ const Value t236369 = fb2_95418; ({ const Value t236370[] = {d_95415}; invoke(t236369, NM(3635), SITE(151206), t236370, uint32_t(1)); }); });
(void)({ const Value t236371 = f16398(1.0, c2_95409); set(self, NM(299), t236371, SITE(151207)); t236371; });
(void)({ const Value t236372 = get(self, NM(299), SITE(151208)); ({ const Value t236373[] = {get(self, NM(197), SITE(151209))}; invoke(t236372, NM(3635), SITE(151210), t236373, uint32_t(1)); }); });
Value w_95419 = ({ const Value t236374 = c2_95409; ({ const Value t236375[] = {Value(0.05)}; invoke(t236374, NM(3640), SITE(151211), t236375, uint32_t(1)); }); }); Value a2_95420 = f16398(0.55, c2_95409); Value b_95421 = f16398((-0.55), c2_95409); Value m3_95422 = ({ const Value t236376 = c2_95409; ({ const Value t236377[] = {Value(2.0)}; invoke(t236376, NM(3642), SITE(151212), t236377, uint32_t(1)); }); });
(void)({ const double t236378 = 0.0127; set(get(w_95419, NM(3641), SITE(151213)), NM(495), Value(t236378), SITE(151214)); t236378; });
(void)({ const Value t236379 = get(self, NM(299), SITE(151215)); ({ const Value t236380[] = {w_95419}; invoke(t236379, NM(3635), SITE(151216), t236380, uint32_t(1)); }); });
(void)({ const Value t236381 = w_95419; ({ const Value t236382[] = {a2_95420}; invoke(t236381, NM(3635), SITE(151217), t236382, uint32_t(1)); }); });
(void)({ const Value t236383 = w_95419; ({ const Value t236384[] = {b_95421}; invoke(t236383, NM(3635), SITE(151218), t236384, uint32_t(1)); }); });
(void)({ const Value t236385 = a2_95420; ({ const Value t236386[] = {m3_95422, Value(0.0), Value(0.0)}; invoke(t236385, NM(3635), SITE(151219), t236386, uint32_t(3)); }); });
(void)({ const Value t236387 = b_95421; ({ const Value t236388[] = {m3_95422, Value(0.0), Value(1.0)}; invoke(t236387, NM(3635), SITE(151220), t236388, uint32_t(3)); }); });
(void)({ const Value t236389 = m3_95422; ({ const Value t236390[] = {get(self, NM(197), SITE(151221))}; invoke(t236389, NM(3635), SITE(151222), t236390, uint32_t(1)); }); });
return undefined;
}
// function 143888
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95657 = c[0]; 
return Value(({ double t237841 = ({ double t237840 = ({ double t237838 = (truthy(({ const Value t237835[] = {e_95657, TX(14009), TX(14056)}; call(G.at12_4391, undefined, t237835, uint32_t(3)); })) ? 0.0 : 1.0); (t237838 * num(({ const Value t237836 = e_95657; ({ const Value t237837[] = {Value(8.0), Value(16.0)}; invoke(t237836, NM(377), SITE(152041), t237837, uint32_t(2)); }); }))); }); (t237840 * (1.0 - num(({ const Value t237839[] = {get(e_95657, NM(273), SITE(152042)), Value(6.0), Value(9.0)}; call(G.up3_4389, undefined, t237839, uint32_t(3)); })))); }); (t237841 * ((equal(get(e_95657, NM(1901), SITE(152043)), Value(6.0)) || equal(get(e_95657, NM(1901), SITE(152044)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 144059
Value w16686(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value((({ bool t238444 = equal(get(e_95775, NM(376), SITE(152349)), TX(7905)); (double(t238444) * num(({ const Value t238442 = e_95775; ({ const Value t238443[] = {Value(0.0), Value(5.0)}; invoke(t238442, NM(377), SITE(152350), t238443, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144090
Value w16715(const Call& c) { (void)c;     Value e_95804 = c[0]; 
return Value((({ double t238631 = ({ double t238630 = ({ Value t238627 = ({ const bool t238625 = equal(get(e_95804, NM(376), SITE(152448)), TX(14027)); t238625 ? Value(t238625) : Value((0.8 * double(equal(get(e_95804, NM(376), SITE(152449)), TX(14045))))); }); (num(t238627) * ({ double t238626 = (num(get(e_95804, NM(3664), SITE(152450))) * 2.2); (t238626 + (0.5 * num(get(e_95804, NM(326), SITE(152451))))); })); }); (t238630 * num(({ const Value t238628 = e_95804; ({ const Value t238629[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238628, NM(395), SITE(152452), t238629, uint32_t(3)); }); }))); }); (t238631 * double(less(get(e_95804, NM(104), SITE(152453)), Value(14.0), 1))); }) * 1.6));
}
// function 144093
Value w16718(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return Value(({ Value t238650 = ({ double t238646 = (0.25 * num(({ const Value t238642 = e_95807; ({ const Value t238643[] = {TX(182), TX(1799), TX(52)}; invoke(t238642, NM(53), SITE(152458), t238643, uint32_t(3)); }); }))); add(Value(t238646), ({ const Value t238644 = e_95807; ({ const Value t238645[] = {Value(1500.0)}; invoke(t238644, NM(197), SITE(152459), t238645, uint32_t(1)); }); })); }); (num(t238650) * ({ double t238649 = ({ double t238647 = (num(get(e_95807, NM(3663), SITE(152460))) * 1.8); (t238647 + (0.35 * num(get(e_95807, NM(263), SITE(152461))))); }); (t238649 + ({ double t238648 = (equal(get(e_95807, NM(78), SITE(152462)), TX(2403)) ? 0.4 : 0.12); (t238648 * num(get(e_95807, NM(326), SITE(152463)))); })); })); }));
}
// function 144120
Value w16742(const Call& c) { (void)c;     Value e_95831 = c[0]; 
return Value((({ double t238802 = ({ Value t238799 = ({ const Value t238796 = e_95831; ({ const Value t238797[] = {TX(1854), TX(182), TX(57)}; invoke(t238796, NM(53), SITE(152549), t238797, uint32_t(3)); }); }); (num(t238799) * num(({ Value t238798 = get(e_95831, NM(326), SITE(152550)); add(t238798, Value((0.6 * num(get(e_95831, NM(3664), SITE(152551)))))); }))); }); (t238802 * num(({ const Value t238800 = e_95831; ({ const Value t238801[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238800, NM(395), SITE(152552), t238801, uint32_t(3)); }); }))); }) * 1.2));
}
// sun_ 144245
Value w16798(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95897 = c.fn->held_()[0];  Value a3_95907 = c[0]; Value b_95908 = c[1]; 
return ({ const Value t239316[] = {sun_95897, a3_95907, b_95908}; call(G.up4_4411, undefined, t239316, uint32_t(3)); });
}
// function 145320
Value w16927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96410 = c.fn->held_()[0]; const Value c2_96409 = c.fn->held_()[1]; const Value l_96408 = c.fn->held_()[2]; const Value top2_96407 = c.fn->held_()[3]; const Value dB_96406 = c.fn->held_()[4];  Value buf2_96411 = c[0]; 
if (truthy(({ const Value t241150 = ({ const bool t241149 = !truthy(buf2_96411); t241149 ? Value(t241149) : get(b_96410, NM(2132), SITE(154623)); }); truthy(t241150) ? t241150 : Value(!equal(c2_96409, get(self, NM(1992), SITE(154624)))); }))) {
return undefined;
}
Value s2_96412 = ({ const Value t241151 = c2_96409; invoke(t241151, NM(3648), SITE(154625), nullptr, uint32_t(0)); }); Value f3_96413 = ({ const Value t241152 = c2_96409; invoke(t241152, NM(3644), SITE(154626), nullptr, uint32_t(0)); }); Value g_96414 = ({ const Value t241153 = c2_96409; invoke(t241153, NM(3643), SITE(154627), nullptr, uint32_t(0)); }); const Value t241156 = listOf(({ const Value t241155 = get(({ Value t241154 = get(self, NM(3577), SITE(154628)); element(t241154, element(l_96408, 0.0)); }), NM(937), SITE(154629)); truthy(t241155) ? t241155 : listed({Value(0.0), get(buf2_96411, NM(3652), SITE(154630))}); })); Value u_96415 = element(t241156, 0.0); Value v_96416 = element(t241156, 1.0);
(void)({ const Value t241157 = buf2_96411; set(s2_96412, NM(1662), t241157, SITE(154631)); t241157; });
(void)({ const bool t241158 = true; set(s2_96412, NM(937), Value(t241158), SITE(154632)); t241158; });
(void)({ const Value t241159 = u_96415; set(s2_96412, NM(3657), t241159, SITE(154633)); t241159; });
(void)({ const Value t241160 = v_96416; set(s2_96412, NM(3658), t241160, SITE(154634)); t241160; });
(void)({ const Value t241161 = TX(13997); set(f3_96413, NM(89), t241161, SITE(154635)); t241161; });
(void)({ const Value t241162 = top2_96407; set(get(f3_96413, NM(3645), SITE(154636)), NM(495), t241162, SITE(154637)); t241162; });
(void)({ const double t241163 = 0.5; set(get(f3_96413, NM(1154), SITE(154638)), NM(495), Value(t241163), SITE(154639)); t241163; });
(void)({ const double t241164 = 0.0; set(get(g_96414, NM(627), SITE(154640)), NM(495), Value(t241164), SITE(154641)); t241164; });
(void)({ const Value t241165 = get(g_96414, NM(627), SITE(154642)); ({ const Value t241166[] = {Value(({ double t241169 = (({ Value t241168 = ({ const Value t241167[] = {add(dB_96406, Value(20.0))}; call(G.db2_4424, undefined, t241167, uint32_t(1)); }); (num(t241168) * num(get(self, NM(119), SITE(154643)))); }) / 0.8); (t241169 * num(get(self, NM(2329), SITE(154644)))); })), get(c2_96409, NM(3625), SITE(154645)), Value(0.5)}; invoke(t241165, NM(3627), SITE(154646), t241166, uint32_t(3)); }); });
(void)({ const Value t241170 = s2_96412; ({ const Value t241171[] = {f3_96413}; invoke(t241170, NM(3635), SITE(154647), t241171, uint32_t(1)); }); });
(void)({ const Value t241172 = f3_96413; ({ const Value t241173[] = {g_96414}; invoke(t241172, NM(3635), SITE(154648), t241173, uint32_t(1)); }); });
(void)({ const Value t241174 = g_96414; ({ const Value t241175[] = {get(c2_96409, NM(3633), SITE(154649))}; invoke(t241174, NM(3635), SITE(154650), t241175, uint32_t(1)); }); });
(void)({ const Value t241176 = Value(function(w16928, "", 0, {s2_96412, f3_96413, g_96414}, 2)); set(s2_96412, NM(3655), t241176, SITE(154651)); t241176; });
(void)({ const Value t241177 = s2_96412; ({ const Value t241178[] = {Value(0.0), u_96415}; invoke(t241177, NM(932), SITE(154652), t241178, uint32_t(2)); }); });
(void)({ const Value t241179 = s2_96412; set(b_96410, NM(845), t241179, SITE(154653)); t241179; });
(void)({ const Value t241180 = g_96414; set(b_96410, NM(627), t241180, SITE(154654)); t241180; });
return undefined;
}
// function 146191
Value w17012(const Call& c) { (void)c;     Value id_96783 = c[0]; 
return ({ const Value t242380 = id_96783; ({ const Value t242381[] = {add(({ const Value t242382 = id_96783; ({ const Value t242383[] = {TX(2801)}; invoke(t242382, NM(1031), SITE(155823), t242383, uint32_t(1)); }); }), Value(1.0))}; invoke(t242380, NM(211), SITE(155824), t242381, uint32_t(1)); }); });
}
// function 146495
Value w17099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_97002 = c.fn->held_()[0];   
return ({ const Value t243036 = ({ Value t243028; t243028 = ({ const Value t243029 = self; const Value t243030 = get(t243029, NM(1448), SITE(156309)); if (t243030.none()) goto L243027; call(t243030, t243029, nullptr, uint32_t(0)); }); L243027: t243028; }); truthy(t243036) ? t243036 : ({ Value t243032; t243032 = ({ const Value t243033 = self; const Value t243034 = get(t243033, NM(3762), SITE(156310)); if (t243034.none()) goto L243031; ({ Arr* t243035 = array(1); spread(t243035, w_97002); const Value t243035r = call(t243034, t243033, t243035->a, uint32_t(t243035->n)); keep(t243035); t243035r; }); }); L243031: t243032; }); });
}
// function 146513
Value w17105(const Call& c) { (void)c;   const Value o_97013 = c.fn->held_()[0];  Value c2_97021 = c[0]; 
return listed({o_97013, c2_97021});
}
// any 146575
Value w17123(const Call& c) { (void)c;     Value l_97069 = c[0]; 
return element(l_97069, double(i32(({ double t243182 = chance(); (t243182 * num(lengthOf(l_97069, SITE(156419)))); })) | i32(0.0)));
}
// today 149292
Value w17363(const Call& c) { (void)c;      
Value d_98462 = construct(global(NM(511), SITE(159799)), nullptr, uint32_t(0));
return Value(Jround(((num(d_98462) - num(({ const Value t247013[] = {({ const Value t247014 = d_98462; invoke(t247014, NM(3796), SITE(159800), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(511), SITE(159801)), t247013, uint32_t(3)); }))) / 86400000.0)));
}
// function 149346
Value w17370(const Call& c) { (void)c;   const Value door4_98474 = c.fn->held_()[0]; const Value q2_98483 = c.fn->held_()[1];  Value a2_98485 = c[0]; Value i_98486 = c[1]; 
return add(a2_98485, Value((equal(i_98486, door4_98474) ? 0.0 : (truthy(({ const Value t247107 = ({ const Value t247104 = ({ const Value t247101 = regex(TX(14226), ""); ({ const Value t247102[] = {get(i_98486, NM(56), SITE(159886))}; invoke(t247101, NM(210), SITE(159887), t247102, uint32_t(1)); }); }); !truthy(t247104) ? t247104 : Value(({ Value t247103 = get(i_98486, NM(77), SITE(159888)); less(t247103, add(q2_98483, Value(60.0)), 0); })); }); !truthy(t247107) ? t247107 : Value(({ Value t247106 = ({ const Value t247105 = get(i_98486, NM(75), SITE(159889)); !t247105.none() ? t247105 : get(i_98486, NM(77), SITE(159890)); }); less(t247106, Value((num(q2_98483) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t247100 = ({ const Value t247098 = ({ const Value t247095 = regex(TX(14225), ""); ({ const Value t247096[] = {get(i_98486, NM(56), SITE(159882))}; invoke(t247095, NM(210), SITE(159883), t247096, uint32_t(1)); }); }); !truthy(t247098) ? t247098 : Value(({ Value t247097 = get(i_98486, NM(77), SITE(159884)); less(t247097, Value((num(q2_98483) - 80.0)), 1); })); }); !truthy(t247100) ? t247100 : Value(({ Value t247099 = get(i_98486, NM(77), SITE(159885)); less(t247099, add(q2_98483, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// function 149464
Value w17380(const Call& c) { (void)c;   const Value w_98500 = c.fn->held_()[0];  Value d_98501 = c[0]; 
return ({ const Value t247268 = w_98500; ({ const Value t247269[] = {d_98501}; invoke(t247268, NM(1218), SITE(160146), t247269, uint32_t(1)); }); });
}
// function 149874
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98641 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160877)), Value(1.0), 0) ? (less(m3_98641, Value(800.0), 1) ? add(({ const Value t247875 = Value((num(m3_98641) / 1609.34)); ({ const Value t247876[] = {Value(1.0)}; invoke(t247875, NM(174), SITE(160875), t247876, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98641) * 1.0936) / 10.0)) * 10.0)), TX(14256))) : (less(m3_98641, Value(1000.0), 3) ? add(({ const Value t247877 = Value((num(m3_98641) / 1000.0)); ({ const Value t247878[] = {Value(1.0)}; invoke(t247877, NM(174), SITE(160876), t247878, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98641) / 10.0)) * 10.0)), TX(1759))));
}
// function 152410
Value w17814(const Call& c) { (void)c;     Value x_99364 = c[0]; 
return Value(equal(get(get(get(x_99364, NM(77), SITE(162759)), NM(1984), SITE(162760)), NM(75), SITE(162761)), TX(2964)));
}
// pick4 152673
Value w17848(const Call& c) { (void)c;     Value s2_99407 = c[0]; Value a2_99408 = c[1]; 
return element(a2_99408, std::floor(({ double t249589 = f4969(s2_99407); (t249589 * num(lengthOf(a2_99408, SITE(162818)))); })));
}
// kindsFor 152789
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value i_99457 = c[0]; 
return ({ const Value t249642 = ({ Value t249641 = made(SHAPE(2456), {listed({TX(3015)}), listed({TX(3015), TX(3027)}), listed({TX(2379), TX(3031)})}); element(t249641, get(element(G.CARS4_4615, i_99457), NM(56), SITE(162832))); }); truthy(t249642) ? t249642 : listed({TX(3015), TX(3027), TX(2379), TX(3031)}); });
}
// advert 153174
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99635 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249970[] = {car3_99635}; call(G.told3_4741, undefined, t249970, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249971[] = {car3_99635}; call(G.told3_4741, undefined, t249971, uint32_t(1)); })))))});
}
// ofWorth 153175
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99636 = c[0]; Value k_99637 = c[1]; 
return ({ const Value t249972[] = {Value((f4985(car3_99636) * num(k_99637)))}; call(G.round52_4605, undefined, t249972, uint32_t(1)); });
}
// function 153614
Value w18070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99754 = c.fn->held_()[0];  Value c2_99755 = c[0]; 
return ({ const Value t250198 = ({ const Value t250197 = ({ const Value t250195[] = {s2_99754, c2_99755}; call(G.fit_4783, undefined, t250195, uint32_t(2)); }); !truthy(t250197) ? t250197 : Value(equal(get(({ Value t250196 = G.CARS4_4615; element(t250196, get(c2_99755, NM(110), SITE(163242))); }), NM(56), SITE(163243)), TX(2525))); }); !truthy(t250198) ? t250198 : Value(less(get(get(c2_99755, NM(1696), SITE(163244)), NM(12), SITE(163245)), Value(20.0), 1)); });
}
// sponsor 154164
Value w18160(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99967 = c[0]; Value k_99968 = c[1]; 
(void)({ const Value t250957[] = {s2_99967}; call(G.free2_4792, undefined, t250957, uint32_t(1)); });
Value o_99969 = ({ Value t250958 = get(s2_99967, NM(1927), SITE(163775)); element(t250958, num(k_99968)); });
(void)({ const Value t250959[] = {({ const Value t250960 = o_99969; !truthy(t250960) ? t250960 : Value(less(lengthOf(get(s2_99967, NM(1928), SITE(163776)), SITE(163777)), Value(2.0), 0)); }), TX(15533)}; call(G.need2_4791, undefined, t250959, uint32_t(2)); });
(void)({ const Value t250961 = get(s2_99967, NM(1928), SITE(163778)); ({ const Value t250962[] = {o_99969}; invoke(t250961, NM(2), SITE(163779), t250962, uint32_t(1)); }); });
(void)({ const Value t250963 = Value(array()); set(s2_99967, NM(1927), t250963, SITE(163780)); t250963; });
(void)f4981(s2_99967, get(o_99969, NM(635), SITE(163781)), TX(3179));
(void)({ const Value t250964[] = {s2_99967, glue({({ const Value t250965[] = {get(o_99969, NM(1506), SITE(163782))}; call(G.cap3_4678, undefined, t250965, uint32_t(1)); }), TX(15534), ({ const Value t250971 = ({ Value t250970 = made(SHAPE(2455), {TX(7440), TX(15339)}); element(t250970, ({ const Value t250966[] = {({ Value t250968; t250968 = ({ const Value t250969 = element(get(s2_99967, NM(1391), SITE(163783)), 0.0); if (t250969.none()) goto L250967; get(t250969, NM(110), SITE(163784)); }); L250967: t250968; })}; call(G.kindOf6_4628, undefined, t250966, uint32_t(1)); })); }); truthy(t250971) ? t250971 : TX(687); }), TX(15535), (truthy(({ const Value t250973 = regex(TX(15537), ""); ({ const Value t250974[] = {get(o_99969, NM(37), SITE(163787))}; invoke(t250973, NM(210), SITE(163788), t250974, uint32_t(1)); }); })) ? get(o_99969, NM(37), SITE(163785)) : add(TX(15536), ({ const Value t250972[] = {get(o_99969, NM(37), SITE(163786))}; call(G.low6_4679, undefined, t250972, uint32_t(1)); }))), TX(15538), get(o_99969, NM(871), SITE(163789)), TX(15539), ({ const Value t250975[] = {get(o_99969, NM(635), SITE(163790))}; call(G.money_4604, undefined, t250975, uint32_t(1)); }), TX(15540), ({ const Value t250976[] = {Value(({ Value t250977 = get(o_99969, NM(863), SITE(163791)); (num(t250977) - num(get(o_99969, NM(635), SITE(163792)))); }))}; call(G.money_4604, undefined, t250976, uint32_t(1)); }), TX(15541)})}; call(G.note_4681, undefined, t250964, uint32_t(2)); });
return undefined;
}
// function 154248
Value w18169(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_99992 = c[0]; 
return ({ const Value t251248 = ({ const Value t251247[] = {s2_99979, c3_99992}; call(G.fit_4783, undefined, t251247, uint32_t(2)); }); !truthy(t251248) ? t251248 : Value((f4985(c3_99992) > 1200.0)); });
}
// noRoof 154693
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value i_100122 = c[0]; 
return ({ const Value t251546 = ({ const Value t251544 = ({ const Value t251538 = listed({TX(3025), TX(1285)}); ({ const Value t251539[] = {({ Value t251541; t251541 = ({ const Value t251542 = element(G.CARS4_4615, i_100122); if (t251542.none()) goto L251540; get(t251542, NM(56), SITE(164272)); }); L251540: t251541; })}; invoke(t251538, NM(277), SITE(164273), t251539, uint32_t(1)); }); }); truthy(t251544) ? t251544 : Value(equal(({ const Value t251543[] = {i_100122}; call(G.bodyOf_89, undefined, t251543, uint32_t(1)); }), Value(15.0))); }); truthy(t251546) ? t251546 : Value(equal(({ const Value t251545[] = {i_100122}; call(G.bodyOf_89, undefined, t251545, uint32_t(1)); }), Value(22.0))); });
}
// function 155768
Value w18322(const Call& c) { (void)c;   const Value c2_100312 = c.fn->held_()[0];  Value x_100333 = c[0]; 
return Value(!equal(x_100333, c2_100312));
}
// function 155816
Value w18373(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value x_100417 = c[0]; 
return ({ const Value t252793[] = {get(element(G.GEAR_4720, x_100417), NM(64), SITE(165546)), listed({TX(2630), x_100417, get(c2_100367, NM(49), SITE(165547))}), made(SHAPE(2533), {get(element(G.GEAR_4720, x_100417), NM(477), SITE(165548)), glue({TX(15786), get(element(G.GEAR_4720, x_100417), NM(2055), SITE(165549)), TX(2801)})})}; call(G.ch_4861, undefined, t252793, uint32_t(3)); });
}
// after 155913
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100512 = c[0]; Value id_100513 = c[1]; Value k_100514 = c[2]; 
return ({ const Value t253112 = G.TALE_4871; ({ const Value t253113[] = {s2_100512, id_100513, k_100514}; invoke(t253112, NM(1328), SITE(165892), t253113, uint32_t(3)); }); });
}
// function 155918
Value w18431(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100520 = c[0]; 
return (G.LANDS6_4874 = ({ const Value t253123 = get(m3_100520, NM(3900), SITE(165897)); truthy(t253123) ? t253123 : Value(array()); }));
}
// function 156837
Value w18519(const Call& c) { (void)c;   const Value c2_100734 = c.fn->held_()[0];  Value p_100735 = c[0]; 
return ({ const Value t253766 = p_100735; ({ const Value t253767[] = {Value(0.19), Value(0.19), Value(function(w18520, "", 1, {c2_100734}, 2))}; invoke(t253766, NM(431), SITE(166714), t253767, uint32_t(3)); }); });
}
// line8 157130
Value f18572(Value P14_100894, Value u2_100895, Value dk_100887, Value x_100876) { Globals& G = *now_; 
if (less(u2_100895, Value(0.0), 2)) {
return undefined;
}
for (Walk t254215(listed({listed({({ const Value t254217 = dk_100887; truthy(t254217) ? t254217 : TX(209); }), Value(6.4)}), listed({({ const Value t254218 = dk_100887; truthy(t254218) ? t254218 : TX(16236); }), Value(4.0)})})); t254215.next();) { const Value t254216 = listOf(t254215.now()); Value c2_100896 = element(t254216, 0.0); Value w_100897 = element(t254216, 1.0);
{
(void)({ const Value t254219 = c2_100896; set(x_100876, NM(158), t254219, SITE(167151)); t254219; });
(void)({ const Value t254220 = w_100897; set(x_100876, NM(162), t254220, SITE(167152)); t254220; });
(void)({ const Value t254221 = x_100876; invoke(t254221, NM(159), SITE(167153), nullptr, uint32_t(0)); });
(void)({ const Value t254222 = x_100876; ({ Arr* t254223 = array(1); spread(t254223, element(P14_100894, 0.0)); const Value t254223r = invoke(t254222, NM(166), SITE(167154), t254223->a, uint32_t(t254223->n)); keep(t254223); t254223r; }); });
(void)({ const Value t254224 = x_100876; ({ const Value t254225[] = {({ const Value t254226[] = {element(element(P14_100894, 0.0), 0.0), element(element(P14_100894, 1.0), 0.0), u2_100895}; call(G.mix18_4903, undefined, t254226, uint32_t(3)); }), ({ const Value t254227[] = {element(element(P14_100894, 0.0), 1.0), element(element(P14_100894, 1.0), 1.0), u2_100895}; call(G.mix18_4903, undefined, t254227, uint32_t(3)); })}; invoke(t254224, NM(165), SITE(167155), t254225, uint32_t(2)); }); });
(void)({ const Value t254228 = x_100876; invoke(t254228, NM(163), SITE(167156), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 157294
Value w18578(const Call& c) { (void)c;     Value c2_100919 = c[0]; 
Value w_100920 = get(get(c2_100919, NM(1493), SITE(167181)), NM(341), SITE(167182));
(void)({ const Value t254255 = get(c2_100919, NM(1493), SITE(167183)); ({ Arr* t254256 = array(3); t254256->push(get(c2_100919, NM(7), SITE(167184))); t254256->push(made(SHAPE(2569), {({ const Value t254257 = get(get(c2_100919, NM(77), SITE(167185)), NM(0), SITE(167186)); truthy(t254257) ? t254257 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100919, NM(77), SITE(167187)), NM(336), SITE(167188))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254256, w_100920); const Value t254256r = invoke(t254255, NM(1955), SITE(167189), t254256->a, uint32_t(t254256->n)); keep(t254256); t254256r; }); });
const Value t254258 = listOf(w_100920); Value a2_100921 = element(t254258, 0.0); Value b_100922 = element(t254258, 1.0); Value W8_100923 = element(t254258, 2.0); Value H6_100924 = element(t254258, 3.0); double u_100925 = (Jmod(num(get(c2_100919, NM(122), SITE(167190))), 9.0) / 7.0);
if (truthy(get(get(c2_100919, NM(77), SITE(167191)), NM(3923), SITE(167192)))) {
{
(void)({ const Value t254259 = TX(16237); set(get(c2_100919, NM(7), SITE(167193)), NM(25), t254259, SITE(167194)); t254259; });
(void)({ const Value t254260 = get(c2_100919, NM(7), SITE(167195)); ({ const Value t254261[] = {add(a2_100921, Value(3.0)), add(b_100922, Value(3.0)), Value((num(W8_100923) - 6.0)), Value(17.0)}; invoke(t254260, NM(44), SITE(167196), t254261, uint32_t(4)); }); });
(void)({ const Value t254262 = get(c2_100919, NM(221), SITE(167197)); ({ const Value t254263[] = {add(a2_100921, Value((num(W8_100923) / 2.0))), add(b_100922, Value(15.0)), Value(function(w18579, "", 1, {c2_100919}, 2))}; invoke(t254262, NM(53), SITE(167198), t254263, uint32_t(3)); }); });
}
}
if ((u_100925 < 1.0)) {
{
(void)({ const Value t254264 = TX(16238); set(get(c2_100919, NM(7), SITE(167199)), NM(25), t254264, SITE(167200)); t254264; });
(void)({ const Value t254265 = get(c2_100919, NM(7), SITE(167201)); ({ const Value t254266[] = {({ Value t254267 = add(a2_100921, Value(6.0)); add(t254267, Value(((num(W8_100923) - 12.0) * u_100925))); }), add(b_100922, Value(22.0)), Value(1.4), Value((num(H6_100924) - 36.0))}; invoke(t254265, NM(44), SITE(167202), t254266, uint32_t(4)); }); });
}
}
return undefined;
}
// function 157488
Value w18622(const Call& c) { (void)c;     Value q2_101015 = c[0]; 
return get(q2_101015, NM(122), SITE(167413));
}
// LOW 157500
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4955);
}
// weeks 157525
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4995;
}
// function 158587
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101381 = c[0]; 
(void)({ const Value t255324 = p2_101381; ({ const Value t255325[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4962}; invoke(t255324, NM(112), SITE(168006), t255325, uint32_t(4)); }); });
(void)({ const Value t255326 = p2_101381; ({ const Value t255327[] = {Value(0.0), Value(0.0), Value(0.02), TX(4263), Value(0.0)}; invoke(t255326, NM(112), SITE(168007), t255327, uint32_t(5)); }); });
(void)({ const Value t255328 = p2_101381; ({ const Value t255329[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4962, Value(0.005)}; invoke(t255328, NM(183), SITE(168008), t255329, uint32_t(3)); }); });
return undefined;
}
// rng6 160253
Value w19046(const Call& c) { (void)c;     Box* s2_101915 = box(c[0]); 
return Value(function(w19047, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101915), 0)}, 2));
}
// key 160646
Value w19094(const Call& c) { (void)c;      
return TX(16621);
}
// function 162472
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102545 = c[0]; 
const Value t258353 = c2_102545; needObject(t258353); Value P14_102546 = get(t258353, NM(633), SITE(170118)); Value G16_102547 = get(t258353, NM(425), SITE(170119)); Value r_102548 = get(get(G16_102547, NM(359), SITE(170120)), NM(126), SITE(170121)); double e_102549 = (num(get(P14_102546, NM(12), SITE(170122))) - 0.7); double a2_102550 = (({ Value t258354 = get(P14_102546, NM(128), SITE(170123)); (num(t258354) - (num(get(G16_102547, NM(58), SITE(170124))) / 2.0)); }) + 0.1); Value k_102551 = ({ const Value t258355[] = {TX(944), Value(e_102549), made(SHAPE(891), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4929, t258355, uint32_t(3)); }); Value h4_102552 = ({ const Value t258356[] = {TX(2886), get(P14_102546, NM(447), SITE(170125))}; construct(G.Way2_4929, t258356, uint32_t(2)); });
(void)({ const Value t258359 = ({ const Value t258357 = k_102551; ({ const Value t258358[] = {Value(a2_102550), Value(1.0)}; invoke(t258357, NM(918), SITE(170126), t258358, uint32_t(2)); }); }); ({ const Value t258360[] = {Value(1.0)}; invoke(t258359, NM(644), SITE(170127), t258360, uint32_t(1)); }); });
Value t0_102553 = get(k_102551, NM(122), SITE(170128));
(void)({ const Value t258365 = ({ const Value t258363 = ({ const Value t258361 = k_102551; ({ const Value t258362[] = {TX(792), Value(3.0)}; invoke(t258361, NM(922), SITE(170129), t258362, uint32_t(2)); }); }); ({ const Value t258364[] = {Value(e_102549), Value(1.2)}; invoke(t258363, NM(918), SITE(170130), t258364, uint32_t(2)); }); }); ({ const Value t258366[] = {Value(1.0)}; invoke(t258365, NM(75), SITE(170131), t258366, uint32_t(1)); }); });
Value t1_102554 = get(k_102551, NM(122), SITE(170132));
Value k2_102555 = ({ const Value t258367[] = {TX(944), Value(e_102549), made(SHAPE(2638), {add(t1_102554, Value(1.0)), Value(1.0)})}; construct(G.Way2_4929, t258367, uint32_t(3)); });
(void)({ const Value t258370 = ({ const Value t258368 = k2_102555; ({ const Value t258369[] = {Value(a2_102550), Value(1.1)}; invoke(t258368, NM(918), SITE(170133), t258369, uint32_t(2)); }); }); ({ const Value t258371[] = {Value(1.0)}; invoke(t258370, NM(644), SITE(170134), t258371, uint32_t(1)); }); });
Value t2_102556 = get(k2_102555, NM(122), SITE(170135));
(void)({ const Value t258376 = ({ const Value t258374 = ({ const Value t258372 = k2_102555; ({ const Value t258373[] = {TX(792), Value(3.4)}; invoke(t258372, NM(922), SITE(170136), t258373, uint32_t(2)); }); }); ({ const Value t258375[] = {Value(e_102549), Value(1.2)}; invoke(t258374, NM(918), SITE(170137), t258375, uint32_t(2)); }); }); ({ const Value t258377[] = {Value(1.0)}; invoke(t258376, NM(75), SITE(170138), t258377, uint32_t(1)); }); });
(void)({ const Value t258390 = ({ const Value t258388 = ({ const Value t258386 = ({ const Value t258384 = ({ const Value t258382 = ({ const Value t258380 = ({ const Value t258378 = h4_102552; ({ const Value t258379[] = {t0_102553}; invoke(t258378, NM(935), SITE(170139), t258379, uint32_t(1)); }); }); ({ const Value t258381[] = {Value((-1.0))}; invoke(t258380, NM(644), SITE(170140), t258381, uint32_t(1)); }); }); ({ const Value t258383[] = {TX(762), Value(2.4)}; invoke(t258382, NM(922), SITE(170141), t258383, uint32_t(2)); }); }); ({ const Value t258385[] = {t2_102556}; invoke(t258384, NM(935), SITE(170142), t258385, uint32_t(1)); }); }); ({ const Value t258387[] = {Value((-1.0))}; invoke(t258386, NM(644), SITE(170143), t258387, uint32_t(1)); }); }); ({ const Value t258389[] = {TX(470), Value(2.6)}; invoke(t258388, NM(922), SITE(170144), t258389, uint32_t(2)); }); }); invoke(t258390, NM(75), SITE(170145), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k2_102555, NM(122), SITE(170146)), listed({listed({add(t0_102553, Value(0.3)), TX(944), TX(16693)}), listed({add(t2_102556, Value(1.0)), TX(2886), TX(16694)})}), listed({listed({Value(0.0), TX(4377), Value((-6.0)), Value(0.15), t0_102553}), listed({add(t1_102554, Value(1.0)), TX(4377), Value((-6.0)), Value(0.15), t2_102556})}), Value(function(w19274, "at", 1, {t1_102554, k_102551, k2_102555, h4_102552, r_102548, G16_102547, c2_102545}, 0))});
}
// leave 164157
Value w19566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172678)), NM(193), SITE(172679)), null)) {
(void)({ Value t261057; t261057 = ({ const Value t261058 = get(self, NM(3526), SITE(172680)); const Value t261059 = get(t261058, NM(2103), SITE(172681)); if (t261059.none()) goto L261056; call(t261059, t261058, nullptr, uint32_t(0)); }); L261056: t261057; });
}
if (truthy(get(get(self, NM(360), SITE(172682)), NM(336), SITE(172683)))) {
(void)({ const Value t261060 = get(self, NM(360), SITE(172684)); invoke(t261060, NM(1638), SITE(172685), nullptr, uint32_t(0)); });
}
(void)({ const Value t261061 = null; set(get(self, NM(360), SITE(172686)), NM(193), t261061, SITE(172687)); t261061; });
(void)({ const Value t261062 = get(self, NM(902), SITE(172688)); invoke(t261062, NM(3966), SITE(172689), nullptr, uint32_t(0)); });
return undefined;
}
// function 164422
Value w19613(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103477 = c[0]; 
return ({ const Value t261283 = p3_103477; ({ const Value t261284[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5244, G.INK14_5231, Value(0.005)}; invoke(t261283, NM(126), SITE(172888), t261284, uint32_t(7)); }); });
}
// function 167653
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const double w_105218 = num(c.fn->held_()[0]); const Value k_105216 = c.fn->held_()[1];  Value p2_105228 = c[0]; 
double W8_105229 = (w_105218 / num(k_105216));
{ double i_105230 = 0.0;
for (; (i_105230 < 15.0); (i_105230 = (i_105230 + 1.0))) {
{
double a2_105231 = (0.3 + ((W8_105229 - 0.6) * num(({ const Value t265713[] = {Value(i_105230), Value(2.0)}; call(G.hash_226, undefined, t265713, uint32_t(2)); })))); double l_105232 = (0.25 + (0.7 * num(({ const Value t265714[] = {Value(i_105230), Value(3.0)}; call(G.hash_226, undefined, t265714, uint32_t(2)); }))));
(void)({ const Value t265715 = p2_105228; ({ const Value t265716[] = {listed({listed({Value(a2_105231), Value(0.05)}), listed({Value((a2_105231 + (0.16 * (num(({ const Value t265717[] = {Value(i_105230), Value(4.0)}; call(G.hash_226, undefined, t265717, uint32_t(2)); })) - 0.5)))), Value(l_105232)})}), (truthy(Jmod(i_105230, 2.0)) ? TX(17315) : TX(17316)), Value(0.025)}; invoke(t265715, NM(183), SITE(176011), t265716, uint32_t(3)); }); });
}
} }
(void)({ const Value t265718 = p2_105228; ({ const Value t265719[] = {Value(0.0), Value(0.02), Value(W8_105229), Value(0.02), TX(17317), Value(0.0)}; invoke(t265718, NM(126), SITE(176012), t265719, uint32_t(6)); }); });
return undefined;
}
// function 167882
Value w20070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105311 = c[0]; 
return ({ const Value t265987[] = {p3_105311, Value(0.0), Value(0.0), Value(function(w20071, "", 0, {}, 2))}; call(G.px2_5295, undefined, t265987, uint32_t(4)); });
}
// heardrival 167893
Value w20074(const Call& c) { (void)c;     Value q2_105315 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.4), Value(8.0), listed({TX(3316), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4403), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4593), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(732), Value((-15.0)), Value(0.3)})}), Value(function(w20075, "live", 2, {q2_105315}, 2))});
}
// over 168669
Value w20205(const Call& c) { (void)c;     Value p_105654 = c[0]; 
(void)({ const Value t266968 = p_105654; ({ const Value t266969[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266968, NM(183), SITE(176486), t266969, uint32_t(3)); }); });
(void)({ const Value t266970 = p_105654; ({ const Value t266971[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266970, NM(314), SITE(176487), t266971, uint32_t(5)); }); });
(void)({ const Value t266972 = p_105654; ({ const Value t266973[] = {Value(3.3), Value(1.94), Value(0.055), TX(17487), Value(0.0)}; invoke(t266972, NM(112), SITE(176488), t266973, uint32_t(5)); }); });
return undefined;
}
// put 168795
Value w20227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105699 = c[0]; 
(void)({ const Value t267107 = get(self, NM(82), SITE(176547)); ({ const Value t267108[] = {TX(4822), get(d_105699, NM(37), SITE(176548))}; invoke(t267107, NM(2356), SITE(176549), t267108, uint32_t(2)); }); });
if (({ Value t267112 = ({ Value t267110; t267110 = ({ const Value t267111 = get(self, NM(217), SITE(176550)); if (t267111.none()) goto L267109; get(t267111, NM(193), SITE(176551)); }); L267109: t267110; }); equal(t267112, get(d_105699, NM(193), SITE(176552))); })) {
return undefined;
}
Value E2_105700 = ({ const Value t267117 = ({ const Value t267113 = G.SHOW2_5449; const Value t267114 = element(t267113, ({ const Value t267115[] = {d_105699}; call(G.pick5_5450, undefined, t267115, uint32_t(1)); })); ({ const Value t267116[] = {d_105699}; call(t267114, t267113, t267116, uint32_t(1)); }); }); set(self, NM(426), t267117, SITE(176553)); t267117; }); Value P14_105701 = made(SHAPE(2764), {add(get(E2_105700, NM(75), SITE(176554)), Value(0.5)), ({ const Value t267119 = ({ const Value t267118 = get(E2_105700, NM(2116), SITE(176555)); truthy(t267118) ? t267118 : Value(array()); }); ({ const Value t267120[] = {Value(function(w20228, "", 1, {}, 2))}; invoke(t267119, NM(16), SITE(176556), t267120, uint32_t(1)); }); }), ({ const Value t267121 = get(E2_105700, NM(552), SITE(176557)); truthy(t267121) ? t267121 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t267122 = get(E2_105700, NM(909), SITE(176558)); truthy(t267122) ? t267122 : TX(2880); })})})});
(void)({ const Value t267127 = ({ Arr* t267123 = array(1); spread(t267123, ({ const Value t267124[] = {({ const Value t267125 = get(P14_105701, NM(2116), SITE(176559)); ({ const Value t267126[] = {Value(function(w20229, "", 1, {}, 2))}; invoke(t267125, NM(16), SITE(176560), t267126, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176561)), t267124, uint32_t(1)); })); Value{t267123}; }); set(self, NM(1896), t267127, SITE(176562)); t267127; });
(void)({ const Value t267128 = self; ({ const Value t267129[] = {d_105699, P14_105701, Value(true)}; invoke(t267128, NM(1188), SITE(176563), t267129, uint32_t(3)); }); });
return undefined;
}
// function 169731
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106139 = c[0]; 
(void)({ const Value t268173 = p3_106139; ({ const Value t268174[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t268173, NM(126), SITE(177136), t268174, uint32_t(7)); }); });
(void)({ const Value t268175 = p3_106139; ({ const Value t268176[] = {TX(17637), Value(0.17), Value(0.05), Value(0.09), TX(17638)}; invoke(t268175, NM(122), SITE(177137), t268176, uint32_t(5)); }); });
return undefined;
}
// dawn 170175
Value w20433(const Call& c) { (void)c;      
return f6005(0.0);
}
// function 170812
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value p_106688 = c[0]; Value w_106689 = c[1]; Value h4_106690 = c[2]; 
(void)({ const Value t269691[] = {p_106688, w_106689, h4_106690, TX(4722)}; call(G.speck2_5522, undefined, t269691, uint32_t(4)); });
{ double i_106691 = 0.0;
for (; (i_106691 < 90.0); (i_106691 = (i_106691 + 1.0))) {
{
double a2_106692 = (num(({ const Value t269693[] = {Value(1.0), Value(i_106691)}; call(G.hash_226, undefined, t269693, uint32_t(2)); })) * num(w_106689)); double b_106693 = (num(({ const Value t269694[] = {Value(2.0), Value(i_106691)}; call(G.hash_226, undefined, t269694, uint32_t(2)); })) * num(h4_106690));
(void)({ const Value t269695 = p_106688; ({ const Value t269696[] = {listed({listed({Value(a2_106692), Value((b_106693 - 0.04))}), listed({Value((a2_106692 + (0.03 * (num(({ const Value t269697[] = {Value(3.0), Value(i_106691)}; call(G.hash_226, undefined, t269697, uint32_t(2)); })) - 0.5)))), Value((b_106693 + 0.05))})}), (truthy(Jmod(i_106691, 3.0)) ? TX(17957) : TX(17958)), Value(0.005)}; invoke(t269695, NM(183), SITE(177800), t269696, uint32_t(3)); }); });
}
} }
(void)({ const Value t269698 = p_106688; ({ const Value t269699[] = {Value(0.12), Value((num(h4_106690) * 0.72)), Value(function(w20552, "", 1, {}, 2)), Value((-0.3))}; invoke(t269698, NM(431), SITE(177801), t269699, uint32_t(4)); }); });
return undefined;
}
// function 170931
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value p_106771 = c[0]; Value w_106772 = c[1]; Value h4_106773 = c[2]; 
(void)({ const Value t269883[] = {p_106771, w_106772, h4_106773, TX(17770), TX(17771)}; call(G.night10_5432, undefined, t269883, uint32_t(5)); });
for (Walk t269884(listed({listed({Value(0.12), TX(17774)}), listed({Value(1.42), TX(17775)})})); t269884.next();) { const Value t269885 = listOf(t269884.now()); Value a2_106774 = element(t269885, 0.0); Value c2_106775 = element(t269885, 1.0);
{
(void)({ const Value t269886 = p_106771; ({ const Value t269887[] = {Value((num(a2_106774) - 0.3)), Value((num(h4_106773) * 0.2)), Value(0.72), Value((num(h4_106773) * 0.4)), c2_106775}; invoke(t269886, NM(126), SITE(177899), t269887, uint32_t(5)); }); });
(void)({ const Value t269888 = p_106771; ({ const Value t269889[] = {listed({listed({Value((num(a2_106774) - 0.4)), Value((num(h4_106773) * 0.6))}), listed({add(a2_106774, Value(0.5)), Value((num(h4_106773) * 0.6))}), listed({add(a2_106774, Value(0.36)), Value((num(h4_106773) * 0.74))}), listed({Value((num(a2_106774) - 0.26)), Value((num(h4_106773) * 0.74))})}), TX(17777)}; invoke(t269888, NM(221), SITE(177900), t269889, uint32_t(2)); }); });
(void)({ const Value t269890 = p_106771; ({ const Value t269891[] = {a2_106774, Value((num(h4_106773) * 0.2)), Value(0.16), Value((num(h4_106773) * 0.26)), TX(17740)}; invoke(t269890, NM(126), SITE(177901), t269891, uint32_t(5)); }); });
}
}
(void)({ const Value t269892 = p_106771; ({ const Value t269893[] = {Value((-0.1)), Value((-0.1)), add(w_106772, Value(0.2)), Value((num(h4_106773) * 0.32)), TX(17686), Value(0.0)}; invoke(t269892, NM(126), SITE(177902), t269893, uint32_t(6)); }); });
return undefined;
}
// live 171098
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p_106869 = c[0]; Value t_106870 = c[1]; Value q3_106871 = c[2]; 
double y_106872 = ((num(get(q3_106871, NM(200), SITE(178017))) / 2.0) - 0.15); Value u_106873 = ({ const Value t270133[] = {q3_106871, t_106870, Value(0.6), Value(0.5)}; call(G.since_5516, undefined, t270133, uint32_t(4)); }); Value v_106874 = ({ const Value t270134[] = {q3_106871, t_106870, Value(1.4), Value(1.2)}; call(G.since_5516, undefined, t270134, uint32_t(4)); });
(void)({ const Value t270135 = p_106869; ({ const Value t270136[] = {Value(0.13), Value(y_106872), Value(function(w20610, "", 1, {u_106873, v_106874}, 2)), Value(0.03)}; invoke(t270135, NM(431), SITE(178018), t270136, uint32_t(4)); }); });
(void)f5993(p_106869, TX(4712), Value(0.02), Value((y_106872 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5520, NM(58), SITE(178019)));
(void)({ double t270139 = ((y_106872 + 0.16) + (0.004 * num(({ const Value t270137[] = {t_106870}; call(G.sin11_5471, undefined, t270137, uint32_t(1)); })))); f5993(p_106869, TX(4712), Value(0.53), Value(t270139), Value(0.1), 0.75, ({ Obj* t270138 = object(2); copyInto(t270138, get(G.CUFF_5520, NM(4020), SITE(178020))); t270138->put(NM(114), Value((-1.0))); Value{t270138}; })); });
return undefined;
}
// function 171102
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106876 = c[0]; 
(void)({ const Value t270148[] = {p3_106876, TX(18017), Value(0.03), Value(0.055), Value(0.019), TX(17272)}; call(G.hand5_5512, undefined, t270148, uint32_t(6)); });
(void)({ const Value t270149[] = {p3_106876, TX(18018), Value(0.03), Value(0.026), Value(0.021), TX(17272)}; call(G.hand5_5512, undefined, t270149, uint32_t(6)); });
return undefined;
}
// put 171300
Value w20656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107008 = c[0]; 
if (({ Value t270421 = ({ Value t270419; t270419 = ({ const Value t270420 = get(self, NM(217), SITE(178155)); if (t270420.none()) goto L270418; get(t270420, NM(193), SITE(178156)); }); L270418: t270419; }); equal(t270421, get(d_107008, NM(193), SITE(178157))); })) {
return undefined;
}
(void)({ const Value t270422 = d_107008; set(self, NM(217), t270422, SITE(178158)); t270422; });
(void)({ const Value t270423 = get(d_107008, NM(7), SITE(178159)); set(self, NM(302), t270423, SITE(178160)); t270423; });
(void)({ const Value t270424 = get(d_107008, NM(846), SITE(178161)); set(self, NM(846), t270424, SITE(178162)); t270424; });
(void)({ const Value t270425 = get(d_107008, NM(1035), SITE(178163)); set(self, NM(1035), t270425, SITE(178164)); t270425; });
(void)({ const Value t270426 = null; set(self, NM(919), t270426, SITE(178165)); t270426; });
(void)({ const double t270427 = 0.0; set(self, NM(4019), Value(t270427), SITE(178166)); t270427; });
(void)({ const Value t270428 = get(self, NM(82), SITE(178167)); ({ const Value t270429[] = {TX(4822), ({ const Value t270430 = get(d_107008, NM(37), SITE(178168)); truthy(t270430) ? t270430 : TX(2); })}; invoke(t270428, NM(2356), SITE(178169), t270429, uint32_t(2)); }); });
(void)({ const Value t270431 = self; ({ const Value t270432[] = {get(d_107008, NM(2571), SITE(178170))}; invoke(t270431, NM(2571), SITE(178171), t270432, uint32_t(1)); }); });
return undefined;
}
// heard 171544
Value w20686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107106 = c[0]; 
Value h4_107107 = get(self, NM(182), SITE(178515));
(void)({ Value t270773; t270773 = ({ const Value t270774 = get(get(self, NM(3526), SITE(178516)), NM(2158), SITE(178517)); if (t270774.none()) goto L270772; ({ const Value t270775[] = {q2_107106}; invoke(t270774, NM(479), SITE(178518), t270775, uint32_t(1)); }); }); L270772: t270773; });
return glue({TX(18077), ({ const Value t270776[] = {get(q2_107106, NM(2011), SITE(178519))}; call(h4_107107, undefined, t270776, uint32_t(1)); }), TX(18078), ({ const Value t270779 = ({ const Value t270777 = get(q2_107106, NM(246), SITE(178520)); ({ const Value t270778[] = {Value(function(w20687, "", 1, {h4_107107}, 2))}; invoke(t270777, NM(16), SITE(178521), t270778, uint32_t(1)); }); }); ({ const Value t270780[] = {TX(2)}; invoke(t270779, NM(17), SITE(178522), t270780, uint32_t(1)); }); }), TX(2694)});
}
// count 171763
Value w20726(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107155 = c.fn->held_()[0];  Value v_107161 = c[0]; 
Value b_107162 = ({ const Value t271076 = el2_107155; ({ const Value t271077[] = {TX(18118)}; invoke(t271076, NM(2369), SITE(178833), t271077, uint32_t(1)); }); });
if (truthy(b_107162)) {
{
(void)({ const Value t271079 = ({ const Value t271078[] = {v_107161}; call(G.___5545, undefined, t271078, uint32_t(1)); }); set(b_107162, NM(2317), t271079, SITE(178834)); t271079; });
(void)({ const Value t271080 = get(b_107162, NM(18), SITE(178835)); ({ const Value t271081[] = {TX(18119), Value(less(v_107161, Value(0.0), 0))}; invoke(t271080, NM(19), SITE(178836), t271081, uint32_t(2)); }); });
}
}
return undefined;
}
// function 172357
Value w20891(const Call& c) { (void)c;     Value g_107515 = c[0]; 
return Value(equal(get(g_107515, NM(1939), SITE(180303)), TX(15898)));
}
// function 172619
Value w20946(const Call& c) { (void)c;   const Value c2_107609 = c.fn->held_()[0];  Value b_107610 = c[0]; 
return Value(({ Value t272787 = get(b_107610, NM(110), SITE(180631)); equal(t272787, get(c2_107609, NM(110), SITE(180632))); }));
}
// function 172736
Value w20954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272820 = G.fresh3_5603; invoke(t272820, NM(2410), SITE(180675), nullptr, uint32_t(0)); });
}
// can5 173325
Value w20994(const Call& c) { (void)c;   const Value out10_107677 = c.fn->held_()[0];   
return Value(!!truthy(out10_107677));
}
// function 173659
Value w21035(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273477[] = {Value(true)}; call(G.horn2_5700, undefined, t273477, uint32_t(1)); });
}
// function 173890
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value b_107756 = c[0]; Value i_107757 = c[1]; 
return ({ const Value t273674[] = {b_107756, Value(function(w21086, "", 0, {i_107757}, 2)), Value(function(w21087, "", 0, {}, 2))}; call(G.press2_5644, undefined, t273674, uint32_t(3)); });
}
// peek 173895
Value w21089(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273678 = get(G.body2_5558, NM(18), SITE(181478)); ({ const Value t273679[] = {TX(5017)}; invoke(t273678, NM(232), SITE(181479), t273679, uint32_t(1)); }); });
(void)({ const Value t273680[] = {G.peekT_5748}; call(global(NM(1214), SITE(181480)), undefined, t273680, uint32_t(1)); });
(void)(G.peekT_5748 = ({ const Value t273681[] = {Value(function(w21090, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(181481)), undefined, t273681, uint32_t(2)); }));
return undefined;
}
// showName 174160
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273834 = get(G.body2_5558, NM(18), SITE(181658)); ({ const Value t273835[] = {TX(13787)}; invoke(t273834, NM(232), SITE(181659), t273835, uint32_t(1)); }); });
(void)({ const Value t273836[] = {G.namedT_5774}; call(global(NM(1214), SITE(181660)), undefined, t273836, uint32_t(1)); });
(void)(G.namedT_5774 = ({ const Value t273837[] = {Value(function(w21124, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1030), SITE(181661)), undefined, t273837, uint32_t(2)); }));
return undefined;
}
// function 174252
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     const Value t274072 = listOf(c[0]); Value k_107850 = element(t274072, 0.0); Value n3_107851 = element(t274072, 1.0); 
return (equal(k_107850, TX(744)) ? ({ const Value t274074 = ({ const Value t274073[] = {k_107850, n3_107851, element(get(G.S36_5584, NM(588), SITE(181904)), k_107850), Value(1.0)}; call(G.slide3_5796, undefined, t274073, uint32_t(4)); }); ({ const Value t274075[] = {regex(TX(18679), ""), glue({TX(18680), Value((truthy(get(get(G.S36_5584, NM(588), SITE(181907)), NM(2331), SITE(181908))) ? std::log2(num(get(get(G.S36_5584, NM(588), SITE(181905)), NM(2331), SITE(181906)))) : (-1.1))), TX(18097)})}; invoke(t274074, NM(1537), SITE(181909), t274075, uint32_t(2)); }); }) : ({ const Value t274076[] = {k_107850, n3_107851, element(get(G.S36_5584, NM(588), SITE(181910)), k_107850), Value(1.6)}; call(G.slide3_5796, undefined, t274076, uint32_t(4)); }));
}
// function 174303
Value w21195(const Call& c) { (void)c;   const Value base10_107904 = c.fn->held_()[0];  const Value t274277 = listOf(c[0]); Value a2_107905 = element(t274277, 0.0); Value q2_107906 = element(t274277, 1.0); 
return Value(!equal(q2_107906, element(base10_107904, a2_107905)));
}
// road 174348
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274313(G.TOUR_4523); t274313.next();) { Value k_107914 = t274313.now();
if (!truthy(({ const Value t274314 = G.SKYSET_5818; ({ const Value t274315[] = {k_107914}; invoke(t274314, NM(277), SITE(182102), t274315, uint32_t(1)); }); }))) {
(void)({ const Value t274316 = G.tour_5829; ({ const Value t274317[] = {k_107914, element(G.TOUR_4523, k_107914)}; invoke(t274316, NM(448), SITE(182103), t274317, uint32_t(2)); }); });
}
}
(void)({ const Value t274318 = G.tour_5829; invoke(t274318, NM(371), SITE(182104), nullptr, uint32_t(0)); });
return undefined;
}
// function 174421
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value code_107939 = c[0]; 
Value m3_107940 = ({ Obj* t274605 = object(1); copyInto(t274605, get(G.pad2_5854, NM(16), SITE(182357))); Value{t274605}; }); Value other2_107941 = ({ const Value t274608 = ({ const Value t274606 = global(NM(50), SITE(182358)); ({ const Value t274607[] = {m3_107940}; invoke(t274606, NM(442), SITE(182359), t274607, uint32_t(1)); }); }); ({ const Value t274609[] = {Value(function(w21232, "", 1, {m3_107940, code_107939}, 2))}; invoke(t274608, NM(355), SITE(182360), t274609, uint32_t(1)); }); });
if (truthy(other2_107941)) {
(void)({ const Value t274616 = ({ const Value t274615 = ({ Arr* t274610 = array(2); spread(t274610, ({ const Value t274612 = ({ const Value t274611[] = {element(m3_107940, other2_107941)}; call(G.codes_4551, undefined, t274611, uint32_t(1)); }); ({ const Value t274613[] = {Value(function(w21233, "", 1, {code_107939}, 2))}; invoke(t274612, NM(52), SITE(182361), t274613, uint32_t(1)); }); })); spread(t274610, ({ const Value t274614[] = {element(m3_107940, G.asking_5798)}; call(G.codes_4551, undefined, t274614, uint32_t(1)); })); Value{t274610}; }); invoke(t274615, NM(17), SITE(182362), nullptr, uint32_t(0)); }); put(m3_107940, other2_107941, t274616); t274616; });
}
(void)({ const Value t274617 = code_107939; put(m3_107940, G.asking_5798, t274617); t274617; });
(void)(G.asking_5798 = null);
(void)({ const Value t274618[] = {made(SHAPE(2906), {m3_107940})}; call(G.padPut_5815, undefined, t274618, uint32_t(1)); });
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// pedal 174957
Value w21316(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108008 = c[0]; Value v_108009 = c[1]; 
return ({ const Value t274862 = (equal(n3_108008, TX(4817)) ? G.setGas_5642 : (equal(n3_108008, TX(4892)) ? G.setBrake_5643 : (equal(n3_108008, TX(2728)) ? Value(function(w21317, "", 1, {}, 2)) : G.pull_5696))); ({ const Value t274863[] = {v_108009}; call(t274862, undefined, t274863, uint32_t(1)); }); });
}
// function 174983
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w10, "roadshape.js:51 function"},
{(const void*)w98, "leafwork.js:35 function"},
{(const void*)w102, "leafwork.js:47 function"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)w326, "road.js:124 function"},
{(const void*)w431, "road.js:195 function"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)w1630, "carart.js:1301 function"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)w1671, "carart.js:1423 function"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)w2112, "roadview.js:531 function"},
{(const void*)f2207, "roadview.js:740 H6"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)f2388, "alpsland.js:76 h4"},
{(const void*)f2421, "nevadaview.js:115 path4"},
{(const void*)f2468, "nevadaland.js:53 y"},
{(const void*)w2478, "nevadaland.js:67 function"},
{(const void*)w2625, "africalittles.js:107 function"},
{(const void*)w2639, "africaview.js:100 hut5"},
{(const void*)w2690, "africamarket.js:66 function"},
{(const void*)f2747, "asiaview.js:145 mist2"},
{(const void*)f2753, "asiaview.js:155 wave"},
{(const void*)w2834, "asiaplaces.js:139 function"},
{(const void*)w2838, "africaplaces.js:35 function"},
{(const void*)w2922, "floridaview.js:307 function"},
{(const void*)f2933, "floridaview.js:325 hotel2"}, {(const void*)w2933, "floridaview.js:325 hotel2"},
{(const void*)f2964, "floridaplaces.js:83 either3"},
{(const void*)f3170, "mooncity.js:179 y"},
{(const void*)f3250, "moonsky.js:39 earth"},
{(const void*)f3294, "moonlockview.js:107 r"},
{(const void*)w3348, "dreamview.js:78 function"},
{(const void*)f3440, "japantokyo.js:73 leg3"},
{(const void*)w3458, "japantokyo.js:124 function"},
{(const void*)f3524, "japantokyo.js:217 g"},
{(const void*)w3544, "japantokyo.js:235 function"},
{(const void*)f3572, "japansights.js:28 scramble"}, {(const void*)w3572, "japansights.js:28 scramble"},
{(const void*)w3597, "japansights.js:72 function"},
{(const void*)f3613, "japanplaces.js:6 r"},
{(const void*)f3723, "portal.js:37 one8"},
{(const void*)w3764, "borewall.js:55 function"},
{(const void*)w4151, "cast.js:50 function"},
{(const void*)f4186, "meet.js:68 P14"},
{(const void*)w4305, "wetland.js:16 function"},
{(const void*)f4321, "skin.js:15 split3"},
{(const void*)f4359, "solid.js:7 sideOf"},
{(const void*)f4397, "solid.js:37 X"},
{(const void*)w4581, "traffic.js:152 rear"},
{(const void*)f4599, "traffic.js:380 rack"},
{(const void*)f4623, "eight.js:6 d"},
{(const void*)w4629, "out.js:79 at14"},
{(const void*)f4640, "rows.js:8 most"},
{(const void*)w4647, "rows.js:12 function"},
{(const void*)w4670, "rear.js:27 function"},
{(const void*)f4686, "sides.js:10 poly2"},
{(const void*)f4708, "scene.js:196 bone"}, {(const void*)w4708, "scene.js:196 bone"},
{(const void*)w4797, "stage.js:15 function"},
{(const void*)w4808, "builder.js:23 function"},
{(const void*)w4927, "builder.js:136 stepOf"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)w5009, "career.js:352 function"},
{(const void*)f5026, "career.js:375 drop3"},
{(const void*)f5086, "career.js:694 mayEnter"},
{(const void*)w5210, "career.js:938 hint"},
{(const void*)w5330, "shopunder.js:19 function"},
{(const void*)w5357, "shopunder.js:49 function"},
{(const void*)w5493, "shophome.js:52 function"},
{(const void*)f5540, "shophome.js:106 idle3"}, {(const void*)w5540, "shophome.js:106 idle3"},
{(const void*)w5548, "shophome.js:114 function"},
{(const void*)f5553, "shophome.js:124 act4"}, {(const void*)w5553, "shophome.js:124 act4"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5733, "shopshed.js:301 function"},
{(const void*)w5803, "shopacts.js:67 function"},
{(const void*)w5841, "shopacts.js:139 at"},
{(const void*)w5875, "shopvoice.js:30 function"},
{(const void*)w6109, "clocks.js:1 Clocks"},
{(const void*)w6195, "draw.js:181 worry"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)w6230, "draw.js:237 function"},
{(const void*)w6356, "dials2.js:257 max"},
{(const void*)w6368, "dials2.js:288 function"},
{(const void*)w6415, "dials2.js:392 max"},
{(const void*)w6479, "dials.js:81 box"},
{(const void*)w6585, "dials.js:278 live"},
{(const void*)w6616, "dials.js:344 back"},
{(const void*)w6641, "dials.js:390 live"},
{(const void*)w6668, "dials.js:419 function"},
{(const void*)f6739, "dials.js:553 at14"},
{(const void*)w6762, "clocks.js:8 function"},
{(const void*)w6782, "clocks.js:50 on"},
{(const void*)f6791, "clocks.js:92 X"},
{(const void*)w7006, "motion.js:104 soft"},
{(const void*)w7036, "townfolk.js:29 function"},
{(const void*)w7042, "flow.js:22 turn"},
{(const void*)w7098, "form.js:40 arc"},
{(const void*)w7190, "germanyview.js:92 function"},
{(const void*)w7197, "germanyview.js:126 schnucken"},
{(const void*)w7253, "germanydom.js:43 function"},
{(const void*)w7391, "alpsview.js:159 tourers"},
{(const void*)w7467, "germanysights.js:133 function"},
{(const void*)w7512, "germanyland.js:42 terrace"},
{(const void*)w7583, "germanyregions.js:29 function"},
{(const void*)w7589, "germanyregions.js:53 species"},
{(const void*)w7604, "germanylittles.js:13 heap"},
{(const void*)w7632, "germanylittles.js:71 farmshop"},
{(const void*)w7663, "germanylittles.js:120 borderstone"},
{(const void*)w7788, "roadfast.js:31 function"},
{(const void*)w7807, "roadfast.js:71 function"},
{(const void*)w7896, "roadroom.js:38 function"},
{(const void*)w8072, "figure.js:41 sitdrink"},
{(const void*)w8287, "roadyard.js:25 box3"},
{(const void*)w8351, "roadstop.js:61 lampOn"},
{(const void*)w8352, "roadstop.js:74 flat"},
{(const void*)w8383, "roadstop.js:129 beside5"},
{(const void*)g8437, "stationlocal.js:23 function"}, {(const void*)w8437, "stationlocal.js:23 function"},
{(const void*)g8565, "stationplays.js:119 function"}, {(const void*)w8565, "stationplays.js:119 function"},
{(const void*)w8867, "roadherd.js:40 soon2"},
{(const void*)w8887, "carlines.js:70 bezierCurveTo"},
{(const void*)w8987, "carart.js:1331 function"},
{(const void*)w9089, "shopthings.js:1 vice"},
{(const void*)g9283, "clouds.js:143 relight"}, {(const void*)w9283, "clouds.js:143 relight"},
{(const void*)w9368, "wild.js:71 cone"},
{(const void*)f9420, "wild.js:152 shape11"},
{(const void*)w9467, "weatherview.js:114 mirror"},
{(const void*)w9613, "shopwrecks.js:71 warbird"},
{(const void*)w9675, "roaddust.js:53 function"},
{(const void*)w9681, "roadpaint.js:13 tarCol"},
{(const void*)w9697, "light.js:25 near4"},
{(const void*)w9736, "stills.js:24 draw"},
{(const void*)w9739, "roadview.js:20 hexOf2"},
{(const void*)w9985, "alpsregions.js:7 function"},
{(const void*)w10060, "alps.js:4 open4"},
{(const void*)w10086, "tow.js:6 slide2"},
{(const void*)w10114, "nevadaview.js:30 saguaro"},
{(const void*)w10123, "nevadaview.js:40 pinyon"},
{(const void*)w10187, "nevadaview.js:251 rider4"},
{(const void*)w10325, "nevadaregions.js:6 night"},
{(const void*)w10341, "nevadaregions.js:35 species"},
{(const void*)w10379, "nevadasights.js:6 day6"},
{(const void*)w10429, "nevadasights.js:57 function"},
{(const void*)w10556, "nevadalittles.js:42 stargazers"},
{(const void*)w10583, "nevadalittles.js:82 newlyweds"},
{(const void*)w10665, "nevadalittles.js:176 beehives"},
{(const void*)w10677, "nevadacity.js:6 atRoad"},
{(const void*)f10696, "nevadacity.js:51 c0"},
{(const void*)w10768, "africaplants.js:11 round6"},
{(const void*)w10798, "africaplants.js:32 marula"},
{(const void*)w10950, "africaview.js:17 kopje"},
{(const void*)w10972, "africaview.js:33 shops"},
{(const void*)w11056, "stalls.js:22 function"},
{(const void*)w11079, "africamarket.js:13 greens"},
{(const void*)w11131, "africamarket.js:76 goatmarket"},
{(const void*)w11141, "asiaview.js:9 dayOf"},
{(const void*)f11144, "asiaview.js:11 X"}, {(const void*)w11144, "asiaview.js:11 X"},
{(const void*)w11167, "asiaview.js:42 palm3"},
{(const void*)w11179, "asiaview.js:53 palm"},
{(const void*)w11190, "asiaview.js:68 function"},
{(const void*)w11280, "asiaview.js:348 waterlights"},
{(const void*)w11328, "asiaplaces.js:83 bougain"},
{(const void*)w11399, "asiaplaces.js:225 horsemen"},
{(const void*)w11432, "africaplaces.js:17 ridge4"},
{(const void*)w11434, "africaplaces.js:22 bay"},
{(const void*)w11442, "africaplaces.js:30 berg"},
{(const void*)w11451, "africaplaces.js:124 beachhuts"},
{(const void*)w11598, "africa.js:128 dry"},
{(const void*)w11599, "africa.js:131 species"},
{(const void*)w11616, "asiabazaar.js:8 seller2"},
{(const void*)w11711, "asia.js:50 ground"},
{(const void*)w11715, "asia.js:62 function"},
{(const void*)w11739, "floridaview.js:13 cars4"},
{(const void*)w11753, "floridaview.js:28 sawgrass"},
{(const void*)w11835, "floridaview.js:211 rocketpark"},
{(const void*)w11924, "floridaview.js:354 roof"},
{(const void*)w11986, "floridaplaces.js:167 function"},
{(const void*)w12111, "floridacity.js:7 kindOf4"},
{(const void*)f12320, "moontown.js:36 r"},
{(const void*)w12323, "moontown.js:39 function"},
{(const void*)w12411, "mooncity.js:15 ground"},
{(const void*)w12441, "mooncity.js:127 still5"},
{(const void*)w12588, "moonrest.js:9 function"},
{(const void*)w12626, "dreamview.js:113 shuttlepad"},
{(const void*)w12652, "dreamview.js:155 dish"},
{(const void*)w12688, "japankit.js:15 ume"},
{(const void*)w12736, "japankit.js:89 sugi"},
{(const void*)w12770, "japankit.js:189 way"},
{(const void*)w12798, "japantokyo.js:141 oldshop"},
{(const void*)w12804, "japantokyo.js:154 rail"},
{(const void*)w12805, "japantokyo.js:154 function"},
{(const void*)w12834, "japantowns.js:43 storehouse"},
{(const void*)w12862, "japanplaces.js:30 sobaya"},
{(const void*)w12906, "japanplaces.js:71 noticeboard"},
{(const void*)w12956, "japanlittles.js:30 mast3"},
{(const void*)w12998, "japanlittles.js:80 function"},
{(const void*)w13027, "japanlittles.js:107 function"},
{(const void*)w13082, "japancars.js:37 function"},
{(const void*)w13131, "japan.js:65 species"},
{(const void*)w13154, "track.js:30 spot"},
{(const void*)w13188, "stamps.js:37 bent"},
{(const void*)w13222, "rails.js:11 near"},
{(const void*)w13253, "rails.js:68 metro"},
{(const void*)w13370, "sites.js:130 plastic"},
{(const void*)w13414, "sites.js:189 build"},
{(const void*)w13457, "mend.js:5 B9"},
{(const void*)f13599, "moon.js:94 y"},
{(const void*)w13665, "moon.js:150 function"},
{(const void*)f13780, "moon.js:235 plate5"},
{(const void*)w13802, "form3.js:11 green3"},
{(const void*)w13815, "form3.js:92 without2"},
{(const void*)w14001, "scene.js:105 function"},
{(const void*)w14045, "scene.js:130 function"},
{(const void*)w14075, "scene.js:153 structures"},
{(const void*)f14133, "scene.js:210 r"},
{(const void*)w14182, "scene.js:274 beside"},
{(const void*)g14235, "sky.js:13 making"}, {(const void*)w14235, "sky.js:13 making"},
{(const void*)w14352, "traffic.js:100 lid"},
{(const void*)w14399, "traffic.js:196 back"},
{(const void*)w14421, "traffic.js:248 lid"},
{(const void*)w14429, "traffic.js:257 first"},
{(const void*)w14441, "traffic.js:269 function"},
{(const void*)w14514, "traffic.js:402 nose"},
{(const void*)w14515, "traffic.js:402 lamps"},
{(const void*)w14617, "traffic.js:578 first"},
{(const void*)w14733, "eight.js:271 dash"},
{(const void*)w14859, "young.js:524 bonnet"},
{(const void*)f14954, "street.js:505 dim12"},
{(const void*)w14990, "icons.js:157 bonnet"},
{(const void*)f15065, "cars3.js:135 H6"},
{(const void*)w15077, "cars3.js:238 front"},
{(const void*)w15102, "cars3.js:459 function"},
{(const void*)w15152, "groupc.js:9 T44"},
{(const void*)w15157, "groupc.js:13 function"},
{(const void*)w15216, "hoods.js:70 draw"},
{(const void*)w15220, "hoods.js:74 draw"},
{(const void*)w15252, "hoods.js:110 draw"},
{(const void*)w15255, "ends.js:5 COLOUR"},
{(const void*)w15347, "mirror.js:10 constructor"},
{(const void*)w15402, "herd.js:40 A_"},
{(const void*)w15547, "hall.js:6 before"},
{(const void*)w15552, "hall.js:9 function"},
{(const void*)w15588, "view.js:54 function"},
{(const void*)w15589, "view.js:54 function"},
{(const void*)w15703, "room.js:68 function"},
{(const void*)w15717, "young.js:63 door"},
{(const void*)w15734, "eight.js:9 door"},
{(const void*)w15992, "scene.js:406 function"},
{(const void*)w16001, "scene.js:451 breath"},
{(const void*)w16101, "crash.js:102 sparks"},
{(const void*)w16309, "rival.js:19 crossing"},
{(const void*)w16396, "crowd.js:269 chain"},
{(const void*)w16576, "surroundlife.js:171 function"},
{(const void*)w16686, "surround.js:76 function"},
{(const void*)w16715, "surround.js:106 function"},
{(const void*)w16718, "surround.js:109 function"},
{(const void*)w16742, "surround.js:135 function"},
{(const void*)w16798, "surround.js:186 sun_"},
{(const void*)w16927, "station.js:142 function"},
{(const void*)w17012, "announcer.js:24 function"},
{(const void*)w17099, "announcer.js:107 function"},
{(const void*)w17105, "announcer.js:113 function"},
{(const void*)w17123, "stage.js:5 any"},
{(const void*)w17363, "tour.js:19 today"},
{(const void*)w17370, "tour.js:27 function"},
{(const void*)w17380, "tour.js:47 function"},
{(const void*)w17422, "tour.js:132 function"},
{(const void*)w17814, "story.js:488 function"},
{(const void*)w17848, "career.js:21 pick4"},
{(const void*)w17868, "career.js:92 kindsFor"},
{(const void*)w17962, "career.js:315 advert"},
{(const void*)w17963, "career.js:315 ofWorth"},
{(const void*)w18070, "career.js:499 function"},
{(const void*)w18160, "career.js:592 sponsor"},
{(const void*)w18169, "career.js:602 function"},
{(const void*)w18229, "career.js:701 noRoof"},
{(const void*)w18322, "career.js:1003 function"},
{(const void*)w18373, "career.js:1023 function"},
{(const void*)w18425, "career.js:1065 after"},
{(const void*)w18431, "careerrun.js:6 function"},
{(const void*)w18519, "shoprudy.js:65 function"},
{(const void*)f18572, "shopcar.js:41 line8"},
{(const void*)w18578, "shopmarta.js:33 function"},
{(const void*)w18622, "shopway.js:28 function"},
{(const void*)w18630, "shopollie.js:1 LOW"},
{(const void*)w18655, "shopollie.js:1 weeks"},
{(const void*)w18779, "shopollie.js:178 function"},
{(const void*)w19046, "shopshed.js:5 rng6"},
{(const void*)w19094, "shopshed.js:80 key"},
{(const void*)w19273, "shoplife.js:36 function"},
{(const void*)w19566, "shopview.js:51 leave"},
{(const void*)w19613, "shopdeal.js:83 function"},
{(const void*)w20043, "weekcard.js:58 function"},
{(const void*)w20070, "weekcard.js:95 function"},
{(const void*)w20074, "weekcard.js:97 heardrival"},
{(const void*)w20205, "weekcard.js:184 over"},
{(const void*)w20227, "weekcard.js:200 put"},
{(const void*)w20354, "storyart.js:99 function"},
{(const void*)w20433, "storyart.js:137 dawn"},
{(const void*)w20551, "storyart.js:196 function"},
{(const void*)w20579, "storyart.js:207 function"},
{(const void*)w20609, "storyart.js:216 live"},
{(const void*)w20611, "storyart.js:216 function"},
{(const void*)w20656, "storyart.js:245 put"},
{(const void*)w20686, "storyview.js:40 heard"},
{(const void*)w20726, "careerview.js:71 count"},
{(const void*)w20891, "careerview.js:255 function"},
{(const void*)w20946, "main.js:56 function"},
{(const void*)w20954, "main.js:85 function"},
{(const void*)w20994, "main.js:221 can5"},
{(const void*)w21035, "main.js:269 function"},
{(const void*)w21085, "main.js:300 function"},
{(const void*)w21089, "main.js:300 peek"},
{(const void*)w21123, "main.js:338 showName"},
{(const void*)w21163, "main.js:374 function"},
{(const void*)w21195, "main.js:399 function"},
{(const void*)w21204, "main.js:409 road"},
{(const void*)w21231, "main.js:425 function"},
{(const void*)w21316, "main.js:500 pedal"},
{(const void*)w21333, "main.js:501 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
