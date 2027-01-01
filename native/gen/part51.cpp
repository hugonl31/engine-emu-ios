#include "game.hpp"
// M7 19919
Value f209(Value q2_10131, Value J4_10121, double ca_10125, double sa_10126) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10121, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10131, 0.0)) * ca_10125))); }); (num(t2897) - (num(element(q2_10131, 1.0)) * sa_10126)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10121, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10131, 0.0)) * sa_10126))); }); add(t2899, Value((num(element(q2_10131, 1.0)) * ca_10125))); }), ({ Value t2900 = element(get(J4_10121, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10131, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10121 = c.fn->held_()[0]; const double ca_10125 = num(c.fn->held_()[1]); const double sa_10126 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10121, ca_10125, sa_10126)); }
// f3 23630
Value f263(Value x_10532, Value y_10533, double c2_10529, double d_10530) { 
return listed({Value(({ double t3685 = (num(x_10532) * c2_10529); (t3685 - (num(y_10533) * d_10530)); })), Value(({ double t3686 = (num(x_10532) * d_10530); (t3686 + (num(y_10533) * c2_10529)); }))});
}
// dir 23860
double f280(Value i_10652, Value q2_10637) { 
Value a2_10653 = element(q2_10637, Jmax(0.0, (num(i_10652) - 1.0))); Value b_10654 = element(q2_10637, ({ double t3872 = (num(lengthOf(q2_10637, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10652, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10654, 1.0); (num(t3873) - num(element(a2_10653, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10654, 0.0); (num(t3874) - num(element(a2_10653, 0.0))); })); });
}
// wire2 39450
Value w456(const Call& c) { (void)c;   Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11744 = c.fn->held_()[1]; const Value Y_11743 = c.fn->held_()[2]; const Value X_11742 = c.fn->held_()[3]; const Value out10_11745 = c.fn->held_()[4];  Value c2_11773 = c[0]; Value l_11774 = c[1]; 
(void)(M7_11747->v = null);
if (truthy(({ const Value t6570 = only2_11744; !truthy(t6570) ? t6570 : Value(!equal(c2_11773, only2_11744)); }))) {
return undefined;
}
Value H7_11775 = ({ const Value t6571 = l_11774; ({ const Value t6572[] = {Value(function(w457, "", 1, {Y_11743, c2_11773, Value(reinterpret_cast<uint64_t>(M7_11747), 0)}, 2))}; invoke(t6571, NM(16), SITE(4122), t6572, uint32_t(1)); }); });
if ((({ Value t6577 = ({ const Value t6573 = global(NM(14), SITE(4123)); ({ Arr* t6574 = array(1); spread(t6574, H7_11775); const Value t6574r = invoke(t6573, NM(130), SITE(4124), t6574->a, uint32_t(t6574->n)); keep(t6574); t6574r; }); }); (num(t6577) - num(({ const Value t6575 = global(NM(14), SITE(4125)); ({ Arr* t6576 = array(1); spread(t6576, H7_11775); const Value t6576r = invoke(t6575, NM(134), SITE(4126), t6576->a, uint32_t(t6576->n)); keep(t6576); t6576r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11777 = 1.0;
for (; ({ double t6579 = i_11777; less(Value(t6579), lengthOf(l_11774, SITE(4127)), 0); }); (i_11777 = (i_11777 + 1.0))) {
{
Value p_11778 = ({ Value t6580 = element(element(l_11774, (i_11777 - 1.0)), 0.0); f453(c2_11773, t6580, element(element(l_11774, (i_11777 - 1.0)), 1.0), M7_11747); }); Value q2_11779 = ({ Value t6581 = element(element(l_11774, i_11777), 0.0); f453(c2_11773, t6581, element(element(l_11774, i_11777), 1.0), M7_11747); }); Value a2_11780 = ({ const Value t6582[] = {element(p_11778, 0.0)}; call(X_11742, undefined, t6582, uint32_t(1)); }); Value b_11781 = ({ const Value t6583[] = {element(q2_11779, 0.0)}; call(X_11742, undefined, t6583, uint32_t(1)); }); Value y_11782 = ({ const Value t6584[] = {element(p_11778, 1.0)}; call(Y_11743, undefined, t6584, uint32_t(1)); });
if (((std::fabs((num(b_11781) - num(a2_11780))) > 2.0) && (std::fabs((num(({ const Value t6585[] = {element(q2_11779, 1.0)}; call(Y_11743, undefined, t6585, uint32_t(1)); })) - num(y_11782))) < 0.05))) {
(void)({ const Value t6588 = ({ const Value t6587 = out10_11745; Value t6586 = get(t6587, NM(308), SITE(4128)); if (!truthy(t6586)) { t6586 = Value(array()); set(t6587, NM(308), t6586, SITE(4129)); } t6586; }); ({ const Value t6589[] = {listed({Value(Jmin(num(a2_11780), num(b_11781))), Value(Jmax(num(a2_11780), num(b_11781))), y_11782})}; invoke(t6588, NM(2), SITE(4130), t6589, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// cover 39955
bool f511(Value K2_12152, Value z_12153, Value i0_12154, Value N8_12155, Value x02_12156, Value dx_12157, Value SP_12158, Value Y_12159, Value col_12160, Value share9_12161, double al_12162) { Globals& G = *now_; if (missing(al_12162)) al_12162 = 1.0; 
const Value t7218 = K2_12152; needObject(t7218); Value c2_12163 = get(t7218, NM(186), SITE(4464)); Value css12_12164 = get(t7218, NM(555), SITE(4465)); Value q2_12165 = ({ const Value t7219 = K2_12152; ({ const Value t7220[] = {z_12153, ({ const Value t7221 = K2_12152; ({ const Value t7222[] = {({ const Value t7223 = get(K2_12152, NM(207), SITE(4466)); ({ const Value t7224[] = {col_12160}; invoke(t7223, NM(193), SITE(4467), t7224, uint32_t(1)); }); }), Value(0.8)}; invoke(t7221, NM(584), SITE(4468), t7222, uint32_t(2)); }); })}; invoke(t7219, NM(372), SITE(4469), t7220, uint32_t(2)); }); }); Value g_12166 = ({ const Value t7225 = c2_12163; ({ const Value t7226[] = {x02_12156, Value(0.0), add(x02_12156, Value(((num(N8_12155) - 1.0) * num(SP_12158)))), Value(0.0)}; invoke(t7225, NM(301), SITE(4470), t7226, uint32_t(4)); }); });
double any2_12167 = 0.0;
{ double e_12168 = 0.0;
for (; (e_12168 <= 12.0); (e_12168 = (e_12168 + 1.0))) {
{
Value v_12169 = ({ const Value t7228[] = {({ const Value t7229[] = {Value((num(add(i0_12154, Value(({ double t7230 = (e_12168 / 12.0); (t7230 * (num(N8_12155) - 1.0)); })))) * num(dx_12157)))}; call(share9_12161, undefined, t7229, uint32_t(1)); })}; call(G.clamp4_264, undefined, t7228, uint32_t(1)); });
(void)(any2_12167 = Jmax(any2_12167, num(v_12169)));
(void)({ const Value t7231 = g_12166; ({ const Value t7232[] = {Value((e_12168 / 12.0)), ({ const Value t7233[] = {q2_12165, Value((num(v_12169) * al_12162))}; call(css12_12164, undefined, t7233, uint32_t(2)); })}; invoke(t7231, NM(45), SITE(4471), t7232, uint32_t(2)); }); });
}
} }
if ((any2_12167 < 0.01)) {
return false;
}
(void)({ const Value t7234 = c2_12163; invoke(t7234, NM(119), SITE(4472), nullptr, uint32_t(0)); });
{ double i_12170 = 0.0;
for (; less(Value(i_12170), N8_12155, 0); (i_12170 = (i_12170 + 1.0))) {
(void)({ const Value t7236 = c2_12163; ({ const Value t7237[] = {add(x02_12156, Value((i_12170 * num(SP_12158)))), element(Y_12159, i_12170)}; invoke(t7236, NM(276), SITE(4473), t7237, uint32_t(2)); }); });
} }
(void)({ const Value t7238 = c2_12163; ({ const Value t7239[] = {add(x02_12156, Value(((num(N8_12155) - 1.0) * num(SP_12158)))), add(get(K2_12152, NM(591), SITE(4474)), Value(2.0))}; invoke(t7238, NM(276), SITE(4475), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_12163; ({ const Value t7241[] = {x02_12156, add(get(K2_12152, NM(591), SITE(4476)), Value(2.0))}; invoke(t7240, NM(276), SITE(4477), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_12163; invoke(t7242, NM(277), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7243 = g_12166; set(c2_12163, NM(27), t7243, SITE(4479)); t7243; });
(void)({ const Value t7244 = c2_12163; invoke(t7244, NM(204), SITE(4480), nullptr, uint32_t(0)); });
return true;
}
// function 48746
Value w685(const Call& c) { (void)c;     Value o_13642 = c[0]; 
return get(o_13642, NM(418), SITE(6490));
}
// function 48589
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13911 = c.fn->held_()[0]; Box* wished_13456 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13912 = f746(j_13911, journeys9_13442, JOURNEYS_13436, seed2_13432); Value H7_13913 = ({ Arr* t10795 = array(2); spread(t10795, ({ const Value t10796 = l_13912; ({ const Value t10797[] = {wished_13456->v}; invoke(t10796, NM(16), SITE(6745), t10797, uint32_t(1)); }); })); t10795->push(f756(element(f746(add(j_13911, Value(1.0)), journeys9_13442, JOURNEYS_13436, seed2_13432), 0.0), seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436)); Value{t10795}; }); Value n3_13914 = lengthOf(l_13912, SITE(6746)); Value first4_13916 = ({ const Value t10798 = l_13912; ({ const Value t10799[] = {Value(function(w765, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2))}; invoke(t10798, NM(711), SITE(6747), t10799, uint32_t(1)); }); }); double last4_13917 = (less(first4_13916, Value(0.0), 0) ? (-1.0) : ({ double t10804 = (num(lengthOf(l_13912, SITE(6748))) - 1.0); (t10804 - num(({ const Value t10802 = ({ const Value t10801 = ({ Arr* t10800 = array(1); spread(t10800, l_13912); Value{t10800}; }); invoke(t10801, NM(59), SITE(6749), nullptr, uint32_t(0)); }); ({ const Value t10803[] = {Value(function(w766, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2))}; invoke(t10802, NM(711), SITE(6750), t10803, uint32_t(1)); }); }))); }));
{ double i_13922 = (num(n3_13914) - 1.0);
for (; (i_13922 > Jmax(0.0, last4_13917)); (i_13922 = (i_13922 - 1.0))) {
(void)({ double t10810 = i_13922; ({ const Value t10809 = ({ const Value t10806[] = {element(H7_13913, i_13922), Value(({ Value t10807 = element(H7_13913, (i_13922 + 1.0)); (num(t10807) - f764(element(l_13912, i_13922), REG_13435)); })), ({ Value t10808 = element(H7_13913, (i_13922 + 1.0)); add(t10808, Value(f764(element(l_13912, i_13922), REG_13435))); })}; call(G.clamp4_264, undefined, t10806, uint32_t(3)); }); put(H7_13913, Value(t10810), t10809); t10809; }); });
} }
{ double i_13923 = 1.0;
for (; ({ double t10812 = i_13923; (t10812 <= ((last4_13917 < 0.0) ? (num(n3_13914) - 1.0) : last4_13917)); }); (i_13923 = (i_13923 + 1.0))) {
(void)({ double t10817 = i_13923; ({ const Value t10816 = ({ const Value t10813[] = {element(H7_13913, i_13923), Value(({ Value t10814 = element(H7_13913, (i_13923 - 1.0)); (num(t10814) - f764(element(l_13912, (i_13923 - 1.0)), REG_13435)); })), ({ Value t10815 = element(H7_13913, (i_13923 - 1.0)); add(t10815, Value(f764(element(l_13912, (i_13923 - 1.0)), REG_13435))); })}; call(G.clamp4_264, undefined, t10813, uint32_t(3)); }); put(H7_13913, Value(t10817), t10816); t10816; }); });
} }
return H7_13913;
}
// classOf2 49014
Value f787(Value c2_13964, Box* REG_13435, Box* seed2_13432) { Globals& G = *now_; 
Value R6_13965 = element(REG_13435->v, get(c2_13964, NM(199), SITE(6797)));
return (truthy(get(R6_13965, NM(366), SITE(6802))) ? TX(621) : ({ const Value t10869 = ({ const Value t10868[] = {seed2_13432->v, add(Value(100.0), get(c2_13964, NM(495), SITE(6798))), get(c2_13964, NM(632), SITE(6799))}; call(G.dice2_1468, undefined, t10868, uint32_t(3)); }); ({ const Value t10870[] = {get(R6_13965, NM(695), SITE(6800))}; invoke(t10869, NM(267), SITE(6801), t10870, uint32_t(1)); }); }));
}
// straw3 57293
Value f966(Value a2_15355, Value b_15356, Value S44_15334, Value tint4_15329, Value c2_15326, Value w_15327, Value line10_15330) { Globals& G = *now_; 
Value p_15357 = listed({add(element(S44_15334, 0.0), Value(0.13)), add(element(S44_15334, 1.0), Value(0.1))}); Value d_15358 = ({ const Value t13847[] = {Value((num(element(p_15357, 0.0)) - num(a2_15355))), Value((num(element(p_15357, 1.0)) - num(b_15356)))}; call(G.hypot2_1848, undefined, t13847, uint32_t(2)); });
if (less(d_15358, Value(0.36), 1)) {
{
(void)({ Value t13849 = listed({listed({a2_15355, b_15356}), listed({add(a2_15355, Value(0.02)), add(b_15356, Value(0.1))})}); f964(t13849, 0.014, ({ const Value t13848[] = {TX(798)}; call(tint4_15329, undefined, t13848, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
}
(void)({ const Value t13851 = ({ const Value t13850[] = {TX(798)}; call(tint4_15329, undefined, t13850, uint32_t(1)); }); set(c2_15326, NM(289), t13851, SITE(9072)); t13851; });
(void)({ const Value t13853 = ({ const Value t13852[] = {Value(0.014), Value((0.9 * num(w_15327)))}; call(G.max3_1845, undefined, t13852, uint32_t(2)); }); set(c2_15326, NM(290), t13853, SITE(9073)); t13853; });
(void)({ const Value t13854 = c2_15326; invoke(t13854, NM(119), SITE(9074), nullptr, uint32_t(0)); });
(void)({ const Value t13855 = c2_15326; ({ const Value t13856[] = {a2_15355, b_15356}; invoke(t13855, NM(326), SITE(9075), t13856, uint32_t(2)); }); });
(void)({ const Value t13857 = c2_15326; ({ const Value t13858[] = {add(a2_15355, Value(0.01)), add(b_15356, Value(0.09)), element(p_15357, 0.0), element(p_15357, 1.0)}; invoke(t13857, NM(327), SITE(9076), t13858, uint32_t(4)); }); });
(void)({ const Value t13859 = c2_15326; invoke(t13859, NM(291), SITE(9077), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 57384
Value w981(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
return ({ const Value t13952[] = {listed({listed({Value((num(x_15337) - 0.08)), add(y_15338, Value(0.03))}), listed({add(x_15337, Value(0.1)), add(y_15338, Value(0.03))}), listed({add(x_15337, Value(0.06)), Value((num(y_15338) - 0.05))}), listed({Value((num(x_15337) - 0.04)), Value((num(y_15338) - 0.05))})}), ({ const Value t13953[] = {TX(814)}; call(tint4_15329, undefined, t13953, uint32_t(1)); })}; call(area6_15332, undefined, t13952, uint32_t(2)); });
}
// hammer 57516
Value w1018(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14094 = listed({listed({Value((num(x_15337) - 0.02)), Value((num(y_15338) - 0.04))}), listed({add(x_15337, Value(0.16)), add(y_15338, Value(0.2))})}); f964(t14094, 0.03, ({ const Value t14093[] = {TX(850)}; call(tint4_15329, undefined, t14093, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14096 = listed({listed({add(x_15337, Value(0.1)), add(y_15338, Value(0.23))}), listed({add(x_15337, Value(0.22)), add(y_15338, Value(0.14))})}); f964(t14096, 0.07, ({ const Value t14095[] = {TX(520)}; call(tint4_15329, undefined, t14095, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// lower2 58255
Value f1073(Value L5_15627, Value col_15628, Box* c2_15418) { Globals& G = *now_; 
(void)({ const Value t15042 = c2_15418->v; invoke(t15042, NM(119), SITE(9569), nullptr, uint32_t(0)); });
for (Walk t15043(L5_15627); t15043.next();) { Value l_15629 = t15043.now();
(void)({ Value t15046 = c2_15418->v; Value t15047 = listed({listed({({ const Value t15044[] = {element(element(get(l_15629, NM(124), SITE(9570)), 1.0), 0.0), element(element(get(l_15629, NM(124), SITE(9571)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15044, uint32_t(3)); }), ({ const Value t15045[] = {element(element(get(l_15629, NM(124), SITE(9572)), 1.0), 1.0), element(element(get(l_15629, NM(124), SITE(9573)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15045, uint32_t(3)); })}), element(get(l_15629, NM(124), SITE(9574)), 2.0), element(get(l_15629, NM(124), SITE(9575)), 3.0), element(get(l_15629, NM(124), SITE(9576)), 4.0)}); f1060(t15046, t15047, listed({Value((num(element(get(l_15629, NM(4), SITE(9577)), 2.0)) * 0.96)), Value((num(element(get(l_15629, NM(4), SITE(9578)), 2.0)) * 1.02)), Value((num(element(get(l_15629, NM(4), SITE(9579)), 3.0)) * 1.03)), Value((num(element(get(l_15629, NM(4), SITE(9580)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15048 = col_15628; set(c2_15418->v, NM(27), t15048, SITE(9581)); t15048; });
(void)({ const Value t15049 = c2_15418->v; invoke(t15049, NM(204), SITE(9582), nullptr, uint32_t(0)); });
return undefined;
}
// wing4 59211
Value f1108(bool far8_15886, double L5_15843, double rise_15846, Value S110_15849, Value a2_15812, Value flare_15816, Value ph1_15847, Value ph2_15848, Value w_15796, Value b_15813, Value F6_15851, Value q2_15784, Value S210_15850, Value c2_15778, bool near15_15792, Value back6_15805, bool fine2_15791, Value tipc_15806, double lw_15794, Value al_15834, Value line10_15795, Value o_15783) { Globals& G = *now_; 
double e_15887 = (far8_15886 ? (-0.46) : 0.36); double l1_15888 = (L5_15843 * 0.45); double l2_15889 = ((L5_15843 * 0.55) * rise_15846); Value W9_15890 = listed({Value(({ Value t16393 = ({ Value t16392 = element(S110_15849, 0.0); add(t16392, Value((num(({ const Value t16391[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16391, uint32_t(3)); })) * num(a2_15812)))); }); (num(t16393) - ((num(flare_15816) * 0.1) * L5_15843)); })), ({ Value t16397 = element(S110_15849, 1.0); add(t16397, Value((l1_15888 * num(({ Value t16396 = ({ const Value t16394[] = {ph1_15847}; call(G.sin4_1864, undefined, t16394, uint32_t(1)); }); add(t16396, Value((num(({ const Value t16395[] = {ph1_15847}; call(G.cos3_1865, undefined, t16395, uint32_t(1)); })) * e_15887))); }))))); })}); Value P1_15891 = listed({Value(({ Value t16398 = element(W9_15890, 0.0); (num(t16398) - (l2_15889 * ((0.42 + (0.3 * (1.0 - rise_15846))) - (num(flare_15816) * 0.1)))); })), ({ Value t16402 = element(W9_15890, 1.0); add(t16402, Value((l2_15889 * num(({ Value t16401 = ({ const Value t16399[] = {ph2_15848}; call(G.sin4_1864, undefined, t16399, uint32_t(1)); }); add(t16401, Value((num(({ const Value t16400[] = {ph2_15848}; call(G.cos3_1865, undefined, t16400, uint32_t(1)); })) * e_15887))); }))))); })});
Value G22_15892 = listed({({ const Value t16403[] = {element(S110_15849, 0.0), element(W9_15890, 0.0), w_15796}; call(G.mix3_265, undefined, t16403, uint32_t(3)); }), ({ const Value t16404[] = {Value(({ Value t16405 = element(S110_15849, 1.0); (num(t16405) - (num(b_15813) * 0.2)); })), element(W9_15890, 1.0), w_15796}; call(G.mix3_265, undefined, t16404, uint32_t(3)); })}); Value E2_15893 = listed({({ const Value t16406[] = {element(F6_15851, 0.0), element(P1_15891, 0.0), w_15796}; call(G.mix3_265, undefined, t16406, uint32_t(3)); }), ({ const Value t16407[] = {element(F6_15851, 1.0), element(P1_15891, 1.0), w_15796}; call(G.mix3_265, undefined, t16407, uint32_t(3)); })}); Value ch2_15894 = get(q2_15784, NM(1045), SITE(10480)); Value t1_15895 = listed({({ const Value t16408[] = {element(S210_15850, 0.0), Value(({ Value t16409 = element(W9_15890, 0.0); (num(t16409) - (num(ch2_15894) * 0.95)); })), w_15796}; call(G.mix3_265, undefined, t16408, uint32_t(3)); }), ({ const Value t16410[] = {element(S210_15850, 1.0), Value(({ Value t16411 = element(W9_15890, 1.0); (num(t16411) - ((l1_15888 * 0.02) * num(w_15796))); })), w_15796}; call(G.mix3_265, undefined, t16410, uint32_t(3)); })}); Value t2_15896 = listed({({ const Value t16412[] = {element(F6_15851, 0.0), ({ const Value t16413[] = {Value(({ Value t16414 = element(W9_15890, 0.0); (num(t16414) - (num(ch2_15894) * 0.75)); })), Value(({ Value t16415 = element(P1_15891, 0.0); (num(t16415) - (num(ch2_15894) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16413, uint32_t(3)); }), w_15796}; call(G.mix3_265, undefined, t16412, uint32_t(3)); }), ({ const Value t16416[] = {add(element(F6_15851, 1.0), Value(0.01)), ({ const Value t16417[] = {element(W9_15890, 1.0), element(P1_15891, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16417, uint32_t(3)); }), w_15796}; call(G.mix3_265, undefined, t16416, uint32_t(3)); })}); Value root_15897 = listed({Value(({ Value t16418 = element(S210_15850, 0.0); (num(t16418) - ((num(ch2_15894) * 0.15) * num(w_15796))); })), element(S210_15850, 1.0)});
(void)({ const Value t16419 = c2_15778; invoke(t16419, NM(119), SITE(10481), nullptr, uint32_t(0)); });
(void)({ const Value t16420 = c2_15778; ({ Arr* t16421 = array(1); spread(t16421, S110_15849); const Value t16421r = invoke(t16420, NM(326), SITE(10482), t16421->a, uint32_t(t16421->n)); keep(t16421); t16421r; }); });
(void)({ const Value t16422[] = {c2_15778, ({ Value t16424 = ({ const Value t16423[] = {element(S110_15849, 0.0), element(G22_15892, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16423, uint32_t(3)); }); add(t16424, Value((0.06 * num(a2_15812)))); }), ({ const Value t16425[] = {element(S110_15849, 1.0), element(G22_15892, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16425, uint32_t(3)); }), G22_15892}; call(G.curveTo_1914, undefined, t16422, uint32_t(4)); });
(void)({ const Value t16426[] = {c2_15778, ({ Value t16428 = ({ const Value t16427[] = {element(G22_15892, 0.0), element(E2_15893, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16427, uint32_t(3)); }); add(t16428, Value(((num(ch2_15894) * 0.14) * num(w_15796)))); }), ({ const Value t16429[] = {element(G22_15892, 1.0), element(E2_15893, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16429, uint32_t(3)); }), E2_15893}; call(G.curveTo_1914, undefined, t16426, uint32_t(4)); });
if (truthy(({ const Value t16430 = get(q2_15784, NM(1046), SITE(10483)); !truthy(t16430) ? t16430 : Value(near15_15792); }))) {
{
Value d_15899 = listed({Value(({ Value t16431 = element(E2_15893, 0.0); (num(t16431) - num(element(G22_15892, 0.0))); })), Value(({ Value t16432 = element(E2_15893, 1.0); (num(t16432) - num(element(G22_15892, 1.0))); }))});
{ double i_15900 = 1.0;
for (; (i_15900 <= 4.0); (i_15900 = (i_15900 + 1.0))) {
{
double s2_15901 = (1.0 - (i_15900 * 0.16));
(void)({ const Value t16434 = c2_15778; ({ const Value t16435[] = {Value(({ double t16439 = ({ Value t16437 = element(E2_15893, 0.0); (num(t16437) - (({ double t16436 = (num(element(d_15899, 0.0)) * 0.2); (t16436 * i_15900); }) * 0.55)); }); (t16439 - ({ double t16438 = (num(ch2_15894) * 0.1); (t16438 * i_15900); })); })), Value(({ Value t16441 = element(E2_15893, 1.0); (num(t16441) - (({ double t16440 = (num(element(d_15899, 1.0)) * 0.2); (t16440 * i_15900); }) * 0.6)); }))}; invoke(t16434, NM(276), SITE(10484), t16435, uint32_t(2)); }); });
(void)({ const Value t16442 = c2_15778; ({ const Value t16443[] = {Value(({ Value t16446 = ({ Value t16444 = element(G22_15892, 0.0); add(t16444, Value((num(element(d_15899, 0.0)) * (s2_15901 + 0.1)))); }); (num(t16446) - ({ double t16445 = (num(ch2_15894) * 0.2); (t16445 * (i_15900 + 0.3)); })); })), ({ Value t16447 = element(G22_15892, 1.0); add(t16447, Value((num(element(d_15899, 1.0)) * (s2_15901 + 0.06)))); })}; invoke(t16442, NM(276), SITE(10485), t16443, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16448[] = {c2_15778, Value(({ Value t16450 = ({ const Value t16449[] = {element(E2_15893, 0.0), element(t2_15896, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16449, uint32_t(3)); }); (num(t16450) - (num(ch2_15894) * 0.1)); })), ({ const Value t16451[] = {element(E2_15893, 1.0), element(t2_15896, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16451, uint32_t(3)); }), t2_15896}; call(G.curveTo_1914, undefined, t16448, uint32_t(4)); });
(void)({ const Value t16452[] = {c2_15778, Value(({ Value t16454 = ({ const Value t16453[] = {element(t2_15896, 0.0), element(t1_15895, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16453, uint32_t(3)); }); (num(t16454) - (num(ch2_15894) * 0.12)); })), ({ const Value t16455[] = {element(t2_15896, 1.0), element(t1_15895, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16455, uint32_t(3)); }), t1_15895}; call(G.curveTo_1914, undefined, t16452, uint32_t(4)); });
(void)({ const Value t16456[] = {c2_15778, Value(({ Value t16458 = ({ const Value t16457[] = {element(t1_15895, 0.0), element(root_15897, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16457, uint32_t(3)); }); (num(t16458) - (num(ch2_15894) * 0.06)); })), ({ const Value t16459[] = {element(t1_15895, 1.0), element(root_15897, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16459, uint32_t(3)); }), root_15897}; call(G.curveTo_1914, undefined, t16456, uint32_t(4)); });
(void)({ const Value t16460 = c2_15778; invoke(t16460, NM(277), SITE(10486), nullptr, uint32_t(0)); });
Value col_15898 = (far8_15886 ? ({ const Value t16461[] = {back6_15805, TX(1012), Value(0.28)}; call(G.blend3_1878, undefined, t16461, uint32_t(3)); }) : back6_15805);
(void)f1106(2.0, fine2_15791, al_15834, c2_15778, line10_15795, lw_15794);
(void)({ const Value t16462 = col_15898; set(c2_15778, NM(27), t16462, SITE(10487)); t16462; });
(void)({ const Value t16463 = c2_15778; invoke(t16463, NM(204), SITE(10488), nullptr, uint32_t(0)); });
if (fine2_15791) {
{
(void)({ const Value t16464 = c2_15778; invoke(t16464, NM(35), SITE(10489), nullptr, uint32_t(0)); });
(void)({ const Value t16465 = c2_15778; invoke(t16465, NM(121), SITE(10490), nullptr, uint32_t(0)); });
Value g_15902 = ({ const Value t16466 = c2_15778; ({ const Value t16467[] = {element(G22_15892, 0.0), element(G22_15892, 1.0), element(E2_15893, 0.0), element(E2_15893, 1.0)}; invoke(t16466, NM(301), SITE(10491), t16467, uint32_t(4)); }); });
(void)({ const Value t16468 = g_15902; ({ const Value t16469[] = {Value(0.0), ({ const Value t16470[] = {tipc_15806, col_15898, Value(1.0)}; call(G.blend3_1878, undefined, t16470, uint32_t(3)); })}; invoke(t16468, NM(45), SITE(10492), t16469, uint32_t(2)); }); });
(void)({ const Value t16471 = g_15902; ({ const Value t16472[] = {Value(0.35), col_15898}; invoke(t16471, NM(45), SITE(10493), t16472, uint32_t(2)); }); });
(void)({ const Value t16473 = g_15902; ({ const Value t16474[] = {Value(0.62), (far8_15886 ? ({ const Value t16475[] = {tipc_15806, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16475, uint32_t(3)); }) : tipc_15806)}; invoke(t16473, NM(45), SITE(10494), t16474, uint32_t(2)); }); });
(void)({ const Value t16476 = g_15902; ({ const Value t16477[] = {Value(1.0), (far8_15886 ? ({ const Value t16478[] = {tipc_15806, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16478, uint32_t(3)); }) : tipc_15806)}; invoke(t16476, NM(45), SITE(10495), t16477, uint32_t(2)); }); });
if (less(w_15796, Value(0.3), 1)) {
{
(void)({ const Value t16479 = c2_15778; invoke(t16479, NM(119), SITE(10496), nullptr, uint32_t(0)); });
(void)({ const Value t16480 = c2_15778; ({ Arr* t16481 = array(1); spread(t16481, G22_15892); const Value t16481r = invoke(t16480, NM(326), SITE(10497), t16481->a, uint32_t(t16481->n)); keep(t16481); t16481r; }); });
(void)({ const Value t16482 = c2_15778; ({ const Value t16483[] = {add(({ Value t16485 = element(E2_15893, 0.0); add(t16485, Value((({ Value t16484 = element(E2_15893, 0.0); (num(t16484) - num(element(G22_15892, 0.0))); }) * 0.3))); }), ch2_15894), ({ Value t16487 = element(E2_15893, 1.0); add(t16487, Value((({ Value t16486 = element(E2_15893, 1.0); (num(t16486) - num(element(G22_15892, 1.0))); }) * 0.3))); })}; invoke(t16482, NM(276), SITE(10498), t16483, uint32_t(2)); }); });
(void)({ const Value t16488 = c2_15778; ({ const Value t16489[] = {Value(({ Value t16490 = element(E2_15893, 0.0); (num(t16490) - (num(ch2_15894) * 1.5)); })), element(E2_15893, 1.0)}; invoke(t16488, NM(276), SITE(10499), t16489, uint32_t(2)); }); });
(void)({ const Value t16491 = c2_15778; ({ const Value t16492[] = {Value(({ Value t16493 = element(G22_15892, 0.0); (num(t16493) - (num(ch2_15894) * 1.6)); })), element(G22_15892, 1.0)}; invoke(t16491, NM(276), SITE(10500), t16492, uint32_t(2)); }); });
(void)({ const Value t16494 = c2_15778; invoke(t16494, NM(277), SITE(10501), nullptr, uint32_t(0)); });
(void)({ const Value t16495 = g_15902; set(c2_15778, NM(27), t16495, SITE(10502)); t16495; });
(void)({ const Value t16496 = c2_15778; invoke(t16496, NM(204), SITE(10503), nullptr, uint32_t(0)); });
}
}
if ((near15_15792 && less(w_15796, Value(0.5), 1))) {
{
(void)({ const Value t16497 = TX(1013); set(c2_15778, NM(289), t16497, SITE(10504)); t16497; });
(void)({ const double t16498 = (lw_15794 * 0.9); set(c2_15778, NM(290), Value(t16498), SITE(10505)); t16498; });
(void)({ const Value t16499 = c2_15778; invoke(t16499, NM(119), SITE(10506), nullptr, uint32_t(0)); });
{ double i_15903 = 1.0;
for (; (i_15903 < 6.0); (i_15903 = (i_15903 + 1.0))) {
{
double s2_15904 = (i_15903 / 6.0);
(void)({ const Value t16501 = c2_15778; ({ const Value t16502[] = {Value(({ Value t16504 = ({ const Value t16503[] = {element(G22_15892, 0.0), element(E2_15893, 0.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16503, uint32_t(3)); }); (num(t16504) - (num(ch2_15894) * 0.2)); })), ({ const Value t16505[] = {element(G22_15892, 1.0), element(E2_15893, 1.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16505, uint32_t(3)); })}; invoke(t16501, NM(326), SITE(10507), t16502, uint32_t(2)); }); });
(void)({ const Value t16506 = c2_15778; ({ const Value t16507[] = {Value(({ Value t16509 = ({ const Value t16508[] = {element(t1_15895, 0.0), element(E2_15893, 0.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16508, uint32_t(3)); }); (num(t16509) - (num(ch2_15894) * 0.2)); })), ({ const Value t16510[] = {element(t1_15895, 1.0), element(E2_15893, 1.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16510, uint32_t(3)); })}; invoke(t16506, NM(276), SITE(10508), t16507, uint32_t(2)); }); });
Value X_15905 = ({ const Value t16511[] = {element(S110_15849, 0.0), element(G22_15892, 0.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16511, uint32_t(3)); }); Value Y_15906 = ({ const Value t16512[] = {element(S110_15849, 1.0), element(G22_15892, 1.0), Value(s2_15904)}; call(G.mix3_265, undefined, t16512, uint32_t(3)); });
(void)({ const Value t16513 = c2_15778; ({ const Value t16514[] = {Value((num(X_15905) - (num(ch2_15894) * 0.4))), Y_15906}; invoke(t16513, NM(326), SITE(10509), t16514, uint32_t(2)); }); });
(void)({ const Value t16515 = c2_15778; ({ const Value t16516[] = {Value((num(X_15905) - (num(ch2_15894) * 1.1))), Y_15906}; invoke(t16515, NM(276), SITE(10510), t16516, uint32_t(2)); }); });
}
} }
(void)({ const Value t16517 = c2_15778; invoke(t16517, NM(291), SITE(10511), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16519 = ({ const Value t16518 = get(q2_15784, NM(1044), SITE(10512)); !truthy(t16518) ? t16518 : Value(near15_15792); }); !truthy(t16519) ? t16519 : Value(less(w_15796, Value(0.5), 1)); }))) {
{
(void)({ const Value t16520 = c2_15778; invoke(t16520, NM(119), SITE(10513), nullptr, uint32_t(0)); });
(void)({ const Value t16521 = c2_15778; ({ const Value t16522[] = {({ const Value t16523[] = {element(G22_15892, 0.0), element(E2_15893, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16523, uint32_t(3)); }), ({ const Value t16524[] = {element(G22_15892, 1.0), element(E2_15893, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16524, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1863)}; invoke(t16521, NM(275), SITE(10514), t16522, uint32_t(5)); }); });
(void)({ const Value t16525 = f1103(TX(1014), o_15783); set(c2_15778, NM(27), t16525, SITE(10515)); t16525; });
(void)({ const Value t16526 = c2_15778; invoke(t16526, NM(204), SITE(10516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16527 = c2_15778; invoke(t16527, NM(40), SITE(10517), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 59648
Value w1117(const Call& c) { (void)c;   Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_15976 = c[0]; 
(void)({ const Value t16660 = col_15976; set(c2_15957->v, NM(27), t16660, SITE(10588)); t16660; });
(void)({ const Value t16661 = c2_15957->v; invoke(t16661, NM(204), SITE(10589), nullptr, uint32_t(0)); });
return undefined;
}
// I2 61639
Value f1178(Value v_16532, Value T6_16504, Value n3_16516) { 
Value o2_16533 = ({ const Value t18659 = T6_16504; ({ const Value t18660[] = {v_16532}; invoke(t18659, NM(876), SITE(11809), t18660, uint32_t(1)); }); }); double k_16534 = (0.34 + (0.62 * num(n3_16516)));
return ({ const Value t18661 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18662[] = {Value(function(w1179, "", 1, {o2_16533, Value(k_16534), v_16532, n3_16516}, 2))}; invoke(t18661, NM(16), SITE(11810), t18662, uint32_t(1)); }); });
}
Value w1178(const Call& c) { (void)c; const Value T6_16504 = c.fn->held_()[0]; const Value n3_16516 = c.fn->held_()[1]; return Value(f1178(c[0], T6_16504, n3_16516)); }
// slabSide 62314
Value f1204(Value K2_16682, Value i_16683, Value S44_16684, Value T6_16685, Value box11_16686) { Globals& G = *now_; 
const Value t18762 = K2_16682; needObject(t18762); Value c2_16687 = get(t18762, NM(186), SITE(11867)); Value L5_16688 = get(t18762, NM(207), SITE(11868)); Value P15_16689 = get(T6_16685, NM(876), SITE(11869)); Value N8_16690 = ({ const Value t18763[] = {add(get(S44_16684, NM(1085), SITE(11870)), Value(6.4))}; call(box11_16686, undefined, t18763, uint32_t(1)); }); Value F6_16691 = ({ const Value t18764[] = {add(get(S44_16684, NM(1086), SITE(11871)), Value(6.4))}; call(box11_16686, undefined, t18764, uint32_t(1)); }); Value y02_16692 = ({ const Value t18765 = S44_16684; ({ const Value t18766[] = {get(S44_16684, NM(1085), SITE(11872))}; invoke(t18765, NM(140), SITE(11873), t18766, uint32_t(1)); }); }); Value y12_16693 = ({ const Value t18767 = S44_16684; ({ const Value t18768[] = {get(S44_16684, NM(1086), SITE(11874))}; invoke(t18767, NM(140), SITE(11875), t18768, uint32_t(1)); }); }); Value n3_16694 = ({ const Value t18769 = get(S44_16684, NM(166), SITE(11876)); truthy(t18769) ? t18769 : Value(0.0); }); Value M7_16695 = ({ const Value t18771 = n3_16694; !truthy(t18771) ? t18771 : ({ const Value t18770[] = {add(add(get(S44_16684, NM(1085), SITE(11877)), n3_16694), Value(6.4))}; call(box11_16686, undefined, t18770, uint32_t(1)); }); }); Value ym_16696 = ({ const Value t18774 = n3_16694; !truthy(t18774) ? t18774 : ({ const Value t18772 = S44_16684; ({ const Value t18773[] = {add(get(S44_16684, NM(1085), SITE(11878)), n3_16694)}; invoke(t18772, NM(140), SITE(11879), t18773, uint32_t(1)); }); }); });

(void)({ Value t18776 = f1205(Value(0.0), n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692); f1208(t18776, ({ const Value t18775[] = {K2_16682, P15_16689, get(S44_16684, NM(176), SITE(11880))}; call(G.below2_1332, undefined, t18775, uint32_t(3)); }), c2_16687); });
Value t_16699 = f1205(get(S44_16684, NM(174), SITE(11881)), n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692);
if (({ Value t18777 = element(element(t_16699, 0.0), 1.0); less(t18777, element(element(t_16699, (truthy(n3_16694) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1208(t_16699, ({ const Value t18778 = K2_16682; ({ const Value t18779[] = {({ const Value t18780[] = {K2_16682, T6_16685, get(S44_16684, NM(13), SITE(11882))}; call(G.top2_2069, undefined, t18780, uint32_t(3)); })}; invoke(t18778, NM(555), SITE(11883), t18779, uint32_t(1)); }); }), c2_16687);
if (truthy(({ const Value t18781 = get(S44_16684, NM(339), SITE(11884)); !truthy(t18781) ? t18781 : Value(!truthy(get(S44_16684, NM(654), SITE(11885)))); }))) {
{
Value q3_16716 = ({ const Value t18782 = K2_16682; ({ const Value t18783[] = {({ const Value t18784[] = {get(S44_16684, NM(339), SITE(11886))}; call(P15_16689, undefined, t18784, uint32_t(1)); }), Value(0.7)}; invoke(t18782, NM(555), SITE(11887), t18783, uint32_t(2)); }); });
(void)({ const Value t18785 = q3_16716; set(c2_16687, NM(289), t18785, SITE(11888)); t18785; });
(void)({ const double t18786 = 0.8; set(c2_16687, NM(290), Value(t18786), SITE(11889)); t18786; });
(void)({ const Value t18787 = c2_16687; invoke(t18787, NM(119), SITE(11890), nullptr, uint32_t(0)); });
{ Value x_16717 = add(get(S44_16684, NM(60), SITE(11891)), Value(1.0));
for (; ({ Value t18789 = x_16717; less(t18789, get(S44_16684, NM(129), SITE(11892)), 0); }); (void)(x_16717 = add(x_16717, Value(1.0)))) {
{
(void)({ const Value t18790 = c2_16687; ({ const Value t18791[] = {({ const Value t18792 = N8_16690; ({ const Value t18793[] = {x_16717}; invoke(t18792, NM(477), SITE(11893), t18793, uint32_t(1)); }); }), ({ const Value t18794 = N8_16690; ({ const Value t18795[] = {add(y02_16692, get(S44_16684, NM(174), SITE(11894)))}; invoke(t18794, NM(560), SITE(11895), t18795, uint32_t(1)); }); })}; invoke(t18790, NM(326), SITE(11896), t18791, uint32_t(2)); }); });
(void)({ const Value t18796 = c2_16687; ({ const Value t18797[] = {({ const Value t18798 = F6_16691; ({ const Value t18799[] = {x_16717}; invoke(t18798, NM(477), SITE(11897), t18799, uint32_t(1)); }); }), ({ const Value t18800 = F6_16691; ({ const Value t18801[] = {add(y12_16693, get(S44_16684, NM(174), SITE(11898)))}; invoke(t18800, NM(560), SITE(11899), t18801, uint32_t(1)); }); })}; invoke(t18796, NM(276), SITE(11900), t18797, uint32_t(2)); }); });
}
} }
(void)({ const Value t18802 = c2_16687; invoke(t18802, NM(291), SITE(11901), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16684, NM(654), SITE(11902)))) {
{
Value y_16723 = add(y02_16692, get(S44_16684, NM(174), SITE(11903))); Value mid6_16724 = ({ const Value t18803[] = {Value(((num(({ Value t18804 = get(S44_16684, NM(1085), SITE(11904)); add(t18804, get(S44_16684, NM(1086), SITE(11905))); })) / 2.0) + 6.4))}; call(box11_16686, undefined, t18803, uint32_t(1)); }); Value r4_16727 = listed({({ double t18805 = (num(get(S44_16684, NM(60), SITE(11906))) - 0.3); f1212(Value(t18805), (num(y_16723) - 0.1), N8_16690); }), ({ Value t18806 = get(S44_16684, NM(60), SITE(11907)); f1211(t18806, add(y_16723, get(S44_16684, NM(654), SITE(11908))), mid6_16724); }), ({ Value t18807 = get(S44_16684, NM(129), SITE(11909)); f1211(t18807, add(y_16723, get(S44_16684, NM(654), SITE(11910))), mid6_16724); }), ({ Value t18808 = add(get(S44_16684, NM(129), SITE(11911)), Value(0.3)); f1212(t18808, (num(y_16723) - 0.1), N8_16690); })});
(void)f1208(r4_16727, ({ const Value t18809 = K2_16682; ({ const Value t18810[] = {({ const Value t18811[] = {K2_16682, T6_16685, get(S44_16684, NM(13), SITE(11912))}; call(G.top2_2069, undefined, t18811, uint32_t(3)); })}; invoke(t18809, NM(555), SITE(11913), t18810, uint32_t(1)); }); }), c2_16687);
(void)({ const Value t18815 = ({ const Value t18812 = K2_16682; ({ const Value t18813[] = {({ const Value t18814[] = {get(S44_16684, NM(339), SITE(11914))}; call(P15_16689, undefined, t18814, uint32_t(1)); }), Value(0.8)}; invoke(t18812, NM(555), SITE(11915), t18813, uint32_t(2)); }); }); set(c2_16687, NM(289), t18815, SITE(11916)); t18815; });
(void)({ const double t18816 = 0.9; set(c2_16687, NM(290), Value(t18816), SITE(11917)); t18816; });
(void)({ const Value t18817 = c2_16687; invoke(t18817, NM(119), SITE(11918), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18818[] = {S44_16684}; call(G.reedy_2075, undefined, t18818, uint32_t(1)); }))) {
for (Walk t18819(listed({Value(0.25), Value(0.5), Value(0.75)})); t18819.next();) { Value u_16732 = t18819.now();
{
Value p_16734 = ({ Value t18820 = element(r4_16727, 0.0); f1213(t18820, element(r4_16727, 1.0), u_16732); }); Value q3_16735 = ({ Value t18821 = element(r4_16727, 3.0); f1213(t18821, element(r4_16727, 2.0), u_16732); });
(void)({ const Value t18822 = c2_16687; ({ const Value t18823[] = {element(p_16734, 0.0), element(p_16734, 1.0)}; invoke(t18822, NM(326), SITE(11919), t18823, uint32_t(2)); }); });
(void)({ const Value t18824 = c2_16687; ({ const Value t18825[] = {element(q3_16735, 0.0), element(q3_16735, 1.0)}; invoke(t18824, NM(276), SITE(11920), t18825, uint32_t(2)); }); });
}
}
} else {
{ Value x_16738 = add(get(S44_16684, NM(60), SITE(11921)), Value(0.8));
for (; ({ Value t18827 = x_16738; less(t18827, get(S44_16684, NM(129), SITE(11922)), 0); }); (void)(x_16738 = add(x_16738, Value(0.8)))) {
{
(void)({ const Value t18828 = c2_16687; ({ const Value t18829[] = {({ const Value t18830 = N8_16690; ({ const Value t18831[] = {x_16738}; invoke(t18830, NM(477), SITE(11923), t18831, uint32_t(1)); }); }), ({ const Value t18832 = N8_16690; ({ const Value t18833[] = {y_16723}; invoke(t18832, NM(560), SITE(11924), t18833, uint32_t(1)); }); })}; invoke(t18828, NM(326), SITE(11925), t18829, uint32_t(2)); }); });
(void)({ const Value t18834 = c2_16687; ({ const Value t18835[] = {({ const Value t18836 = mid6_16724; ({ const Value t18837[] = {x_16738}; invoke(t18836, NM(477), SITE(11926), t18837, uint32_t(1)); }); }), ({ const Value t18838 = mid6_16724; ({ const Value t18839[] = {add(y_16723, get(S44_16684, NM(654), SITE(11927)))}; invoke(t18838, NM(560), SITE(11928), t18839, uint32_t(1)); }); })}; invoke(t18834, NM(276), SITE(11929), t18835, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t18840 = c2_16687; invoke(t18840, NM(291), SITE(11930), nullptr, uint32_t(0)); });
(void)({ const Value t18841 = c2_16687; invoke(t18841, NM(119), SITE(11931), nullptr, uint32_t(0)); });
(void)({ const Value t18842 = r4_16727; ({ const Value t18843[] = {Value(function(w1214, "", 2, {c2_16687}, 2))}; invoke(t18842, NM(21), SITE(11932), t18843, uint32_t(1)); }); });
(void)({ const Value t18844 = c2_16687; invoke(t18844, NM(277), SITE(11933), nullptr, uint32_t(0)); });
(void)({ const Value t18845 = get(T6_16685, NM(190), SITE(11934)); set(c2_16687, NM(289), t18845, SITE(11935)); t18845; });
(void)({ const double t18846 = 1.0; set(c2_16687, NM(290), Value(t18846), SITE(11936)); t18846; });
(void)({ const Value t18847 = c2_16687; invoke(t18847, NM(291), SITE(11937), nullptr, uint32_t(0)); });
}
}
(void)({ Value t18851 = get(S44_16684, NM(174), SITE(11938)); f1210(Value(0.0), t18851, ({ const Value t18848 = K2_16682; ({ const Value t18849[] = {({ const Value t18850[] = {get(S44_16684, NM(452), SITE(11939))}; call(P15_16689, undefined, t18850, uint32_t(1)); })}; invoke(t18848, NM(555), SITE(11940), t18849, uint32_t(1)); }); }), n3_16694, N8_16690, S44_16684, y02_16692, c2_16687, F6_16691, y12_16693, M7_16695, ym_16696); });
for (Walk t18852(listed({get(S44_16684, NM(49), SITE(11941)), get(S44_16684, NM(1087), SITE(11942))})); t18852.next();) { Value q3_16742 = t18852.now();
if (truthy(q3_16742)) {
(void)({ Value t18858 = element(q3_16742, 1.0); Value t18859 = element(q3_16742, 2.0); f1210(t18858, t18859, ({ const Value t18853 = K2_16682; ({ const Value t18854[] = {({ const Value t18855 = K2_16682; ({ const Value t18856[] = {({ const Value t18857[] = {element(q3_16742, 0.0)}; call(P15_16689, undefined, t18857, uint32_t(1)); }), element(q3_16742, 0.0), Value((0.6 * num(get(L5_16688, NM(65), SITE(11943)))))}; invoke(t18855, NM(556), SITE(11944), t18856, uint32_t(3)); }); })}; invoke(t18853, NM(555), SITE(11945), t18854, uint32_t(1)); }); }), n3_16694, N8_16690, S44_16684, y02_16692, c2_16687, F6_16691, y12_16693, M7_16695, ym_16696); });
}
}
(void)({ const Value t18860 = get(T6_16685, NM(190), SITE(11946)); set(c2_16687, NM(289), t18860, SITE(11947)); t18860; });
(void)({ const double t18861 = 1.0; set(c2_16687, NM(290), Value(t18861), SITE(11948)); t18861; });
(void)({ const Value t18862 = c2_16687; invoke(t18862, NM(119), SITE(11949), nullptr, uint32_t(0)); });
{
Value p_16743 = f1205(Value(0.0), n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692); Value q3_16744 = f1205(get(S44_16684, NM(174), SITE(11950)), n3_16694, F6_16691, S44_16684, y12_16693, M7_16695, ym_16696, N8_16690, y02_16692); Value o_16745 = (truthy(n3_16694) ? listed({element(p_16743, 1.0), element(p_16743, 2.0), element(p_16743, 3.0), element(p_16743, 4.0), element(q3_16744, 4.0), element(q3_16744, 3.0), element(q3_16744, 2.0), element(q3_16744, 1.0)}) : listed({element(p_16743, 1.0), element(p_16743, 2.0), element(q3_16744, 2.0), element(q3_16744, 1.0)}));
(void)({ const Value t18863 = o_16745; ({ const Value t18864[] = {Value(function(w1215, "", 2, {c2_16687}, 2))}; invoke(t18863, NM(21), SITE(11951), t18864, uint32_t(1)); }); });
(void)({ const Value t18865 = c2_16687; invoke(t18865, NM(277), SITE(11952), nullptr, uint32_t(0)); });
(void)({ const Value t18866 = c2_16687; invoke(t18866, NM(291), SITE(11953), nullptr, uint32_t(0)); });
}
if (less(get(L5_16688, NM(65), SITE(11954)), Value(0.01), 1)) {
{
(void)({ const Value t18869 = ({ const Value t18867 = K2_16682; ({ const Value t18868[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16688, NM(65), SITE(11955)))))}; invoke(t18867, NM(555), SITE(11956), t18868, uint32_t(2)); }); }); set(c2_16687, NM(27), t18869, SITE(11957)); t18869; });
{ Value x_16749 = add(get(S44_16684, NM(60), SITE(11958)), Value(1.0));
for (; ({ Value t18871 = x_16749; less(t18871, Value((num(get(S44_16684, NM(129), SITE(11959))) - 1.2)), 0); }); (void)(x_16749 = add(x_16749, Value(2.8)))) {
(void)({ const Value t18872 = c2_16687; ({ const Value t18873[] = {({ const Value t18874 = N8_16690; ({ const Value t18875[] = {x_16749}; invoke(t18874, NM(477), SITE(11960), t18875, uint32_t(1)); }); }), Value((num(({ const Value t18876 = N8_16690; ({ const Value t18877[] = {y02_16692}; invoke(t18876, NM(560), SITE(11961), t18877, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16690, NM(302), SITE(11962))))), Value(1.6)}; invoke(t18872, NM(46), SITE(11963), t18873, uint32_t(4)); }); });
} }
}
}
Value q2_16701 = ({ Value t18878 = get(K2_16682, NM(500), SITE(11964)); f576(t18878, i_16683, get(T6_16685, NM(1079), SITE(11965))); }); double x02_16702 = (num(({ Value t18879 = get(S44_16684, NM(60), SITE(11966)); add(t18879, get(S44_16684, NM(129), SITE(11967))); })) / 2.0); Value z_16703 = ({ const Value t18880[] = {S44_16684}; call(G.wordSize_2076, undefined, t18880, uint32_t(1)); });
if (truthy(q2_16701)) {
{
Value y_16750 = add(y02_16692, (truthy(get(S44_16684, NM(654), SITE(11970))) ? add(get(S44_16684, NM(174), SITE(11968)), Value(0.12)) : Value((num(get(S44_16684, NM(174), SITE(11969))) - 0.02)))); Value y2_16751 = y_16750;
if (!truthy(get(q2_16701, NM(635), SITE(11971)))) {
for (Walk t18881(listed({Value((-1.0)), Value(1.0)})); t18881.next();) { Value e_16752 = t18881.now();
(void)({ const Value t18882 = N8_16690; ({ const Value t18883[] = {Value((x02_16702 + (((num(e_16752) * num(get(q2_16701, NM(4), SITE(11972)))) * num(z_16703)) * 0.36))), Value((num(y_16750) - 0.1)), Value(0.06), Value(0.4), ({ const Value t18884[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16689, undefined, t18884, uint32_t(1)); }), Value(false)}; invoke(t18882, NM(120), SITE(11973), t18883, uint32_t(6)); }); });
}
}
(void)f577(K2_16682, made(SHAPE(172), {get(N8_16690, NM(302), SITE(11974)), Value(function(w1216, "rect", 6, {N8_16690, Value(x02_16702), z_16703, y2_16751}, 2)), Value(function(w1217, "text", 7, {N8_16690, Value(x02_16702), z_16703, y2_16751}, 2))}), q2_16701);
}
}
return undefined;
}
// function 63342
Value w1289(const Call& c) { (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value x_17139 = c.fn->held_()[2];  Value K3_17145 = c[0]; Value B14_17146 = c[1]; 
return (truthy(get(look7_17109, NM(1106), SITE(12555))) ? ({ const Value t19717 = look7_17109; ({ const Value t19718[] = {K3_17145, B14_17146, look7_17109, P15_17110, x_17139, Value(1.0)}; invoke(t19717, NM(1106), SITE(12554), t19718, uint32_t(6)); }); }) : f1316(B14_17146, look7_17109, P15_17110, x_17139, 1.0));
}
// function 64107
Value w1378(const Call& c) { (void)c;   const Value L5_17440 = c.fn->held_()[0];  Value a2_17449 = c[0]; Value i_17450 = c[1]; 
(void)({ const double t20987 = 1.0; set(a2_17449, NM(370), Value(t20987), SITE(13254)); t20987; });
(void)({ const Value t20989 = ({ const Value t20988 = element(element(L5_17440, i_17450), 1.0); set(a2_17449, NM(723), t20988, SITE(13255)); t20988; }); set(a2_17449, NM(361), t20989, SITE(13256)); t20989; });
return undefined;
}
// function 64112
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17439 = c.fn->held_()[0]; Box* i_17451 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20990 = S44_17439; ({ const Value t20991[] = {Value((num(i_17451->v) * 4.0))}; invoke(t20990, NM(1069), SITE(13257), t20991, uint32_t(1)); }); })});
Value b_17452 = ({ const Value t20992 = S44_17439; ({ const Value t20993[] = {TX(1131), TX(9)}; invoke(t20992, NM(1129), SITE(13258), t20993, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20994 = b_17452; ({ const Value t20995[] = {({ Value t20996 = add(get(S44_17439, NM(7), SITE(13259)), Value(2.2)); add(t20996, Value((num(i_17451->v) * 0.7))); }), get(S44_17439, NM(493), SITE(13260))}; invoke(t20994, NM(1127), SITE(13261), t20995, uint32_t(2)); }); })});
(void)({ const double t20997 = (-1.0); set(b_17452, NM(370), Value(t20997), SITE(13262)); t20997; });
(void)(co_await Each{({ const Value t20998 = b_17452; ({ const Value t20999[] = {({ const Value t21000 = S44_17439; ({ const Value t21001[] = {TX(1427), TX(1428), TX(1429), TX(1430)}; invoke(t21000, NM(1128), SITE(13263), t21001, uint32_t(4)); }); }), ({ const Value t21002 = S44_17439; ({ const Value t21003[] = {Value(22.0), Value(34.0)}; invoke(t21002, NM(126), SITE(13264), t21003, uint32_t(2)); }); })}; invoke(t20998, NM(1131), SITE(13265), t20999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21004 = b_17452; ({ const Value t21005[] = {TX(1428), Value(3.0)}; invoke(t21004, NM(1131), SITE(13266), t21005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21006 = b_17452; ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13267), t21007, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64527
Value w1446(const Call& c) { (void)c;     Value a2_17586 = c[0]; 
return ({ const Value t21850 = a2_17586; ({ const Value t21851[] = {TX(1236), Value(2.0)}; invoke(t21850, NM(1131), SITE(13863), t21851, uint32_t(2)); }); });
}
// function 64777
Value w1493(const Call& c) { (void)c;   const Value l_17675 = c.fn->held_()[0];   
return ({ const Value t22407 = l_17675; ({ const Value t22408[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22407, NM(597), SITE(14253), t22408, uint32_t(1)); }); });
}
// function 64878
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17717 = c[0]; 
Value l_17718 = ({ const Value t22669 = ({ const Value t22665 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22666[] = {Value(0.0), ({ const Value t22667 = S44_17717; ({ const Value t22668[] = {Value(2.0), Value(3.0)}; invoke(t22667, NM(1128), SITE(14414), t22668, uint32_t(2)); }); })}; invoke(t22665, NM(74), SITE(14415), t22666, uint32_t(2)); }); }); ({ const Value t22670[] = {Value(function(w1510, "", 0, {S44_17717}, 2))}; invoke(t22669, NM(16), SITE(14416), t22670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22671 = S44_17717; ({ Arr* t22672 = array(1); spread(t22672, ({ const Value t22673 = l_17718; ({ const Value t22674[] = {Value(function(w1511, "", 2, {S44_17717}, 2))}; invoke(t22673, NM(16), SITE(14417), t22674, uint32_t(1)); }); })); const Value t22672r = invoke(t22671, NM(292), SITE(14418), t22672->a, uint32_t(t22672->n)); keep(t22672); t22672r; }); })});
(void)({ const double t22675 = (-1.0); set(element(l_17718, 0.0), NM(370), Value(t22675), SITE(14419)); t22675; });
(void)({ const Value t22676 = S44_17717; ({ const Value t22677[] = {TX(1508), Value((-21.0)), element(l_17718, 0.0), Value(0.7)}; invoke(t22676, NM(1113), SITE(14420), t22677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22678 = S44_17717; ({ Arr* t22679 = array(1); spread(t22679, ({ const Value t22680 = l_17718; ({ const Value t22681[] = {Value(function(w1512, "", 2, {S44_17717}, 2))}; invoke(t22680, NM(16), SITE(14421), t22681, uint32_t(1)); }); })); const Value t22679r = invoke(t22678, NM(292), SITE(14422), t22679->a, uint32_t(t22679->n)); keep(t22679); t22679r; }); })});
(void)({ const Value t22682 = S44_17717; ({ const Value t22683[] = {TX(1488), Value((-23.0)), element(l_17718, 0.0), Value(0.5)}; invoke(t22682, NM(1113), SITE(14423), t22683, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22684 = S44_17717; ({ Arr* t22685 = array(1); spread(t22685, ({ const Value t22686 = l_17718; ({ const Value t22687[] = {Value(function(w1513, "", 1, {}, 2))}; invoke(t22686, NM(16), SITE(14424), t22687, uint32_t(1)); }); })); const Value t22685r = invoke(t22684, NM(292), SITE(14425), t22685->a, uint32_t(t22685->n)); keep(t22685); t22685r; }); })});
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66436
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18132 = c[0]; 
Value n3_18133 = ({ const Value t25841 = S44_18132; ({ const Value t25842[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25841, NM(1128), SITE(16546), t25842, uint32_t(3)); }); }); Value l_18134 = ({ const Value t25843 = global(NM(122), SITE(16547)); ({ const Value t25844[] = {made(SHAPE(6), {n3_18133}), Value(function(w1687, "", 2, {S44_18132}, 2))}; invoke(t25843, NM(123), SITE(16548), t25844, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25845 = S44_18132; ({ Arr* t25846 = array(1); spread(t25846, ({ const Value t25847 = l_18134; ({ const Value t25848[] = {Value(function(w1688, "", 2, {l_18134, S44_18132}, 2))}; invoke(t25847, NM(16), SITE(16549), t25848, uint32_t(1)); }); })); const Value t25846r = invoke(t25845, NM(292), SITE(16550), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); })});
co_return undefined;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66521
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18167 = c[0]; 
Value a2_18168 = ({ const Value t26062 = S44_18167; ({ const Value t26063[] = {({ const Value t26064 = S44_18167; ({ const Value t26065[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t26064, NM(1128), SITE(16680), t26065, uint32_t(4)); }); }), ({ const Value t26066 = S44_18167; ({ const Value t26067[] = {TX(13), TX(9)}; invoke(t26066, NM(1128), SITE(16681), t26067, uint32_t(2)); }); })}; invoke(t26062, NM(1129), SITE(16682), t26063, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26068 = a2_18168; ({ const Value t26069[] = {get(S44_18167, NM(7), SITE(16683)), get(S44_18167, NM(493), SITE(16684))}; invoke(t26068, NM(1127), SITE(16685), t26069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26070 = a2_18168; ({ const Value t26071[] = {TX(117), Value(1.6)}; invoke(t26070, NM(1131), SITE(16686), t26071, uint32_t(2)); }); })});
Value b_18169 = ({ const Value t26072 = S44_18167; ({ const Value t26073[] = {TX(1394), get(S44_18167, NM(7), SITE(16687)), add(get(S44_18167, NM(493), SITE(16688)), Value(0.1)), made(SHAPE(279), {({ const Value t26074 = S44_18167; ({ const Value t26075[] = {TX(1665), TX(1666), TX(1667)}; invoke(t26074, NM(1128), SITE(16689), t26075, uint32_t(3)); }); })})}; invoke(t26072, NM(411), SITE(16690), t26073, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26076 = a2_18168; ({ const Value t26077[] = {TX(1079), Value(3.0)}; invoke(t26076, NM(1131), SITE(16691), t26077, uint32_t(2)); }); })});
Value t0_18170 = get(S44_18167, NM(174), SITE(16692)); Value T6_18171 = ({ const Value t26078 = S44_18167; ({ const Value t26079[] = {Value(35.0), Value(80.0)}; invoke(t26078, NM(126), SITE(16693), t26079, uint32_t(2)); }); });
while (less(Value((num(get(S44_18167, NM(174), SITE(16694))) - num(t0_18170))), T6_18171, 0)) {
{
(void)(co_await Each{({ const Value t26080 = a2_18168; ({ const Value t26081[] = {TX(1668), Value(8.0)}; invoke(t26080, NM(1131), SITE(16695), t26081, uint32_t(2)); }); })});
if (truthy(({ const Value t26082 = S44_18167; ({ const Value t26083[] = {Value(0.6)}; invoke(t26082, NM(124), SITE(16696), t26083, uint32_t(1)); }); }))) {
(void)({ const Value t26084 = S44_18167; ({ const Value t26085[] = {TX(1461), Value((-28.0)), a2_18168}; invoke(t26084, NM(1113), SITE(16697), t26085, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26086 = a2_18168; ({ const Value t26087[] = {TX(1079), Value(2.0)}; invoke(t26086, NM(1131), SITE(16698), t26087, uint32_t(2)); }); })});
(void)({ const Value t26088 = a2_18168; ({ const Value t26089[] = {TX(1669), Value((-24.0))}; invoke(t26088, NM(1173), SITE(16699), t26089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26090 = a2_18168; ({ const Value t26091[] = {TX(1178), Value(3.3)}; invoke(t26090, NM(1131), SITE(16700), t26091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26092 = a2_18168; ({ const Value t26093[] = {TX(117), Value(1.6)}; invoke(t26092, NM(1131), SITE(16701), t26093, uint32_t(2)); }); })});
(void)({ const bool t26094 = true; set(b_18169, NM(1135), Value(t26094), SITE(16702)); t26094; });
(void)(co_await Each{({ const Value t26095 = a2_18168; invoke(t26095, NM(143), SITE(16703), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67143
static Sleeper g1765(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18383 = c[0]; 
Value l_18384 = ({ const Value t27380[] = {S44_18383, listed({TX(1342), TX(1119), TX(1168), TX(53)}), ({ const Value t27381 = S44_18383; ({ const Value t27382[] = {Value(2.0), Value(3.0)}; invoke(t27381, NM(1128), SITE(17548), t27382, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27380, uint32_t(3)); });
(void)(co_await Each{({ const Value t27383 = S44_18383; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_18384; ({ const Value t27386[] = {Value(function(w1766, "", 2, {l_18384, S44_18383}, 2))}; invoke(t27385, NM(16), SITE(17549), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(292), SITE(17550), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69012
static Sleeper g1859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18670 = c[0]; 
const Value t29208 = listOf(({ const Value t29207[] = {S44_18670, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group5_2164, undefined, t29207, uint32_t(3)); })); Value a2_18671 = element(t29208, 0.0); Value b_18672 = element(t29208, 1.0);
(void)(co_await Each{({ const Value t29209 = S44_18670; ({ const Value t29210[] = {({ const Value t29211 = a2_18671; ({ const Value t29212[] = {Value((num(get(S44_18670, NM(7), SITE(18740))) - 2.4)), get(S44_18670, NM(493), SITE(18741))}; invoke(t29211, NM(1127), SITE(18742), t29212, uint32_t(2)); }); }), ({ const Value t29213 = b_18672; ({ const Value t29214[] = {add(get(S44_18670, NM(7), SITE(18743)), Value(2.4)), get(S44_18670, NM(493), SITE(18744))}; invoke(t29213, NM(1127), SITE(18745), t29214, uint32_t(2)); }); })}; invoke(t29209, NM(292), SITE(18746), t29210, uint32_t(2)); }); })});
(void)({ const double t29215 = 1.0; set(a2_18671, NM(370), Value(t29215), SITE(18747)); t29215; });
(void)({ const double t29216 = (-1.0); set(b_18672, NM(370), Value(t29216), SITE(18748)); t29216; });
Value p_18673 = ({ const Value t29217 = S44_18670; ({ const Value t29218[] = {TX(1776), add(get(a2_18671, NM(7), SITE(18749)), Value(0.3)), get(S44_18670, NM(493), SITE(18750)), made(SHAPE(8), {Value(0.9)})}; invoke(t29217, NM(411), SITE(18751), t29218, uint32_t(4)); }); });
Value from4_18674 = a2_18671; Value to2_18675 = b_18672;
{ double i_18676 = 0.0;
for (; ({ double t29222 = i_18676; less(Value(t29222), ({ const Value t29220 = S44_18670; ({ const Value t29221[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29220, NM(1128), SITE(18752), t29221, uint32_t(3)); }); }), 0); }); (i_18676 = (i_18676 + 1.0))) {
{
(void)({ const Value t29223 = get(from4_18674, NM(370), SITE(18753)); set(p_18673, NM(370), t29223, SITE(18754)); t29223; });
(void)(co_await Each{({ const Value t29224 = from4_18674; ({ const Value t29225[] = {TX(1390), Value(0.5)}; invoke(t29224, NM(1131), SITE(18755), t29225, uint32_t(2)); }); })});
Value x02_18677 = ({ Value t29226 = get(from4_18674, NM(7), SITE(18756)); add(t29226, Value((0.3 * num(get(from4_18674, NM(370), SITE(18757)))))); }); double x12_18678 = ({ Value t29227 = get(to2_18675, NM(7), SITE(18758)); (num(t29227) - (0.3 * num(get(from4_18674, NM(370), SITE(18759))))); }); double T6_18679 = 5.0;
double t_18680 = 0.0;
while ((t_18680 < 1.0)) {
{
(void)(t_18680 = Jmin(1.0, ({ double t29228 = t_18680; (t29228 + (num((co_await Rest{undefined})) / T6_18679)); })));
(void)({ const Value t29230 = add(x02_18677, Value(({ double t29229 = (x12_18678 - num(x02_18677)); (t29229 * t_18680); }))); set(p_18673, NM(7), t29230, SITE(18760)); t29230; });
(void)({ const double t29233 = ({ double t29232 = (0.9 + ({ double t29231 = (2.6 * t_18680); (t29231 * (1.0 - t_18680)); })); (t29232 + (0.12 * std::sin((t_18680 * 9.0)))); }); set(p_18673, NM(145), Value(t29233), SITE(18761)); t29233; });
}
}
(void)(co_await Each{({ const Value t29234 = to2_18675; ({ const Value t29235[] = {TX(1486), Value(0.6)}; invoke(t29234, NM(1131), SITE(18762), t29235, uint32_t(2)); }); })});
(void)({ const Value t29236 = listed({to2_18675, from4_18674}); const Value t29237 = listOf(t29236); from4_18674 = element(t29237, 0.0); to2_18675 = element(t29237, 1.0); t29236; });
}
} }
(void)({ const Value t29238 = S44_18670; ({ const Value t29239[] = {TX(1412), Value((-18.0)), a2_18671}; invoke(t29238, NM(1113), SITE(18763), t29239, uint32_t(3)); }); });
(void)({ const bool t29240 = true; set(p_18673, NM(1135), Value(t29240), SITE(18764)); t29240; });
(void)(co_await Each{({ const Value t29241 = S44_18670; ({ const Value t29242[] = {({ const Value t29243 = a2_18671; ({ const Value t29244[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29243, NM(143), SITE(18765), t29244, uint32_t(2)); }); }), ({ const Value t29245 = b_18672; ({ const Value t29246[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29245, NM(143), SITE(18766), t29246, uint32_t(2)); }); })}; invoke(t29241, NM(292), SITE(18767), t29242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78424
Value w2044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20424 = c[0]; 
return ({ const Value t32936[] = {p2_20424, Value(0.04)}; call(G.spud_2479, undefined, t32936, uint32_t(2)); });
}
// Yb 78963
double f2077(Value e_20605, Value X_20606, Value q2_20539, double mid6_20565, Value dip2_20564, Value sd_20562) { Globals& G = *now_; 
return ({ double t33527 = ({ double t33524 = ({ double t33523 = (num(e_20605) * 1.35); (t33523 + (0.7 * num(({ const Value t33522[] = {get(q2_20539, NM(495), SITE(21551)), e_20605}; call(G.hash_268, undefined, t33522, uint32_t(2)); })))); }); (t33524 + ((num(X_20606) - mid6_20565) * num(dip2_20564))); }); (t33527 + (0.5 * num(({ const Value t33525[] = {sd_20562, Value(995.0), Value(({ double t33526 = (num(X_20606) / 14.0); (t33526 + (num(e_20605) * 0.3)); }))}; call(G.noise_269, undefined, t33525, uint32_t(3)); })))); });
}
// function 79683
Value w2116(const Call& c) { (void)c;     Value q2_20958 = c[0]; 
return Value(!equal(get(get(q2_20958, NM(152), SITE(21944)), NM(83), SITE(21945)), TX(42)));
}
// function 79826
Value w2135(const Call& c) { (void)c;   const Value z_21055 = c.fn->held_()[0]; const Value e_21054 = c.fn->held_()[1];  Value X_21057 = c[0]; 
return add(add(({ const Value t34109[] = {X_21057}; call(z_21055, undefined, t34109, uint32_t(1)); }), e_21054), Value(0.3));
}
// ink2 79915
Value f2150(Value k_21192, Value mixc18_21153, Value WHITE36_21155, Value L5_21154, Value BLACK23_21156, Value white2_21171) { Globals& G = *now_; 
return (equal(k_21192, TX(58)) ? ({ const Value t34368[] = {f2149(G.YELLOW2_2533, mixc18_21153, L5_21154), WHITE36_21155, Value((0.12 * num(get(L5_21154, NM(576), SITE(22143)))))}; call(mixc18_21153, undefined, t34368, uint32_t(3)); }) : (equal(k_21192, TX(1959)) ? f2149(G.ORANGE3_2534, mixc18_21153, L5_21154) : (equal(k_21192, TX(70)) ? ({ const Value t34369[] = {f2149(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21153, L5_21154), BLACK23_21156, Value(0.3)}; call(mixc18_21153, undefined, t34369, uint32_t(3)); }) : white2_21171)));
}
// function 80199
Value w2218(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21440 = truthy(c.fn->held_()[0]); const double X0_21445 = num(c.fn->held_()[1]); const double soft9_21436 = num(c.fn->held_()[2]); const double W9_21443 = num(c.fn->held_()[3]); const Value hx7_21441 = c.fn->held_()[4]; const double Y0_21446 = num(c.fn->held_()[5]); const double Hh_21444 = num(c.fn->held_()[6]); const Value css12_21409 = c.fn->held_()[7]; const Value mixc18_21410 = c.fn->held_()[8]; const Value BLACK23_21415 = c.fn->held_()[9]; const Value c2_21405 = c.fn->held_()[10]; const double r4_21447 = num(c.fn->held_()[11]); const Value L5_21411 = c.fn->held_()[12]; const Value now4_21424 = c.fn->held_()[13];  Value k_21448 = c[0]; Value n3_21449 = c[1]; 
Value cx_21450 = (flat12_21440 ? Value(((X0_21445 + (soft9_21436 / 2.0)) + ((W9_21443 * num(add(n3_21449, Value(0.5)))) / 3.0))) : hx7_21441); double cy_21451 = (flat12_21440 ? (Y0_21446 + (Hh_21444 / 2.0)) : (Y0_21446 + ((Hh_21444 * num(add(n3_21449, Value(0.5)))) / 3.0))); bool on14_21452 = f2215(k_21448, now4_21424);
(void)({ const Value t34678 = (on14_21452 ? ({ const Value t34675[] = {element(G.LAMP3_2545, k_21448)}; call(css12_21409, undefined, t34675, uint32_t(1)); }) : ({ const Value t34676[] = {({ const Value t34677[] = {element(G.LAMP3_2545, k_21448), BLACK23_21415, Value(0.82)}; call(mixc18_21410, undefined, t34677, uint32_t(3)); })}; call(css12_21409, undefined, t34676, uint32_t(1)); })); set(c2_21405, NM(27), t34678, SITE(22361)); t34678; });
(void)({ const Value t34679 = c2_21405; invoke(t34679, NM(119), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34680 = c2_21405; ({ const Value t34681[] = {cx_21450, Value(cy_21451), Value(r4_21447), Value(0.0), Value(7.0)}; invoke(t34680, NM(275), SITE(22363), t34681, uint32_t(5)); }); });
(void)({ const Value t34682 = c2_21405; invoke(t34682, NM(204), SITE(22364), nullptr, uint32_t(0)); });
if (on14_21452) {
{
double R6_21453 = (r4_21447 * (3.0 + (4.5 * num(get(L5_21411, NM(65), SITE(22365)))))); Value g_21454 = ({ const Value t34683 = c2_21405; ({ const Value t34684[] = {cx_21450, Value(cy_21451), Value(0.0), cx_21450, Value(cy_21451), Value(R6_21453)}; invoke(t34683, NM(44), SITE(22366), t34684, uint32_t(6)); }); });
(void)({ const Value t34685 = g_21454; ({ const Value t34686[] = {Value(0.0), ({ const Value t34687[] = {element(G.LAMP3_2545, k_21448), Value(0.55)}; call(css12_21409, undefined, t34687, uint32_t(2)); })}; invoke(t34685, NM(45), SITE(22367), t34686, uint32_t(2)); }); });
(void)({ const Value t34688 = g_21454; ({ const Value t34689[] = {Value(0.4), ({ const Value t34690[] = {element(G.LAMP3_2545, k_21448), Value(0.2)}; call(css12_21409, undefined, t34690, uint32_t(2)); })}; invoke(t34688, NM(45), SITE(22368), t34689, uint32_t(2)); }); });
(void)({ const Value t34691 = g_21454; ({ const Value t34692[] = {Value(1.0), ({ const Value t34693[] = {element(G.LAMP3_2545, k_21448), Value(0.0)}; call(css12_21409, undefined, t34693, uint32_t(2)); })}; invoke(t34691, NM(45), SITE(22369), t34692, uint32_t(2)); }); });
(void)({ const Value t34694 = g_21454; set(c2_21405, NM(27), t34694, SITE(22370)); t34694; });
(void)({ const Value t34695 = c2_21405; ({ const Value t34696[] = {Value((num(cx_21450) - R6_21453)), Value((cy_21451 - R6_21453)), Value((2.0 * R6_21453)), Value((2.0 * R6_21453))}; invoke(t34695, NM(46), SITE(22371), t34696, uint32_t(4)); }); });
}
}
return undefined;
}
// function 80680
Value w2237(const Call& c) { (void)c;   const Value M1_21597 = c.fn->held_()[0]; const double grey2_21575 = num(c.fn->held_()[1]); const Value land2_21599 = c.fn->held_()[2]; const Value dusty2_21577 = c.fn->held_()[3]; const Value share__21584 = c.fn->held_()[4];  Value o_21735 = c[0]; 
return f2235(o_21735, M1_21597, grey2_21575, land2_21599, dusty2_21577, share__21584);
}
// h4 81829
Value f2260(double q2_22020, Value world_22011, double n3_22016) { Globals& G = *now_; 
return ({ const Value t35768[] = {get(world_22011, NM(492), SITE(22818)), Value(q2_22020), Value(n3_22016)}; call(G.hash_268, undefined, t35768, uint32_t(3)); });
}
// function 83876
Value w2383(const Call& c) { (void)c;      
return made(SHAPE(410), {({ const Value t39453 = ({ const Value t39452[] = {Value(512.0)}; construct(global(NM(1403), SITE(25079)), t39452, uint32_t(1)); }); ({ const Value t39454[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39453, NM(204), SITE(25080), t39454, uint32_t(1)); }); }), Value(array())});
}
// red 84224
Value f2422(Value x_23526, Value yy_23527, Value a2_23528, Box* L5_22079, double m3_23499, double haze2_23503, Box* c2_22021, Box* X_23500, Box* y_23501) { Globals& G = *now_; if (missing(a2_23528)) a2_23528 = Value(1.0); 
if (less(get(L5_22079->v, NM(65), SITE(25659)), Value(0.02), 0)) {
return undefined;
}
Value q2_23529 = ({ const Value t40439[] = {Value(((1.6 * m3_23499) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40439, uint32_t(3)); });
(void)({ Value t40442 = c2_22021->v; ({ const Value t40441 = ({ const Value t40440[] = {G.RED9_2632, Value(((num(get(L5_22079->v, NM(65), SITE(25660))) * num(a2_23528)) * (0.9 - (0.5 * haze2_23503))))}; call(G.css2_2554, undefined, t40440, uint32_t(2)); }); set(t40442, NM(27), t40441, SITE(25661)); t40441; }); });
(void)({ const Value t40443 = c2_22021->v; ({ const Value t40444[] = {Value(({ Value t40446 = ({ Value t40445 = X_23500->v; add(t40445, Value((num(x_23526) * m3_23499))); }); (num(t40446) - (num(q2_23529) / 2.0)); })), Value(({ double t40448 = ({ Value t40447 = y_23501->v; (num(t40447) - (num(yy_23527) * m3_23499)); }); (t40448 - (num(q2_23529) / 2.0)); })), q2_23529, q2_23529}; invoke(t40443, NM(46), SITE(25662), t40444, uint32_t(4)); }); });
return undefined;
}
Value w2422(const Call& c) { (void)c; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23499 = num(c.fn->held_()[1]); const double haze2_23503 = num(c.fn->held_()[2]); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23500 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23501 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2422(c[0], c[1], c[2], L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501)); }
// function 85064
Value w2464(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23919 = c[0]; Value i_23920 = c[1]; 
return ({ const Value t41267 = c2_22021->v; const Value t41268 = element(t41267, (truthy(i_23920) ? TX(257) : TX(258))); ({ const Value t41269[] = {element(p_23919, 0.0), Value(({ Value t41270 = element(p_23919, 1.0); (num(t41270) - num(element(p_23919, 2.0))); }))}; call(t41268, t41267, t41269, uint32_t(2)); }); });
}
// wallY 85601
Value f2504(Value X_24123, Value world_22023) { 
return ({ const Value t41795 = world_22023; ({ const Value t41796[] = {X_24123}; invoke(t41795, NM(42), SITE(26435), t41796, uint32_t(1)); }); });
}
// on14 85749
bool f2514(Value X_24217, double pad3_24218, Box* PX_22057, Value z_24211, Value box11_22022, Box* right2_22056, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034) { if (missing(pad3_24218)) pad3_24218 = 60.0; 
Value x_24219 = f2571(X_24217, z_24211, carX_22052, s2_22044, f3_22042, dz_22034);
return (less(x_24219, Value((num(get(box11_22022, NM(7), SITE(26639))) - pad3_24218)), 1) && less(x_24219, add(right2_22056->v, Value(pad3_24218)), 0));
}
// curb2 86180
Value f2548(Value rested_22240, Box* X0_22157, Box* X1_22158, Box* near15_22173, Box* f3_22042, Box* dz_22034, Box* smear_22123, Box* PX_22057, Box* PY_22058, Value world_22023, Box* L5_22079, Box* line10_22118, Box* c2_22021, Value box11_22022, Box* glare2_22096, Box* land2_22039, Box* white2_22073, Box* here3_22049, Box* bare6_22070, Box* autumn2_22069, Box* sunEl_22061, Box* doy_22068, Box* rests_22025, Box* airy2_22120, Box* tone3_22122, Box* SOFT11_22082, Box* herd_22250, Box* time_22036, Box* dust2_22251, Box* veh_22292, Box* turn8_22038, Box* blinkOn_22252, Box* folk4_22246, Box* looks_22245, Box* RG_22035, Box* v_22031, Box* s2_22044, Box* frost_22112, Box* LEAFS2_22107, Box* stroll2_22247, Box* carX_22052, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* right2_22056, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* pale2_22117, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* ride6_22290, Box* lives_22242, Box* animal_22248, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129, Box* WX_22080, Box* note2_22127, Box* gone__22037, Box* snowy7_22111, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* facing_22066, Box* w_22026) { Globals& G = *now_; 
for (Walk t42594(({ double t42595 = (num(X0_22157->v) - 20.0); f2431(Value(t42595), add(X1_22158->v, Value(20.0)), Value(1.0), land2_22039, L5_22079, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068); })); t42594.next();) { Value q2_24430 = t42594.now();
if (truthy(({ const bool t42597 = ({ Value t42596 = get(q2_24430, NM(442), SITE(26952)); equal(t42596, get(G.BAY_1969, NM(1584), SITE(26953))); }); !t42597 ? Value(t42597) : f2677(get(q2_24430, NM(103), SITE(26954)), near15_22173); }))) {
(void)f2437(({ Obj* t42598 = object(2); copyInto(t42598, q2_24430); t42598->put(NM(493), Value(({ Value t42599 = f2616(get(q2_24430, NM(103), SITE(26955)), world_22023); (num(t42599) - num(get(G.BAY_1969, NM(1584), SITE(26956)))); }))); Value{t42598}; }), rests_22025, f3_22042, dz_22034, PX_22057, PY_22058, world_22023, land2_22039, line10_22118, airy2_22120, tone3_22122, L5_22079, c2_22021, SOFT11_22082, herd_22250, time_22036, here3_22049, dust2_22251, veh_22292, turn8_22038, white2_22073, blinkOn_22252, folk4_22246, looks_22245, RG_22035, v_22031, s2_22044, frost_22112, LEAFS2_22107, stroll2_22247, st6_22024, carX_22052, yh_22054, H0_22051, keep4_22133, big4_22126, sunX_22063, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, lives_22242, animal_22248, headlamp_22294, near15_22173, clearOf_22180, kit__22129, WX_22080, note2_22127, gone__22037, snowy7_22111, mo_22028, need3_22087, LIT6_22164, facing_22066, w_22026);
}
}
for (Walk t42600(near15_22173->v); t42600.next();) { Value t_24431 = t42600.now();
if ((equal(get(t_24431, NM(83), SITE(26957)), TX(492)) && !truthy(get(t_24431, NM(484), SITE(26958))))) {
{ Box* X_24432 = box(Value((std::ceil((({ Value t42603 = ({ const Value t42602[] = {t_24431, near15_22173->v, Value(20.0)}; call(G.begins_1031, undefined, t42602, uint32_t(3)); }); Jmax(num(t42603), (num(X0_22157->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42601 = false;; t42601 = true) { if (t42601) { X_24432 = box(X_24432->v); (void)(X_24432->v = add(X_24432->v, Value(70.0)));
 } if (!({ Value t42605 = X_24432->v; less(t42605, Value(({ double t42604 = (num(get(t_24431, NM(101), SITE(26959))) - 20.0); Jmin(t42604, num(add(X1_22158->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42606 = near15_22173->v; ({ const Value t42607[] = {Value(function(w2549, "", 1, {Value(reinterpret_cast<uint64_t>(X_24432), 0)}, 2))}; invoke(t42606, NM(73), SITE(26960), t42607, uint32_t(1)); }); }))) {
continue;
}
double z_24433 = (num(f2616(X_24432->v, world_22023)) - 1.3); double m3_24434 = (num(f3_22042->v) / num(add(Value(z_24433), dz_22034->v))); double soft9_24435 = ((num(smear_22123->v) * m3_24434) * 0.35); double q2_24436 = (1.0 / (1.0 + (soft9_24435 / 14.0))); Value x_24437 = f2571(X_24432->v, Value(z_24433), carX_22052, s2_22044, f3_22042, dz_22034); double y_24438 = f2572(({ const Value t42608 = world_22023; ({ const Value t42609[] = {X_24432->v}; invoke(t42608, NM(42), SITE(26961), t42609, uint32_t(1)); }); }), Value(z_24433), yh_22054, H0_22051, f3_22042, dz_22034); double top3_24439 = (y_24438 - (8.0 * m3_24434)); Value on14_24440 = ({ const Value t42610[] = {L5_22079->v, ({ const Value t42611[] = {get(world_22023, NM(492), SITE(26962)), Value(1400.0), Value(Jround((num(X_24432->v) / 35.0)))}; call(G.hash_268, undefined, t42611, uint32_t(3)); })}; call(G.street_2593, undefined, t42610, uint32_t(2)); });
(void)({ Value t42615 = c2_22021->v; ({ const Value t42614 = ({ const Value t42612[] = {({ const Value t42613[] = {line10_22118->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42613, uint32_t(3)); }), Value((0.85 * q2_24436))}; call(G.css2_2554, undefined, t42612, uint32_t(2)); }); set(t42615, NM(289), t42614, SITE(26963)); t42614; }); });
(void)({ const double t42616 = (Jmax(1.5, (0.13 * m3_24434)) + (soft9_24435 * 0.3)); set(c2_22021->v, NM(290), Value(t42616), SITE(26964)); t42616; });
(void)({ const Value t42617 = c2_22021->v; invoke(t42617, NM(119), SITE(26965), nullptr, uint32_t(0)); });
(void)({ const Value t42618 = c2_22021->v; ({ const Value t42619[] = {x_24437, Value(y_24438)}; invoke(t42618, NM(326), SITE(26966), t42619, uint32_t(2)); }); });
(void)({ const Value t42620 = c2_22021->v; ({ const Value t42621[] = {x_24437, Value((top3_24439 + 1.0))}; invoke(t42620, NM(276), SITE(26967), t42621, uint32_t(2)); }); });
(void)({ const Value t42622 = c2_22021->v; invoke(t42622, NM(291), SITE(26968), nullptr, uint32_t(0)); });
if ((top3_24439 < (num(get(box11_22022, NM(8), SITE(26969))) - 4.0))) {
continue;
}
(void)({ Value t42628 = c2_22021->v; ({ const Value t42627 = ({ const Value t42623[] = {({ const Value t42624[] = {line10_22118->v, ({ const Value t42625[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42625, uint32_t(3)); }), on14_24440}; call(G.mixc3_2555, undefined, t42624, uint32_t(3)); }), ({ const Value t42626[] = {Value(q2_24436), Value((0.45 + (0.55 * q2_24436))), on14_24440}; call(G.mix3_265, undefined, t42626, uint32_t(3)); })}; call(G.css2_2554, undefined, t42623, uint32_t(2)); }); set(t42628, NM(27), t42627, SITE(26970)); t42627; }); });
(void)({ const Value t42629 = c2_22021->v; ({ const Value t42630[] = {Value(((num(x_24437) - (0.7 * m3_24434)) - (soft9_24435 / 2.0))), Value(top3_24439), Value(((1.4 * m3_24434) + soft9_24435)), Value(2.8)}; invoke(t42629, NM(46), SITE(26971), t42630, uint32_t(4)); }); });
if (less(on14_24440, Value(0.01), 1)) {
(void)({ Value t42632 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t42633 = G.WARM11_2630; f2251(t42632, x_24437, top3_24439, (7.0 * m3_24434), t42633, (({ double t42631 = (0.6 * num(on14_24440)); (t42631 * (0.12 + (0.88 * num(glare2_22096->v)))); }) * q2_24436)); });
}
}
} }
}
}
return undefined;
}
// PX 81928
Value f2571(Value X_24646, Value z_24647, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034) { 
return add(carX_22052->v, Value(({ double t43068 = ((num(X_24646) - num(s2_22044->v)) * num(f3_22042->v)); (t43068 / num(add(z_24647, dz_22034->v))); })));
}
Value w2571(const Call& c) { (void)c; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2571(c[0], c[1], carX_22052, s2_22044, f3_22042, dz_22034)); }
// function 82514
Value w2625(const Call& c) { (void)c;     Value i_24829 = c[0]; 
return Value((equal(get(i_24829, NM(83), SITE(27375)), TX(54)) || (equal(get(i_24829, NM(83), SITE(27376)), TX(55)) && ({ Value t43358 = get(i_24829, NM(492), SITE(27377)); !equal(t43358, ({ 0.0; undefined; })); }))));
}
// key7 86624
double f2712(Value q2_25277) { 
return ({ double t43951 = (Jround(num(get(q2_25277, NM(103), SITE(27866)))) * 10.0); (t43951 + std::floor(num(get(q2_25277, NM(126), SITE(27867))))); });
}
// function 89932
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25527 = c.fn->held_()[0]; const double w_25524 = num(c.fn->held_()[1]); const Value x_25522 = c.fn->held_()[2]; const Value y_25523 = c.fn->held_()[3]; const double h4_25525 = num(c.fn->held_()[4]); const double foot8_25543 = num(c.fn->held_()[5]); const Value css12_25529 = c.fn->held_()[6]; const Value shade10_25545 = c.fn->held_()[7]; const double hard_25546 = num(c.fn->held_()[8]); const Value o_25526 = c.fn->held_()[9];  Value side8_25565 = c[0]; Value share9_25566 = c[1]; 
(void)({ const Value t44610 = c2_25527; invoke(t44610, NM(119), SITE(28309), nullptr, uint32_t(0)); });
double m3_25567 = Jround(num(({ const Value t44611[] = {Value((w_25524 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44611, uint32_t(3)); })));
{ double i_25568 = 0.0;
for (; (i_25568 < m3_25567); (i_25568 = (i_25568 + 1.0))) {
{
double a2_25569 = (((({ double t44613 = (i_25568 + 0.2); (t44613 + (0.6 * num(f2762((100.0 + i_25568), o_25526)))); }) / m3_25567) * 1.8) - 0.9); Value xx_25570 = add(x_25522, Value(((a2_25569 * w_25524) * 0.5))); double y02_25571 = (num(y_25523) - (h4_25525 * (0.97 - (0.06 * num(f2762((130.0 + i_25568), o_25526)))))); double y12_25572 = (num(y_25523) - (h4_25525 * ((foot8_25543 + 0.02) + (0.12 * num(f2762((150.0 + i_25568), o_25526)))))); double t_25573 = Jmax(0.7, (w_25524 * (0.006 + (0.014 * num(f2762((170.0 + i_25568), o_25526))))));
(void)({ const Value t44614 = c2_25527; ({ const Value t44615[] = {xx_25570, Value(y02_25571)}; invoke(t44614, NM(326), SITE(28310), t44615, uint32_t(2)); }); });
(void)({ const Value t44616 = c2_25527; ({ const Value t44617[] = {add(xx_25570, Value((num(side8_25565) * t_25573))), Value((y02_25571 + 2.0))}; invoke(t44616, NM(276), SITE(28311), t44617, uint32_t(2)); }); });
(void)({ const Value t44618 = c2_25527; ({ const Value t44619[] = {add(xx_25570, Value(((num(side8_25565) * t_25573) * 1.4))), Value(y12_25572)}; invoke(t44618, NM(276), SITE(28312), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = c2_25527; ({ const Value t44621[] = {xx_25570, Value((y12_25572 + (h4_25525 * 0.03)))}; invoke(t44620, NM(276), SITE(28313), t44621, uint32_t(2)); }); });
(void)({ const Value t44622 = c2_25527; invoke(t44622, NM(277), SITE(28314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44624 = ({ const Value t44623[] = {shade10_25545, Value((((0.6 * hard_25546) + 0.12) * num(share9_25566)))}; call(css12_25529, undefined, t44623, uint32_t(2)); }); set(c2_25527, NM(27), t44624, SITE(28315)); t44624; });
(void)({ const Value t44625 = c2_25527; invoke(t44625, NM(204), SITE(28316), nullptr, uint32_t(0)); });
return undefined;
}
// function 90016
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25621 = c.fn->held_()[0]; const Value S44_25634 = c.fn->held_()[1]; const Value x02_25618 = c.fn->held_()[2]; const Value SP_25619 = c.fn->held_()[3]; const Value Y_25620 = c.fn->held_()[4]; const Value i0_25616 = c.fn->held_()[5]; const Value sd_25625 = c.fn->held_()[6]; const Value n3_25614 = c.fn->held_()[7]; const Value N8_25617 = c.fn->held_()[8]; const Value css12_25622 = c.fn->held_()[9]; const Value dark5_25633 = c.fn->held_()[10]; const double hard_25628 = num(c.fn->held_()[11]); const Value G22_25635 = c.fn->held_()[12]; const Value feet4_25630 = c.fn->held_()[13]; const Value Rw_25629 = c.fn->held_()[14]; const Value K2_25613 = c.fn->held_()[15]; const Value z_25615 = c.fn->held_()[16];  Value side8_25645 = c[0]; Value share9_25646 = c[1]; 
(void)({ const Value t44717 = c2_25621; invoke(t44717, NM(119), SITE(28373), nullptr, uint32_t(0)); });
for (Walk t44718(S44_25634); t44718.next();) { Value i_25647 = t44718.now();
{
Value x_25648 = add(x02_25618, Value((num(i_25647) * num(SP_25619)))); Value foot8_25649 = f2776(i_25647, i0_25616, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615); double len3_25650 = (num(foot8_25649) - num(element(Y_25620, i_25647))); Value j_25651 = add(i0_25616, i_25647); double lean6_25652 = ({ double t44720 = (num(side8_25645) * len3_25650); (t44720 * (0.1 + (0.3 * num(({ const Value t44719[] = {sd_25625, add(Value(1741.0), n3_25614), j_25651}; call(G.hash_268, undefined, t44719, uint32_t(3)); }))))); });
Value e_25653 = i_25647;
(void)({ const Value t44721 = c2_25621; ({ const Value t44722[] = {x_25648, element(Y_25620, i_25647)}; invoke(t44721, NM(326), SITE(28374), t44722, uint32_t(2)); }); });
while ((((less(add(e_25653, side8_25645), Value(0.0), 1) && ({ Value t44723 = add(e_25653, side8_25645); less(t44723, Value((num(N8_25617) - 1.0)), 0); })) && (std::fabs((num(e_25653) - num(i_25647))) < 14.0)) && ({ Value t44724 = element(Y_25620, add(e_25653, side8_25645)); less(t44724, Value((num(element(Y_25620, e_25653)) - 1.0)), 3); }))) {
{
(void)(e_25653 = add(e_25653, side8_25645));
(void)({ const Value t44725 = c2_25621; ({ const Value t44726[] = {add(x02_25618, Value((num(e_25653) * num(SP_25619)))), element(Y_25620, e_25653)}; invoke(t44725, NM(276), SITE(28375), t44726, uint32_t(2)); }); });
}
}
Value xe_25654 = add(x02_25618, Value((num(e_25653) * num(SP_25619))));
(void)({ const Value t44727 = c2_25621; ({ const Value t44728[] = {add(xe_25654, Value((num(side8_25645) * 3.0))), ({ const Value t44729[] = {element(Y_25620, e_25653), foot8_25649, Value(0.55)}; call(G.mix3_265, undefined, t44729, uint32_t(3)); })}; invoke(t44727, NM(276), SITE(28376), t44728, uint32_t(2)); }); });
{ double q2_25655 = 1.0;
for (; (q2_25655 < 6.0); (q2_25655 = (q2_25655 + 1.0))) {
(void)({ const Value t44731 = c2_25621; ({ const Value t44732[] = {({ const Value t44733[] = {xe_25654, add(x_25648, Value(lean6_25652)), Value((q2_25655 / 6.0))}; call(G.mix3_265, undefined, t44733, uint32_t(3)); }), Value((num(foot8_25649) - (len3_25650 * (truthy(double(i32(q2_25655) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44734[] = {sd_25625, Value((1743.0 + q2_25655)), j_25651}; call(G.hash_268, undefined, t44734, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44735[] = {sd_25625, Value((1743.0 + q2_25655)), j_25651}; call(G.hash_268, undefined, t44735, uint32_t(3)); }))))))))}; invoke(t44731, NM(276), SITE(28377), t44732, uint32_t(2)); }); });
} }
{ double q2_25656 = 5.0;
for (; (q2_25656 > 0.0); (q2_25656 = (q2_25656 - 1.0))) {
{
double u_25657 = (q2_25656 / 5.0);
(void)({ const Value t44737 = c2_25621; ({ const Value t44738[] = {({ Value t44739 = add(x_25648, Value((lean6_25652 * u_25657))); add(t44739, Value(((num(side8_25645) * (truthy(double(i32(q2_25656) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25650))); }), ({ Value t44741 = element(Y_25620, i_25647); add(t44741, Value(((len3_25650 * u_25657) * (0.86 + (0.1 * num(({ const Value t44740[] = {sd_25625, Value((1742.0 + q2_25656)), j_25651}; call(G.hash_268, undefined, t44740, uint32_t(3)); }))))))); })}; invoke(t44737, NM(276), SITE(28378), t44738, uint32_t(2)); }); });
}
} }
(void)({ const Value t44742 = c2_25621; invoke(t44742, NM(277), SITE(28379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44744 = ({ const Value t44743[] = {dark5_25633, Value(((0.56 * hard_25628) * num(share9_25646)))}; call(css12_25622, undefined, t44743, uint32_t(2)); }); set(c2_25621, NM(27), t44744, SITE(28380)); t44744; });
(void)({ const Value t44745 = c2_25621; invoke(t44745, NM(204), SITE(28381), nullptr, uint32_t(0)); });
(void)({ const Value t44746 = c2_25621; invoke(t44746, NM(119), SITE(28382), nullptr, uint32_t(0)); });
for (Walk t44747(G22_25635); t44747.next();) { Value i_25658 = t44747.now();
{
Value x_25659 = add(add(x02_25618, Value((num(i_25658) * num(SP_25619)))), Value(2.0)); Value foot8_25660 = f2776(i_25658, i0_25616, feet4_25630, Rw_25629, K2_25613, n3_25614, z_25615); Value j_25661 = add(i0_25616, i_25658); double len3_25662 = ({ double t44749 = (num(foot8_25660) - num(element(Y_25620, i_25658))); (t44749 * (0.14 + (0.62 * Jpow(num(({ const Value t44748[] = {sd_25625, add(Value(1751.0), n3_25614), j_25661}; call(G.hash_268, undefined, t44748, uint32_t(3)); })), 1.6)))); }); double w_25663 = (1.0 + (len3_25662 * (0.05 + (0.1 * num(({ const Value t44750[] = {sd_25625, add(Value(1755.0), n3_25614), j_25661}; call(G.hash_268, undefined, t44750, uint32_t(3)); })))))); double d_25664 = (((num(({ const Value t44751[] = {sd_25625, add(Value(1752.0), n3_25614), j_25661}; call(G.hash_268, undefined, t44751, uint32_t(3)); })) - 0.5) * len3_25662) * 0.4); double y_25665 = (({ Value t44752 = element(Y_25620, i_25658); Jmax(num(t44752), num(element(Y_25620, add(i_25658, Value(1.0))))); }) + 0.5);
(void)({ const Value t44753 = c2_25621; ({ const Value t44754[] = {x_25659, Value(y_25665)}; invoke(t44753, NM(326), SITE(28383), t44754, uint32_t(2)); }); });
(void)({ const Value t44755 = c2_25621; ({ const Value t44756[] = {({ Value t44757 = add(x_25659, Value((d_25664 * 0.5))); add(t44757, Value((w_25663 * num(side8_25645)))); }), Value((y_25665 + (len3_25662 * 0.5)))}; invoke(t44755, NM(276), SITE(28384), t44756, uint32_t(2)); }); });
(void)({ const Value t44758 = c2_25621; ({ const Value t44759[] = {({ Value t44760 = add(x_25659, Value(d_25664)); add(t44760, Value(((w_25663 * num(side8_25645)) * 0.6))); }), Value((y_25665 + len3_25662))}; invoke(t44758, NM(276), SITE(28385), t44759, uint32_t(2)); }); });
(void)({ const Value t44761 = c2_25621; ({ const Value t44762[] = {add(x_25659, Value((d_25664 * 0.5))), Value((y_25665 + (len3_25662 * 0.55)))}; invoke(t44761, NM(276), SITE(28386), t44762, uint32_t(2)); }); });
(void)({ const Value t44763 = c2_25621; invoke(t44763, NM(277), SITE(28387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44765 = ({ const Value t44764[] = {dark5_25633, Value(((0.38 * hard_25628) * num(share9_25646)))}; call(css12_25622, undefined, t44764, uint32_t(2)); }); set(c2_25621, NM(27), t44765, SITE(28388)); t44765; });
(void)({ const Value t44766 = c2_25621; invoke(t44766, NM(204), SITE(28389), nullptr, uint32_t(0)); });
return undefined;
}
// function 96789
Value w2932(const Call& c) { (void)c;   const double a2_26742 = num(c.fn->held_()[0]); const double w_26743 = num(c.fn->held_()[1]); const double h4_26744 = num(c.fn->held_()[2]);  Value u_26761 = c[0]; 
return listed({Value((a2_26742 + (w_26743 * num(u_26761)))), Value(((h4_26744 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26761) * M_PI) * 3.0))))))});
}
// rider5 97660
Value f2965(Value P15_26937, double roll5_26938, Value o_26939, Value tint4_26940, Value load_26941) { 

(void)f2966(M_PI, ({ const Value t47454[] = {get(o_26939, NM(258), SITE(30011))}; call(tint4_26940, undefined, t47454, uint32_t(1)); }), roll5_26938, P15_26937, tint4_26940);
(void)({ Value t47456; t47456 = ({ const Value t47457 = load_26941; if (t47457.none()) goto L47455; ({ const Value t47458[] = {P15_26937}; call(t47457, undefined, t47458, uint32_t(1)); }); }); L47455: t47456; });
(void)({ const Value t47459 = P15_26937; ({ const Value t47460[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47461[] = {get(o_26939, NM(460), SITE(30012))}; call(tint4_26940, undefined, t47461, uint32_t(1)); })}; invoke(t47459, NM(562), SITE(30013), t47460, uint32_t(2)); }); });
(void)f2966(0.0, ({ const Value t47462[] = {get(o_26939, NM(258), SITE(30014))}; call(tint4_26940, undefined, t47462, uint32_t(1)); }), roll5_26938, P15_26937, tint4_26940);
(void)({ const Value t47463 = P15_26937; ({ const Value t47464[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47465[] = {get(o_26939, NM(460), SITE(30015))}; call(tint4_26940, undefined, t47465, uint32_t(1)); }), Value((0.09 * num(get(P15_26937, NM(302), SITE(30016)))))}; invoke(t47463, NM(210), SITE(30017), t47464, uint32_t(3)); }); });
(void)({ const Value t47466 = P15_26937; ({ const Value t47467[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47468[] = {get(o_26939, NM(284), SITE(30018))}; call(tint4_26940, undefined, t47468, uint32_t(1)); })}; invoke(t47466, NM(349), SITE(30019), t47467, uint32_t(4)); }); });
(void)({ const Value t47469 = P15_26937; ({ const Value t47470[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47471[] = {({ const Value t47472 = get(o_26939, NM(283), SITE(30020)); truthy(t47472) ? t47472 : TX(2162); })}; call(tint4_26940, undefined, t47471, uint32_t(1)); }), Value(false)}; invoke(t47469, NM(562), SITE(30021), t47470, uint32_t(3)); }); });
return undefined;
}
// win3 97721
Value f2972(double a2_26988, double n3_26989, Value K2_26973, Value P15_26974, Value x_26977, Value mat5_26975, Value s2_26976, Value lit8_26982) { Globals& G = *now_; 
(void)({ const Value t47601[] = {K2_26973, P15_26974, add(x_26977, Value(a2_26988)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47602[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_26975, undefined, t47602, uint32_t(1)); }), Value(((num(s2_26976) * 3.0) + n3_26989)), lit8_26982, ({ const Value t47603[] = {P15_26974}; call(G.all2_3092, undefined, t47603, uint32_t(1)); })}; call(G.window2_3083, undefined, t47601, uint32_t(10)); });
if (truthy(({ const Value t47604[] = {P15_26974}; call(G.all2_3092, undefined, t47604, uint32_t(1)); }))) {
(void)({ const Value t47605 = P15_26974; ({ const Value t47606[] = {listed({listed({listed({add(add(x_26977, Value(a2_26988)), Value(0.55)), Value(1.0)}), listed({add(add(x_26977, Value(a2_26988)), Value(0.55)), Value(1.95)})})}), ({ const Value t47607 = K2_26973; ({ const Value t47608[] = {G.BLACK10_3087, Value(0.4)}; invoke(t47607, NM(555), SITE(30070), t47608, uint32_t(2)); }); }), Value(0.6)}; invoke(t47605, NM(210), SITE(30071), t47606, uint32_t(3)); }); });
}
return undefined;
}
// function 97972
Value w2988(const Call& c) { (void)c;   const Value K2_27118 = c.fn->held_()[0]; const Value load_27123 = c.fn->held_()[1];  Value P16_27129 = c[0]; 
(void)({ const Value t47863 = P16_27129; ({ const Value t47864[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27118, NM(190), SITE(30233)), Value(1.4)}; invoke(t47863, NM(210), SITE(30234), t47864, uint32_t(3)); }); });
(void)({ const Value t47865[] = {P16_27129}; call(load_27123, undefined, t47865, uint32_t(1)); });
return undefined;
}
// function 100425
Value w3064(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0];  Value a2_27682 = c[0]; 
return listed({listed({Value((num(a2_27682) * num(w_27646))), Value(0.1)}), listed({Value((num(a2_27682) * num(w_27646))), Value(2.7)})});
}
// function 103570
Value w3176(const Call& c) { (void)c;      
return null;
}
// pick7 105385
double f3234(Value u_29218, Value i_29204) { 
return ({ double t52307 = (double(i32((num(u_29218) * 2.0)) | i32(0.0)) * 2.0); (t52307 + double(i32(num(i_29204)) & i32(1.0))); });
}
// function 111370
Value w3315(const Call& c) { (void)c;   const double a2_29920 = num(c.fn->held_()[0]); const double w_29921 = num(c.fn->held_()[1]); const double y_29940 = num(c.fn->held_()[2]);  Value __29942 = c[0]; Value v_29943 = c[1]; 
return listed({listed({Value(((a2_29920 - 0.5) + ((num(v_29943) * (w_29921 + 1.0)) / 16.0))), Value((y_29940 + 0.1))}), listed({Value(((a2_29920 - 0.5) + ((num(v_29943) * (w_29921 + 1.0)) / 16.0))), Value((y_29940 + 0.95))})});
}
// state4 111803
Value f3328(double X_30096, Value sd_30085, Value n3_30067, Value F6_30084) { Globals& G = *now_; 
return ({ const Value t54127[] = {sd_30085, add(Value(1760.0), n3_30067), Value(std::floor((X_30096 / num(F6_30084))))}; call(G.hash_268, undefined, t54127, uint32_t(3)); });
}
// rider6 112176
Value f3358(Value K2_30371, Value X_30372, Value z_30373, Value seed2_30374, double dir_30375, double w_30376, Value T6_30377, bool crouch_30378) { Globals& G = *now_; 
const Value t54796 = listOf(({ const Value t54795[] = {K2_30371, X_30372, z_30373}; call(G.foot4_3225, undefined, t54795, uint32_t(3)); })); Value x_30379 = element(t54796, 0.0); Value y_30380 = element(t54796, 1.0); Value m3_30381 = element(t54796, 2.0); Value P15_30382 = ({ const Value t54797[] = {K2_30371, x_30379, Value((num(y_30380) - (crouch_30378 ? ((0.06 * std::sin((w_30376 * 2.0))) * num(m3_30381)) : 0.0))), m3_30381, ({ const Value t54798 = get(T6_30377, NM(49), SITE(34108)); truthy(t54798) ? t54798 : get(T6_30377, NM(190), SITE(34109)); }), Value(dir_30375)}; call(G.pen5_3174, undefined, t54797, uint32_t(6)); }); Value f3_30383 = ({ const Value t54799 = get(T6_30377, NM(559), SITE(34110)); truthy(t54799) ? t54799 : get(T6_30377, NM(204), SITE(34111)); }); Value q2_30384 = ({ Value t54800 = G.LOUD_3518; element(t54800, Jmod(double(i32(num(seed2_30374)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54801 = K2_30371; ({ const Value t54802[] = {TX(1431), X_30372, z_30373, made(SHAPE(539), {Value(dir_30375), Value(w_30376), Value(0.0), ({ Value t54803 = listed({TX(2276), TX(1433), TX(2277), TX(2278)}); element(t54803, Jmod(double(i32(num(seed2_30374)) & i32(1023.0)), 4.0)); }), TX(2279), add(Value((num(get(K2_30371, NM(502), SITE(34112))) * 2.0)), seed2_30374)})}; invoke(t54801, NM(1152), SITE(34113), t54802, uint32_t(4)); }); });
(void)({ const Value t54804 = P15_30382; ({ const Value t54805[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54806[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30383, undefined, t54806, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30381))))}; invoke(t54804, NM(210), SITE(34114), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_30382; ({ const Value t54808[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54809[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30383, undefined, t54809, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30381))))}; invoke(t54807, NM(210), SITE(34115), t54808, uint32_t(3)); }); });
(void)({ const Value t54810 = P15_30382; ({ const Value t54811[] = {(crouch_30378 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54812[] = {q2_30384}; call(f3_30383, undefined, t54812, uint32_t(1)); })}; invoke(t54810, NM(562), SITE(34116), t54811, uint32_t(2)); }); });
const Value t54813 = listOf((crouch_30378 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30385 = element(t54813, 0.0); Value b_30386 = element(t54813, 1.0);
(void)({ const Value t54814 = P15_30382; ({ const Value t54815[] = {a2_30385, b_30386, Value(0.13), ({ const Value t54816[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30383, undefined, t54816, uint32_t(1)); })}; invoke(t54814, NM(349), SITE(34117), t54815, uint32_t(4)); }); });
(void)({ const Value t54817 = P15_30382; ({ const Value t54818[] = {listed({listed({Value((num(a2_30385) - 0.16)), add(b_30386, Value(0.02))}), listed({Value((num(a2_30385) - 0.1)), add(b_30386, Value(0.18))}), listed({add(a2_30385, Value(0.1)), add(b_30386, Value(0.18))}), listed({add(a2_30385, Value(0.15)), add(b_30386, Value(0.04))}), listed({add(a2_30385, Value(0.28)), add(b_30386, Value(0.02))})}), ({ const Value t54819[] = {({ Value t54820 = G.LOUD_3518; element(t54820, Jmod((double(i32(num(seed2_30374)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30383, undefined, t54819, uint32_t(1)); })}; invoke(t54817, NM(562), SITE(34118), t54818, uint32_t(2)); }); });
(void)({ const Value t54821 = P15_30382; ({ const Value t54822[] = {listed({listed({listed({Value((num(a2_30385) - 0.3)), Value((num(b_30386) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t54823[] = {q2_30384}; call(f3_30383, undefined, t54823, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30381))))}; invoke(t54821, NM(210), SITE(34119), t54822, uint32_t(3)); }); });
return undefined;
}
// function 118222
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31826 = c.fn->held_()[0];   
Value l_31845 = Value(array());
{ double i_31846 = 0.0;
for (; ({ double t58548 = i_31846; (t58548 <= G.NU_3721); }); (i_31846 = (i_31846 + 1.0))) {
{
double u_31847 = ({ double t58550 = ({ double t58549 = i_31846; (t58549 / G.NU_3721); }); (t58550 * G.TAU49_3677); }); Value row9_31848 = Value(array());
{ double j_31849 = 0.0;
for (; ({ double t58552 = j_31849; (t58552 <= G.NV2_3722); }); (j_31849 = (j_31849 + 1.0))) {
{
double e_31850 = ((Jpow(({ double t58553 = j_31849; (t58553 / G.NV2_3722); }), 0.86) * M_PI) / 2.0); double r4_31851 = std::cos(e_31850);
(void)({ const Value t58554 = row9_31848; ({ const Value t58555[] = {listed({({ Value t58556 = get(d_31826, NM(331), SITE(36480)); add(t58556, Value(((num(get(d_31826, NM(329), SITE(36481))) * r4_31851) * std::cos(u_31847)))); }), ({ Value t58557 = get(d_31826, NM(1745), SITE(36482)); add(t58557, Value(((num(get(d_31826, NM(329), SITE(36483))) * r4_31851) * std::sin(u_31847)))); }), Value((num(get(d_31826, NM(227), SITE(36484))) * std::sin(e_31850))), Value(((r4_31851 * std::cos(u_31847)) / num(get(d_31826, NM(329), SITE(36485))))), Value(((r4_31851 * std::sin(u_31847)) / num(get(d_31826, NM(329), SITE(36486))))), Value((std::sin(e_31850) / num(get(d_31826, NM(227), SITE(36487)))))})}; invoke(t58554, NM(2), SITE(36488), t58555, uint32_t(1)); }); });
}
} }
(void)({ const Value t58558 = l_31845; ({ const Value t58559[] = {row9_31848}; invoke(t58558, NM(2), SITE(36489), t58559, uint32_t(1)); }); });
}
} }
return l_31845;
}
// nearGlass 118356
Value f3593(Value K2_31953) { Globals& G = *now_; 
Value t_31954 = ({ const Value t58676[] = {get(K2_31953, NM(500), SITE(36587)), get(K2_31953, NM(103), SITE(36588))}; call(G.underAt_3606, undefined, t58676, uint32_t(2)); });
if (truthy(t_31954)) {
{
for (Walk t58677(get(t_31954, NM(102), SITE(36589))); t58677.next();) { Value h4_31955 = t58677.now();
if ((({ Value t58678 = get(h4_31955, NM(129), SITE(36590)); less(t58678, get(K2_31953, NM(498), SITE(36591)), 1); }) && ({ Value t58679 = get(h4_31955, NM(60), SITE(36592)); less(t58679, get(K2_31953, NM(499), SITE(36593)), 0); }))) {
(void)f3585(K2_31953, ({ const Value t58680[] = {get(K2_31953, NM(500), SITE(36594)), h4_31955}; call(G.hallPlace_3688, undefined, t58680, uint32_t(2)); }));
}
}
}
}
for (Walk t58681(({ const Value t58682[] = {get(K2_31953, NM(500), SITE(36595)), get(K2_31953, NM(498), SITE(36596)), get(K2_31953, NM(499), SITE(36597))}; call(G.domesNear_3617, undefined, t58682, uint32_t(3)); })); t58681.next();) { Value d_31956 = t58681.now();
(void)f3585(K2_31953, ({ const Value t58683[] = {get(K2_31953, NM(500), SITE(36598)), d_31956}; call(G.domePlace_3689, undefined, t58683, uint32_t(2)); }));
}
for (Walk t58684(({ const Value t58685[] = {get(K2_31953, NM(500), SITE(36599)), Value((num(get(K2_31953, NM(103), SITE(36600))) - 60.0)), add(get(K2_31953, NM(103), SITE(36601)), Value(60.0))}; call(G.domesNear_3617, undefined, t58685, uint32_t(3)); })); t58684.next();) { Value d_31957 = t58684.now();
(void)f3571(K2_31953, ({ const Value t58686[] = {get(K2_31953, NM(500), SITE(36602)), d_31957}; call(G.domePlace_3689, undefined, t58686, uint32_t(2)); }), TX(1125));
}
return undefined;
}
// function 122462
Value w3768(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33322 = c.fn->held_()[0];  Value e_33323 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33322, Value(((num(e_33323) * G.TAU54_3883) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33322, Value(((num(e_33323) * G.TAU54_3883) / 3.0))))))))})});
}
// function 122834
Value w3803(const Call& c) { (void)c;   const Value css12_33591 = c.fn->held_()[0]; const Value mixc18_33592 = c.fn->held_()[1]; const Value tone3_33593 = c.fn->held_()[2]; const Value z_33581 = c.fn->held_()[3]; const Value L5_33590 = c.fn->held_()[4]; const double dim15_33599 = num(c.fn->held_()[5]);  Value q2_33612 = c[0]; 
return ({ const Value t62114[] = {({ const Value t62115[] = {({ const Value t62116[] = {z_33581, ({ const Value t62117 = L5_33590; ({ const Value t62118[] = {q2_33612}; invoke(t62117, NM(193), SITE(38713), t62118, uint32_t(1)); }); })}; call(tone3_33593, undefined, t62116, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38714)), Value(dim15_33599)}; call(mixc18_33592, undefined, t62115, uint32_t(3)); })}; call(css12_33591, undefined, t62114, uint32_t(1)); });
}
// r4 123125
Value f3827(double n3_33832, Value s2_33810) { Globals& G = *now_; 
return ({ const Value t62720[] = {s2_33810, Value(n3_33832), Value(31.0)}; call(G.hash_268, undefined, t62720, uint32_t(3)); });
}
// function 123198
Value w3839(const Call& c) { (void)c;     Value v_33890 = c[0]; 
return Value((num(v_33890) * 0.85));
}
// signal 124321
Value f3944(Value K2_34581, Value P15_34582, double a2_34583, double kind3_34584, Value s2_34585) { Globals& G = *now_; 
Value f3_34586 = ({ const Value t64662[] = {K2_34581}; call(G.near6_3171, undefined, t64662, uint32_t(1)); }); Value st6_34587 = ({ const Value t64668 = ({ Value t64664; t64664 = ({ const Value t64665 = get(K2_34581, NM(500), SITE(39869)); const Value t64666 = get(t64665, NM(1774), SITE(39870)); if (t64666.none()) goto L64663; ({ const Value t64667[] = {get(K2_34581, NM(103), SITE(39871)), s2_34585}; call(t64666, t64665, t64667, uint32_t(2)); }); }); L64663: t64664; }); !t64668.none() ? t64668 : Value(0.0); });
if (!truthy(kind3_34584)) {
{
(void)({ const Value t64669 = P15_34582; ({ const Value t64670[] = {listed({listed({listed({Value(a2_34583), Value(0.0)}), listed({Value(a2_34583), Value(5.7)})}), listed({listed({Value(a2_34583), Value(5.5)}), listed({Value((a2_34583 + 2.6)), Value(5.7)})})}), ({ const Value t64671[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34586, undefined, t64671, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34582, NM(302), SITE(39872))))))}; invoke(t64669, NM(210), SITE(39873), t64670, uint32_t(3)); }); });
(void)({ const Value t64672 = P15_34582; ({ const Value t64673[] = {Value((a2_34583 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64674[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34586, undefined, t64674, uint32_t(1)); })}; invoke(t64672, NM(476), SITE(39874), t64673, uint32_t(5)); }); });
(void)({ const Value t64675 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64676[] = {Value(function(w3945, "", 2, {Value(a2_34583), st6_34587, P15_34582, K2_34581, f3_34586}, 2))}; invoke(t64675, NM(21), SITE(39875), t64676, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64677 = P15_34582; ({ const Value t64678[] = {listed({listed({listed({Value(a2_34583), Value(0.0)}), listed({Value(a2_34583), Value(3.3)})})}), ({ const Value t64679[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34586, undefined, t64679, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34582, NM(302), SITE(39876))))))}; invoke(t64677, NM(210), SITE(39877), t64678, uint32_t(3)); }); });
(void)({ const Value t64680 = P15_34582; ({ const Value t64681[] = {Value((a2_34583 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64682[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34586, undefined, t64682, uint32_t(1)); })}; invoke(t64680, NM(476), SITE(39878), t64681, uint32_t(5)); }); });
bool go4_34592 = equal(st6_34587, Value(0.0));
(void)({ const Value t64683 = P15_34582; ({ const Value t64684[] = {Value((a2_34583 - 0.15)), Value((go4_34592 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64685 = K2_34581; ({ const Value t64686[] = {(go4_34592 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64685, NM(555), SITE(39879), t64686, uint32_t(1)); }); }), Value(false)}; invoke(t64683, NM(476), SITE(39880), t64684, uint32_t(6)); }); });
(void)({ const Value t64687[] = {K2_34581, ({ const Value t64688 = P15_34582; ({ const Value t64689[] = {Value(a2_34583)}; invoke(t64688, NM(477), SITE(39881), t64689, uint32_t(1)); }); }), ({ const Value t64690 = P15_34582; ({ const Value t64691[] = {Value((go4_34592 ? 2.7 : 3.1))}; invoke(t64690, NM(560), SITE(39882), t64691, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34582, NM(302), SITE(39883))))), (go4_34592 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64692[] = {K2_34581}; call(G.eve3_3904, undefined, t64692, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64687, uint32_t(6)); });
}
}
return undefined;
}
// belltower 124454
Value f3957(Value K2_34683, Value P15_34684, double x_34685, Value s2_34686) { Globals& G = *now_; 
Value f3_34687 = ({ const Value t64967[] = {K2_34683}; call(G.near6_3171, undefined, t64967, uint32_t(1)); }); Value wood5_34688 = ({ const Value t64968[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34687, undefined, t64968, uint32_t(1)); });
(void)({ const Value t64969 = P15_34684; ({ const Value t64970[] = {Value((x_34685 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t64971[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34687, undefined, t64971, uint32_t(1)); })}; invoke(t64969, NM(476), SITE(40007), t64970, uint32_t(5)); }); });
(void)({ const Value t64972 = P15_34684; ({ const Value t64973[] = {listed({listed({listed({Value((x_34685 - 2.2)), Value(0.8)}), listed({Value((x_34685 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34685 + 2.2)), Value(0.8)}), listed({Value((x_34685 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34685 - 2.0)), Value(3.6)}), listed({Value((x_34685 + 2.0)), Value(3.6)})})}), wood5_34688, Value(Jmax(1.4, (0.3 * num(get(P15_34684, NM(302), SITE(40008))))))}; invoke(t64972, NM(210), SITE(40009), t64973, uint32_t(3)); }); });
(void)({ const Value t64974 = P15_34684; ({ const Value t64975[] = {listed({listed({Value((x_34685 - 0.75)), Value(1.7)}), listed({Value((x_34685 - 0.7)), Value(3.0), Value((x_34685 - 0.4)), Value(3.4)}), listed({Value(x_34685), Value(3.6), Value((x_34685 + 0.4)), Value(3.4)}), listed({Value((x_34685 + 0.7)), Value(3.0), Value((x_34685 + 0.75)), Value(1.7)})}), ({ const Value t64976[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34687, undefined, t64976, uint32_t(1)); })}; invoke(t64974, NM(747), SITE(40010), t64975, uint32_t(2)); }); });
double u_34689 = Jmod(num(({ double t64978 = (num(get(K2_34683, NM(502), SITE(40011))) / 24.0); add(Value(t64978), ({ const Value t64977[] = {s2_34686, Value(3.0)}; call(G.hash_268, undefined, t64977, uint32_t(2)); })); })), 1.0); double sw_34690 = ((u_34689 < 0.05) ? (std::sin(((u_34689 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t64979 = P15_34684; ({ const Value t64980[] = {listed({listed({listed({Value(((x_34685 - 2.6) + sw_34690)), Value(2.2)}), listed({Value(((x_34685 - 1.2) + sw_34690)), Value(2.2)})})}), ({ const Value t64981[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34687, undefined, t64981, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34684, NM(302), SITE(40012))))))}; invoke(t64979, NM(210), SITE(40013), t64980, uint32_t(3)); }); });
(void)({ const Value t64982[] = {K2_34683, P15_34684, Value(x_34685), Value(4.4), Value(4.1), Value(2.1), ({ const Value t64983[] = {({ Value t64985 = G.TILE5_4000; element(t64985, ({ const Value t64984[] = {s2_34686, Value(3.0)}; call(G.mod2_3958, undefined, t64984, uint32_t(2)); })); })}; call(f3_34687, undefined, t64983, uint32_t(1)); }), made(SHAPE(622), {Value(1.1)})}; call(G.roof4_3913, undefined, t64982, uint32_t(8)); });
return undefined;
}
// box11 129273
Value f4068(Value a0_35652, Value a1_35653, double b0_35654, double b1_35655, Value H8_35656, Value R7_35657, Value wall7_35658, Value roof7_35659, Value flat12_35660, Value snow2_35599, Box* y02_35628, Value out10_35590, Value L5_35589, Value wood5_35624, Value sc_35588, Value q2_35615, Value v_35626, Value side8_35604, double X_35609) { Globals& G = *now_; 
Value top3_35661 = ({ const Value t67074 = snow2_35599; truthy(t67074) ? t67074 : roof7_35659; }); double m3_35662 = (num(add(a0_35652, a1_35653)) / 2.0); double d_35663 = ((b0_35654 + b1_35655) / 2.0);
{
Value F7_35667 = listed({f4065(a0_35652, Value(b0_35654), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609), f4065(Value(m3_35662), Value(b0_35654), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609), f4065(a1_35653, Value(b0_35654), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609)}); Value B14_35668 = listed({f4065(a0_35652, Value(b1_35655), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609), f4065(Value(m3_35662), Value(b1_35655), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609), f4065(a1_35653, Value(b1_35655), sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609)});
(void)(y02_35628->v = Value(({ double t67080 = (num(({ const Value t67075 = global(NM(14), SITE(41152)); ({ Arr* t67076 = array(1); spread(t67076, F7_35667); const Value t67076r = invoke(t67075, NM(130), SITE(41153), t67076->a, uint32_t(t67076->n)); keep(t67076); t67076r; }); })) - 0.15); Jmax(t67080, ({ Value t67079 = ({ const Value t67077 = global(NM(14), SITE(41154)); ({ Arr* t67078 = array(1); spread(t67078, B14_35668); const Value t67078r = invoke(t67077, NM(130), SITE(41155), t67078->a, uint32_t(t67078->n)); keep(t67078); t67078r; }); }); (num(t67079) - (num(H8_35656) * 0.5)); })); })));
}
Value under13_35664 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4069(a0_35652, b0_35654, a1_35653, b0_35654, 0.92, wall7_35658, under13_35664, out10_35590, L5_35589, y02_35628, sc_35588, q2_35615, v_35626, side8_35604, X_35609);
(void)f4069(a0_35652, b1_35655, a0_35652, b0_35654, 0.76, wall7_35658, under13_35664, out10_35590, L5_35589, y02_35628, sc_35588, q2_35615, v_35626, side8_35604, X_35609);
(void)f4069(a1_35653, b0_35654, a1_35653, b1_35655, 0.7, wall7_35658, under13_35664, out10_35590, L5_35589, y02_35628, sc_35588, q2_35615, v_35626, side8_35604, X_35609);
(void)f4069(a1_35653, b1_35655, a0_35652, b1_35655, 0.66, wall7_35658, under13_35664, out10_35590, L5_35589, y02_35628, sc_35588, q2_35615, v_35626, side8_35604, X_35609);
(void)({ const Value t67081 = L5_35589; ({ const Value t67082[] = {f4066(a0_35652, b0_35654, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b0_35654, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a0_35652, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4062(wall7_35658, 0.92), Value(3.0)}; invoke(t67081, NM(1749), SITE(41156), t67082, uint32_t(6)); }); });
(void)({ const Value t67083 = L5_35589; ({ const Value t67084[] = {f4066(a0_35652, b1_35655, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a0_35652, b0_35654, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a0_35652, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a0_35652, b1_35655, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4062(wall7_35658, 0.76), Value(3.0)}; invoke(t67083, NM(1749), SITE(41157), t67084, uint32_t(6)); }); });
(void)({ const Value t67085 = L5_35589; ({ const Value t67086[] = {f4066(a1_35653, b0_35654, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b1_35655, Value(0.25), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b1_35655, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4062(wall7_35658, 0.7), Value(3.0)}; invoke(t67085, NM(1749), SITE(41158), t67086, uint32_t(6)); }); });
if (truthy(flat12_35660)) {
{
(void)({ const Value t67087 = L5_35589; ({ const Value t67088[] = {({ double t67089 = (num(a0_35652) - 0.5); f4066(Value(t67089), (b0_35654 - 0.5), Value((num(H8_35656) - 0.1)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67090 = add(a1_35653, Value(0.5)); f4066(t67090, (b0_35654 - 0.5), Value((num(H8_35656) - 0.1)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ double t67091 = (num(a1_35653) - 0.6); f4066(Value(t67091), d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67092 = add(a0_35652, Value(0.6)); f4066(t67092, d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4062(top3_35661, 1.0), Value(3.0)}; invoke(t67087, NM(1749), SITE(41159), t67088, uint32_t(6)); }); });
(void)({ const Value t67093 = L5_35589; ({ const Value t67094[] = {f4066(Value((num(a0_35652) - 0.5)), b1_35655, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), ({ double t67095 = (num(a0_35652) - 0.5); f4066(Value(t67095), (b0_35654 - 0.5), Value((num(H8_35656) - 0.1)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67096 = add(a0_35652, Value(0.6)); f4066(t67096, d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67097 = add(a0_35652, Value(0.6)); f4066(t67097, d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4062(top3_35661, 0.84), Value(3.0)}; invoke(t67093, NM(1749), SITE(41160), t67094, uint32_t(6)); }); });
(void)({ const Value t67098 = L5_35589; ({ const Value t67099[] = {({ Value t67100 = add(a1_35653, Value(0.5)); f4066(t67100, (b0_35654 - 0.5), Value((num(H8_35656) - 0.1)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4066(add(a1_35653, Value(0.5)), b1_35655, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), ({ double t67101 = (num(a1_35653) - 0.6); f4066(Value(t67101), d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ double t67102 = (num(a1_35653) - 0.6); f4066(Value(t67102), d_35663, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4062(top3_35661, 0.8), Value(3.0)}; invoke(t67098, NM(1749), SITE(41161), t67099, uint32_t(6)); }); });
}
} else {
{
Value g_35680 = f4062(({ const Value t67103 = wood5_35624; truthy(t67103) ? t67103 : wall7_35658; }), 0.9);
(void)({ const Value t67104 = L5_35589; ({ const Value t67105[] = {f4066(a0_35652, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, b0_35654, H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(Value(m3_35662), b0_35654, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(Value(m3_35662), b0_35654, add(H8_35656, R7_35657), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), g_35680, Value(3.0)}; invoke(t67104, NM(1749), SITE(41162), t67105, uint32_t(6)); }); });
if (truthy(wood5_35624)) {
(void)({ const Value t67106 = L5_35589; ({ const Value t67107[] = {f4066(a0_35652, (b0_35654 - 0.05), Value((num(H8_35656) * 0.45)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, (b0_35654 - 0.05), Value((num(H8_35656) * 0.45)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a1_35653, (b0_35654 - 0.05), H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(a0_35652, (b0_35654 - 0.05), H8_35656, q2_35615, v_35626, side8_35604, y02_35628, out10_35590), g_35680, Value(3.0)}; invoke(t67106, NM(1749), SITE(41163), t67107, uint32_t(6)); }); });
}
(void)({ const Value t67108 = L5_35589; ({ const Value t67109[] = {({ double t67110 = (num(a0_35652) - 0.6); f4066(Value(t67110), b1_35655, Value((num(H8_35656) - 0.5)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ double t67111 = (num(a0_35652) - 0.6); f4066(Value(t67111), (b0_35654 - 0.7), Value((num(H8_35656) - 0.5)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4066(Value(m3_35662), (b0_35654 - 0.7), add(add(H8_35656, R7_35657), Value(0.2)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(Value(m3_35662), b1_35655, add(add(H8_35656, R7_35657), Value(0.2)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4062(top3_35661, 0.98), Value(3.0)}; invoke(t67108, NM(1749), SITE(41164), t67109, uint32_t(6)); }); });
(void)({ const Value t67112 = L5_35589; ({ const Value t67113[] = {({ Value t67114 = add(a1_35653, Value(0.6)); f4066(t67114, (b0_35654 - 0.7), Value((num(H8_35656) - 0.5)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67115 = add(a1_35653, Value(0.6)); f4066(t67115, b1_35655, Value((num(H8_35656) - 0.5)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), f4066(Value(m3_35662), b1_35655, add(add(H8_35656, R7_35657), Value(0.2)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4066(Value(m3_35662), (b0_35654 - 0.7), add(add(H8_35656, R7_35657), Value(0.2)), q2_35615, v_35626, side8_35604, y02_35628, out10_35590), f4062(top3_35661, 0.86), Value(3.0)}; invoke(t67112, NM(1749), SITE(41165), t67113, uint32_t(6)); }); });
}
}
double N8_35666 = Jmax(1.0, Jround(((num(a1_35653) - num(a0_35652)) / 3.4)));
{ double f3_35681 = 0.0;
for (; ({ double t67117 = f3_35681; (t67117 < (less(H8_35656, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35681 = (f3_35681 + 1.0))) {
{ double e_35682 = 0.0;
for (; (e_35682 < N8_35666); (e_35682 = (e_35682 + 1.0))) {
{
Value c2_35683 = ({ const Value t67119[] = {a0_35652, a1_35653, Value(((e_35682 + 0.5) / N8_35666))}; call(G.mix3_265, undefined, t67119, uint32_t(3)); });
(void)({ const Value t67120 = L5_35589; ({ const Value t67121[] = {({ double t67122 = (num(c2_35683) - 0.5); f4066(Value(t67122), (b0_35654 - 0.08), Value((1.0 + (f3_35681 * 2.7))), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67123 = add(c2_35683, Value(0.5)); f4066(t67123, (b0_35654 - 0.08), Value((1.0 + (f3_35681 * 2.7))), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ Value t67124 = add(c2_35683, Value(0.5)); f4066(t67124, (b0_35654 - 0.08), Value((2.2 + (f3_35681 * 2.7))), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), ({ double t67125 = (num(c2_35683) - 0.5); f4066(Value(t67125), (b0_35654 - 0.08), Value((2.2 + (f3_35681 * 2.7))), q2_35615, v_35626, side8_35604, y02_35628, out10_35590); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67120, NM(1749), SITE(41166), t67121, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// build3 129363
Value f4073(Value sc_35703, Value L5_35704, Value P15_35705, Value at__35706, Value out10_35707, Value step5_35708) { Globals& G = *now_; 
Value w_35709 = get(sc_35703, NM(4), SITE(41183)); Value S03_35710 = get(out10_35707, NM(103), SITE(41184)); Value S110_35711 = add(S03_35710, get(out10_35707, NM(85), SITE(41185))); Value C7_35712 = construct(global(NM(679), SITE(41186)), nullptr, uint32_t(0)); Value F6_35713 = Value(function(w4074, "F6", 1, {C7_35712, sc_35703, out10_35707}, 2)); Value R6_35714 = Value(function(w4075, "R6", 3, {at__35706}, 2));
for (Walk t67170(({ const Value t67171 = w_35709; ({ const Value t67172[] = {S03_35710, S110_35711, TX(495)}; invoke(t67171, NM(100), SITE(41187), t67172, uint32_t(3)); }); })); t67170.next();) { Value b_35726 = t67170.now();
{
double a0_35727 = Jmax(num(get(b_35726, NM(103), SITE(41188))), num(S03_35710)); double a1_35728 = Jmin(num(get(b_35726, NM(101), SITE(41189))), num(S110_35711));
if (((a1_35728 - a0_35727) < 0.05)) {
continue;
}
Value X_35729 = listed({Value(a0_35727)});
{ Value s2_35732 = Value((std::ceil(((a0_35727 + 0.5) / num(step5_35708))) * num(step5_35708)));
for (; less(s2_35732, Value((a1_35728 - 0.5)), 0); (void)(s2_35732 = add(s2_35732, step5_35708))) {
(void)({ const Value t67174 = X_35729; ({ const Value t67175[] = {s2_35732}; invoke(t67174, NM(2), SITE(41190), t67175, uint32_t(1)); }); });
} }
(void)({ const Value t67176 = X_35729; ({ const Value t67177[] = {Value(a1_35728)}; invoke(t67176, NM(2), SITE(41191), t67177, uint32_t(1)); }); });
double deep4_35730 = (less(get(b_35726, NM(85), SITE(41192)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35733 = 0.0;
for (; ({ double t67179 = (i_35733 + 1.0); less(Value(t67179), lengthOf(X_35729, SITE(41193)), 0); }); (i_35733 = (i_35733 + 1.0))) {
{
Value p_35734 = f4074(element(X_35729, i_35733), C7_35712, sc_35703, out10_35707); Value q2_35735 = f4074(element(X_35729, (i_35733 + 1.0)), C7_35712, sc_35703, out10_35707);
for (Walk t67180(listed({Value((-1.0)), Value(1.0)})); t67180.next();) { Value side8_35742 = t67180.now();
{
double s__35744 = (less(side8_35742, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67182 = f4078(0.02, side8_35742); Value t67183 = f4078(0.02, side8_35742); f4077(t67182, 0.0, t67183, 0.17, ({ const Value t67181[] = {G.CONCRETE2_4180, Value(0.8)}; call(G.dim4_4184, undefined, t67181, uint32_t(2)); }), R6_35714, p_35734, q2_35735, at__35706, L5_35704); });
(void)({ Value t67187 = f4078(0.02, side8_35742); Value t67188 = f4078(0.55, side8_35742); f4077(t67187, 0.17, t67188, 0.17, ({ const Value t67184 = sc_35703; ({ const Value t67185[] = {({ const Value t67186[] = {G.CONCRETE2_4180, Value(1.1)}; call(G.dim4_4184, undefined, t67186, uint32_t(2)); }), Value(0.9)}; invoke(t67184, NM(584), SITE(41194), t67185, uint32_t(2)); }); }), R6_35714, p_35734, q2_35735, at__35706, L5_35704); });
(void)({ Value t67190 = f4078(0.55, side8_35742); Value t67191 = f4078(0.55, side8_35742); f4077(t67190, 0.17, t67191, (-0.5), ({ const Value t67189[] = {G.CONCRETE2_4180, Value(s__35744)}; call(G.dim4_4184, undefined, t67189, uint32_t(2)); }), R6_35714, p_35734, q2_35735, at__35706, L5_35704); });
(void)({ Value t67193 = f4078(0.55, side8_35742); Value t67194 = f4078((-1.1), side8_35742); f4077(t67193, (-0.5), t67194, (-0.72), ({ const Value t67192[] = {G.CONCRETE2_4180, Value(0.42)}; call(G.dim4_4184, undefined, t67192, uint32_t(2)); }), R6_35714, p_35734, q2_35735, at__35706, L5_35704); });
(void)({ Value t67196 = f4078((-1.1), side8_35742); Value t67197 = f4078((-1.1), side8_35742); f4077(t67196, (-0.72), t67197, (-deep4_35730), ({ const Value t67195[] = {G.CONCRETE2_4180, Value((0.68 * s__35744))}; call(G.dim4_4184, undefined, t67195, uint32_t(2)); }), R6_35714, p_35734, q2_35735, at__35706, L5_35704); });

(void)f4080(0.24, 0.82, 0.94, ({ const Value t67198[] = {G.STEEL5_4181, Value(0.86)}; call(G.dim4_4184, undefined, t67198, uint32_t(2)); }), L5_35704, R6_35714, p_35734, q2_35735, side8_35742, at__35706);
(void)f4080(0.24, 0.94, 1.1, G.STEEL5_4181, L5_35704, R6_35714, p_35734, q2_35735, side8_35742, at__35706);
(void)f4080(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35704, R6_35714, p_35734, q2_35735, side8_35742, at__35706);
(void)f4080(0.26, 0.48, 0.56, ({ const Value t67199[] = {G.STEEL5_4181, Value(0.84)}; call(G.dim4_4184, undefined, t67199, uint32_t(2)); }), L5_35704, R6_35714, p_35734, q2_35735, side8_35742, at__35706);
}
}
(void)({ Value t67201 = f4075(p_35734, Value(((-num(get(p_35734, NM(1784), SITE(41195)))) + 1.1)), Value((-deep4_35730)), at__35706); Value t67202 = f4075(p_35734, Value((num(get(p_35734, NM(1788), SITE(41196))) - 1.1)), Value((-deep4_35730)), at__35706); Value t67203 = f4075(q2_35735, Value((num(get(q2_35735, NM(1788), SITE(41197))) - 1.1)), Value((-deep4_35730)), at__35706); Value t67204 = f4075(q2_35735, Value(((-num(get(q2_35735, NM(1784), SITE(41198)))) + 1.1)), Value((-deep4_35730)), at__35706); f4076(t67201, t67202, t67203, t67204, ({ const Value t67200[] = {G.CONCRETE2_4180, Value(0.36)}; call(G.dim4_4184, undefined, t67200, uint32_t(2)); }), L5_35704); });
}
} }
{ double s2_35752 = (std::ceil((a0_35727 / 4.0)) * 4.0);
for (; (s2_35752 < a1_35728); (void)(s2_35752 = (s2_35752 + 4.0))) {
{
Value p_35753 = f4074(Value(s2_35752), C7_35712, sc_35703, out10_35707);
for (Walk t67206(listed({Value((-1.0)), Value(1.0)})); t67206.next();) { Value side8_35754 = t67206.now();
(void)({ const Value t67207 = sc_35703; ({ const Value t67208[] = {L5_35704, p_35753, at__35706, Value((num(side8_35754) * num(add((less(side8_35754, Value(0.0), 0) ? get(p_35753, NM(1784), SITE(41199)) : get(p_35753, NM(1788), SITE(41200))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4182, Value(0.17)}; invoke(t67207, NM(1097), SITE(41201), t67208, uint32_t(9)); }); });
}
}
} }
double n3_35731 = Jmax(1.0, Jround(({ Value t67209 = get(b_35726, NM(85), SITE(41202)); (num(t67209) / G.SPAN3_4185); })));
{ double i_35755 = 1.0;
for (; (i_35755 < n3_35731); (i_35755 = (i_35755 + 1.0))) {
{
Value s2_35756 = ({ Value t67212 = get(b_35726, NM(103), SITE(41203)); add(t67212, Value((({ Value t67211 = get(b_35726, NM(85), SITE(41204)); (num(t67211) * i_35755); }) / n3_35731))); });
if ((less(s2_35756, S03_35710, 0) || less(s2_35756, S110_35711, 3))) {
continue;
}
(void)f4081(sc_35703, L5_35704, F6_35713, R6_35714, b_35726, s2_35756, deep4_35730, out10_35707);
}
} }
for (Walk t67213(listed({listed({get(b_35726, NM(103), SITE(41205)), Value(1.0)}), listed({get(b_35726, NM(101), SITE(41206)), Value((-1.0))})})); t67213.next();) { const Value t67214 = listOf(t67213.now()); Value m3_35757 = element(t67214, 0.0); Value dir_35758 = element(t67214, 1.0);
if ((((less(m3_35757, Value((num(S03_35710) - 2.1)), 3) && less(m3_35757, add(S110_35711, Value(2.1)), 0)) && less(add(m3_35757, Value((num(dir_35758) * 2.0))), S03_35710, 3)) && less(add(m3_35757, Value((num(dir_35758) * 2.0))), S110_35711, 0))) {
{
Value p_35759 = f4074(add(m3_35757, Value((num(dir_35758) * 2.0))), C7_35712, sc_35703, out10_35707); Value g_35760 = f4074(Value((num(m3_35757) - (num(dir_35758) * 0.6))), C7_35712, sc_35703, out10_35707); double l_35761 = ((-num(get(p_35759, NM(1784), SITE(41207)))) - 0.55); Value r4_35762 = add(get(p_35759, NM(1788), SITE(41208)), Value(0.55)); double D11_35763 = ((-G.HEAD3_4186) - 1.0);
(void)({ Value t67216 = f4075(p_35759, Value(l_35761), Value(D11_35763), at__35706); Value t67217 = f4075(p_35759, r4_35762, Value(D11_35763), at__35706); Value t67218 = f4075(p_35759, r4_35762, Value((-0.5)), at__35706); Value t67219 = f4075(p_35759, Value(l_35761), Value((-0.5)), at__35706); f4076(t67216, t67217, t67218, t67219, ({ const Value t67215[] = {G.CONCRETE2_4180, Value(0.72)}; call(G.dim4_4184, undefined, t67215, uint32_t(2)); }), L5_35704); });
for (Walk t67220(listed({listed({Value(l_35761), Value(0.9)}), listed({r4_35762, Value(0.8)})})); t67220.next();) { const Value t67221 = listOf(t67220.now()); Value o_35764 = element(t67221, 0.0); Value k_35765 = element(t67221, 1.0);
(void)({ Value t67223 = f4075(g_35760, o_35764, Value(D11_35763), at__35706); Value t67224 = f4075(p_35759, o_35764, Value(D11_35763), at__35706); Value t67225 = f4075(p_35759, o_35764, Value(0.17), at__35706); Value t67226 = f4075(g_35760, o_35764, Value(0.17), at__35706); f4076(t67223, t67224, t67225, t67226, ({ const Value t67222[] = {G.CONCRETE2_4180, k_35765}; call(G.dim4_4184, undefined, t67222, uint32_t(2)); }), L5_35704); });
}
}
}
}
}
}
return undefined;
}
// put4 129706
Value f4121(Value L5_36070, Value l_36071, double kind3_36072, Value col_36073, Value W9_36074, Value second4_36075, Value share9_36076) { Globals& G = *now_; 
for (Walk t67834(G.T3_4214); t67834.next();) { Value t_36077 = t67834.now();
for (Walk t67835(t_36077); t67835.next();) { Value i_36078 = t67835.now();
{
Value e_36079 = element(l_36071, i_36078); Value w_36080 = ({ const Value t67836[] = {e_36079}; call(W9_36074, undefined, t67836, uint32_t(1)); });
(void)({ const Value t67837 = L5_36070; ({ const Value t67838[] = {get(e_36079, NM(124), SITE(41640)), ({ const Value t67839[] = {e_36079}; call(col_36073, undefined, t67839, uint32_t(1)); }), Value(kind3_36072), element(w_36080, 0.0), element(w_36080, 1.0), (truthy(second4_36075) ? ({ const Value t67840[] = {e_36079}; call(second4_36075, undefined, t67840, uint32_t(1)); }) : null), (truthy(second4_36075) ? ({ const Value t67841[] = {e_36079, i_36078}; call(share9_36076, undefined, t67841, uint32_t(2)); }) : Value(0.0))}; invoke(t67837, NM(716), SITE(41641), t67838, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 129818
Value w4155(const Call& c) { (void)c;   const Value S44_36158 = c.fn->held_()[0];  Value e_36180 = c[0]; Value i_36181 = c[1]; 
return element(S44_36158, i_36181);
}
// face7 131024
Value f4330(Value l_37466, double d_37467, Value c3_37468, Value e_37462, Value a2_37448, Value dock_37445, Value L5_37443) { Globals& G = *now_; 
double o_37469 = ({ double t70088 = G.P13_4270; (t70088 + (num(e_37462) * d_37467)); }); Value g_37470 = ({ const Value t70089 = l_37466; ({ const Value t70090[] = {Value(function(w4331, "", 1, {a2_37448, dock_37445, Value(o_37469)}, 2))}; invoke(t70089, NM(16), SITE(43308), t70090, uint32_t(1)); }); });
(void)({ const Value t70091 = L5_37443; ({ Arr* t70092 = array(3); spread(t70092, (less(e_37462, Value(0.0), 0) ? listed({element(g_37470, 1.0), element(g_37470, 0.0), element(g_37470, 3.0), element(g_37470, 2.0)}) : g_37470)); t70092->push(c3_37468); t70092->push(Value(3.0)); const Value t70092r = invoke(t70091, NM(1749), SITE(43309), t70092->a, uint32_t(t70092->n)); keep(t70092); t70092r; }); });
return undefined;
}
// at19 131169
Value f4342(Value u_37554, Value y_37555, Value road7_37544, Value i_37528, Value x_37545, Value z_37548, Value o_37546, Value h4_37547, Value sc_37527, Value out10_37529) { 
return (truthy(road7_37544) ? ({ double t70222 = ({ Value t70221 = add(get(get(i_37528, NM(495), SITE(43428)), NM(103), SITE(43429)), x_37545); (num(t70221) - (num(u_37554) * num(z_37548))); }); f4340(Value(t70222), o_37546, add(h4_37547, Value((num(y_37555) * num(z_37548)))), sc_37527, out10_37529); }) : ({ Value t70223 = add(get(get(i_37528, NM(495), SITE(43430)), NM(103), SITE(43431)), x_37545); Value t70224 = add(o_37546, Value((num(u_37554) * num(z_37548)))); f4340(t70223, t70224, add(h4_37547, Value((num(y_37555) * num(z_37548)))), sc_37527, out10_37529); }));
}
// wall3 131174
Value w4343(const Call& c) { (void)c;     Value T6_37559 = c[0]; Value L5_37560 = c[1]; Value i_37561 = c[2]; Value tar5_37562 = c[3]; const Value t70225 = listOf(c[4]); Value b0_37563 = element(t70225, 0.0); Value b1_37564 = element(t70225, 1.0); 
const Value t70226 = T6_37559; needObject(t70226); Value a2_37565 = get(t70226, NM(60), SITE(43432)); Value up6_37566 = get(t70226, NM(145), SITE(43433)); Value m3_37567 = get(i_37561, NM(103), SITE(43434)); double H7_37568 = 2.15; Value c2_37569 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4344((-60.0), ((-num(b1_37564)) - 0.3), m3_37567, tar5_37562, i_37561, up6_37566, L5_37560, a2_37565, H7_37568, c2_37569);
(void)f4344(((-num(b0_37563)) + 0.3), 60.0, m3_37567, tar5_37562, i_37561, up6_37566, L5_37560, a2_37565, H7_37568, c2_37569);
return undefined;
}
// f3 131988
Value f4384(double t2_37900, Value yy_37901, Value hh_37902, Value a2_37881, Value b_37882, Value side8_37866, Value out10_37755) { 
return ({ Value t70796 = f4381(a2_37881, Value(Jmin(num(yy_37901), num(hh_37902))), MISSING, side8_37866, out10_37755); f4382(t70796, f4381(b_37882, Value(Jmin(num(yy_37901), num(hh_37902))), MISSING, side8_37866, out10_37755), t2_37900); });
}
// dk 132377
Value f4425(Value v_38306, double f3_38307) { 
return ({ const Value t71466 = v_38306; ({ const Value t71467[] = {Value(function(w4426, "", 1, {Value(f3_38307)}, 2))}; invoke(t71466, NM(16), SITE(44010), t71467, uint32_t(1)); }); });
}
// blob3 132378
Value f4429(double x_38313, double y_38314, double rx_38315, double ry_38316, Value col_38317, Value L5_38282) { 
return ({ const Value t71471 = L5_38282; ({ const Value t71472[] = {listed({Value(1.0), listed({Value(x_38313), Value(y_38314), Value(rx_38315), Value(ry_38316)}), Value(0.0), col_38317})}; invoke(t71471, NM(2), SITE(44012), t71472, uint32_t(1)); }); });
}
// function 132572
Value w4437(const Call& c) { (void)c;   const Value c2_38260 = c.fn->held_()[0];  const Value t71482 = listOf(c[0]); Value x_38388 = element(t71482, 0.0); Value y_38389 = element(t71482, 1.0); Value i_38390 = c[1]; 
return (truthy(i_38390) ? ({ const Value t71483 = c2_38260; ({ const Value t71484[] = {x_38388, y_38389}; invoke(t71483, NM(276), SITE(44015), t71484, uint32_t(2)); }); }) : ({ const Value t71485 = c2_38260; ({ const Value t71486[] = {x_38388, y_38389}; invoke(t71485, NM(326), SITE(44016), t71486, uint32_t(2)); }); }));
}
// function 134607
Value w4464(const Call& c) { (void)c;   const Value X_38535 = c.fn->held_()[0]; const double n3_38543 = num(c.fn->held_()[1]); const double e_38545 = num(c.fn->held_()[2]); const Value h4_38540 = c.fn->held_()[3]; const Value o_38537 = c.fn->held_()[4]; const double w_38538 = num(c.fn->held_()[5]); const bool whole3_38542 = truthy(c.fn->held_()[6]);  Value u_38555 = c[0]; Value k_38556 = c[1]; 
return listed({({ Value t71854 = add(X_38535, u_38555); add(t71854, Value((equal(k_38556, Value(n3_38543)) ? (-e_38545) : (truthy(k_38556) ? (0.2 * (num(({ const Value t71853[] = {Value(94.0), k_38556}; call(h4_38540, undefined, t71853, uint32_t(2)); })) - 0.5)) : (e_38545 * 0.5))))); }), ({ Value t71855 = add(o_38537, Value(w_38538)); add(t71855, Value(f4462(k_38556, 1.0, whole3_38542, h4_38540, w_38538))); })});
}
// clusters 138213
Value f4722(Value f3_40250) { 
Value g_40251 = ({ const Value t74695 = get(f3_40250, NM(117), SITE(46277)); ({ const Value t74696[] = {Value(function(w4723, "", 1, {}, 2))}; invoke(t74695, NM(70), SITE(46278), t74696, uint32_t(1)); }); });
(void)({ const Value t74697 = g_40251; ({ const Value t74698[] = {Value(function(w4724, "", 2, {}, 2))}; invoke(t74697, NM(21), SITE(46279), t74698, uint32_t(1)); }); });
{ double r4_40256 = 0.0;
for (; (r4_40256 < 4.0); (r4_40256 = (r4_40256 + 1.0))) {
for (Walk t74700(g_40251); t74700.next();) { Value s2_40257 = t74700.now();
for (Walk t74701(g_40251); t74701.next();) { Value q2_40258 = t74701.now();
if (((({ Value t74702 = get(s2_40257, NM(1310), SITE(46280)); !equal(t74702, get(q2_40258, NM(1310), SITE(46281))); }) && (({ double t74705 = ({ Value t74703 = get(s2_40257, NM(322), SITE(46282)); Jmin(num(t74703), num(get(q2_40258, NM(322), SITE(46283)))); }); (t74705 - ({ Value t74704 = get(s2_40257, NM(321), SITE(46284)); Jmax(num(t74704), num(get(q2_40258, NM(321), SITE(46285)))); })); }) > (-0.6))) && (({ double t74710 = ({ Value t74708 = ({ Value t74706 = get(s2_40257, NM(129), SITE(46286)); add(t74706, get(s2_40257, NM(1074), SITE(46287))); }); Jmin(num(t74708), num(({ Value t74707 = get(q2_40258, NM(129), SITE(46288)); add(t74707, get(q2_40258, NM(1074), SITE(46289))); }))); }); (t74710 - ({ Value t74709 = get(s2_40257, NM(129), SITE(46290)); Jmax(num(t74709), num(get(q2_40258, NM(129), SITE(46291)))); })); }) > (-0.9)))) {
{
double n3_40259 = ({ Value t74711 = get(s2_40257, NM(1310), SITE(46292)); Jmin(num(t74711), num(get(q2_40258, NM(1310), SITE(46293)))); });
(void)({ const double t74713 = ({ const double t74712 = n3_40259; set(q2_40258, NM(1310), Value(t74712), SITE(46294)); t74712; }); set(s2_40257, NM(1310), Value(t74713), SITE(46295)); t74713; });
}
}
}
}
} }

for (Walk t74714(get(f3_40250, NM(117), SITE(46296))); t74714.next();) { Value s2_40262 = t74714.now();
(void)({ const Value t74715 = f4725(s2_40262); set(s2_40262, NM(1310), t74715, SITE(46297)); t74715; });
}
return undefined;
}
// w 138467
Value f4772(Value x_40567, Value P15_40532, Value mid6_40555, Value b_40554, Box* x02_40550, Box* x12_40552, Value g_40558) { 
if (truthy(({ const Value t75094 = get(P15_40532, NM(1044), SITE(46683)); !truthy(t75094) ? t75094 : Value(equal(mid6_40555, null)); }))) {
return ({ const Value t75095 = P15_40532; ({ const Value t75096[] = {x_40567, b_40554}; invoke(t75095, NM(1044), SITE(46684), t75096, uint32_t(2)); }); });
}
Value m3_40568 = ({ const Value t75098 = mid6_40555; !t75098.none() ? t75098 : Value((num(({ Value t75097 = x02_40550->v; add(t75097, x12_40552->v); })) / 2.0)); });
return listed({({ Value t75100 = element(g_40558, 0.0); add(t75100, Value(({ Value t75099 = element(get(P15_40532, NM(1879), SITE(46685)), 0.0); (num(t75099) * (num(x_40567) - num(m3_40568))); }))); }), ({ Value t75102 = element(g_40558, 2.0); add(t75102, Value(({ Value t75101 = element(get(P15_40532, NM(1879), SITE(46686)), 1.0); (num(t75101) * (num(x_40567) - num(m3_40568))); }))); })});
}
// function 144076
Value w5057(const Call& c) { (void)c;   const Value n4_42375 = c.fn->held_()[0]; const Value K2_42348 = c.fn->held_()[1]; const double back6_42350 = num(c.fn->held_()[2]);  Value w_42376 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78097 = (truthy(n4_42375) ? element(get(element(get(K2_42348, NM(798), SITE(48544)), 0.0), NM(418), SITE(48545)), 0.0) : Value(0.0)); add(t78097, element(w_42376, 0.0)); })) * 100.0) - back6_42350)), Value((num(element(w_42376, 1.0)) * 100.0))});
}
// function 144515
Value w5134(const Call& c) { (void)c;   const double z_42814 = num(c.fn->held_()[0]); const double y_42815 = num(c.fn->held_()[1]);  Value a2_42816 = c[0]; 
return Value(({ double t79382 = ({ double t79381 = (z_42814 - num(get(a2_42816, NM(7), SITE(49268)))); Jhypot(t79381, (y_42815 - num(get(a2_42816, NM(61), SITE(49269))))); }); less(Value(t79382), add(get(a2_42816, NM(61), SITE(49270)), Value(5.0)), 0); }));
}
// function 144605
Value w5158(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42459 = c.fn->held_()[0];  Value p_42909 = c[0]; 
return Value(({ double t79563 = std::fabs(num(element(p_42909, 0.0))); (t79563 - num(({ const Value t79562[] = {get(E2_42459, NM(1040), SITE(49360)), element(p_42909, 2.0)}; call(G.line6_4752, undefined, t79562, uint32_t(2)); }))); }));
}
// function 144611
Value w5161(const Call& c) { (void)c;     Value p_42915 = c[0]; 
return element(get(p_42915, NM(124), SITE(49364)), 1.0);
}
// flip4 144682
Value f5180(Value p_42986) { 
return listed({Value((-num(element(p_42986, 0.0)))), element(p_42986, 1.0), element(p_42986, 2.0)});
}
Value w5180(const Call& c) { (void)c;  return Value(f5180(c[0])); }
// piece2 147591
Value f5312(Value a2_43852, Value b_43853, Value mid6_43854, Value half6_43855, Value ya_43856, Value yb_43857, Value c0_43858, Value c1_43859, Value c2_43860, Value da_43861, Value db5_43862, Value lat2_43863, Value q2_43864, Value T6_43835, Value E2_43836, Box* n3_43837) { Globals& G = *now_; 
(void)({ const Value t80486 = T6_43835; ({ const Value t80487[] = {a2_43852, G.Q4_4880}; invoke(t80486, NM(81), SITE(49850), t80487, uint32_t(2)); }); });
(void)({ const Value t80488 = T6_43835; ({ const Value t80489[] = {b_43853, G.R5_4881}; invoke(t80488, NM(81), SITE(49851), t80489, uint32_t(2)); }); });
for (Walk t80490(G.CORNER4_4889); t80490.next();) { const Value t80491 = listOf(t80490.now()); Value e_43865 = element(t80491, 0.0); Value k_43866 = element(t80491, 1.0);
(void)({ Value t80492 = (truthy(e_43865) ? G.R5_4881 : G.Q4_4880); Value t80493 = add(mid6_43854, Value((num(k_43866) * num(half6_43855)))); Value t80494 = (truthy(e_43865) ? yb_43857 : ya_43856); double t80495 = (num(k_43866) * num(half6_43855)); double t80496 = (num((truthy(e_43865) ? b_43853 : a2_43852)) - num(lat2_43863)); f5311(t80492, t80493, t80494, t80495, t80496, c0_43858, c1_43859, c2_43860, (truthy(e_43865) ? db5_43862 : da_43861), q2_43864, E2_43836, n3_43837); });
}
return undefined;
}
// prop 151896
Value f5365(Value c2_44390, Value a2_44391, Value k_44392) { Globals& G = *now_; 
bool left_44393 = (equal(get(a2_44391, NM(84), SITE(50711)), TX(2774)) || equal(get(a2_44391, NM(84), SITE(50712)), TX(267))); Value x_44394 = (left_44393 ? get(a2_44391, NM(1240), SITE(50713)) : get(a2_44391, NM(1989), SITE(50714))); Value y_44395 = (left_44393 ? get(a2_44391, NM(1241), SITE(50715)) : get(a2_44391, NM(852), SITE(50716))); double d_44396 = ((G.Fc_5061 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81630 = (less(k_44392, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44390, NM(290), Value(t81630), SITE(50717)); t81630; });
(void)({ const Value t81631 = get(get(a2_44391, NM(256), SITE(50718)), NM(49), SITE(50719)); set(c2_44390, NM(289), t81631, SITE(50720)); t81631; });
(void)({ const Value t81634 = ({ const Value t81633 = ({ Value t81632 = made(SHAPE(792), {TX(824), TX(824), get(get(a2_44391, NM(256), SITE(50721)), NM(297), SITE(50722)), TX(2779), TX(2780), TX(2781), TX(2782)}); element(t81632, get(a2_44391, NM(84), SITE(50723))); }); truthy(t81633) ? t81633 : TX(2783); }); set(c2_44390, NM(27), t81634, SITE(50724)); t81634; });
(void)({ const Value t81635 = c2_44390; invoke(t81635, NM(119), SITE(50725), nullptr, uint32_t(0)); });
if (equal(get(a2_44391, NM(84), SITE(50726)), TX(1074))) {
{
(void)({ const Value t81636 = c2_44390; ({ const Value t81637[] = {Value((num(x_44394) - (0.045 * num(k_44392)))), Value((num(y_44395) - (0.1 * num(k_44392)))), Value((0.09 * num(k_44392))), Value((0.11 * num(k_44392)))}; invoke(t81636, NM(120), SITE(50727), t81637, uint32_t(4)); }); });
}
}
if (equal(get(a2_44391, NM(84), SITE(50728)), TX(2784))) {
(void)({ double t81638 = (num(y_44395) - (0.04 * num(k_44392))); f5364(c2_44390, x_44394, t81638, (0.12 * num(k_44392)), 0.3); });
}
if (equal(get(a2_44391, NM(84), SITE(50729)), TX(1140))) {
{
double w_44397 = (0.28 * num(k_44392)); double h4_44398 = (0.33 * num(k_44392)); Value t_44399 = add(y_44395, Value((0.05 * num(k_44392))));
(void)({ const Value t81639 = c2_44390; ({ const Value t81640[] = {Value((num(x_44394) - (w_44397 * 0.5))), t_44399, Value(w_44397), Value(h4_44398)}; invoke(t81639, NM(120), SITE(50730), t81640, uint32_t(4)); }); });
(void)({ const Value t81641 = c2_44390; ({ const Value t81642[] = {Value((num(x_44394) - (w_44397 * 0.28))), t_44399}; invoke(t81641, NM(326), SITE(50731), t81642, uint32_t(2)); }); });
(void)({ const Value t81643 = c2_44390; ({ const Value t81644[] = {Value((num(x_44394) - (w_44397 * 0.2))), y_44395}; invoke(t81643, NM(276), SITE(50732), t81644, uint32_t(2)); }); });
(void)({ const Value t81645 = c2_44390; ({ const Value t81646[] = {add(x_44394, Value((w_44397 * 0.2))), y_44395}; invoke(t81645, NM(276), SITE(50733), t81646, uint32_t(2)); }); });
(void)({ const Value t81647 = c2_44390; ({ const Value t81648[] = {add(x_44394, Value((w_44397 * 0.28))), t_44399}; invoke(t81647, NM(276), SITE(50734), t81648, uint32_t(2)); }); });
(void)({ const Value t81649 = c2_44390; ({ const Value t81650[] = {Value((num(x_44394) - (w_44397 * 0.32))), add(t_44399, Value((h4_44398 * 0.22)))}; invoke(t81649, NM(326), SITE(50735), t81650, uint32_t(2)); }); });
(void)({ const Value t81651 = c2_44390; ({ const Value t81652[] = {add(x_44394, Value((w_44397 * 0.32))), add(t_44399, Value((h4_44398 * 0.8)))}; invoke(t81651, NM(276), SITE(50736), t81652, uint32_t(2)); }); });
(void)({ const Value t81653 = c2_44390; ({ const Value t81654[] = {add(x_44394, Value((w_44397 * 0.32))), add(t_44399, Value((h4_44398 * 0.22)))}; invoke(t81653, NM(326), SITE(50737), t81654, uint32_t(2)); }); });
(void)({ const Value t81655 = c2_44390; ({ const Value t81656[] = {Value((num(x_44394) - (w_44397 * 0.32))), add(t_44399, Value((h4_44398 * 0.8)))}; invoke(t81655, NM(276), SITE(50738), t81656, uint32_t(2)); }); });
}
}
if (equal(get(a2_44391, NM(84), SITE(50739)), TX(2774))) {
{
(void)({ const Value t81657 = c2_44390; ({ const Value t81658[] = {x_44394, add(y_44395, Value((0.11 * num(k_44392)))), Value((0.145 * num(k_44392))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81657, NM(275), SITE(50740), t81658, uint32_t(5)); }); });
(void)({ const Value t81659 = c2_44390; ({ const Value t81660[] = {add(x_44394, Value(((d_44396 * 0.02) * num(k_44392)))), add(y_44395, Value((0.06 * num(k_44392))))}; invoke(t81659, NM(326), SITE(50741), t81660, uint32_t(2)); }); });
(void)({ const Value t81661 = c2_44390; ({ const Value t81662[] = {add(x_44394, Value(((d_44396 * 0.14) * num(k_44392)))), add(y_44395, Value((0.07 * num(k_44392))))}; invoke(t81661, NM(276), SITE(50742), t81662, uint32_t(2)); }); });
(void)({ const Value t81663 = c2_44390; ({ const Value t81664[] = {add(x_44394, Value(((d_44396 * 0.02) * num(k_44392)))), add(y_44395, Value((0.15 * num(k_44392))))}; invoke(t81663, NM(326), SITE(50743), t81664, uint32_t(2)); }); });
(void)({ const Value t81665 = c2_44390; ({ const Value t81666[] = {add(x_44394, Value(((d_44396 * 0.14) * num(k_44392)))), add(y_44395, Value((0.14 * num(k_44392))))}; invoke(t81665, NM(276), SITE(50744), t81666, uint32_t(2)); }); });
}
}
if (equal(get(a2_44391, NM(84), SITE(50745)), TX(267))) {
{
(void)({ const Value t81667 = c2_44390; ({ const Value t81668[] = {x_44394, add(y_44395, Value((0.15 * num(k_44392)))), Value((0.19 * num(k_44392))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81667, NM(275), SITE(50746), t81668, uint32_t(5)); }); });
(void)({ const Value t81669 = c2_44390; ({ const Value t81670[] = {add(x_44394, Value((0.06 * num(k_44392)))), add(y_44395, Value((0.15 * num(k_44392))))}; invoke(t81669, NM(326), SITE(50747), t81670, uint32_t(2)); }); });
(void)({ const Value t81671 = c2_44390; ({ const Value t81672[] = {x_44394, add(y_44395, Value((0.15 * num(k_44392)))), Value((0.06 * num(k_44392))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81671, NM(275), SITE(50748), t81672, uint32_t(5)); }); });
{ double n3_44400 = 0.0;
for (; (n3_44400 < 5.0); (n3_44400 = (n3_44400 + 1.0))) {
{
double e_44401 = ((({ double t81674 = n3_44400; (t81674 * G.TAU63_5010); }) / 5.0) + 0.3);
(void)({ const Value t81675 = c2_44390; ({ const Value t81676[] = {add(x_44394, Value(((std::cos(e_44401) * 0.06) * num(k_44392)))), add(y_44395, Value(((0.15 + (std::sin(e_44401) * 0.06)) * num(k_44392))))}; invoke(t81675, NM(326), SITE(50749), t81676, uint32_t(2)); }); });
(void)({ const Value t81677 = c2_44390; ({ const Value t81678[] = {add(x_44394, Value(((std::cos(e_44401) * 0.17) * num(k_44392)))), add(y_44395, Value(((0.15 + (std::sin(e_44401) * 0.17)) * num(k_44392))))}; invoke(t81677, NM(276), SITE(50750), t81678, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44391, NM(84), SITE(50751)), TX(2785))) {
{
double X_44402 = (num(x_44394) - ((d_44396 * 0.22) * num(k_44392)));
(void)({ const Value t81679 = c2_44390; ({ const Value t81680[] = {Value((X_44402 - (0.08 * num(k_44392)))), Value((num(y_44395) - (0.02 * num(k_44392)))), Value((0.16 * num(k_44392))), Value((0.44 * num(k_44392))), Value((0.05 * num(k_44392)))}; invoke(t81679, NM(1626), SITE(50752), t81680, uint32_t(5)); }); });
(void)({ const Value t81681 = c2_44390; ({ const Value t81682[] = {Value(X_44402), Value((num(y_44395) - (0.02 * num(k_44392))))}; invoke(t81681, NM(326), SITE(50753), t81682, uint32_t(2)); }); });
(void)({ const Value t81683 = c2_44390; ({ const Value t81684[] = {Value(X_44402), Value((num(y_44395) - (0.08 * num(k_44392))))}; invoke(t81683, NM(276), SITE(50754), t81684, uint32_t(2)); }); });
(void)({ const Value t81685 = c2_44390; ({ const Value t81686[] = {Value((X_44402 + ((d_44396 * 0.1) * num(k_44392)))), Value((num(y_44395) - (0.16 * num(k_44392)))), add(x_44394, Value(((d_44396 * 0.06) * num(k_44392)))), Value((num(y_44395) - (0.02 * num(k_44392))))}; invoke(t81685, NM(327), SITE(50755), t81686, uint32_t(4)); }); });
(void)({ const Value t81687 = c2_44390; ({ const Value t81688[] = {add(x_44394, Value(((d_44396 * 0.22) * num(k_44392)))), Value((num(y_44395) - (0.01 * num(k_44392))))}; invoke(t81687, NM(276), SITE(50756), t81688, uint32_t(2)); }); });
}
}
if (equal(get(a2_44391, NM(84), SITE(50757)), TX(1077))) {
{
(void)({ const Value t81689 = c2_44390; ({ const Value t81690[] = {Value((num(x_44394) - ((d_44396 * 0.3) * num(k_44392)))), Value((num(y_44395) - (0.42 * num(k_44392))))}; invoke(t81689, NM(326), SITE(50758), t81690, uint32_t(2)); }); });
(void)({ const Value t81691 = c2_44390; ({ const Value t81692[] = {add(x_44394, Value(((d_44396 * 0.34) * num(k_44392)))), add(y_44395, Value((0.5 * num(k_44392))))}; invoke(t81691, NM(276), SITE(50759), t81692, uint32_t(2)); }); });
(void)({ const Value t81693 = c2_44390; ({ const Value t81694[] = {add(x_44394, Value(((d_44396 * 0.14) * num(k_44392)))), add(y_44395, Value((0.55 * num(k_44392))))}; invoke(t81693, NM(326), SITE(50760), t81694, uint32_t(2)); }); });
(void)({ const Value t81695 = c2_44390; ({ const Value t81696[] = {add(x_44394, Value(((d_44396 * 0.54) * num(k_44392)))), add(y_44395, Value((0.55 * num(k_44392))))}; invoke(t81695, NM(276), SITE(50761), t81696, uint32_t(2)); }); });
}
}
if (equal(get(a2_44391, NM(84), SITE(50762)), TX(498))) {
(void)({ const Value t81697 = c2_44390; ({ const Value t81698[] = {Value((num(x_44394) - (0.025 * num(k_44392)))), Value((num(y_44395) - (0.08 * num(k_44392)))), Value((0.05 * num(k_44392))), Value((0.14 * num(k_44392)))}; invoke(t81697, NM(120), SITE(50763), t81698, uint32_t(4)); }); });
}
if (!equal(get(a2_44391, NM(84), SITE(50764)), TX(1077))) {
(void)({ const Value t81699 = c2_44390; invoke(t81699, NM(204), SITE(50765), nullptr, uint32_t(0)); });
}
(void)({ const Value t81700 = c2_44390; invoke(t81700, NM(291), SITE(50766), nullptr, uint32_t(0)); });
return undefined;
}
// sheet7 154386
Value w5366(const Call& c) { Globals& G = *now_; (void)c;     Value x_44403 = c[0]; Value w_44404 = c[1]; const Value t81701 = c[2]; needObject(t81701); Value k_44405 = get(t81701, NM(152), SITE(50767)); Value cx_44406 = get(t81701, NM(331), SITE(50768)); Value cy_44407 = get(t81701, NM(330), SITE(50769)); Value mid6_44408 = get(t81701, NM(58), SITE(50770)); Value light5_44409 = get(t81701, NM(189), SITE(50771)); 
Value f3_44410 = get(get(w_44404, NM(124), SITE(50772)), NM(1990), SITE(50773));
if (less(f3_44410, Value(0.08), 0)) {
return undefined;
}
Value s2_44411 = get(w_44404, NM(492), SITE(50774)); double up6_44412 = (num(f3_44410) * 24.0); double y02_44413 = (-19.0); double N8_44414 = 7.0; double half6_44415 = 62.0; Value top3_44416 = Value(array()); Value c2_44417 = get(w_44404, NM(193), SITE(50775)); Value P15_44418 = Value(function(w5367, "P15", 2, {cx_44406, k_44405, cy_44407}, 2));
{ double i_44425 = 0.0;
for (; (i_44425 <= N8_44414); (i_44425 = (i_44425 + 1.0))) {
{
double u_44426 = (((i_44425 / N8_44414) * 2.0) - 1.0);
(void)({ const Value t81703 = top3_44416; ({ const Value t81704[] = {listed({add(mid6_44408, Value(((u_44426 * half6_44415) * (1.0 - (0.1 * num(f3_44410)))))), Value(({ double t81707 = (y02_44413 + ((up6_44412 * (1.0 - ((0.55 * u_44426) * u_44426))) * (0.82 + (0.3 * num(({ const Value t81705[] = {Value(({ double t81706 = i_44425; (t81706 + (num(element(s2_44411, 5.0)) * 50.0)); }))}; call(G.rand_5094, undefined, t81705, uint32_t(1)); })))))); (t81707 + (((num(element(s2_44411, 0.0)) * u_44426) * 5.0) * num(f3_44410))); }))})}; invoke(t81703, NM(2), SITE(50776), t81704, uint32_t(1)); }); });
}
} }
Value fold2_44420 = ({ const Value t81708 = top3_44416; ({ const Value t81709[] = {Value(function(w5370, "", 2, {mid6_44408, s2_44411, Value(y02_44413)}, 2))}; invoke(t81708, NM(16), SITE(50777), t81709, uint32_t(1)); }); });
(void)({ const Value t81710 = TX(225); set(x_44403, NM(303), t81710, SITE(50778)); t81710; });
{ double i_44430 = 0.0;
for (; (i_44430 < N8_44414); (i_44430 = (i_44430 + 1.0))) {
{
Value n3_44432 = ({ const Value t81712[] = {Value(({ double t81713 = (i_44430 * 7.0); (t81713 + (num(element(s2_44411, 5.0)) * 20.0)); }))}; call(G.rand_5094, undefined, t81712, uint32_t(1)); });
(void)({ Value t81714 = listed({element(top3_44416, i_44430), element(top3_44416, (i_44430 + 1.0)), element(fold2_44420, (i_44430 + 1.0)), element(fold2_44420, i_44430)}); f5371(t81714, (0.62 + (0.34 * num(n3_44432))), x_44403, P15_44418, light5_44409, c2_44417); });
(void)({ Value t81716 = listed({element(fold2_44420, i_44430), element(fold2_44420, (i_44430 + 1.0)), listed({element(element(top3_44416, (i_44430 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44416, i_44430), 0.0), Value((-40.0))})}); f5371(t81716, (0.34 + (0.22 * num(({ const Value t81715[] = {Value(((i_44430 * 11.0) + 3.0))}; call(G.rand_5094, undefined, t81715, uint32_t(1)); })))), x_44403, P15_44418, light5_44409, c2_44417); });
}
} }
(void)({ const Value t81717 = TX(2786); set(x_44403, NM(289), t81717, SITE(50779)); t81717; });
(void)({ const double t81718 = Jmax(1.0, (0.28 * num(k_44405))); set(x_44403, NM(290), Value(t81718), SITE(50780)); t81718; });
(void)({ const Value t81719 = x_44403; invoke(t81719, NM(119), SITE(50781), nullptr, uint32_t(0)); });
(void)({ const Value t81720 = top3_44416; ({ const Value t81721[] = {Value(function(w5373, "", 2, {x_44403, P15_44418}, 2))}; invoke(t81720, NM(21), SITE(50782), t81721, uint32_t(1)); }); });
(void)({ const Value t81722 = x_44403; invoke(t81722, NM(291), SITE(50783), nullptr, uint32_t(0)); });
(void)({ const double t81723 = Jmax(0.8, (0.18 * num(k_44405))); set(x_44403, NM(290), Value(t81723), SITE(50784)); t81723; });
(void)({ const Value t81724 = x_44403; invoke(t81724, NM(119), SITE(50785), nullptr, uint32_t(0)); });
(void)({ const Value t81725 = fold2_44420; ({ const Value t81726[] = {Value(function(w5374, "", 2, {x_44403, P15_44418}, 2))}; invoke(t81725, NM(21), SITE(50786), t81726, uint32_t(1)); }); });
{ double i_44441 = 1.0;
for (; (i_44441 < N8_44414); (i_44441 = (i_44441 + 1.0))) {
if (truthy(Jmod(i_44441, 2.0))) {
{
(void)({ const Value t81728 = x_44403; ({ Arr* t81729 = array(1); spread(t81729, ({ Arr* t81730 = array(1); spread(t81730, element(top3_44416, i_44441)); const Value t81730r = call(P15_44418, undefined, t81730->a, uint32_t(t81730->n)); keep(t81730); t81730r; })); const Value t81729r = invoke(t81728, NM(326), SITE(50787), t81729->a, uint32_t(t81729->n)); keep(t81729); t81729r; }); });
(void)({ const Value t81731 = x_44403; ({ Arr* t81732 = array(1); spread(t81732, ({ Arr* t81733 = array(1); spread(t81733, element(fold2_44420, i_44441)); const Value t81733r = call(P15_44418, undefined, t81733->a, uint32_t(t81733->n)); keep(t81733); t81733r; })); const Value t81732r = invoke(t81731, NM(276), SITE(50788), t81732->a, uint32_t(t81732->n)); keep(t81732); t81732r; }); });
}
}
} }
(void)({ const Value t81734 = x_44403; invoke(t81734, NM(291), SITE(50789), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = ({ const Value t81735[] = {f5368(1.25, light5_44409, c2_44417), Value(0.8)}; call(G.css8_5099, undefined, t81735, uint32_t(2)); }); set(x_44403, NM(289), t81736, SITE(50790)); t81736; });
(void)({ const double t81737 = Jmax(0.7, (0.16 * num(k_44405))); set(x_44403, NM(290), Value(t81737), SITE(50791)); t81737; });
(void)({ const Value t81738 = x_44403; invoke(t81738, NM(119), SITE(50792), nullptr, uint32_t(0)); });
(void)({ const Value t81739 = top3_44416; ({ const Value t81740[] = {Value(function(w5375, "", 2, {x_44403, P15_44418}, 2))}; invoke(t81739, NM(21), SITE(50793), t81740, uint32_t(1)); }); });
(void)({ const Value t81741 = x_44403; invoke(t81741, NM(291), SITE(50794), nullptr, uint32_t(0)); });
return undefined;
}
// function 156216
Value w5414(const Call& c) { (void)c;   const Value own9_44644 = c.fn->held_()[0]; const double top3_44631 = num(c.fn->held_()[1]);  Value p2_44645 = c[0]; Value w_44646 = c[1]; 
return Value(Jmin(num(own9_44644), (num(w_44646) * top3_44631)));
}
// sec7 164541
Value f5478(Value q2_45083, bool rolls_45071) { Globals& G = *now_; 
return (!truthy(q2_45083) ? TX(2) : (f5476(q2_45083, rolls_45071) ? call(G.LEN_5436, undefined, nullptr, uint32_t(0)) : (rolls_45071 ? TX(295) : (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(249)))));
}
// X 164772
Value f5498(Value s2_45230, Value l_45216, Value c2_45213, double r4_45217) { Globals& G = *now_; 
return add(l_45216, Value(({ Value t83233 = ({ const Value t83231[] = {Value(({ double t83232 = (num(s2_45230) - num(get(c2_45213, NM(103), SITE(51903)))); (t83232 / num(get(c2_45213, NM(85), SITE(51904)))); }))}; call(G.clamp27_5428, undefined, t83231, uint32_t(1)); }); (num(t83233) * (r4_45217 - num(l_45216))); })));
}
// function 165018
Value w5521(const Call& c) { (void)c;   const Value fx2_45337 = c.fn->held_()[0]; const Value fy2_45338 = c.fn->held_()[1];  Value i_45348 = c[0]; 
return ({ const Value t83444 = ({ const Value t83442 = listed({Value(0.0), Value(1.0)}); ({ const Value t83443[] = {Value(function(w5522, "", 1, {fx2_45337, i_45348, fy2_45338}, 2))}; invoke(t83442, NM(16), SITE(52112), t83443, uint32_t(1)); }); }); ({ const Value t83445[] = {TX(2)}; invoke(t83444, NM(17), SITE(52113), t83445, uint32_t(1)); }); });
}
// best2 170089
Value f5538(Value l_45453, Value r4_45441, Value has10_45443) { Globals& G = *now_; 
double o_45454 = std::floor(({ Value t83683 = call(r4_45441, undefined, nullptr, uint32_t(0)); (num(t83683) * num(lengthOf(l_45453, SITE(52284)))); }));
Value b_45455 = null; double d2_45456 = (-1.0);
{ double n3_45457 = 0.0;
for (; ({ double t83685 = n3_45457; less(Value(t83685), lengthOf(l_45453, SITE(52285)), 0); }); (n3_45457 = (n3_45457 + 1.0))) {
{
Value q3_45458 = element(l_45453, ({ double t83686 = (n3_45457 + o_45454); Jmod(t83686, num(lengthOf(l_45453, SITE(52286)))); })); double f3_45459 = f5536(q3_45458, has10_45443);
if ((f3_45459 >= G.APART5_5647)) {
return listed({q3_45458, Value(f3_45459)});
}
if ((f3_45459 > d2_45456)) {
{
(void)(d2_45456 = f3_45459);
(void)(b_45455 = q3_45458);
}
}
}
} }
return listed({b_45455, Value(d2_45456)});
}
// steps3 171018
Value f5654(Value k_45866, Value done2_45867, Value at19_45868, Value keep4_45869, Box* money2_45510) { Globals& G = *now_; 
return made(SHAPE(871), {TX(3223), TX(3100), ({ const Value t84639 = get(element(G.KITS_130, k_45866), NM(869), SITE(53297)); ({ const Value t84640[] = {Value(function(w5655, "", 1, {keep4_45869, Value(reinterpret_cast<uint64_t>(money2_45510), 0), done2_45867, at19_45868}, 2))}; invoke(t84639, NM(16), SITE(53298), t84640, uint32_t(1)); }); }), Value(array())});
}
// late3 172124
Value f5673(Value s2_45942, Box* waiting_45900, Box* ctx_45898, Value D11_45896, Box* n3_45897) { Globals& G = *now_; 
if (!truthy(get(s2_45942, NM(2197), SITE(53431)))) {
return undefined;
}
double guard2_45943 = 0.0;
{ Value id_45945 = f5693(s2_45942, n3_45897, ctx_45898, D11_45896);
for (; truthy(({ const Value t84768 = id_45945; !truthy(t84768) ? t84768 : Value((({ const double t84767 = guard2_45943; guard2_45943 = (t84767 + 1.0); t84767; }) < 6.0)); })); (void)(id_45945 = f5693(s2_45942, n3_45897, ctx_45898, D11_45896))) {
{
Value c2_45946 = ({ Value t84769 = G.SCENES_5671; element(t84769, id_45945); }); Value x2_45947 = f5688(s2_45942, n3_45897, D11_45896);
if (truthy(({ const Value t84772 = ({ const Value t84771 = get(c2_45946, NM(1081), SITE(53432)); !truthy(t84771) ? t84771 : Value(({ Value t84770 = get(x2_45947, NM(126), SITE(53433)); less(t84770, get(c2_45946, NM(1081), SITE(53434)), 0); })); }); !truthy(t84772) ? t84772 : Value(!truthy(get(get(s2_45942, NM(2197), SITE(53435)), NM(142), SITE(53436)))); }))) {
{
(void)({ Value t84774 = get(x2_45947, NM(550), SITE(53437)); ({ const double t84773 = 1.0; put(t84774, add(TX(3058), id_45945), Value(t84773)); t84773; }); });
(void)({ const Value t84775 = D11_45896; ({ const Value t84776[] = {s2_45942, ({ const Value t84777 = c2_45946; ({ const Value t84778[] = {x2_45947, D11_45896}; invoke(t84777, NM(1890), SITE(53438), t84778, uint32_t(2)); }); })}; invoke(t84775, NM(742), SITE(53439), t84776, uint32_t(2)); }); });
break;
}
}
(void)({ Value t84780 = get(x2_45947, NM(550), SITE(53440)); ({ const Value t84779 = TX(2); put(t84780, id_45945, t84779); t84779; }); });
if ((equal(id_45945, TX(3246)) || equal(id_45945, TX(769)))) {
(void)({ Value t84782 = get(x2_45947, NM(116), SITE(53441)); ({ const double t84781 = (equal(id_45945, TX(3246)) ? 1.0 : 0.0); set(t84782, NM(154), Value(t84781), SITE(53442)); t84781; }); });
}
Value t_45948 = (truthy(({ Value t84785 = get(x2_45947, NM(550), SITE(53444)); element(t84785, add(TX(3058), id_45945)); })) ? TX(2) : ({ const Value t84783 = c2_45946; ({ const Value t84784[] = {x2_45947, D11_45896}; invoke(t84783, NM(1890), SITE(53443), t84784, uint32_t(2)); }); }));
if (truthy(t_45948)) {
(void)({ const Value t84786 = D11_45896; ({ const Value t84787[] = {s2_45942, t_45948}; invoke(t84786, NM(742), SITE(53445), t84787, uint32_t(2)); }); });
}
}
} }
Value x_45944 = f5688(s2_45942, n3_45897, D11_45896);
if (truthy(({ const bool t84788 = equal(get(x_45944, NM(126), SITE(53446)), Value(5.0)); !t84788 ? Value(t84788) : get(get(x_45944, NM(116), SITE(53447)), NM(2210), SITE(53448)); }))) {
(void)f5674(s2_45942, x_45944, D11_45896);
}
(void)({ const Value t84789 = TX(2); set(get(s2_45942, NM(2197), SITE(53449)), NM(2162), t84789, SITE(53450)); t84789; });
(void)({ const Value t84790 = TX(2); set(get(s2_45942, NM(2197), SITE(53451)), NM(1173), t84790, SITE(53452)); t84790; });
if (less(get(x_45944, NM(126), SITE(53453)), Value(17.0), 3)) {
(void)eraseName(get(s2_45942, NM(2197), SITE(53454)), NM(142));
}
return undefined;
}
Value w5673(const Call& c) { (void)c; Box* waiting_45900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5673(c[0], waiting_45900, ctx_45898, D11_45896, n3_45897)); }
// may 172289
Value f5713(Value s2_46083, Value c2_46084, Value D11_46038, Value stamp3_46041, Value ready7_46051) { Globals& G = *now_; 
return (!truthy(c2_46084) ? TX(3284) : (!truthy(({ const Value t85002 = D11_46038; ({ const Value t85003[] = {get(c2_46084, NM(495), SITE(53692))}; invoke(t85002, NM(2232), SITE(53693), t85003, uint32_t(1)); }); })) ? TX(3285) : (!truthy(({ Value t85001 = G.SPEED3_5689; element(t85001, ({ const Value t85000[] = {get(c2_46084, NM(495), SITE(53691))}; call(G.bodyOf_127, undefined, t85000, uint32_t(1)); })); })) ? TX(3286) : (({ Value t84999 = get(c2_46084, NM(143), SITE(53690)); less(t84999, ({ const Value t84998[] = {s2_46083}; call(stamp3_46041, undefined, t84998, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_46084, NM(2133), SITE(53689))) ? TX(3287) : (truthy(get(c2_46084, NM(2146), SITE(53688))) ? TX(3288) : (less(get(c2_46084, NM(1620), SITE(53687)), Value(800.0), 0) ? TX(3289) : (!truthy(({ const Value t84997[] = {s2_46083, c2_46084}; call(ready7_46051, undefined, t84997, uint32_t(2)); })) ? TX(3219) : (((less(get(c2_46084, NM(2000), SITE(53684)), Value(16.0), 0) || less(get(c2_46084, NM(2007), SITE(53685)), Value(16.0), 0)) || less(get(c2_46084, NM(2137), SITE(53686)), Value(10.0), 0)) ? TX(3290) : (less(get(get(c2_46084, NM(1844), SITE(53682)), NM(12), SITE(53683)), Value(12.0), 2) ? TX(3291) : TX(2)))))))))));
}
Value w5713(const Call& c) { (void)c; const Value D11_46038 = c.fn->held_()[0]; const Value stamp3_46041 = c.fn->held_()[1]; const Value ready7_46051 = c.fn->held_()[2]; return Value(f5713(c[0], c[1], D11_46038, stamp3_46041, ready7_46051)); }
// function 172459
Value w5745(const Call& c) { (void)c;   const Value may_46064 = c.fn->held_()[0]; const Value s2_46194 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2]; const Value stamp3_46041 = c.fn->held_()[3]; const Value ready7_46051 = c.fn->held_()[4];  Value c3_46204 = c[0]; 
return Value(!truthy(f5713(s2_46194, c3_46204, D11_46038, stamp3_46041, ready7_46051)));
}
// grid 172483
Value w5752(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46054 = c.fn->held_()[0]; const Value D11_46038 = c.fn->held_()[1];  Value s2_46212 = c[0]; 
Value e_46213 = get(s2_46212, NM(2240), SITE(54045)); Value c2_46214 = ({ const Value t85389[] = {s2_46212, get(e_46213, NM(2237), SITE(54046))}; call(own9_46054, undefined, t85389, uint32_t(2)); }); Value C7_46215 = ({ Value t85390 = G.CIRCLES_5686; element(t85390, get(e_46213, NM(104), SITE(54047))); });
return made(SHAPE(899), {TX(3333), ({ const Value t85391[] = {get(e_46213, NM(80), SITE(54048))}; call(G.courseIn_5701, undefined, t85391, uint32_t(1)); }), C7_46215, get(e_46213, NM(104), SITE(54049)), get(c2_46214, NM(495), SITE(54050)), ({ const Value t85392 = D11_46038; ({ const Value t85393[] = {c2_46214}; invoke(t85392, NM(2172), SITE(54051), t85393, uint32_t(1)); }); }), c2_46214, get(e_46213, NM(91), SITE(54052)), glue({get(e_46213, NM(576), SITE(54053)), TX(2834), get(C7_46215, NM(91), SITE(54054))}), get(C7_46215, NM(1139), SITE(54055)), get(e_46213, NM(1913), SITE(54056)), (truthy(get(e_46213, NM(1913), SITE(54059))) ? get(({ Value t85394 = G.MEET_5687; element(t85394, get(e_46213, NM(1913), SITE(54057))); }), NM(1291), SITE(54058)) : TX(2)), ({ const Value t85395 = get(e_46213, NM(2202), SITE(54060)); truthy(t85395) ? t85395 : null; }), ({ const Value t85396 = get(e_46213, NM(2233), SITE(54061)); ({ const Value t85397[] = {Value(function(w5753, "", 1, {D11_46038, s2_46212}, 2))}; invoke(t85396, NM(16), SITE(54062), t85397, uint32_t(1)); }); }), get(e_46213, NM(484), SITE(54063)), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85398 = D11_46038; ({ const Value t85399[] = {TX(3334), listed({TX(3335)}), made(SHAPE(850), {TX(3336)})}; invoke(t85398, NM(1252), SITE(54064), t85399, uint32_t(3)); }); })})})})});
}
// function 173069
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46369 = c.fn->held_()[0];  Value c2_46376 = c[0]; 
return ({ const Value t85884 = ({ const Value t85882[] = {get(c2_46376, NM(495), SITE(54442))}; call(G.roadable_5796, undefined, t85882, uint32_t(1)); }); !truthy(t85884) ? t85884 : ({ const Value t85883[] = {s2_46369, c2_46376}; call(G.ready6_5821, undefined, t85883, uint32_t(2)); }); });
}
// function 173196
Value w5815(const Call& c) { (void)c;   const Value j_46402 = c.fn->held_()[0];  Value x_46446 = c[0]; 
return Value(!equal(x_46446, j_46402));
}
// mk 173394
Value f5845(Value by3_46539, Value g_46540, double base11_46541, Value s2_46531, double k_46532) { Globals& G = *now_; 
Value o_46542 = ({ const Value t86456 = G.GOALS_5884; const Value t86457 = element(t86456, g_46540); ({ const Value t86458[] = {s2_46531}; call(t86457, t86456, t86458, uint32_t(1)); }); });
return ({ Obj* t86459 = object(6); t86459->put(NM(1625), by3_46539); copyInto(t86459, o_46542); t86459->put(NM(219), Value(0.0)); t86459->put(NM(1075), ({ const Value t86460[] = {Value((base11_46541 * k_46532))}; call(G.round52_5710, undefined, t86460, uint32_t(1)); })); t86459->put(NM(145), ({ const Value t86461[] = {Value(((base11_46541 * k_46532) * 0.2))}; call(G.round52_5710, undefined, t86461, uint32_t(1)); })); t86459->put(NM(1081), Value(({ double t86463 = G.LAST_RACE_5766; Jmin(t86463, num(({ Value t86462 = get(s2_46531, NM(2121), SITE(54961)); add(t86462, Value((equal(g_46540, TX(767)) ? 9.0 : 8.0))); }))); }))); Value{t86459}; });
}
// function 174536
Value w5875(const Call& c) { (void)c;     Value x_46657 = c[0]; 
return element(x_46657, 1.0);
}
// function 175119
Value w5923(const Call& c) { (void)c;   const Value car3_46856 = c.fn->held_()[0];  Value x_46868 = c[0]; 
return Value(!equal(x_46868, car3_46856));
}
// function 175413
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value l_46970 = c[0]; 
return Value(!truthy(({ const Value t88365 = G.GONE2_5127; ({ const Value t88366[] = {get(get(l_46970, NM(1137), SITE(56938)), NM(495), SITE(56939))}; invoke(t88365, NM(84), SITE(56940), t88366, uint32_t(1)); }); })));
}
// function 175480
Value w5986(const Call& c) { (void)c;     Value g_47030 = c[0]; 
return Value(equal(get(g_47030, NM(107), SITE(57155)), TX(3124)));
}
// function 178024
Value w6180(const Call& c) { (void)c;   const Value s2_47630 = c.fn->held_()[0];  Value p2_47733 = c[0]; 
(void)({ const Value t90224 = p2_47733; ({ const Value t90225[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90224, NM(239), SITE(58169), t90225, uint32_t(3)); }); });
{ double r4_47734 = 0.0;
for (; (r4_47734 < 5.0); (r4_47734 = (r4_47734 + 1.0))) {
{ double c2_47735 = 0.0;
for (; ({ double t90228 = c2_47735; (t90228 < (6.0 - double(i32(r4_47734) & i32(1.0)))); }); (c2_47735 = (c2_47735 + 1.0))) {
if (({ double t90231 = ({ double t90229 = (r4_47734 * 6.0); (t90229 + c2_47735); }); (t90231 < (28.0 - num(({ const Value t90230 = get(s2_47630, NM(2248), SITE(58170)); truthy(t90230) ? t90230 : Value(0.0); })))); })) {
(void)({ const Value t90232 = p2_47733; ({ const Value t90233[] = {Value(({ double t90234 = (0.07 + (c2_47735 * 0.122)); (t90234 + (truthy(double(i32(r4_47734) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47734 * 0.105))), Value(0.058), ({ Value t90236 = listed({TX(4361), TX(4362), TX(4363)}); element(t90236, Jmod(({ double t90235 = r4_47734; (t90235 + c2_47735); }), 3.0)); }), TX(4364), Value(0.014)}; invoke(t90232, NM(171), SITE(58171), t90233, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 180212
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48247 = c.fn->held_()[0];  Value p2_48250 = c[0]; 
if (equal(n3_48247, Value(0.0))) {
{
(void)({ const Value t91829 = p2_48250; ({ const Value t91830[] = {({ const Value t91831 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91832[] = {Value(function(w6343, "", 1, {}, 2))}; invoke(t91831, NM(16), SITE(59019), t91832, uint32_t(1)); }); }), TX(1864), G.INK14_6194, Value(0.003)}; invoke(t91829, NM(124), SITE(59020), t91830, uint32_t(4)); }); });
}
}
if (equal(n3_48247, Value(1.0))) {
{
(void)({ const Value t91833 = p2_48250; ({ const Value t91834[] = {Value(0.0), Value(0.0), Value(0.015), TX(1839), G.INK14_6194, Value(0.003)}; invoke(t91833, NM(171), SITE(59021), t91834, uint32_t(6)); }); });
(void)({ const Value t91835 = p2_48250; ({ const Value t91836[] = {({ const Value t91837 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91838[] = {Value(function(w6344, "", 1, {}, 2))}; invoke(t91837, NM(16), SITE(59022), t91838, uint32_t(1)); }); }), TX(4654), Value(0.0)}; invoke(t91835, NM(124), SITE(59023), t91836, uint32_t(3)); }); });
}
}
if (equal(n3_48247, Value(2.0))) {
{
(void)({ const Value t91839 = p2_48250; ({ const Value t91840[] = {Value(0.0), Value(0.0), Value(0.015), TX(1863), G.INK14_6194, Value(0.003)}; invoke(t91839, NM(171), SITE(59024), t91840, uint32_t(6)); }); });
(void)({ const Value t91841 = p2_48250; ({ const Value t91842[] = {Value(0.0), Value(0.0), Value(function(w6345, "", 1, {}, 2)), Value(0.5)}; invoke(t91841, NM(664), SITE(59025), t91842, uint32_t(4)); }); });
}
}
if (equal(n3_48247, Value(3.0))) {
{
(void)({ const Value t91843 = p2_48250; ({ const Value t91844[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), G.INK14_6194, Value(0.003)}; invoke(t91843, NM(171), SITE(59026), t91844, uint32_t(6)); }); });
for (Walk t91845(listed({Value((-1.0)), Value(1.0)})); t91845.next();) { Value d_48254 = t91845.now();
(void)({ const Value t91846 = p2_48250; ({ const Value t91847[] = {Value((num(d_48254) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4656), G.INK14_6194, Value(0.003)}; invoke(t91846, NM(549), SITE(59027), t91847, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 180764
Value w6366(const Call& c) { (void)c;   const Value t_48316 = c.fn->held_()[0]; const Value X_48312 = c.fn->held_()[1]; const Value u_48317 = c.fn->held_()[2];  Value p_48321 = c[0]; 
if (less(t_48316, Value(10.6), 1)) {
(void)({ const Value t92048 = p_48321; ({ const Value t92049[] = {add(X_48312, Value(1.62)), Value(0.0), Value(function(w6367, "", 1, {}, 2))}; invoke(t92048, NM(664), SITE(59112), t92049, uint32_t(3)); }); });
} else {
(void)({ const Value t92050 = p_48321; ({ const Value t92051[] = {X_48312, Value(0.12), Value(function(w6368, "", 1, {u_48317, t_48316}, 2))}; invoke(t92050, NM(664), SITE(59113), t92051, uint32_t(3)); }); });
}
return undefined;
}
// function 181139
Value w6476(const Call& c) { (void)c;     Value p4_48648 = c[0]; 
return f2037(p4_48648, undefined);
}
// function 181635
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49046 = c.fn->held_()[0];  Value p3_49056 = c[0]; 
return ({ const Value t93423[] = {p3_49056, made(SHAPE(1129), {Value(less(t_49046, Value(2.3), 1)), Value((num(t_49046) * 5.0))})}; call(G.turbo_2428, undefined, t93423, uint32_t(2)); });
}
// contains 10
Value w6927(const Call& c) { (void)c;      
return Value(false);
}
// function 744
Value w7030(const Call& c) { (void)c;     Value g_50663 = c[0]; 
return element(g_50663, 1.0);
}
// function 832
Value w7047(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50705 = c.fn->held_()[0]; Box* X_50718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50709 = c.fn->held_()[2]; const Value fz_50716 = c.fn->held_()[3]; const Value grey2_50717 = c.fn->held_()[4]; const Value W9_50720 = c.fn->held_()[5]; const double gap3_50722 = num(c.fn->held_()[6]);  Value q2_50733 = c[0]; Value i_50734 = c[1]; 
(void)({ const Value t98498[] = {x_50705, ({ const Value t98499 = get(q2_50733, NM(664), SITE(64840)); truthy(t98499) ? t98499 : q2_50733; }), X_50718->v, y_50709, fz_50716, grey2_50717}; call(G.figure_105, undefined, t98498, uint32_t(6)); });
(void)(X_50718->v = ({ Value t98500 = X_50718->v; add(t98500, add(element(W9_50720, i_50734), Value(gap3_50722))); }));
return undefined;
}
// figure 898
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value x_50765 = c[0]; const Value t98586 = listOf(c[1]); Value name_50766 = element(t98586, 0.0); Value text2_50767 = element(t98586, 1.0); Value unit5_50768 = element(t98586, 2.0); Value c2_50769 = element(t98586, 3.0); Value most2_50770 = element(t98586, 4.0); Value l_50771 = c[2]; Value y_50772 = c[3]; Value t98587 = c[4]; if (t98587.undef()) t98587 = Value(19.0); Value fz_50773 = t98587; Value t98588 = c[5]; if (t98588.undef()) t98588 = TX(2922); Value grey2_50774 = t98588; 
(void)({ const Value t98589[] = {x_50765, name_50766, l_50771, Value(((num(y_50772) - (num(fz_50773) * 0.8)) - 3.5)), Value(12.0), grey2_50774}; call(G.label_60, undefined, t98589, uint32_t(6)); });
(void)({ const Value t98591 = ({ const Value t98590[] = {fz_50773, Value(600.0)}; call(G.F_31, undefined, t98590, uint32_t(2)); }); set(x_50765, NM(26), t98591, SITE(64896)); t98591; });
Value n3_50775 = get(({ const Value t98592 = x_50765; ({ const Value t98593[] = {TX(10)}; invoke(t98592, NM(28), SITE(64897), t98593, uint32_t(1)); }); }), NM(29), SITE(64898)); Value W9_50776 = ({ const Value t98596 = ({ Arr* t98594 = array(1); spread(t98594, Value(toStr(({ const Value t98595 = most2_50770; !t98595.none() ? t98595 : text2_50767; })))); Value{t98594}; }); ({ const Value t98597[] = {Value(function(w7055, "", 2, {n3_50775, x_50765}, 2)), Value(0.0)}; invoke(t98596, NM(132), SITE(64899), t98597, uint32_t(2)); }); });
(void)({ Value t98600 = add(l_50771, W9_50776); Value t98601 = ({ const Value t98598[] = {fz_50773, Value(600.0)}; call(G.F_31, undefined, t98598, uint32_t(2)); }); f4(x_50765, text2_50767, t98600, y_50772, t98601, ({ const Value t98599 = c2_50769; truthy(t98599) ? t98599 : get(G.C_30, NM(39), SITE(64900)); }), undefined); });
if (truthy(unit5_50768)) {
(void)({ const Value t98602[] = {x_50765, unit5_50768, add(add(l_50771, W9_50776), Value(3.0)), y_50772, Value(11.5), grey2_50774}; call(G.label_60, undefined, t98602, uint32_t(6)); });
}
return undefined;
}
// speed 1010
Value f7088(Value l_50883, double y_50884, Value f3_50885, Value x_50872, double v_50857, Value S44_50854, Value race2_50853, Value G22_50852, Value grey2_50856) { Globals& G = *now_; 
(void)({ const Value t98888 = ({ const Value t98887[] = {f3_50885, Value(600.0)}; call(G.F_31, undefined, t98887, uint32_t(2)); }); set(x_50872, NM(26), t98888, SITE(65226)); t98888; });
Value n3_50886 = get(({ const Value t98889 = x_50872; ({ const Value t98890[] = {TX(5444)}; invoke(t98889, NM(28), SITE(65227), t98890, uint32_t(1)); }); }), NM(29), SITE(65228));
(void)({ Value t98893 = add(l_50883, n3_50886); Value t98894 = ({ const Value t98891[] = {f3_50885, Value(600.0)}; call(G.F_31, undefined, t98891, uint32_t(2)); }); f4(x_50872, Value(v_50857), t98893, Value(y_50884), t98894, (truthy(({ const Value t98892 = get(S44_50854, NM(159), SITE(65231)); !truthy(t98892) ? t98892 : Value(!truthy(race2_50853)); })) ? get(G.C_30, NM(32), SITE(65229)) : get(G.C_30, NM(39), SITE(65230))), undefined); });
(void)({ const Value t98895[] = {x_50872, get(G.U_21, NM(126), SITE(65232)), ({ Value t98896 = add(l_50883, n3_50886); add(t98896, Value((truthy(get(G22_50852, NM(145), SITE(65233))) ? 4.0 : 5.0))); }), Value(y_50884), Value(13.0), grey2_50856}; call(G.label_60, undefined, t98895, uint32_t(6)); });
return undefined;
}
// function 1113
Value w7098(const Call& c) { (void)c;   const double dot4_50946 = num(c.fn->held_()[0]); const double minus_50947 = num(c.fn->held_()[1]); const double n3_50945 = num(c.fn->held_()[2]); const double fs_50940 = num(c.fn->held_()[3]); const Value cw_50936 = c.fn->held_()[4]; const Value x_50930 = c.fn->held_()[5];  const Value t98967 = listOf(c[0]); Value unit5_50948 = element(t98967, 2.0); Value dec_50949 = element(t98967, 3.0); Value top3_50950 = element(t98967, 4.0); Value t98968 = element(t98967, 7.0); if (t98968.undef()) t98968 = Value(0.0); Value low9_50951 = t98968; 

return Value(Jmin(fs_50940, ({ double t98972 = ((num(cw_50936) - num(get(({ const Value t98969 = x_50930; ({ const Value t98970[] = {unit5_50948}; invoke(t98969, NM(28), SITE(65299), t98970, uint32_t(1)); }); }), NM(29), SITE(65300)))) - 11.0); (t98972 / ({ Value t98971 = f7099(top3_50950, dec_50949, dot4_50946, minus_50947, n3_50945); Jmax(num(t98971), num(f7099(low9_50951, dec_50949, dot4_50946, minus_50947, n3_50945))); })); })));
}
// draw 1380
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51139 = c[0]; 
Value x_51140 = ({ const Value t99402 = get(self, NM(103), SITE(65656)); invoke(t99402, NM(1285), SITE(65657), nullptr, uint32_t(0)); });
if ((!truthy(x_51140) || !truthy(get(self, NM(2704), SITE(65658))))) {
return undefined;
}
const Value t99403 = get(self, NM(103), SITE(65659)); needObject(t99403); Value w_51141 = get(t99403, NM(4), SITE(65660)); Value h4_51142 = get(t99403, NM(140), SITE(65661)); double foot8_51143 = 16.0; double H7_51144 = ((num(h4_51142) - foot8_51143) / 2.0); Value X_51145 = Value(function(w7135, "X", 1, {w_51141, self}, 2)); Value hi_51146 = ({ const Value t99404 = get(self, NM(2087), SITE(65662)); truthy(t99404) ? t99404 : get(self, NM(2704), SITE(65663)); }); Value best2_51147 = ({ const Value t99409 = ({ Value t99406; t99406 = ({ const Value t99407 = get(self, NM(617), SITE(65664)); if (t99407.none()) goto L99405; get(t99407, NM(2071), SITE(65665)); }); L99405: t99406; }); truthy(t99409) ? t99409 : ({ const Value t99408[] = {hi_51146}; call(G.peaks_57, undefined, t99408, uint32_t(1)); }); }); Value key7_51148 = ({ const Value t99413 = ({ const Value t99411 = ({ const Value t99410 = best2_51147; invoke(t99410, NM(212), SITE(65666), nullptr, uint32_t(0)); }); ({ const Value t99412[] = {get(global(NM(14), SITE(65667)), NM(15), SITE(65668))}; invoke(t99411, NM(16), SITE(65669), t99412, uint32_t(1)); }); }); invoke(t99413, NM(17), SITE(65670), nullptr, uint32_t(0)); });
if (!equal(key7_51148, get(self, NM(221), SITE(65671)))) {
{
(void)({ const Value t99414 = key7_51148; set(self, NM(221), t99414, SITE(65672)); t99414; });
(void)({ const bool t99415 = true; set(get(self, NM(103), SITE(65673)), NM(2569), Value(t99415), SITE(65674)); t99415; });
}
}
(void)({ const Value t99416 = get(self, NM(103), SITE(65675)); ({ const Value t99417[] = {Value(function(w7136, "", 1, {X_51145, h4_51142, Value(foot8_51143), w_51141, Value(H7_51144), hi_51146, best2_51147, self}, 2))}; invoke(t99416, NM(1963), SITE(65676), t99417, uint32_t(1)); }); });
Value S44_51149 = get(self, NM(617), SITE(65677));
if (truthy(S44_51149)) {
for (Walk t99418(listed({listed({get(S44_51149, NM(1286), SITE(65678)), TX(5477), Value(1.4)}), listed({get(S44_51149, NM(2057), SITE(65679)), get(G.C_30, NM(39), SITE(65680)), Value(1.8)})})); t99418.next();) { const Value t99419 = listOf(t99418.now()); Value l_51173 = element(t99419, 0.0); Value c2_51174 = element(t99419, 1.0); Value lw_51175 = element(t99419, 2.0);
{ Box* k_51176 = box(Value(0.0));
for (bool t99420 = false;; t99420 = true) { if (t99420) { k_51176 = box(k_51176->v); (k_51176->v = Value((num(k_51176->v) + 1.0)));
 } if (!less(k_51176->v, Value(2.0), 0)) break;
{
double y02_51177 = (H7_51144 * num(add(k_51176->v, Value(1.0))));
(void)({ const Value t99421 = c2_51174; set(x_51140, NM(289), t99421, SITE(65681)); t99421; });
(void)({ const Value t99422 = lw_51175; set(x_51140, NM(290), t99422, SITE(65682)); t99422; });
(void)({ const Value t99423 = TX(225); set(x_51140, NM(303), t99423, SITE(65683)); t99423; });
(void)({ const Value t99424 = x_51140; invoke(t99424, NM(119), SITE(65684), nullptr, uint32_t(0)); });
Box* on14_51178 = box(Value(false));
(void)({ const Value t99426 = ({ const Value t99425[] = {l_51173}; call(G.evened_58, undefined, t99425, uint32_t(1)); }); ({ const Value t99427[] = {Value(function(w7143, "", 2, {Value(reinterpret_cast<uint64_t>(k_51176), 0), X_51145, Value(y02_51177), Value(H7_51144), Value(reinterpret_cast<uint64_t>(on14_51178), 0), x_51140, self}, 2))}; invoke(t99426, NM(21), SITE(65685), t99427, uint32_t(1)); }); });
(void)({ const Value t99428 = x_51140; invoke(t99428, NM(291), SITE(65686), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99429 = t_51139; !truthy(t99429) ? t99429 : Value(less(get(t_51139, NM(0), SITE(65687)), Value(200.0), 1)); }))) {
(void)({ const Value t99430 = listed({Value(Jmax(0.0, num(get(t_51139, NM(2002), SITE(65688))))), Value(Jmax(0.0, num(get(t_51139, NM(1), SITE(65689)))))}); ({ const Value t99431[] = {Value(function(w7144, "", 2, {Value(H7_51144), w_51141, X_51145, t_51139, x_51140, self}, 2))}; invoke(t99430, NM(21), SITE(65690), t99431, uint32_t(1)); }); });
}
return undefined;
}
// live 2989
Value w7274(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1];  Value p_52097 = c[0]; Value S44_52098 = c[1]; Value D11_52099 = c[2]; Value v_52100 = c[3]; 
Value t_52101 = get(v_52100, NM(174), SITE(67082)); Value I2_52102 = TX(6002); Value off3_52103 = TX(6003); Value on14_52104 = listed({({ const Value t101759 = get(v_52100, NM(220), SITE(67083)); !truthy(t101759) ? t101759 : Value((less(({ const Value t101757 = get(t_52101, NM(2694), SITE(67084)); !t101757.none() ? t101757 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t101758 = get(t_52101, NM(2695), SITE(67085)); truthy(t101758) ? t101758 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52101, NM(2696), SITE(67086))))});
(void)({ const Value t101760 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t101761[] = {Value(function(w7275, "", 2, {p_52097, v_52100, on14_52104}, 2))}; invoke(t101760, NM(21), SITE(67087), t101761, uint32_t(1)); }); });
(void)({ const Value t101762 = p_52097; ({ const Value t101763[] = {get(v_52100, NM(1110), SITE(67088)), Value(74.0), Value(56.0), Value(22.0), I2_52102, off3_52103, made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t101762, NM(2739), SITE(67089), t101763, uint32_t(7)); }); });
(void)({ const Value t101764 = p_52097; ({ const Value t101765[] = {get(v_52100, NM(38), SITE(67090)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t101766 = v_52100; ({ const Value t101767[] = {I2_52102, TX(6005)}; invoke(t101766, NM(190), SITE(67091), t101767, uint32_t(2)); }); }), off3_52103, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101764, NM(2739), SITE(67092), t101765, uint32_t(7)); }); });
(void)({ const Value t101768 = p_52097; ({ const Value t101769[] = {Value(98.0), Value((-22.0)), ({ const Value t101770[] = {Value(((-120.0) + (240.0 * num(({ const Value t101771[] = {Value((num((truthy(get(v_52100, NM(220), SITE(67094))) ? ({ const Value t101772 = get(t_52101, NM(2054), SITE(67093)); truthy(t101772) ? t101772 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp64_51218, undefined, t101771, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101770, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t101768, NM(1512), SITE(67095), t101769, uint32_t(8)); }); });
(void)({ const Value t101773 = p_52097; ({ const Value t101774[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t101775 = p_52097; ({ const Value t101776[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4831)}; invoke(t101775, NM(335), SITE(67096), t101776, uint32_t(6)); }); })}; invoke(t101773, NM(349), SITE(67097), t101774, uint32_t(4)); }); });
(void)({ const Value t101777 = p_52097; ({ const Value t101778[] = {Value((-66.0)), Value((-2.0)), ({ const Value t101779 = p_52097; ({ const Value t101780[] = {S44_52098, get(v_52100, NM(0), SITE(67098))}; invoke(t101779, NM(1502), SITE(67099), t101780, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t101777, NM(1512), SITE(67100), t101778, uint32_t(8)); }); });
(void)({ const Value t101781 = p_52097; ({ const Value t101782[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t101783 = p_52097; ({ const Value t101784[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4831)}; invoke(t101783, NM(335), SITE(67101), t101784, uint32_t(6)); }); })}; invoke(t101781, NM(349), SITE(67102), t101782, uint32_t(4)); }); });
(void)({ const Value t101785 = p_52097; ({ const Value t101786[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t101785, NM(48), SITE(67103), t101786, uint32_t(5)); }); });
return undefined;
}
// box 4647
Value w7381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52819 = c[0]; Value t_52820 = c[1]; Value w_52821 = c[2]; Value h4_52822 = c[3]; Value r4_52823 = c[4]; Value c2_52824 = c[5]; Value e_52825 = c[6]; Value t103281 = c[7]; if (t103281.undef()) t103281 = Value(1.0); Value ew_52826 = t103281; 
Value x_52827 = get(self, NM(7), SITE(67999));
(void)({ const Value t103282 = x_52827; invoke(t103282, NM(119), SITE(68000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103286 = ({ const Value t103283 = get(self, NM(382), SITE(68001)); !truthy(t103283) ? t103283 : Value(less(w_52821, element(get(self, NM(382), SITE(68002)), 2.0), 0)); }); !truthy(t103286) ? t103286 : ({ const Value t103284 = self; ({ const Value t103285[] = {add(l_52819, Value((num(w_52821) / 2.0))), add(t_52820, Value((num(h4_52822) / 2.0))), Value(0.9)}; invoke(t103284, NM(1135), SITE(68003), t103285, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52827, NM(1626), SITE(68004)))) { (void)({ const Value t103287 = x_52827; ({ const Value t103288[] = {l_52819, t_52820, w_52821, h4_52822, r4_52823}; invoke(t103287, NM(1626), SITE(68005), t103288, uint32_t(5)); }); });
 } else { (void)({ const Value t103289 = x_52827; ({ const Value t103290[] = {l_52819, t_52820, w_52821, h4_52822}; invoke(t103289, NM(120), SITE(68006), t103290, uint32_t(4)); }); });
 }
if (truthy(c2_52824)) {
{
(void)({ const Value t103291 = c2_52824; set(x_52827, NM(27), t103291, SITE(68007)); t103291; });
(void)({ const Value t103292 = x_52827; invoke(t103292, NM(204), SITE(68008), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52825)) {
{
(void)({ const Value t103293 = e_52825; set(x_52827, NM(289), t103293, SITE(68009)); t103293; });
(void)({ const Value t103294 = ew_52826; set(x_52827, NM(290), t103294, SITE(68010)); t103294; });
(void)({ const Value t103295 = x_52827; invoke(t103295, NM(291), SITE(68011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 4694
Value w7385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_52842 = c[0]; Value y02_52843 = c[1]; Value x12_52844 = c[2]; Value y12_52845 = c[3]; Value s2_52846 = restArgs(c, 4); 
Value g_52847 = ({ const Value t103324 = get(self, NM(7), SITE(68031)); ({ const Value t103325[] = {x02_52842, y02_52843, x12_52844, y12_52845}; invoke(t103324, NM(301), SITE(68032), t103325, uint32_t(4)); }); });
(void)({ const Value t103326 = s2_52846; ({ const Value t103327[] = {Value(function(w7386, "", 2, {g_52847, s2_52846}, 2))}; invoke(t103326, NM(21), SITE(68033), t103327, uint32_t(1)); }); });
return g_52847;
}
// two6 4917
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53020 = c[0]; 
return ({ const Value t103661 = ({ const Value t103659 = Value(Jround(num(({ const Value t103658[] = {n3_53020, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103658, uint32_t(3)); })))); ({ const Value t103660[] = {Value(16.0)}; invoke(t103659, NM(1193), SITE(68261), t103660, uint32_t(1)); }); }); ({ const Value t103662[] = {Value(2.0), TX(10)}; invoke(t103661, NM(1194), SITE(68262), t103662, uint32_t(2)); }); });
}
// live 5592
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value p_53327 = c[0]; Value S44_53328 = c[1]; Value D11_53329 = c[2]; Value v_53330 = c[3]; 
for (Walk t104692(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53330, NM(174), SITE(68912)), NM(2695), SITE(68913)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53330, NM(38), SITE(68914)), TX(18)))})})); t104692.next();) { const Value t104693 = listOf(t104692.now()); Value px3_53331 = element(t104693, 0.0); Value c2_53332 = element(t104693, 1.0); Value on14_53333 = element(t104693, 2.0);
(void)({ const Value t104694 = p_53327; ({ const Value t104695[] = {px3_53331, Value(74.0), Value(6.0), c2_53332, ({ const Value t104696 = get(v_53330, NM(220), SITE(68915)); !truthy(t104696) ? t104696 : on14_53333; }), TX(4416)}; invoke(t104694, NM(133), SITE(68916), t104695, uint32_t(6)); }); });
}
(void)({ const Value t104697 = p_53327; ({ const Value t104698[] = {get(v_53330, NM(38), SITE(68917)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t104699 = v_53330; ({ const Value t104700[] = {TX(6353), TX(6359)}; invoke(t104699, NM(190), SITE(68918), t104700, uint32_t(2)); }); }), ({ Obj* t104701 = object(3); copyInto(t104701, G.DECO_162); t104701->put(NM(4), Value(0.6)); t104701->put(NM(1960), Value(14.0)); Value{t104701}; })}; invoke(t104697, NM(2732), SITE(68919), t104698, uint32_t(6)); }); });
(void)({ const Value t104702 = p_53327; ({ const Value t104703[] = {get(v_53330, NM(1110), SITE(68920)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t104704 = object(4); copyInto(t104704, G.DECO_162); t104704->put(NM(4), Value(0.6)); t104704->put(NM(359), Value(0.34)); t104704->put(NM(1960), Value(29.0)); Value{t104704}; })}; invoke(t104702, NM(2732), SITE(68921), t104703, uint32_t(6)); }); });
(void)({ const Value t104705 = p_53327; ({ const Value t104706[] = {get(v_53330, NM(2740), SITE(68922)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1301), {Value(1.0), Value(30.0)})}; invoke(t104705, NM(39), SITE(68923), t104706, uint32_t(6)); }); });
(void)({ const Value t104707 = p_53327; ({ const Value t104708[] = {Value(0.0), Value((-23.0)), ({ const Value t104709 = p_53327; ({ const Value t104710[] = {S44_53328, get(v_53330, NM(0), SITE(68924))}; invoke(t104709, NM(1502), SITE(68925), t104710, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4332), Value(14.0)}; invoke(t104707, NM(1512), SITE(68926), t104708, uint32_t(8)); }); });
(void)({ const Value t104711 = p_53327; ({ const Value t104712[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t104713 = p_53327; ({ const Value t104714[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t104713, NM(312), SITE(68927), t104714, uint32_t(3)); }); })}; invoke(t104711, NM(349), SITE(68928), t104712, uint32_t(4)); }); });
return undefined;
}
// T 6535
Value w7572(const Call& c) { (void)c;     Value f3_53773 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53773))));
}
// draw 7052
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54035 = c[0]; Value o_54036 = c[1]; Value dt_54037 = c[2]; 
if (truthy(({ const Value t106789 = get(self, NM(1137), SITE(70361)); !truthy(t106789) ? t106789 : Value((({ Value t106787 = get(self, NM(610), SITE(70362)); !equal(t106787, get(self, NM(814), SITE(70363))); }) || ({ Value t106788 = get(self, NM(2766), SITE(70364)); !equal(t106788, get(self, NM(424), SITE(70365))); }))); }))) {
(void)({ const Value t106790 = self; ({ const Value t106791[] = {get(self, NM(1137), SITE(70366)), get(self, NM(2765), SITE(70367))}; invoke(t106790, NM(2527), SITE(70368), t106791, uint32_t(2)); }); });
}
Value x_54038 = ({ const Value t106792 = get(self, NM(103), SITE(70369)); invoke(t106792, NM(1285), SITE(70370), nullptr, uint32_t(0)); });
{
bool on15_54076 = !!truthy(get(t_54035, NM(449), SITE(70371)));
if ((on15_54076 && !truthy(get(self, NM(220), SITE(70372))))) {
(void)({ const double t106793 = 1.5; set(self, NM(665), Value(t106793), SITE(70373)); t106793; });
}
(void)({ const bool t106794 = on15_54076; set(self, NM(220), Value(t106794), SITE(70374)); t106794; });
if (less(get(self, NM(665), SITE(70375)), Value(0.0), 1)) {
(void)({ const Value t106795 = self; const Value t106797 = get(t106795, NM(665), SITE(70376)); const double t106798 = (num(t106797) - num(dt_54037)); set(t106795, NM(665), Value(t106798), SITE(70377)); t106798; });
}
}
if ((!truthy(x_54038) || !truthy(get(self, NM(1137), SITE(70378))))) {
return undefined;
}
Value D11_54039 = get(self, NM(550), SITE(70379)); Value S44_54040 = get(self, NM(846), SITE(70380)); Value red_54041 = get(S44_54040, NM(24), SITE(70381)); Value want_54042 = ({ const Value t106799 = get(o_54036, NM(22), SITE(70382)); truthy(t106799) ? t106799 : TX(195); }); bool help_54043 = (!equal(get(o_54036, NM(189), SITE(70383)), Value(false)) && !equal(want_54042, TX(3560))); Value kind3_54044 = (!help_54043 ? TX(3560) : (equal(want_54042, TX(195)) ? get(D11_54039, NM(484), SITE(70384)) : want_54042)); bool row9_54045 = (!equal(kind3_54044, TX(3560)) && !equal(kind3_54044, TX(1293))); Value best2_54046 = (less(get(t_54035, NM(2620), SITE(70386)), Value(0.0), 1) ? get(t_54035, NM(2620), SITE(70385)) : Value((num(red_54041) * 0.985)));
(void)({ Value t106803 = G.HUD_71; ({ const bool t106802 = !!truthy(({ const Value t106801 = ({ const Value t106800 = get(D11_54039, NM(1911), SITE(70387)); truthy(t106800) ? t106800 : get(D11_54039, NM(2170), SITE(70388)); }); truthy(t106801) ? t106801 : get(D11_54039, NM(80), SITE(70389)); })); set(t106803, NM(136), Value(t106802), SITE(70390)); t106802; }); });
Value quiet4_54047 = get(self, NM(2335), SITE(70391)); Value less2_54048 = ({ const bool t106804 = !truthy(get(self, NM(34), SITE(70392))); !t106804 ? Value(t106804) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54049 = ({ const Value t106807 = quiet4_54047; !truthy(t106807) ? t106807 : Value(!truthy(({ const Value t106806 = ({ const Value t106805 = get(G.HUD_71, NM(136), SITE(70393)); !truthy(t106805) ? t106805 : less2_54048; }); !truthy(t106806) ? t106806 : Value(!truthy(get(G.upright_67, NM(2568), SITE(70394)))); }))); }); Value size2_54050 = (truthy(less2_54048) ? add(Value(1.0), get(G.HUD_71, NM(673), SITE(70395))) : (truthy(get(G.EYE_113, NM(680), SITE(70397))) ? get(G.HUD_71, NM(452), SITE(70396)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1494), SITE(70398)), Value(row9_54045)) || ({ Value t106808 = get(self, NM(1305), SITE(70399)); !equal(t106808, get(self, NM(34), SITE(70400))); })) || !equal(get(self, NM(2584), SITE(70401)), quiet4_54047)) || !equal(get(self, NM(452), SITE(70402)), size2_54050)) || ({ Value t106810 = get(self, NM(2236), SITE(70403)); !equal(t106810, ({ Value t106809 = get(G.U_21, NM(1221), SITE(70404)); add(t106809, get(G.U_21, NM(126), SITE(70405))); })); }))) {
{
(void)({ const Value t106812 = ({ Value t106811 = get(G.U_21, NM(1221), SITE(70406)); add(t106811, get(G.U_21, NM(126), SITE(70407))); }); set(self, NM(2236), t106812, SITE(70408)); t106812; });
(void)({ const bool t106813 = row9_54045; set(self, NM(1494), Value(t106813), SITE(70409)); t106813; });
(void)({ const Value t106814 = get(self, NM(34), SITE(70410)); set(self, NM(1305), t106814, SITE(70411)); t106814; });
(void)({ const Value t106815 = quiet4_54047; set(self, NM(2584), t106815, SITE(70412)); t106815; });
(void)({ const Value t106816 = size2_54050; set(self, NM(452), t106816, SITE(70413)); t106816; });
(void)({ const bool t106817 = true; set(get(self, NM(103), SITE(70414)), NM(2569), Value(t106817), SITE(70415)); t106817; });
}
}
Value L5_54051 = ({ const Value t106818 = self; ({ const Value t106819[] = {Value(row9_54045)}; invoke(t106818, NM(1136), SITE(70416), t106819, uint32_t(1)); }); }); bool on14_54052 = !!truthy(get(t_54035, NM(449), SITE(70417)));
Value A3_54053 = get(o_54036, NM(133), SITE(70418)); double dusk5_54054 = (truthy(A3_54053) ? (1.0 - num(({ const Value t106820 = global(NM(14), SITE(70419)); ({ Arr* t106821 = array(1); spread(t106821, get(A3_54053, NM(756), SITE(70420))); const Value t106821r = invoke(t106820, NM(130), SITE(70421), t106821->a, uint32_t(t106821->n)); keep(t106821); t106821r; }); }))) : 0.0); bool night11_54055 = (dusk5_54054 > 0.02); double shine5_54056 = (night11_54055 ? ({ Value t106824 = ({ const Value t106822[] = {get(A3_54053, NM(220), SITE(70422))}; call(G.clamp2_136, undefined, t106822, uint32_t(1)); }); (num(t106824) * num(({ const Value t106823[] = {Value(((dusk5_54054 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t106823, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t106833 = get(get(self, NM(103), SITE(70423)), NM(2569), SITE(70424)); truthy(t106833) ? t106833 : Value(({ Value t106832 = get(self, NM(2768), SITE(70425)); !equal(t106832, ({ Value t106831 = add(({ Value t106826; t106826 = ({ const Value t106827 = A3_54053; if (t106827.none()) goto L106825; get(t106827, NM(126), SITE(70426)); }); L106825: t106826; }), TX(254)); add(t106831, ({ Value t106829; t106829 = ({ const Value t106830 = A3_54053; if (t106830.none()) goto L106828; get(t106830, NM(116), SITE(70427)); }); L106828: t106829; })); })); })); }))) {
{
(void)({ const bool t106834 = false; set(self, NM(2769), Value(t106834), SITE(70428)); t106834; });
(void)({ const Value t106842 = ({ Value t106841 = add(({ Value t106836; t106836 = ({ const Value t106837 = A3_54053; if (t106837.none()) goto L106835; get(t106837, NM(126), SITE(70429)); }); L106835: t106836; }), TX(254)); add(t106841, ({ Value t106839; t106839 = ({ const Value t106840 = A3_54053; if (t106840.none()) goto L106838; get(t106840, NM(116), SITE(70430)); }); L106838: t106839; })); }); set(self, NM(2768), t106842, SITE(70431)); t106842; });
}
}
(void)({ const Value t106843 = get(self, NM(103), SITE(70432)); ({ const Value t106844[] = {Value(function(w7630, "", 1, {L5_54051, quiet4_54047, none2_54049, D11_54039, S44_54040, self}, 2))}; invoke(t106843, NM(1963), SITE(70433), t106844, uint32_t(1)); }); });
double air_54057 = num((night11_54055 ? ({ const Value t106845 = global(NM(14), SITE(70434)); ({ Arr* t106846 = array(1); spread(t106846, get(A3_54053, NM(756), SITE(70435))); const Value t106846r = invoke(t106845, NM(130), SITE(70436), t106846->a, uint32_t(t106846->n)); keep(t106846); t106846r; }); }) : Value(1.0))); Value self2_54058 = (truthy(({ const bool t106849 = on14_54052; !t106849 ? Value(t106849) : ({ const Value t106848 = get(D11_54039, NM(2170), SITE(70438)); truthy(t106848) ? t106848 : get(D11_54039, NM(2757), SITE(70439)); }); })) ? (truthy(get(D11_54039, NM(2170), SITE(70437))) ? ({ const Value t106847[] = {Value(0.5), Value(0.9), Value(shine5_54056)}; call(G.mix_138, undefined, t106847, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54059 = Jmax(air_54057, num(self2_54058)); Value last4_54060 = (night11_54055 ? ({ const Value t106850[] = {Value(unlit2_54059), Value(1.0), Value((truthy(get(D11_54039, NM(2170), SITE(70440))) ? 0.0 : shine5_54056))}; call(G.mix_138, undefined, t106850, uint32_t(3)); }) : Value(1.0)); double first4_54061 = ((night11_54055 && !truthy(get(D11_54039, NM(2170), SITE(70441)))) ? Jmin(1.0, (num(({ const Value t106851[] = {Value(unlit2_54059), Value(Jmax(air_54057, 0.02)), Value(shine5_54056)}; call(G.mix_138, undefined, t106851, uint32_t(3)); })) / num(last4_54060))) : 1.0);
Value dim15_54062 = Value(function(w7632, "dim15", 1, {A3_54053, x_54038, self}, 2));
if (night11_54055) {
{
(void)({ const Value t106852[] = {Value(first4_54061)}; call(dim15_54062, undefined, t106852, uint32_t(1)); });
if (((shine5_54056 > 0.01) && !truthy(get(D11_54039, NM(2170), SITE(70442))))) {
(void)({ const Value t106853 = self; ({ const Value t106854[] = {x_54038, D11_54039, S44_54040, L5_54051, get(A3_54053, NM(126), SITE(70443)), Value(shine5_54056), get(A3_54053, NM(116), SITE(70444))}; invoke(t106853, NM(190), SITE(70445), t106854, uint32_t(7)); }); });
}
}
}
double sw_54063 = (less(get(self, NM(665), SITE(70447)), Value(0.3), 1) ? std::sin(({ Value t106856 = ({ const Value t106855[] = {Value(((1.5 - num(get(self, NM(665), SITE(70446)))) / 1.2))}; call(G.clamp2_136, undefined, t106855, uint32_t(1)); }); (num(t106856) * G.PI_134); })) : 0.0); double aim3_54064 = ({ Value t106858 = ({ const Value t106857 = get(t_54035, NM(0), SITE(70448)); truthy(t106857) ? t106857 : Value(0.0); }); Jmax(num(t106858), (sw_54063 * num(get(S44_54040, NM(130), SITE(70449))))); }); bool test_54065 = (on14_54052 && less(get(self, NM(665), SITE(70450)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54039, NM(2729), SITE(70451)))), TX(1960))) {
{
if (({ Value t106863 = ({ const Value t106859 = self; const Value t106861 = get(t106859, NM(2212), SITE(70452)); const Value t106862 = add(t106861, dt_54037); set(t106859, NM(2212), t106862, SITE(70453)); t106862; }); less(t106863, Value(((1.0 / num(get(D11_54039, NM(2729), SITE(70454)))) - 0.002)), 3); })) {
{
(void)({ const double t106864 = 0.0; set(self, NM(2212), Value(t106864), SITE(70455)); t106864; });
(void)({ const double t106865 = aim3_54064; set(self, NM(1567), Value(t106865), SITE(70456)); t106865; });
}
}
(void)({ const Value t106866 = get(self, NM(1567), SITE(70457)); set(self, NM(126), t106866, SITE(70458)); t106866; });
}
} else {
if (less(dt_54037, Value(0.12), 1)) {
{
(void)({ const double t106867 = aim3_54064; set(self, NM(126), Value(t106867), SITE(70459)); t106867; });
(void)({ const double t106868 = 0.0; set(self, NM(2764), Value(t106868), SITE(70460)); t106868; });
}
} else {
{
const Value t106871 = listOf(({ const Value t106870 = ({ Value t106869 = G.MOVE_177; element(t106869, get(D11_54039, NM(2729), SITE(70461))); }); truthy(t106870) ? t106870 : get(G.MOVE_177, NM(366), SITE(70462)); })); Value q2_54084 = element(t106871, 0.0); Value z_54085 = element(t106871, 1.0); Value wob_54086 = element(t106871, 2.0); double m3_54087 = std::ceil((num(dt_54037) / 0.006)); double e_54088 = (num(dt_54037) / m3_54087);
{ double i_54089 = 0.0;
for (; (i_54089 < m3_54087); (i_54089 = (i_54089 + 1.0))) {
{
(void)({ const Value t106873 = self; const Value t106875 = get(t106873, NM(2764), SITE(70463)); const Value t106876 = add(t106875, Value((({ double t106879 = ({ double t106877 = (num(q2_54084) * num(q2_54084)); (t106877 * (aim3_54064 - num(get(self, NM(126), SITE(70464))))); }); (t106879 - ({ double t106878 = ((2.0 * num(z_54085)) * num(q2_54084)); (t106878 * num(get(self, NM(2764), SITE(70465)))); })); }) * e_54088))); set(t106873, NM(2764), t106876, SITE(70466)); t106876; });
(void)({ const Value t106880 = self; const Value t106882 = get(t106880, NM(126), SITE(70467)); const Value t106883 = add(t106882, Value((num(get(self, NM(2764), SITE(70468))) * e_54088))); set(t106880, NM(126), t106883, SITE(70469)); t106883; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70470)))) < 1000000.0)) {
{
(void)({ const double t106884 = aim3_54064; set(self, NM(126), Value(t106884), SITE(70471)); t106884; });
(void)({ const double t106885 = 0.0; set(self, NM(2764), Value(t106885), SITE(70472)); t106885; });
}
}
(void)({ const Value t106887 = add(({ const Value t106886 = get(self, NM(1236), SITE(70473)); truthy(t106886) ? t106886 : Value(0.0); }), dt_54037); set(self, NM(1236), t106887, SITE(70474)); t106887; });
(void)({ const double t106893 = (truthy(({ const Value t106892 = wob_54086; !truthy(t106892) ? t106892 : get(t_54035, NM(2532), SITE(70479)); })) ? ({ double t106891 = ({ double t106889 = ((num(wob_54086) * num(get(S44_54040, NM(130), SITE(70475)))) * 0.0028); (t106889 * ({ double t106888 = std::sin((num(get(self, NM(1236), SITE(70476))) * 41.0)); (t106888 + std::sin((num(get(self, NM(1236), SITE(70477))) * 67.0))); })); }); (t106891 * num(({ const Value t106890[] = {Value((1.4 - ((aim3_54064 / num(get(S44_54040, NM(24), SITE(70478)))) * 1.6)))}; call(G.clamp2_136, undefined, t106890, uint32_t(1)); }))); }) : 0.0); set(self, NM(2770), Value(t106893), SITE(70480)); t106893; });
}
}
}
double rpm_54066 = Jmax(0.0, num(({ Value t106895 = get(self, NM(126), SITE(70481)); add(t106895, ({ const Value t106894 = get(self, NM(2770), SITE(70482)); truthy(t106894) ? t106894 : Value(0.0); })); })));
if (less(Value(rpm_54066), get(self, NM(298), SITE(70483)), 1)) {
{
(void)({ const double t106896 = rpm_54066; set(self, NM(298), Value(t106896), SITE(70484)); t106896; });
(void)({ const double t106897 = 1.4; set(self, NM(2763), Value(t106897), SITE(70485)); t106897; });
}
} else {
if ((({ const Value t106898 = self; const Value t106900 = get(t106898, NM(2763), SITE(70486)); const double t106901 = (num(t106900) - num(dt_54037)); set(t106898, NM(2763), Value(t106901), SITE(70487)); t106901; }) < 0.0)) {
(void)({ const Value t106902 = self; const Value t106904 = get(t106902, NM(298), SITE(70488)); const Value t106905 = add(t106904, Value(({ double t106906 = (rpm_54066 - num(get(self, NM(298), SITE(70489)))); (t106906 * Jmin(1.0, (num(dt_54037) * 3.0))); }))); set(t106902, NM(298), t106905, SITE(70490)); t106905; });
}
}
(void)({ const Value t106907 = self; const Value t106909 = get(t106907, NM(639), SITE(70491)); const Value t106910 = add(t106909, Value(((({ double t106912 = Jmin(((num(({ const Value t106911 = get(t_54035, NM(0), SITE(70492)); truthy(t106911) ? t106911 : Value(0.0); })) / 60.0) * num(dt_54037)), 0.4); (t106912 * G.TAU2_135); }) / 40.0) * 6.0))); set(t106907, NM(639), t106910, SITE(70493)); t106910; });
(void)({ const Value t106913 = self; const Value t106915 = get(t106913, NM(1051), SITE(70494)); const Value t106916 = add(t106915, dt_54037); set(t106913, NM(1051), t106916, SITE(70495)); t106916; });
bool flash4_54067 = (Jmod(double(i32((num(get(self, NM(1051), SITE(70496))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54068 = ({ const Value t106917 = get(get(self, NM(1137), SITE(70497)), NM(411), SITE(70498)); !truthy(t106917) ? t106917 : Value(equal(get(t_54035, NM(38), SITE(70499)), Value((-1.0)))); }); Value dark5_54069 = ({ const bool t106919 = !on14_54052; !t106919 ? Value(t106919) : ({ const Value t106918 = get(D11_54039, NM(2757), SITE(70500)); truthy(t106918) ? t106918 : get(D11_54039, NM(2170), SITE(70501)); }); });
Value gear_54070 = (equal(get(t_54035, NM(38), SITE(70506)), Value((-1.0))) ? (truthy(get(get(self, NM(1137), SITE(70502)), NM(411), SITE(70503))) ? TX(304) : TX(17)) : (!truthy(get(t_54035, NM(38), SITE(70505))) ? TX(18) : Value(toStr(get(t_54035, NM(38), SITE(70504)))))); double speed_54071 = (truthy(prop2_54068) ? (Jround((num(({ const Value t106920 = get(self, NM(989), SITE(70507)); ({ const Value t106921[] = {TX(1958), ({ const Value t106922 = get(t_54035, NM(0), SITE(70508)); truthy(t106922) ? t106922 : Value(0.0); }), get(S44_54040, NM(130), SITE(70509)), Value(0.0)}; invoke(t106920, NM(81), SITE(70510), t106921, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t106923 = get(self, NM(989), SITE(70511)); ({ const Value t106924[] = {TX(1811), Value(({ Value t106926 = ({ const Value t106925 = get(t_54035, NM(1991), SITE(70512)); truthy(t106925) ? t106925 : Value(0.0); }); (num(t106926) * num(get(G.U_21, NM(152), SITE(70513)))); })), Value(300.0), Value(0.0)}; invoke(t106923, NM(81), SITE(70514), t106924, uint32_t(4)); }); })))));
Value Q6_54072 = ({ const Value t106928 = self; Value t106927 = get(t106928, NM(806), SITE(70515)); if (!truthy(t106927)) { t106927 = Value(object()); set(t106928, NM(806), t106927, SITE(70516)); } t106927; });
for (Walk t106929(listed({listed({TX(5417), Value(0.0), Value(9.0)}), listed({TX(5415), Value(20.0), Value(5.0)}), listed({TX(5419), Value(20.0), Value(5.0)}), listed({TX(5410), Value(0.0), Value(4.0)}), listed({TX(1663), Value(0.0), Value(22.0)}), listed({TX(5227), Value((-1.0)), Value(22.0)})})); t106929.next();) { const Value t106930 = listOf(t106929.now()); Value k0_54090 = element(t106930, 0.0); Value rest5_54091 = element(t106930, 1.0); Value q2_54092 = element(t106930, 2.0);
{
Value to2_54093 = (on14_54052 ? ({ const Value t106931 = element(t_54035, k0_54090); !t106931.none() ? t106931 : rest5_54091; }) : rest5_54091);
(void)({ const Value t106935 = (({ Value t106934 = element(Q6_54072, k0_54090); equal(t106934, ({ 0.0; undefined; })); }) ? to2_54093 : ({ Value t106933 = element(Q6_54072, k0_54090); add(t106933, Value(({ double t106932 = (num(to2_54093) - num(element(Q6_54072, k0_54090))); (t106932 * Jmin(1.0, (num(dt_54037) * num(q2_54092)))); }))); })); put(Q6_54072, k0_54090, t106935); t106935; });
}
}
Value v_54073 = made(SHAPE(1382), {({ Obj* t106936 = object(3); copyInto(t106936, t_54035); copyInto(t106936, Q6_54072); t106936->put(NM(803), (on14_54052 ? ({ const Value t106937 = get(t_54035, NM(803), SITE(70517)); truthy(t106937) ? t106937 : Value(0.0); }) : Value(0.0))); Value{t106936}; }), dt_54037, Value(on14_54052), Value((test_54065 && !!truthy(get(D11_54039, NM(2757), SITE(70518))))), Value(rpm_54066), Value((rpm_54066 > (num(red_54041) * 1.005))), Value(std::fabs(num(({ const Value t106938 = get(t_54035, NM(1991), SITE(70519)); truthy(t106938) ? t106938 : Value(0.0); })))), (truthy(({ const Value t106940 = dark5_54069; truthy(t106940) ? t106940 : none2_54049; })) ? TX(2) : (truthy(({ const bool t106939 = test_54065; !t106939 ? Value(t106939) : get(D11_54039, NM(2757), SITE(70520)); })) ? TX(5504) : gear_54070)), (truthy(({ const Value t106942 = dark5_54069; truthy(t106942) ? t106942 : quiet4_54047; })) ? TX(2) : (truthy(({ const bool t106941 = test_54065; !t106941 ? Value(t106941) : get(D11_54039, NM(2757), SITE(70521)); })) ? TX(2914) : Value(speed_54071))), (truthy(quiet4_54047) ? TX(2) : (truthy(prop2_54068) ? TX(5429) : get(G.U_21, NM(126), SITE(70522)))), (truthy(dark5_54069) ? TX(2) : (truthy(({ const bool t106945 = test_54065; !t106945 ? Value(t106945) : get(D11_54039, NM(2757), SITE(70526)); })) ? TX(5451) : Value((Jround((num(({ const Value t106943 = get(self, NM(989), SITE(70523)); ({ const Value t106944[] = {TX(5464), Value(rpm_54066), get(S44_54040, NM(130), SITE(70524)), Value(0.0)}; invoke(t106943, NM(81), SITE(70525), t106944, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7634, "ink", 2, {t_54035}, 2)), Value(function(w7635, "lit", 1, {Value(on14_54052), Value(test_54065), Value(rpm_54066)}, 2)), Value(less(lengthOf(get(L5_54051, NM(2767), SITE(70527)), SITE(70528)), Value(1.0), 1)), Value((equal(kind3_54044, TX(1293)) && (test_54065 || (on14_54052 && ({ Value t106946 = get(t_54035, NM(0), SITE(70529)); less(t106946, Value((num(best2_54046) * 0.985)), 1); }))))), (equal(kind3_54044, TX(1293)) ? (test_54065 ? Value(1.0) : ({ const Value t106947[] = {Value((((num(get(t_54035, NM(0), SITE(70530))) / num(best2_54046)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t106947, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t106948 = get(v_54073, NM(224), SITE(70531)); set(self, NM(224), t106948, SITE(70532)); t106948; });
Value lit8_54074 = ({ const Value t106949 = get(L5_54051, NM(2767), SITE(70533)); ({ const Value t106950[] = {Value(function(w7636, "", 0, {}, 2))}; invoke(t106949, NM(16), SITE(70534), t106950, uint32_t(1)); }); }); Value said2_54075 = (((!truthy(quiet4_54047) && !equal(get(v_54073, NM(38), SITE(70537)), TX(2))) && ({ Value t106951 = Value(toStr(get(v_54073, NM(1110), SITE(70538)))); !equal(t106951, Value(toStr(get(v_54073, NM(38), SITE(70539))))); })) ? made(SHAPE(1383), {Value(toStr(get(v_54073, NM(1110), SITE(70535)))), Value(toStr(get(v_54073, NM(38), SITE(70536)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t106952 = self; ({ const Value t106953[] = {x_54038, L5_54051, Value(function(w7637, "", 2, {x_54038, quiet4_54047, none2_54049, D11_54039, S44_54040, t_54035, o_54036, Value(rpm_54066), Value(on14_54052), L5_54051, v_54073, Value(first4_54061), last4_54060, said2_54075, lit8_54074, self}, 2))}; invoke(t106952, NM(1170), SITE(70540), t106953, uint32_t(3)); }); });
if (truthy(said2_54075)) {
(void)({ const Value t106954 = listed({Value(!truthy(get(said2_54075, NM(2750), SITE(70541)))), Value(!truthy(get(said2_54075, NM(2749), SITE(70542))))}); set(self, NM(2753), t106954, SITE(70543)); t106954; });
}
if (less(last4_54060, Value(0.995), 0)) {
{
(void)({ const Value t106955[] = {last4_54060}; call(dim15_54062, undefined, t106955, uint32_t(1)); });
if (truthy(({ const Value t106956 = lit8_54074; ({ const Value t106957[] = {Value(function(w7638, "", 1, {}, 2))}; invoke(t106956, NM(73), SITE(70544), t106957, uint32_t(1)); }); }))) {
(void)({ const Value t106958 = self; ({ const Value t106959[] = {x_54038, L5_54051, Value(function(w7639, "", 2, {last4_54060, x_54038, lit8_54074}, 2))}; invoke(t106958, NM(1170), SITE(70545), t106959, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t106964 = ({ const Value t106963 = ({ const Value t106962 = ({ const Value t106961 = ({ const Value t106960 = get(element(get(L5_54051, NM(2767), SITE(70546)), 0.0), NM(61), SITE(70547)); !truthy(t106960) ? t106960 : Value(!truthy(quiet4_54047)); }); !truthy(t106961) ? t106961 : Value(!equal(get(v_54073, NM(38), SITE(70548)), TX(2))); }); !truthy(t106962) ? t106962 : get(self, NM(2753), SITE(70549)); }); !truthy(t106963) ? t106963 : Value(!truthy(less2_54048)); }); !truthy(t106964) ? t106964 : Value(!truthy(get(G.low_68, NM(2568), SITE(70550)))); }))) {
(void)({ const Value t106965 = self; ({ const Value t106966[] = {x_54038, L5_54051, v_54073}; invoke(t106965, NM(2771), SITE(70551), t106966, uint32_t(3)); }); });
}
if (truthy(({ const bool t106968 = row9_54045; t106968 ? Value(t106968) : ({ const bool t106967 = equal(kind3_54044, TX(1293)); !t106967 ? Value(t106967) : get(element(get(L5_54051, NM(2767), SITE(70552)), 0.0), NM(61), SITE(70553)); }); }))) {
(void)({ const Value t106969 = self; ({ const Value t106970[] = {x_54038, L5_54051, (row9_54045 ? kind3_54044 : TX(1781)), D11_54039, (test_54065 ? Value(1.0) : ({ const Value t106971[] = {Value((((num(get(t_54035, NM(0), SITE(70554))) / num(best2_54046)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t106971, uint32_t(1)); })), Value((!test_54065 && ({ Value t106972 = get(t_54035, NM(0), SITE(70555)); less(t106972, Value((num(best2_54046) * 0.985)), 1); }))), Value(flash4_54067), Value(on14_54052)}; invoke(t106969, NM(98), SITE(70556), t106970, uint32_t(8)); }); });
}
if (truthy(get(L5_54051, NM(802), SITE(70557)))) {
{
const Value t106973 = get(self, NM(103), SITE(70558)); needObject(t106973); Value w_54105 = get(t106973, NM(4), SITE(70559)); Value h4_54106 = get(t106973, NM(140), SITE(70560)); Value G22_54107 = get(L5_54051, NM(802), SITE(70561)); Value right2_54108 = (truthy(get(G22_54107, NM(145), SITE(70563))) ? w_54105 : Value(Jmin(num(w_54105), num(get(G22_54107, NM(101), SITE(70562))))));
if (truthy(({ const bool t106978 = ((on14_54052 && !truthy(get(G22_54107, NM(145), SITE(70564)))) && !truthy(get(G.HUD_71, NM(136), SITE(70565)))); !t106978 ? Value(t106978) : ({ const Value t106977 = get(self, NM(2335), SITE(70566)); truthy(t106977) ? t106977 : ({ Value t106975; t106975 = ({ const Value t106976 = get(self, NM(2753), SITE(70567)); if (t106976.none()) goto L106974; element(t106976, 0.0); }); L106974: t106975; }); }); }))) {
{
bool near15_54110 = (({ Value t106979 = get(S44_54040, NM(2730), SITE(70568)); !equal(t106979, ({ 0.0; undefined; })); }) && (({ Value t106980 = add(get(S44_54040, NM(2730), SITE(70569)), Value(360.0)); (num(t106980) - num(get(S44_54040, NM(2731), SITE(70570)))); }) < 76.0)); double mid6_54111 = (({ Value t106982 = get(S44_54040, NM(2730), SITE(70573)); equal(t106982, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t106981 = get(S44_54040, NM(2730), SITE(70571)); add(t106981, get(S44_54040, NM(2731), SITE(70572))); }), Value(360.0))) / 2.0), 360.0)); double a2_54112 = ((near15_54110 && (std::fabs((mid6_54111 - 180.0)) < 40.0)) ? 180.0 : mid6_54111); double q2_54113 = ((a2_54112 * G.TAU2_135) / 360.0); double R6_54114 = (num(get(L5_54051, NM(542), SITE(70574))) * (near15_54110 ? ((a2_54112 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t106983 = self; ({ const Value t106984[] = {x_54038, gear_54070, add(get(L5_54051, NM(331), SITE(70575)), Value((std::sin(q2_54113) * R6_54114))), Value((num(get(L5_54051, NM(330), SITE(70576))) - (std::cos(q2_54113) * R6_54114))), (truthy(get(t_54035, NM(2596), SITE(70579))) ? get(G.C_30, NM(32), SITE(70577)) : get(G.C_30, NM(39), SITE(70578))), Value((near15_54110 ? 10.0 : 13.0))}; invoke(t106983, NM(2772), SITE(70580), t106984, uint32_t(6)); }); });
}
}
(void)({ const bool t106985 = true; set(self, NM(1539), Value(t106985), SITE(70581)); t106985; });
(void)({ const Value t106986 = TX(2070); set(x_54038, NM(37), t106986, SITE(70582)); t106986; });
(void)({ const double t106988 = (truthy(({ const Value t106987 = get(G22_54107, NM(145), SITE(70585)); !truthy(t106987) ? t106987 : Value(!truthy(get(G.HUD_71, NM(539), SITE(70586)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70583)), NM(550), SITE(70584))))); set(x_54038, NM(25), Value(t106988), SITE(70587)); t106988; });
Value n3_54109 = element(({ const Value t106989[] = {get(get(self, NM(103), SITE(70588)), NM(605), SITE(70589)), Value((num(h4_54106) - 6.0))}; call(G.nook_73, undefined, t106989, uint32_t(2)); }), 0.0);
(void)({ const Value t106990 = self; ({ const Value t106991[] = {x_54038, t_54035, n3_54109, Value((num(h4_54106) - 3.5)), Value((num((truthy(get(G22_54107, NM(145), SITE(70591))) ? add(get(G22_54107, NM(271), SITE(70590)), Value(4.0)) : right2_54108)) - num(n3_54109)))}; invoke(t106990, NM(2773), SITE(70592), t106991, uint32_t(5)); }); });
(void)({ const double t106992 = (truthy(get(G22_54107, NM(145), SITE(70594))) ? (-6.0) : (num(get(G22_54107, NM(7), SITE(70593))) - 6.0)); set(self, NM(1419), Value(t106992), SITE(70595)); t106992; });
(void)({ const Value t106993 = (truthy(get(G22_54107, NM(145), SITE(70597))) ? add(get(G22_54107, NM(271), SITE(70596)), Value(6.0)) : add(right2_54108, Value(6.0))); set(self, NM(2702), t106993, SITE(70598)); t106993; });
(void)({ const Value t106994 = self; ({ const Value t106995[] = {x_54038, t_54035, made(SHAPE(1384), {Value((truthy(get(G22_54107, NM(145), SITE(70601))) ? 14.0 : ({ double t106996 = (num(h4_54106) - (truthy(get(G22_54107, NM(2697), SITE(70599))) ? 122.0 : 110.0)); (t106996 - num(get(G.HUD_71, NM(1870), SITE(70600)))); })))}), Value(1.0)}; invoke(t106994, NM(777), SITE(70602), t106995, uint32_t(4)); }); });
(void)({ const Value t106997 = TX(534); set(x_54038, NM(37), t106997, SITE(70603)); t106997; });
(void)({ const double t106998 = 0.0; set(x_54038, NM(25), Value(t106998), SITE(70604)); t106998; });
return undefined;
}
}
(void)({ const Value t107001 = ({ const Value t107000 = ({ const Value t106999 = get(self, NM(991), SITE(70605)); truthy(t106999) ? t106999 : Value(less(get(G.EYE_113, NM(220), SITE(70606)), Value(0.5), 1)); }); truthy(t107000) ? t107000 : Value(less(get(G.HUD_71, NM(551), SITE(70607)), Value(0.0), 1)); }); set(self, NM(1539), t107001, SITE(70608)); t107001; });
if (truthy(get(self, NM(991), SITE(70609)))) {
(void)({ const Value t107002 = self; ({ const Value t107003[] = {x_54038, t_54035}; invoke(t107002, NM(729), SITE(70610), t107003, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70611)))) {
{
if ((!truthy(get(self, NM(1539), SITE(70612))) || less(get(t_54035, NM(2000), SITE(70613)), Value(99.5), 0))) {
(void)({ const Value t107004 = self; ({ const Value t107005[] = {x_54038, Value(({ Value t107006 = get(L5_54051, NM(331), SITE(70614)); (num(t107006) - num(get(L5_54051, NM(295), SITE(70615)))); })), get(L5_54051, NM(13), SITE(70616)), TX(5454), ({ const Value t107007 = get(t_54035, NM(2000), SITE(70617)); !t107007.none() ? t107007 : Value(100.0); }), Value(0.0)}; invoke(t107004, NM(2033), SITE(70618), t107005, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1539), SITE(70619))) || less(get(t_54035, NM(2007), SITE(70620)), Value(99.5), 0))) {
(void)({ const Value t107008 = self; ({ const Value t107009[] = {x_54038, ({ Value t107010 = get(L5_54051, NM(331), SITE(70621)); add(t107010, get(L5_54051, NM(295), SITE(70622))); }), get(L5_54051, NM(13), SITE(70623)), TX(5455), ({ const Value t107011 = get(t_54035, NM(2007), SITE(70624)); !t107011.none() ? t107011 : Value(100.0); }), Value(1.0)}; invoke(t107008, NM(2033), SITE(70625), t107009, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107012 = self; ({ const Value t107013[] = {x_54038, t_54035, L5_54051, Value(less(get(self, NM(665), SITE(70626)), Value(0.0), 1))}; invoke(t107012, NM(197), SITE(70627), t107013, uint32_t(4)); }); });
(void)({ const Value t107014 = self; ({ const Value t107015[] = {x_54038, t_54035, L5_54051}; invoke(t107014, NM(777), SITE(70628), t107015, uint32_t(3)); }); });
return undefined;
}
// paint 8142
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54595 = c[0]; const Value t107976 = c[1]; needObject(t107976); Value tone3_54596 = get(t107976, NM(372), SITE(71579)); Value t107977 = get(t107976, NM(524), SITE(71580)); if (t107977.undef()) t107977 = Value(0.0); Value glow4_54597 = t107977; Value t107978 = get(t107976, NM(220), SITE(71581)); if (t107978.undef()) t107978 = Value(1.0); Value on14_54598 = t107978; Value kc_54599 = get(t107976, NM(2775), SITE(71582)); Value k_54600 = get(t107976, NM(152), SITE(71583)); Value hid_54601 = get(t107976, NM(1875), SITE(71584)); 
Value p_54602 = get(self, NM(124), SITE(71585));
(void)({ const Value t107979 = x_54595; set(p_54602, NM(7), t107979, SITE(71586)); t107979; });
(void)({ const Value t107980 = k_54600; set(p_54602, NM(152), t107980, SITE(71587)); t107980; });
(void)({ const Value t107981 = kc_54599; set(p_54602, NM(2775), t107981, SITE(71588)); t107981; });
(void)({ const Value t107982 = self; invoke(t107982, NM(1077), SITE(71589), nullptr, uint32_t(0)); });
Value ink2_54604 = Value(function(w7758, "ink2", 3, {tone3_54596, glow4_54597}, 2));
(void)({ const Value t107983 = Value(array()); set(self, NM(1303), t107983, SITE(71590)); t107983; });
for (Walk t107984(get(self, NM(207), SITE(71591))); t107984.next();) { Value c2_54614 = t107984.now();
{
if (truthy(({ Value t107986; t107986 = ({ const Value t107987 = hid_54601; if (t107987.none()) goto L107985; ({ const Value t107988[] = {c2_54614}; call(t107987, undefined, t107988, uint32_t(1)); }); }); L107985: t107986; }))) {
continue;
}
if (truthy(get(c2_54614, NM(150), SITE(71592)))) {
{
(void)({ const Value t107992 = listed({f7758(({ const Value t107989 = get(c2_54614, NM(442), SITE(71593)); truthy(t107989) ? t107989 : TX(451); }), undefined, undefined, tone3_54596, glow4_54597), ({ Value t107991 = ({ const Value t107990 = get(c2_54614, NM(635), SITE(71594)); truthy(t107990) ? t107990 : TX(451); }); f7758(t107991, get(c2_54614, NM(635), SITE(71595)), undefined, tone3_54596, glow4_54597); })}); set(c2_54614, NM(1280), t107992, SITE(71596)); t107992; });
continue;
}
}
const Value t107993 = c2_54614; needObject(t107993); Value X_54615 = get(t107993, NM(7), SITE(71597)); Value Y_54616 = get(t107993, NM(560), SITE(71598)); Value r4_54617 = get(t107993, NM(61), SITE(71599)); Value I2_54618 = ({ const Value t107995 = ({ Value t107994 = get(c2_54614, NM(190), SITE(71600)); f7758(t107994, get(c2_54614, NM(126), SITE(71601)), undefined, tone3_54596, glow4_54597); }); set(c2_54614, NM(1294), t107995, SITE(71602)); t107995; }); Value N8_54619 = ({ const Value t107996 = get(c2_54614, NM(126), SITE(71603)); truthy(t107996) ? t107996 : (truthy(get(c2_54614, NM(2781), SITE(71605))) ? null : get(c2_54614, NM(190), SITE(71604))); }); Value F6_54620 = get(c2_54614, NM(2781), SITE(71606));
(void)({ const Value t108000 = listed({({ Value t107998 = get(c2_54614, NM(2782), SITE(71607)); f7758(t107998, (truthy(glow4_54597) ? ({ const Value t107997 = get(c2_54614, NM(2783), SITE(71608)); truthy(t107997) ? t107997 : get(c2_54614, NM(2782), SITE(71609)); }) : null), undefined, tone3_54596, glow4_54597); }), f7758((truthy(({ const Value t107999 = get(c2_54614, NM(2781), SITE(71610)); truthy(t107999) ? t107999 : Value(equal(get(c2_54614, NM(2782), SITE(71611)), TX(5773))); })) ? TX(676) : TX(4429)), undefined, undefined, tone3_54596, glow4_54597), I2_54618}); set(c2_54614, NM(1280), t108000, SITE(71612)); t108000; });
Value face7_54621 = Value(function(w7759, "face7", 2, {x_54595, X_54615, Y_54616, r4_54617, ink2_54604, F6_54620, tone3_54596, glow4_54597}, 2));
if (equal(get(c2_54614, NM(152), SITE(71613)), TX(6760))) {
{
if (truthy(get(c2_54614, NM(228), SITE(71614)))) {
(void)({ const Value t108002 = (less(glow4_54597, Value(0.02), 1) ? ({ Value t108001 = element(get(c2_54614, NM(228), SITE(71615)), 0.0); f7758(t108001, element(get(c2_54614, NM(228), SITE(71616)), 1.0), undefined, tone3_54596, glow4_54597); }) : Value(0.0)); set(c2_54614, NM(158), t108002, SITE(71617)); t108002; });
}
if (!equal(get(c2_54614, NM(635), SITE(71618)), Value(0.0))) {
{
(void)({ const Value t108003 = p_54602; ({ const Value t108004[] = {Value((num(X_54615) - (num(get(c2_54614, NM(4), SITE(71619))) / 2.0))), Value((num(Y_54616) - (num(get(c2_54614, NM(140), SITE(71620))) / 2.0))), get(c2_54614, NM(4), SITE(71621)), get(c2_54614, NM(140), SITE(71622)), Value(0.5), (truthy(get(c2_54614, NM(635), SITE(71627))) ? (truthy(on14_54598) ? ({ Value t108006 = get(c2_54614, NM(635), SITE(71623)); f7758(t108006, ({ const Value t108005 = get(c2_54614, NM(2784), SITE(71624)); truthy(t108005) ? t108005 : get(c2_54614, NM(635), SITE(71625)); }), undefined, tone3_54596, glow4_54597); }) : f7758(get(c2_54614, NM(442), SITE(71626)), undefined, undefined, tone3_54596, glow4_54597)) : f7758(TX(6231), undefined, undefined, tone3_54596, glow4_54597))}; invoke(t108003, NM(476), SITE(71628), t108004, uint32_t(6)); }); });
(void)({ Value t108008 = get(p_54602, NM(7), SITE(71629)); ({ const Value t108007 = f7758(TX(6762), undefined, undefined, tone3_54596, glow4_54597); set(t108008, NM(289), t108007, SITE(71630)); t108007; }); });
(void)({ const double t108009 = 0.15; set(get(p_54602, NM(7), SITE(71631)), NM(290), Value(t108009), SITE(71632)); t108009; });
(void)({ const Value t108010 = get(p_54602, NM(7), SITE(71633)); invoke(t108010, NM(291), SITE(71634), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54614, NM(152), SITE(71635)), TX(6761))) {
{
(void)({ const Value t108011 = self; ({ const Value t108012[] = {p_54602, c2_54614, ink2_54604, on14_54598}; invoke(t108011, NM(2757), SITE(71636), t108012, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54614, NM(476), SITE(71637)))) {
{
(void)({ const Value t108013 = p_54602; ({ const Value t108014[] = {Value((num(X_54615) - (num(element(get(c2_54614, NM(476), SITE(71638)), 0.0)) / 2.0))), Value((num(Y_54616) - (num(element(get(c2_54614, NM(476), SITE(71639)), 1.0)) / 2.0))), element(get(c2_54614, NM(476), SITE(71640)), 0.0), element(get(c2_54614, NM(476), SITE(71641)), 1.0), Value(0.5), ({ Value t108018 = element(get(c2_54614, NM(186), SITE(71642)), 1.0); f7758(t108018, ({ Value t108016; t108016 = ({ const Value t108017 = F6_54620; if (t108017.none()) goto L108015; element(t108017, 1.0); }); L108015: t108016; }), undefined, tone3_54596, glow4_54597); })}; invoke(t108013, NM(476), SITE(71643), t108014, uint32_t(6)); }); });
(void)({ const Value t108019 = f7758(TX(5915), undefined, undefined, tone3_54596, glow4_54597); set(x_54595, NM(289), t108019, SITE(71644)); t108019; });
(void)({ const double t108020 = 0.15; set(x_54595, NM(290), Value(t108020), SITE(71645)); t108020; });
(void)({ const Value t108021 = x_54595; invoke(t108021, NM(291), SITE(71646), nullptr, uint32_t(0)); });
(void)({ const Value t108022 = x_54595; invoke(t108022, NM(35), SITE(71647), nullptr, uint32_t(0)); });
(void)({ const Value t108023 = p_54602; ({ const Value t108024[] = {listed({Value((num(X_54615) - (num(element(get(c2_54614, NM(476), SITE(71648)), 0.0)) / 2.0))), Value((num(Y_54616) - (num(element(get(c2_54614, NM(476), SITE(71649)), 1.0)) / 2.0))), add(X_54615, Value((num(element(get(c2_54614, NM(476), SITE(71650)), 0.0)) / 2.0))), Value((num(Y_54616) - (num(element(get(c2_54614, NM(476), SITE(71651)), 1.0)) / 2.0))), add(X_54615, Value((num(element(get(c2_54614, NM(476), SITE(71652)), 0.0)) / 2.0))), add(Y_54616, Value((num(element(get(c2_54614, NM(476), SITE(71653)), 1.0)) / 2.0))), Value((num(X_54615) - (num(element(get(c2_54614, NM(476), SITE(71654)), 0.0)) / 2.0))), add(Y_54616, Value((num(element(get(c2_54614, NM(476), SITE(71655)), 1.0)) / 2.0)))})}; invoke(t108023, NM(314), SITE(71656), t108024, uint32_t(1)); }); });
(void)({ const Value t108025 = x_54595; invoke(t108025, NM(121), SITE(71657), nullptr, uint32_t(0)); });
(void)({ const Value t108026 = self; ({ const Value t108027[] = {p_54602, c2_54614, ink2_54604}; invoke(t108026, NM(188), SITE(71658), t108027, uint32_t(3)); }); });
(void)({ const Value t108028 = x_54595; invoke(t108028, NM(40), SITE(71659), nullptr, uint32_t(0)); });
if (((num(kc_54599) * num(element(get(c2_54614, NM(476), SITE(71660)), 1.0))) > 15.0)) {
(void)({ const Value t108029 = self; ({ const Value t108030[] = {p_54602, c2_54614, ink2_54604}; invoke(t108029, NM(738), SITE(71661), t108030, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54614, NM(294), SITE(71662))) && !truthy(get(c2_54614, NM(1264), SITE(71663))))) {
{
if (equal(get(c2_54614, NM(68), SITE(71664)), TX(116))) {
{
Value g_54625 = ({ const Value t108031 = x_54595; ({ const Value t108032[] = {Value((num(X_54615) - (num(r4_54617) * 0.6))), Value((num(Y_54616) - num(r4_54617))), add(X_54615, Value((num(r4_54617) * 0.6))), add(Y_54616, r4_54617)}; invoke(t108031, NM(301), SITE(71665), t108032, uint32_t(4)); }); });
(void)({ const Value t108033 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108034[] = {Value(function(w7760, "", 1, {g_54625, ink2_54604, tone3_54596, glow4_54597}, 2))}; invoke(t108033, NM(21), SITE(71666), t108034, uint32_t(1)); }); });
(void)({ const Value t108035 = p_54602; ({ const Value t108036[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.12)), g_54625}; invoke(t108035, NM(349), SITE(71667), t108036, uint32_t(4)); }); });
(void)({ const Value t108037 = p_54602; ({ const Value t108038[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.02)), f7758(TX(5544), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108037, NM(349), SITE(71668), t108038, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54614, NM(68), SITE(71669)), TX(128)) || equal(get(c2_54614, NM(68), SITE(71670)), TX(6766)))) {
{
Value g_54628 = ({ const Value t108039 = x_54595; ({ const Value t108040[] = {X_54615, Value((num(Y_54616) - num(r4_54617))), X_54615, add(Y_54616, r4_54617)}; invoke(t108039, NM(301), SITE(71671), t108040, uint32_t(4)); }); });
(void)({ const Value t108041 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108042[] = {Value(function(w7761, "", 1, {g_54628, ink2_54604, tone3_54596, glow4_54597}, 2))}; invoke(t108041, NM(21), SITE(71672), t108042, uint32_t(1)); }); });
(void)({ const Value t108043 = p_54602; ({ const Value t108044[] = {X_54615, Y_54616, Value((num(r4_54617) * (equal(get(c2_54614, NM(68), SITE(71673)), TX(6766)) ? 1.045 : 1.07))), g_54628}; invoke(t108043, NM(349), SITE(71674), t108044, uint32_t(4)); }); });
(void)({ const Value t108045 = p_54602; ({ const Value t108046[] = {X_54615, Y_54616, Value((num(r4_54617) * 0.995)), f7758(TX(5527), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108045, NM(349), SITE(71675), t108046, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54614, NM(68), SITE(71676)), TX(70))) {
{
(void)({ const Value t108047 = p_54602; ({ const Value t108048[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.06)), f7758(TX(5527), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108047, NM(349), SITE(71677), t108048, uint32_t(4)); }); });
(void)({ const Value t108049 = p_54602; ({ const Value t108050[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.045)), Value((num(r4_54617) * 0.025)), f7758(TX(5721), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108049, NM(48), SITE(71678), t108050, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54614, NM(68), SITE(71679)), TX(6769))) {
{
(void)({ const Value t108051 = p_54602; ({ const Value t108052[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.05)), f7758(TX(5527), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108051, NM(349), SITE(71680), t108052, uint32_t(4)); }); });
(void)({ const Value t108053 = p_54602; ({ const Value t108054[] = {X_54615, Y_54616, Value((num(r4_54617) * 1.03)), Value(({ double t108055 = (num(r4_54617) * 0.03); Jmax(t108055, (0.8 / num(kc_54599))); })), f7758(TX(6770), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108053, NM(48), SITE(71681), t108054, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108056 = p_54602; ({ const Value t108057[] = {X_54615, Y_54616, r4_54617, ({ Arr* t108058 = array(1); spread(t108058, get(c2_54614, NM(186), SITE(71682))); const Value t108058r = call(face7_54621, undefined, t108058->a, uint32_t(t108058->n)); keep(t108058); t108058r; })}; invoke(t108056, NM(349), SITE(71683), t108057, uint32_t(4)); }); });
if (equal(get(c2_54614, NM(68), SITE(71684)), TX(965))) {
(void)({ const Value t108059 = p_54602; ({ const Value t108060[] = {X_54615, Y_54616, r4_54617, Value(Jmax(0.14, (0.7 / num(kc_54599)))), f7758(TX(6771), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108059, NM(48), SITE(71685), t108060, uint32_t(5)); }); });
}
if (truthy(get(c2_54614, NM(295), SITE(71686)))) {
{
(void)({ const Value t108061 = x_54595; invoke(t108061, NM(35), SITE(71687), nullptr, uint32_t(0)); });
(void)({ const Value t108062 = x_54595; invoke(t108062, NM(119), SITE(71688), nullptr, uint32_t(0)); });
(void)({ const Value t108063 = x_54595; ({ const Value t108064[] = {X_54615, Y_54616, Value((num(r4_54617) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108063, NM(275), SITE(71689), t108064, uint32_t(5)); }); });
(void)({ const Value t108065 = x_54595; invoke(t108065, NM(121), SITE(71690), nullptr, uint32_t(0)); });
(void)({ const Value t108066 = p_54602; ({ const Value t108067[] = {Value((num(X_54615) - num(r4_54617))), add(Y_54616, Value((num(r4_54617) * 0.25))), Value((2.0 * num(r4_54617))), r4_54617, f7758(get(c2_54614, NM(295), SITE(71691)), undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108066, NM(120), SITE(71692), t108067, uint32_t(5)); }); });
(void)({ const Value t108068 = x_54595; invoke(t108068, NM(40), SITE(71693), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54614, NM(152), SITE(71694)), TX(5441))) {
{
{ double i_54632 = 0.0;
for (; (i_54632 < 12.0); (i_54632 = (i_54632 + 1.0))) {
{
double a2_54633 = (({ double t108070 = i_54632; (t108070 * G.TAU3_187); }) / 12.0); double C7_54634 = std::cos(a2_54633); double s2_54635 = std::sin(a2_54633); double w_54636 = ({ double t108071 = (num(r4_54617) * (truthy(Jmod(i_54632, 3.0)) ? 0.035 : 0.06)); Jmax(t108071, (0.7 / num(kc_54599))); });
(void)({ const Value t108072 = p_54602; ({ const Value t108073[] = {I2_54618, Value(w_54636), add(X_54615, Value(((C7_54634 * num(r4_54617)) * 0.92))), add(Y_54616, Value(((s2_54635 * num(r4_54617)) * 0.92))), add(X_54615, Value(({ double t108074 = (C7_54634 * num(r4_54617)); (t108074 * (truthy(Jmod(i_54632, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54616, Value(({ double t108075 = (s2_54635 * num(r4_54617)); (t108075 * (truthy(Jmod(i_54632, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108072, NM(49), SITE(71695), t108073, uint32_t(6)); }); });
}
} }
double h4_54631 = (5.2 / num(kc_54599));
if ((h4_54631 < (num(r4_54617) * 0.34))) {
for (Walk t108076(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108076.next();) { const Value t108077 = listOf(t108076.now()); Value s2_54637 = element(t108077, 0.0); Value a2_54638 = element(t108077, 1.0);
(void)({ const Value t108078 = self; ({ const Value t108079[] = {p_54602, s2_54637, add(X_54615, Value(({ double t108080 = std::cos(((num(a2_54638) * M_PI) / 180.0)); (t108080 * ((num(r4_54617) * 0.7) - (h4_54631 * 0.55))); }))), add(Y_54616, Value(({ double t108081 = std::sin(((num(a2_54638) * M_PI) / 180.0)); (t108081 * ((num(r4_54617) * 0.7) - (h4_54631 * 0.55))); }))), Value(h4_54631), I2_54618, get(c2_54614, NM(268), SITE(71696))}; invoke(t108078, NM(1900), SITE(71697), t108079, uint32_t(7)); }); });
}
}
(void)({ const Value t108082 = self; ({ const Value t108083[] = {x_54595, c2_54614}; invoke(t108082, NM(718), SITE(71698), t108083, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54614, NM(152), SITE(71699)), TX(1105))) {
continue;
}
if (truthy(get(c2_54614, NM(2176), SITE(71700)))) {
(void)({ const Value t108084 = self; ({ const Value t108085[] = {p_54602, c2_54614, ink2_54604, on14_54598}; invoke(t108084, NM(2291), SITE(71701), t108085, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108086 = self; ({ const Value t108087[] = {p_54602, c2_54614, ink2_54604}; invoke(t108086, NM(188), SITE(71702), t108087, uint32_t(3)); }); });
(void)({ const Value t108088 = self; ({ const Value t108089[] = {p_54602, c2_54614, ink2_54604}; invoke(t108088, NM(738), SITE(71703), t108089, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54614, NM(294), SITE(71704))) && !truthy(get(c2_54614, NM(1264), SITE(71705)))) && !equal(get(c2_54614, NM(68), SITE(71706)), TX(965)))) {
(void)({ const Value t108090 = self; ({ const Value t108091[] = {x_54595, c2_54614}; invoke(t108090, NM(718), SITE(71707), t108091, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 8822
Value w7837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_54978 = c[0]; 
if (!truthy(get(r4_54978, NM(1328), SITE(72669)))) {
throw Thrown{get(r4_54978, NM(2851), SITE(72670))};
}
(void)({ const double t109100 = 0.0; set(self, NM(2794), Value(t109100), SITE(72671)); t109100; });
return undefined;
}
// turnOf 9386
Value w7880(const Call& c) { (void)c;     Value l_55141 = c[0]; 
double a2_55142 = 0.0;
{ double i_55143 = 0.0; double j_55144 = (num(lengthOf(l_55141, SITE(72886))) - 1.0);
for (; ({ double t109442 = i_55143; less(Value(t109442), lengthOf(l_55141, SITE(72887)), 0); }); (void)(j_55144 = ({ const double t109440 = i_55143; i_55143 = (t109440 + 1.0); t109440; }))) {
(void)(a2_55142 = ({ double t109446 = a2_55142; (t109446 + ({ double t109445 = ({ Value t109443 = element(element(l_55141, j_55144), 0.0); (num(t109443) * num(element(element(l_55141, i_55143), 1.0))); }); (t109445 - ({ Value t109444 = element(element(l_55141, i_55143), 0.0); (num(t109444) * num(element(element(l_55141, j_55144), 1.0))); })); })); }));
} }
return Value(a2_55142);
}
// function 11206
Value w8056(const Call& c) { (void)c;   const Value K2_56061 = c.fn->held_()[0];  Value s2_56078 = c[0]; 
return ({ const Value t111137 = K2_56061; ({ const Value t111138[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56078) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56078) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111137, NM(570), SITE(73929), t111138, uint32_t(5)); }); });
}
// lid 11780
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56242 = c[0]; 
(void)({ const Value t111590 = P15_56242; ({ const Value t111591[] = {({ const Value t111592[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111592, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111590, NM(127), SITE(74052), t111591, uint32_t(4)); }); });
return undefined;
}
// function 11864
Value w8117(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56253 = c.fn->held_()[0]; const Value P15_56251 = c.fn->held_()[1];   
for (Walk t111672((equal(Value(kindOf(k_56253)), TX(523)) ? ({ const Value t111674 = element(G.LIV_477, k_56253); truthy(t111674) ? t111674 : Value(array()); }) : k_56253)); t111672.next();) { const Value t111673 = listOf(t111672.now()); Value a2_56254 = element(t111673, 0.0); Value b_56255 = element(t111673, 1.0); Value col_56256 = element(t111673, 2.0);
(void)({ const Value t111675 = P15_56251; ({ const Value t111676[] = {({ const Value t111677[] = {Value((-110.0)), a2_56254, Value(110.0), b_56255}; call(G.bx3_445, undefined, t111677, uint32_t(4)); }), col_56256}; invoke(t111675, NM(116), SITE(74077), t111676, uint32_t(2)); }); });
}
return undefined;
}
// function 12921
Value w8194(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56443 = c.fn->held_()[0]; const Value back6_56444 = c.fn->held_()[1]; const Value hats_56447 = c.fn->held_()[2];  const Value t112836 = listOf(c[0]); Value x_56448 = element(t112836, 0.0); Value y_56449 = element(t112836, 1.0); Value col_56450 = element(t112836, 2.0); Value i_56451 = c[1]; 
if (truthy(get(get(P15_56443, NM(171), SITE(74413)), NM(172), SITE(74414)))) {
return undefined;
}
(void)({ Value t112837 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56451); Value t112838 = ({ 0.0; undefined; }); f108(P15_56443, x_56448, y_56449, 1.0, col_56450, t112837, t112838, Value(!truthy(back6_56444))); });
Value h4_56452 = element(hats_56447, i_56451);
(void)({ const Value t112839 = P15_56443; ({ const Value t112840[] = {({ const Value t112841[] = {x_56448, add(y_56449, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t112841, uint32_t(4)); }), h4_56452}; invoke(t112839, NM(116), SITE(74415), t112840, uint32_t(2)); }); });
(void)({ const Value t112842 = P15_56443; ({ const Value t112843[] = {glue({TX(89), Value((num(x_56448) - 8.6)), TX(1), add(y_56449, Value(5.0)), TX(124), Value((num(x_56448) - 8.0)), TX(1), add(y_56449, Value(15.0)), TX(67), add(x_56448, Value(8.0)), TX(1), add(y_56449, Value(15.0)), TX(67), add(x_56448, Value(8.6)), TX(1), add(y_56449, Value(5.0)), TX(91)}), h4_56452}; invoke(t112842, NM(116), SITE(74416), t112843, uint32_t(2)); }); });
(void)({ const Value t112844 = P15_56443; ({ const Value t112845[] = {glue({TX(89), Value((num(x_56448) - 8.6)), TX(1), add(y_56449, Value(5.0)), TX(124), Value((num(x_56448) - 8.0)), TX(1), add(y_56449, Value(15.0)), TX(67), add(x_56448, Value(8.0)), TX(1), add(y_56449, Value(15.0)), TX(67), add(x_56448, Value(8.6)), TX(1), add(y_56449, Value(5.0)), TX(91)}), add(y_56449, Value(5.0)), add(y_56449, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112844, NM(127), SITE(74417), t112845, uint32_t(4)); }); });
return undefined;
}
// lid 13159
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56489 = c[0]; 
(void)({ const Value t113162 = P15_56489; ({ const Value t113163[] = {({ const Value t113164[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113164, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113162, NM(116), SITE(74508), t113163, uint32_t(3)); }); });
return undefined;
}
// tape 13508
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56531 = c[0]; Value x_56532 = c[1]; Value y02_56533 = c[2]; Value y12_56534 = c[3]; 
{ Value y_56535 = y02_56533;
for (; ({ Value t113481 = y_56535; less(t113481, Value((num(y12_56534) - 14.0)), 0); }); (void)(y_56535 = add(y_56535, Value(24.0)))) {
(void)({ const Value t113482 = P15_56531; ({ const Value t113483[] = {({ const Value t113484[] = {Value((num(x_56532) - 2.0)), y_56535, add(x_56532, Value(2.0)), add(y_56535, Value(16.0))}; call(G.bx3_445, undefined, t113484, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113482, NM(129), SITE(74591), t113483, uint32_t(3)); }); });
} }
{ double q2_56536 = 6.0;
for (; ({ double t113486 = q2_56536; (t113486 < (num(x_56532) - 10.0)); }); (void)(q2_56536 = (q2_56536 + 24.0))) {
(void)({ const Value t113487 = P15_56531; ({ const Value t113488[] = {({ const Value t113489[] = {Value(q2_56536), Value((num(y12_56534) - 4.0)), Value((q2_56536 + 16.0)), y12_56534}; call(G.bx3_445, undefined, t113489, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113487, NM(129), SITE(74592), t113488, uint32_t(3)); }); });
} }
return undefined;
}
// first 14677
Value w8332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56769 = c[0]; Value back6_56770 = c[1]; 
if (!truthy(back6_56770)) {
(void)f138(P15_56769, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56769, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114596 = P15_56769; ({ const Value t114597[] = {({ const Value t114598[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114598, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114596, NM(116), SITE(74934), t114597, uint32_t(2)); }); });
(void)({ const Value t114599 = P15_56769; ({ const Value t114600[] = {({ const Value t114601[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114601, uint32_t(4)); }), TX(119)}; invoke(t114599, NM(129), SITE(74935), t114600, uint32_t(2)); }); });
(void)({ const Value t114602 = P15_56769; ({ const Value t114603[] = {({ const Value t114604[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114604, uint32_t(5)); }), TX(119)}; invoke(t114602, NM(116), SITE(74936), t114603, uint32_t(2)); }); });
(void)({ const Value t114605 = P15_56769; ({ const Value t114606[] = {({ const Value t114607[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114607, uint32_t(5)); }), TX(149)}; invoke(t114605, NM(116), SITE(74937), t114606, uint32_t(2)); }); });
(void)({ const Value t114608 = P15_56769; ({ const Value t114609[] = {({ const Value t114610[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114610, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114608, NM(127), SITE(74938), t114609, uint32_t(4)); }); });
return undefined;
}
// face 14766
Value w8337(const Call& c) { (void)c;     Value P15_56783 = c[0]; 
(void)({ const Value t114725 = P15_56783; ({ const Value t114726[] = {TX(7148), TX(165), Value(0.92)}; invoke(t114725, NM(116), SITE(74979), t114726, uint32_t(3)); }); });
(void)({ const Value t114727 = P15_56783; ({ const Value t114728[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114727, NM(116), SITE(74980), t114728, uint32_t(3)); }); });
return undefined;
}
// front 15041
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56865 = c[0]; 
(void)({ const Value t115085[] = {P15_56865, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115085, uint32_t(5)); });
(void)({ const Value t115086[] = {P15_56865, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115086, uint32_t(5)); });
(void)({ const Value t115087[] = {P15_56865, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115087, uint32_t(6)); });
if (!truthy(get(get(P15_56865, NM(171), SITE(75119)), NM(172), SITE(75120)))) {
(void)({ const Value t115088 = P15_56865; ({ const Value t115089[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115088, NM(117), SITE(75121), t115089, uint32_t(4)); }); });
}
(void)({ const Value t115090 = P15_56865; ({ const Value t115091[] = {({ const Value t115092[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115092, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115090, NM(129), SITE(75122), t115091, uint32_t(2)); }); });
(void)({ const Value t115093 = P15_56865; ({ const Value t115094[] = {({ const Value t115095[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115095, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115093, NM(129), SITE(75123), t115094, uint32_t(2)); }); });
(void)({ const Value t115096[] = {P15_56865, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115096, uint32_t(3)); });
(void)({ const Value t115097 = P15_56865; ({ const Value t115098[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115097, NM(128), SITE(75124), t115098, uint32_t(4)); }); });
(void)({ const Value t115099 = P15_56865; ({ const Value t115100[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115099, NM(128), SITE(75125), t115100, uint32_t(4)); }); });
(void)({ const Value t115101 = P15_56865; ({ const Value t115102[] = {({ const Value t115103[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115103, uint32_t(5)); }), TX(152)}; invoke(t115101, NM(129), SITE(75126), t115102, uint32_t(2)); }); });
(void)({ const Value t115104 = P15_56865; ({ const Value t115105[] = {({ const Value t115106[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115106, uint32_t(5)); }), TX(119)}; invoke(t115104, NM(129), SITE(75127), t115105, uint32_t(2)); }); });
(void)({ const Value t115107 = P15_56865; ({ const Value t115108[] = {TX(7172), TX(120)}; invoke(t115107, NM(116), SITE(75128), t115108, uint32_t(2)); }); });
(void)({ const Value t115109[] = {P15_56865, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115109, uint32_t(4)); });
Value f3_56866 = ({ const Value t115110[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115110, uint32_t(6)); });
(void)({ const Value t115111 = P15_56865; ({ const Value t115112[] = {f3_56866, TX(120)}; invoke(t115111, NM(116), SITE(75129), t115112, uint32_t(2)); }); });
(void)({ const Value t115113 = P15_56865; ({ const Value t115114[] = {f3_56866, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115113, NM(127), SITE(75130), t115114, uint32_t(4)); }); });
(void)({ const Value t115115 = P15_56865; ({ const Value t115116[] = {f3_56866, Value(0.6), TX(123), Value(0.7)}; invoke(t115115, NM(117), SITE(75131), t115116, uint32_t(4)); }); });
Value s2_56867 = ({ const Value t115117[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115117, uint32_t(4)); });
(void)({ const Value t115118 = P15_56865; ({ const Value t115119[] = {s2_56867, G.SKY_455, Value(0.75)}; invoke(t115118, NM(116), SITE(75132), t115119, uint32_t(3)); }); });
(void)({ const Value t115120 = P15_56865; ({ const Value t115121[] = {s2_56867, Value(0.7), TX(119), Value(0.9)}; invoke(t115120, NM(117), SITE(75133), t115121, uint32_t(4)); }); });
(void)({ const Value t115122 = P15_56865; ({ const Value t115123[] = {({ const Value t115124[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115124, uint32_t(4)); }), TX(70)}; invoke(t115122, NM(116), SITE(75134), t115123, uint32_t(2)); }); });
(void)({ const Value t115125 = P15_56865; ({ const Value t115126[] = {TX(117), ({ const Value t115127[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115127, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115125, NM(133), SITE(75135), t115126, uint32_t(3)); }); });
(void)({ const Value t115128 = P15_56865; ({ const Value t115129[] = {TX(143), ({ const Value t115130[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115130, uint32_t(4)); })}; invoke(t115128, NM(133), SITE(75136), t115129, uint32_t(2)); }); });
(void)({ const Value t115131 = P15_56865; ({ const Value t115132[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115131, NM(128), SITE(75137), t115132, uint32_t(4)); }); });
(void)({ const Value t115133[] = {P15_56865, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115133, uint32_t(4)); });
return undefined;
}
// front 16880
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57224 = c[0]; 
Value B14_57225 = ({ const Value t117756[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t117756, uint32_t(2)); });
(void)({ const Value t117757 = P15_57224; ({ const Value t117758[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t117757, NM(150), SITE(76034), t117758, uint32_t(3)); }); });
(void)({ const Value t117759 = P15_57224; ({ const Value t117760[] = {({ const Value t117761[] = {TX(7561)}; call(G.m_577, undefined, t117761, uint32_t(1)); }), TX(70)}; invoke(t117759, NM(116), SITE(76035), t117760, uint32_t(2)); }); });
(void)({ const Value t117762 = P15_57224; ({ const Value t117763[] = {B14_57225}; invoke(t117762, NM(116), SITE(76036), t117763, uint32_t(1)); }); });
(void)({ const Value t117764[] = {P15_57224, B14_57225, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t117764, uint32_t(6)); });
(void)({ const Value t117765 = P15_57224; ({ const Value t117766[] = {({ const Value t117767[] = {TX(7562)}; call(G.m_577, undefined, t117767, uint32_t(1)); }), TX(70)}; invoke(t117765, NM(116), SITE(76037), t117766, uint32_t(2)); }); });
(void)({ const Value t117768 = P15_57224; ({ const Value t117769[] = {({ const Value t117770[] = {TX(7563)}; call(G.m_577, undefined, t117770, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117768, NM(127), SITE(76038), t117769, uint32_t(4)); }); });
(void)({ const Value t117771 = P15_57224; ({ const Value t117772[] = {({ const Value t117773[] = {TX(7564)}; call(G.s_576, undefined, t117773, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t117771, NM(117), SITE(76039), t117772, uint32_t(4)); }); });
(void)({ const Value t117774 = P15_57224; ({ const Value t117775[] = {({ const Value t117776[] = {TX(7565)}; call(G.s_576, undefined, t117776, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117774, NM(128), SITE(76040), t117775, uint32_t(4)); }); });
Value K2_57226 = ({ const Value t117777[] = {TX(7566)}; call(G.m_577, undefined, t117777, uint32_t(1)); });
(void)({ const Value t117778 = P15_57224; ({ const Value t117779[] = {K2_57226, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117778, NM(127), SITE(76041), t117779, uint32_t(4)); }); });
(void)({ const Value t117780 = P15_57224; ({ const Value t117781[] = {({ const Value t117782[] = {TX(7567)}; call(G.s_576, undefined, t117782, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t117780, NM(117), SITE(76042), t117781, uint32_t(4)); }); });
(void)({ const Value t117783 = P15_57224; ({ const Value t117784[] = {({ const Value t117785[] = {TX(7568)}; call(G.s_576, undefined, t117785, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t117783, NM(135), SITE(76043), t117784, uint32_t(4)); }); });
(void)({ const Value t117786 = P15_57224; ({ const Value t117787[] = {({ const Value t117788[] = {TX(7569)}; call(G.s_576, undefined, t117788, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t117786, NM(128), SITE(76044), t117787, uint32_t(4)); }); });
(void)({ const Value t117789 = P15_57224; ({ const Value t117790[] = {({ const Value t117791[] = {TX(7570)}; call(G.s_576, undefined, t117791, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117789, NM(135), SITE(76045), t117790, uint32_t(4)); }); });
(void)({ const Value t117792 = P15_57224; ({ const Value t117793[] = {({ const Value t117794[] = {TX(7571)}; call(G.s_576, undefined, t117794, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t117792, NM(128), SITE(76046), t117793, uint32_t(4)); }); });
Value L5_57227 = ({ const Value t117795[] = {TX(7572)}; call(G.s_576, undefined, t117795, uint32_t(1)); });
(void)({ const Value t117796 = P15_57224; ({ const Value t117797[] = {L5_57227, TX(70)}; invoke(t117796, NM(129), SITE(76047), t117797, uint32_t(2)); }); });
(void)({ const Value t117798 = P15_57224; ({ const Value t117799[] = {({ const Value t117800[] = {TX(7573)}; call(G.s_576, undefined, t117800, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t117798, NM(129), SITE(76048), t117799, uint32_t(2)); }); });
(void)({ const Value t117801 = P15_57224; ({ const Value t117802[] = {({ const Value t117803[] = {TX(7573)}; call(G.s_576, undefined, t117803, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t117801, NM(135), SITE(76049), t117802, uint32_t(4)); }); });
(void)({ const Value t117804 = P15_57224; ({ const Value t117805[] = {TX(117), ({ const Value t117806[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t117806, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117804, NM(133), SITE(76050), t117805, uint32_t(3)); }); });
(void)({ const Value t117807 = P15_57224; ({ const Value t117808[] = {TX(117), ({ const Value t117809[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t117809, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117807, NM(133), SITE(76051), t117808, uint32_t(3)); }); });
(void)({ const Value t117810 = P15_57224; ({ const Value t117811[] = {TX(7020), ({ const Value t117812[] = {TX(7574)}; call(G.s_576, undefined, t117812, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117810, NM(133), SITE(76052), t117811, uint32_t(3)); }); });
(void)({ const Value t117813 = P15_57224; ({ const Value t117814[] = {TX(7020), ({ const Value t117815[] = {TX(7575)}; call(G.s_576, undefined, t117815, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117813, NM(133), SITE(76053), t117814, uint32_t(3)); }); });
(void)({ const Value t117816 = P15_57224; ({ const Value t117817[] = {TX(143), ({ const Value t117818[] = {TX(7576)}; call(G.s_576, undefined, t117818, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t117816, NM(133), SITE(76054), t117817, uint32_t(3)); }); });
(void)({ const Value t117819[] = {P15_57224, B14_57225, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t117819, uint32_t(6)); });
(void)({ const Value t117820 = P15_57224; ({ const Value t117821[] = {({ const Value t117822[] = {TX(7577)}; call(G.m_577, undefined, t117822, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t117820, NM(127), SITE(76055), t117821, uint32_t(4)); }); });
(void)({ const Value t117823 = P15_57224; ({ const Value t117824[] = {({ const Value t117825[] = {TX(7578)}; call(G.s_576, undefined, t117825, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t117823, NM(117), SITE(76056), t117824, uint32_t(4)); }); });
Value M7_57228 = ({ const Value t117826[] = {TX(7579)}; call(G.m_577, undefined, t117826, uint32_t(1)); });
(void)({ const Value t117827 = P15_57224; ({ const Value t117828[] = {M7_57228, TX(70)}; invoke(t117827, NM(116), SITE(76057), t117828, uint32_t(2)); }); });
(void)({ const Value t117829 = P15_57224; ({ const Value t117830[] = {M7_57228, Value(0.4), TX(123), Value(0.8)}; invoke(t117829, NM(117), SITE(76058), t117830, uint32_t(4)); }); });
(void)({ const Value t117831 = P15_57224; ({ const Value t117832[] = {({ const Value t117833[] = {TX(7580)}; call(G.s_576, undefined, t117833, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t117831, NM(135), SITE(76059), t117832, uint32_t(4)); }); });
{ double r4_57230 = 0.0;
for (; (r4_57230 < 8.0); (r4_57230 = (r4_57230 + 1.0))) {
{ double q2_57231 = 0.0;
for (; (q2_57231 < 12.0); (q2_57231 = (q2_57231 + 1.0))) {
{
double x_57232 = (40.0 + (q2_57231 * 3.8)); double y_57233 = ({ double t117836 = (20.6 + (r4_57230 * 2.2)); (t117836 + (truthy(double(i32(q2_57231) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57233 < (28.6 - ((x_57232 - 38.0) * 0.47))) || (y_57233 > (29.4 + ((x_57232 - 38.0) * 0.2)))) || (x_57232 > (83.4 - (Jmax(0.0, (y_57233 - 25.0)) * 0.86)))) || (y_57233 < 21.6))) {
continue;
}
(void)({ const Value t117837 = P15_57224; ({ const Value t117838[] = {glue({TX(89), Value((x_57232 - 1.4)), TX(1), Value((y_57233 + 1.1)), TX(69), Value((x_57232 + 1.4)), TX(1), Value((y_57233 + 1.1)), TX(69), Value((x_57232 + 2.4)), TX(1), Value(y_57233), TX(69), Value((x_57232 + 1.4)), TX(1), Value((y_57233 - 1.1)), TX(69), Value((x_57232 - 1.4)), TX(1), Value((y_57233 - 1.1)), TX(69), Value((x_57232 - 2.4)), TX(1), Value(y_57233), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t117837, NM(128), SITE(76060), t117838, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117839 = P15_57224; ({ const Value t117840[] = {({ const Value t117841[] = {TX(7581)}; call(G.m_577, undefined, t117841, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t117839, NM(116), SITE(76061), t117840, uint32_t(2)); }); });
{ double x_57234 = 2.0;
for (; (x_57234 < 32.0); (void)(x_57234 = (x_57234 + 3.0))) {
(void)({ const Value t117843 = P15_57224; ({ const Value t117844[] = {glue({TX(89), Value(x_57234), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t117843, NM(128), SITE(76062), t117844, uint32_t(4)); }); });
} }
(void)({ const Value t117845 = P15_57224; ({ const Value t117846[] = {({ const Value t117847[] = {TX(7583)}; call(G.s_576, undefined, t117847, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t117845, NM(128), SITE(76063), t117846, uint32_t(4)); }); });
{ double y_57235 = 17.0;
for (; (y_57235 < 24.6); (void)(y_57235 = (y_57235 + 2.2))) {
(void)({ const Value t117849 = P15_57224; ({ const Value t117850[] = {glue({TX(89), Value((-(48.0 - ((y_57235 - 14.0) * 1.5)))), TX(1), Value(y_57235), TX(7341), Value((48.0 - ((y_57235 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t117849, NM(117), SITE(76064), t117850, uint32_t(4)); }); });
} }
{ double x_57236 = 3.0;
for (; (x_57236 < 44.0); (void)(x_57236 = (x_57236 + 4.0))) {
(void)({ const Value t117852 = P15_57224; ({ const Value t117853[] = {glue({TX(89), Value(x_57236), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57236) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t117852, NM(128), SITE(76065), t117853, uint32_t(4)); }); });
} }
Value F6_57229 = ({ const Value t117854[] = {TX(7585)}; call(G.s_576, undefined, t117854, uint32_t(1)); });
(void)({ const Value t117855 = P15_57224; ({ const Value t117856[] = {F6_57229}; invoke(t117855, NM(129), SITE(76066), t117856, uint32_t(1)); }); });
(void)({ const Value t117857 = P15_57224; ({ const Value t117858[] = {F6_57229, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117857, NM(135), SITE(76067), t117858, uint32_t(4)); }); });
(void)({ const Value t117859 = P15_57224; ({ const Value t117860[] = {({ const Value t117861[] = {TX(7586)}; call(G.s_576, undefined, t117861, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117859, NM(128), SITE(76068), t117860, uint32_t(4)); }); });
(void)({ const Value t117862 = P15_57224; ({ const Value t117863[] = {({ const Value t117864[] = {TX(7587)}; call(G.s_576, undefined, t117864, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t117862, NM(128), SITE(76069), t117863, uint32_t(4)); }); });
(void)({ const Value t117865 = P15_57224; ({ const Value t117866[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t117865, NM(136), SITE(76070), t117866, uint32_t(4)); }); });
(void)({ const Value t117867 = P15_57224; ({ const Value t117868[] = {({ const Value t117869[] = {TX(7588)}; call(G.m_577, undefined, t117869, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t117867, NM(116), SITE(76071), t117868, uint32_t(2)); }); });
(void)({ const Value t117870 = P15_57224; ({ const Value t117871[] = {({ const Value t117872[] = {TX(7589)}; call(G.s_576, undefined, t117872, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t117870, NM(117), SITE(76072), t117871, uint32_t(4)); }); });
return undefined;
}
// front 17085
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57281 = c[0]; 
Value B14_57282 = ({ const Value t118184[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118184, uint32_t(2)); });
(void)({ const Value t118185 = P15_57281; ({ const Value t118186[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118185, NM(150), SITE(76178), t118186, uint32_t(3)); }); });
(void)({ const Value t118187 = P15_57281; ({ const Value t118188[] = {({ const Value t118189[] = {TX(7670)}; call(G.m_577, undefined, t118189, uint32_t(1)); }), TX(70)}; invoke(t118187, NM(116), SITE(76179), t118188, uint32_t(2)); }); });
(void)({ const Value t118190 = P15_57281; ({ const Value t118191[] = {B14_57282}; invoke(t118190, NM(116), SITE(76180), t118191, uint32_t(1)); }); });
(void)({ const Value t118192[] = {P15_57281, B14_57282, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118192, uint32_t(6)); });
(void)({ const Value t118193[] = {P15_57281, B14_57282, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118193, uint32_t(6)); });
(void)({ const Value t118194 = P15_57281; ({ const Value t118195[] = {({ const Value t118196[] = {TX(7671)}; call(G.m_577, undefined, t118196, uint32_t(1)); }), TX(70)}; invoke(t118194, NM(116), SITE(76181), t118195, uint32_t(2)); }); });
(void)({ const Value t118197 = P15_57281; ({ const Value t118198[] = {({ const Value t118199[] = {TX(7672)}; call(G.m_577, undefined, t118199, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118197, NM(127), SITE(76182), t118198, uint32_t(4)); }); });
(void)({ const Value t118200 = P15_57281; ({ const Value t118201[] = {({ const Value t118202[] = {TX(7673)}; call(G.s_576, undefined, t118202, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118200, NM(128), SITE(76183), t118201, uint32_t(4)); }); });
(void)({ const Value t118203 = P15_57281; ({ const Value t118204[] = {({ const Value t118205[] = {TX(7674)}; call(G.s_576, undefined, t118205, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118203, NM(117), SITE(76184), t118204, uint32_t(4)); }); });
(void)({ const Value t118206 = P15_57281; ({ const Value t118207[] = {({ const Value t118208[] = {TX(7675)}; call(G.s_576, undefined, t118208, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118206, NM(117), SITE(76185), t118207, uint32_t(4)); }); });
Value K2_57283 = ({ const Value t118209[] = {TX(7676)}; call(G.m_577, undefined, t118209, uint32_t(1)); });
(void)({ const Value t118210 = P15_57281; ({ const Value t118211[] = {K2_57283, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118210, NM(127), SITE(76186), t118211, uint32_t(4)); }); });
(void)({ const Value t118212 = P15_57281; ({ const Value t118213[] = {({ const Value t118214[] = {TX(7677)}; call(G.s_576, undefined, t118214, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118212, NM(117), SITE(76187), t118213, uint32_t(4)); }); });
(void)({ const Value t118215 = P15_57281; ({ const Value t118216[] = {({ const Value t118217[] = {TX(7678)}; call(G.s_576, undefined, t118217, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118215, NM(117), SITE(76188), t118216, uint32_t(4)); }); });
(void)({ const Value t118218 = P15_57281; ({ const Value t118219[] = {({ const Value t118220[] = {TX(7679)}; call(G.s_576, undefined, t118220, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118218, NM(135), SITE(76189), t118219, uint32_t(4)); }); });
(void)({ const Value t118221 = P15_57281; ({ const Value t118222[] = {({ const Value t118223[] = {TX(7680)}; call(G.s_576, undefined, t118223, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118221, NM(128), SITE(76190), t118222, uint32_t(4)); }); });
(void)({ const Value t118224 = P15_57281; ({ const Value t118225[] = {({ const Value t118226[] = {TX(7681)}; call(G.s_576, undefined, t118226, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118224, NM(135), SITE(76191), t118225, uint32_t(4)); }); });
Value L5_57284 = TX(7682);
(void)({ const Value t118227 = P15_57281; ({ const Value t118228[] = {({ const Value t118229[] = {L5_57284}; call(G.s_576, undefined, t118229, uint32_t(1)); }), TX(70)}; invoke(t118227, NM(129), SITE(76192), t118228, uint32_t(2)); }); });
(void)({ const Value t118230 = P15_57281; ({ const Value t118231[] = {({ const Value t118232[] = {TX(7683)}; call(G.s_576, undefined, t118232, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118230, NM(129), SITE(76193), t118231, uint32_t(2)); }); });
(void)({ const Value t118233 = P15_57281; ({ const Value t118234[] = {({ const Value t118235[] = {TX(7683)}; call(G.s_576, undefined, t118235, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118233, NM(135), SITE(76194), t118234, uint32_t(4)); }); });
(void)({ const Value t118236 = P15_57281; ({ const Value t118237[] = {({ const Value t118238[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118238, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118236, NM(129), SITE(76195), t118237, uint32_t(2)); }); });
(void)({ const Value t118239 = P15_57281; ({ const Value t118240[] = {({ const Value t118241[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118241, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118239, NM(128), SITE(76196), t118240, uint32_t(4)); }); });
(void)({ const Value t118242 = P15_57281; ({ const Value t118243[] = {TX(117), ({ const Value t118244[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118244, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118242, NM(133), SITE(76197), t118243, uint32_t(3)); }); });
(void)({ const Value t118245 = P15_57281; ({ const Value t118246[] = {({ const Value t118247[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118247, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118245, NM(135), SITE(76198), t118246, uint32_t(4)); }); });
for (Walk t118248(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118248.next();) { const Value t118249 = listOf(t118248.now()); Value x_57289 = element(t118249, 0.0); Value y_57290 = element(t118249, 1.0); Value r4_57291 = element(t118249, 2.0);
{
(void)({ const Value t118250 = P15_57281; ({ const Value t118251[] = {({ const Value t118252[] = {glue({Value((num(x_57289) - num(r4_57291))), TX(1), Value((num(y_57290) - 2.6)), TX(7305), add(x_57289, r4_57291), TX(1), Value((num(y_57290) - 2.0)), TX(7305), Value((num(add(x_57289, r4_57291)) - 0.3)), TX(1), add(y_57290, Value(1.6)), TX(67), x_57289, TX(1), Value((num(add(y_57290, r4_57291)) - 0.4)), TX(67), Value(((num(x_57289) - num(r4_57291)) + 0.4)), TX(1), add(y_57290, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118252, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118250, NM(129), SITE(76199), t118251, uint32_t(2)); }); });
(void)({ const Value t118253 = P15_57281; ({ const Value t118254[] = {TX(117), ({ const Value t118255[] = {glue({Value(((num(x_57289) - num(r4_57291)) + 1.2)), TX(1), Value((num(y_57290) - 1.8)), TX(7305), Value((num(add(x_57289, r4_57291)) - 1.2)), TX(1), Value((num(y_57290) - 1.4)), TX(7305), Value((num(add(x_57289, r4_57291)) - 1.4)), TX(1), add(y_57290, Value(1.0)), TX(67), x_57289, TX(1), Value((num(add(y_57290, r4_57291)) - 1.5)), TX(67), Value(((num(x_57289) - num(r4_57291)) + 1.5)), TX(1), add(y_57290, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118255, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118253, NM(133), SITE(76200), t118254, uint32_t(3)); }); });
(void)({ const Value t118256 = P15_57281; ({ const Value t118257[] = {glue({TX(89), x_57289, TX(1), Value((num(y_57290) - 2.0)), TX(7684), add(y_57290, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118256, NM(128), SITE(76201), t118257, uint32_t(4)); }); });
}
}
(void)({ const Value t118258 = P15_57281; ({ const Value t118259[] = {TX(143), ({ const Value t118260[] = {TX(7685)}; call(G.s_576, undefined, t118260, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118258, NM(133), SITE(76202), t118259, uint32_t(3)); }); });
(void)({ const Value t118261 = P15_57281; ({ const Value t118262[] = {TX(7020), ({ const Value t118263[] = {TX(7686)}; call(G.s_576, undefined, t118263, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118261, NM(133), SITE(76203), t118262, uint32_t(3)); }); });
(void)({ const Value t118264 = P15_57281; ({ const Value t118265[] = {({ const Value t118266[] = {L5_57284}; call(G.s_576, undefined, t118266, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118264, NM(128), SITE(76204), t118265, uint32_t(4)); }); });
Value M7_57285 = TX(7687);
(void)({ const Value t118267 = P15_57281; ({ const Value t118268[] = {({ const Value t118269[] = {M7_57285}; call(G.s_576, undefined, t118269, uint32_t(1)); }), TX(70)}; invoke(t118267, NM(129), SITE(76205), t118268, uint32_t(2)); }); });
(void)({ const Value t118270 = P15_57281; ({ const Value t118271[] = {({ const Value t118272[] = {M7_57285}; call(G.s_576, undefined, t118272, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118270, NM(135), SITE(76206), t118271, uint32_t(4)); }); });
(void)({ const Value t118273 = P15_57281; ({ const Value t118274[] = {({ const Value t118275[] = {M7_57285}; call(G.s_576, undefined, t118275, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118273, NM(128), SITE(76207), t118274, uint32_t(4)); }); });
(void)({ const Value t118276 = P15_57281; ({ const Value t118277[] = {({ const Value t118278[] = {TX(7688)}; call(G.s_576, undefined, t118278, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118276, NM(128), SITE(76208), t118277, uint32_t(4)); }); });
{ double y_57292 = 26.0;
for (; (y_57292 < 46.0); (void)(y_57292 = (y_57292 + 2.0))) {
(void)({ const Value t118280 = P15_57281; ({ const Value t118281[] = {glue({TX(89), ({ const Value t118282[] = {Value((46.0 + ((y_57292 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118282, uint32_t(1)); }), TX(1), Value(y_57292), TX(69), ({ const Value t118283[] = {Value((80.0 + Jmin(7.0, ((y_57292 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118283, uint32_t(1)); }), TX(1), ({ const Value t118284[] = {Value((y_57292 + 2.2))}; call(G.n2_574, undefined, t118284, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118280, NM(128), SITE(76209), t118281, uint32_t(4)); }); });
} }
{ double x_57293 = 48.0;
for (; (x_57293 < 84.0); (void)(x_57293 = (x_57293 + 2.6))) {
(void)({ const Value t118286 = P15_57281; ({ const Value t118287[] = {glue({TX(89), Value(x_57293), TX(1), ({ const Value t118288[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57293)) * 0.9)))}; call(G.n2_574, undefined, t118288, uint32_t(1)); }), TX(69), ({ const Value t118289[] = {Value((x_57293 + 1.0))}; call(G.n2_574, undefined, t118289, uint32_t(1)); }), TX(1), ({ const Value t118290[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57293)) * 2.0)))}; call(G.n2_574, undefined, t118290, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118286, NM(128), SITE(76210), t118287, uint32_t(4)); }); });
} }
for (Walk t118291(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118291.next();) { const Value t118292 = listOf(t118291.now()); Value a2_57294 = element(t118292, 0.0); Value b_57295 = element(t118292, 1.0); Value c2_57296 = element(t118292, 2.0); Value d_57297 = element(t118292, 3.0);
{
(void)({ const Value t118293 = P15_57281; ({ const Value t118294[] = {({ const Value t118295[] = {glue({a2_57294, TX(1), b_57295, TX(7305), Value((num(add(a2_57294, c2_57296)) / 2.0)), TX(1), Value((({ double t118296 = (num(b_57295) * 0.25); (t118296 + (num(d_57297) * 0.75)); }) - 0.2)), TX(67), c2_57296, TX(1), d_57297, TX(7305), Value((num(c2_57296) - 0.3)), TX(1), Value((num(d_57297) - 2.4)), TX(7305), Value((num(add(a2_57294, c2_57296)) / 2.0)), TX(1), Value((({ double t118297 = (num(b_57295) * 0.25); (t118297 + (num(d_57297) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57294) - 0.9)), TX(1), Value((num(b_57295) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118295, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118293, NM(129), SITE(76211), t118294, uint32_t(2)); }); });
(void)({ const Value t118298 = P15_57281; ({ const Value t118299[] = {({ const Value t118300[] = {glue({a2_57294, TX(1), b_57295, TX(7305), Value((num(add(a2_57294, c2_57296)) / 2.0)), TX(1), Value((({ double t118301 = (num(b_57295) * 0.25); (t118301 + (num(d_57297) * 0.75)); }) - 0.2)), TX(67), c2_57296, TX(1), d_57297, TX(253)})}; call(G.s_576, undefined, t118300, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118298, NM(128), SITE(76212), t118299, uint32_t(4)); }); });
}
}
Value F6_57286 = ({ const Value t118302[] = {TX(7689)}; call(G.m_577, undefined, t118302, uint32_t(1)); }); Value I2_57287 = ({ const Value t118303[] = {TX(7690)}; call(G.m_577, undefined, t118303, uint32_t(1)); });
(void)({ const Value t118304 = P15_57281; ({ const Value t118305[] = {F6_57286, TX(116)}; invoke(t118304, NM(116), SITE(76213), t118305, uint32_t(2)); }); });
(void)({ const Value t118306 = P15_57281; ({ const Value t118307[] = {F6_57286, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118306, NM(127), SITE(76214), t118307, uint32_t(4)); }); });
(void)({ const Value t118308 = P15_57281; ({ const Value t118309[] = {F6_57286, Value(0.4), TX(123), Value(0.8)}; invoke(t118308, NM(117), SITE(76215), t118309, uint32_t(4)); }); });
(void)({ const Value t118310 = P15_57281; ({ const Value t118311[] = {I2_57287, TX(70)}; invoke(t118310, NM(116), SITE(76216), t118311, uint32_t(2)); }); });
(void)({ const Value t118312 = P15_57281; ({ const Value t118313[] = {I2_57287, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118312, NM(127), SITE(76217), t118313, uint32_t(4)); }); });
for (Walk t118314(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118314.next();) { Value y_57298 = t118314.now();
(void)({ const Value t118315 = P15_57281; ({ const Value t118316[] = {glue({TX(89), ({ const Value t118317[] = {Value((-(38.0 + ((num(y_57298) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118317, uint32_t(1)); }), TX(1), y_57298, TX(7341), ({ const Value t118318[] = {Value((38.0 + ((num(y_57298) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118318, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118315, NM(117), SITE(76218), t118316, uint32_t(4)); }); });
}
(void)({ const Value t118319 = P15_57281; ({ const Value t118320[] = {({ const Value t118321[] = {TX(7691)}; call(G.m_577, undefined, t118321, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118319, NM(116), SITE(76219), t118320, uint32_t(2)); }); });
(void)({ const Value t118322 = P15_57281; ({ const Value t118323[] = {({ const Value t118324[] = {TX(7691)}; call(G.m_577, undefined, t118324, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118322, NM(127), SITE(76220), t118323, uint32_t(4)); }); });
for (Walk t118325(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118325.next();) { const Value t118326 = listOf(t118325.now()); Value y_57299 = element(t118326, 0.0); Value w_57300 = element(t118326, 1.0);
{
(void)({ const Value t118327 = P15_57281; ({ const Value t118328[] = {glue({TX(89), Value((-num(w_57300))), TX(1), y_57299, TX(7341), w_57300}), Value(0.9), TX(116), Value(1.0)}; invoke(t118327, NM(117), SITE(76221), t118328, uint32_t(4)); }); });
(void)({ const Value t118329 = P15_57281; ({ const Value t118330[] = {glue({TX(89), Value((-num(w_57300))), TX(1), Value((num(y_57299) - 0.55)), TX(7341), w_57300}), Value(0.35), TX(70), Value(0.7)}; invoke(t118329, NM(117), SITE(76222), t118330, uint32_t(4)); }); });
}
}
for (Walk t118331(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118331.next();) { const Value t118332 = listOf(t118331.now()); Value a2_57301 = element(t118332, 0.0); Value b_57302 = element(t118332, 1.0);
for (Walk t118333(listed({Value(7.2), Value(21.8), Value(36.2)})); t118333.next();) { Value x_57303 = t118333.now();
{

(void)({ const Value t118334 = P15_57281; ({ const Value t118335[] = {glue({TX(89), f8488(a2_57301, x_57303), TX(1), a2_57301, TX(69), f8488(b_57302, x_57303), TX(1), b_57302}), Value(0.75), TX(116), Value(0.95)}; invoke(t118334, NM(128), SITE(76223), t118335, uint32_t(4)); }); });
(void)({ const Value t118336 = P15_57281; ({ const Value t118337[] = {glue({TX(89), add(f8488(a2_57301, x_57303), Value(0.5)), TX(1), a2_57301, TX(69), add(f8488(b_57302, x_57303), Value(0.5)), TX(1), b_57302}), Value(0.3), TX(70), Value(0.7)}; invoke(t118336, NM(128), SITE(76224), t118337, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118338 = P15_57281; ({ const Value t118339[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118338, NM(136), SITE(76225), t118339, uint32_t(4)); }); });
(void)({ const Value t118340[] = {P15_57281, B14_57282, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118340, uint32_t(6)); });
Value U2_57288 = ({ const Value t118341[] = {TX(7692)}; call(G.m_577, undefined, t118341, uint32_t(1)); });
(void)({ const Value t118342 = P15_57281; ({ const Value t118343[] = {U2_57288, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118342, NM(116), SITE(76226), t118343, uint32_t(2)); }); });
(void)({ const Value t118344 = P15_57281; ({ const Value t118345[] = {U2_57288, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118344, NM(127), SITE(76227), t118345, uint32_t(4)); }); });
(void)({ const Value t118346 = P15_57281; ({ const Value t118347[] = {({ const Value t118348[] = {TX(7693)}; call(G.s_576, undefined, t118348, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118346, NM(117), SITE(76228), t118347, uint32_t(4)); }); });
for (Walk t118349(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118349.next();) { const Value t118350 = listOf(t118349.now()); Value x_57306 = element(t118350, 0.0); Value y_57307 = element(t118350, 1.0);
(void)({ const Value t118351 = P15_57281; ({ const Value t118352[] = {({ const Value t118353[] = {x_57306, y_57307, Value(0.9)}; call(G.ring_579, undefined, t118353, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118351, NM(128), SITE(76229), t118352, uint32_t(4)); }); });
}
return undefined;
}
// tube8 18064
Value f8517(Value d_57543, double w_57544, Value P15_57537) { 
(void)({ const Value t120292 = P15_57537; ({ const Value t120293[] = {d_57543, Value((w_57544 + 0.6)), TX(70), Value(0.35)}; invoke(t120292, NM(117), SITE(76923), t120293, uint32_t(4)); }); });
(void)({ const Value t120294 = P15_57537; ({ const Value t120295[] = {d_57543, Value(w_57544), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120294, NM(117), SITE(76924), t120295, uint32_t(4)); }); });
(void)({ const Value t120296 = P15_57537; ({ const Value t120297[] = {d_57543, Value((w_57544 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120296, NM(117), SITE(76925), t120297, uint32_t(4)); }); });
(void)({ const Value t120298 = P15_57537; ({ const Value t120299[] = {d_57543, Value((w_57544 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120298, NM(117), SITE(76926), t120299, uint32_t(4)); }); });
return undefined;
}
// moveTo 18507
Value w8530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57637 = c[0]; Value y_57638 = c[1]; 
(void)({ const Value t120905 = listed({listed({x_57637, y_57638})}); set(self, NM(806), t120905, SITE(77139)); t120905; });
(void)({ const Value t120906 = get(self, NM(292), SITE(77140)); ({ const Value t120907[] = {get(self, NM(806), SITE(77141))}; invoke(t120906, NM(2), SITE(77142), t120907, uint32_t(1)); }); });
return undefined;
}
// rim 25469
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58217 = c[0]; Value r4_58218 = c[1]; Value w_58219 = c[2]; Value col_58220 = c[3]; Value t122001 = c[4]; if (t122001.undef()) t122001 = Value(1.0); Value a2_58221 = t122001; 
Value e_58222 = ({ const Value t122002[] = {Value(0.0), Value(0.0), r4_58218}; call(G.ov4_741, undefined, t122002, uint32_t(3)); });
(void)({ const Value t122003 = P15_58217; ({ const Value t122004[] = {e_58222, w_58219, col_58220, Value(1.0)}; invoke(t122003, NM(117), SITE(77728), t122004, uint32_t(4)); }); });
(void)({ const Value t122005 = P15_58217; ({ const Value t122006[] = {e_58222, Value((num(w_58219) * 0.5)), TX(92), Value((0.035 * num(a2_58221)))}; invoke(t122005, NM(117), SITE(77729), t122006, uint32_t(4)); }); });
(void)({ const Value t122007 = P15_58217; ({ const Value t122008[] = {glue({TX(89), ({ const Value t122009[] = {Value(((-num(r4_58218)) * 0.94))}; call(G.R_733, undefined, t122009, uint32_t(1)); }), TX(1), ({ const Value t122010[] = {Value((num(r4_58218) * 0.42))}; call(G.R_733, undefined, t122010, uint32_t(1)); }), TX(6902), Value((num(r4_58218) * 1.03)), TX(1), Value((num(r4_58218) * 1.03)), TX(8180), ({ const Value t122011[] = {Value((num(r4_58218) * 0.94))}; call(G.R_733, undefined, t122011, uint32_t(1)); }), TX(1), ({ const Value t122012[] = {Value((num(r4_58218) * 0.42))}; call(G.R_733, undefined, t122012, uint32_t(1)); })}), Value((num(w_58219) * 0.22)), TX(92), Value((0.2 * num(a2_58221)))}; invoke(t122007, NM(117), SITE(77730), t122008, uint32_t(4)); }); });
(void)({ const Value t122013 = P15_58217; ({ const Value t122014[] = {({ const Value t122015[] = {Value(0.0), Value(0.0), Value((num(r4_58218) - (num(w_58219) / 2.0)))}; call(G.ov4_741, undefined, t122015, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122013, NM(117), SITE(77731), t122014, uint32_t(4)); }); });
(void)({ const Value t122016 = P15_58217; ({ const Value t122017[] = {({ const Value t122018[] = {Value(0.0), Value(0.0), add(r4_58218, Value((num(w_58219) / 2.0)))}; call(G.ov4_741, undefined, t122018, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122016, NM(117), SITE(77732), t122017, uint32_t(4)); }); });
return undefined;
}
// dash 26719
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58460 = c[0]; 
(void)({ const Value t124653 = P15_58460; ({ const Value t124654[] = {({ const Value t124655[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124655, uint32_t(5)); }), TX(70)}; invoke(t124653, NM(116), SITE(78602), t124654, uint32_t(2)); }); });
(void)({ const Value t124656 = P15_58460; ({ const Value t124657[] = {({ const Value t124658[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124658, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124656, NM(127), SITE(78603), t124657, uint32_t(4)); }); });
(void)({ const Value t124659 = P15_58460; ({ const Value t124660[] = {({ const Value t124661[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124661, uint32_t(4)); }), TX(70)}; invoke(t124659, NM(116), SITE(78604), t124660, uint32_t(2)); }); });
Value d_58461 = ({ const Value t124662[] = {TX(8708)}; call(G.shut_739, undefined, t124662, uint32_t(1)); });
(void)({ const Value t124663 = P15_58460; ({ const Value t124664[] = {d_58461, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t124663, NM(116), SITE(78605), t124664, uint32_t(2)); }); });
(void)({ const Value t124665 = P15_58460; ({ const Value t124666[] = {d_58461, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t124665, NM(127), SITE(78606), t124666, uint32_t(4)); }); });
(void)({ const Value t124667 = P15_58460; ({ const Value t124668[] = {({ const Value t124669[] = {TX(8709)}; call(G.shut_739, undefined, t124669, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t124667, NM(127), SITE(78607), t124668, uint32_t(4)); }); });
(void)({ const Value t124670[] = {P15_58460, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t124670, uint32_t(7)); });
(void)({ const Value t124671 = P15_58460; ({ const Value t124672[] = {({ const Value t124673[] = {TX(8710)}; call(G.shut_739, undefined, t124673, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124671, NM(116), SITE(78608), t124672, uint32_t(2)); }); });
(void)({ const Value t124674 = P15_58460; ({ const Value t124675[] = {({ const Value t124676[] = {TX(8711)}; call(G.run2_740, undefined, t124676, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t124674, NM(117), SITE(78609), t124675, uint32_t(4)); }); });
(void)({ const Value t124677 = P15_58460; ({ const Value t124678[] = {({ const Value t124679[] = {TX(8712)}; call(G.shut_739, undefined, t124679, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124677, NM(127), SITE(78610), t124678, uint32_t(4)); }); });
(void)({ const Value t124680[] = {P15_58460, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t124680, uint32_t(7)); });
(void)({ const Value t124681 = P15_58460; ({ const Value t124682[] = {({ const Value t124683[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124683, uint32_t(5)); }), TX(70)}; invoke(t124681, NM(116), SITE(78611), t124682, uint32_t(2)); }); });
for (Walk t124684(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t124684.next();) { Value x_58462 = t124684.now();
(void)({ const Value t124685 = P15_58460; ({ const Value t124686[] = {({ const Value t124687[] = {x_58462, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t124687, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t124685, NM(116), SITE(78612), t124686, uint32_t(2)); }); });
}
(void)({ const Value t124688 = P15_58460; ({ const Value t124689[] = {TX(8713), Value(0.4), TX(129), Value(0.8)}; invoke(t124688, NM(117), SITE(78613), t124689, uint32_t(4)); }); });
(void)({ const Value t124690 = P15_58460; ({ const Value t124691[] = {({ const Value t124692[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124692, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t124690, NM(116), SITE(78614), t124691, uint32_t(3)); }); });
(void)({ const Value t124693 = P15_58460; ({ const Value t124694[] = {({ const Value t124695[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t124695, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124693, NM(116), SITE(78615), t124694, uint32_t(2)); }); });
(void)({ const Value t124696 = P15_58460; ({ const Value t124697[] = {({ const Value t124698[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t124698, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t124696, NM(116), SITE(78616), t124697, uint32_t(3)); }); });
(void)({ const Value t124699 = P15_58460; ({ const Value t124700[] = {({ const Value t124701[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t124701, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124699, NM(116), SITE(78617), t124700, uint32_t(2)); }); });
(void)({ const Value t124702 = P15_58460; ({ const Value t124703[] = {({ const Value t124704[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124704, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t124702, NM(116), SITE(78618), t124703, uint32_t(3)); }); });
(void)({ const Value t124705 = P15_58460; ({ const Value t124706[] = {({ const Value t124707[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124707, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124705, NM(116), SITE(78619), t124706, uint32_t(2)); }); });
(void)({ const Value t124708 = P15_58460; ({ const Value t124709[] = {({ const Value t124710[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124710, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124708, NM(117), SITE(78620), t124709, uint32_t(4)); }); });
(void)({ const Value t124711 = P15_58460; ({ const Value t124712[] = {({ const Value t124713[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124713, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124711, NM(116), SITE(78621), t124712, uint32_t(2)); }); });
(void)({ const Value t124714 = P15_58460; ({ const Value t124715[] = {({ const Value t124716[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124716, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124714, NM(117), SITE(78622), t124715, uint32_t(4)); }); });
(void)({ const Value t124717[] = {P15_58460, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t124717, uint32_t(7)); });
return undefined;
}
// front 28359
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58863 = c[0]; 
Value D11_58864 = ({ const Value t126767[] = {G.F9_814}; call(G.sym_803, undefined, t126767, uint32_t(1)); });
(void)({ const Value t126768 = P15_58863; ({ const Value t126769[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t126768, NM(150), SITE(79356), t126769, uint32_t(3)); }); });
(void)({ const Value t126770 = P15_58863; ({ const Value t126771[] = {D11_58864}; invoke(t126770, NM(116), SITE(79357), t126771, uint32_t(1)); }); });
(void)({ const Value t126772[] = {P15_58863, D11_58864, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t126772, uint32_t(5)); });
(void)({ const Value t126773[] = {P15_58863, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t126773, uint32_t(5)); });
(void)({ const Value t126774 = P15_58863; ({ const Value t126775[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t126774, NM(117), SITE(79358), t126775, uint32_t(4)); }); });
(void)({ const Value t126776 = P15_58863; ({ const Value t126777[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t126776, NM(117), SITE(79359), t126777, uint32_t(4)); }); });
Value N8_58865 = TX(9011);
(void)({ const Value t126778 = P15_58863; ({ const Value t126779[] = {N8_58865, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t126778, NM(127), SITE(79360), t126779, uint32_t(4)); }); });
(void)({ const Value t126780 = P15_58863; ({ const Value t126781[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t126780, NM(128), SITE(79361), t126781, uint32_t(4)); }); });
(void)({ const Value t126782 = P15_58863; ({ const Value t126783[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t126782, NM(128), SITE(79362), t126783, uint32_t(4)); }); });
(void)({ const Value t126784 = P15_58863; ({ const Value t126785[] = {({ const Value t126786[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t126786, uint32_t(3)); }), TX(123)}; invoke(t126784, NM(129), SITE(79363), t126785, uint32_t(2)); }); });
Value L5_58866 = TX(9014);
(void)({ const Value t126787 = P15_58863; ({ const Value t126788[] = {L5_58866, TX(70)}; invoke(t126787, NM(129), SITE(79364), t126788, uint32_t(2)); }); });
(void)({ const Value t126789 = P15_58863; ({ const Value t126790[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126789, NM(129), SITE(79365), t126790, uint32_t(2)); }); });
(void)({ const Value t126791 = P15_58863; ({ const Value t126792[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t126791, NM(133), SITE(79366), t126792, uint32_t(3)); }); });
(void)({ const Value t126793 = P15_58863; ({ const Value t126794[] = {({ const Value t126795[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t126795, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t126793, NM(129), SITE(79367), t126794, uint32_t(2)); }); });
(void)({ const Value t126796 = P15_58863; ({ const Value t126797[] = {TX(117), ({ const Value t126798[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t126798, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t126796, NM(133), SITE(79368), t126797, uint32_t(3)); }); });
(void)({ const Value t126799 = P15_58863; ({ const Value t126800[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t126799, NM(133), SITE(79369), t126800, uint32_t(3)); }); });
(void)({ const Value t126801 = P15_58863; ({ const Value t126802[] = {({ const Value t126803[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t126803, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t126801, NM(129), SITE(79370), t126802, uint32_t(3)); }); });
for (Walk t126804(listed({Value(69.0), Value(71.0), Value(73.0)})); t126804.next();) { Value x_58869 = t126804.now();
(void)({ const Value t126805 = P15_58863; ({ const Value t126806[] = {glue({TX(89), x_58869, TX(9018), add(x_58869, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t126805, NM(128), SITE(79371), t126806, uint32_t(4)); }); });
}
(void)({ const Value t126807 = P15_58863; ({ const Value t126808[] = {L5_58866, Value(0.5), TX(123), Value(0.8)}; invoke(t126807, NM(128), SITE(79372), t126808, uint32_t(4)); }); });
Value G22_58867 = TX(9020);
(void)({ const Value t126809 = P15_58863; ({ const Value t126810[] = {G22_58867, TX(70)}; invoke(t126809, NM(116), SITE(79373), t126810, uint32_t(2)); }); });
{ double i_58870 = (-7.0);
for (; (i_58870 < 8.0); (i_58870 = (i_58870 + 1.0))) {
{
double x_58871 = (i_58870 * 4.0);
(void)({ const Value t126812 = P15_58863; ({ const Value t126813[] = {glue({TX(89), Value((x_58871 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_58870) * 0.1))), TX(69), Value((x_58871 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_58870) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126812, NM(117), SITE(79374), t126813, uint32_t(4)); }); });
(void)({ const Value t126814 = P15_58863; ({ const Value t126815[] = {glue({TX(89), Value((x_58871 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_58870) * 0.1))), TX(69), Value((x_58871 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_58870) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t126814, NM(117), SITE(79375), t126815, uint32_t(4)); }); });
}
} }
(void)({ const Value t126816 = P15_58863; ({ const Value t126817[] = {G22_58867, Value(0.6), TX(123), Value(0.8)}; invoke(t126816, NM(117), SITE(79376), t126817, uint32_t(4)); }); });
(void)({ const Value t126818 = P15_58863; ({ const Value t126819[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t126818, NM(135), SITE(79377), t126819, uint32_t(4)); }); });
(void)({ const Value t126820 = P15_58863; ({ const Value t126821[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t126820, NM(117), SITE(79378), t126821, uint32_t(4)); }); });
Value M7_58868 = TX(9023);
(void)({ const Value t126822 = P15_58863; ({ const Value t126823[] = {M7_58868, TX(70)}; invoke(t126822, NM(116), SITE(79379), t126823, uint32_t(2)); }); });
(void)({ const Value t126824[] = {P15_58863, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t126824, uint32_t(5)); });
(void)({ const Value t126825 = P15_58863; ({ const Value t126826[] = {({ const Value t126827[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t126827, uint32_t(3)); }), TX(119)}; invoke(t126825, NM(129), SITE(79380), t126826, uint32_t(2)); }); });
(void)({ const Value t126828 = P15_58863; ({ const Value t126829[] = {TX(7020), ({ const Value t126830[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t126830, uint32_t(3)); })}; invoke(t126828, NM(133), SITE(79381), t126829, uint32_t(2)); }); });
(void)({ const Value t126831 = P15_58863; ({ const Value t126832[] = {M7_58868, Value(0.5), TX(123), Value(0.7)}; invoke(t126831, NM(117), SITE(79382), t126832, uint32_t(4)); }); });
(void)({ const Value t126833 = P15_58863; ({ const Value t126834[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t126833, NM(136), SITE(79383), t126834, uint32_t(4)); }); });
(void)({ const Value t126835 = P15_58863; ({ const Value t126836[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t126835, NM(128), SITE(79384), t126836, uint32_t(4)); }); });
(void)({ const Value t126837 = P15_58863; ({ const Value t126838[] = {TX(9025), TX(70)}; invoke(t126837, NM(116), SITE(79385), t126838, uint32_t(2)); }); });
(void)({ const Value t126839 = P15_58863; ({ const Value t126840[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t126839, NM(128), SITE(79386), t126840, uint32_t(4)); }); });
(void)({ const Value t126841 = P15_58863; ({ const Value t126842[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t126841, NM(128), SITE(79387), t126842, uint32_t(4)); }); });
return undefined;
}
// front 28841
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58951 = c[0]; 
Value D11_58952 = ({ const Value t127531[] = {G.F21_820}; call(G.sym_803, undefined, t127531, uint32_t(1)); });
(void)({ const Value t127532 = P15_58951; ({ const Value t127533[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127532, NM(150), SITE(79672), t127533, uint32_t(3)); }); });
(void)({ const Value t127534 = P15_58951; ({ const Value t127535[] = {D11_58952}; invoke(t127534, NM(116), SITE(79673), t127535, uint32_t(1)); }); });
(void)({ const Value t127536[] = {P15_58951, D11_58952, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127536, uint32_t(5)); });
Value W9_58953 = TX(9192);
(void)({ const Value t127537[] = {P15_58951, W9_58953, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127537, uint32_t(5)); });
(void)({ const Value t127538 = P15_58951; ({ const Value t127539[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127538, NM(117), SITE(79674), t127539, uint32_t(4)); }); });
(void)({ const Value t127540 = P15_58951; ({ const Value t127541[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127540, NM(117), SITE(79675), t127541, uint32_t(4)); }); });
Value N8_58954 = TX(9196);
(void)({ const Value t127542 = P15_58951; ({ const Value t127543[] = {N8_58954, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127542, NM(127), SITE(79676), t127543, uint32_t(4)); }); });
(void)({ const Value t127544 = P15_58951; ({ const Value t127545[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127544, NM(128), SITE(79677), t127545, uint32_t(4)); }); });
(void)({ const Value t127546 = P15_58951; ({ const Value t127547[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127546, NM(128), SITE(79678), t127547, uint32_t(4)); }); });
Value G22_58955 = TX(9199);
(void)({ const Value t127548 = P15_58951; ({ const Value t127549[] = {G22_58955, TX(70)}; invoke(t127548, NM(116), SITE(79679), t127549, uint32_t(2)); }); });
{ double x_58959 = (-36.0);
for (; (x_58959 <= 36.0); (void)(x_58959 = (x_58959 + 4.0))) {
(void)({ const Value t127551 = P15_58951; ({ const Value t127552[] = {glue({TX(89), Value((x_58959 - 2.0)), TX(9200), Value((x_58959 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127551, NM(117), SITE(79680), t127552, uint32_t(4)); }); });
} }
(void)({ const Value t127553 = P15_58951; ({ const Value t127554[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127553, NM(117), SITE(79681), t127554, uint32_t(4)); }); });
(void)({ const Value t127555 = P15_58951; ({ const Value t127556[] = {G22_58955, Value(0.5), TX(123), Value(0.8)}; invoke(t127555, NM(117), SITE(79682), t127556, uint32_t(4)); }); });
(void)({ const Value t127557 = P15_58951; ({ const Value t127558[] = {({ const Value t127559[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127559, uint32_t(3)); }), TX(70)}; invoke(t127557, NM(116), SITE(79683), t127558, uint32_t(2)); }); });
(void)({ const Value t127560 = P15_58951; ({ const Value t127561[] = {({ const Value t127562[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127562, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127560, NM(116), SITE(79684), t127561, uint32_t(3)); }); });
(void)({ const Value t127563 = P15_58951; ({ const Value t127564[] = {({ const Value t127565[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127565, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127563, NM(116), SITE(79685), t127564, uint32_t(3)); }); });
(void)({ const Value t127566 = P15_58951; ({ const Value t127567[] = {({ const Value t127568[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127568, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127566, NM(117), SITE(79686), t127567, uint32_t(4)); }); });
Value L5_58956 = TX(9203);
(void)({ const Value t127569 = P15_58951; ({ const Value t127570[] = {L5_58956, TX(70)}; invoke(t127569, NM(129), SITE(79687), t127570, uint32_t(2)); }); });
(void)({ const Value t127571 = P15_58951; ({ const Value t127572[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127571, NM(129), SITE(79688), t127572, uint32_t(2)); }); });
(void)({ const Value t127573 = P15_58951; ({ const Value t127574[] = {TX(143), TX(9205), TX(149)}; invoke(t127573, NM(133), SITE(79689), t127574, uint32_t(3)); }); });
(void)({ const Value t127575 = P15_58951; ({ const Value t127576[] = {({ const Value t127577[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127577, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127575, NM(129), SITE(79690), t127576, uint32_t(2)); }); });
(void)({ const Value t127578 = P15_58951; ({ const Value t127579[] = {TX(117), ({ const Value t127580[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127580, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127578, NM(133), SITE(79691), t127579, uint32_t(3)); }); });
(void)({ const Value t127581 = P15_58951; ({ const Value t127582[] = {({ const Value t127583[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127583, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127581, NM(129), SITE(79692), t127582, uint32_t(2)); }); });
(void)({ const Value t127584 = P15_58951; ({ const Value t127585[] = {({ const Value t127586[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127586, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127584, NM(129), SITE(79693), t127585, uint32_t(2)); }); });
(void)({ const Value t127587 = P15_58951; ({ const Value t127588[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127587, NM(133), SITE(79694), t127588, uint32_t(3)); }); });
(void)({ const Value t127589 = P15_58951; ({ const Value t127590[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127589, NM(129), SITE(79695), t127590, uint32_t(2)); }); });
(void)({ const Value t127591 = P15_58951; ({ const Value t127592[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127591, NM(128), SITE(79696), t127592, uint32_t(4)); }); });
(void)({ const Value t127593 = P15_58951; ({ const Value t127594[] = {L5_58956, Value(0.5), TX(123), Value(0.8)}; invoke(t127593, NM(128), SITE(79697), t127594, uint32_t(4)); }); });
Value M7_58957 = TX(9209);
(void)({ const Value t127595 = P15_58951; ({ const Value t127596[] = {M7_58957, TX(70)}; invoke(t127595, NM(116), SITE(79698), t127596, uint32_t(2)); }); });
{ double r4_58960 = 0.0;
for (; (r4_58960 < 4.0); (r4_58960 = (r4_58960 + 1.0))) {
{ double x_58961 = ((-36.0) + (Jmod(r4_58960, 2.0) * 2.0));
for (; (x_58961 <= 36.0); (void)(x_58961 = (x_58961 + 4.0))) {
if (({ double t127599 = std::fabs(x_58961); (t127599 < (34.0 + (r4_58960 * 1.6))); })) {
(void)({ const Value t127600 = P15_58951; ({ const Value t127601[] = {glue({TX(89), Value((x_58961 - 1.6)), TX(1), Value((30.4 + (r4_58960 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127600, NM(117), SITE(79699), t127601, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127602 = P15_58951; ({ const Value t127603[] = {M7_58957, Value(0.5), TX(123), Value(0.7)}; invoke(t127602, NM(117), SITE(79700), t127603, uint32_t(4)); }); });
Value F6_58958 = TX(9211);
(void)({ const Value t127604 = P15_58951; ({ const Value t127605[] = {F6_58958, TX(70)}; invoke(t127604, NM(129), SITE(79701), t127605, uint32_t(2)); }); });
for (Walk t127606(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127606.next();) { const Value t127607 = listOf(t127606.now()); Value y_58962 = element(t127607, 0.0); Value x_58963 = element(t127607, 1.0); Value q2_58964 = element(t127607, 2.0);
{
(void)({ const Value t127608 = P15_58951; ({ const Value t127609[] = {glue({TX(89), q2_58964, TX(1), add(y_58962, Value(0.6)), TX(9212), add(y_58962, Value(0.4)), TX(9213), Value((num(y_58962) - 0.4)), TX(67), x_58963, TX(1), Value((num(y_58962) - 1.6)), TX(9214), Value((num(y_58962) - 1.6)), TX(9215), Value((num(y_58962) - 1.8)), TX(67), Value((num(q2_58964) - 0.5)), TX(1), Value((num(y_58962) - 1.4)), TX(91)}), TX(119)}; invoke(t127608, NM(129), SITE(79702), t127609, uint32_t(2)); }); });
(void)({ const Value t127610 = P15_58951; ({ const Value t127611[] = {glue({TX(89), Value((num(q2_58964) - 0.2)), TX(1), add(y_58962, Value(0.5)), TX(9212), add(y_58962, Value(0.3)), TX(9213), Value((num(y_58962) - 0.5)), TX(67), x_58963, TX(1), Value((num(y_58962) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127610, NM(128), SITE(79703), t127611, uint32_t(4)); }); });
}
}
(void)({ const Value t127612 = P15_58951; ({ const Value t127613[] = {F6_58958, Value(0.45), TX(123), Value(0.6)}; invoke(t127612, NM(128), SITE(79704), t127613, uint32_t(4)); }); });
(void)({ const Value t127614 = P15_58951; ({ const Value t127615[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127614, NM(127), SITE(79705), t127615, uint32_t(4)); }); });
(void)({ const Value t127616 = P15_58951; ({ const Value t127617[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127616, NM(136), SITE(79706), t127617, uint32_t(4)); }); });
(void)({ const Value t127618 = P15_58951; ({ const Value t127619[] = {TX(9217), TX(70)}; invoke(t127618, NM(116), SITE(79707), t127619, uint32_t(2)); }); });
(void)({ const Value t127620 = P15_58951; ({ const Value t127621[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127620, NM(128), SITE(79708), t127621, uint32_t(4)); }); });
(void)({ const Value t127622 = P15_58951; ({ const Value t127623[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127622, NM(128), SITE(79709), t127623, uint32_t(4)); }); });
return undefined;
}
// dash 29216
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59032 = c[0]; 
(void)({ const Value t128176 = P15_59032; ({ const Value t128177[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128176, NM(116), SITE(79929), t128177, uint32_t(2)); }); });
(void)({ const Value t128178 = P15_59032; ({ const Value t128179[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128178, NM(127), SITE(79930), t128179, uint32_t(4)); }); });
(void)({ const Value t128180 = P15_59032; ({ const Value t128181[] = {TX(9342), TX(70)}; invoke(t128180, NM(116), SITE(79931), t128181, uint32_t(2)); }); });
(void)({ const Value t128182 = P15_59032; ({ const Value t128183[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128182, NM(117), SITE(79932), t128183, uint32_t(4)); }); });
(void)({ const Value t128184[] = {P15_59032, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128184, uint32_t(6)); });
Value M7_59033 = TX(9344);
(void)({ const Value t128185 = P15_59032; ({ const Value t128186[] = {M7_59033, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128185, NM(116), SITE(79933), t128186, uint32_t(2)); }); });
(void)({ const Value t128187 = P15_59032; ({ const Value t128188[] = {M7_59033, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128187, NM(127), SITE(79934), t128188, uint32_t(4)); }); });
(void)({ const Value t128189 = P15_59032; ({ const Value t128190[] = {M7_59033, Value(0.4), TX(70), Value(0.7)}; invoke(t128189, NM(117), SITE(79935), t128190, uint32_t(4)); }); });
(void)({ const Value t128191[] = {P15_59032, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128191, uint32_t(6)); });
(void)({ const Value t128192[] = {P15_59032, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128192, uint32_t(6)); });
(void)({ const Value t128193 = P15_59032; ({ const Value t128194[] = {({ const Value t128195[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128195, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128193, NM(116), SITE(79936), t128194, uint32_t(3)); }); });
(void)({ const Value t128196 = P15_59032; ({ const Value t128197[] = {({ const Value t128198[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128198, uint32_t(5)); }), TX(70)}; invoke(t128196, NM(116), SITE(79937), t128197, uint32_t(2)); }); });
(void)({ const Value t128199 = P15_59032; ({ const Value t128200[] = {({ const Value t128201[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128201, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128199, NM(116), SITE(79938), t128200, uint32_t(2)); }); });
(void)({ const Value t128202 = P15_59032; ({ const Value t128203[] = {({ const Value t128204[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128204, uint32_t(5)); }), TX(70)}; invoke(t128202, NM(116), SITE(79939), t128203, uint32_t(2)); }); });
(void)({ const Value t128205 = P15_59032; ({ const Value t128206[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128205, NM(117), SITE(79940), t128206, uint32_t(4)); }); });
(void)({ const Value t128207 = P15_59032; ({ const Value t128208[] = {({ const Value t128209[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128209, uint32_t(3)); }), TX(59)}; invoke(t128207, NM(116), SITE(79941), t128208, uint32_t(2)); }); });
for (Walk t128210(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128210.next();) { Value y_59034 = t128210.now();
{
(void)({ const Value t128211 = P15_59032; ({ const Value t128212[] = {({ const Value t128213[] = {Value((-27.6)), y_59034, Value(2.2)}; call(G.ell_805, undefined, t128213, uint32_t(3)); }), TX(70)}; invoke(t128211, NM(116), SITE(79942), t128212, uint32_t(2)); }); });
(void)({ const Value t128214 = P15_59032; ({ const Value t128215[] = {({ const Value t128216[] = {Value((-27.6)), y_59034, Value(2.2)}; call(G.ell_805, undefined, t128216, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128214, NM(117), SITE(79943), t128215, uint32_t(4)); }); });
(void)({ const Value t128217 = P15_59032; ({ const Value t128218[] = {glue({TX(9346), y_59034, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128217, NM(117), SITE(79944), t128218, uint32_t(4)); }); });
}
}
(void)({ const Value t128219[] = {P15_59032, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128219, uint32_t(6)); });
(void)({ const Value t128220 = P15_59032; ({ const Value t128221[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128220, NM(117), SITE(79945), t128221, uint32_t(4)); }); });
(void)({ const Value t128222 = P15_59032; ({ const Value t128223[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128222, NM(116), SITE(79946), t128223, uint32_t(3)); }); });
(void)({ const Value t128224[] = {P15_59032, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128224, uint32_t(3)); });
return undefined;
}
// sec3 29774
Value w8916(const Call& c) { (void)c;     Value p_59194 = c[0]; 
return ({ const Value t129135 = p_59194; ({ const Value t129136[] = {Value(function(w8917, "", 1, {}, 2))}; invoke(t129135, NM(16), SITE(80313), t129136, uint32_t(1)); }); });
}
// dash 30260
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59338 = c[0]; 
(void)({ const Value t130008[] = {P15_59338, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130008, uint32_t(4)); });
(void)({ const Value t130009 = P15_59338; ({ const Value t130010[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130009, NM(117), SITE(80653), t130010, uint32_t(4)); }); });
(void)({ const Value t130011 = P15_59338; ({ const Value t130012[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130011, NM(117), SITE(80654), t130012, uint32_t(4)); }); });
Value c2_59339 = TX(9716);
(void)({ const Value t130013 = P15_59338; ({ const Value t130014[] = {c2_59339, TX(70)}; invoke(t130013, NM(116), SITE(80655), t130014, uint32_t(2)); }); });
(void)({ const Value t130015 = P15_59338; ({ const Value t130016[] = {c2_59339, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130015, NM(127), SITE(80656), t130016, uint32_t(4)); }); });
(void)({ const Value t130017 = P15_59338; ({ const Value t130018[] = {c2_59339, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130017, NM(117), SITE(80657), t130018, uint32_t(4)); }); });
(void)({ const Value t130019 = P15_59338; ({ const Value t130020[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130019, NM(116), SITE(80658), t130020, uint32_t(2)); }); });
(void)({ const Value t130021 = P15_59338; ({ const Value t130022[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130021, NM(116), SITE(80659), t130022, uint32_t(2)); }); });
(void)({ const Value t130023 = P15_59338; ({ const Value t130024[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130023, NM(117), SITE(80660), t130024, uint32_t(4)); }); });
(void)({ const Value t130025 = P15_59338; ({ const Value t130026[] = {({ const Value t130027[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130027, uint32_t(5)); }), TX(70)}; invoke(t130025, NM(116), SITE(80661), t130026, uint32_t(2)); }); });
(void)({ const Value t130028 = P15_59338; ({ const Value t130029[] = {({ const Value t130030[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130030, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130028, NM(127), SITE(80662), t130029, uint32_t(4)); }); });
(void)({ const Value t130031 = P15_59338; ({ const Value t130032[] = {({ const Value t130033[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130033, uint32_t(3)); }), TX(152)}; invoke(t130031, NM(116), SITE(80663), t130032, uint32_t(2)); }); });
(void)({ const Value t130034 = P15_59338; ({ const Value t130035[] = {({ const Value t130036[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130036, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130034, NM(116), SITE(80664), t130035, uint32_t(2)); }); });
for (Walk t130037(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130037.next();) { Value x_59340 = t130037.now();
(void)({ const Value t130038 = P15_59338; ({ const Value t130039[] = {({ const Value t130040[] = {Value((num(x_59340) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130040, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130038, NM(116), SITE(80665), t130039, uint32_t(2)); }); });
}
(void)({ const Value t130041[] = {P15_59338, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130041, uint32_t(6)); });
(void)({ const Value t130042[] = {P15_59338, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130042, uint32_t(6)); });
(void)({ const Value t130043[] = {P15_59338, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130043, uint32_t(6)); });
(void)({ const Value t130044 = P15_59338; ({ const Value t130045[] = {({ const Value t130046[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130046, uint32_t(5)); }), TX(70)}; invoke(t130044, NM(116), SITE(80666), t130045, uint32_t(2)); }); });
{ double i_59341 = 0.0;
for (; (i_59341 < 6.0); (i_59341 = (i_59341 + 1.0))) {
(void)({ const Value t130048 = P15_59338; ({ const Value t130049[] = {({ const Value t130050[] = {Value(((-56.0) + (i_59341 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130050, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130048, NM(116), SITE(80667), t130049, uint32_t(2)); }); });
} }
(void)({ const Value t130051 = P15_59338; ({ const Value t130052[] = {({ const Value t130053[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130053, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130051, NM(116), SITE(80668), t130052, uint32_t(2)); }); });
(void)({ const Value t130054 = P15_59338; ({ const Value t130055[] = {({ const Value t130056[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130056, uint32_t(3)); }), TX(152)}; invoke(t130054, NM(116), SITE(80669), t130055, uint32_t(2)); }); });
(void)({ const Value t130057 = P15_59338; ({ const Value t130058[] = {({ const Value t130059[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130059, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130057, NM(116), SITE(80670), t130058, uint32_t(2)); }); });
(void)({ const Value t130060[] = {P15_59338, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130060, uint32_t(6)); });
(void)({ const Value t130061 = P15_59338; ({ const Value t130062[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130061, NM(117), SITE(80671), t130062, uint32_t(4)); }); });
(void)({ const Value t130063[] = {P15_59338, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130063, uint32_t(5)); });
return undefined;
}
// bonnet 30415
Value w8951(const Call& c) { (void)c;     Value P15_59359 = c[0]; 
Value mid6_59360 = TX(9751); Value wl_59361 = TX(9752); Value wr_59362 = TX(9753);
(void)({ const Value t130301 = P15_59359; ({ const Value t130302[] = {mid6_59360, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130301, NM(127), SITE(80756), t130302, uint32_t(4)); }); });
(void)({ const Value t130303 = P15_59359; ({ const Value t130304[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130303, NM(117), SITE(80757), t130304, uint32_t(4)); }); });
for (Walk t130305(listed({wl_59361, wr_59362})); t130305.next();) { Value d_59363 = t130305.now();
{
(void)({ const Value t130306 = P15_59359; ({ const Value t130307[] = {d_59363, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130306, NM(127), SITE(80758), t130307, uint32_t(4)); }); });
(void)({ const Value t130308 = P15_59359; ({ const Value t130309[] = {d_59363, Value(0.4), TX(123), Value(0.5)}; invoke(t130308, NM(117), SITE(80759), t130309, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 30597
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59407 = c[0]; 
Value c2_59408 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59409 = TX(9818);
(void)({ const Value t130619 = P15_59407; ({ const Value t130620[] = {d_59409, c2_59408}; invoke(t130619, NM(116), SITE(80875), t130620, uint32_t(2)); }); });
(void)({ const Value t130621 = P15_59407; ({ const Value t130622[] = {d_59409, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130621, NM(127), SITE(80876), t130622, uint32_t(4)); }); });
(void)({ const Value t130623 = P15_59407; ({ const Value t130624[] = {d_59409, Value(0.4), TX(70), Value(0.8)}; invoke(t130623, NM(117), SITE(80877), t130624, uint32_t(4)); }); });
(void)({ const Value t130625 = P15_59407; ({ const Value t130626[] = {({ const Value t130627[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130627, uint32_t(3)); }), TX(70)}; invoke(t130625, NM(116), SITE(80878), t130626, uint32_t(2)); }); });
(void)({ const Value t130628 = P15_59407; ({ const Value t130629[] = {({ const Value t130630[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130630, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130628, NM(117), SITE(80879), t130629, uint32_t(4)); }); });
(void)({ const Value t130631[] = {P15_59407, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130631, uint32_t(5)); });
(void)({ const Value t130632 = P15_59407; ({ const Value t130633[] = {({ const Value t130634[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130634, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130632, NM(116), SITE(80880), t130633, uint32_t(2)); }); });
(void)({ const Value t130635 = P15_59407; ({ const Value t130636[] = {({ const Value t130637[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130637, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130635, NM(127), SITE(80881), t130636, uint32_t(4)); }); });
(void)({ const Value t130638 = P15_59407; ({ const Value t130639[] = {({ const Value t130640[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130640, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130638, NM(117), SITE(80882), t130639, uint32_t(4)); }); });
return undefined;
}
// function 33536
Value w9067(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60188 = c.fn->held_()[0];   
(void)({ const Value t135714[] = {P15_60188, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135714, uint32_t(6)); });
(void)({ const Value t135715[] = {P15_60188, ({ const Value t135716[] = {TX(10817)}; call(G.half_737, undefined, t135716, uint32_t(1)); }), ({ const Value t135717[] = {TX(10818)}; call(G.half_737, undefined, t135717, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t135715, uint32_t(5)); });
for (Walk t135718(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t135718.next();) { Value y_60190 = t135718.now();
(void)({ const Value t135719 = P15_60188; ({ const Value t135720[] = {({ const Value t135721[] = {glue({TX(8485), add(y_60190, Value(0.4)), TX(67), Value((56.0 - ((num(y_60190) - 95.0) * 0.44))), TX(1), y_60190})}; call(G.arch_738, undefined, t135721, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135719, NM(117), SITE(82849), t135720, uint32_t(4)); }); });
}
(void)({ const Value t135722 = P15_60188; ({ const Value t135723[] = {({ const Value t135724[] = {TX(10819)}; call(G.half_737, undefined, t135724, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135722, NM(117), SITE(82850), t135723, uint32_t(4)); }); });
(void)({ const Value t135725 = P15_60188; ({ const Value t135726[] = {({ const Value t135727[] = {TX(10820)}; call(G.run2_740, undefined, t135727, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135725, NM(117), SITE(82851), t135726, uint32_t(4)); }); });
(void)({ const Value t135728 = P15_60188; ({ const Value t135729[] = {({ const Value t135730[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135730, uint32_t(4)); }), TX(70)}; invoke(t135728, NM(116), SITE(82852), t135729, uint32_t(2)); }); });
(void)({ const Value t135731 = P15_60188; ({ const Value t135732[] = {({ const Value t135733[] = {TX(10821)}; call(G.half_737, undefined, t135733, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135731, NM(127), SITE(82853), t135732, uint32_t(4)); }); });
(void)({ const Value t135734 = P15_60188; ({ const Value t135735[] = {({ const Value t135736[] = {TX(10822)}; call(G.half_737, undefined, t135736, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t135734, NM(127), SITE(82854), t135735, uint32_t(4)); }); });
(void)({ const Value t135737 = P15_60188; ({ const Value t135738[] = {({ const Value t135739[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t135739, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135737, NM(116), SITE(82855), t135738, uint32_t(3)); }); });
(void)({ const Value t135740 = P15_60188; ({ const Value t135741[] = {({ const Value t135742[] = {TX(10823)}; call(G.run2_740, undefined, t135742, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135740, NM(128), SITE(82856), t135741, uint32_t(4)); }); });
return undefined;
}
// dash 33997
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60275 = c[0]; 
(void)({ const Value t136593 = P15_60275; ({ const Value t136594[] = {({ const Value t136595[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136595, uint32_t(5)); }), TX(70)}; invoke(t136593, NM(116), SITE(83148), t136594, uint32_t(2)); }); });
(void)({ const Value t136596 = P15_60275; ({ const Value t136597[] = {({ const Value t136598[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136598, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136596, NM(127), SITE(83149), t136597, uint32_t(4)); }); });
(void)({ const Value t136599 = P15_60275; ({ const Value t136600[] = {({ const Value t136601[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136601, uint32_t(4)); }), TX(70)}; invoke(t136599, NM(116), SITE(83150), t136600, uint32_t(2)); }); });
Value F6_60276 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60277 = ({ const Value t136602[] = {TX(10982)}; call(G.shut_739, undefined, t136602, uint32_t(1)); });
(void)({ const Value t136603 = P15_60275; ({ const Value t136604[] = {d_60277, F6_60276}; invoke(t136603, NM(116), SITE(83151), t136604, uint32_t(2)); }); });
(void)({ const Value t136605 = P15_60275; ({ const Value t136606[] = {d_60277, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136605, NM(127), SITE(83152), t136606, uint32_t(4)); }); });
Value H7_60278 = ({ const Value t136607[] = {TX(10983)}; call(G.shut_739, undefined, t136607, uint32_t(1)); });
(void)({ const Value t136608 = P15_60275; ({ const Value t136609[] = {H7_60278, F6_60276}; invoke(t136608, NM(116), SITE(83153), t136609, uint32_t(2)); }); });
(void)({ const Value t136610 = P15_60275; ({ const Value t136611[] = {H7_60278, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136610, NM(127), SITE(83154), t136611, uint32_t(4)); }); });
(void)({ const Value t136612 = P15_60275; ({ const Value t136613[] = {({ const Value t136614[] = {TX(10984)}; call(G.run2_740, undefined, t136614, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136612, NM(117), SITE(83155), t136613, uint32_t(4)); }); });
(void)({ const Value t136615 = P15_60275; ({ const Value t136616[] = {({ const Value t136617[] = {TX(10985)}; call(G.shut_739, undefined, t136617, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136615, NM(116), SITE(83156), t136616, uint32_t(2)); }); });
(void)({ const Value t136618 = P15_60275; ({ const Value t136619[] = {({ const Value t136620[] = {TX(10986)}; call(G.shut_739, undefined, t136620, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136618, NM(116), SITE(83157), t136619, uint32_t(2)); }); });
(void)({ const Value t136621 = P15_60275; ({ const Value t136622[] = {({ const Value t136623[] = {TX(10987)}; call(G.run2_740, undefined, t136623, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136621, NM(117), SITE(83158), t136622, uint32_t(4)); }); });
(void)({ const Value t136624 = P15_60275; ({ const Value t136625[] = {({ const Value t136626[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136626, uint32_t(3)); }), TX(70)}; invoke(t136624, NM(116), SITE(83159), t136625, uint32_t(2)); }); });
(void)({ const Value t136627 = P15_60275; ({ const Value t136628[] = {({ const Value t136629[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136629, uint32_t(3)); }), TX(116)}; invoke(t136627, NM(116), SITE(83160), t136628, uint32_t(2)); }); });
(void)({ const Value t136630 = P15_60275; ({ const Value t136631[] = {({ const Value t136632[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136632, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136630, NM(116), SITE(83161), t136631, uint32_t(2)); }); });
for (Walk t136633(listed({Value(45.0), Value(55.4), Value(65.8)})); t136633.next();) { Value x_60280 = t136633.now();
(void)({ const Value t136634 = P15_60275; ({ const Value t136635[] = {({ const Value t136636[] = {x_60280, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136636, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136634, NM(116), SITE(83162), t136635, uint32_t(2)); }); });
}
for (Walk t136637(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136637.next();) { const Value t136638 = listOf(t136637.now()); Value x_60281 = element(t136638, 0.0); Value c2_60282 = element(t136638, 1.0);
{
(void)({ const Value t136639 = P15_60275; ({ const Value t136640[] = {({ const Value t136641[] = {Value((num(x_60281) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136641, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136639, NM(116), SITE(83163), t136640, uint32_t(2)); }); });
(void)({ const Value t136642 = P15_60275; ({ const Value t136643[] = {({ const Value t136644[] = {x_60281, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136644, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136642, NM(116), SITE(83164), t136643, uint32_t(2)); }); });
(void)({ const Value t136645 = P15_60275; ({ const Value t136646[] = {glue({TX(89), Value((num(x_60281) - 2.1)), TX(10988), Value((num(x_60281) - 0.6)), TX(10989)}), Value(0.5), c2_60282, Value(1.0)}; invoke(t136645, NM(117), SITE(83165), t136646, uint32_t(4)); }); });
}
}
(void)({ const Value t136647 = P15_60275; ({ const Value t136648[] = {({ const Value t136649[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136649, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136647, NM(116), SITE(83166), t136648, uint32_t(2)); }); });
Value G22_60279 = ({ const Value t136650[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136650, uint32_t(5)); });
(void)({ const Value t136651 = P15_60275; ({ const Value t136652[] = {G22_60279, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136651, NM(116), SITE(83167), t136652, uint32_t(2)); }); });
(void)({ const Value t136653 = P15_60275; ({ const Value t136654[] = {G22_60279, Value(0.5), TX(70), Value(0.75)}; invoke(t136653, NM(117), SITE(83168), t136654, uint32_t(4)); }); });
for (Walk t136655(listed({Value(78.0), Value(120.0)})); t136655.next();) { Value x_60283 = t136655.now();
for (Walk t136656(listed({Value((-44.6)), Value((-31.4))})); t136656.next();) { Value y_60284 = t136656.now();
(void)({ const Value t136657 = P15_60275; ({ const Value t136658[] = {({ const Value t136659[] = {x_60283, y_60284, Value(0.7)}; call(G.ov4_741, undefined, t136659, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136657, NM(116), SITE(83169), t136658, uint32_t(2)); }); });
}
}
for (Walk t136660(listed({Value(66.0), Value(96.0)})); t136660.next();) { Value x_60285 = t136660.now();
{
(void)({ const Value t136661 = P15_60275; ({ const Value t136662[] = {({ const Value t136663[] = {x_60285, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136663, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136661, NM(116), SITE(83170), t136662, uint32_t(2)); }); });
(void)({ const Value t136664 = P15_60275; ({ const Value t136665[] = {({ const Value t136666[] = {x_60285, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136666, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136664, NM(117), SITE(83171), t136665, uint32_t(4)); }); });
}
}
for (Walk t136667(listed({Value(45.0), Value(54.6), Value(64.2)})); t136667.next();) { Value x_60286 = t136667.now();
{
(void)({ const Value t136668 = P15_60275; ({ const Value t136669[] = {({ const Value t136670[] = {x_60286, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136670, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136668, NM(116), SITE(83172), t136669, uint32_t(2)); }); });
(void)({ const Value t136671 = P15_60275; ({ const Value t136672[] = {({ const Value t136673[] = {x_60286, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136673, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136671, NM(117), SITE(83173), t136672, uint32_t(4)); }); });
(void)({ const Value t136674 = P15_60275; ({ const Value t136675[] = {({ const Value t136676[] = {x_60286, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136676, uint32_t(3)); }), TX(70)}; invoke(t136674, NM(116), SITE(83174), t136675, uint32_t(2)); }); });
for (Walk t136677(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136677.next();) { Value y_60287 = t136677.now();
(void)({ const Value t136678 = P15_60275; ({ const Value t136679[] = {glue({TX(89), Value((num(x_60286) - 2.6)), TX(1), y_60287, TX(7341), add(x_60286, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136678, NM(117), SITE(83175), t136679, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136680 = P15_60275; ({ const Value t136681[] = {({ const Value t136682[] = {TX(10990)}; call(G.shut_739, undefined, t136682, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136680, NM(127), SITE(83176), t136681, uint32_t(4)); }); });
(void)({ const Value t136683 = P15_60275; ({ const Value t136684[] = {({ const Value t136685[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136685, uint32_t(5)); }), TX(128)}; invoke(t136683, NM(116), SITE(83177), t136684, uint32_t(2)); }); });
for (Walk t136686(listed({Value(40.0), Value(43.4), Value(46.8)})); t136686.next();) { Value x_60288 = t136686.now();
(void)({ const Value t136687 = P15_60275; ({ const Value t136688[] = {glue({TX(89), x_60288, TX(10991)}), Value(1.0), TX(70), Value(1.0)}; invoke(t136687, NM(117), SITE(83178), t136688, uint32_t(4)); }); });
}
(void)({ const Value t136689 = P15_60275; ({ const Value t136690[] = {TX(10992), Value(1.0), TX(116), Value(1.0)}; invoke(t136689, NM(117), SITE(83179), t136690, uint32_t(4)); }); });
(void)({ const Value t136691 = P15_60275; ({ const Value t136692[] = {({ const Value t136693[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t136693, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t136691, NM(127), SITE(83180), t136692, uint32_t(4)); }); });
(void)({ const Value t136694 = P15_60275; ({ const Value t136695[] = {({ const Value t136696[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t136696, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136694, NM(116), SITE(83181), t136695, uint32_t(2)); }); });
{ double k_60289 = 0.0;
for (; (k_60289 < 4.0); (k_60289 = (k_60289 + 1.0))) {
(void)({ const Value t136698 = P15_60275; ({ const Value t136699[] = {({ const Value t136700[] = {Value(((-46.4) + (k_60289 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136700, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t136698, NM(116), SITE(83182), t136699, uint32_t(2)); }); });
} }
return undefined;
}
// draw 34635
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60438 = c[0]; 
Value c2_60439 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t137832[] = {P15_60438, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60439}; call(G.spoke2_749, undefined, t137832, uint32_t(5)); });
(void)({ const Value t137833[] = {P15_60438, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60439}; call(G.spoke2_749, undefined, t137833, uint32_t(5)); });
(void)({ const Value t137834[] = {P15_60438, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60439}; call(G.spoke2_749, undefined, t137834, uint32_t(5)); });
for (Walk t137835(listed({TX(11198), TX(11199), TX(11200)})); t137835.next();) { Value s2_60440 = t137835.now();
(void)({ const Value t137836 = P15_60438; ({ const Value t137837[] = {s2_60440, Value(0.5), TX(92), Value(0.14)}; invoke(t137836, NM(117), SITE(83584), t137837, uint32_t(4)); }); });
}
(void)({ const Value t137838[] = {P15_60438, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t137838, uint32_t(4)); });
(void)({ const Value t137839 = P15_60438; ({ const Value t137840[] = {({ const Value t137841[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137841, uint32_t(3)); }), c2_60439}; invoke(t137839, NM(116), SITE(83585), t137840, uint32_t(2)); }); });
(void)({ const Value t137842 = P15_60438; ({ const Value t137843[] = {({ const Value t137844[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137844, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t137842, NM(117), SITE(83586), t137843, uint32_t(4)); }); });
{ double i_60441 = 0.0;
for (; (i_60441 < 6.0); (i_60441 = (i_60441 + 1.0))) {
{
double t_60442 = (((i_60441 * M_PI) / 3.0) + 0.52);
(void)({ const Value t137846 = P15_60438; ({ const Value t137847[] = {({ const Value t137848[] = {Value((std::cos(t_60442) * 4.3)), Value((std::sin(t_60442) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t137848, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137846, NM(116), SITE(83587), t137847, uint32_t(2)); }); });
}
} }
(void)({ const Value t137849 = P15_60438; ({ const Value t137850[] = {({ const Value t137851[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137851, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t137849, NM(127), SITE(83588), t137850, uint32_t(4)); }); });
(void)({ const Value t137852 = P15_60438; ({ const Value t137853[] = {({ const Value t137854[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137854, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t137852, NM(117), SITE(83589), t137853, uint32_t(4)); }); });
return undefined;
}
// pale 35074
Value w9130(const Call& c) { (void)c;     Value P15_60586 = c[0]; 
return Value(less(({ Value t138614 = ({ Value t138613 = element(get(get(P15_60586, NM(152), SITE(83860)), NM(6), SITE(83861)), 0.0); add(t138613, element(get(get(P15_60586, NM(152), SITE(83862)), NM(6), SITE(83863)), 1.0)); }); add(t138614, element(get(get(P15_60586, NM(152), SITE(83864)), NM(6), SITE(83865)), 2.0)); }), Value(540.0), 1));
}
// draw 35224
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60722 = c[0]; Value L5_60723 = c[1]; Value X_60724 = c[2]; 
const Value t138889 = listOf(({ const Value t138888[] = {P15_60722, L5_60723, X_60724, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t138888, uint32_t(4)); })); Value x_60725 = element(t138889, 0.0); Value y_60726 = element(t138889, 1.0);
(void)({ const Value t138890[] = {P15_60722, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1486), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t138890, uint32_t(8)); });
if (!truthy(get(get(P15_60722, NM(171), SITE(83932)), NM(655), SITE(83933)))) {
(void)({ const Value t138891 = P15_60722; ({ const Value t138892[] = {({ const Value t138893[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t138893, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t138891, NM(127), SITE(83934), t138892, uint32_t(4)); }); });
}
(void)({ x_60725; undefined; });
(void)({ y_60726; undefined; });
return undefined;
}
// draw 35253
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60739 = c[0]; Value L5_60740 = c[1]; Value X_60741 = c[2]; 
(void)({ const Value t138949[] = {P15_60739, L5_60740, X_60741, made(SHAPE(1487), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t138949, uint32_t(4)); });
return undefined;
}
// draw 35339
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60798 = c[0]; Value L5_60799 = c[1]; Value X_60800 = c[2]; 
const Value t139085 = listOf(({ const Value t139084[] = {P15_60798, L5_60799, X_60800, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139084, uint32_t(4)); })); Value x_60801 = element(t139085, 0.0); Value y_60802 = element(t139085, 1.0);
(void)({ const Value t139086[] = {P15_60798, ({ const Value t139087[] = {Value((num(x_60801) * 0.6)), Value(0.0), Value((num(x_60801) * 0.36)), y_60802}; call(G.between_937, undefined, t139087, uint32_t(4)); }), Value(0.0), y_60802, Value(0.07)}; call(G.raise_929, undefined, t139086, uint32_t(5)); });
(void)({ const Value t139088[] = {P15_60798, ({ const Value t139089[] = {Value((num(x_60801) * 0.6)), Value(0.0), Value((num(x_60801) * 0.36)), y_60802}; call(G.two3_935, undefined, t139089, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139088, uint32_t(3)); });
(void)({ const Value t139090[] = {P15_60798, Value((num(x_60801) * 0.3)), Value((num(L5_60799) * 0.36))}; call(G.jets_934, undefined, t139090, uint32_t(3)); });
return undefined;
}
// door 36231
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61332 = c[0]; 
(void)({ const Value t140465 = D11_61332; ({ const Value t140466[] = {TX(11402), TX(70)}; invoke(t140465, NM(116), SITE(84497), t140466, uint32_t(2)); }); });
(void)({ const Value t140467 = D11_61332; ({ const Value t140468[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140467, NM(117), SITE(84498), t140468, uint32_t(4)); }); });
(void)({ const Value t140469 = D11_61332; ({ const Value t140470[] = {({ const Value t140471 = D11_61332; ({ const Value t140472[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140471, NM(476), SITE(84499), t140472, uint32_t(5)); }); }), TX(70)}; invoke(t140469, NM(116), SITE(84500), t140470, uint32_t(2)); }); });
(void)({ const Value t140473 = D11_61332; ({ const Value t140474[] = {({ const Value t140475 = D11_61332; ({ const Value t140476[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140475, NM(476), SITE(84501), t140476, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140473, NM(48), SITE(84502), t140474, uint32_t(4)); }); });
(void)({ const Value t140477 = D11_61332; ({ const Value t140478[] = {({ const Value t140479 = D11_61332; ({ const Value t140480[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140479, NM(476), SITE(84503), t140480, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140477, NM(116), SITE(84504), t140478, uint32_t(4)); }); });
Value I2_61333 = TX(11404);
(void)({ const Value t140481 = D11_61332; ({ const Value t140482[] = {I2_61333, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140481, NM(116), SITE(84505), t140482, uint32_t(2)); }); });
(void)({ const Value t140483 = D11_61332; ({ const Value t140484[] = {I2_61333, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140483, NM(127), SITE(84506), t140484, uint32_t(2)); }); });
(void)({ const Value t140485 = D11_61332; ({ const Value t140486[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140485, NM(116), SITE(84507), t140486, uint32_t(4)); }); });
(void)({ const Value t140487 = D11_61332; ({ const Value t140488[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140487, NM(117), SITE(84508), t140488, uint32_t(5)); }); });
for (Walk t140489(listed({Value(18.0), Value(22.0), Value(26.0)})); t140489.next();) { Value b_61334 = t140489.now();
(void)({ const Value t140490 = D11_61332; ({ const Value t140491[] = {({ const Value t140492 = D11_61332; ({ const Value t140493[] = {b_61334, Value(20.6), add(b_61334, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140492, NM(476), SITE(84509), t140493, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140490, NM(116), SITE(84510), t140491, uint32_t(4)); }); });
}
(void)({ const Value t140494[] = {D11_61332, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140494, uint32_t(4)); });
return undefined;
}
// th 37615
Value w9373(const Call& c) { (void)c;     Value p_61661 = c[0]; 
return ({ const Value t142032 = Value((num(p_61661) * 20.9)); ({ const Value t142033[] = {Value(2.0)}; invoke(t142032, NM(437), SITE(85268), t142033, uint32_t(1)); }); });
}
// wideOf 37669
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value t_61692 = c[0]; 
Value k_61693 = ({ const Value t142067 = ({ Value t142066 = G.EM_1004; element(t142066, ({ const Value t142065[] = {t_61692}; call(G.script_1002, undefined, t142065, uint32_t(1)); })); }); truthy(t142067) ? t142067 : Value(0.54); });
Value n3_61694 = Value(0.0);
{ double i_61695 = 0.0;
for (; ({ double t142069 = i_61695; less(Value(t142069), lengthOf(t_61692, SITE(85279)), 0); }); (i_61695 = (i_61695 + 1.0))) {
if (!truthy(({ const Value t142070[] = {({ const Value t142071 = t_61692; ({ const Value t142072[] = {Value(i_61695)}; invoke(t142071, NM(513), SITE(85280), t142072, uint32_t(1)); }); })}; call(G.mark_1001, undefined, t142070, uint32_t(1)); }))) {
(void)(n3_61694 = ({ Value t142075 = n3_61694; add(t142075, (less(({ const Value t142073 = t_61692; ({ const Value t142074[] = {Value(i_61695)}; invoke(t142073, NM(513), SITE(85281), t142074, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_61693)); }));
}
} }
return n3_61694;
}
// n 38943
Value w9512(const Call& c) { (void)c;     Value r4_62208 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t142911[] = {Value(4.0)}; call(r4_62208, undefined, t142911, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 39104
Value w9526(const Call& c) { (void)c;   const Value c2_62274 = c.fn->held_()[0];  const Value t143001 = listOf(c[0]); Value x_62276 = element(t143001, 0.0); Value y_62277 = element(t143001, 1.0); Value i_62278 = c[1]; 
return (truthy(i_62278) ? ({ const Value t143002 = c2_62274; ({ const Value t143003[] = {x_62276, y_62277}; invoke(t143002, NM(276), SITE(86012), t143003, uint32_t(2)); }); }) : ({ const Value t143004 = c2_62274; ({ const Value t143005[] = {x_62276, y_62277}; invoke(t143004, NM(326), SITE(86013), t143005, uint32_t(2)); }); }));
}
// cross2 41098
Value w9640(const Call& c) { (void)c;     Value P15_62911 = c[0]; Value a2_62912 = c[1]; Value b_62913 = c[2]; Value t144355 = c[3]; if (t144355.undef()) t144355 = Value(2.6); Value h4_62914 = t144355; 
return ({ const Value t144356 = P15_62911; ({ const Value t144357[] = {listed({listed({listed({a2_62912, Value((num(b_62913) - 0.4))}), listed({a2_62912, add(b_62913, h4_62914)})}), listed({listed({Value((num(a2_62912) - (num(h4_62914) * 0.3))), add(b_62913, Value((num(h4_62914) * 0.64)))}), listed({add(a2_62912, Value((num(h4_62914) * 0.3))), add(b_62913, Value((num(h4_62914) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62911, NM(302), SITE(87011))))))}; invoke(t144356, NM(210), SITE(87012), t144357, uint32_t(3)); }); });
}
// at19 41623
double f9686(Value p_63135, Value l_63130, Value T6_63131) { 
return ({ double t145006 = ({ Value t145005 = get(p_63135, NM(7), SITE(87358)); (num(t145005) - num(get(element(l_63130, 0.0), NM(7), SITE(87359)))); }); (t145006 / num(get(T6_63131, NM(302), SITE(87360)))); });
}
// topAhead 42155
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63442 = c[0]; Value i_63443 = c[1]; 
Value k_63444 = ({ const Value t145788[] = {land2_63442, i_63443}; call(G.kindOf2_1303, undefined, t145788, uint32_t(2)); });
return (truthy(element(G.SLABS_1268, k_63444)) ? Value(function(w9753, "", 0, {k_63444}, 2)) : (equal(k_63444, TX(559)) ? Value(function(w9754, "", 1, {}, 2)) : (equal(k_63444, TX(558)) ? Value(function(w9755, "", 1, {}, 2)) : (equal(k_63444, TX(1102)) ? Value(function(w9756, "", 1, {}, 2)) : (equal(k_63444, TX(179)) ? Value(function(w9757, "", 0, {}, 2)) : (equal(k_63444, TX(557)) ? Value(function(w9758, "", 0, {}, 2)) : (equal(k_63444, TX(563)) ? Value(function(w9759, "", 0, {}, 2)) : (equal(k_63444, TX(554)) ? Value(function(w9760, "", 0, {}, 2)) : (equal(k_63444, TX(562)) ? Value(function(w9761, "", 0, {}, 2)) : null)))))))));
}
// lorries 42580
Value w9830(const Call& c) { (void)c;     Value K2_63771 = c[0]; Value i_63772 = c[1]; Value T6_63773 = c[2]; 
Value P15_63774 = f477(K2_63771, T6_63773, undefined); const Value t146732 = K2_63771; needObject(t146732); Value L5_63775 = get(t146732, NM(207), SITE(88448)); bool dusk5_63776 = less(get(L5_63775, NM(65), SITE(88449)), Value(0.1), 1); Value C7_63777 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63778 = 0.0;
for (; (e_63778 < 7.0); (e_63778 = (e_63778 + 1.0))) {
{
double x_63779 = ((-13.6) + (e_63778 * 3.9)); Value q2_63780 = element(C7_63777, Jmod(num(({ double t146734 = (e_63778 * 3.0); add(Value(t146734), get(i_63772, NM(492), SITE(88450))); })), 8.0)); double sleeps_63781 = Jmod(num(({ double t146735 = e_63778; add(Value(t146735), get(i_63772, NM(492), SITE(88451))); })), 3.0);
(void)({ const Value t146736 = P15_63774; ({ const Value t146737[] = {Value(x_63779), Value(0.2), Value(2.5), Value(3.8), q2_63780}; invoke(t146736, NM(476), SITE(88452), t146737, uint32_t(5)); }); });
(void)({ const Value t146738 = P15_63774; ({ const Value t146739[] = {Value((x_63779 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63781) ? ({ const Value t146740 = K2_63771; ({ const Value t146741[] = {({ const Value t146742 = K2_63771; ({ const Value t146743[] = {({ const Value t146744 = L5_63775; ({ const Value t146745[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146744, NM(193), SITE(88453), t146745, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146746 = L5_63775; ({ const Value t146747[] = {Value((0.3 + (0.1 * e_63778))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146746, NM(220), SITE(88454), t146747, uint32_t(4)); }); }))))}; invoke(t146742, NM(556), SITE(88455), t146743, uint32_t(3)); }); })}; invoke(t146740, NM(555), SITE(88456), t146741, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146738, NM(476), SITE(88457), t146739, uint32_t(6)); }); });
(void)({ const Value t146748 = P15_63774; ({ const Value t146749[] = {Value((x_63779 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146748, NM(476), SITE(88458), t146749, uint32_t(6)); }); });
(void)({ const Value t146750 = P15_63774; ({ const Value t146751[] = {Value((x_63779 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146750, NM(476), SITE(88459), t146751, uint32_t(6)); }); });
(void)({ const Value t146752 = P15_63774; ({ const Value t146753[] = {Value(x_63779), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146752, NM(476), SITE(88460), t146753, uint32_t(6)); }); });
for (Walk t146754(listed({Value(0.15), Value(1.95)})); t146754.next();) { Value u_63782 = t146754.now();
(void)({ const Value t146755 = P15_63774; ({ const Value t146756[] = {add(Value(x_63779), u_63782), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146755, NM(476), SITE(88461), t146756, uint32_t(6)); }); });
}
for (Walk t146757(listed({Value(0.05), Value(2.0)})); t146757.next();) { Value u_63783 = t146757.now();
(void)({ const Value t146758 = P15_63774; ({ const Value t146759[] = {add(Value(x_63779), u_63783), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146758, NM(476), SITE(88462), t146759, uint32_t(6)); }); });
}
for (Walk t146760(listed({Value((-0.22)), Value(2.5)})); t146760.next();) { Value u_63784 = t146760.now();
(void)({ const Value t146761 = P15_63774; ({ const Value t146762[] = {add(Value(x_63779), u_63784), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146761, NM(476), SITE(88463), t146762, uint32_t(6)); }); });
}
if (dusk5_63776) {
for (Walk t146763(listed({Value(0.2), Value(2.3)})); t146763.next();) { Value u_63785 = t146763.now();
(void)({ const Value t146764 = P15_63774; ({ const Value t146765[] = {add(Value(x_63779), u_63785), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146764, NM(133), SITE(88464), t146765, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// cows 43570
Value w9906(const Call& c) { (void)c;     Value K2_64215 = c[0]; Value q2_64216 = c[1]; 
(void)({ const Value t147807 = K2_64215; ({ const Value t147808[] = {q2_64216, TX(11685), made(SHAPE(1542), {Value(true), listed({listed({TX(11686), null}), listed({TX(11687), null}), listed({TX(11688), null}), listed({TX(11689), TX(11690)}), listed({TX(11691), TX(11690)}), listed({TX(11692), null})})})}; invoke(t147807, NM(1570), SITE(89197), t147808, uint32_t(3)); }); });
return undefined;
}
// snowblower 44271
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64535 = c[0]; Value q2_64536 = c[1]; Value T6_64537 = c[2]; 
const Value t149027 = K2_64535; needObject(t149027); Value c2_64538 = get(t149027, NM(186), SITE(90147)); Value css12_64539 = get(t149027, NM(555), SITE(90148)); Value L5_64540 = get(t149027, NM(207), SITE(90149)); Value a2_64541 = ({ const Value t149028[] = {K2_64535, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t149029 = T6_64537; ({ const Value t149030[] = {Value(1.0)}; invoke(t149029, NM(61), SITE(90150), t149030, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149028, uint32_t(5)); }); Value X_64542 = ({ Value t149031 = get(q2_64536, NM(103), SITE(90151)); add(t149031, get(a2_64541, NM(7), SITE(90152))); });
(void)({ const Value t149032 = K2_64535; ({ const Value t149033[] = {made(SHAPE(1553), {TX(180), X_64542, get(a2_64541, NM(370), SITE(90153)), Value(0.7), Value(4.0), TX(11728), get(a2_64541, NM(474), SITE(90154)), Value(less(get(L5_64540, NM(630), SITE(90155)), Value(1.5), 1))}), get(q2_64536, NM(493), SITE(90156)), get(T6_64537, NM(1558), SITE(90157))}; invoke(t149032, NM(1596), SITE(90158), t149033, uint32_t(3)); }); });
const Value t149036 = listOf(({ const Value t149034 = T6_64537; ({ const Value t149035[] = {add(X_64542, Value((num(get(a2_64541, NM(370), SITE(90159))) * 2.4)))}; invoke(t149034, NM(81), SITE(90160), t149035, uint32_t(1)); }); })); Value x_64543 = element(t149036, 0.0); Value y_64544 = element(t149036, 1.0); Value m3_64545 = get(T6_64537, NM(302), SITE(90161));
{ double e_64546 = 0.0;
for (; (e_64546 < 22.0); (e_64546 = (e_64546 + 1.0))) {
{
Value u_64547 = ({ Value t149038 = get(K2_64535, NM(502), SITE(90162)); f417(t149038, 0.9, e_64546, Value(22.0), undefined); });
(void)({ Value t149042 = add(x_64543, Value((((num(get(a2_64541, NM(370), SITE(90163))) * num(u_64547)) * 8.0) * num(m3_64545)))); double t149043 = (num(y_64544) - ((1.0 + ({ double t149039 = (num(u_64547) * 10.0); (t149039 * (1.0 - num(u_64547))); })) * num(m3_64545))); double t149044 = ((0.22 + (num(u_64547) * 1.1)) * num(m3_64545)); Value t149045 = ({ const Value t149040 = K2_64535; ({ const Value t149041[] = {get(L5_64540, NM(579), SITE(90164)), G.WHITE6_1339, Value(0.6)}; invoke(t149040, NM(556), SITE(90165), t149041, uint32_t(3)); }); }); double t149046 = (0.7 * (1.0 - (num(u_64547) * 0.8))); f425(c2_64538, t149042, Value(t149043), t149044, t149045, Value(t149046), Value(e_64546)); });
}
} }
(void)({ css12_64539; undefined; });
return undefined;
}
// function 45756
Value w10029(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65264 = c.fn->held_()[0]; const Value i_65256 = c.fn->held_()[1]; const Value type_65261 = c.fn->held_()[2];   
return ({ const Value t151286[] = {P1_65264, Value(({ double t151289 = Jmod(num(get(i_65256, NM(492), SITE(91546))), 5.0); (t151289 + (truthy(({ const Value t151287 = G.SOUTH_1381; ({ const Value t151288[] = {type_65261}; invoke(t151287, NM(443), SITE(91547), t151288, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t151291 = G.BRICKED_1380; ({ const Value t151292[] = {type_65261}; invoke(t151291, NM(443), SITE(91549), t151292, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t151290 = G.PALE_1379; element(t151290, Jmod(num(get(i_65256, NM(492), SITE(91548))), 3.0)); })), (truthy(({ const Value t151293 = listed({TX(11731), TX(11665)}); ({ const Value t151294[] = {type_65261}; invoke(t151293, NM(443), SITE(91550), t151294, uint32_t(1)); }); })) ? G.SLATE_1160 : G.TILE_1161)}; call(G.kirk_1383, undefined, t151286, uint32_t(4)); });
}
// town 46793
Value w10135(const Call& c) { (void)c;     Value more8_65834 = c[0]; 
return ({ Obj* t152540 = object(27); t152540->put(NM(702), Value(0.0)); t152540->put(NM(96), Value(3000.0)); t152540->put(NM(739), Value(6.0)); t152540->put(NM(681), listed({Value(380.0), Value(500.0)})); t152540->put(NM(740), Value(2.0)); t152540->put(NM(130), Value(3.5)); t152540->put(NM(697), Value(55.0)); t152540->put(NM(698), Value(26.0)); t152540->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152540->put(NM(707), Value(0.55)); t152540->put(NM(710), Value(6.0)); t152540->put(NM(578), Value(2.6)); t152540->put(NM(695), listed({TX(492)})); t152540->put(NM(487), Value(true)); t152540->put(NM(175), Value(5.0)); t152540->put(NM(628), Value(0.0)); t152540->put(NM(717), Value(array())); t152540->put(NM(640), listed({Value(88.0), Value(96.0), Value(72.0)})); t152540->put(NM(1066), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152540->put(NM(1531), Value(0.3)); t152540->put(NM(619), listed({Value(118.0), Value(110.0), Value(94.0)})); t152540->put(NM(104), listed({Value(0.014), Value(90.0)})); t152540->put(NM(552), Value(0.28)); t152540->put(NM(479), Value(0.5)); t152540->put(NM(1472), Value(0.0)); t152540->put(NM(1105), Value(function(w10136, "species", 1, {}, 2))); copyInto(t152540, more8_65834); Value{t152540}; });
}
// species 47154
Value w10146(const Call& c) { (void)c;     Value r4_65845 = c[0]; 
return (less(r4_65845, Value(0.55), 0) ? listed({TX(539), Value(8.0), Value(16.0)}) : (less(r4_65845, Value(0.85), 0) ? listed({TX(11733), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// one5 47253
Value w10151(const Call& c) { (void)c;     Value K2_65850 = c[0]; Value q2_65851 = c[1]; Value d_65852 = c[2]; Value o_65853 = c[3]; Value t152541 = c[4]; if (t152541.undef()) t152541 = Value(0.0); Value i_65854 = t152541; 
return ({ const Value t152542 = K2_65850; ({ const Value t152543[] = {add(get(q2_65851, NM(103), SITE(92328)), d_65852), get(q2_65851, NM(493), SITE(92329)), ({ Obj* t152544 = object(2); copyInto(t152544, ({ const Value t152545 = K2_65850; ({ const Value t152546[] = {add(Value((num(get(q2_65851, NM(495), SITE(92330))) * 3.0)), i_65854)}; invoke(t152545, NM(631), SITE(92331), t152546, uint32_t(1)); }); })); copyInto(t152544, o_65853); Value{t152544}; })}; invoke(t152542, NM(505), SITE(92332), t152543, uint32_t(3)); }); });
}
// pickers 47438
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65979 = c[0]; Value q2_65980 = c[1]; Value T6_65981 = c[2]; 
Value P15_65982 = f477(K2_65979, T6_65981, undefined); Value doy_65983 = ({ const Value t152853[] = {K2_65979}; call(G.doyOf_1165, undefined, t152853, uint32_t(1)); }); bool on14_65984 = (less(doy_65983, Value(236.0), 1) && less(doy_65983, Value(300.0), 0));
{ double e_65985 = 0.0;
for (; (e_65985 < 3.0); (e_65985 = (e_65985 + 1.0))) {
{
(void)({ const Value t152855 = P15_65982; ({ const Value t152856[] = {Value((3.0 + (e_65985 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152855, NM(476), SITE(92522), t152856, uint32_t(5)); }); });
if (on14_65984) {
(void)({ const Value t152857[] = {({ Obj* t152858 = object(2); copyInto(t152858, P15_65982); t152858->put(NM(349), Value(function(w10173, "disc", 5, {P15_65982}, 2))); Value{t152858}; }), Value((3.1 + (e_65985 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1452, undefined, t152857, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152859[] = {K2_65979}; call(G.out_1443, undefined, t152859, uint32_t(1)); }))) {
return undefined;
}
if (on14_65984) {
{
for (Walk t152860(listed({Value((-3.0)), Value(0.0)})); t152860.next();) { Value a2_65991 = t152860.now();
(void)({ const Value t152861 = P15_65982; ({ const Value t152862[] = {listed({listed({listed({a2_65991, Value(0.0)}), listed({add(a2_65991, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65991, Value(1.4)), Value(0.0)}), listed({add(a2_65991, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65991, Value(0.2)), Value(1.0)}), listed({add(a2_65991, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65991, Value(0.45)), Value(2.0)}), listed({add(a2_65991, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152861, NM(210), SITE(92523), t152862, uint32_t(3)); }); });
}
(void)({ const Value t152863[] = {K2_65979, q2_65980, Value(1.4), made(SHAPE(1585), {TX(1076), TX(511), Value(1.0)})}; call(G.one5_1445, undefined, t152863, uint32_t(4)); });
(void)({ const Value t152864[] = {K2_65979, q2_65980, Value((-1.4)), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11754)}), Value(1.0)}; call(G.one5_1445, undefined, t152864, uint32_t(5)); });
(void)({ const Value t152865[] = {K2_65979, q2_65980, Value(2.6), made(SHAPE(56), {TX(1076), Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t152865, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152866[] = {K2_65979, q2_65980, Value(0.0), made(SHAPE(1585), {TX(1076), TX(1389), Value(1.0)})}; call(G.one5_1445, undefined, t152866, uint32_t(4)); });
}
}
(void)({ const Value t152867 = K2_65979; ({ const Value t152868[] = {made(SHAPE(520), {TX(180), add(get(q2_65980, NM(103), SITE(92524)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11755), Value(0.0), Value(1.0), Value(true)}), get(q2_65980, NM(493), SITE(92525)), get(T6_65981, NM(1558), SITE(92526))}; invoke(t152867, NM(1596), SITE(92527), t152868, uint32_t(3)); }); });
return undefined;
}
// lushOf 49375
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value id_66447 = c[0]; Value doy_66448 = c[1]; Value el2_66449 = c[2]; Value here3_66450 = c[3]; Value t154005 = c[4]; if (t154005.undef()) t154005 = Value(0.0); Value up6_66451 = t154005; 
if ((!truthy(element(G.LANDS_1503, id_66447)) || less(el2_66449, Value(0.08), 0))) {
return G.NONE2_1507;
}
Value d_66452 = (less(doy_66448, Value(170.0), 0) ? Value((num(doy_66448) - (28.0 * num(({ const Value t154006[] = {up6_66451, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t154006, uint32_t(3)); }))))) : doy_66448);
double i_66453 = 0.0;
while ((({ double t154007 = i_66453; (t154007 < (num(lengthOf(G.YEAR_1504, SITE(93213))) - 1.0)); }) && less(d_66452, element(({ Value t154008 = G.YEAR_1504; element(t154008, (i_66453 + 1.0)); }), 0.0), 3))) {
(i_66453 = (i_66453 + 1.0));
}
Value a2_66454 = ({ Value t154009 = G.YEAR_1504; element(t154009, i_66453); }); Value b_66455 = ({ Value t154011 = G.YEAR_1504; element(t154011, ({ double t154010 = (i_66453 + 1.0); Jmin(t154010, (num(lengthOf(G.YEAR_1504, SITE(93214))) - 1.0)); })); }); double t_66456 = ((less(d_66452, element(a2_66454, 0.0), 0) || equal(a2_66454, b_66455)) ? 0.0 : ({ double t154013 = (num(d_66452) - num(element(a2_66454, 0.0))); (t154013 / ({ Value t154012 = element(b_66455, 0.0); (num(t154012) - num(element(a2_66454, 0.0))); })); }));
Value wet7_66457 = ({ const Value t154014[] = {({ const Value t154015 = get(here3_66450, NM(489), SITE(93215)); truthy(t154015) ? t154015 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t154014, uint32_t(3)); }); double sun_66458 = ({ double t154020 = ({ Value t154019 = ({ const Value t154016[] = {el2_66449, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t154016, uint32_t(3)); }); (num(t154019) * (1.0 - num(({ const Value t154017[] = {({ const Value t154018 = get(here3_66450, NM(533), SITE(93216)); truthy(t154018) ? t154018 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t154017, uint32_t(3)); })))); }); (t154020 * (1.0 - num(wet7_66457))); }); double grey2_66459 = ({ double t154025 = ({ double t154023 = ((1.0 - sun_66458) * num(({ const Value t154021[] = {el2_66449, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t154021, uint32_t(3)); }))); (t154023 * num(({ const Value t154022[] = {d_66452, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t154022, uint32_t(3)); }))); }); (t154025 * (1.0 - num(({ const Value t154024[] = {d_66452, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t154024, uint32_t(3)); })))); });
return ({ const Value t154026 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154027[] = {Value(function(w10268, "", 1, {Value(sun_66458), a2_66454, b_66455, Value(t_66456), Value(grey2_66459), wet7_66457}, 2))}; invoke(t154026, NM(16), SITE(93217), t154027, uint32_t(1)); }); });
}
// warm4 50922
Value w10377(const Call& c) { (void)c;     Value n3_66788 = c[0]; 
return Value(!truthy(get(n3_66788, NM(613), SITE(93739))));
}
// figureAt 51236
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value w_66826 = c[0]; Value s2_66827 = c[1]; 
return (equal(({ const Value t154803[] = {w_66826, s2_66827}; call(G.kitAt_1643, undefined, t154803, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// fresh 51267
Value w10391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t154819 = null; set(self, NM(680), t154819, SITE(93829)); t154819; });
(void)({ const bool t154820 = false; set(self, NM(2972), Value(t154820), SITE(93830)); t154820; });
(void)({ const Value t154821 = null; set(self, NM(2971), t154821, SITE(93831)); t154821; });
(void)({ const Value t154822 = null; set(self, NM(2202), t154822, SITE(93832)); t154822; });
(void)({ const bool t154823 = false; set(self, NM(2973), Value(t154823), SITE(93833)); t154823; });
(void)({ const bool t154824 = false; set(self, NM(2584), Value(t154824), SITE(93834)); t154824; });
(void)({ const Value t154825 = null; set(self, NM(2974), t154825, SITE(93835)); t154825; });
(void)({ const double t154826 = 0.0; set(self, NM(791), Value(t154826), SITE(93836)); t154826; });
return undefined;
}
// constructor 52663
Value w10536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67594 = c[0]; 
(void)({ const Value t156718 = T6_67594; set(self, NM(790), t156718, SITE(95771)); t156718; });
(void)({ const bool t156719 = false; set(self, NM(220), Value(t156719), SITE(95772)); t156719; });
(void)({ const double t156720 = 0.0; set(self, NM(117), Value(t156720), SITE(95773)); t156720; });
(void)({ const Value t156721 = null; set(self, NM(152), t156721, SITE(95774)); t156721; });
(void)({ const double t156722 = 1.0; set(self, NM(126), Value(t156722), SITE(95775)); t156722; });
(void)({ const Value t156723 = null; set(self, NM(806), t156723, SITE(95776)); t156723; });
(void)({ const Value t156724 = made(SHAPE(1648), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t156724, SITE(95777)); t156724; });
(void)({ const Value t156725 = null; set(self, NM(359), t156725, SITE(95778)); t156725; });
(void)({ const double t156726 = 0.0; set(self, NM(2437), Value(t156726), SITE(95779)); t156726; });
(void)({ const Value t156727 = null; set(self, NM(1286), t156727, SITE(95780)); t156727; });
(void)({ const Value t156729 = ({ const Value t156728[] = {T6_67594}; construct(G.Strips_1708, t156728, uint32_t(1)); }); set(self, NM(846), t156729, SITE(95781)); t156729; });
(void)({ Value t156731 = get(self, NM(846), SITE(95782)); ({ const Value t156730 = Value(function(w10537, "", 1, {self}, 2)); set(t156731, NM(2666), t156730, SITE(95783)); t156730; }); });
(void)({ const Value t156733 = ({ const Value t156732[] = {Value((G.SEE_1710 + 1.0))}; construct(global(NM(205), SITE(95784)), t156732, uint32_t(1)); }); set(self, NM(1556), t156733, SITE(95785)); t156733; });
(void)({ const Value t156734 = construct(global(NM(679), SITE(95786)), nullptr, uint32_t(0)); set(self, NM(1847), t156734, SITE(95787)); t156734; });
(void)({ const Value t156735 = null; set(self, NM(146), t156735, SITE(95788)); t156735; });
(void)({ const bool t156736 = false; set(self, NM(656), Value(t156736), SITE(95789)); t156736; });
(void)({ const double t156737 = 0.0; set(self, NM(2993), Value(t156737), SITE(95790)); t156737; });
(void)({ const Value t156738 = null; set(self, NM(2089), t156738, SITE(95791)); t156738; });
return self;
}
// stays_ 52827
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67683 = get(self, NM(790), SITE(95947)); Value m3_67684 = ({ const Value t156898 = self; ({ const Value t156899[] = {get(T6_67683, NM(103), SITE(95948)), get(T6_67683, NM(296), SITE(95949))}; invoke(t156898, NM(1892), SITE(95950), t156899, uint32_t(2)); }); }); Value w_67685 = ({ const Value t156900 = self; ({ const Value t156901[] = {get(T6_67683, NM(103), SITE(95951)), get(T6_67683, NM(296), SITE(95952))}; invoke(t156900, NM(640), SITE(95953), t156901, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(95954)), null) && !({ Value t156902 = get(T6_67683, NM(143), SITE(95955)); less(t156902, Value((num(get(self, NM(126), SITE(95956))) - 0.5)), 1); })) || less(w_67685, Value(G.SLIM_1712), 0)) || ({ Value t156908 = get(T6_67683, NM(143), SITE(95957)); less(t156908, Value(({ double t156907 = (num(add(({ const Value t156906 = ({ Value t156904; t156904 = ({ const Value t156905 = get(self, NM(806), SITE(95958)); if (t156905.none()) goto L156903; get(t156905, NM(126), SITE(95959)); }); L156903: t156904; }); !t156906.none() ? t156906 : get(self, NM(126), SITE(95960)); }), m3_67684)) - 1.0); (t156907 + (num(w_67685) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t156909 = (num(m3_67684) - 1.0); set(self, NM(152), Value(t156909), SITE(95961)); t156909; });
(void)({ const Value t156910 = w_67685; set(self, NM(62), t156910, SITE(95962)); t156910; });
return Value(({ const bool t156911 = true; set(self, NM(3009), Value(t156911), SITE(95963)); t156911; }));
}
// secs 53832
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68148 = c[0]; Value miss_68149 = c[1]; 
return Value((less(get(o_68148, NM(296), SITE(97514)), Value(4.0), 0) ? ({ double t158382 = ({ Value t158381 = ({ const Value t158379 = self; ({ const Value t158380[] = {o_68148, miss_68149}; invoke(t158379, NM(617), SITE(97507), t158380, uint32_t(2)); }); }); (num(t158381) / Jmax(1.0, num(get(o_68148, NM(296), SITE(97508))))); }); Jmax(t158382, (2.0 * std::sqrt((num(miss_68149) / 0.5)))); }) : ({ double t158387 = ((num(({ const Value t158383 = get(get(get(self, NM(790), SITE(97509)), NM(1512), SITE(97510)), NM(846), SITE(97511)); ({ const Value t158384[] = {o_68148, Value((num(miss_68149) * G.LANE4_1723))}; invoke(t158383, NM(166), SITE(97512), t158384, uint32_t(2)); }); })) * 1.4) + 0.2); (t158387 + (less(miss_68149, Value(0.03), 1) ? ({ Value t158386 = ({ const Value t158385[] = {o_68148}; call(G.tailWay_1691, undefined, t158385, uint32_t(1)); }); (num(t158386) / num(get(o_68148, NM(296), SITE(97513)))); }) : 0.0)); })));
}
// function 54492
Value w10681(const Call& c) { (void)c;   const Value o_68430 = c.fn->held_()[0]; const Value secs2_68431 = c.fn->held_()[1]; const Value E2_68432 = c.fn->held_()[2];  Value x_68433 = c[0]; 
return Value((((less(get(x_68433, NM(370), SITE(98430)), Value(0.0), 0) && !truthy(get(x_68433, NM(780), SITE(98431)))) && ({ Value t159282 = get(x_68433, NM(103), SITE(98432)); less(t159282, Value((num(get(o_68430, NM(103), SITE(98433))) - 6.0)), 1); })) && less(Value(({ double t159286 = ({ Value t159283 = get(x_68433, NM(103), SITE(98434)); (num(t159283) - (num(get(x_68433, NM(85), SITE(98435))) / 2.0)); }); (t159286 - ((less(get(x_68433, NM(296), SITE(98438)), Value(0.5), 1) ? ({ Value t159285 = get(x_68433, NM(296), SITE(98436)); Jmax(num(t159285), num(({ const Value t159284 = get(x_68433, NM(2526), SITE(98437)); truthy(t159284) ? t159284 : Value(0.0); }))); }) : 0.0) * num(secs2_68431))); })), E2_68432, 0)));
}
// bake 55888
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value key7_68859 = c[0]; Value w_68860 = c[1]; Value h4_68861 = c[2]; Value at19_68862 = c[3]; 
Value q2_68863 = ({ const Value t160871 = G.have2_1794; ({ const Value t160872[] = {key7_68859}; invoke(t160871, NM(75), SITE(100544), t160872, uint32_t(1)); }); });
if (truthy(q2_68863)) {
return q2_68863;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_68864 = ({ const Value t160873 = global(NM(5), SITE(100545)); ({ const Value t160874[] = {TX(19)}; invoke(t160873, NM(41), SITE(100546), t160874, uint32_t(1)); }); });
(void)({ const Value t160875 = w_68860; set(cv_68864, NM(29), t160875, SITE(100547)); t160875; });
(void)({ const Value t160876 = h4_68861; set(cv_68864, NM(42), t160876, SITE(100548)); t160876; });
Value x_68865 = ({ const Value t160877 = cv_68864; ({ const Value t160878[] = {TX(20)}; invoke(t160877, NM(43), SITE(100549), t160878, uint32_t(1)); }); }); Value im_68866 = ({ Value t160880; t160880 = ({ const Value t160881 = x_68865; const Value t160882 = get(t160881, NM(871), SITE(100550)); if (t160882.none()) goto L160879; ({ const Value t160883[] = {w_68860, h4_68861}; call(t160882, t160881, t160883, uint32_t(2)); }); }); L160879: t160880; });
if (!truthy(({ Value t160885; t160885 = ({ const Value t160886 = im_68866; if (t160886.none()) goto L160884; get(t160886, NM(235), SITE(100551)); }); L160884: t160885; }))) {
return null;
}
{ double j_68867 = 0.0; double o_68868 = 0.0;
for (; less(Value(j_68867), h4_68861, 0); (j_68867 = (j_68867 + 1.0))) {
{ double i_68869 = 0.0;
for (; less(Value(i_68869), w_68860, 0); (i_68869 = (i_68869 + 1.0)), (void)(o_68868 = (o_68868 + 4.0))) {
{
Value l_68870 = ({ const Value t160889[] = {Value(i_68869), Value(j_68867)}; call(at19_68862, undefined, t160889, uint32_t(2)); });
{ double n3_68871 = 0.0;
for (; (n3_68871 < 3.0); (n3_68871 = (n3_68871 + 1.0))) {
(void)({ Value t160895 = get(im_68866, NM(235), SITE(100552)); double t160896 = ({ double t160893 = o_68868; (t160893 + n3_68871); }); ({ const double t160894 = (255.0 * num(({ const Value t160891[] = {Value((num(l_68870) * num(({ Value t160892 = G.l__1796; element(t160892, n3_68871); }))))}; call(G.clamp4_264, undefined, t160891, uint32_t(1)); }))); put(t160895, Value(t160896), Value(t160894)); t160894; }); });
} }
(void)({ Value t160898 = get(im_68866, NM(235), SITE(100553)); ({ const double t160897 = 255.0; put(t160898, Value((o_68868 + 3.0)), Value(t160897)); t160897; }); });
}
} }
} }
(void)({ const Value t160899 = x_68865; ({ const Value t160900[] = {im_68866, Value(0.0), Value(0.0)}; invoke(t160899, NM(243), SITE(100554), t160900, uint32_t(3)); }); });
(void)({ const Value t160901 = G.have2_1794; ({ const Value t160902[] = {key7_68859, cv_68864}; invoke(t160901, NM(76), SITE(100555), t160902, uint32_t(2)); }); });
if (({ Value t160903 = get(G.have2_1794, NM(111), SITE(100556)); less(t160903, Value(G.KEEP3_1788), 1); })) {
(void)({ const Value t160904 = G.have2_1794; ({ const Value t160905[] = {get(({ const Value t160907 = ({ const Value t160906 = G.have2_1794; invoke(t160906, NM(112), SITE(100557), nullptr, uint32_t(0)); }); invoke(t160907, NM(113), SITE(100558), nullptr, uint32_t(0)); }), NM(114), SITE(100559))}; invoke(t160904, NM(115), SITE(100560), t160905, uint32_t(1)); }); });
}
return cv_68864;
}
// partner 56650
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value t_69527 = c[0]; 
double b_69528 = (num(t_69527) * 3.4);
return made(SHAPE(1711), {Value((0.08 * num(({ const Value t162094[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162094, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t162095[] = {Value(0.0), ({ const Value t162096[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162096, uint32_t(1)); })}; call(G.max3_1845, undefined, t162095, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t162097[] = {Value(0.0), Value((-num(({ const Value t162098[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162098, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162097, uint32_t(2)); }))))})})});
}
// trace3 59584
Value w11018(const Call& c) { (void)c;     Value c2_69761 = c[0]; Value l_69762 = c[1]; Value t162475 = c[2]; if (t162475.undef()) t162475 = Value(0.55); Value k_69763 = t162475; 
Value n3_69764 = lengthOf(l_69762, SITE(101134)); double t_69765 = (num(k_69763) / 3.0);
(void)({ const Value t162476 = c2_69761; ({ const Value t162477[] = {element(element(l_69762, 0.0), 0.0), element(element(l_69762, 0.0), 1.0)}; invoke(t162476, NM(326), SITE(101135), t162477, uint32_t(2)); }); });
{ double i_69766 = 0.0;
for (; less(Value(i_69766), n3_69764, 0); (i_69766 = (i_69766 + 1.0))) {
{
Value p_69767 = element(l_69762, Jmod((num(add(Value(i_69766), n3_69764)) - 1.0), num(n3_69764))); Value a2_69768 = element(l_69762, i_69766); Value b_69769 = element(l_69762, Jmod((i_69766 + 1.0), num(n3_69764))); Value q2_69770 = element(l_69762, Jmod((i_69766 + 2.0), num(n3_69764)));
(void)({ const Value t162479 = c2_69761; ({ const Value t162480[] = {({ Value t162482 = element(a2_69768, 0.0); add(t162482, Value((({ Value t162481 = element(b_69769, 0.0); (num(t162481) - num(element(p_69767, 0.0))); }) * t_69765))); }), ({ Value t162484 = element(a2_69768, 1.0); add(t162484, Value((({ Value t162483 = element(b_69769, 1.0); (num(t162483) - num(element(p_69767, 1.0))); }) * t_69765))); }), Value(({ Value t162486 = element(b_69769, 0.0); (num(t162486) - (({ Value t162485 = element(q2_69770, 0.0); (num(t162485) - num(element(a2_69768, 0.0))); }) * t_69765)); })), Value(({ Value t162488 = element(b_69769, 1.0); (num(t162488) - (({ Value t162487 = element(q2_69770, 1.0); (num(t162487) - num(element(a2_69768, 1.0))); }) * t_69765)); })), element(b_69769, 0.0), element(b_69769, 1.0)}; invoke(t162479, NM(338), SITE(101136), t162480, uint32_t(6)); }); });
}
} }
(void)({ const Value t162489 = c2_69761; invoke(t162489, NM(277), SITE(101137), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 60365
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69824 = c[0]; Value x_69825 = c[1]; Value y_69826 = c[2]; Value m3_69827 = c[3]; Value o_69828 = c[4]; 
return f1121(c2_69824, x_69825, y_69826, m3_69827, o_69828, get(G.KINDS4_1934, NM(3112), SITE(101188)), 0.0);
}
// function 61426
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value u_70284 = c[0]; 
return made(SHAPE(274), {({ Value t163535 = get(u_70284, NM(7), SITE(101900)); add(t163535, Value((num(get(u_70284, NM(4), SITE(101901))) / 2.0))); }), get(G.IN_2056, NM(158), SITE(101902)), get(u_70284, NM(152), SITE(101903))});
}
// pay 61468
static Sleeper g11167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70297 = c[0]; 
Value S44_70298 = get(a2_70297, NM(846), SITE(101962)); Value p_70299 = get(self, NM(124), SITE(101963));
if (!truthy(({ const Value t163600 = get(self, NM(806), SITE(101964)); ({ const Value t163601[] = {a2_70297}; invoke(t163600, NM(443), SITE(101965), t163601, uint32_t(1)); }); }))) {
(void)({ const Value t163602 = get(self, NM(806), SITE(101966)); ({ const Value t163603[] = {a2_70297}; invoke(t163602, NM(2), SITE(101967), t163603, uint32_t(1)); }); });
}
Value at19_70300 = Value((-1.0)); Value t_70301 = Value(0.0);
while ((less(t_70301, Value(50.0), 0) && !truthy(get(self, NM(3119), SITE(101968))))) {
{
Value n3_70303 = ({ const Value t163604 = get(self, NM(806), SITE(101969)); ({ const Value t163605[] = {a2_70297}; invoke(t163604, NM(229), SITE(101970), t163605, uint32_t(1)); }); });
if (less(n3_70303, Value(0.0), 0)) {
break;
}
if (!equal(n3_70303, at19_70300)) {
{
(void)(at19_70300 = n3_70303);
(void)(co_await Each{({ const Value t163606 = a2_70297; ({ const Value t163607[] = {Value(({ Value t163609 = get(p_70299, NM(1075), SITE(101971)); (num(t163609) - ({ double t163608 = ((num(get(p_70299, NM(103), SITE(101972))) * 0.72) * num(n3_70303)); (t163608 * (less(n3_70303, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t163610 = get(G.IN_2056, NM(1081), SITE(101973)); (num(t163610) - (0.16 * double(i32(num(n3_70303)) & i32(1.0)))); })), made(SHAPE(1752), {Value(true)})}; invoke(t163606, NM(1127), SITE(101974), t163607, uint32_t(3)); }); })});
(void)({ const Value t163611 = get(p_70299, NM(103), SITE(101975)); set(a2_70297, NM(370), t163611, SITE(101976)); t163611; });
(void)({ const Value t163614 = (truthy(n3_70303) ? ({ const Value t163612 = S44_70298; ({ const Value t163613[] = {TX(499), TX(1396), TX(498)}; invoke(t163612, NM(1128), SITE(101977), t163613, uint32_t(3)); }); }) : TX(497)); set(a2_70297, NM(361), t163614, SITE(101978)); t163614; });
}
} else {
if (!truthy(n3_70303)) {
break;
}
}
(void)(t_70301 = ({ Value t163615 = t_70301; add(t163615, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3119), SITE(101979)))) {
{
(void)({ const Value t163616 = a2_70297; set(self, NM(3118), t163616, SITE(101980)); t163616; });
(void)({ const Value t163617 = get(p_70299, NM(103), SITE(101981)); set(a2_70297, NM(370), t163617, SITE(101982)); t163617; });
(void)(co_await Each{({ const Value t163618 = a2_70297; ({ const Value t163619[] = {TX(497), ({ const Value t163620 = S44_70298; ({ const Value t163621[] = {Value(1.4), Value(3.0)}; invoke(t163620, NM(126), SITE(101983), t163621, uint32_t(2)); }); })}; invoke(t163618, NM(1131), SITE(101984), t163619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163622 = a2_70297; ({ const Value t163623[] = {TX(117), ({ const Value t163624 = S44_70298; ({ const Value t163625[] = {Value(1.0), Value(2.0)}; invoke(t163624, NM(126), SITE(101985), t163625, uint32_t(2)); }); })}; invoke(t163622, NM(1131), SITE(101986), t163623, uint32_t(2)); }); })});
(void)({ const Value t163626 = S44_70298; ({ const Value t163627[] = {TX(11884), Value((-28.0)), a2_70297}; invoke(t163626, NM(1113), SITE(101987), t163627, uint32_t(3)); }); });
(void)({ const Value t163629 = add(({ const Value t163628 = get(self, NM(3120), SITE(101988)); truthy(t163628) ? t163628 : Value(0.0); }), Value(1.0)); set(self, NM(3120), t163629, SITE(101989)); t163629; });
(void)(co_await Each{({ const Value t163630 = a2_70297; ({ const Value t163631[] = {TX(925), ({ const Value t163632 = S44_70298; ({ const Value t163633[] = {Value(0.8), Value(1.4)}; invoke(t163632, NM(126), SITE(101990), t163633, uint32_t(2)); }); })}; invoke(t163630, NM(1131), SITE(101991), t163631, uint32_t(2)); }); })});
if (truthy(({ const Value t163634 = S44_70298; ({ const Value t163635[] = {Value(0.3)}; invoke(t163634, NM(124), SITE(101992), t163635, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163636 = a2_70297; ({ const Value t163637[] = {TX(1179), Value(1.6)}; invoke(t163636, NM(1131), SITE(101993), t163637, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t163638 = null; set(self, NM(3118), t163638, SITE(101994)); t163638; });
(void)({ const Value t163639 = TX(500); set(a2_70297, NM(361), t163639, SITE(101995)); t163639; });
Value i_70302 = ({ const Value t163640 = get(self, NM(806), SITE(101996)); ({ const Value t163641[] = {a2_70297}; invoke(t163640, NM(229), SITE(101997), t163641, uint32_t(1)); }); });
if (less(i_70302, Value(0.0), 3)) {
(void)({ const Value t163642 = get(self, NM(806), SITE(101998)); ({ const Value t163643[] = {i_70302, Value(1.0)}; invoke(t163642, NM(526), SITE(101999), t163643, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 62838
Value w11247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165038[] = {get(get(self, NM(4), SITE(102734)), NM(492), SITE(102735)), Value(1450.0), ({ const Value t165042 = ({ Value t165040; t165040 = ({ const Value t165041 = get(self, NM(495), SITE(102736)); if (t165041.none()) goto L165039; get(t165041, NM(492), SITE(102737)); }); L165039: t165040; }); truthy(t165042) ? t165042 : Value(0.0); }), Value(({ const Value t165043 = self; const Value t165045 = get(t165043, NM(126), SITE(102738)); const double t165046 = (num(t165045) + 1.0); set(t165043, NM(126), Value(t165046), SITE(102739)); t165046; }))}; call(G.hash_268, undefined, t165038, uint32_t(4)); });
}
// function 66291
Value w11351(const Call& c) { (void)c;   const Value S44_71078 = c.fn->held_()[0]; const Value eat_71085 = c.fn->held_()[1];  Value a2_71094 = c[0]; 
const Value t166563 = listOf((truthy(({ const Value t166561 = S44_71078; ({ const Value t166562[] = {Value(0.32)}; invoke(t166561, NM(124), SITE(104138), t166562, uint32_t(1)); }); })) ? listed({TX(1464)}) : (truthy(({ const Value t166559 = S44_71078; ({ const Value t166560[] = {Value(0.15)}; invoke(t166559, NM(124), SITE(104137), t166560, uint32_t(1)); }); })) ? listed({TX(1320)}) : ({ const Value t166557 = S44_71078; ({ const Value t166558[] = {eat_71085}; invoke(t166557, NM(1128), SITE(104136), t166558, uint32_t(1)); }); })))); Value p_71095 = element(t166563, 0.0); Value h4_71096 = element(t166563, 1.0); Value c2_71097 = element(t166563, 2.0);
return ({ const Value t166564 = a2_71094; ({ const Value t166565[] = {p_71095, ({ const Value t166566 = S44_71078; ({ const Value t166567[] = {Value(4.0), Value(9.0)}; invoke(t166566, NM(126), SITE(104139), t166567, uint32_t(2)); }); }), made(SHAPE(184), {h4_71096, c2_71097})}; invoke(t166564, NM(1131), SITE(104140), t166565, uint32_t(3)); }); });
}
// function 70244
Value w11572(const Call& c) { (void)c;     Value S44_71775 = c[0]; 
return Value(less(get(get(S44_71775, NM(1103), SITE(106779)), NM(61), SITE(106780)), Value(1.0), 1));
}
// flag 70968
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72517 = c[0]; Value a2_72518 = c[1]; Value x_72519 = c[2]; Value y_72520 = c[3]; Value m3_72521 = c[4]; Value t_72522 = c[5]; 
Value P15_72523 = ({ const Value t171151[] = {K2_72517, a2_72518, x_72519, y_72520, m3_72521}; call(G.pen2_2212, undefined, t171151, uint32_t(5)); });
(void)({ const Value t171152 = P15_72523; ({ const Value t171153[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171154[] = {TX(2160)}; call(t_72522, undefined, t171154, uint32_t(1)); })}; invoke(t171152, NM(49), SITE(107616), t171153, uint32_t(2)); }); });
(void)({ const Value t171155 = P15_72523; ({ const Value t171156[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72517, NM(502), SITE(107617))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72517, NM(502), SITE(107618))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171157[] = {({ const Value t171158 = get(a2_72518, NM(512), SITE(107619)); truthy(t171158) ? t171158 : TX(1284); })}; call(t_72522, undefined, t171157, uint32_t(1)); }), Value(false)}; invoke(t171155, NM(581), SITE(107620), t171156, uint32_t(3)); }); });
return undefined;
}
// constructor 71010
Value w11710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72545 = c[0]; 
(void)({ const Value t171185 = w_72545; set(self, NM(4), t171185, SITE(107630)); t171185; });
(void)({ const Value t171186 = Value(array()); set(self, NM(117), t171186, SITE(107631)); t171186; });
(void)({ const double t171187 = 0.0; set(self, NM(126), Value(t171187), SITE(107632)); t171187; });
(void)({ const Value t171188 = Value(array()); set(self, NM(1286), t171188, SITE(107633)); t171188; });
(void)({ const double t171189 = 2.0; set(self, NM(1069), Value(t171189), SITE(107634)); t171189; });
(void)({ const Value t171190 = Value(array()); set(self, NM(1449), t171190, SITE(107635)); t171190; });
return self;
}
// function 72310
Value w11758(const Call& c) { (void)c;     Value q2_72818 = c[0]; 
return get(q2_72818, NM(493), SITE(108419));
}
// function 73045
Value w11867(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73062 = c.fn->held_()[0]; const Value s2_73061 = c.fn->held_()[1]; const Value ph_73059 = c.fn->held_()[2]; const Value C7_73064 = c.fn->held_()[3]; const double reach9_73065 = num(c.fn->held_()[4]);  Value x_73067 = c[0]; Value y_73068 = c[1]; 
Value X_73069 = add(x_73067, Value((num(lean6_73062) * (num(y_73068) - 0.82)))); Value m3_73070 = ({ const Value t172513[] = {add(Value((num(X_73069) * 0.7)), s2_73061), Value(({ double t172514 = (num(y_73068) * 0.22); (t172514 + (num(ph_73059) * 0.05)); }))}; call(G.fb_2264, undefined, t172513, uint32_t(2)); }); Value n12_73071 = ({ const Value t172515[] = {add(Value((num(X_73069) * 1.6)), s2_73061), Value(({ double t172516 = (num(y_73068) * 0.13); (t172516 + (num(ph_73059) * 0.09)); }))}; call(G.fb_2264, undefined, t172515, uint32_t(2)); }); Value n22_73072 = ({ const Value t172517[] = {add(Value((num(X_73069) * 4.1)), s2_73061), Value(({ double t172518 = (num(y_73068) * 0.18); (t172518 + (num(ph_73059) * 0.14)); }))}; call(G.fb_2264, undefined, t172517, uint32_t(2)); }); Value b_73073 = ({ const Value t172519[] = {Value(({ double t172520 = (num(x_73067) * 1.9); (t172520 + (num(s2_73061) * 3.0)); })), Value(({ double t172521 = (num(y_73068) * 3.1); (t172521 + (num(ph_73059) * 0.04)); }))}; call(G.fb_2264, undefined, t172519, uint32_t(2)); }); Value b2_73074 = ({ const Value t172522[] = {add(Value((num(x_73067) * 5.2)), s2_73061), Value(({ double t172523 = (num(y_73068) * 7.3); (t172523 + (num(ph_73059) * 0.06)); }))}; call(G.fb_2264, undefined, t172522, uint32_t(2)); });
double v_73075 = 0.0; double cap5_73076 = 0.0;
for (Walk t172524(C7_73064); t172524.next();) { const Value t172525 = listOf(t172524.now()); Value c2_73079 = element(t172525, 0.0); Value w_73080 = element(t172525, 1.0); Value k_73081 = element(t172525, 2.0);
{
double d_73082 = ({ double t172526 = (num(X_73069) - num(c2_73079)); (t172526 / (num(w_73080) * (1.45 - (0.45 * num(y_73068))))); }); double e_73083 = ({ double t172527 = (num(x_73067) - num(c2_73079)); (t172527 / (num(w_73080) * 2.3)); }); double h4_73084 = ({ double t172529 = ({ double t172528 = (num(y_73068) - 0.845); (t172528 - (0.03 * num(b_73073))); }); (t172529 / (less(y_73068, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73074))))); });
(void)(v_73075 = ({ double t172530 = v_73075; Jmax(t172530, (num(k_73081) * std::exp((((-d_73082) * d_73082) * 1.2)))); }));
(void)(cap5_73076 = ({ double t172531 = cap5_73076; Jmax(t172531, (num(k_73081) * std::exp(((((-e_73083) * e_73083) * 1.6) - (h4_73084 * h4_73084))))); }));
}
}
(void)(v_73075 = ({ double t172535 = v_73075; (t172535 * num(({ const Value t172532[] = {Value(({ double t172534 = ({ double t172533 = (1.0 + (0.55 * num(m3_73070))); (t172533 + (0.3 * num(n12_73071))); }); (t172534 + (0.1 * num(n22_73072))); }))}; call(G.clamp4_264, undefined, t172532, uint32_t(1)); }))); }));
Value foot8_73077 = ((reach9_73065 > 0.0) ? ({ const Value t172536[] = {y_73068, Value((reach9_73065 * (0.6 + (0.8 * num(add(Value(0.5), n12_73071)))))), Value((reach9_73065 + 0.34))}; call(G.ease_267, undefined, t172536, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t172537[] = {y_73068, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t172537, uint32_t(3)); })))))); double up6_73078 = (1.0 - num(({ const Value t172538[] = {y_73068, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t172538, uint32_t(3)); })));
(void)(cap5_73076 = ({ Value t172543 = ({ const Value t172539[] = {Value(({ double t172541 = ({ double t172540 = cap5_73076; (t172540 + (0.35 * num(b_73073))); }); (t172541 + (0.14 * num(b2_73074))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t172539, uint32_t(3)); }); (num(t172543) * num(({ const Value t172542[] = {Value(cap5_73076), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t172542, uint32_t(3)); }))); }));
(void)(G.A_2266 = Value(({ double t172545 = (((0.62 * num(({ const Value t172544[] = {Value(v_73075), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t172544, uint32_t(3)); }))) * num(foot8_73077)) * up6_73078); Jmax(t172545, (0.92 * cap5_73076)); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172546[] = {Value(({ double t172548 = ({ double t172547 = (0.1 + ((0.62 * v_73075) * up6_73078)); (t172547 + (0.55 * cap5_73076)); }); (t172548 + (0.08 * num(n22_73072))); }))}; call(G.clamp4_264, undefined, t172546, uint32_t(1)); }));
return undefined;
}
// function 73205
Value w11886(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73304 = c.fn->held_()[0]; const Value ph_73303 = c.fn->held_()[1]; const Value s22_73305 = c.fn->held_()[2]; const Value W9_73301 = c.fn->held_()[3];  Value x_73306 = c[0]; Value y_73307 = c[1]; 
Value m3_73308 = ({ const Value t172819[] = {add(Value((num(x_73306) * 0.24)), s2_73304), Value(({ double t172820 = (num(y_73307) * 0.3); (t172820 + (num(ph_73303) * 0.02)); }))}; call(G.fb_2264, undefined, t172819, uint32_t(2)); }); Value f3_73309 = ({ const Value t172821[] = {add(Value((num(x_73306) * 0.7)), s22_73305), Value(({ double t172822 = (num(y_73307) * 1.1); (t172822 + (num(ph_73303) * 0.03)); }))}; call(G.fb_2264, undefined, t172821, uint32_t(2)); }); double u_73310 = (((num(x_73306) / num(W9_73301)) - 0.5) * 2.0); double top3_73311 = ({ double t172823 = ((0.72 - ((0.45 * u_73310) * u_73310)) * (0.78 + (0.75 * num(m3_73308)))); (t172823 + (0.1 * num(f3_73309))); });
(void)(G.A_2266 = Value(({ double t172829 = ({ double t172828 = ({ double t172826 = (1.0 - num(({ const Value t172824[] = {y_73307, Value((top3_73311 * 0.35)), Value((top3_73311 + 0.1))}; call(G.ease_267, undefined, t172824, uint32_t(3)); }))); (t172826 * num(({ const Value t172825[] = {y_73307, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t172825, uint32_t(3)); }))); }); (t172828 * (1.0 - num(({ const Value t172827[] = {Value((std::fabs(u_73310) + (0.3 * num(m3_73308)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172827, uint32_t(3)); })))); }); (t172829 * (0.82 + (0.5 * num(f3_73309)))); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value(({ double t172830 = (0.3 * (1.0 - num(y_73307))); (t172830 + (0.1 * num(f3_73309))); })));
return undefined;
}
// paper 74274
Value w11947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73668 = c[0]; 
Value id_73669 = ({ double t173610 = (num(get(q2_73668, NM(863), SITE(109181))) * 1000.0); add(Value(t173610), get(q2_73668, NM(1252), SITE(109182))); });
Value m3_73670 = ({ const Value t173611 = get(self, NM(1817), SITE(109183)); ({ const Value t173612[] = {id_73669}; invoke(t173611, NM(75), SITE(109184), t173612, uint32_t(1)); }); });
if (!truthy(get(q2_73668, NM(907), SITE(109185)))) {
{
Value e_73671 = ({ Value t173613 = get(q2_73668, NM(863), SITE(109186)); f1972(t173613, get(q2_73668, NM(1252), SITE(109187)), undefined, undefined); });
(void)({ const Value t173614 = get(e_73671, NM(907), SITE(109188)); set(q2_73668, NM(907), t173614, SITE(109189)); t173614; });
(void)({ const Value t173615 = get(e_73671, NM(127), SITE(109190)); set(q2_73668, NM(127), t173615, SITE(109191)); t173615; });
(void)({ const bool t173616 = true; set(q2_73668, NM(1390), Value(t173616), SITE(109192)); t173616; });
}
}
if (!truthy(m3_73670)) {
{
if (less(get(get(self, NM(1817), SITE(109193)), NM(111), SITE(109194)), Value(8.0), 1)) {
(void)({ const Value t173617 = get(self, NM(1817), SITE(109195)); invoke(t173617, NM(530), SITE(109196), nullptr, uint32_t(0)); });
}
(void)(m3_73670 = ({ Value t173619; t173619 = ({ const Value t173620 = get(q2_73668, NM(127), SITE(109197)); const Value t173621 = get(t173620, NM(871), SITE(109198)); if (t173621.none()) goto L173618; ({ const Value t173622[] = {get(q2_73668, NM(863), SITE(109199)), get(q2_73668, NM(1252), SITE(109200))}; call(t173621, t173620, t173622, uint32_t(2)); }); }); L173618: t173619; }));
if (!truthy(({ Value t173624; t173624 = ({ const Value t173625 = m3_73670; if (t173625.none()) goto L173623; get(t173625, NM(235), SITE(109201)); }); L173623: t173624; }))) {
return null;
}
(void)({ const Value t173626 = get(self, NM(1817), SITE(109202)); ({ const Value t173627[] = {id_73669, m3_73670}; invoke(t173626, NM(76), SITE(109203), t173627, uint32_t(2)); }); });
}
}
return m3_73670;
}
// tell 75417
Value w12001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_73981 = c[0]; Value t174751 = c[1]; if (t174751.undef()) t174751 = Value(object()); const Value t174752 = t174751; needObject(t174752); Value t174753 = get(t174752, NM(565), SITE(110230)); if (t174753.undef()) t174753 = Value(0.0); Value roof6_73982 = t174753; Value t174754 = get(t174752, NM(3046), SITE(110231)); if (t174754.undef()) t174754 = Value(false); Value easy2_73983 = t174754; Value volume_73984 = get(t174752, NM(2539), SITE(110232)); Value t174755 = get(t174752, NM(2394), SITE(110233)); if (t174755.undef()) t174755 = null; Value as_73985 = t174755; 
Value o_73986 = ({ const Value t174756 = as_73985; truthy(t174756) ? t174756 : get(self, NM(1286), SITE(110234)); });
if (!truthy(o_73986)) {
return undefined;
}
Value g_73987 = (truthy(as_73985) ? Value(0.0) : ({ const Value t174757 = self; invoke(t174757, NM(3206), SITE(110235), nullptr, uint32_t(0)); })); Value L5_73988 = listed({listed({Value(90.0), Value(({ Value t174759 = ({ const Value t174758 = get(o_73986, NM(1385), SITE(110236)); truthy(t174758) ? t174758 : Value(0.0); }); (num(t174759) * (1.0 - (0.45 * num(g_73987)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t174761 = ({ const Value t174760 = get(o_73986, NM(3172), SITE(110237)); truthy(t174760) ? t174760 : Value(0.0); }); (num(t174761) * (1.0 - (0.8 * num(g_73987)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t174762 = (truthy(as_73985) ? get(as_73985, NM(2017), SITE(110238)) : get(self, NM(3202), SITE(110239))); truthy(t174762) ? t174762 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t174765 = ({ const Value t174763 = get(o_73986, NM(489), SITE(110240)); truthy(t174763) ? t174763 : Value(0.0); }); (num(t174765) * (1.0 - num(({ const Value t174764 = get(o_73986, NM(1102), SITE(110241)); truthy(t174764) ? t174764 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t174766 = get(o_73986, NM(1368), SITE(110242)); truthy(t174766) ? t174766 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t174767 = get(o_73986, NM(534), SITE(110243)); truthy(t174767) ? t174767 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t174768 = get(o_73986, NM(271), SITE(110244)); truthy(t174768) ? t174768 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t174769[] = {Value(({ Value t174773 = ({ const Value t174770 = get(o_73986, NM(1369), SITE(110245)); truthy(t174770) ? t174770 : Value(0.0); }); (num(t174773) * num(({ const Value t174771[] = {Value((num(({ const Value t174772 = get(o_73986, NM(600), SITE(110246)); truthy(t174772) ? t174772 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t174771, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t174769, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_73986, NM(720), SITE(110247))) ? Value(1.0) : roof6_73982), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_73983) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174774 = self; invoke(t174774, NM(3205), SITE(110248), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t174777 = ({ const Value t174775 = get(o_73986, NM(489), SITE(110249)); truthy(t174775) ? t174775 : Value(0.0); }); (num(t174777) * num(({ const Value t174776 = get(o_73986, NM(1102), SITE(110250)); truthy(t174776) ? t174776 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110252))) ? Value(0.0) : ({ const Value t174778 = get(o_73986, NM(600), SITE(110251)); truthy(t174778) ? t174778 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174779 = get(self, NM(432), SITE(110253)); truthy(t174779) ? t174779 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_73985) ? Value(0.0) : ({ const Value t174780 = get(self, NM(3204), SITE(110254)); truthy(t174780) ? t174780 : Value(0.0); })), Value(0.04)})});
if (truthy(as_73985)) {
(void)({ const Value t174781 = L5_73988; ({ const Value t174782[] = {listed({Value(102.0), ({ const Value t174783 = get(as_73985, NM(255), SITE(110255)); truthy(t174783) ? t174783 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t174784 = get(as_73985, NM(756), SITE(110256)); !t174784.none() ? t174784 : Value(20.0); }), Value(0.5)})}; invoke(t174781, NM(2), SITE(110257), t174782, uint32_t(2)); }); });
}
if (!equal(volume_73984, ({ 0.0; undefined; }))) {
(void)({ const Value t174785 = L5_73988; ({ const Value t174786[] = {listed({Value(98.0), volume_73984, Value(0.01)})}; invoke(t174785, NM(2), SITE(110258), t174786, uint32_t(1)); }); });
}
for (Walk t174787(L5_73988); t174787.next();) { const Value t174788 = listOf(t174787.now()); Value k_73989 = element(t174788, 0.0); Value v_73990 = element(t174788, 1.0); Value e_73991 = element(t174788, 2.0);
if (((({ Value t174789 = element(G.TOLD2_2364, k_73989); equal(t174789, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2364, k_73989)) - num(v_73990)))), e_73991, 3)) || (equal(v_73990, Value(0.0)) && !equal(element(G.TOLD2_2364, k_73989), Value(0.0))))) {
{
(void)({ const Value t174790 = v_73990; put(G.TOLD2_2364, k_73989, t174790); t174790; });
(void)({ const Value t174791[] = {k_73989, Value(num(({ const Value t174792 = v_73990; ({ const Value t174793[] = {Value(3.0)}; invoke(t174792, NM(437), SITE(110259), t174793, uint32_t(1)); }); })))}; call(send2_73981, undefined, t174791, uint32_t(2)); });
}
}
}
return undefined;
}
// silencer 77930
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value p_75524 = c[0]; Value t178201 = c[1]; if (t178201.undef()) t178201 = Value(object()); Value s2_75525 = t178201; 
Value C7_75526 = (truthy(get(s2_75525, NM(1390), SITE(113001))) ? TX(1864) : TX(4131));
(void)({ const Value t178202 = p_75524; ({ const Value t178203[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75525, NM(1390), SITE(113002))) ? TX(4612) : G.RUST_2407), Value(0.05)}; invoke(t178202, NM(570), SITE(113003), t178203, uint32_t(3)); }); });
(void)({ const Value t178204 = p_75524; ({ const Value t178205[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178206 = p_75524; ({ const Value t178207[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12103)}), listed({Value(0.6), C7_75526}), listed({Value(1.0), (truthy(get(s2_75525, NM(1390), SITE(113004))) ? TX(12104) : TX(12105))})}; invoke(t178206, NM(127), SITE(113005), t178207, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178204, NM(61), SITE(113006), t178205, uint32_t(7)); }); });
(void)({ const Value t178208 = p_75524; ({ const Value t178209[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75526, Value(0.055)}; invoke(t178208, NM(570), SITE(113007), t178209, uint32_t(3)); }); });
if (!truthy(get(s2_75525, NM(1390), SITE(113008)))) {
{
(void)({ const Value t178210 = p_75524; ({ const Value t178211[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12106), Value(0.0)}; invoke(t178210, NM(171), SITE(113009), t178211, uint32_t(5)); }); });
(void)({ const Value t178212 = p_75524; ({ const Value t178213[] = {Value(0.12), Value(0.06), Value(0.016), TX(12106), Value(0.0)}; invoke(t178212, NM(171), SITE(113010), t178213, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78895
Value w12343(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75958 = c.fn->held_()[0];  Value x_75959 = c[0]; Value i_75960 = c[1]; 
return ({ const Value t179320[] = {add(Value((num(s2_75958) * 7.0)), i_75960), add(x_75959, Value((0.03 * (num(({ const Value t179321[] = {s2_75958, i_75960}; call(G.hash_268, undefined, t179321, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2512, undefined, t179320, uint32_t(3)); });
}
// real 80890
Value w12435(const Call& c) { (void)c;     Value sky3_76473 = c[0]; 
return ({ Obj* t180287 = object(2); copyInto(t180287, sky3_76473); t180287->put(NM(575), ({ Obj* t180288 = object(2); copyInto(t180288, get(sky3_76473, NM(575), SITE(114195))); t180288->put(NM(1746), ({ const Value t180289 = get(get(sky3_76473, NM(575), SITE(114196)), NM(1746), SITE(114197)); !t180289.none() ? t180289 : get(get(sky3_76473, NM(575), SITE(114198)), NM(608), SITE(114199)); })); Value{t180288}; })); Value{t180287}; });
}
// function 81394
Value w12465(const Call& c) { (void)c;     Value i_76663 = c[0]; 
return Value((((!equal(get(i_76663, NM(478), SITE(114500)), TX(1983)) && !equal(get(i_76663, NM(478), SITE(114501)), TX(1986))) && !equal(get(i_76663, NM(478), SITE(114502)), TX(1995))) && !equal(get(i_76663, NM(478), SITE(114503)), TX(1987))));
}
// function 81769
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76947 = c[0]; 
return ({ const Value t181231[] = {s2_76947, Value(0.5)}; call(G.branches_2655, undefined, t181231, uint32_t(2)); });
}
// function 81769
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76948 = c[0]; 
Value l_76949 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76950 = 0.0;
for (; (i_76950 < 26.0); (i_76950 = (i_76950 + 1.0))) {
{
double y_76951 = (0.12 + ((0.8 * i_76950) / 26.0)); double d_76952 = (truthy(double(i32(i_76950) & i32(1.0))) ? 1.0 : (-1.0)); double w_76953 = (({ double t181234 = (0.05 + (0.035 * num(({ const Value t181233[] = {s2_76948, Value(i_76950)}; call(G.hash_268, undefined, t181233, uint32_t(2)); })))); (t181234 * std::sin((M_PI * (0.15 + ((0.8 * i_76950) / 26.0))))); }) * 1.3); double u_76954 = (0.13 + (0.05 * num(({ const Value t181235[] = {s2_76948, Value(i_76950), Value(2.0)}; call(G.hash_268, undefined, t181235, uint32_t(3)); }))));
(void)({ const Value t181236 = l_76949; ({ const Value t181237[] = {listed({Value(0.0), Value(y_76951), Value(((d_76952 * w_76953) * 0.7)), Value((y_76951 + (u_76954 * 0.6))), Value(2.0)}), listed({Value(((d_76952 * w_76953) * 0.7)), Value((y_76951 + (u_76954 * 0.6))), Value((d_76952 * w_76953)), Value(Jmin(1.0, (y_76951 + (u_76954 * 1.2)))), Value(1.0)})}; invoke(t181236, NM(2), SITE(114824), t181237, uint32_t(2)); }); });
}
} }
return l_76949;
}
// fivetowers 87172
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77293 = c[0]; Value i_77294 = c[1]; Value T6_77295 = c[2]; 
Value g_77296 = ({ const Value t182126 = K2_77293; ({ const Value t182127[] = {Value(0.42), get(T6_77295, NM(302), SITE(115336)), Value(2.2)}; invoke(t182126, NM(34), SITE(115337), t182127, uint32_t(3)); }); }); Value P15_77297 = f477(K2_77293, T6_77295, made(SHAPE(1565), {g_77296, Value((less(({ const Value t182128 = T6_77295; ({ const Value t182129[] = {Value(1.0)}; invoke(t182128, NM(61), SITE(115338), t182129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182130[] = {K2_77293, P15_77297, Value(190.0), Value(24.0), get(i_77294, NM(492), SITE(115339))}; call(G.scree_2708, undefined, t182130, uint32_t(5)); });
for (Walk t182131(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182131.next();) { const Value t182132 = listOf(t182131.now()); Value a2_77298 = element(t182132, 0.0); Value w_77299 = element(t182132, 1.0); Value h4_77300 = element(t182132, 2.0);
(void)({ const Value t182133[] = {K2_77293, P15_77297, a2_77298, Value((num(w_77299) * (0.9 + (0.3 * num(({ const Value t182134 = T6_77295; ({ const Value t182135[] = {Value(4.0), a2_77298}; invoke(t182134, NM(61), SITE(115340), t182135, uint32_t(2)); }); })))))), Value((num(h4_77300) * (0.85 + (0.3 * num(({ const Value t182136 = T6_77295; ({ const Value t182137[] = {Value(5.0), a2_77298}; invoke(t182136, NM(61), SITE(115341), t182137, uint32_t(2)); }); })))))), add(get(i_77294, NM(492), SITE(115342)), a2_77298)}; call(G.tower2_2707, undefined, t182133, uint32_t(6)); });
}
(void)({ const Value t182138[] = {K2_77293, P15_77297, Value(185.0), Value(15.0), add(get(i_77294, NM(492), SITE(115343)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182138, uint32_t(6)); });
return undefined;
}
// flagthrower 88934
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78272 = c[0]; Value q2_78273 = c[1]; Value T6_78274 = c[2]; 
if (!truthy(({ const Value t184442[] = {K2_78272}; call(G.out4_2789, undefined, t184442, uint32_t(1)); }))) {
return undefined;
}
double u_78275 = (Jmod(num(get(K2_78272, NM(502), SITE(116791))), 4.2) / 4.2); double up6_78276 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78275 * 1.3)) * M_PI))))); double t_78277 = (num(get(K2_78272, NM(502), SITE(116792))) * 7.0); Value P15_78278 = f477(K2_78272, T6_78274, undefined); double s2_78279 = 0.6;
(void)({ const Value t184443[] = {K2_78272, q2_78273, Value(0.0), made(SHAPE(1911), {TX(1413), Value(1.0), TX(11772), TX(12471)})}; call(G.one6_2792, undefined, t184443, uint32_t(4)); });

(void)({ const Value t184444 = P15_78278; ({ const Value t184445[] = {listed({f12755((-s2_78279), (-s2_78279), t_78277, up6_78276), f12755(s2_78279, (-s2_78279), t_78277, up6_78276), f12755(s2_78279, s2_78279, t_78277, up6_78276), f12755((-s2_78279), s2_78279, t_78277, up6_78276)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t184444, NM(562), SITE(116793), t184445, uint32_t(2)); }); });
(void)({ const Value t184446 = P15_78278; ({ const Value t184447[] = {listed({f12755((-0.13), (-0.4), t_78277, up6_78276), f12755(0.13, (-0.4), t_78277, up6_78276), f12755(0.13, 0.4, t_78277, up6_78276), f12755((-0.13), 0.4, t_78277, up6_78276)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184446, NM(562), SITE(116794), t184447, uint32_t(3)); }); });
(void)({ const Value t184448 = P15_78278; ({ const Value t184449[] = {listed({f12755((-0.4), (-0.13), t_78277, up6_78276), f12755(0.4, (-0.13), t_78277, up6_78276), f12755(0.4, 0.13, t_78277, up6_78276), f12755((-0.4), 0.13, t_78277, up6_78276)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184448, NM(562), SITE(116795), t184449, uint32_t(3)); }); });
{ double e_78283 = 0.0;
for (; (e_78283 < 4.0); (e_78283 = (e_78283 + 1.0))) {
(void)({ const Value t184451[] = {K2_78272, q2_78273, Value((4.0 + e_78283)), made(SHAPE(272), {Value((-1.0))}), Value((e_78283 + 1.0))}; call(G.one6_2792, undefined, t184451, uint32_t(5)); });
} }
return undefined;
}
// flock 89076
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78361 = c[0]; Value q2_78362 = c[1]; Value T6_78363 = c[2]; 
if (!truthy(({ const Value t184600[] = {K2_78361}; call(G.out4_2789, undefined, t184600, uint32_t(1)); }))) {
return undefined;
}
Value g_78364 = ({ const Value t184601[] = {K2_78361, Value(40.0), Value(0.35), Value((num(({ const Value t184602 = T6_78363; ({ const Value t184603[] = {Value(1.0)}; invoke(t184602, NM(61), SITE(116881), t184603, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184601, uint32_t(4)); });
{ double e_78365 = 0.0;
for (; (e_78365 < 16.0); (e_78365 = (e_78365 + 1.0))) {
(void)({ const Value t184605 = K2_78361; ({ const Value t184606[] = {TX(1685), Value(({ Value t184611 = ({ Value t184607 = get(q2_78362, NM(103), SITE(116882)); add(t184607, get(g_78364, NM(7), SITE(116883))); }); (num(t184611) - ({ Value t184610 = get(g_78364, NM(370), SITE(116884)); (num(t184610) * ({ double t184609 = (2.0 + (e_78365 * 0.95)); (t184609 + (0.5 * num(({ const Value t184608[] = {get(q2_78362, NM(495), SITE(116885)), Value(e_78365)}; call(G.hash_268, undefined, t184608, uint32_t(2)); })))); })); })); })), get(q2_78362, NM(493), SITE(116886)), made(SHAPE(1914), {get(g_78364, NM(370), SITE(116887)), Value(({ double t184612 = (num(get(g_78364, NM(474), SITE(116888))) * 3.0); (t184612 + (e_78365 * 1.7)); })), ((Jmod(e_78365, 5.0) == 0.0) ? TX(2233) : TX(1487))})}; invoke(t184605, NM(1152), SITE(116889), t184606, uint32_t(4)); }); });
} }
(void)({ const Value t184613[] = {K2_78361, q2_78362, ({ Value t184614 = get(g_78364, NM(7), SITE(116890)); add(t184614, Value((num(get(g_78364, NM(370), SITE(116891))) * 1.6))); }), made(SHAPE(1915), {Value((num(get(g_78364, NM(474), SITE(116892))) * 4.4)), get(g_78364, NM(370), SITE(116893)), TX(1389), Value(2.0), TX(1594)})}; call(G.one6_2792, undefined, t184613, uint32_t(4)); });
(void)({ const Value t184615 = K2_78361; ({ const Value t184616[] = {TX(966), Value(({ Value t184618 = ({ Value t184617 = get(q2_78362, NM(103), SITE(116894)); add(t184617, get(g_78364, NM(7), SITE(116895))); }); (num(t184618) - (num(get(g_78364, NM(370), SITE(116896))) * 19.5)); })), get(q2_78362, NM(493), SITE(116897)), made(SHAPE(481), {get(g_78364, NM(370), SITE(116898)), Value((num(get(g_78364, NM(474), SITE(116899))) * 5.0)), TX(2022), Value((num(get(K2_78361, NM(502), SITE(116900))) * 5.0))})}; invoke(t184615, NM(1152), SITE(116901), t184616, uint32_t(4)); }); });
return undefined;
}
// shop 89479
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78469 = c[0]; Value i_78470 = c[1]; Value B14_78471 = c[2]; Value T6_78472 = c[3]; 
const Value t184804 = K2_78469; needObject(t184804); Value c2_78473 = get(t184804, NM(186), SITE(117013)); Value css12_78474 = get(t184804, NM(555), SITE(117014));
(void)({ Value t184809 = ({ const Value t184805 = B14_78471; ({ const Value t184806[] = {Value((-9.4))}; invoke(t184805, NM(477), SITE(117015), t184806, uint32_t(1)); }); }); Value t184810 = ({ const Value t184807 = B14_78471; ({ const Value t184808[] = {Value(0.0)}; invoke(t184807, NM(560), SITE(117016), t184808, uint32_t(1)); }); }); Value t184811 = get(B14_78471, NM(302), SITE(117017)); f583(K2_78469, t184809, t184810, t184811, made(SHAPE(1921), {Value(13.0), Value(2.0), get(i_78470, NM(492), SITE(117018)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t184812 = B14_78471; ({ const Value t184813[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t184814 = T6_78472; ({ const Value t184815[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t184814, NM(876), SITE(117019), t184815, uint32_t(1)); }); })}; invoke(t184812, NM(120), SITE(117020), t184813, uint32_t(5)); }); });
(void)({ const Value t184816 = T6_78472; ({ const Value t184817[] = {B14_78471}; invoke(t184816, NM(673), SITE(117021), t184817, uint32_t(1)); }); });
(void)({ const Value t184818 = c2_78473; invoke(t184818, NM(35), SITE(117022), nullptr, uint32_t(0)); });
(void)({ const Value t184819 = B14_78471; ({ const Value t184820[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t184821 = T6_78472; ({ const Value t184822[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t184821, NM(876), SITE(117023), t184822, uint32_t(1)); }); })}; invoke(t184819, NM(120), SITE(117024), t184820, uint32_t(5)); }); });
(void)({ const Value t184823 = B14_78471; ({ const Value t184824[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t184825 = T6_78472; ({ const Value t184826[] = {(less(get(K2_78469, NM(613), SITE(117025)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t184825, NM(876), SITE(117026), t184826, uint32_t(1)); }); })}; invoke(t184823, NM(581), SITE(117027), t184824, uint32_t(2)); }); });
for (Walk t184827(listed({Value(5.0), Value(7.4)})); t184827.next();) { Value x_78475 = t184827.now();
{
(void)({ const Value t184828 = B14_78471; ({ const Value t184829[] = {x_78475, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184830 = T6_78472; ({ const Value t184831[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t184830, NM(876), SITE(117028), t184831, uint32_t(1)); }); })}; invoke(t184828, NM(120), SITE(117029), t184829, uint32_t(5)); }); });
(void)({ const Value t184832 = B14_78471; ({ const Value t184833[] = {x_78475, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184834 = T6_78472; ({ const Value t184835[] = {Value(0.9)}; invoke(t184834, NM(524), SITE(117030), t184835, uint32_t(1)); }); }), Value(false)}; invoke(t184832, NM(120), SITE(117031), t184833, uint32_t(6)); }); });
(void)({ const Value t184836 = B14_78471; ({ const Value t184837[] = {listed({listed({listed({add(x_78475, Value(0.85)), Value(0.9)}), listed({add(x_78475, Value(0.85)), Value(2.2)})}), listed({listed({x_78475, Value(1.6)}), listed({add(x_78475, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t184836, NM(210), SITE(117032), t184837, uint32_t(3)); }); });
for (Walk t184838(listed({Value(0.0), Value(1.0)})); t184838.next();) { Value s2_78476 = t184838.now();
(void)({ const Value t184839 = B14_78471; ({ const Value t184840[] = {listed({listed({add(x_78475, Value((num(s2_78476) * 1.7))), Value(0.9)}), listed({add(x_78475, Value((num(s2_78476) * 1.7))), Value(2.2)}), listed({add(x_78475, Value((truthy(s2_78476) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78475, Value((truthy(s2_78476) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t184841 = T6_78472; ({ const Value t184842[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t184841, NM(876), SITE(117033), t184842, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t184839, NM(581), SITE(117034), t184840, uint32_t(4)); }); });
}
(void)({ const Value t184843 = B14_78471; ({ const Value t184844[] = {Value((num(x_78475) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184845 = T6_78472; ({ const Value t184846[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184845, NM(876), SITE(117035), t184846, uint32_t(1)); }); })}; invoke(t184843, NM(120), SITE(117036), t184844, uint32_t(5)); }); });
(void)({ const Value t184847 = B14_78471; ({ const Value t184848[] = {add(x_78475, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184849 = T6_78472; ({ const Value t184850[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184849, NM(876), SITE(117037), t184850, uint32_t(1)); }); })}; invoke(t184847, NM(120), SITE(117038), t184848, uint32_t(5)); }); });
}
}
(void)({ const Value t184851 = B14_78471; ({ const Value t184852[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t184853 = T6_78472; ({ const Value t184854[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t184853, NM(876), SITE(117039), t184854, uint32_t(1)); }); })}; invoke(t184851, NM(120), SITE(117040), t184852, uint32_t(5)); }); });
(void)({ const Value t184855 = B14_78471; ({ const Value t184856[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t184857 = T6_78472; ({ const Value t184858[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t184857, NM(876), SITE(117041), t184858, uint32_t(1)); }); })}; invoke(t184855, NM(120), SITE(117042), t184856, uint32_t(5)); }); });
(void)({ const Value t184859 = B14_78471; ({ const Value t184860[] = {(truthy(({ const bool t184866 = (Jmod(num(get(i_78470, NM(492), SITE(117045))), 3.0) == 2.0); !t184866 ? Value(t184866) : ({ const Value t184863 = listed({TX(759), TX(1157), TX(1114)}); ({ const Value t184864[] = {({ const Value t184865[] = {get(K2_78469, NM(500), SITE(117046)), get(i_78470, NM(103), SITE(117047))}; call(G.peopleAt_991, undefined, t184865, uint32_t(2)); })}; invoke(t184863, NM(443), SITE(117048), t184864, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t184862 = ({ const Value t184861[] = {get(K2_78469, NM(500), SITE(117043)), get(i_78470, NM(103), SITE(117044)), TX(54)}; call(G.wordAt_998, undefined, t184861, uint32_t(3)); }); truthy(t184862) ? t184862 : TX(552); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t184867[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78474, undefined, t184867, uint32_t(2)); }), Value(700.0)}; invoke(t184859, NM(39), SITE(117049), t184860, uint32_t(6)); }); });
{ double e_78477 = 0.0;
for (; (e_78477 < 5.0); (e_78477 = (e_78477 + 1.0))) {
{ double q2_78478 = 0.0;
for (; ({ double t184870 = q2_78478; (t184870 < (3.0 - double(i32(e_78477) & i32(1.0)))); }); (q2_78478 = (q2_78478 + 1.0))) {
{
(void)({ const Value t184871 = c2_78473; invoke(t184871, NM(119), SITE(117050), nullptr, uint32_t(0)); });
(void)({ const Value t184872 = c2_78473; ({ const Value t184873[] = {({ const Value t184874 = B14_78471; ({ const Value t184875[] = {Value((12.4 + (e_78477 * 0.32)))}; invoke(t184874, NM(477), SITE(117051), t184875, uint32_t(1)); }); }), ({ const Value t184876 = B14_78471; ({ const Value t184877[] = {Value((0.16 + (q2_78478 * 0.3)))}; invoke(t184876, NM(560), SITE(117052), t184877, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78471, NM(302), SITE(117053))))), Value(0.0), Value(7.0)}; invoke(t184872, NM(275), SITE(117054), t184873, uint32_t(5)); }); });
(void)({ const Value t184881 = ({ const Value t184878[] = {({ const Value t184879 = T6_78472; ({ const Value t184880[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t184879, NM(876), SITE(117055), t184880, uint32_t(1)); }); })}; call(css12_78474, undefined, t184878, uint32_t(1)); }); set(c2_78473, NM(27), t184881, SITE(117056)); t184881; });
(void)({ const Value t184882 = c2_78473; invoke(t184882, NM(204), SITE(117057), nullptr, uint32_t(0)); });
(void)({ const Value t184883 = get(T6_78472, NM(190), SITE(117058)); set(c2_78473, NM(289), t184883, SITE(117059)); t184883; });
(void)({ const double t184884 = 0.6; set(c2_78473, NM(290), Value(t184884), SITE(117060)); t184884; });
(void)({ const Value t184885 = c2_78473; invoke(t184885, NM(291), SITE(117061), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t184890 = ({ const Value t184886 = B14_78471; ({ const Value t184887[] = {Value((-11.4))}; invoke(t184886, NM(477), SITE(117062), t184887, uint32_t(1)); }); }); Value t184891 = ({ const Value t184888 = B14_78471; ({ const Value t184889[] = {Value(0.0)}; invoke(t184888, NM(560), SITE(117063), t184889, uint32_t(1)); }); }); Value t184892 = get(B14_78471, NM(302), SITE(117064)); f582(K2_78469, t184890, t184891, t184892, 7.0, get(i_78470, NM(492), SITE(117065))); });
(void)({ const Value t184893 = c2_78473; invoke(t184893, NM(40), SITE(117066), nullptr, uint32_t(0)); });
return undefined;
}
// yucca 89751
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78654 = c[0]; 
Value m3_78655 = Value(array());
{ double i_78656 = 0.0;
for (; (i_78656 < 13.0); (i_78656 = (i_78656 + 1.0))) {
{
double a2_78657 = ((-1.35) + ((2.7 * i_78656) / 12.0)); double L5_78658 = (0.5 + (0.16 * num(({ const Value t185202[] = {s2_78654, Value(i_78656)}; call(G.hash_268, undefined, t185202, uint32_t(2)); }))));
(void)({ const Value t185203 = m3_78655; ({ const Value t185204[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_78657) * L5_78658)), Value((0.06 + (std::cos(a2_78657) * L5_78658)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185203, NM(2), SITE(117238), t185204, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185205[] = {s2_78654, Value(40.0)}; call(G.hash_268, undefined, t185205, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185206 = m3_78655; ({ const Value t185207[] = {({ const Value t185208[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2833, undefined, t185208, uint32_t(6)); })}; invoke(t185206, NM(2), SITE(117239), t185207, uint32_t(1)); }); });
(void)({ const Value t185209 = m3_78655; ({ const Value t185210[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185209, NM(2), SITE(117240), t185210, uint32_t(1)); }); });
}
}
return ({ const Value t185211[] = {m3_78655}; call(G.many_2831, undefined, t185211, uint32_t(1)); });
}
// col 90704
Value f12900(Value q3_79021, Value K2_79008, Value i_79009, Value L5_79013, Value g_79017) { 
return ({ const Value t186398 = K2_79008; ({ const Value t186399[] = {({ const Value t186400 = K2_79008; ({ const Value t186401[] = {({ const Value t186402 = K2_79008; ({ const Value t186403[] = {get(i_79009, NM(493), SITE(117902)), ({ const Value t186404 = K2_79008; ({ const Value t186405[] = {({ const Value t186406 = L5_79013; ({ const Value t186407[] = {q3_79021}; invoke(t186406, NM(193), SITE(117903), t186407, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79017)))}; invoke(t186404, NM(556), SITE(117904), t186405, uint32_t(3)); }); })}; invoke(t186402, NM(372), SITE(117905), t186403, uint32_t(2)); }); }), get(L5_79013, NM(104), SITE(117906)), Value((0.3 * (1.0 - num(get(L5_79013, NM(576), SITE(117907))))))}; invoke(t186400, NM(556), SITE(117908), t186401, uint32_t(3)); }); })}; invoke(t186398, NM(555), SITE(117909), t186399, uint32_t(1)); }); });
}
// warm9 93164
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     Value e_79842 = c[0]; 
return ({ const Value t188231 = ({ const Value t188230[] = {e_79842}; call(G.dry2_2963, undefined, t188230, uint32_t(1)); }); !truthy(t188231) ? t188231 : Value(less(get(get(e_79842, NM(501), SITE(119083)), NM(490), SITE(119084)), Value(14.0), 1)); });
}
// beds 93425
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79946 = c[0]; Value P15_79947 = c[1]; Value l_79948 = c[2]; Value q2_79949 = c[3]; Value t188362 = c[4]; if (t188362.undef()) t188362 = Value(6.0); Value n3_79950 = t188362; Value t188363 = c[5]; if (t188363.undef()) t188363 = Value(0.3); Value al_79951 = t188363; 
(void)({ const Value t188364 = P15_79947; ({ const Value t188365[] = {l_79948, ({ const Value t188366 = K2_79946; ({ const Value t188367[] = {q2_79949, Value(0.3)}; invoke(t188366, NM(584), SITE(119174), t188367, uint32_t(2)); }); })}; invoke(t188364, NM(562), SITE(119175), t188365, uint32_t(2)); }); });
Value xs_79952 = ({ const Value t188368 = l_79948; ({ const Value t188369[] = {Value(function(w13121, "", 1, {}, 2))}; invoke(t188368, NM(16), SITE(119176), t188369, uint32_t(1)); }); }); Value ys_79953 = ({ const Value t188370 = l_79948; ({ const Value t188371[] = {Value(function(w13122, "", 1, {}, 2))}; invoke(t188370, NM(16), SITE(119177), t188371, uint32_t(1)); }); }); double a2_79954 = num(({ const Value t188372 = global(NM(14), SITE(119178)); ({ Arr* t188373 = array(1); spread(t188373, xs_79952); const Value t188373r = invoke(t188372, NM(134), SITE(119179), t188373->a, uint32_t(t188373->n)); keep(t188373); t188373r; }); })); double b_79955 = num(({ const Value t188374 = global(NM(14), SITE(119180)); ({ Arr* t188375 = array(1); spread(t188375, xs_79952); const Value t188375r = invoke(t188374, NM(130), SITE(119181), t188375->a, uint32_t(t188375->n)); keep(t188375); t188375r; }); })); double y02_79956 = num(({ const Value t188376 = global(NM(14), SITE(119182)); ({ Arr* t188377 = array(1); spread(t188377, ys_79953); const Value t188377r = invoke(t188376, NM(134), SITE(119183), t188377->a, uint32_t(t188377->n)); keep(t188377); t188377r; }); })); double y12_79957 = num(({ const Value t188378 = global(NM(14), SITE(119184)); ({ Arr* t188379 = array(1); spread(t188379, ys_79953); const Value t188379r = invoke(t188378, NM(130), SITE(119185), t188379->a, uint32_t(t188379->n)); keep(t188379); t188379r; }); })); Value c2_79958 = get(K2_79946, NM(186), SITE(119186));
(void)({ const Value t188380 = c2_79958; invoke(t188380, NM(35), SITE(119187), nullptr, uint32_t(0)); });
(void)({ const Value t188381 = P15_79947; ({ const Value t188382[] = {l_79948}; invoke(t188381, NM(314), SITE(119188), t188382, uint32_t(1)); }); });
(void)({ const Value t188383 = c2_79958; invoke(t188383, NM(121), SITE(119189), nullptr, uint32_t(0)); });
{ double e_79961 = 0.0;
for (; less(Value(e_79961), n3_79950, 0); (e_79961 = (e_79961 + 1.0))) {
{
double u_79962 = (({ double t188386 = e_79961; (t188386 + (0.5 * num(({ const Value t188385[] = {n3_79950, Value(e_79961)}; call(G.hash_268, undefined, t188385, uint32_t(2)); })))); }) / num(n3_79950)); Value y_79963 = ({ const Value t188387[] = {Value(y02_79956), Value(y12_79957), Value(u_79962)}; call(G.mix3_265, undefined, t188387, uint32_t(3)); }); double h4_79964 = ({ double t188389 = ((y12_79957 - y02_79956) / num(n3_79950)); (t188389 * (0.24 + (0.3 * num(({ const Value t188388[] = {Value(e_79961), n3_79950}; call(G.hash_268, undefined, t188388, uint32_t(2)); }))))); }); Value p_79965 = Value(array());
{ double k_79966 = 0.0;
for (; (k_79966 <= 8.0); (k_79966 = (k_79966 + 1.0))) {
(void)({ const Value t188391 = p_79965; ({ const Value t188392[] = {listed({({ const Value t188393[] = {Value(a2_79954), Value(b_79955), Value((k_79966 / 8.0))}; call(G.mix3_265, undefined, t188393, uint32_t(3)); }), ({ Value t188395 = add(y_79963, Value(h4_79964)); add(t188395, Value((((y12_79957 - y02_79956) * 0.012) * (num(({ const Value t188394[] = {Value(e_79961), Value(k_79966)}; call(G.hash_268, undefined, t188394, uint32_t(2)); })) - 0.5)))); })})}; invoke(t188391, NM(2), SITE(119190), t188392, uint32_t(1)); }); });
} }
{ double k_79967 = 8.0;
for (; (k_79967 >= 0.0); (k_79967 = (k_79967 - 1.0))) {
(void)({ const Value t188397 = p_79965; ({ const Value t188398[] = {listed({({ const Value t188399[] = {Value(a2_79954), Value(b_79955), Value((k_79967 / 8.0))}; call(G.mix3_265, undefined, t188399, uint32_t(3)); }), add(y_79963, Value((((y12_79957 - y02_79956) * 0.012) * (num(({ const Value t188400[] = {Value(e_79961), Value(k_79967), Value(1.0)}; call(G.hash_268, undefined, t188400, uint32_t(3)); })) - 0.5))))})}; invoke(t188397, NM(2), SITE(119191), t188398, uint32_t(1)); }); });
} }
(void)({ const Value t188401 = P15_79947; ({ const Value t188402[] = {p_79965}; invoke(t188401, NM(314), SITE(119192), t188402, uint32_t(1)); }); });
(void)({ const Value t188407 = ({ const Value t188403 = K2_79946; ({ const Value t188404[] = {({ const Value t188405 = get(K2_79946, NM(207), SITE(119193)); ({ const Value t188406[] = {(truthy(double(i32(e_79961) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t188405, NM(193), SITE(119194), t188406, uint32_t(1)); }); }), Value((num(al_79951) * (0.3 + (0.7 * num(get(get(K2_79946, NM(207), SITE(119195)), NM(576), SITE(119196)))))))}; invoke(t188403, NM(555), SITE(119197), t188404, uint32_t(2)); }); }); set(c2_79958, NM(27), t188407, SITE(119198)); t188407; });
(void)({ const Value t188408 = c2_79958; invoke(t188408, NM(204), SITE(119199), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188409 = c2_79958; invoke(t188409, NM(40), SITE(119200), nullptr, uint32_t(0)); });
return undefined;
}
// function 93584
Value w13140(const Call& c) { (void)c;     Value p_80073 = c[0]; Value q2_80074 = c[1]; 
return Value(({ Value t188663 = element(q2_80074, 1.0); (num(t188663) - num(element(p_80073, 1.0))); }));
}
// canyonwalk 95178
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81082 = c[0]; Value q2_81083 = c[1]; Value T6_81084 = c[2]; 
(void)({ const Value t191443[] = {K2_81082, q2_81083, Value(2.0), Value(7.0), made(SHAPE(1969), {TX(511), Value(2.0), TX(12602)})}; call(G.walkers_3018, undefined, t191443, uint32_t(5)); });
return undefined;
}
// pool2 96159
Value w13425(const Call& c) { (void)c;     Value K2_81726 = c[0]; Value P15_81727 = c[1]; Value a2_81728 = c[2]; Value w_81729 = c[3]; Value t192971 = c[4]; if (t192971.undef()) t192971 = Value(0.5); Value y_81730 = t192971; 
(void)({ const Value t192972 = P15_81727; ({ const Value t192973[] = {Value((num(a2_81728) - 0.6)), Value((-1.4)), add(w_81729, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t192972, NM(476), SITE(122008), t192973, uint32_t(5)); }); });
(void)({ const Value t192974 = P15_81727; ({ const Value t192975[] = {listed({listed({a2_81728, y_81730}), listed({add(a2_81728, Value(1.4)), add(y_81730, Value(0.7))}), listed({Value((num(add(a2_81728, w_81729)) - 1.4)), add(y_81730, Value(0.7))}), listed({add(a2_81728, w_81729), y_81730})}), ({ const Value t192976 = K2_81726; ({ const Value t192977[] = {({ const Value t192978 = K2_81726; ({ const Value t192979[] = {({ const Value t192980 = K2_81726; ({ const Value t192981[] = {get(get(K2_81726, NM(207), SITE(122009)), NM(579), SITE(122010)), ({ const Value t192982 = get(K2_81726, NM(207), SITE(122011)); ({ const Value t192983[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t192982, NM(193), SITE(122012), t192983, uint32_t(1)); }); }), Value(0.4)}; invoke(t192980, NM(556), SITE(122013), t192981, uint32_t(3)); }); }), get(get(K2_81726, NM(207), SITE(122014)), NM(104), SITE(122015)), Value(0.2)}; invoke(t192978, NM(556), SITE(122016), t192979, uint32_t(3)); }); })}; invoke(t192976, NM(555), SITE(122017), t192977, uint32_t(1)); }); }), Value(false)}; invoke(t192974, NM(562), SITE(122018), t192975, uint32_t(3)); }); });
return undefined;
}
// outlets 96580
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81962 = c[0]; Value i_81963 = c[1]; Value T6_81964 = c[2]; 
Value P15_81965 = ({ const Value t193745[] = {K2_81962, T6_81964}; call(G.kit4_3020, undefined, t193745, uint32_t(2)); }); Value q2_81966 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_81967 = 0.0;
for (; (e_81967 < 6.0); (e_81967 = (e_81967 + 1.0))) {
{
double a2_81968 = ((-48.0) + (e_81967 * 16.0)); double h4_81969 = (6.0 + (2.0 * num(({ const Value t193747[] = {get(i_81963, NM(492), SITE(122455)), Value(e_81967)}; call(G.hash_268, undefined, t193747, uint32_t(2)); }))));
(void)({ const Value t193748 = P15_81965; ({ const Value t193749[] = {Value(a2_81968), Value((-3.0)), Value(16.0), Value((h4_81969 + 3.0)), element(q2_81966, Jmod(e_81967, 3.0))}; invoke(t193748, NM(476), SITE(122456), t193749, uint32_t(5)); }); });
(void)({ const Value t193750 = P15_81965; ({ const Value t193751[] = {Value((a2_81968 - 0.3)), Value(h4_81969), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t193750, NM(476), SITE(122457), t193751, uint32_t(5)); }); });
(void)({ const Value t193752 = P15_81965; ({ const Value t193753[] = {Value((a2_81968 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t193754 = get(i_81963, NM(492), SITE(122458)); add(t193754, Value(e_81967)); }), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193752, NM(569), SITE(122459), t193753, uint32_t(10)); }); });
(void)({ const Value t193755 = P15_81965; ({ const Value t193756[] = {({ Value t193758 = listed({TX(12986), TX(12987), TX(12988), TX(2268), TX(12989), TX(12990)}); element(t193758, Jmod(num(({ double t193757 = e_81967; add(Value(t193757), get(i_81963, NM(492), SITE(122460))); })), 6.0)); }), Value((a2_81968 + 8.0)), Value((h4_81969 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t193755, NM(39), SITE(122461), t193756, uint32_t(5)); }); });
}
} }
(void)({ const Value t193759 = P15_81965; ({ const Value t193760[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t193759, NM(476), SITE(122462), t193760, uint32_t(5)); }); });
(void)({ const Value t193761 = P15_81965; ({ const Value t193762[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t193763 = P15_81965; ({ const Value t193764[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t193763, NM(565), SITE(122463), t193764, uint32_t(1)); }); })}; invoke(t193761, NM(562), SITE(122464), t193762, uint32_t(2)); }); });
for (Walk t193765(listed({listed({Value((-34.0)), TX(186), TX(2158)}), listed({Value((-27.0)), TX(139), TX(817), Value((-1.0))}), listed({Value((-14.0)), TX(1735), TX(12506)}), listed({Value(8.0), TX(768), TX(820)}), listed({Value(16.0), TX(186), TX(2155), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11723)})})); t193765.next();) { const Value t193766 = listOf(t193765.now()); Value d_81970 = element(t193766, 0.0); Value k_81971 = element(t193766, 1.0); Value paint4_81972 = element(t193766, 2.0); Value dir_81973 = element(t193766, 3.0);
(void)({ const Value t193767 = K2_81962; ({ const Value t193768[] = {made(SHAPE(520), {k_81971, add(get(i_81963, NM(103), SITE(122465)), d_81970), ({ const Value t193769 = dir_81973; truthy(t193769) ? t193769 : Value(1.0); }), Value(0.0), Value(4.7), paint4_81972, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81963, NM(493), SITE(122466))) - 1.0)), Value(function(w13454, "", 1, {K2_81962, i_81963}, 2))}; invoke(t193767, NM(1596), SITE(122467), t193768, uint32_t(3)); }); });
}
for (Walk t193770(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t193770.next();) { Value a2_81975 = t193770.now();
(void)({ const Value t193771[] = {P15_81965, a2_81975, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_81975)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193771, uint32_t(5)); });
}
return undefined;
}
// h4 97530
Value f13514(double n3_82280, Value s2_82276) { Globals& G = *now_; 
return ({ const Value t194319[] = {s2_82276, Value(n3_82280)}; call(G.hash_268, undefined, t194319, uint32_t(2)); });
}
// grow3 97631
Value f13530(double x_82395, double y_82396, double a2_82397, double r4_82398, double deep4_82399, Value W9_82392, Value L5_82391, Value s2_82389) { Globals& G = *now_; 
double X_82400 = (x_82395 + (std::sin(a2_82397) * r4_82398)); double Y_82401 = (y_82396 + (std::cos(a2_82397) * r4_82398));
(void)({ const Value t194426 = W9_82392; ({ const Value t194427[] = {({ const Value t194428[] = {Value(x_82395), Value(y_82396), Value(X_82400), Value(Y_82401), Value((0.012 + (0.009 * deep4_82399))), Value((0.009 + (0.007 * deep4_82399)))}; call(G.stick2_3055, undefined, t194428, uint32_t(6)); })}; invoke(t194426, NM(2), SITE(122778), t194427, uint32_t(1)); }); });
if (truthy(deep4_82399)) {
for (Walk t194429(listed({Value((-1.0)), Value(1.0)})); t194429.next();) { Value d_82402 = t194429.now();
(void)f13530(X_82400, Y_82401, ((a2_82397 * 0.8) + (num(d_82402) * (0.34 + (0.12 * num(f13529(lengthOf(W9_82392, SITE(122779)), s2_82389)))))), (r4_82398 * 0.74), (deep4_82399 - 1.0), W9_82392, L5_82391, s2_82389);
}
} else {
{ double e_82403 = 0.0;
for (; (e_82403 < 7.0); (e_82403 = (e_82403 + 1.0))) {
{
double q2_82404 = ((-1.6) + ((3.2 * e_82403) / 6.0));
(void)({ const Value t194431 = L5_82391; ({ const Value t194432[] = {listed({listed({Value((X_82400 - 0.012)), Value(Y_82401)}), listed({Value((X_82400 + (std::sin(q2_82404) * 0.1))), Value((Y_82401 + (std::cos(q2_82404) * 0.09)))}), listed({Value((X_82400 + 0.012)), Value(Y_82401)})})}; invoke(t194431, NM(2), SITE(122780), t194432, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// day10 97676
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82419 = c[0]; Value s2_82420 = c[1]; Value t194471 = c[2]; if (t194471.undef()) t194471 = Value((-0.6)); Value c2_82421 = t194471; 
return Value((1.0 - num(({ const Value t194472 = get(K2_82419, NM(207), SITE(122784)); ({ const Value t194473[] = {({ const Value t194474[] = {s2_82420, Value(771.0)}; call(G.hash_268, undefined, t194474, uint32_t(2)); }), add(c2_82421, Value(1.3)), Value((num(c2_82421) - 1.7)), Value(1.0)}; invoke(t194472, NM(220), SITE(122785), t194473, uint32_t(4)); }); }))));
}
// can2 97963
Value w13578(const Call& c) { (void)c;     Value P15_82522 = c[0]; Value col_82523 = c[1]; Value up6_82524 = c[2]; 
return ({ const Value t194626 = P15_82522; ({ const Value t194627[] = {listed({listed({Value((-0.15)), up6_82524}), listed({Value((-0.15)), add(up6_82524, Value(0.36))}), listed({Value((-0.05)), add(up6_82524, Value(0.42))}), listed({Value(0.13), add(up6_82524, Value(0.42))}), listed({Value(0.16), add(up6_82524, Value(0.34))}), listed({Value(0.16), up6_82524})}), col_82523}; invoke(t194626, NM(562), SITE(122860), t194627, uint32_t(2)); }); });
}
// S_wood 100446
Value w13869(const Call& c) { (void)c;     Value mat5_83871 = c[0]; 
return ({ const Value t198581[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_83871, undefined, t198581, uint32_t(1)); });
}
// function 103147
Value w14068(const Call& c) { (void)c;   const Value g_85301 = c.fn->held_()[0];   
return call(g_85301, undefined, nullptr, uint32_t(0));
}
// painttowers 105670
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86452 = c[0]; Value i_86453 = c[1]; Value T6_86454 = c[2]; 
Value P15_86455 = ({ const Value t205498[] = {K2_86452, T6_86454, ({ const Value t205499[] = {T6_86454}; call(G.flip2_3293, undefined, t205499, uint32_t(1)); })}; call(G.P02_3290, undefined, t205498, uint32_t(3)); }); const Value t205500 = K2_86452; needObject(t205500); Value c2_86456 = get(t205500, NM(186), SITE(129675));
for (Walk t205501(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t205501.next();) { const Value t205502 = listOf(t205501.now()); Value a2_86457 = element(t205502, 0.0); Value s2_86458 = element(t205502, 1.0);
{
Value l_86461 = ({ Arr* t205503 = array(2); spread(t205503, f14230((-1.0), a2_86457)); spread(t205503, ({ const Value t205504 = f14230(1.0, a2_86457); invoke(t205504, NM(59), SITE(129676), nullptr, uint32_t(0)); })); Value{t205503}; });
(void)({ const Value t205505 = P15_86455; ({ const Value t205506[] = {l_86461, ({ const Value t205507 = T6_86454; ({ const Value t205508[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t205507, NM(559), SITE(129677), t205508, uint32_t(1)); }); })}; invoke(t205505, NM(562), SITE(129678), t205506, uint32_t(2)); }); });
(void)({ const Value t205509 = c2_86456; invoke(t205509, NM(35), SITE(129679), nullptr, uint32_t(0)); });
(void)({ const Value t205510 = c2_86456; invoke(t205510, NM(119), SITE(129680), nullptr, uint32_t(0)); });
for (Walk t205511(l_86461); t205511.next();) { const Value t205512 = listOf(t205511.now()); Value x_86466 = element(t205512, 0.0); Value y_86467 = element(t205512, 1.0);
(void)({ const Value t205513 = c2_86456; ({ const Value t205514[] = {({ const Value t205515 = P15_86455; ({ const Value t205516[] = {x_86466}; invoke(t205515, NM(477), SITE(129681), t205516, uint32_t(1)); }); }), ({ const Value t205517 = P15_86455; ({ const Value t205518[] = {y_86467}; invoke(t205517, NM(560), SITE(129682), t205518, uint32_t(1)); }); })}; invoke(t205513, NM(276), SITE(129683), t205514, uint32_t(2)); }); });
}
(void)({ const Value t205519 = c2_86456; invoke(t205519, NM(121), SITE(129684), nullptr, uint32_t(0)); });
(void)({ const Value t205520 = P15_86455; ({ const Value t205521[] = {Value((num(a2_86457) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t205522 = T6_86454; ({ const Value t205523[] = {element(G.STRONG_3088, s2_86458)}; invoke(t205522, NM(559), SITE(129685), t205523, uint32_t(1)); }); }), Value(false)}; invoke(t205520, NM(476), SITE(129686), t205521, uint32_t(6)); }); });
(void)({ const Value t205524 = P15_86455; ({ const Value t205525[] = {Value((num(a2_86457) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t205526 = T6_86454; ({ const Value t205527[] = {({ Value t205528 = G.STRONG_3088; element(t205528, add(s2_86458, Value(2.0))); })}; invoke(t205526, NM(559), SITE(129687), t205527, uint32_t(1)); }); }), Value(false)}; invoke(t205524, NM(476), SITE(129688), t205525, uint32_t(6)); }); });
(void)({ const Value t205529 = P15_86455; ({ const Value t205530[] = {Value((num(a2_86457) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t205531 = T6_86454; ({ const Value t205532[] = {({ Value t205533 = G.STRONG_3088; element(t205533, add(s2_86458, Value(1.0))); })}; invoke(t205531, NM(559), SITE(129689), t205532, uint32_t(1)); }); }), Value(false)}; invoke(t205529, NM(476), SITE(129690), t205530, uint32_t(6)); }); });
{ double e_86468 = 0.0;
for (; (e_86468 < 7.0); (e_86468 = (e_86468 + 1.0))) {
{
double x_86469 = ({ double t205535 = (num(a2_86457) - 21.0); (t205535 + (e_86468 * 7.0)); });
(void)({ const Value t205536 = P15_86455; ({ const Value t205537[] = {listed({listed({Value((x_86469 - 3.4)), Value(23.0)}), listed({Value(x_86469), Value(36.0)}), listed({Value((x_86469 + 3.4)), Value(23.0)})}), ({ const Value t205538 = T6_86454; ({ const Value t205539[] = {({ Value t205540 = G.STRONG_3088; element(t205540, Jmod(num(add(s2_86458, Value(e_86468))), 5.0)); })}; invoke(t205538, NM(559), SITE(129691), t205539, uint32_t(1)); }); }), Value(false)}; invoke(t205536, NM(562), SITE(129692), t205537, uint32_t(3)); }); });
(void)({ const Value t205541 = P15_86455; ({ const Value t205542[] = {Value(x_86469), Value((48.0 + (5.0 * double(i32(e_86468) & i32(1.0))))), Value(4.4), ({ const Value t205543 = T6_86454; ({ const Value t205544[] = {({ Value t205545 = G.STRONG_3088; element(t205545, Jmod(num(add(add(s2_86458, Value(e_86468)), Value(2.0))), 8.0)); })}; invoke(t205543, NM(559), SITE(129693), t205544, uint32_t(1)); }); }), Value(false)}; invoke(t205541, NM(349), SITE(129694), t205542, uint32_t(5)); }); });
(void)({ const Value t205546 = P15_86455; ({ const Value t205547[] = {listed({listed({Value((x_86469 - 3.4)), Value(74.0)}), listed({Value(x_86469), Value(63.0)}), listed({Value((x_86469 + 3.4)), Value(74.0)})}), ({ const Value t205548 = T6_86454; ({ const Value t205549[] = {({ Value t205550 = G.STRONG_3088; element(t205550, Jmod(num(add(add(s2_86458, Value(e_86468)), Value(1.0))), 6.0)); })}; invoke(t205548, NM(559), SITE(129695), t205549, uint32_t(1)); }); }), Value(false)}; invoke(t205546, NM(562), SITE(129696), t205547, uint32_t(3)); }); });
}
} }
(void)({ const Value t205551 = P15_86455; ({ const Value t205552[] = {listed({listed({add(a2_86457, Value(7.0)), Value(0.0)}), listed({add(a2_86457, Value(9.0)), Value(100.0)}), listed({add(a2_86457, Value(30.0)), Value(100.0)}), listed({add(a2_86457, Value(30.0)), Value(0.0)})}), ({ const Value t205553[] = {K2_86452, Value(0.15)}; call(G.shade8_3292, undefined, t205553, uint32_t(2)); }), Value(false)}; invoke(t205551, NM(562), SITE(129697), t205552, uint32_t(3)); }); });
(void)({ const Value t205554 = c2_86456; invoke(t205554, NM(40), SITE(129698), nullptr, uint32_t(0)); });
(void)({ const Value t205555 = P15_86455; ({ const Value t205556[] = {listed({({ Arr* t205557 = array(2); spread(t205557, l_86461); t205557->push(element(l_86461, 0.0)); Value{t205557}; })}), get(T6_86454, NM(49), SITE(129699)), Value(1.0)}; invoke(t205555, NM(210), SITE(129700), t205556, uint32_t(3)); }); });
}
}
(void)({ const Value t205558 = P15_86455; ({ const Value t205559[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86454, NM(49), SITE(129701)), Value(1.0)}; invoke(t205558, NM(210), SITE(129702), t205559, uint32_t(3)); }); });
if (less(get(get(K2_86452, NM(207), SITE(129703)), NM(65), SITE(129704)), Value(0.01), 1)) {
(void)({ const Value t205560[] = {K2_86452, P15_86455, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3288, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205560, uint32_t(6)); });
}
return undefined;
}
// tentsouk 105866
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86608 = c[0]; Value i_86609 = c[1]; Value T6_86610 = c[2]; 
const Value t205993 = T6_86610; needObject(t205993); Value r4_86611 = get(t205993, NM(61), SITE(129938)); Value P15_86612 = ({ const Value t205994[] = {K2_86608, T6_86610}; call(G.P02_3290, undefined, t205994, uint32_t(2)); });
{ double y_86613 = 1.0;
for (; (y_86613 >= 0.0); (y_86613 = (y_86613 - 1.0))) {
{ double e_86614 = 0.0;
for (; (e_86614 < 8.0); (e_86614 = (e_86614 + 1.0))) {
{
double a2_86615 = ({ double t205997 = ((-30.0) + (e_86614 * 7.6)); (t205997 + (y_86613 * 3.0)); }); double b_86616 = (y_86613 * 1.4); Value q2_86617 = ({ Value t206000 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206000, Jmod(num(({ double t205999 = ({ double t205998 = (e_86614 * 3.0); (t205998 + y_86613); }); add(Value(t205999), get(i_86609, NM(492), SITE(129939))); })), 4.0)); });
(void)({ const Value t206001 = P15_86612; ({ const Value t206002[] = {listed({listed({Value(a2_86615), Value((b_86616 + 1.6))}), listed({Value((a2_86615 + 1.4)), Value((b_86616 + 2.0)), Value((a2_86615 + 2.8)), Value((b_86616 + 3.2))}), listed({Value((a2_86615 + 4.2)), Value((b_86616 + 2.0)), Value((a2_86615 + 5.6)), Value((b_86616 + 1.6))})}), ({ const Value t206003 = T6_86610; ({ const Value t206004[] = {q2_86617}; invoke(t206003, NM(559), SITE(129940), t206004, uint32_t(1)); }); })}; invoke(t206001, NM(747), SITE(129941), t206002, uint32_t(2)); }); });
(void)({ const Value t206005 = P15_86612; ({ const Value t206006[] = {listed({listed({listed({Value(a2_86615), Value((b_86616 + 1.6))}), listed({Value((a2_86615 - 0.5)), Value(b_86616)})}), listed({listed({Value((a2_86615 + 5.6)), Value((b_86616 + 1.6))}), listed({Value((a2_86615 + 6.1)), Value(b_86616)})}), listed({listed({Value((a2_86615 + 2.8)), Value(b_86616)}), listed({Value((a2_86615 + 2.8)), Value((b_86616 + 3.0))})})}), ({ const Value t206007 = T6_86610; ({ const Value t206008[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206007, NM(559), SITE(129942), t206008, uint32_t(1)); }); }), Value(0.9)}; invoke(t206005, NM(210), SITE(129943), t206006, uint32_t(3)); }); });
if (!truthy(y_86613)) {
{ double k_86618 = 0.0;
for (; (k_86618 < 6.0); (k_86618 = (k_86618 + 1.0))) {
(void)({ const Value t206010 = P15_86612; ({ const Value t206011[] = {Value(((a2_86615 + 0.6) + (k_86618 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206012 = T6_86610; ({ const Value t206013[] = {({ Value t206015 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206015, Jmod(({ double t206014 = e_86614; (t206014 + double(i32(k_86618) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206012, NM(559), SITE(129944), t206013, uint32_t(1)); }); }), Value(less(get(T6_86610, NM(302), SITE(129945)), Value(3.0), 1))}; invoke(t206010, NM(349), SITE(129946), t206011, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206016[] = {K2_86608, ({ const Value t206017[] = {K2_86608, get(i_86609, NM(492), SITE(129947))}; call(G.day10_3080, undefined, t206017, uint32_t(2)); }), Value(function(w14252, "", 0, {K2_86608, i_86609}, 2))}; call(G.show_3082, undefined, t206016, uint32_t(3)); });
(void)({ r4_86611; undefined; });
return undefined;
}
// carpets 106346
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86958 = c[0]; Value q2_86959 = c[1]; Value T6_86960 = c[2]; 
Value P15_86961 = ({ const Value t207098[] = {K2_86958, get(T6_86960, NM(7), SITE(130620)), get(T6_86960, NM(8), SITE(130621)), get(T6_86960, NM(302), SITE(130622)), get(T6_86960, NM(190), SITE(130623))}; call(G.pen5_3174, undefined, t207098, uint32_t(5)); }); Value f3_86962 = get(T6_86960, NM(204), SITE(130624));
(void)({ const Value t207099 = P15_86961; ({ const Value t207100[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207101[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86962, undefined, t207101, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_86960, NM(302), SITE(130625))))))}; invoke(t207099, NM(210), SITE(130626), t207100, uint32_t(3)); }); });
{ double e_86963 = 0.0;
for (; (e_86963 < 6.0); (e_86963 = (e_86963 + 1.0))) {
{
double a2_86964 = ((-4.0) + (e_86963 * 1.36)); Value q0_86965 = ({ Value t207104 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207104, Jmod(double(i32(num(({ double t207103 = e_86963; add(Value(t207103), get(q2_86959, NM(495), SITE(130627))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207105 = P15_86961; ({ const Value t207106[] = {Value(a2_86964), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207107[] = {q0_86965}; call(f3_86962, undefined, t207107, uint32_t(1)); })}; invoke(t207105, NM(476), SITE(130628), t207106, uint32_t(5)); }); });
if (less(get(T6_86960, NM(302), SITE(130629)), Value(5.0), 1)) {
{
(void)({ const Value t207108 = P15_86961; ({ const Value t207109[] = {Value((a2_86964 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207110[] = {({ const Value t207111 = K2_86958; ({ const Value t207112[] = {q0_86965, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207111, NM(556), SITE(130630), t207112, uint32_t(3)); }); })}; call(f3_86962, undefined, t207110, uint32_t(1)); }), Value(false)}; invoke(t207108, NM(476), SITE(130631), t207109, uint32_t(6)); }); });
(void)({ const Value t207113 = P15_86961; ({ const Value t207114[] = {listed({listed({Value((a2_86964 + 0.62)), Value(0.74)}), listed({Value((a2_86964 + 0.3)), Value(1.26)}), listed({Value((a2_86964 + 0.62)), Value(1.8)}), listed({Value((a2_86964 + 0.94)), Value(1.26)})}), ({ const Value t207115[] = {q0_86965}; call(f3_86962, undefined, t207115, uint32_t(1)); }), Value(false)}; invoke(t207113, NM(562), SITE(130632), t207114, uint32_t(3)); }); });
(void)({ const Value t207116 = P15_86961; ({ const Value t207117[] = {listed({listed({listed({Value((a2_86964 + 0.08)), Value(0.34)}), listed({Value((a2_86964 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_86964 + 0.6)), Value(0.34)}), listed({Value((a2_86964 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_86964 + 1.14)), Value(0.34)}), listed({Value((a2_86964 + 1.14)), Value(0.22)})})}), get(T6_86960, NM(190), SITE(130633)), Value(0.7)}; invoke(t207116, NM(210), SITE(130634), t207117, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207118 = add(get(q2_86959, NM(103), SITE(130635)), Value(5.2)); Value t207119 = get(q2_86959, NM(493), SITE(130636)); f3255(K2_86958, t207118, t207119, get(q2_86959, NM(495), SITE(130637)), Value((-1.0)), undefined); });
return undefined;
}
// function 106460
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87040 = c.fn->held_()[0]; const Value q2_87041 = c.fn->held_()[1]; const double dir_87043 = num(c.fn->held_()[2]); const Value u_87044 = c.fn->held_()[3]; const Value T6_87042 = c.fn->held_()[4]; const Value f3_87046 = c.fn->held_()[5];   
(void)({ Value t207349 = ({ Value t207348 = get(q2_87041, NM(103), SITE(130806)); add(t207348, Value((dir_87043 * num(add(u_87044, Value(2.2)))))); }); Value t207350 = get(q2_87041, NM(493), SITE(130807)); Value t207351 = get(q2_87041, NM(495), SITE(130808)); f3256(K2_87040, t207349, t207350, t207351, Value(dir_87043), Value((num(u_87044) * 4.0))); });
{ double j_87047 = 0.0;
for (; (j_87047 < 2.0); (j_87047 = (j_87047 + 1.0))) {
{
Value X_87048 = ({ Value t207353 = get(q2_87041, NM(103), SITE(130809)); add(t207353, Value((dir_87043 * (num(u_87044) - (j_87047 * 2.8))))); }); const Value t207355 = listOf(({ const Value t207354[] = {K2_87040, X_87048, get(q2_87041, NM(493), SITE(130810))}; call(G.foot4_3225, undefined, t207354, uint32_t(3)); })); Value x_87049 = element(t207355, 0.0); Value y_87050 = element(t207355, 1.0); Value m3_87051 = element(t207355, 2.0); Value P15_87052 = ({ const Value t207356[] = {K2_87040, x_87049, y_87050, m3_87051, get(T6_87042, NM(190), SITE(130811)), Value(dir_87043)}; call(G.pen5_3174, undefined, t207356, uint32_t(6)); });
(void)({ const Value t207357 = K2_87040; ({ const Value t207358[] = {TX(13054), X_87048, get(q2_87041, NM(493), SITE(130812)), made(SHAPE(2109), {Value(dir_87043), Value(({ double t207359 = (num(u_87044) * 1.8); (t207359 + j_87047); })), ({ Value t207360 = get(K2_87040, NM(502), SITE(130813)); add(t207360, Value(j_87047)); }), (truthy(j_87047) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t207357, NM(1152), SITE(130814), t207358, uint32_t(4)); }); });
(void)({ const Value t207361 = P15_87052; ({ const Value t207362[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t207363[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87046, undefined, t207363, uint32_t(1)); })}; invoke(t207361, NM(747), SITE(130815), t207362, uint32_t(2)); }); });
(void)({ const Value t207364 = P15_87052; ({ const Value t207365[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87042, NM(190), SITE(130816)), Value(0.7)}; invoke(t207364, NM(210), SITE(130817), t207365, uint32_t(3)); }); });
}
} }
return undefined;
}
// rainNorth 106558
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value d_87182 = c[0]; 
return Value(({ Value t207534 = ({ const Value t207532[] = {d_87182, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t207532, uint32_t(3)); }); (num(t207534) * (1.0 - num(({ const Value t207533[] = {d_87182, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t207533, uint32_t(3)); })))); }));
}
// dry 107241
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value d_87214 = c[0]; 
return Value(((0.2 * num(({ const Value t207551[] = {d_87214}; call(G.capeGreen_3344, undefined, t207551, uint32_t(1)); }))) - 0.04));
}
// dry 107689
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value d_87231 = c[0]; 
return Value(((0.3 * num(({ const Value t207557[] = {d_87231}; call(G.green3_3324, undefined, t207557, uint32_t(1)); }))) - 0.08));
}
// fruit 107861
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87270 = c[0]; 
const Value t207666 = S44_87270; needObject(t207666); Value P15_87271 = get(t207666, NM(876), SITE(130940)); Value mat5_87272 = get(t207666, NM(559), SITE(130941)); Value r4_87273 = get(t207666, NM(61), SITE(130942));
if (less(({ const Value t207667[] = {Value(1.0)}; call(r4_87273, undefined, t207667, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t207668[] = {S44_87270, Value(0.0), ({ const Value t207669 = S44_87270; ({ const Value t207670[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207669, NM(1128), SITE(130943), t207670, uint32_t(2)); }); }), made(SHAPE(2068), {(less(({ const Value t207671[] = {Value(3.0)}; call(r4_87273, undefined, t207671, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3135 : ({ 0.0; undefined; }))})}; call(G.sunshade_7676, undefined, t207668, uint32_t(4)); });
} else {
(void)({ const Value t207672[] = {S44_87270, Value(0.0), Value(3.8), Value(2.1), ({ const Value t207673 = S44_87270; ({ const Value t207674[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t207673, NM(1128), SITE(130944), t207674, uint32_t(2)); }); })}; call(G.tarp_7675, undefined, t207672, uint32_t(5)); });
}
(void)({ const Value t207675[] = {S44_87270, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3143, undefined, t207675, uint32_t(4)); });
(void)({ const Value t207676 = S44_87270; ({ const Value t207677[] = {Value(function(w14396, "", 0, {S44_87270, r4_87273}, 2))}; invoke(t207676, NM(233), SITE(130945), t207677, uint32_t(1)); }); });
(void)({ const Value t207678[] = {S44_87270, Value(0.4)}; call(G.seller2_3358, undefined, t207678, uint32_t(2)); });
(void)({ const Value t207679[] = {S44_87270, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3359, undefined, t207679, uint32_t(2)); });
(void)({ const Value t207680 = S44_87270; ({ const Value t207681[] = {Value(0.0), Value(1.95)}; invoke(t207680, NM(1664), SITE(130946), t207681, uint32_t(2)); }); });
return undefined;
}
// function 108130
Value w14436(const Call& c) { (void)c;   const Value f3_87391 = c.fn->held_()[0];  Value S44_87392 = c[0]; 
(void)({ const bool t208041 = true; set(S44_87392, NM(3324), Value(t208041), SITE(131172)); t208041; });
(void)({ const Value t208042[] = {S44_87392}; call(f3_87391, undefined, t208042, uint32_t(1)); });
return undefined;
}
// species 108987
Value w14501(const Call& c) { (void)c;     Value r4_87602 = c[0]; 
return (less(r4_87602, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87602, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87602, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// turn 109705
Value w14553(const Call& c) { (void)c;     Value t_87778 = c[0]; Value v_87779 = c[1]; Value half6_87780 = c[2]; 
double T6_87781 = ((2.0 * num(half6_87780)) / num(v_87779)); double q2_87782 = Jmod((Jmod((num(t_87778) / T6_87781), 2.0) + 2.0), 2.0);
return ((q2_87782 < 1.0) ? listed({Value((((q2_87782 * 2.0) - 1.0) * num(half6_87780))), Value(1.0)}) : listed({Value(((3.0 - (q2_87782 * 2.0)) * num(half6_87780))), Value((-1.0))}));
}
// balloons 110331
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88220 = c[0]; Value i_88221 = c[1]; Value T6_88222 = c[2]; 
const Value t210286 = K2_88220; needObject(t210286); Value c2_88223 = get(t210286, NM(186), SITE(132431)); Value time_88224 = get(t210286, NM(502), SITE(132432)); Value L5_88225 = get(t210286, NM(207), SITE(132433)); double a2_88226 = ({ double t210290 = ({ Value t210289 = ({ const Value t210287[] = {Value(Jmod(num(get(get(K2_88220, NM(268), SITE(132434)), NM(174), SITE(132435))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_267, undefined, t210287, uint32_t(3)); }); (num(t210289) * (1.0 - num(({ const Value t210288[] = {Value(Jmod(num(get(get(K2_88220, NM(268), SITE(132436)), NM(174), SITE(132437))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_267, undefined, t210288, uint32_t(3)); })))); }); (t210290 * ((less(get(get(K2_88220, NM(501), SITE(132438)), NM(600), SITE(132439)), Value(7.0), 0) && less(get(get(K2_88220, NM(501), SITE(132440)), NM(489), SITE(132441)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_88226 < 0.02)) {
return undefined;
}
(void)({ const Value t210291 = c2_88223; invoke(t210291, NM(35), SITE(132442), nullptr, uint32_t(0)); });
(void)({ const double t210292 = a2_88226; set(c2_88223, NM(30), Value(t210292), SITE(132443)); t210292; });
{ Box* j_88227 = box(Value(0.0));
for (bool t210293 = false;; t210293 = true) { if (t210293) { j_88227 = box(j_88227->v); (j_88227->v = Value((num(j_88227->v) + 1.0)));
 } if (!less(j_88227->v, Value(4.0), 0)) break;
{
double z_88229 = ({ Value t210294 = get(i_88221, NM(493), SITE(132444)); (num(t210294) * (0.8 + (0.6 * num(f14604(1.0, i_88221, j_88227))))); }); double m3_88230 = ({ Value t210295 = get(K2_88220, NM(116), SITE(132445)); (num(t210295) / num(add(Value(z_88229), get(K2_88220, NM(587), SITE(132446))))); }); Value P15_88231 = ({ const Value t210296[] = {K2_88220, ({ const Value t210297 = K2_88220; ({ const Value t210298[] = {({ Value t210300 = ({ Value t210299 = get(i_88221, NM(103), SITE(132447)); add(t210299, Value(((num(j_88227->v) - 1.5) * 90.0))); }); add(t210300, Value((40.0 * num(f14604(2.0, i_88221, j_88227))))); }), Value(z_88229)}; invoke(t210297, NM(592), SITE(132448), t210298, uint32_t(2)); }); }), Value(({ Value t210308 = add(get(get(K2_88220, NM(476), SITE(132449)), NM(8), SITE(132450)), Value(116.0)); Jmax(num(t210308), ({ Value t210307 = ({ const Value t210301 = K2_88220; ({ const Value t210302[] = {({ const Value t210303 = get(K2_88220, NM(500), SITE(132451)); ({ const Value t210304[] = {get(i_88221, NM(103), SITE(132452))}; invoke(t210303, NM(42), SITE(132453), t210304, uint32_t(1)); }); }), Value(z_88229)}; invoke(t210301, NM(593), SITE(132454), t210302, uint32_t(2)); }); }); (num(t210307) - (({ double t210306 = (20.0 + (60.0 * num(f14604(3.0, i_88221, j_88227)))); (t210306 + (4.0 * std::sin(num(({ double t210305 = (num(time_88224) * 0.05); add(Value(t210305), j_88227->v); }))))); }) * m3_88230)); })); })), Value((Jmax(m3_88230, 0.5) * 1.2)), get(T6_88222, NM(49), SITE(132455))}; call(G.pen5_3174, undefined, t210296, uint32_t(5)); }); Value cols3_88232 = listed({({ Value t210310 = G.SHADE_3417; element(t210310, Jmod(num(({ Value t210309 = j_88227->v; add(t210309, get(i_88221, NM(492), SITE(132456))); })), 6.0)); }), ({ Value t210312 = G.SHADE_3417; element(t210312, Jmod(num(({ double t210311 = ((num(j_88227->v) * 2.0) + 3.0); add(Value(t210311), get(i_88221, NM(492), SITE(132457))); })), 6.0)); })});
(void)({ const double t210313 = 0.8; set(c2_88223, NM(290), Value(t210313), SITE(132458)); t210313; });
{ double e_88235 = 0.0;
for (; (e_88235 < 6.0); (e_88235 = (e_88235 + 1.0))) {
{

(void)({ const Value t210315 = P15_88231; ({ const Value t210316[] = {listed({listed({Value((f14605(e_88235) * 0.16)), Value(0.0)}), listed({Value(f14605(e_88235)), Value(6.0), Value(f14605(e_88235)), Value(12.0)}), listed({Value(f14605(e_88235)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f14605((e_88235 + 1.0))), Value(20.0), Value(f14605((e_88235 + 1.0))), Value(12.0)}), listed({Value(f14605((e_88235 + 1.0))), Value(6.0), Value((f14605((e_88235 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t210317 = T6_88222; ({ const Value t210318[] = {element(cols3_88232, double(i32(e_88235) & i32(1.0)))}; invoke(t210317, NM(559), SITE(132459), t210318, uint32_t(1)); }); }), Value(false)}; invoke(t210315, NM(747), SITE(132460), t210316, uint32_t(3)); }); });
}
} }
(void)({ const Value t210319 = P15_88231; ({ const Value t210320[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t210319, NM(747), SITE(132461), t210320, uint32_t(2)); }); });
(void)({ const Value t210321 = P15_88231; ({ const Value t210322[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t210323 = T6_88222; ({ const Value t210324[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t210323, NM(559), SITE(132462), t210324, uint32_t(1)); }); })}; invoke(t210321, NM(476), SITE(132463), t210322, uint32_t(5)); }); });
(void)({ const Value t210325 = P15_88231; ({ const Value t210326[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t210325, NM(210), SITE(132464), t210326, uint32_t(1)); }); });
double fire4_88233 = ((std::sin(({ double t210327 = (num(time_88224) * 0.7); (t210327 + (num(j_88227->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_88233)) {
(void)({ const Value t210328[] = {K2_88220, ({ const Value t210329 = P15_88231; ({ const Value t210330[] = {Value(0.0)}; invoke(t210329, NM(477), SITE(132465), t210330, uint32_t(1)); }); }), ({ const Value t210331 = P15_88231; ({ const Value t210332[] = {Value(3.0)}; invoke(t210331, NM(560), SITE(132466), t210332, uint32_t(1)); }); }), Value((12.0 * num(get(P15_88231, NM(302), SITE(132467))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L5_88225, NM(65), SITE(132468))))))}; call(G.glow3_3175, undefined, t210328, uint32_t(6)); });
}
}
} }
(void)({ const Value t210333 = c2_88223; invoke(t210333, NM(40), SITE(132469), nullptr, uint32_t(0)); });
return undefined;
}
// pondfountain 111167
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88871 = c[0]; Value q2_88872 = c[1]; Value T6_88873 = c[2]; 
Value P15_88874 = ({ const Value t212194[] = {K2_88871, T6_88873}; call(G.small6_3422, undefined, t212194, uint32_t(2)); }); const Value t212195 = K2_88871; needObject(t212195); Value c2_88875 = get(t212195, NM(186), SITE(133666)); Value css12_88876 = get(t212195, NM(555), SITE(133667)); Value L5_88877 = get(t212195, NM(207), SITE(133668)); Value time_88878 = get(t212195, NM(502), SITE(133669));
(void)({ const Value t212196 = c2_88875; invoke(t212196, NM(119), SITE(133670), nullptr, uint32_t(0)); });
(void)({ const Value t212197 = c2_88875; ({ const Value t212198[] = {get(T6_88873, NM(7), SITE(133671)), get(T6_88873, NM(8), SITE(133672)), Value((13.0 * num(get(T6_88873, NM(302), SITE(133673))))), Value((1.5 * num(get(T6_88873, NM(302), SITE(133674))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212197, NM(324), SITE(133675), t212198, uint32_t(7)); }); });
(void)({ const Value t212202 = ({ const Value t212199[] = {({ const Value t212200 = K2_88871; ({ const Value t212201[] = {get(L5_88877, NM(579), SITE(133676)), get(L5_88877, NM(13), SITE(133677)), Value(0.3)}; invoke(t212200, NM(556), SITE(133678), t212201, uint32_t(3)); }); })}; call(css12_88876, undefined, t212199, uint32_t(1)); }); set(c2_88875, NM(27), t212202, SITE(133679)); t212202; });
(void)({ const Value t212203 = c2_88875; invoke(t212203, NM(204), SITE(133680), nullptr, uint32_t(0)); });
(void)({ const Value t212205 = ({ const Value t212204[] = {get(K2_88871, NM(49), SITE(133681)), Value(0.4)}; call(css12_88876, undefined, t212204, uint32_t(2)); }); set(c2_88875, NM(289), t212205, SITE(133682)); t212205; });
(void)({ const Value t212206 = c2_88875; invoke(t212206, NM(291), SITE(133683), nullptr, uint32_t(0)); });
double h4_88879 = (3.4 + (0.3 * std::sin((num(time_88878) * 1.3))));
(void)({ const Value t212207 = P15_88874; ({ const Value t212208[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_88879 * 1.2)), Value(0.0), Value(h4_88879)}), listed({Value(1.6), Value((h4_88879 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_88879 * 0.5)), Value(0.0), Value((h4_88879 * 0.7))}), listed({Value((-0.9)), Value((h4_88879 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212209[] = {({ const Value t212210 = K2_88871; ({ const Value t212211[] = {get(L5_88877, NM(579), SITE(133684)), G.WHITE17_3410, Value(((0.4 * num(get(L5_88877, NM(576), SITE(133685)))) + 0.1))}; invoke(t212210, NM(556), SITE(133686), t212211, uint32_t(3)); }); }), Value(0.55)}; call(css12_88876, undefined, t212209, uint32_t(2)); }), Value(false)}; invoke(t212207, NM(747), SITE(133687), t212208, uint32_t(3)); }); });
return undefined;
}
// roof 111421
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88904 = c[0]; Value i_88905 = c[1]; Value B14_88906 = c[2]; Value T6_88907 = c[3]; Value box11_88908 = c[4]; 
Value P15_88909 = ({ const Value t212311[] = {K2_88904, ({ const Value t212312 = B14_88906; ({ const Value t212313[] = {Value(0.0)}; invoke(t212312, NM(477), SITE(133762), t212313, uint32_t(1)); }); }), ({ const Value t212314 = B14_88906; ({ const Value t212315[] = {Value(0.0)}; invoke(t212314, NM(560), SITE(133763), t212315, uint32_t(1)); }); }), get(B14_88906, NM(302), SITE(133764)), get(T6_88907, NM(190), SITE(133765))}; call(G.pen5_3174, undefined, t212311, uint32_t(5)); }); Value F6_88910 = ({ const Value t212316[] = {Value(22.0)}; call(box11_88908, undefined, t212316, uint32_t(1)); }); double y_88911 = 4.9; const Value t212317 = K2_88904; needObject(t212317); Value c2_88913 = get(t212317, NM(186), SITE(133766)); Value L5_88914 = get(t212317, NM(207), SITE(133767));
for (Walk t212318(listed({Value((-11.5)), Value(11.5)})); t212318.next();) { Value a2_88916 = t212318.now();
(void)({ const Value t212319 = P15_88909; ({ const Value t212320[] = {Value((num(a2_88916) - 0.3)), Value(0.0), Value(0.6), Value(y_88911), f14702(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_88904, T6_88907)}; invoke(t212319, NM(476), SITE(133768), t212320, uint32_t(5)); }); });
}
(void)({ const Value t212321 = c2_88913; invoke(t212321, NM(119), SITE(133769), nullptr, uint32_t(0)); });
(void)({ const Value t212322 = c2_88913; ({ const Value t212323[] = {({ const Value t212324 = B14_88906; ({ const Value t212325[] = {Value((-13.0))}; invoke(t212324, NM(477), SITE(133770), t212325, uint32_t(1)); }); }), ({ const Value t212326 = B14_88906; ({ const Value t212327[] = {Value(y_88911)}; invoke(t212326, NM(560), SITE(133771), t212327, uint32_t(1)); }); })}; invoke(t212322, NM(326), SITE(133772), t212323, uint32_t(2)); }); });
(void)({ const Value t212328 = c2_88913; ({ const Value t212329[] = {({ const Value t212330 = B14_88906; ({ const Value t212331[] = {Value(13.0)}; invoke(t212330, NM(477), SITE(133773), t212331, uint32_t(1)); }); }), ({ const Value t212332 = B14_88906; ({ const Value t212333[] = {Value(y_88911)}; invoke(t212332, NM(560), SITE(133774), t212333, uint32_t(1)); }); })}; invoke(t212328, NM(276), SITE(133775), t212329, uint32_t(2)); }); });
(void)({ const Value t212334 = c2_88913; ({ const Value t212335[] = {({ const Value t212336 = F6_88910; ({ const Value t212337[] = {Value(13.0)}; invoke(t212336, NM(477), SITE(133776), t212337, uint32_t(1)); }); }), ({ const Value t212338 = F6_88910; ({ const Value t212339[] = {Value(y_88911)}; invoke(t212338, NM(560), SITE(133777), t212339, uint32_t(1)); }); })}; invoke(t212334, NM(276), SITE(133778), t212335, uint32_t(2)); }); });
(void)({ const Value t212340 = c2_88913; ({ const Value t212341[] = {({ const Value t212342 = F6_88910; ({ const Value t212343[] = {Value((-13.0))}; invoke(t212342, NM(477), SITE(133779), t212343, uint32_t(1)); }); }), ({ const Value t212344 = F6_88910; ({ const Value t212345[] = {Value(y_88911)}; invoke(t212344, NM(560), SITE(133780), t212345, uint32_t(1)); }); })}; invoke(t212340, NM(276), SITE(133781), t212341, uint32_t(2)); }); });
(void)({ const Value t212346 = c2_88913; invoke(t212346, NM(277), SITE(133782), nullptr, uint32_t(0)); });
(void)({ const Value t212353 = ({ const Value t212347 = K2_88904; ({ const Value t212348[] = {({ const Value t212349 = K2_88904; ({ const Value t212350[] = {({ const Value t212351 = T6_88907; ({ const Value t212352[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t212351, NM(876), SITE(133783), t212352, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_88914, NM(65), SITE(133784)))))}; invoke(t212349, NM(556), SITE(133785), t212350, uint32_t(3)); }); })}; invoke(t212347, NM(555), SITE(133786), t212348, uint32_t(1)); }); }); set(c2_88913, NM(27), t212353, SITE(133787)); t212353; });
(void)({ const Value t212354 = c2_88913; invoke(t212354, NM(204), SITE(133788), nullptr, uint32_t(0)); });
(void)({ const Value t212355 = P15_88909; ({ const Value t212356[] = {Value((-13.6)), Value((y_88911 - 0.1)), Value(27.2), Value(1.4), f14702(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_88904, T6_88907)}; invoke(t212355, NM(476), SITE(133789), t212356, uint32_t(5)); }); });
(void)({ const Value t212357 = P15_88909; ({ const Value t212358[] = {Value((-13.6)), Value((y_88911 + 0.1)), Value(27.2), Value(0.28), ({ const Value t212359 = K2_88904; ({ const Value t212360[] = {({ const Value t212361 = T6_88907; ({ const Value t212362[] = {get(T6_88907, NM(1079), SITE(133790))}; invoke(t212361, NM(876), SITE(133791), t212362, uint32_t(1)); }); })}; invoke(t212359, NM(555), SITE(133792), t212360, uint32_t(1)); }); }), Value(false)}; invoke(t212357, NM(476), SITE(133793), t212358, uint32_t(6)); }); });
(void)({ const Value t212363 = P15_88909; ({ const Value t212364[] = {Value((-13.6)), Value((y_88911 + 0.5)), Value(27.2), Value(0.28), f14702(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_88904, T6_88907), Value(false)}; invoke(t212363, NM(476), SITE(133794), t212364, uint32_t(6)); }); });
(void)({ const Value t212365 = P15_88909; ({ const Value t212366[] = {TX(548), Value(0.0), Value((y_88911 + 0.16)), Value(0.9), ({ const Value t212367 = K2_88904; ({ const Value t212368[] = {({ const Value t212369 = K2_88904; ({ const Value t212370[] = {({ const Value t212371 = T6_88907; ({ const Value t212372[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t212371, NM(876), SITE(133795), t212372, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t212373[] = {get(L5_88914, NM(65), SITE(133796)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t212373, uint32_t(3)); })}; invoke(t212369, NM(556), SITE(133797), t212370, uint32_t(3)); }); })}; invoke(t212367, NM(555), SITE(133798), t212368, uint32_t(1)); }); })}; invoke(t212365, NM(39), SITE(133799), t212366, uint32_t(5)); }); });
(void)({ const Value t212374[] = {K2_88904, P15_88909, listed({listed({listed({Value((-13.6)), Value((y_88911 + 1.32))}), listed({Value(13.6), Value((y_88911 + 1.32))})})}), ({ Value t212376 = G.NEON3_3169; element(t212376, ({ Value t212375 = G.TUBES_3416; element(t212375, Jmod(num(get(i_88905, NM(492), SITE(133800))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3176, undefined, t212374, uint32_t(5)); });
if (less(get(L5_88914, NM(65), SITE(133801)), Value(0.01), 1)) {
{
(void)({ const Value t212380 = ({ const Value t212377 = K2_88904; ({ const Value t212378[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t212379[] = {get(L5_88914, NM(65), SITE(133802)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t212379, uint32_t(3)); }))))}; invoke(t212377, NM(555), SITE(133803), t212378, uint32_t(2)); }); }); set(c2_88913, NM(27), t212380, SITE(133804)); t212380; });
{ double e_88917 = (-10.0);
for (; (e_88917 <= 10.0); (void)(e_88917 = (e_88917 + 4.0))) {
(void)({ const Value t212382 = c2_88913; ({ const Value t212383[] = {({ const Value t212384 = B14_88906; ({ const Value t212385[] = {Value(e_88917)}; invoke(t212384, NM(477), SITE(133805), t212385, uint32_t(1)); }); }), ({ const Value t212386 = B14_88906; ({ const Value t212387[] = {Value((y_88911 - 0.16))}; invoke(t212386, NM(560), SITE(133806), t212387, uint32_t(1)); }); }), Value((1.8 * num(get(B14_88906, NM(302), SITE(133807))))), Value(1.7)}; invoke(t212382, NM(46), SITE(133808), t212383, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// doyOf2 111562
Value w14708(const Call& c) { (void)c;     Value K2_88936 = c[0]; 
return Value(Jmod(num(({ Value t212404 = get(get(K2_88936, NM(500), SITE(133828)), NM(629), SITE(133829)); add(t212404, Value((num(get(get(K2_88936, NM(268), SITE(133830)), NM(174), SITE(133831))) / 24.0))); })), 365.0));
}
// function 112454
Value w14760(const Call& c) { (void)c;     Value __89264 = c[0]; Value e_89265 = c[1]; 
return listed({Value(((-11.0) + (num(e_89265) * 1.8))), Value(3.3)});
}
// oakgate 112740
Value w14780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89434 = c[0]; Value i_89435 = c[1]; Value T6_89436 = c[2]; 
Value P15_89437 = ({ const Value t213825[] = {K2_89434, T6_89436}; call(G.P04_3484, undefined, t213825, uint32_t(2)); }); Value mat5_89438 = get(T6_89436, NM(559), SITE(134552)); Value br_89439 = ({ const Value t213826[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89438, undefined, t213826, uint32_t(1)); }); Value w_89440 = ({ const Value t213827[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89438, undefined, t213827, uint32_t(1)); });
for (Walk t213828(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t213828.next();) { const Value t213829 = listOf(t213828.now()); Value x_89441 = element(t213829, 0.0); Value z_89442 = element(t213829, 1.0); Value h4_89443 = element(t213829, 2.0);
{
Value zz_89444 = add(get(i_89435, NM(493), SITE(134553)), z_89442); Value Q6_89445 = ({ const Value t213830[] = {K2_89434, ({ const Value t213831 = K2_89434; ({ const Value t213832[] = {add(get(i_89435, NM(103), SITE(134554)), x_89441), zz_89444}; invoke(t213831, NM(592), SITE(134555), t213832, uint32_t(2)); }); }), add(({ const Value t213833 = K2_89434; ({ const Value t213834[] = {({ const Value t213835 = get(K2_89434, NM(104), SITE(134556)); ({ const Value t213836[] = {add(get(i_89435, NM(103), SITE(134557)), x_89441), zz_89444}; invoke(t213835, NM(81), SITE(134558), t213836, uint32_t(2)); }); }), zz_89444}; invoke(t213833, NM(593), SITE(134559), t213834, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t213837 = get(K2_89434, NM(116), SITE(134560)); (num(t213837) / num(add(zz_89444, get(K2_89434, NM(587), SITE(134561))))); })), get(T6_89436, NM(49), SITE(134562))}; call(G.pen5_3174, undefined, t213830, uint32_t(5)); });
(void)({ double t213847 = double(i32(num(({ Value t213838 = get(i_89435, NM(492), SITE(134563)); add(t213838, Value((num(x_89441) * 3.0))); }))) | i32(0.0)); f3284(K2_89434, Q6_89445, Value(0.0), h4_89443, Value(t213847), ({ const Value t213839 = K2_89434; ({ const Value t213840[] = {({ const Value t213841 = K2_89434; ({ const Value t213842[] = {({ const Value t213843 = K2_89434; ({ const Value t213844[] = {zz_89444, ({ const Value t213845 = get(K2_89434, NM(207), SITE(134564)); ({ const Value t213846[] = {G.OAK_3481}; invoke(t213845, NM(193), SITE(134565), t213846, uint32_t(1)); }); })}; invoke(t213843, NM(372), SITE(134566), t213844, uint32_t(2)); }); }), get(get(K2_89434, NM(207), SITE(134567)), NM(104), SITE(134568)), Value((0.3 * (1.0 - num(get(get(K2_89434, NM(207), SITE(134569)), NM(576), SITE(134570))))))}; invoke(t213841, NM(556), SITE(134571), t213842, uint32_t(3)); }); })}; invoke(t213839, NM(555), SITE(134572), t213840, uint32_t(1)); }); }), TX(2241)); });
}
}
(void)({ const Value t213848 = P15_89437; ({ const Value t213849[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t213850[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89438, undefined, t213850, uint32_t(1)); }), Value(false)}; invoke(t213848, NM(562), SITE(134573), t213849, uint32_t(3)); }); });
for (Walk t213851(listed({Value((-1.0)), Value(1.0)})); t213851.next();) { Value d_89446 = t213851.now();
{
(void)({ const Value t213852 = P15_89437; ({ const Value t213853[] = {listed({listed({Value((num(d_89446) * 4.6)), Value(0.0)}), listed({Value((num(d_89446) * 4.6)), Value(1.8)}), listed({Value((num(d_89446) * 9.0)), Value(1.7), Value((num(d_89446) * 13.0)), Value(1.0)}), listed({Value((num(d_89446) * 13.0)), Value(0.0)})}), br_89439}; invoke(t213852, NM(747), SITE(134574), t213853, uint32_t(2)); }); });
(void)({ const Value t213854 = P15_89437; ({ const Value t213855[] = {Value(((num(d_89446) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89439}; invoke(t213854, NM(476), SITE(134575), t213855, uint32_t(5)); }); });
(void)({ const Value t213856 = P15_89437; ({ const Value t213857[] = {Value(((num(d_89446) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89440}; invoke(t213856, NM(476), SITE(134576), t213857, uint32_t(5)); }); });
(void)({ const Value t213858 = P15_89437; ({ const Value t213859[] = {Value((num(d_89446) * 5.0)), Value(4.0), Value(0.42), w_89440}; invoke(t213858, NM(349), SITE(134577), t213859, uint32_t(4)); }); });
(void)({ const Value t213860 = P15_89437; ({ const Value t213861[] = {({ Arr* t213862 = array(4); t213862->push(listed({listed({Value((num(d_89446) * 4.1)), Value(0.2)}), listed({Value((num(d_89446) * 4.1)), Value(2.6)})})); t213862->push(listed({listed({Value((num(d_89446) * 4.1)), Value(2.6)}), listed({Value((num(d_89446) * 1.2)), Value(3.0)})})); t213862->push(listed({listed({Value((num(d_89446) * 4.1)), Value(0.4)}), listed({Value((num(d_89446) * 1.2)), Value(0.4)})})); spread(t213862, ({ const Value t213863 = global(NM(122), SITE(134578)); ({ const Value t213864[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14781, "", 2, {d_89446}, 2))}; invoke(t213863, NM(123), SITE(134579), t213864, uint32_t(2)); }); })); Value{t213862}; }), ({ const Value t213865[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89438, undefined, t213865, uint32_t(1)); }), Value(1.1)}; invoke(t213860, NM(210), SITE(134580), t213861, uint32_t(3)); }); });
}
}
(void)({ const Value t213866 = P15_89437; ({ const Value t213867[] = {({ Value t213868 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t213868, Jmod(num(get(i_89435, NM(492), SITE(134581))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89440}; invoke(t213866, NM(39), SITE(134582), t213867, uint32_t(5)); }); });
(void)({ const Value t213869[] = {K2_89434, P15_89437, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213869, uint32_t(6)); });
return undefined;
}
// function 113233
Value w14833(const Call& c) { Globals& G = *now_; (void)c;   const double H7_89808 = num(c.fn->held_()[0]); const double a0_89810 = num(c.fn->held_()[1]); const double R6_89807 = num(c.fn->held_()[2]);  Value __89816 = c[0]; Value e_89817 = c[1]; 
return listed({listed({Value(0.0), Value(H7_89808)}), f14832((a0_89810 + ({ double t215091 = (num(e_89817) / 24.0); (t215091 * G.TAU45_3475); })), MISSING, R6_89807, H7_89808)});
}
// city 113775
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value X_90160 = c[0]; Value z_90161 = c[1]; Value base11_90162 = c[2]; Value k_90163 = c[3]; Value sd_90164 = c[4]; 
Value shore6_90165 = add(({ const Value t216102[] = {sd_90164, X_90160}; call(G.SHORE_3178, undefined, t216102, uint32_t(2)); }), Value(10.0)); Value n3_90166 = ({ const Value t216103[] = {sd_90164, k_90163, Value((num(X_90160) / 60.0))}; call(G.noise_269, undefined, t216103, uint32_t(3)); });
if (less(z_90161, shore6_90165, 0)) {
return ({ Value t216108 = ({ const Value t216104[] = {Value((num(base11_90162) - 0.06)), ({ const Value t216105[] = {Value(Jmax(2.0, (num(base11_90162) - 2.6))), Value(0.9), ({ const Value t216106[] = {z_90161, Value(80.0), shore6_90165}; call(G.ease_267, undefined, t216106, uint32_t(3)); })}; call(G.mix3_265, undefined, t216105, uint32_t(3)); }), ({ const Value t216107[] = {z_90161, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216107, uint32_t(3)); })}; call(G.mix3_265, undefined, t216104, uint32_t(3)); }); add(t216108, Value((less(z_90161, Value(76.0), 1) ? (0.2 * num(n3_90166)) : 0.0))); });
}
return Value((-8.0));
}
// function 114310
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_90337 = c[0]; 
return ({ const Value t216445 = ({ const Value t216444[] = {e_90337}; call(G.fair3_3561, undefined, t216444, uint32_t(1)); }); !truthy(t216445) ? t216445 : Value((less(get(e_90337, NM(614), SITE(135991)), Value(290.0), 1) || less(get(e_90337, NM(614), SITE(135992)), Value(150.0), 0))); });
}
// function 115304
Value w15010(const Call& c) { (void)c;     Value i_90479 = c[0]; 
return Value(equal(get(i_90479, NM(83), SITE(136176)), TX(492)));
}
// dpr 115544
Value w15045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216919[] = {({ const Value t216920 = get(global(NM(421), SITE(136366)), NM(422), SITE(136367)); truthy(t216920) ? t216920 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t216919, uint32_t(3)); });
}
// furnace 115776
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90784 = c[0]; Value w_90785 = c[1]; Value h4_90786 = c[2]; Value sd_90787 = c[3]; 
Value st6_90788 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217157 = B14_90784; ({ const Value t217158[] = {listed({listed({Value(((-num(w_90785)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_90785)) * 0.34)), Value((num(h4_90786) * 0.5))}), listed({Value(((-num(w_90785)) * 0.16)), Value((num(h4_90786) * 0.7))}), listed({Value(((-num(w_90785)) * 0.14)), h4_90786}), listed({Value((num(w_90785) * 0.14)), h4_90786}), listed({Value((num(w_90785) * 0.16)), Value((num(h4_90786) * 0.7))}), listed({Value((num(w_90785) * 0.34)), Value((num(h4_90786) * 0.5))}), listed({Value((num(w_90785) * 0.3)), Value(0.0)})}), st6_90788}; invoke(t217157, NM(562), SITE(136464), t217158, uint32_t(2)); }); });
(void)({ const Value t217159 = B14_90784; ({ const Value t217160[] = {Value(((-num(w_90785)) * 0.34)), Value(0.0), Value((num(w_90785) * 0.68)), Value((num(h4_90786) * 0.7)), Value(0.4)}; invoke(t217159, NM(15), SITE(136465), t217160, uint32_t(5)); }); });
(void)({ const Value t217161 = B14_90784; ({ const Value t217162[] = {Value(((-num(w_90785)) * 0.2)), Value((num(h4_90786) * 0.08)), Value((num(w_90785) * 0.4)), Value((num(h4_90786) * 0.1)), ({ const Value t217163[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3622, undefined, t217163, uint32_t(2)); }), Value(0.0)}; invoke(t217161, NM(476), SITE(136466), t217162, uint32_t(6)); }); });
(void)({ const Value t217164 = B14_90784; ({ const Value t217165[] = {Value(0.0), Value((num(h4_90786) * 0.13)), Value((num(w_90785) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217164, NM(524), SITE(136467), t217165, uint32_t(5)); }); });
{ double i_90789 = 0.0;
for (; (i_90789 < 4.0); (i_90789 = (i_90789 + 1.0))) {
(void)({ const Value t217167 = B14_90784; ({ const Value t217168[] = {listed({listed({Value(((-num(w_90785)) * 0.33)), Value((num(h4_90786) * (0.26 + (0.07 * i_90789))))}), listed({Value((num(w_90785) * 0.33)), Value((num(h4_90786) * (0.26 + (0.07 * i_90789))))})}), null, Value(0.0), Value(0.5)}; invoke(t217167, NM(49), SITE(136468), t217168, uint32_t(4)); }); });
} }
(void)({ const Value t217169 = B14_90784; ({ const Value t217170[] = {listed({listed({Value(((-num(w_90785)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_90785)) * 0.5)), Value((num(h4_90786) * 0.8))}), listed({Value(((-num(w_90785)) * 0.14)), Value((num(h4_90786) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217169, NM(49), SITE(136469), t217170, uint32_t(3)); }); });
(void)({ const Value t217171 = B14_90784; ({ const Value t217172[] = {listed({listed({Value((num(w_90785) * 0.5)), Value(0.0)}), listed({Value((num(w_90785) * 0.5)), Value((num(h4_90786) * 0.66))}), listed({Value((num(w_90785) * 0.2)), Value((num(h4_90786) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217171, NM(49), SITE(136470), t217172, uint32_t(3)); }); });
(void)({ const Value t217173 = B14_90784; ({ const Value t217174[] = {Value((num(w_90785) * 0.26)), Value(0.0), Value((num(w_90785) * 0.26)), Value((num(h4_90786) * 0.3)), element(G.STONE3_3631, 3.0)}; invoke(t217173, NM(476), SITE(136471), t217174, uint32_t(5)); }); });
(void)({ const Value t217175 = B14_90784; ({ const Value t217176[] = {Value((num(w_90785) * 0.28)), Value((num(w_90785) * 0.5)), Value(1.0), Value((num(h4_90786) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_90787, Value(0.8)}; invoke(t217175, NM(1730), SITE(136472), t217176, uint32_t(10)); }); });
(void)({ const Value t217177 = B14_90784; ({ const Value t217178[] = {listed({listed({Value(((-num(w_90785)) * 0.14)), h4_90786}), listed({Value(((-num(w_90785)) * 0.14)), add(h4_90786, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217177, NM(49), SITE(136473), t217178, uint32_t(3)); }); });
return undefined;
}
// sport 116120
Value w15109(const Call& c) { (void)c;     Value r4_91035 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91035))));
}
// goal 116193
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91069 = c[0]; Value w_91070 = c[1]; 
(void)({ const Value t217784 = B14_91069; ({ const Value t217785[] = {listed({listed({Value(((-num(w_91070)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91070)) / 2.0)), Value(2.44)}), listed({Value((num(w_91070) / 2.0)), Value(2.44)}), listed({Value((num(w_91070) / 2.0)), Value(0.0)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217784, NM(49), SITE(136706), t217785, uint32_t(3)); }); });
{ double x_91071 = ((-num(w_91070)) / 2.0);
for (; ({ double t217787 = x_91071; (t217787 <= (num(w_91070) / 2.0)); }); (void)(x_91071 = (x_91071 + 0.3))) {
(void)({ const Value t217788 = B14_91069; ({ const Value t217789[] = {listed({listed({Value(x_91071), Value(0.0)}), listed({Value(x_91071), Value(2.44)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217788, NM(49), SITE(136707), t217789, uint32_t(4)); }); });
} }
{ double y_91072 = 0.3;
for (; (y_91072 < 2.4); (void)(y_91072 = (y_91072 + 0.3))) {
(void)({ const Value t217791 = B14_91069; ({ const Value t217792[] = {listed({listed({Value(((-num(w_91070)) / 2.0)), Value(y_91072)}), listed({Value((num(w_91070) / 2.0)), Value(y_91072)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217791, NM(49), SITE(136708), t217792, uint32_t(4)); }); });
} }
return undefined;
}
// may 116758
Value w15199(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0];  Value X_91350 = c[0]; Value z_91351 = c[1]; 
return Value(({ double t218439 = (num(get(d_91344, NM(227), SITE(137151))) * 0.8); (t218439 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218438 = ({ double t218437 = Jpow((num(X_91350) - num(get(d_91344, NM(331), SITE(137152)))), 2.0); (t218437 + Jpow((num(z_91351) - num(get(d_91344, NM(1745), SITE(137153)))), 2.0)); }); (t218438 / Jpow(num(get(d_91344, NM(329), SITE(137154))), 2.0)); }))))); }));
}
// lookOf5 117211
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91403 = c[0]; Value Q6_91404 = c[1]; 
return ({ const Value t218570 = Q6_91404; Value t218569 = get(t218570, NM(256), SITE(137244)); if (!truthy(t218569)) { t218569 = ({ ({ const Value t218575 = (truthy(get(Q6_91404, NM(550), SITE(137255))) ? ({ const Value t218571[] = {get(K2_91403, NM(500), SITE(137246)), get(Q6_91404, NM(550), SITE(137247))}; call(G.charOf_3647, undefined, t218571, uint32_t(2)); }) : ({ const Value t218572[] = {get(K2_91403, NM(500), SITE(137248)), ({ const Value t218573[] = {get(K2_91403, NM(500), SITE(137249)), Value((num(({ Value t218574 = get(get(Q6_91404, NM(140), SITE(137250)), NM(60), SITE(137251)); add(t218574, get(get(Q6_91404, NM(140), SITE(137252)), NM(129), SITE(137253))); })) / 2.0))}; call(G.underAt_3606, undefined, t218573, uint32_t(2)); }), get(Q6_91404, NM(140), SITE(137254))}; call(G.charHall_3648, undefined, t218572, uint32_t(3)); })); set(Q6_91404, NM(1252), t218575, SITE(137256)); t218575; }); (({ Obj* t218576 = object(2); copyInto(t218576, ({ Value t218577 = G.LOOKS3_3712; element(t218577, get(Q6_91404, NM(83), SITE(137257))); })); copyInto(t218576, ({ Value t218578 = G.SQUARE2_3672; element(t218578, get(Q6_91404, NM(1252), SITE(137258))); })); Value{t218576}; })); }); set(t218570, NM(256), t218569, SITE(137245)); } t218569; });
}
// brushes 119079
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91613 = c[0]; Value w_91614 = c[1]; Value h4_91615 = c[2]; Value sd_91616 = c[3]; 
(void)({ const Value t219018[] = {B14_91613, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3763, undefined, t219018, uint32_t(3)); });
for (Walk t219019(listed({Value((-3.6)), Value(3.6)})); t219019.next();) { Value x_91617 = t219019.now();
{
(void)({ const Value t219020 = B14_91613; ({ const Value t219021[] = {Value((num(x_91617) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219020, NM(476), SITE(137490), t219021, uint32_t(6)); }); });
{ double y_91618 = 0.3;
for (; (y_91618 < 5.4); (void)(y_91618 = (y_91618 + 0.3))) {
(void)({ const Value t219023 = B14_91613; ({ const Value t219024[] = {Value((num(x_91617) - 0.8)), Value(y_91618), Value(1.6), Value(0.16), ({ Value t219025 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219025, double(i32(std::floor((y_91618 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219023, NM(476), SITE(137491), t219024, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219026 = B14_91613; ({ const Value t219027[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219026, NM(39), SITE(137492), t219027, uint32_t(5)); }); });
(void)({ const Value t219028 = B14_91613; ({ const Value t219029[] = {(truthy(Jmod(num(sd_91616), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219028, NM(39), SITE(137493), t219029, uint32_t(5)); }); });
{ double e_91619 = 0.0;
for (; (e_91619 < 6.0); (e_91619 = (e_91619 + 1.0))) {
(void)({ const Value t219031 = B14_91613; ({ const Value t219032[] = {Value(((-1.7) + (e_91619 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219031, NM(349), SITE(137494), t219032, uint32_t(5)); }); });
} }
(void)({ const Value t219033[] = {B14_91613, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3762, undefined, t219033, uint32_t(2)); });
return undefined;
}
// function 120316
Value w15367(const Call& c) { (void)c;   const Value up6_92119 = c.fn->held_()[0]; const Value u_92124 = c.fn->held_()[1];  const Value t220528 = listOf(c[0]); Value x_92125 = element(t220528, 0.0); Value y_92126 = element(t220528, 1.0); Value i_92127 = c[1]; 
return listed({x_92125, add(y_92126, Value(((num(element(element(up6_92119, i_92127), 1.0)) - num(y_92126)) * num(u_92124))))});
}
// function 120929
Value w15403(const Call& c) { (void)c;     Value __92269 = c[0]; Value e_92270 = c[1]; 
return Value((Jmod(num(e_92270), 2.0) == 0.0));
}
// iceblock 121421
Value w15442(const Call& c) { (void)c;     Value q2_92564 = c[0]; 
return ({ const Value t221631[] = {Value(5.0), Value(function(w15443, "", 1, {}, 2))}; call(q2_92564, undefined, t221631, uint32_t(2)); });
}
// ginkgo 121761
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value d_92667 = c[0]; 
return ({ const Value t221754[] = {d_92667, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3896, undefined, t221754, uint32_t(5)); });
}
// mirror8 123021
Value w15576(const Call& c) { (void)c;     Value K2_93252 = c[0]; Value x_93253 = c[1]; Value y_93254 = c[2]; Value w_93255 = c[3]; Value h4_93256 = c[4]; Value q2_93257 = c[5]; Value a2_93258 = c[6]; 
if (less(a2_93258, Value(0.02), 0)) {
return undefined;
}
const Value t222753 = K2_93252; needObject(t222753); Value c2_93259 = get(t222753, NM(186), SITE(139576)); Value g_93260 = ({ const Value t222754 = c2_93259; ({ const Value t222755[] = {Value(0.0), y_93254, Value(0.0), add(y_93254, h4_93256)}; invoke(t222754, NM(301), SITE(139577), t222755, uint32_t(4)); }); });
(void)({ const Value t222756 = g_93260; ({ const Value t222757[] = {Value(0.0), ({ const Value t222758 = K2_93252; ({ const Value t222759[] = {q2_93257, a2_93258}; invoke(t222758, NM(555), SITE(139578), t222759, uint32_t(2)); }); })}; invoke(t222756, NM(45), SITE(139579), t222757, uint32_t(2)); }); });
(void)({ const Value t222760 = g_93260; ({ const Value t222761[] = {Value(1.0), ({ const Value t222762 = K2_93252; ({ const Value t222763[] = {q2_93257, Value(0.0)}; invoke(t222762, NM(555), SITE(139580), t222763, uint32_t(2)); }); })}; invoke(t222760, NM(45), SITE(139581), t222761, uint32_t(2)); }); });
(void)({ const Value t222764 = g_93260; set(c2_93259, NM(27), t222764, SITE(139582)); t222764; });
(void)({ const Value t222765 = c2_93259; ({ const Value t222766[] = {Value((num(x_93253) - (num(w_93255) / 2.0))), y_93254, w_93255, h4_93256}; invoke(t222765, NM(46), SITE(139583), t222766, uint32_t(4)); }); });
return undefined;
}
// mast3 126077
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94319 = c[0]; Value P15_94320 = c[1]; Value a2_94321 = c[2]; Value h4_94322 = c[3]; 
return ({ const Value t225452 = P15_94320; ({ const Value t225453[] = {listed({listed({listed({a2_94321, Value(0.0)}), listed({a2_94321, h4_94322})})}), ({ const Value t225455 = ({ const Value t225454[] = {K2_94319}; call(G.near6_3171, undefined, t225454, uint32_t(1)); }); ({ const Value t225456[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t225455, undefined, t225456, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94320, NM(302), SITE(140940))))))}; invoke(t225452, NM(210), SITE(140941), t225453, uint32_t(3)); }); });
}
// kiosk 126530
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94651 = c[0]; Value q2_94652 = c[1]; Value T6_94653 = c[2]; 
(void)({ const Value t226447[] = {K2_94651, ({ const Value t226448[] = {K2_94651, T6_94653}; call(G.at11_4051, undefined, t226448, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_94652, NM(495), SITE(141513))}; call(G.stand4_4058, undefined, t226447, uint32_t(7)); });
return undefined;
}
// yen 127290
Value f15874(Value q2_95161) { 
return Value(toStr(Value(Jround((num(q2_95161) * 100.0)))));
}
// dry4 127516
Value w15891(const Call& c) { (void)c;     Value e_95200 = c[0]; 
return Value(less(get(get(e_95200, NM(501), SITE(142378)), NM(489), SITE(142379)), Value(0.15), 0));
}
// species 127946
Value w15923(const Call& c) { (void)c;     Value r4_95325 = c[0]; 
return (less(r4_95325, Value(0.74), 0) ? listed({TX(2439), Value(5.0), Value(12.0)}) : (less(r4_95325, Value(0.88), 0) ? listed({TX(2445), Value(5.0), Value(9.0)}) : listed({TX(2388), Value(5.0), Value(9.0)})));
}
// one11 128552
Value w15966(const Call& c) { (void)c;     const Value t228576 = listOf(c[0]); Value len3_95521 = element(t228576, 0.0); Value r4_95522 = element(t228576, 1.0); Value ramp_95523 = element(t228576, 2.0); Value u_95524 = c[1]; 
if ((!truthy(r4_95522) || less(u_95524, Value(0.0), 2))) {
return Value(0.0);
}
double k_95525 = (1.0 / num(r4_95522)); double b_95527 = (num(len3_95521) - num(ramp_95523));
return Value((k_95525 * (less(u_95524, ramp_95523, 0) ? f15967((num(u_95524) / num(ramp_95523)), ramp_95523) : (less(u_95524, Value(b_95527), 0) ? (num(u_95524) - (num(ramp_95523) / 2.0)) : ({ double t228578 = ({ double t228577 = (b_95527 - (num(ramp_95523) / 2.0)); (t228577 + Jmin((num(u_95524) - b_95527), num(ramp_95523))); }); (t228578 - f15967((Jmin((num(u_95524) - b_95527), num(ramp_95523)) / num(ramp_95523)), ramp_95523)); })))));
}
// plain_ 128902
Value f16015(Value o_95748, Value W9_95743) { 
return ({ const Value t228969 = o_95748; ({ const Value t228970[] = {Value(function(w16016, "", 2, {W9_95743}, 2))}; invoke(t228969, NM(16), SITE(143075), t228970, uint32_t(1)); }); });
}
// light3 129540
Value w16045(const Call& c) { (void)c;     Value side8_95819 = c[0]; Value up6_95820 = c[1]; Value on14_95821 = c[2]; Value soft9_95822 = c[3]; 
double v_95823 = ({ double t229042 = ((num(side8_95819) * num(up6_95820)) * 0.35); (t229042 - (num(on14_95821) * (truthy(soft9_95822) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_95823 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_95823) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_95823 / 0.25)))))));
}
// steep2 129896
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95883 = c[0]; Value X_95884 = c[1]; 
Value id_95885 = get(get(get(sc_95883, NM(4), SITE(143235)), NM(104), SITE(143236)), NM(80), SITE(143237)); Value kind3_95886 = get(({ const Value t229151 = get(sc_95883, NM(4), SITE(143238)); ({ const Value t229152[] = {X_95884}; invoke(t229151, NM(480), SITE(143239), t229152, uint32_t(1)); }); }), NM(199), SITE(143240)); Value q2_95887 = ({ const Value t229158 = ({ Value t229157 = G.LOOKS4_4217; element(t229157, ({ const Value t229156 = ({ Value t229154; t229154 = ({ const Value t229155 = element(G.TYPE_4218, id_95885); if (t229155.none()) goto L229153; element(t229155, kind3_95886); }); L229153: t229154; }); truthy(t229156) ? t229156 : (equal(id_95885, TX(560)) ? TX(615) : element(G.BASE_4219, id_95885)); })); }); truthy(t229158) ? t229158 : get(G.LOOKS4_4217, NM(627), SITE(143241)); });
return q2_95887;
}
// function 134257
Value w16378(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97851 = c.fn->held_()[0]; const Value K2_97843 = c.fn->held_()[1]; const Value wallc_97847 = c.fn->held_()[2]; const Value ZONES_97849 = c.fn->held_()[3];  Value x_97854 = c[0]; Value i_97855 = c[1]; 
if (less(x_97854, end2_97851, 1)) {
return undefined;
}
for (Walk t233017(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233017.next();) { const Value t233018 = listOf(t233017.now()); Value d_97856 = element(t233018, 0.0); Value w_97857 = element(t233018, 1.0);
{
(void)({ const Value t233019 = K2_97843; ({ const Value t233020[] = {x_97854, d_97856}; invoke(t233019, NM(81), SITE(145201), t233020, uint32_t(2)); }); });
(void)({ const Value t233021 = K2_97843; ({ const Value t233022[] = {Value((num(x_97854) - (num(w_97857) / 2.0))), add(x_97854, Value((num(w_97857) / 2.0))), d_97856, add(d_97856, w_97857), Value(0.0), get(get(K2_97843, NM(1902), SITE(145202)), NM(565), SITE(145203)), wallc_97847}; invoke(t233021, NM(476), SITE(145204), t233022, uint32_t(7)); }); });
if (less(d_97856, Value(7.0), 0)) {
{
(void)({ const Value t233023 = K2_97843; ({ const Value t233024[] = {Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.01)), add(add(x_97854, Value((num(w_97857) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_97856) - 0.012)), f16377(x_97854, ZONES_97849)}; invoke(t233023, NM(621), SITE(145205), t233024, uint32_t(6)); }); });
(void)({ const Value t233025 = K2_97843; ({ const Value t233026[] = {Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.012)), d_97856, add(d_97856, w_97857), Value(0.12), Value(1.25), ({ const Value t233027[] = {f16377(x_97854, ZONES_97849), Value(0.9)}; call(G.dim10_4378, undefined, t233027, uint32_t(2)); })}; invoke(t233025, NM(271), SITE(145206), t233026, uint32_t(6)); }); });
}
}
if (less(d_97856, Value(1.0), 0)) {
{
Value t_97858 = ({ const Value t233028 = Value(toStr(Value(Jmod((Jmod(num(i_97855), 100.0) + 100.0), 100.0)))); ({ const Value t233029[] = {Value(2.0), TX(10)}; invoke(t233028, NM(1194), SITE(145207), t233029, uint32_t(2)); }); });
(void)({ const Value t233030 = K2_97843; ({ const Value t233031[] = {t_97858, x_97854, Value(1.42), Value((num(d_97856) - 0.015)), Value(0.34), get(G.C2_4379, NM(613), SITE(145208))}; invoke(t233030, NM(1900), SITE(145209), t233031, uint32_t(6)); }); });
(void)({ const Value t233032 = K2_97843; ({ const Value t233033[] = {t_97858, Value(((num(x_97854) - (num(w_97857) / 2.0)) - 0.015)), Value(2.15), add(d_97856, Value((num(w_97857) / 2.0))), Value(0.4), get(G.C2_4379, NM(613), SITE(145210)), made(SHAPE(2268), {Value(1.0)})}; invoke(t233032, NM(1900), SITE(145211), t233033, uint32_t(7)); }); });
if ((less(x_97854, Value((-10.0)), 1) && less(x_97854, add(get(K2_97843, NM(586), SITE(145212)), Value(60.0)), 0))) {
{
{ double j_97859 = 0.0;
for (; (j_97859 < 4.0); (j_97859 = (j_97859 + 1.0))) {
{
(void)({ const Value t233035 = K2_97843; ({ const Value t233036[] = {Value((num(x_97854) - 0.62)), Value((({ double t233037 = (num(x_97854) - 0.02); (t233037 - (num(w_97857) / 2.0)); }) + 0.3)), Value((num(d_97856) - 0.1)), add(d_97856, Value(0.62)), Value((j_97859 * 0.22)), Value(((j_97859 * 0.22) + 0.2)), (truthy(double(i32(j_97859) & i32(1.0))) ? ({ const Value t233038[] = {get(G.C2_4379, NM(979), SITE(145213)), Value(1.35)}; call(G.dim10_4378, undefined, t233038, uint32_t(2)); }) : ({ const Value t233039[] = {get(G.C2_4379, NM(613), SITE(145214)), Value(0.82)}; call(G.dim10_4378, undefined, t233039, uint32_t(2)); }))}; invoke(t233035, NM(476), SITE(145215), t233036, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 136495
Value w16610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99045 = c.fn->held_()[0]; const Value flat12_99046 = c.fn->held_()[1]; const Value X2_99044 = c.fn->held_()[2];  Value K2_99048 = c[0]; 
(void)({ const Value t234962 = get(get(K2_99048, NM(207), SITE(146429)), NM(65), SITE(146430)); set(self, NM(65), t234962, SITE(146431)); t234962; });
(void)f3605(({ Obj* t234963 = object(2); copyInto(t234963, K2_99048); t234963->put(NM(500), ({ Obj* t234964 = object(2); copyInto(t234964, get(K2_99048, NM(500), SITE(146432))); t234964->put(NM(42), Value(function(w16611, "height", 0, {g_99045}, 2))); Value{t234964}; })); Value{t234963}; }), flat12_99046, X2_99044, 50.0);
return undefined;
}
// function 136721
Value w16689(const Call& c) { (void)c;   Box* d_99388 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99389 = c[0]; 
(void)(d_99388->v = get(get(K2_99389, NM(207), SITE(146712)), NM(65), SITE(146713)));
return Value(1.0);
}
// free 136745
Value w16691(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99396 = c.fn->held_()[0];   
return ({ const Value t235386 = get(self, NM(522), SITE(146741)); ({ const Value t235387[] = {t_99396}; invoke(t235386, NM(1135), SITE(146742), t235387, uint32_t(1)); }); });
}
// one9 139268
Value w16844(const Call& c) { (void)c;     Value k_99998 = c[0]; Value wait_99999 = c[1]; Value v_100000 = c[2]; Value t236498 = c[3]; if (t236498.undef()) t236498 = Value(object()); Value o_100001 = t236498; 
return ({ Obj* t236499 = object(4); t236499->put(NM(152), k_99998); t236499->put(NM(1069), wait_99999); t236499->put(NM(296), v_100000); copyInto(t236499, o_100001); Value{t236499}; });
}
// function 142399
Value w17159(const Call& c) { (void)c;   const Value X_101626 = c.fn->held_()[0]; const Value r4_101627 = c.fn->held_()[1];  Value q2_101628 = c[0]; 
return Value((less(X_101626, Value((num(get(q2_101628, NM(103), SITE(150559))) - num(r4_101627))), 1) && less(X_101626, add(get(q2_101628, NM(101), SITE(150560)), r4_101627), 0)));
}
// function 142510
Value w17173(const Call& c) { (void)c;     Value p_101704 = c[0]; Value q2_101705 = c[1]; 
return Value(({ Value t240036 = element(p_101704, 0.0); (num(t240036) - num(element(q2_101705, 0.0))); }));
}
// stand 142839
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101887 = c[0]; Value out10_101888 = c[1]; Value p_101889 = c[2]; Value o_101890 = c[3]; Value H7_101891 = c[4]; Value flip4_101892 = c[5]; Value t240616 = c[6]; if (t240616.undef()) t240616 = Value(0.0); Value down5_101893 = t240616; 
Value far0_101894 = o_101890;
(void)(p_101889 = ({ const Value t240617[] = {p_101889, o_101890}; call(G.square_4149, undefined, t240617, uint32_t(2)); }));
(void)(o_101890 = ({ const Value t240618[] = {p_101889, o_101890}; call(G.bow2_4151, undefined, t240618, uint32_t(2)); }));
Value c2_101895 = get(i_101887, NM(1820), SITE(151460)); Value y02_101896 = ({ double t240619 = (num(H7_101891) - num(get(out10_101888, NM(8), SITE(151461)))); add(Value(t240619), get(c2_101895, NM(368), SITE(151462))); }); Value y12_101897 = ({ double t240620 = (num(H7_101891) - num(get(out10_101888, NM(8), SITE(151463)))); add(Value(t240620), get(c2_101895, NM(369), SITE(151464))); }); Value a2_101898 = listed({({ Value t240623 = get(p_101889, NM(7), SITE(151465)); add(t240623, Value(({ Value t240622 = get(p_101889, NM(186), SITE(151466)); (num(t240622) * num(({ Value t240621 = o_101890; add(t240621, get(c2_101895, NM(321), SITE(151467))); }))); }))); }), ({ Value t240626 = get(p_101889, NM(493), SITE(151468)); add(t240626, Value(({ Value t240625 = get(p_101889, NM(126), SITE(151469)); (num(t240625) * num(({ Value t240624 = o_101890; add(t240624, get(c2_101895, NM(321), SITE(151470))); }))); }))); })}); Value b_101899 = listed({({ Value t240629 = get(p_101889, NM(7), SITE(151471)); add(t240629, Value(({ Value t240628 = get(p_101889, NM(186), SITE(151472)); (num(t240628) * num(({ Value t240627 = o_101890; add(t240627, get(c2_101895, NM(322), SITE(151473))); }))); }))); }), ({ Value t240632 = get(p_101889, NM(493), SITE(151474)); add(t240632, Value(({ Value t240631 = get(p_101889, NM(126), SITE(151475)); (num(t240631) * num(({ Value t240630 = o_101890; add(t240630, get(c2_101895, NM(322), SITE(151476))); }))); }))); })}); double u0_101900 = (truthy(flip4_101892) ? 1.0 : 0.0); double u1_101901 = (1.0 - u0_101900);
(void)({ const Value t240633 = self; ({ const Value t240634[] = {i_101887, out10_101888, p_101889, far0_101894, H7_101891, a2_101898, b_101899, y02_101896, Value(u0_101900), Value(u1_101901)}; invoke(t240633, NM(3513), SITE(151477), t240634, uint32_t(10)); }); });
Value V5_101902 = listed({element(a2_101898, 0.0), y02_101896, element(a2_101898, 1.0), Value(u0_101900), Value(1.0), element(b_101899, 0.0), y02_101896, element(b_101899, 1.0), Value(u1_101901), Value(1.0), element(b_101899, 0.0), y12_101897, element(b_101899, 1.0), Value(u1_101901), Value(0.0), element(a2_101898, 0.0), y02_101896, element(a2_101898, 1.0), Value(u0_101900), Value(1.0), element(b_101899, 0.0), y12_101897, element(b_101899, 1.0), Value(u1_101901), Value(0.0), element(a2_101898, 0.0), y12_101897, element(a2_101898, 1.0), Value(u0_101900), Value(0.0)});
if ((less(down5_101893, Value((-0.04)), 0) || (equal(get(i_101887, NM(83), SITE(151478)), TX(1679)) && less(get(c2_101895, NM(368), SITE(151479)), Value(0.04), 1)))) {
(void)({ const Value t240635 = self; ({ const Value t240636[] = {V5_101902, element(a2_101898, 0.0), element(a2_101898, 1.0), Value(u0_101900), element(b_101899, 0.0), element(b_101899, 1.0), Value(u1_101901), Value((num(H7_101891) - num(get(out10_101888, NM(8), SITE(151480))))), y02_101896, Value((num(down5_101893) - 0.2)), c2_101895}; invoke(t240635, NM(258), SITE(151481), t240636, uint32_t(11)); }); });
}
(void)({ const Value t240640 = ({ const Value t240637 = get(self, NM(522), SITE(151482)); ({ const Value t240638[] = {TX(2617), ({ const Value t240639[] = {V5_101902}; construct(global(NM(205), SITE(151483)), t240639, uint32_t(1)); })}; invoke(t240637, NM(1889), SITE(151484), t240638, uint32_t(2)); }); }); set(i_101887, NM(302), t240640, SITE(151485)); t240640; });
return undefined;
}
// constructor 148049
Value w17629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246028 = ({ const Value t246027[] = {Value(60000.0)}; construct(global(NM(205), SITE(156333)), t246027, uint32_t(1)); }); set(self, NM(60), t246028, SITE(156334)); t246028; });
(void)({ const double t246029 = 0.0; set(self, NM(126), Value(t246029), SITE(156335)); t246029; });
(void)({ const Value t246030 = construct(global(NM(679), SITE(156336)), nullptr, uint32_t(0)); set(self, NM(211), t246030, SITE(156337)); t246030; });
return self;
}
// function 148638
Value w17665(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104334 = c[0]; 
return ({ const Value t246421 = get(self, NM(173), SITE(156618)); ({ const Value t246422[] = {({ Obj* t246423 = object(2); copyInto(t246423, q2_104334); t246423->put(NM(268), ({ const Value t246424 = self; ({ const Value t246425[] = {get(q2_104334, NM(268), SITE(156619)), get(q2_104334, NM(682), SITE(156620))}; invoke(t246424, NM(345), SITE(156621), t246425, uint32_t(2)); }); })); Value{t246423}; })}; invoke(t246421, NM(3568), SITE(156622), t246422, uint32_t(1)); }); });
}
// trail 148729
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104411 = c[0]; Value r4_104412 = c[1]; Value c2_104413 = c[2]; Value a2_104414 = c[3]; Value d_104415 = c[4]; 
Value l_104416 = get(self, NM(3623), SITE(156695)); Value i_104417 = get(self, NM(3627), SITE(156696));
if ((({ Value t246549 = add(i_104417, Value(54.0)); less(t246549, lengthOf(l_104416, SITE(156697)), 1); }) || less(a2_104414, Value(0.01), 0))) {
return undefined;
}
Value e_104418 = get(self, NM(287), SITE(156698)); Value A3_104419 = listed({Value(({ Value t246550 = element(p_104411, 0.0); (num(t246550) - num(element(e_104418, 0.0))); })), Value(({ Value t246551 = element(p_104411, 1.0); (num(t246551) - num(element(e_104418, 1.0))); })), Value(({ Value t246552 = element(p_104411, 2.0); (num(t246552) - num(element(e_104418, 2.0))); }))}); double n3_104420 = ({ Value t246553 = element(d_104415, 0.0); Value t246554 = element(d_104415, 1.0); Jhypot({num(t246553), num(t246554), num(element(d_104415, 2.0))}); });
if (((n3_104420 < 0.3) || (({ double t246557 = ({ Value t246555 = element(A3_104419, 0.0); (num(t246555) * num(element(get(self, NM(1822), SITE(156699)), 0.0))); }); (t246557 + ({ Value t246556 = element(A3_104419, 2.0); (num(t246556) * num(element(get(self, NM(1822), SITE(156700)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104421 = listed({({ Value t246558 = element(A3_104419, 0.0); add(t246558, Value((num(element(d_104415, 0.0)) / 2.0))); }), ({ Value t246559 = element(A3_104419, 1.0); add(t246559, Value((num(element(d_104415, 1.0)) / 2.0))); }), ({ Value t246560 = element(A3_104419, 2.0); add(t246560, Value((num(element(d_104415, 2.0)) / 2.0))); })});
Value X_104422 = listed({Value(({ double t246563 = ({ Value t246561 = element(d_104415, 1.0); (num(t246561) * num(element(m3_104421, 2.0))); }); (t246563 - ({ Value t246562 = element(d_104415, 2.0); (num(t246562) * num(element(m3_104421, 1.0))); })); })), Value(({ double t246566 = ({ Value t246564 = element(d_104415, 2.0); (num(t246564) * num(element(m3_104421, 0.0))); }); (t246566 - ({ Value t246565 = element(d_104415, 0.0); (num(t246565) * num(element(m3_104421, 2.0))); })); })), Value(({ double t246569 = ({ Value t246567 = element(d_104415, 0.0); (num(t246567) * num(element(m3_104421, 1.0))); }); (t246569 - ({ Value t246568 = element(d_104415, 1.0); (num(t246568) * num(element(m3_104421, 0.0))); })); }))});
double q2_104423 = (num(r4_104412) / Jmax(0.000001, ({ Value t246570 = element(X_104422, 0.0); Value t246571 = element(X_104422, 1.0); Jhypot({num(t246570), num(t246571), num(element(X_104422, 2.0))}); })));
(void)(X_104422 = ({ const Value t246572 = X_104422; ({ const Value t246573[] = {Value(function(w17683, "", 1, {Value(q2_104423)}, 2))}; invoke(t246572, NM(16), SITE(156701), t246573, uint32_t(1)); }); }));
Value j_104424 = i_104417;
for (Walk t246574(G.CORN2_4960); t246574.next();) { const Value t246575 = listOf(t246574.now()); Value u_104426 = element(t246575, 0.0); Value v_104427 = element(t246575, 1.0);
{
double t_104428 = (less(v_104427, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104429 = 0.0;
for (; (k_104429 < 3.0); (k_104429 = (k_104429 + 1.0))) {
(void)({ double t246582 = ({ const double t246580 = num(j_104424); j_104424 = Value((t246580 + 1.0)); t246580; }); ({ const Value t246581 = ({ Value t246579 = ({ Value t246578 = element(A3_104419, k_104429); add(t246578, Value((num(({ Value t246577 = X_104422; element(t246577, k_104429); })) * num(u_104426)))); }); add(t246579, Value((num(element(d_104415, k_104429)) * t_104428))); }); put(l_104416, Value(t246582), t246581); t246581; }); });
} }
(void)({ const Value t246584 = u_104426; put(l_104416, Value(({ const double t246583 = num(j_104424); j_104424 = Value((t246583 + 1.0)); t246583; })), t246584); t246584; });
(void)({ const double t246586 = 0.0; put(l_104416, Value(({ const double t246585 = num(j_104424); j_104424 = Value((t246585 + 1.0)); t246585; })), Value(t246586)); t246586; });
(void)({ double t246589 = ({ const double t246587 = num(j_104424); j_104424 = Value((t246587 + 1.0)); t246587; }); ({ const Value t246588 = element(c2_104413, 0.0); put(l_104416, Value(t246589), t246588); t246588; }); });
(void)({ double t246592 = ({ const double t246590 = num(j_104424); j_104424 = Value((t246590 + 1.0)); t246590; }); ({ const Value t246591 = element(c2_104413, 1.0); put(l_104416, Value(t246592), t246591); t246591; }); });
(void)({ double t246595 = ({ const double t246593 = num(j_104424); j_104424 = Value((t246593 + 1.0)); t246593; }); ({ const Value t246594 = element(c2_104413, 2.0); put(l_104416, Value(t246595), t246594); t246594; }); });
(void)({ const Value t246597 = (truthy(t_104428) ? Value(0.0) : a2_104414); put(l_104416, Value(({ const double t246596 = num(j_104424); j_104424 = Value((t246596 + 1.0)); t246596; })), t246597); t246597; });
}
}
(void)({ const Value t246598 = j_104424; set(self, NM(3627), t246598, SITE(156702)); t246598; });
return undefined;
}
// O2 148923
Value f17694(Value q2_104566, Value ex_104506, Value ey_104507, Value ez_104508) { 
return listed({Value((num(get(q2_104566, NM(7), SITE(157547))) - num(ex_104506))), Value((num(get(q2_104566, NM(8), SITE(157548))) - num(ey_104507))), Value((num(get(q2_104566, NM(493), SITE(157549))) - num(ez_104508)))});
}
Value w17694(const Call& c) { (void)c; const Value ex_104506 = c.fn->held_()[0]; const Value ey_104507 = c.fn->held_()[1]; const Value ez_104508 = c.fn->held_()[2]; return Value(f17694(c[0], ex_104506, ey_104507, ez_104508)); }
// function 149134
Value w17726(const Call& c) { (void)c;   const double gust2_104549 = num(c.fn->held_()[0]); const Value here3_104515 = c.fn->held_()[1]; const Value fwd_104547 = c.fn->held_()[2]; const Value rgt_104548 = c.fn->held_()[3];  Value i_104632 = c[0]; 
return Value(((-gust2_104549) * ({ double t247573 = ({ Value t247570 = ({ const Value t247569 = get(here3_104515, NM(578), SITE(157647)); truthy(t247569) ? t247569 : Value(0.0); }); (num(t247570) * num(element(fwd_104547, i_104632))); }); (t247573 + ({ Value t247572 = ({ const Value t247571 = get(here3_104515, NM(271), SITE(157648)); truthy(t247571) ? t247571 : Value(0.0); }); (num(t247572) * num(element(rgt_104548, i_104632))); })); })));
}
// upright3 149753
Value w17784(const Call& c) { (void)c;     Value box11_105101 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t248585 = get(box11_105101, NM(140), SITE(158510)); less(t248585, get(box11_105101, NM(4), SITE(158511)), 1); }) : ({ Value t248586 = global(NM(10), SITE(158512)); less(t248586, global(NM(9), SITE(158513)), 1); })));
}
// function 150449
Value w17849(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105477 = c.fn->held_()[1]; const Value turned3_105475 = c.fn->held_()[2]; const Value rain2_105476 = c.fn->held_()[3];  Value A3_105479 = c[0]; Value k_105480 = c[1]; 
Value a2_105481 = ({ Value t249598 = get(A3_105479, NM(2730), SITE(159461)); add(t249598, Value(({ double t249597 = ({ Value t249596 = get(A3_105479, NM(2731), SITE(159462)); (num(t249596) - num(get(A3_105479, NM(2730), SITE(159463)))); }); (t249597 * num(get(self, NM(1305), SITE(159464)))); }))); }); Value b_105482 = ({ Value t249601 = get(A3_105479, NM(2730), SITE(159465)); add(t249601, Value(({ double t249600 = ({ Value t249599 = get(A3_105479, NM(2731), SITE(159466)); (num(t249599) - num(get(A3_105479, NM(2730), SITE(159467)))); }); (t249600 * num(get(self, NM(81), SITE(159468)))); }))); }); double ca_105483 = std::cos(num(a2_105481)); double sa_105484 = std::sin(num(a2_105481)); double cb_105485 = std::cos(num(b_105482)); double sb_105486 = std::sin(num(b_105482)); Value f3_105487 = ({ const Value t249602 = _Glass_105342->v; ({ const Value t249603[] = {A3_105479, b_105482}; invoke(t249602, NM(57), SITE(159469), t249603, uint32_t(2)); }); }); double r0_105488 = (num(get(A3_105479, NM(1675), SITE(159470))) * num(f3_105487)); double r12_105489 = (num(get(A3_105479, NM(1676), SITE(159471))) * num(f3_105487)); double way4_105490 = ({ double t249606 = Jsign(({ Value t249604 = get(A3_105479, NM(2731), SITE(159472)); (num(t249604) - num(get(A3_105479, NM(2730), SITE(159473)))); })); (t249606 * (({ Value t249605 = get(self, NM(81), SITE(159474)); less(t249605, get(self, NM(1305), SITE(159475)), 1); }) ? 1.0 : (-1.0))); });
double took_105491 = 0.0; double mush_105492 = 0.0;
{ double i_105495 = (num(get(self, NM(126), SITE(159476))) - 1.0);
for (; (i_105495 >= 0.0); (i_105495 = (i_105495 - 1.0))) {
{
double o_105496 = ({ double t249608 = i_105495; (t249608 * G.S21_4988); }); Value r4_105497 = element(D11_105477, (o_105496 + 2.0));
if (less(r4_105497, Value(0.0), 2)) {
continue;
}
double x_105498 = ({ Value t249609 = element(D11_105477, o_105496); (num(t249609) - num(get(A3_105479, NM(125), SITE(159477)))); }); double y_105499 = ({ Value t249610 = element(D11_105477, (o_105496 + 1.0)); (num(t249610) - num(get(A3_105479, NM(4), SITE(159478)))); }); double d2_105500 = ((x_105498 * x_105498) + (y_105499 * y_105499));
if (((d2_105500 < (r0_105488 * r0_105488)) || (d2_105500 > (r12_105489 * r12_105489)))) {
continue;
}
double s0_105501 = (((ca_105483 * y_105499) - (sa_105484 * x_105498)) * way4_105490); double s1_105502 = (((cb_105485 * y_105499) - (sb_105486 * x_105498)) * way4_105490);
if ((((s0_105501 < (-0.5)) || less(Value(s1_105502), r4_105497, 1)) || (((cb_105485 * x_105498) + (sb_105486 * y_105499)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105477, (o_105496 + 7.0)), Value(2.0)) && less(({ const Value t249611 = self; invoke(t249611, NM(1125), SITE(159479), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t249612 = 0.0; put(D11_105477, Value((o_105496 + 2.0)), Value(t249612)); t249612; });
if (equal(element(D11_105477, (o_105496 + 7.0)), Value(1.0))) {
(void)(mush_105492 = ({ double t249613 = mush_105492; (t249613 + (num(r4_105497) * num(r4_105497))); }));
} else {
if (!truthy(element(D11_105477, (o_105496 + 7.0)))) {
(void)(took_105491 = ({ double t249614 = took_105491; (t249614 + ((num(r4_105497) * num(r4_105497)) * num(r4_105497))); }));
}
}
}
} }
(void)({ Value t249617 = get(self, NM(818), SITE(159481)); ({ const double t249616 = Jmin(1.5, num(({ Value t249615 = element(get(self, NM(818), SITE(159480)), k_105480); add(t249615, Value(took_105491)); }))); put(t249617, k_105480, Value(t249616)); t249616; }); });
(void)({ Value t249620 = get(self, NM(3716), SITE(159483)); ({ const double t249619 = Jmin(9.0, num(({ Value t249618 = element(get(self, NM(3716), SITE(159482)), k_105480); add(t249618, Value(mush_105492)); }))); put(t249620, k_105480, Value(t249619)); t249619; }); });
double step5_105493 = std::fabs((num(b_105482) - num(a2_105481)));
if ((less(element(get(self, NM(818), SITE(159484)), k_105480), Value(0.003), 1) && less(({ const Value t249621 = self; invoke(t249621, NM(1125), SITE(159485), nullptr, uint32_t(0)); }), Value(((step5_105493 * r12_105489) * 0.9)), 0))) {
{
double m3_105504 = (0.17 + (0.15 * num(({ const Value t249622 = self; invoke(t249622, NM(1125), SITE(159486), nullptr, uint32_t(0)); })))); const Value t249624 = listOf(f17850(((r12_105489 + 0.25) + (0.45 * num(({ const Value t249623 = self; invoke(t249623, NM(1125), SITE(159487), nullptr, uint32_t(0)); })))), A3_105479, cb_105485, sb_105486)); Value u_105505 = element(t249624, 0.0); Value w_105506 = element(t249624, 1.0);
if ((less(({ const Value t249625 = get(self, NM(124), SITE(159488)); ({ const Value t249626[] = {u_105505, w_105506}; invoke(t249625, NM(673), SITE(159489), t249626, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105506, get(get(self, NM(124), SITE(159490)), NM(703), SITE(159491)), 0))) {
{
(void)({ const Value t249627 = self; ({ const Value t249628[] = {u_105505, w_105506, Value(m3_105504)}; invoke(t249627, NM(104), SITE(159492), t249628, uint32_t(3)); }); });
(void)({ Value t249630 = get(self, NM(818), SITE(159494)); ({ const double t249629 = Jmax(0.0, (num(element(get(self, NM(818), SITE(159493)), k_105480)) - ((m3_105504 * m3_105504) * m3_105504))); put(t249630, k_105480, Value(t249629)); t249629; }); });
}
}
}
}
if (less(element(get(self, NM(3716), SITE(159495)), k_105480), Value(0.02), 1)) {
{
Value S03_105507 = element(get(self, NM(3716), SITE(159496)), k_105480); Value lump2_105508 = Value(function(w17851, "lump2", 2, {A3_105479, Value(cb_105485), Value(sb_105486), self}, 2)); double d_105509 = Jsign(({ Value t249631 = get(A3_105479, NM(2731), SITE(159497)); (num(t249631) - num(get(A3_105479, NM(2730), SITE(159498)))); }));
if (less(({ const Value t249632 = self; invoke(t249632, NM(1125), SITE(159499), nullptr, uint32_t(0)); }), Value(((step5_105493 * r12_105489) * 0.8)), 0)) {
{
(void)({ const Value t249633[] = {Value(((r12_105489 + 0.5) + (0.8 * num(({ const Value t249634 = self; invoke(t249634, NM(1125), SITE(159500), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105508, undefined, t249633, uint32_t(2)); });
(void)({ const Value t249635 = get(self, NM(3716), SITE(159501)); const Value t249636 = k_105480; const Value t249637 = element(t249635, t249636); const double t249638 = (num(t249637) * 0.97); put(t249635, t249636, Value(t249638)); t249638; });
}
}
if (truthy(({ const Value t249639 = turned3_105475; truthy(t249639) ? t249639 : Value((less(get(self, NM(81), SITE(159502)), Value(0.02), 0) && less(get(self, NM(1305), SITE(159503)), Value(0.02), 3))); }))) {
{
double n3_105514 = Jmin(26.0, Jround((num(S03_105507) * 5.0)));
{ double j_105515 = 0.0;
for (; (j_105515 < n3_105514); (j_105515 = (j_105515 + 1.0))) {
(void)({ const Value t249641[] = {Value((r0_105488 + (((r12_105489 - r0_105488) * num(({ double t249643 = j_105515; add(Value(t249643), ({ const Value t249642 = self; invoke(t249642, NM(1125), SITE(159504), nullptr, uint32_t(0)); })); }))) / n3_105514))), Value(({ double t249645 = ((truthy(turned3_105475) ? 1.0 : (-1.0)) * d_105509); (t249645 * (0.9 + (1.1 * num(({ const Value t249644 = self; invoke(t249644, NM(1125), SITE(159505), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105508, undefined, t249641, uint32_t(2)); });
} }
(void)({ const double t249646 = 0.0; put(get(self, NM(3716), SITE(159506)), k_105480, Value(t249646)); t249646; });
}
}
}
}
if (less(rain2_105476, Value(0.03), 1)) {
{ double j_105516 = 0.0;
for (; (j_105516 < 4.0); (j_105516 = (j_105516 + 1.0))) {
{
Value at19_105517 = ((j_105516 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t249648 = self; invoke(t249648, NM(1125), SITE(159507), nullptr, uint32_t(0)); }))))) : ({ Value t249651 = ({ Value t249649 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t249649, j_105516); }); add(t249651, Value((0.1 * std::sin(({ Value t249650 = get(A3_105479, NM(492), SITE(159508)); (num(t249650) * (j_105516 + 1.3)); }))))); })); double r4_105518 = (r0_105488 + ((r12_105489 - r0_105488) * num(at19_105517))); const Value t249652 = listOf(f17850(r4_105518, A3_105479, cb_105485, sb_105486)); Value u_105519 = element(t249652, 0.0); Value w_105520 = element(t249652, 1.0); double half6_105521 = ((step5_105493 * r4_105518) * 0.55);
if (((half6_105521 > 0.05) && less(({ const Value t249653 = get(self, NM(124), SITE(159509)); ({ const Value t249654[] = {u_105519, w_105520}; invoke(t249653, NM(673), SITE(159510), t249654, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t249655 = self; ({ const Value t249656[] = {u_105519, w_105520, Value(((j_105516 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105516 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t249657 = self; invoke(t249657, NM(1125), SITE(159511), nullptr, uint32_t(0)); })))))), Value(((-sb_105486) * half6_105521)), Value((cb_105485 * half6_105521))}; invoke(t249655, NM(307), SITE(159512), t249656, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105475)) {
{
Value m3_105522 = element(get(self, NM(818), SITE(159513)), k_105480); double n3_105523 = Jround(num(({ const Value t249658[] = {Value((num(m3_105522) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp16_4984, undefined, t249658, uint32_t(3)); })));
{ double j_105524 = 0.0;
for (; (j_105524 < n3_105523); (j_105524 = (j_105524 + 1.0))) {
{
double r4_105525 = (r0_105488 + (((r12_105489 - r0_105488) * num(({ double t249661 = j_105524; add(Value(t249661), ({ const Value t249660 = self; invoke(t249660, NM(1125), SITE(159514), nullptr, uint32_t(0)); })); }))) / n3_105523)); double off3_105526 = ({ double t249664 = (0.5 + (0.7 * num(({ const Value t249662 = self; invoke(t249662, NM(1125), SITE(159515), nullptr, uint32_t(0)); })))); (t249664 * Jsign(({ Value t249663 = get(A3_105479, NM(2731), SITE(159516)); (num(t249663) - num(get(A3_105479, NM(2730), SITE(159517)))); }))); }); double u_105527 = (num(add(get(A3_105479, NM(125), SITE(159518)), Value((cb_105485 * r4_105525)))) - (sb_105486 * off3_105526)); Value w_105528 = add(add(get(A3_105479, NM(4), SITE(159519)), Value((sb_105486 * r4_105525))), Value((cb_105485 * off3_105526)));
if (less(({ const Value t249665 = get(self, NM(124), SITE(159520)); ({ const Value t249666[] = {Value(u_105527), w_105528}; invoke(t249665, NM(673), SITE(159521), t249666, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t249667 = self; ({ const Value t249668[] = {Value(u_105527), w_105528, Value(({ Value t249671 = ({ const Value t249669[] = {Value(Jcbrt((num(m3_105522) / n3_105523))), Value(0.15), Value(0.32)}; call(G.clamp16_4984, undefined, t249669, uint32_t(3)); }); (num(t249671) * (0.7 + (0.5 * num(({ const Value t249670 = self; invoke(t249670, NM(1125), SITE(159522), nullptr, uint32_t(0)); }))))); }))}; invoke(t249667, NM(104), SITE(159523), t249668, uint32_t(3)); }); });
}
}
} }
(void)({ const double t249672 = 0.0; put(get(self, NM(818), SITE(159524)), k_105480, Value(t249672)); t249672; });
}
} else {
if (less(get(self, NM(81), SITE(159525)), Value(0.02), 0)) {
(void)({ const double t249673 = 0.0; put(get(self, NM(818), SITE(159526)), k_105480, Value(t249673)); t249673; });
}
}
return undefined;
}
// function 150708
Value w17867(const Call& c) { (void)c;     Value v_105694 = c[0]; 
return Value(double(i32(num(v_105694)) >> (u32(3.0) & 31)));
}
// function 151041
Value w17887(const Call& c) { (void)c;     Value q2_105751 = c[0]; 
return Value(({ Value t250107 = get(q2_105751, NM(1236), SITE(159887)); less(t250107, get(q2_105751, NM(1083), SITE(159888)), 0); }));
}
// wave 151316
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value o_105889 = c[0]; Value u_105890 = c[1]; 
(void)({ const Value t250277[] = {o_105889, Value(G.STAND2_5034), Value((-2.0)), Value((-8.0)), TX(2299), TX(1413)}; call(G.pose3_5050, undefined, t250277, uint32_t(6)); });
(void)({ const Value t250278 = o_105889; const Value t250279 = Value(11.0); const Value t250280 = element(t250278, t250279); const Value t250281 = add(t250280, Value((0.13 * std::sin(((num(u_105890) * G.TAU63_5010) * 1.5))))); put(t250278, t250279, t250281); t250281; });
(void)({ const Value t250282 = o_105889; const Value t250283 = Value(12.0); const Value t250284 = element(t250282, t250283); const double t250285 = (num(t250284) - (0.03 * std::fabs(std::sin(((num(u_105890) * G.TAU63_5010) * 1.5))))); put(t250282, t250283, Value(t250285)); t250285; });
(void)({ const double t250286 = 1.0; put(o_105889, Value(13.0), Value(t250286)); t250286; });
return undefined;
}
// function 153459
Value w18047(const Call& c) { (void)c;   const Value n3_106779 = c.fn->held_()[0]; const Value x_106763 = c.fn->held_()[1]; const Value ox_106764 = c.fn->held_()[2]; const Value k_106766 = c.fn->held_()[3]; const Value y_106765 = c.fn->held_()[4];  Value p_106793 = c[0]; Value i_106794 = c[1]; 
return ({ const Value t253215 = ({ const Value t253212 = i_106794; !truthy(t253212) ? t253212 : Value(less(i_106794, Value((num(n3_106779) - 1.0)), 0)); }); !truthy(t253215) ? t253215 : ({ const Value t253213 = x_106763; ({ const Value t253214[] = {add(ox_106764, Value((num(element(p_106793, 0.0)) * num(k_106766)))), Value((num(y_106765) - ((num(element(p_106793, 1.0)) - 0.012) * num(k_106766))))}; invoke(t253213, NM(276), SITE(162417), t253214, uint32_t(2)); }); }); });
}
// one 153483
Value w18053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106807 = c[0]; Value v_106808 = c[1]; Value a2_106809 = c[2]; 
Value T6_106810 = get(self, NM(372), SITE(162446)); Value B14_106811 = get(a2_106809, NM(481), SITE(162447));
(void)({ const Value t253241 = (truthy(({ const Value t253240 = T6_106810; truthy(t253240) ? t253240 : get(self, NM(2769), SITE(162453)); })) ? ({ Obj* t253234 = object(3); copyInto(t253234, B14_106811); t253234->put(NM(49), ({ const Value t253235 = get(self, NM(2769), SITE(162448)); truthy(t253235) ? t253235 : get(B14_106811, NM(49), SITE(162449)); })); copyInto(t253234, (truthy(T6_106810) ? ({ const Value t253236 = global(NM(50), SITE(162450)); ({ const Value t253237[] = {({ const Value t253238 = listed({TX(530), TX(2688), TX(88), TX(14063), TX(208), TX(209)}); ({ const Value t253239[] = {Value(function(w18054, "", 1, {T6_106810, B14_106811}, 2))}; invoke(t253238, NM(16), SITE(162451), t253239, uint32_t(1)); }); })}; invoke(t253236, NM(1380), SITE(162452), t253237, uint32_t(1)); }); }) : Value(0.0))); Value{t253234}; }) : B14_106811); set(a2_106809, NM(256), t253241, SITE(162454)); t253241; });
Value X_106812 = ({ const Value t253242 = v_106808; ({ const Value t253243[] = {get(a2_106809, NM(7), SITE(162455))}; invoke(t253242, NM(477), SITE(162456), t253243, uint32_t(1)); }); }); Value k_106813 = get(v_106808, NM(152), SITE(162457)); double late3_106814 = ({ Value t253245 = get(a2_106809, NM(1236), SITE(162458)); (num(t253245) - num(({ const Value t253244 = get(a2_106809, NM(1069), SITE(162459)); truthy(t253244) ? t253244 : Value(0.0); }))); });
if (((less(X_106812, Value((-40.0)), 0) || less(X_106812, add(get(v_106808, NM(4), SITE(162460)), Value(40.0)), 1)) || (late3_106814 < 0.0))) {
return undefined;
}
if (truthy(get(a2_106809, NM(3733), SITE(162461)))) {
(void)({ const Value t253247 = ({ const Value t253246[] = {Value((late3_106814 / num(get(a2_106809, NM(3733), SITE(162462)))))}; call(G.clamp19_5015, undefined, t253246, uint32_t(1)); }); set(a2_106809, NM(375), t253247, SITE(162463)); t253247; });
}
if (truthy(({ const Value t253250 = ({ const Value t253249 = get(a2_106809, NM(1188), SITE(162464)); !truthy(t253249) ? t253249 : Value(({ Value t253248 = get(a2_106809, NM(1236), SITE(162465)); less(t253248, get(a2_106809, NM(1188), SITE(162466)), 0); })); }); !truthy(t253250) ? t253250 : Value(!truthy(get(a2_106809, NM(1963), SITE(162467)))); }))) {
return undefined;
}
(void)({ const Value t253251 = x_106807; invoke(t253251, NM(35), SITE(162468), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253253 = get(a2_106809, NM(1188), SITE(162469)); !truthy(t253253) ? t253253 : Value(({ Value t253252 = get(a2_106809, NM(1236), SITE(162470)); less(t253252, get(a2_106809, NM(1188), SITE(162471)), 0); })); }))) {
{
Value d_106816 = get(self, NM(1073), SITE(162472)); Value ox_106817 = ({ const Value t253254 = v_106808; ({ const Value t253255[] = {get(self, NM(321), SITE(162473))}; invoke(t253254, NM(477), SITE(162474), t253255, uint32_t(1)); }); });
(void)({ const Value t253256 = x_106807; invoke(t253256, NM(119), SITE(162475), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253257 = get(self, NM(1067), SITE(162476)); !truthy(t253257) ? t253257 : get(a2_106809, NM(1963), SITE(162477)); }))) {
{
(void)({ const Value t253258 = self; ({ const Value t253259[] = {x_106807, ox_106817, get(v_106808, NM(8), SITE(162478)), k_106813}; invoke(t253258, NM(360), SITE(162479), t253259, uint32_t(4)); }); });
if (({ Value t253260 = get(a2_106809, NM(1236), SITE(162480)); less(t253260, Value((num(get(a2_106809, NM(1188), SITE(162481))) * 0.7)), 1); })) {
(void)({ const Value t253261 = x_106807; ({ const Value t253262[] = {add(ox_106817, Value((num(element(d_106816, 0.0)) * num(k_106813)))), Value(({ Value t253263 = get(v_106808, NM(8), SITE(162482)); (num(t253263) - (num(add(element(d_106816, 2.0), Value(0.02))) * num(k_106813))); })), Value((({ Value t253264 = element(d_106816, 1.0); (num(t253264) - num(element(d_106816, 0.0))); }) * num(k_106813))), Value((num(element(d_106816, 2.0)) * num(k_106813)))}; invoke(t253261, NM(120), SITE(162483), t253262, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t253265 = x_106807; ({ const Value t253266[] = {add(ox_106817, Value((num(element(d_106816, 0.0)) * num(k_106813)))), Value(({ Value t253267 = get(v_106808, NM(8), SITE(162484)); (num(t253267) - (num(element(d_106816, 3.0)) * num(k_106813))); })), Value((({ Value t253268 = element(d_106816, 1.0); (num(t253268) - num(element(d_106816, 0.0))); }) * num(k_106813))), Value((({ Value t253270 = element(d_106816, 3.0); (num(t253270) - num((({ Value t253269 = get(a2_106809, NM(1236), SITE(162485)); less(t253269, Value((num(get(a2_106809, NM(1188), SITE(162486))) * 0.75)), 1); }) ? Value(0.0) : element(d_106816, 2.0)))); }) * num(k_106813)))}; invoke(t253265, NM(120), SITE(162487), t253266, uint32_t(4)); }); });
}
(void)({ const Value t253271 = x_106807; invoke(t253271, NM(121), SITE(162488), nullptr, uint32_t(0)); });
}
}
(void)f5360(x_106807, X_106812, get(v_106808, NM(8), SITE(162489)), k_106813, a2_106809);
(void)({ const Value t253272 = x_106807; invoke(t253272, NM(40), SITE(162490), nullptr, uint32_t(0)); });
return undefined;
}
// P15 153623
double f18058(Value q2_106848, Value X_106843, Value k_106841) { 
return (num(X_106843) - (num(q2_106848) * num(k_106841)));
}
// speed 153953
Value w18084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_106985 = get(self, NM(302), SITE(163023));
return Value((truthy(m3_106985) ? ({ Value t253880 = get(m3_106985, NM(2863), SITE(163024)); Jhypot(num(t253880), num(get(m3_106985, NM(3816), SITE(163025)))); }) : 0.0));
}
// down 154605
Value w18128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2502), SITE(163811)))) {
{
(void)({ const Value t254781 = get(self, NM(2502), SITE(163812)); invoke(t254781, NM(2582), SITE(163813), nullptr, uint32_t(0)); });
(void)({ const Value t254782 = null; set(self, NM(2502), t254782, SITE(163814)); t254782; });
}
}
if (truthy(get(self, NM(159), SITE(163815)))) {
{
(void)({ const Value t254783 = TX(2); set(get(get(self, NM(159), SITE(163816)), NM(22), SITE(163817)), NM(3834), t254783, SITE(163818)); t254783; });
(void)({ const Value t254784 = null; set(self, NM(159), t254784, SITE(163819)); t254784; });
}
}
return undefined;
}
// map 155382
Value w18196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107814 = c[0]; Value w_107815 = c[1]; Value H7_107816 = c[2]; Value end2_107817 = c[3]; Value FIN_107818 = c[4]; Value t_107819 = c[5]; Value rival_107820 = c[6]; Value air_107821 = c[7]; Value brief_107822 = c[8]; 
double P15_107823 = 6.0; double W9_107824 = ((num(w_107815) - (P15_107823 * 2.0)) - 4.0); Value ys_107826 = (truthy(air_107821) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_107816) * 0.42)), Value(({ double t256313 = (num(H7_107816) * 0.72); Jmin(t256313, (num(H7_107816) - 17.0)); }))}));
if (truthy(air_107821)) {
{
(void)({ const Value t256314 = TX(2070); set(x_107814, NM(37), t256314, SITE(165420)); t256314; });
(void)({ const double t256315 = 5.0; set(x_107814, NM(25), Value(t256315), SITE(165421)); t256315; });
}
}
(void)({ const Value t256317 = ({ const Value t256316[] = {Value(11.0)}; call(G.F_31, undefined, t256316, uint32_t(1)); }); set(x_107814, NM(26), t256317, SITE(165422)); t256317; });
double free4_107827 = 1000000000.0;
(void)({ const Value t256318 = TX(11); set(x_107814, NM(31), t256318, SITE(165423)); t256318; });
for (Walk t256319(({ const Value t256324 = ({ const Value t256322 = ({ Arr* t256321 = array(2); t256321->push(listed({TX(2), Value(0.0)})); spread(t256321, G.SPLITS_26); Value{t256321}; }); ({ const Value t256323[] = {Value(function(w18198, "", 1, {FIN_107818}, 2))}; invoke(t256322, NM(70), SITE(165424), t256323, uint32_t(1)); }); }); invoke(t256324, NM(59), SITE(165425), nullptr, uint32_t(0)); })); t256319.next();) { const Value t256320 = listOf(t256319.now()); Value n3_107832 = element(t256320, 0.0); Value m3_107833 = element(t256320, 1.0);
{
bool last4_107834 = (std::fabs((num(m3_107833) - num(FIN_107818))) < 3.0);
(void)({ const Value t256325 = (last4_107834 ? get(G.C_30, NM(39), SITE(165426)) : (truthy(air_107821) ? TX(14109) : get(G.C_30, NM(1621), SITE(165427)))); set(x_107814, NM(27), t256325, SITE(165428)); t256325; });
(void)({ const Value t256326 = x_107814; ({ const Value t256327[] = {Value(f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824)), Value(({ Value t256328 = element(ys_107826, 0.0); (num(t256328) - (truthy(air_107821) ? 4.0 : 7.0)); })), Value((last4_107834 ? 2.0 : 1.0)), Value(({ double t256330 = ({ Value t256329 = element(ys_107826, 1.0); (num(t256329) - num(element(ys_107826, 0.0))); }); (t256330 + (truthy(air_107821) ? 8.0 : 14.0)); }))}; invoke(t256326, NM(46), SITE(165429), t256327, uint32_t(4)); }); });
if (truthy(({ const bool t256332 = (({ double t256331 = f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824); (t256331 < free4_107827); }) && (f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824) > 22.0)); !t256332 ? Value(t256332) : n3_107832; }))) {
{
(void)({ const Value t256333 = (truthy(air_107821) ? get(G.C_30, NM(39), SITE(165430)) : get(G.C_30, NM(215), SITE(165431))); set(x_107814, NM(27), t256333, SITE(165432)); t256333; });
(void)({ const Value t256334[] = {x_107814, n3_107832, Value(f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824)), Value((truthy(air_107821) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t256334, uint32_t(5)); });
(void)(free4_107827 = (f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824) - 58.0));
}
}
}
}
(void)({ const Value t256335 = TX(13); set(x_107814, NM(31), t256335, SITE(165433)); t256335; });
(void)({ const Value t256336 = ys_107826; ({ const Value t256337[] = {Value(function(w18199, "", 2, {air_107821, x_107814, FIN_107818, end2_107817, Value(P15_107823), Value(W9_107824)}, 2))}; invoke(t256336, NM(21), SITE(165434), t256337, uint32_t(1)); }); });
(void)({ const Value t256338 = get(G.C_30, NM(24), SITE(165435)); set(x_107814, NM(27), t256338, SITE(165436)); t256338; });
(void)({ const Value t256339 = x_107814; ({ const Value t256340[] = {Value(f18197(end2_107817, P15_107823, FIN_107818, end2_107817, W9_107824)), Value(({ Value t256341 = element(ys_107826, 0.0); (num(t256341) - (truthy(air_107821) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t256343 = ({ Value t256342 = element(ys_107826, 1.0); (num(t256342) - num(element(ys_107826, 0.0))); }); (t256343 + (truthy(air_107821) ? 8.0 : 14.0)); }))}; invoke(t256339, NM(46), SITE(165437), t256340, uint32_t(4)); }); });

if (truthy(rival_107820)) {
(void)({ Value t256344 = get(rival_107820, NM(1911), SITE(165438)); Value t256345 = element(ys_107826, 0.0); f18200(t256344, t256345, (truthy(air_107821) ? TX(6470) : TX(14110)), undefined, x_107814, P15_107823, FIN_107818, end2_107817, W9_107824); });
}
(void)({ Value t256347 = ({ const Value t256346 = get(t_107819, NM(1911), SITE(165439)); truthy(t256346) ? t256346 : Value(0.0); }); Value t256348 = element(ys_107826, 1.0); f18200(t256347, t256348, get(G.C_30, NM(39), SITE(165440)), Value(true), x_107814, P15_107823, FIN_107818, end2_107817, W9_107824); });
double left_107829 = (equal(get(t_107819, NM(1912), SITE(165443)), Value(3.0)) ? (num(end2_107817) - num(get(t_107819, NM(1911), SITE(165441)))) : (num(FIN_107818) - num(get(t_107819, NM(1911), SITE(165442)))));
if ((!truthy(brief_107822) && (equal(get(t_107819, NM(1912), SITE(165444)), Value(2.0)) || equal(get(t_107819, NM(1912), SITE(165445)), Value(3.0))))) {
{
(void)({ const Value t256350 = ({ const Value t256349[] = {Value((truthy(air_107821) ? 13.0 : 12.0)), Value((truthy(air_107821) ? 600.0 : 500.0))}; call(G.F_31, undefined, t256349, uint32_t(2)); }); set(x_107814, NM(26), t256350, SITE(165446)); t256350; });
(void)({ const Value t256351 = ((equal(get(t_107819, NM(1912), SITE(165450)), Value(3.0)) && (left_107829 < 80.0)) ? get(G.C_30, NM(24), SITE(165447)) : (truthy(air_107821) ? get(G.C_30, NM(39), SITE(165448)) : get(G.C_30, NM(215), SITE(165449)))); set(x_107814, NM(27), t256351, SITE(165451)); t256351; });
(void)({ const Value t256352 = TX(9); set(x_107814, NM(31), t256352, SITE(165452)); t256352; });
(void)({ const Value t256353 = x_107814; ({ const Value t256354[] = {glue({({ const Value t256355 = Value(Jmax(0.0, left_107829)); ({ const Value t256356[] = {Value(0.0)}; invoke(t256355, NM(437), SITE(165453), t256356, uint32_t(1)); }); }), TX(14111), (equal(get(t_107819, NM(1912), SITE(165454)), Value(3.0)) ? TX(14112) : TX(14113))}), Value(({ double t256357 = f18197((equal(get(t_107819, NM(1912), SITE(165455)), Value(3.0)) ? end2_107817 : FIN_107818), P15_107823, FIN_107818, end2_107817, W9_107824); (t256357 - (equal(get(t_107819, NM(1912), SITE(165456)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_107821) ? 43.0 : (num(H7_107816) - 1.0)))}; invoke(t256353, NM(33), SITE(165457), t256354, uint32_t(3)); }); });
(void)({ const Value t256358 = TX(13); set(x_107814, NM(31), t256358, SITE(165458)); t256358; });
}
}
(void)({ const Value t256359 = TX(534); set(x_107814, NM(37), t256359, SITE(165459)); t256359; });
(void)({ const double t256360 = 0.0; set(x_107814, NM(25), Value(t256360), SITE(165460)); t256360; });
return undefined;
}
// row5 155653
Value w18222(const Call& c) { (void)c;     Value cars6_107908 = c[0]; Value by3_107909 = c[1]; 
return ({ const Value t256534 = f5392(cars6_107908, by3_107909); ({ const Value t256535[] = {Value(function(w18223, "", 1, {}, 2))}; invoke(t256534, NM(206), SITE(165616), t256535, uint32_t(1)); }); });
}
// pre 155677
Value w18228(const Call& c) { (void)c;     Value id_107917 = c[0]; 
return (truthy(id_107917) ? glue({TX(14126), id_107917, TX(2883)}) : TX(14127));
}
// at19 155882
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256747 = get(self, NM(476), SITE(165827)); ({ const Value t256748[] = {TX(14147)}; invoke(t256747, NM(2575), SITE(165828), t256748, uint32_t(1)); }); });
}
// sideOf2 157257
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108399 = c[0]; Value t258128 = c[1]; if (t258128.undef()) t258128 = Value(0.0); Value v_108400 = t258128; Value t258129 = c[2]; if (t258129.undef()) t258129 = Value(1.0); Value mu_108401 = t258129; Value t258130 = c[3]; if (t258130.undef()) t258130 = get(q2_108399, NM(2010), SITE(167096)); Value kg_108402 = t258130; 
return Value(({ double t258133 = (num(({ const Value t258131[] = {q2_108399}; call(G.acrossOf_5248, undefined, t258131, uint32_t(1)); })) * num(mu_108401)); (t258133 * (1.0 + ({ double t258132 = (((0.5 * num(get(q2_108399, NM(993), SITE(167097)))) * num(v_108400)) * num(v_108400)); (t258132 / (num(kg_108402) * G.G20_5238)); }))); }));
}
// function 159437
Value w18599(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109231 = c.fn->held_()[0];  Value c2_109235 = c[0]; 
return ({ const Value t260941 = ({ const Value t260938 = get(c2_109235, NM(80), SITE(170043)); ({ const Value t260939[] = {kind3_109231}; invoke(t260938, NM(201), SITE(170044), t260939, uint32_t(1)); }); }); !truthy(t260941) ? t260941 : Value(({ Value t260940 = get(c2_109235, NM(80), SITE(170045)); !equal(t260940, get(self, NM(4057), SITE(170046))); })); });
}
// week 159548
Value w18610(const Call& c) { (void)c;     Value e_109276 = c[0]; 
return Value(((less(get(e_109276, NM(2121), SITE(170200)), Value(0.0), 1) && less(get(e_109276, NM(2121), SITE(170201)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 159599
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_109325 = c[0]; 
return Value((({ Value t261487 = ({ const Value t261484[] = {e_109325, TX(2106), TX(2105), TX(1255)}; call(G.at16_5326, undefined, t261484, uint32_t(4)); }); (num(t261487) * num(({ const Value t261485 = e_109325; ({ const Value t261486[] = {Value(0.0), Value(5.0)}; invoke(t261485, NM(651), SITE(170395), t261486, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159622
Value w18678(const Call& c) { (void)c;     Value e_109346 = c[0]; 
return Value((({ double t261633 = ({ Value t261630 = ({ const Value t261626 = e_109346; ({ const Value t261627[] = {TX(646)}; invoke(t261626, NM(81), SITE(170461), t261627, uint32_t(1)); }); }); (num(t261630) * num(({ const Value t261628 = e_109346; ({ const Value t261629[] = {Value((-1.0)), Value(4.0)}; invoke(t261628, NM(651), SITE(170462), t261629, uint32_t(2)); }); }))); }); (t261633 * num(({ const Value t261631 = e_109346; ({ const Value t261632[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t261631, NM(678), SITE(170463), t261632, uint32_t(3)); }); }))); }) * 0.7));
}
// function 159657
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value e_109378 = c[0]; 
return Value((({ Value t261826 = ({ Value t261823 = ({ const Value t261820[] = {e_109378, TX(13265)}; call(G.at16_5326, undefined, t261820, uint32_t(2)); }); add(t261823, Value((0.7 * num(({ const Value t261821 = e_109378; ({ const Value t261822[] = {TX(34)}; invoke(t261821, NM(81), SITE(170557), t261822, uint32_t(1)); }); }))))); }); (num(t261826) * num(({ const Value t261824 = e_109378; ({ const Value t261825[] = {Value(0.0), Value(6.0)}; invoke(t261824, NM(651), SITE(170558), t261825, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159724
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value e_109441 = c[0]; 
return Value((num(({ const Value t262338[] = {e_109441, TX(610), TX(14484), TX(2273)}; call(G.at16_5326, undefined, t262338, uint32_t(4)); })) * 0.7));
}
// function 159753
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109469 = c[0]; 
return Value((({ double t262516 = ({ Value t262515 = ({ const Value t262513 = get(e_109469, NM(1743), SITE(170870)); truthy(t262513) ? t262513 : ({ const Value t262512[] = {e_109469, TX(2213)}; call(G.at16_5326, undefined, t262512, uint32_t(2)); }); }); (num(t262515) * num(({ const Value t262514[] = {get(e_109469, NM(578), SITE(170871)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262514, uint32_t(3)); }))); }); (t262516 * double(less(get(e_109469, NM(490), SITE(170872)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159791
Value w18828(const Call& c) { (void)c;     Value e_109499 = c[0]; 
return Value(1.0);
}
// function 159919
Value w18905(const Call& c) { (void)c;     Value e_109581 = c[0]; 
return Value((({ double t263077 = ({ double t263076 = ({ Value t263073 = ({ const bool t263071 = equal(get(e_109581, NM(650), SITE(171160)), TX(14454)); t263071 ? Value(t263071) : Value((0.8 * double(equal(get(e_109581, NM(650), SITE(171161)), TX(14469))))); }); (num(t263073) * ({ double t263072 = (num(get(e_109581, NM(426), SITE(171162))) * 2.2); (t263072 + (0.5 * num(get(e_109581, NM(607), SITE(171163))))); })); }); (t263076 * num(({ const Value t263074 = e_109581; ({ const Value t263075[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t263074, NM(678), SITE(171164), t263075, uint32_t(3)); }); }))); }); (t263077 * double(less(get(e_109581, NM(490), SITE(171165)), Value(14.0), 1))); }) * 1.6));
}
// clear 159995
Value w18982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t263599 = 0.0; set(self, NM(174), Value(t263599), SITE(171465)); t263599; });
(void)({ const Value t263600 = Value(array()); set(self, NM(1015), t263600, SITE(171466)); t263600; });
(void)({ const Value t263601 = Value(array()); set(self, NM(2162), t263601, SITE(171467)); t263601; });
(void)({ const Value t263602 = construct(global(NM(679), SITE(171468)), nullptr, uint32_t(0)); set(self, NM(3167), t263602, SITE(171469)); t263602; });
(void)({ const Value t263603 = construct(global(NM(679), SITE(171470)), nullptr, uint32_t(0)); set(self, NM(12), t263603, SITE(171471)); t263603; });
(void)({ const Value t263604 = construct(global(NM(679), SITE(171472)), nullptr, uint32_t(0)); set(self, NM(4067), t263604, SITE(171473)); t263604; });
(void)({ const Value t263605 = Value(array()); set(self, NM(4068), t263605, SITE(171474)); t263605; });
(void)({ const double t263606 = 0.0; set(self, NM(3658), Value(t263606), SITE(171475)); t263606; });
(void)({ const double t263607 = 0.0; set(self, NM(113), Value(t263607), SITE(171476)); t263607; });
(void)({ const double t263609 = (8.0 + (20.0 * num(({ const Value t263608 = self; invoke(t263608, NM(1383), SITE(171477), nullptr, uint32_t(0)); })))); set(self, NM(723), Value(t263609), SITE(171478)); t263609; });
(void)({ const double t263610 = 0.0; set(self, NM(780), Value(t263610), SITE(171479)); t263610; });
(void)({ const double t263611 = (-9.0); set(self, NM(256), Value(t263611), SITE(171480)); t263611; });
(void)({ const double t263612 = (-1000000000.0); set(self, NM(3480), Value(t263612), SITE(171481)); t263612; });
(void)({ const bool t263613 = false; set(self, NM(4069), Value(t263613), SITE(171482)); t263613; });
(void)({ const Value t263614 = null; set(self, NM(1766), t263614, SITE(171483)); t263614; });
(void)({ const double t263615 = (-1000000000.0); set(self, NM(1451), Value(t263615), SITE(171484)); t263615; });
(void)({ const double t263616 = (-1000000000.0); set(self, NM(3119), Value(t263616), SITE(171485)); t263616; });
(void)({ const Value t263617 = Value(array()); set(self, NM(479), t263617, SITE(171486)); t263617; });
(void)({ const Value t263618 = null; set(self, NM(549), t263618, SITE(171487)); t263618; });
(void)({ const double t263619 = 0.0; set(self, NM(144), Value(t263619), SITE(171488)); t263619; });
(void)({ const double t263620 = 0.0; set(self, NM(4061), Value(t263620), SITE(171489)); t263620; });
(void)({ const Value t263621 = Value(object()); set(self, NM(2190), t263621, SITE(171490)); t263621; });
(void)({ const Value t263622 = Value(object()); set(self, NM(4070), t263622, SITE(171491)); t263622; });
(void)({ const double t263623 = 0.0; set(self, NM(4071), Value(t263623), SITE(171492)); t263623; });
(void)({ const Value t263624 = null; set(self, NM(4072), t263624, SITE(171493)); t263624; });
(void)({ const Value t263625 = null; set(self, NM(653), t263625, SITE(171494)); t263625; });
(void)({ const double t263627 = (70.0 + (90.0 * num(({ const Value t263626 = self; invoke(t263626, NM(1383), SITE(171495), nullptr, uint32_t(0)); })))); set(self, NM(660), Value(t263627), SITE(171496)); t263627; });
(void)({ const Value t263628 = Value(array()); set(self, NM(51), t263628, SITE(171497)); t263628; });
(void)({ const double t263629 = 3.0; set(self, NM(211), Value(t263629), SITE(171498)); t263629; });
(void)({ const Value t263631 = ({ const Value t263630 = get(self, NM(1911), SITE(171499)); !t263630.none() ? t263630 : Value(0.0); }); set(self, NM(1911), t263631, SITE(171500)); t263631; });
return undefined;
}
// ground 161362
Value w19142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110254 = c[0]; Value t265876 = c[1]; if (t265876.undef()) t265876 = Value(0.0); Value h4_110255 = t265876; 
return Value(({ double t265883 = ({ double t265877 = (-Jmin(9.0, (num(d_110254) / 45.0))); (t265877 * (less(h4_110255, Value(25.0), 1) ? 0.25 : (less(h4_110255, Value(8.0), 1) ? 0.6 : 1.0))); }); (t265883 * (truthy(({ Value t265879; t265879 = ({ const Value t265881 = ({ const Value t265880 = get(get(self, NM(4106), SITE(173659)), NM(549), SITE(173660)); if (t265880.none()) goto L265878; get(t265880, NM(4073), SITE(173661)); }); if (t265881.none()) goto L265878; ({ const Value t265882[] = {TX(492)}; invoke(t265881, NM(84), SITE(173662), t265882, uint32_t(1)); }); }); L265878: t265879; })) ? 0.5 : 1.0)); }));
}
// hall 161481
Value w19148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110319 = ({ const Value t266099 = ({ Value t266097; t266097 = ({ const Value t266098 = get(get(self, NM(4106), SITE(173854)), NM(549), SITE(173855)); if (t266098.none()) goto L266096; get(t266098, NM(4076), SITE(173856)); }); L266096: t266097; }); truthy(t266099) ? t266099 : TX(265); }); Value H7_110320 = ({ const Value t266101 = self; Value t266100 = get(t266101, NM(102), SITE(173857)); if (!truthy(t266100)) { t266100 = Value(object()); set(t266101, NM(102), t266100, SITE(173858)); } t266100; });
if ((({ Value t266102 = get(H7_110320, NM(267), SITE(173859)); equal(t266102, get(self, NM(2205), SITE(173860))); }) && equal(get(H7_110320, NM(83), SITE(173861)), kind3_110319))) {
return get(H7_110320, NM(664), SITE(173862));
}
Value c2_110321 = get(self, NM(2205), SITE(173863));
if (truthy(({ const bool t266104 = ({ Value t266103 = get(H7_110320, NM(267), SITE(173864)); equal(t266103, get(self, NM(2205), SITE(173865))); }); !t266104 ? Value(t266104) : get(H7_110320, NM(143), SITE(173866)); }))) {
{
Value old3_110326 = get(H7_110320, NM(143), SITE(173867)); Value o2_110327 = get(H7_110320, NM(664), SITE(173868));
(void)({ const Value t266105 = get(old3_110326, NM(870), SITE(173869)); ({ const Value t266106[] = {Value(0.0), get(c2_110321, NM(4026), SITE(173870)), Value(0.8)}; invoke(t266105, NM(4028), SITE(173871), t266106, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(173872)), NM(4121), SITE(173873)))) {
(void)({ const Value t266107[] = {Value(function(w19149, "", 0, {old3_110326, o2_110327}, 2)), Value(5000.0)}; call(global(NM(223), SITE(173874)), undefined, t266107, uint32_t(2)); });
}
}
}
Value b_110322 = ({ const Value t266109 = ({ const Value t266112 = H7_110320; Value t266111 = get(t266112, NM(93), SITE(173875)); if (!truthy(t266111)) { t266111 = Value(object()); set(t266112, NM(93), t266111, SITE(173876)); } t266111; }); const Value t266110 = add(kind3_110319, get(c2_110321, NM(4140), SITE(173877))); Value t266108 = element(t266109, t266110); if (!truthy(t266108)) { t266108 = ({ const Value t266113 = self; ({ const Value t266114[] = {c2_110321, element(G.ECHO_5350, kind3_110319)}; invoke(t266113, NM(48), SITE(173878), t266114, uint32_t(2)); }); }); put(t266109, t266110, t266108); } t266108; });
Value v_110323 = ({ const Value t266115 = c2_110321; invoke(t266115, NM(4143), SITE(173879), nullptr, uint32_t(0)); }); Value low9_110324 = ({ const Value t266116 = c2_110321; invoke(t266116, NM(4045), SITE(173880), nullptr, uint32_t(0)); }); Value out10_110325 = ({ const Value t266117 = c2_110321; invoke(t266117, NM(4044), SITE(173881), nullptr, uint32_t(0)); });
(void)({ const bool t266118 = false; set(v_110323, NM(4144), Value(t266118), SITE(173882)); t266118; });
(void)({ const Value t266119 = b_110322; set(v_110323, NM(1781), t266119, SITE(173883)); t266119; });
(void)({ const Value t266120 = TX(14431); set(low9_110324, NM(199), t266120, SITE(173884)); t266120; });
(void)({ const double t266121 = 180.0; set(get(low9_110324, NM(4046), SITE(173885)), NM(114), Value(t266121), SITE(173886)); t266121; });
(void)({ const Value t266122 = low9_110324; ({ const Value t266123[] = {v_110323}; invoke(t266122, NM(4036), SITE(173887), t266123, uint32_t(1)); }); });
(void)({ const Value t266124 = v_110323; ({ const Value t266125[] = {out10_110325}; invoke(t266124, NM(4036), SITE(173888), t266125, uint32_t(1)); }); });
(void)({ const Value t266126 = out10_110325; ({ const Value t266127[] = {get(self, NM(2380), SITE(173889))}; invoke(t266126, NM(4036), SITE(173890), t266127, uint32_t(1)); }); });
(void)({ const Value t266128 = c2_110321; set(H7_110320, NM(267), t266128, SITE(173891)); t266128; });
(void)({ const Value t266129 = kind3_110319; set(H7_110320, NM(83), t266129, SITE(173892)); t266129; });
(void)({ const Value t266130 = low9_110324; set(H7_110320, NM(664), t266130, SITE(173893)); t266130; });
(void)({ const Value t266131 = out10_110325; set(H7_110320, NM(143), t266131, SITE(173894)); t266131; });
return low9_110324;
}
// function 161861
Value w19189(const Call& c) { (void)c;   const double t_110496 = num(c.fn->held_()[0]);  Value q3_110498 = c[0]; 
return Value(less(get(q3_110498, NM(81), SITE(174360)), Value(t_110496), 2));
}
// options 162024
Value w19203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110563 = c[0]; 
const Value t266830 = get(self, NM(76), SITE(174537)); needObject(t266830); Value who3_110564 = get(t266830, NM(425), SITE(174538)); Value wild3_110565 = get(t266830, NM(110), SITE(174539));
(void)({ const Value t266831 = global(NM(50), SITE(174540)); ({ const Value t266832[] = {get(self, NM(76), SITE(174541)), o_110563}; invoke(t266831, NM(55), SITE(174542), t266832, uint32_t(2)); }); });
(void)({ Value t266834 = get(self, NM(76), SITE(174545)); ({ const double t266833 = (equal(get(get(self, NM(76), SITE(174543)), NM(425), SITE(174544)), Value(1.0)) ? 1.0 : 0.0); set(t266834, NM(425), Value(t266833), SITE(174546)); t266833; }); });
(void)({ const Value t266835 = self; invoke(t266835, NM(482), SITE(174547), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(174548)), NM(2503), SITE(174549)))) {
(void)({ const Value t266836 = self; invoke(t266836, NM(2584), SITE(174550), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t266837 = get(self, NM(2547), SITE(174551)); !truthy(t266837) ? t266837 : Value((!equal(who3_110564, get(get(self, NM(76), SITE(174552)), NM(425), SITE(174553))) || !equal(wild3_110565, get(get(self, NM(76), SITE(174554)), NM(110), SITE(174555))))); }))) {
(void)({ const Value t266838 = self; invoke(t266838, NM(818), SITE(174556), nullptr, uint32_t(0)); });
}
return undefined;
}
// at 162065
static Sleeper g19213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_110576 = c[0]; 
if ((equal(id_110576, get(self, NM(1136), SITE(174601))) || !truthy(id_110576))) {
co_return undefined;
}
(void)({ const Value t266876 = id_110576; set(self, NM(1136), t266876, SITE(174602)); t266876; });
Value all6_110577 = (co_await Wait{({ const Value t266878 = self; Value t266877 = get(t266878, NM(1165), SITE(174603)); if (!truthy(t266877)) { t266877 = ({ const Value t266883 = ({ const Value t266881 = ({ const Value t266879[] = {({ const Value t266880[] = {TX(14547), TX(13947)}; construct(global(NM(3561), SITE(174606)), t266880, uint32_t(2)); })}; call(global(NM(1321), SITE(174605)), undefined, t266879, uint32_t(1)); }); ({ const Value t266882[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t266881, NM(1332), SITE(174607), t266882, uint32_t(1)); }); }); ({ const Value t266884[] = {Value(function(w19215, "", 0, {}, 2))}; invoke(t266883, NM(2816), SITE(174608), t266884, uint32_t(1)); }); }); set(t266878, NM(1165), t266877, SITE(174604)); } t266877; })});
if (!equal(get(self, NM(1136), SITE(174609)), id_110576)) {
co_return undefined;
}
Value was_110578 = get(self, NM(876), SITE(174610)); Value d_110579 = element(all6_110577, id_110576);
(void)({ const Value t266885 = null; set(self, NM(876), t266885, SITE(174611)); t266885; });
if (truthy(d_110579)) {
{
Value V5_110581 = Value(object());
for (Walk t266886(({ const Value t266892 = global(NM(50), SITE(174612)); ({ const Value t266893[] = {get(d_110579, NM(210), SITE(174613))}; invoke(t266892, NM(71), SITE(174614), t266893, uint32_t(1)); }); })); t266886.next();) { const Value t266887 = listOf(t266886.now()); Value name_110582 = element(t266887, 0.0); const Value t266888 = listOf(element(t266887, 1.0)); Value text2_110583 = element(t266888, 0.0); Value t266889 = element(t266888, 1.0); if (t266889.undef()) t266889 = Value(0.0); Value rank_110584 = t266889; Value t266890 = element(t266888, 2.0); if (t266890.undef()) t266890 = TX(2579); Value mood_110585 = t266890; Value t266891 = element(t266888, 3.0); if (t266891.undef()) t266891 = Value(0.2); Value wild3_110586 = t266891; Value when2_110587 = element(t266888, 4.0);
(void)({ const Value t266901 = ({ const Value t266895 = V5_110581; const Value t266896 = ({ const Value t266897 = name_110582; ({ const Value t266898[] = {Value(0.0), ({ const Value t266899 = name_110582; ({ const Value t266900[] = {TX(2883)}; invoke(t266899, NM(230), SITE(174615), t266900, uint32_t(1)); }); })}; invoke(t266897, NM(74), SITE(174616), t266898, uint32_t(2)); }); }); Value t266894 = element(t266895, t266896); if (!truthy(t266894)) { t266894 = Value(array()); put(t266895, t266896, t266894); } t266894; }); ({ const Value t266902[] = {made(SHAPE(2648), {add(add(id_110576, TX(115)), name_110582), name_110582, text2_110583, Value(Jmax(2.2, (num(lengthOf(text2_110583, SITE(174617))) / 17.0))), Value(true), rank_110584, mood_110585, wild3_110586, when2_110587})}; invoke(t266901, NM(2), SITE(174618), t266902, uint32_t(1)); }); });
}
(void)({ const Value t266903 = made(SHAPE(2649), {id_110576, Value(!!truthy(get(d_110579, NM(484), SITE(174619)))), get(d_110579, NM(1473), SITE(174620)), V5_110581}); set(self, NM(876), t266903, SITE(174621)); t266903; });
}
}
(void)({ const bool t266905 = !!truthy(({ const Value t266904 = get(self, NM(876), SITE(174622)); truthy(t266904) ? t266904 : was_110578; })); set(self, NM(805), Value(t266905), SITE(174623)); t266905; });
if (truthy(get(self, NM(2547), SITE(174624)))) {
{
if (truthy(({ const Value t266912 = ({ Value t266907; t266907 = ({ const Value t266908 = get(self, NM(876), SITE(174625)); if (t266908.none()) goto L266906; get(t266908, NM(484), SITE(174626)); }); L266906: t266907; }); truthy(t266912) ? t266912 : ({ Value t266910; t266910 = ({ const Value t266911 = was_110578; if (t266911.none()) goto L266909; get(t266911, NM(484), SITE(174627)); }); L266909: t266910; }); }))) {
{
(void)({ const Value t266913 = self; invoke(t266913, NM(2584), SITE(174628), nullptr, uint32_t(0)); });
(void)({ const Value t266914 = self; invoke(t266914, NM(818), SITE(174629), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(876), SITE(174630)))) {
(void)({ Value t266916; t266916 = ({ const Value t266917 = self; const Value t266918 = get(t266917, NM(510), SITE(174631)); if (t266918.none()) goto L266915; call(t266918, t266917, nullptr, uint32_t(0)); }); L266915: t266916; });
}
}
}
}
co_return undefined;
}
Value w19213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162186
Value w19240(const Call& c) { (void)c;     Value e_110663 = c[0]; 
return ({ const Value t267163 = global(NM(2498), SITE(174798)); ({ const Value t267164[] = {TX(14549), e_110663}; invoke(t267163, NM(32), SITE(174799), t267164, uint32_t(2)); }); });
}
// function 162657
Value w19328(const Call& c) { (void)c;     Value a2_110908 = c[0]; 
return get(a2_110908, NM(1963), SITE(175487));
}
// open 163766
Value w19406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111376 = c[0]; 
Value s2_111377 = get(self, NM(103), SITE(176668)); Value H7_111378 = ({ const Value t269424 = w_111376; ({ const Value t269425[] = {s2_111377}; invoke(t269424, NM(42), SITE(176669), t269425, uint32_t(1)); }); }); Value a2_111379 = ({ const Value t269426 = w_111376; ({ const Value t269427[] = {s2_111377}; invoke(t269426, NM(694), SITE(176670), t269427, uint32_t(1)); }); }); Value height_111380 = Value(function(w19407, "height", 1, {s2_111377, H7_111378, w_111376}, 2));
return ({ const Value t269428 = global(NM(50), SITE(176671)); ({ const Value t269429[] = {({ const Value t269430 = global(NM(50), SITE(176672)); ({ const Value t269431[] = {({ const Value t269432 = get(w_111376, NM(1188), SITE(176673)); truthy(t269432) ? t269432 : w_111376; })}; invoke(t269430, NM(1608), SITE(176674), t269431, uint32_t(1)); }); }), made(SHAPE(2679), {a2_111379, H7_111378, height_111380, Value(function(w19408, "heading", 0, {a2_111379}, 2)), Value(function(w19409, "lanes", 0, {}, 2)), Value(function(w19410, "blind", 0, {}, 2)), Value(function(w19411, "wires", 0, {}, 2)), null, null, Value(function(w19412, "list", 3, {w_111376}, 2)), Value(function(w19413, "at", 2, {w_111376, height_111380, a2_111379, s2_111377, H7_111378, self}, 2))})}; invoke(t269428, NM(55), SITE(176675), t269429, uint32_t(2)); }); });
}
// place 164092
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_111642 = c[0]; Value finish2_111643 = c[1]; Value m3_111644 = c[2]; 
Value K2_111645 = get(self, NM(1195), SITE(177190)); const Value t270013 = K2_111645; needObject(t270013); Value c2_111646 = get(t270013, NM(186), SITE(177191)); Value box11_111647 = get(t270013, NM(476), SITE(177192)); Value right2_111648 = get(t270013, NM(595), SITE(177193)); Value L5_111649 = get(t270013, NM(207), SITE(177194)); Value here3_111650 = get(t270013, NM(501), SITE(177195)); Value s2_111651 = get(t270013, NM(103), SITE(177196)); Value lit8_111652 = get(t270013, NM(66), SITE(177197)); Value yh_111653 = get(t270013, NM(856), SITE(177198)); Value S44_111654 = get(t270013, NM(1902), SITE(177199)); Value snow2_111655 = get(t270013, NM(561), SITE(177200)); double lift6_111656 = (num(foot8_111642) - num(yh_111653)); Value x02_111657 = ({ Value t270015 = get(box11_111647, NM(7), SITE(177201)); add(t270015, Value(({ Value t270014 = get(box11_111647, NM(4), SITE(177202)); (num(t270014) * num(get(K2_111645, NM(81), SITE(177203)))); }))); }); Value sc_111658 = Value(function(w19453, "sc", 1, {m3_111644}, 2)); Value PX_111659 = Value(function(w19454, "PX", 2, {x02_111657, s2_111651, sc_111658, m3_111644}, 2)); Value PY_111660 = Value(function(w19455, "PY", 2, {foot8_111642, Value(lift6_111656), sc_111658, m3_111644}, 2)); Value hz_111661 = Value(function(w19456, "hz", 1, {here3_111650}, 2)); Value cover3_111662 = get(K2_111645, NM(613), SITE(177204)); Value now4_111663 = get(self, NM(502), SITE(177205)); double warm16_111664 = (truthy(get(S44_111654, NM(607), SITE(177206))) ? 0.58 : 0.46);
Value q8_111665 = Value(function(w19457, "q8", 1, {}, 2)); Value key7_111666 = ({ Value t270025 = add(({ Value t270024 = add(({ Value t270023 = add(({ Value t270022 = add(({ const Value t270021 = ({ const Value t270019 = ({ Arr* t270016 = array(2); spread(t270016, ({ const Value t270017 = L5_111649; ({ const Value t270018[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t270017, NM(193), SITE(177207), t270018, uint32_t(1)); }); })); spread(t270016, get(L5_111649, NM(579), SITE(177208))); Value{t270016}; }); ({ const Value t270020[] = {q8_111665}; invoke(t270019, NM(16), SITE(177209), t270020, uint32_t(1)); }); }); invoke(t270021, NM(17), SITE(177210), nullptr, uint32_t(0)); }), TX(254)); add(t270022, Value(Jround((num(lit8_111652) * 12.0)))); }), TX(254)); add(t270023, Value(Jround((num(cover3_111662) * 10.0)))); }), TX(254)); add(t270024, Value(Jround((num(f19456(Value(0.0), here3_111650)) * 30.0)))); }), TX(254)); add(t270025, Value(Jround((num(f19456(Value(60.0), here3_111650)) * 30.0)))); });
if ((!equal(get(self, NM(4171), SITE(177211)), key7_111666) || !equal(get(self, NM(4172), SITE(177212)), S44_111654))) {
{
(void)({ const Value t270026 = key7_111666; set(self, NM(4171), t270026, SITE(177213)); t270026; });
(void)({ const Value t270027 = S44_111654; set(self, NM(4172), t270027, SITE(177214)); t270027; });
(void)({ const Value t270028 = construct(global(NM(679), SITE(177215)), nullptr, uint32_t(0)); set(self, NM(4173), t270028, SITE(177216)); t270028; });
}
}
Value I2_111667 = get(self, NM(4173), SITE(177217));
(void)({ const Value t270029 = made(SHAPE(2689), {PX_111659, PY_111660, sc_111658, m3_111644, foot8_111642, hz_111661}); set(self, NM(876), t270029, SITE(177218)); t270029; });
if (truthy(get(S44_111654, NM(565), SITE(177219)))) {
(void)({ const Value t270030 = self; ({ const Value t270031[] = {PX_111659, PY_111660, m3_111644, foot8_111642}; invoke(t270030, NM(4174), SITE(177220), t270031, uint32_t(4)); }); });
}
{
Value wide4_111698 = ({ const Value t270032 = get(S44_111654, NM(62), SITE(177221)); truthy(t270032) ? t270032 : Value(12.1); }); double y12_111699 = f19455(Value(0.0), wide4_111698, foot8_111642, lift6_111656, sc_111658, m3_111644); Value g_111700 = ({ const Value t270033 = c2_111646; ({ const Value t270034[] = {Value(0.0), Value(y12_111699), Value(0.0), foot8_111642}; invoke(t270033, NM(301), SITE(177222), t270034, uint32_t(4)); }); });
(void)({ const Value t270035 = g_111700; ({ const Value t270036[] = {Value(0.0), f19460(wide4_111698, L5_111649, S44_111654, lit8_111652, cover3_111662, snow2_111655, hz_111661, here3_111650)}; invoke(t270035, NM(45), SITE(177223), t270036, uint32_t(2)); }); });
(void)({ const Value t270037 = g_111700; ({ const Value t270038[] = {Value(1.0), f19460(Value(0.0), L5_111649, S44_111654, lit8_111652, cover3_111662, snow2_111655, hz_111661, here3_111650)}; invoke(t270037, NM(45), SITE(177224), t270038, uint32_t(2)); }); });
(void)({ const Value t270039 = g_111700; set(c2_111646, NM(27), t270039, SITE(177225)); t270039; });
(void)({ const Value t270040 = c2_111646; ({ const Value t270041[] = {get(box11_111647, NM(7), SITE(177226)), Value(y12_111699), get(box11_111647, NM(4), SITE(177227)), Value(((num(foot8_111642) - y12_111699) + 1.0))}; invoke(t270040, NM(46), SITE(177228), t270041, uint32_t(4)); }); });
}
double far8_111670 = f19453(Value(60.0), m3_111644); double n0_111671 = (std::floor(({ double t270042 = (num(s2_111651) - ((num(x02_111657) - num(get(box11_111647, NM(7), SITE(177229)))) / far8_111670)); (t270042 / G.G13_4377); })) - 1.0); double n12_111672 = std::ceil(({ Value t270043 = add(s2_111651, Value(((num(right2_111648) - num(x02_111657)) / far8_111670))); (num(t270043) / G.G13_4377); })); Value P15_111673 = Value(array());
{ double n3_111704 = n0_111671;
for (; (n3_111704 <= n12_111672); (n3_111704 = (n3_111704 + 1.0))) {
{
Value q2_111705 = ({ const Value t270045 = self; ({ const Value t270046[] = {Value(n3_111704), finish2_111643}; invoke(t270045, NM(1945), SITE(177230), t270046, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_111705, NM(117), SITE(177231)), SITE(177232)))) {
(void)({ const Value t270047 = P15_111673; ({ const Value t270048[] = {q2_111705}; invoke(t270047, NM(2), SITE(177233), t270048, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t270051 = ({ const Value t270049 = P15_111673; ({ const Value t270050[] = {Value(function(w19461, "", 1, {}, 2))}; invoke(t270049, NM(206), SITE(177234), t270050, uint32_t(1)); }); }); set(self, NM(220), t270051, SITE(177235)); t270051; });
(void)({ const Value t270052 = Value(function(w19462, "", 3, {I2_111667, hz_111661, L5_111649, lit8_111652, Value(warm16_111664), cover3_111662, snow2_111655, here3_111650}, 2)); set(self, NM(372), t270052, SITE(177236)); t270052; });
double thin4_111674 = (0.65 + (0.4 * num(({ const Value t270053[] = {Value(((16.0 - num(m3_111644)) / 7.0))}; call(G.clamp4_264, undefined, t270053, uint32_t(1)); })))); Value at19_111675 = ({ const Value t270054 = P15_111673; ({ const Value t270055[] = {Value(function(w19463, "", 0, {}, 2))}; invoke(t270054, NM(16), SITE(177237), t270055, uint32_t(1)); }); }); Value fk_111676 = ({ const Value t270056 = P15_111673; ({ const Value t270057[] = {Value(function(w19464, "", 0, {}, 2))}; invoke(t270056, NM(16), SITE(177238), t270057, uint32_t(1)); }); }); double w_111677 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t270059 = (1.1 * num(m3_111644)); (t270059 * num(({ const Value t270058 = get(global(NM(2407), SITE(177239)), NM(422), SITE(177240)); truthy(t270058) ? t270058 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__111678 = Value(function(w19465, "q_", 1, {}, 2)); double li_111679 = (Jround((num(lit8_111652) * 10.0)) / 10.0); Value sheet10_111680 = (truthy(({ const Value t270069 = P15_111673; ({ const Value t270070[] = {Value(function(w19466, "", 1, {}, 2))}; invoke(t270069, NM(73), SITE(177248), t270070, uint32_t(1)); }); })) ? ({ Value t270067 = Value(function(w19467, "", 1, {L5_111649, Value(warm16_111664), Value(li_111679), hz_111661, here3_111650}, 2)); Value t270068 = ({ const Value t270060 = global(NM(2604), SITE(177241)); ({ const Value t270061[] = {listed({Value(w_111677), ({ const Value t270062 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t270063[] = {Value(function(w19468, "", 1, {L5_111649, q__111678}, 2))}; invoke(t270062, NM(16), SITE(177242), t270063, uint32_t(1)); }); }), ({ const Value t270064 = get(L5_111649, NM(579), SITE(177243)); ({ const Value t270065[] = {q__111678}; invoke(t270064, NM(16), SITE(177244), t270065, uint32_t(1)); }); }), Value(li_111679), ({ const Value t270066 = get(S44_111654, NM(607), SITE(177245)); truthy(t270066) ? t270066 : Value(0.0); })})}; invoke(t270060, NM(2605), SITE(177246), t270061, uint32_t(1)); }); }); f4440(t270067, t270068, w_111677, get(S44_111654, NM(505), SITE(177247))); }) : null); Value hop2_111681 = ({ const Value t270071[] = {({ const Value t270072 = get(self, NM(403), SITE(177249)); truthy(t270072) ? t270072 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t270071, uint32_t(3)); });
for (Walk t270073(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t270073.next();) { Value to2_111714 = t270073.now();
{ double j_111715 = 0.0;
for (; ({ double t270075 = j_111715; less(Value(t270075), lengthOf(P15_111673, SITE(177250)), 0); }); (j_111715 = (j_111715 + 1.0))) {
{
Value l_111716 = get(element(P15_111673, j_111715), NM(117), SITE(177251)); Value F6_111717 = get(element(P15_111673, j_111715), NM(505), SITE(177252));
Value i_111718 = element(at19_111675, j_111715); Value e_111719 = element(fk_111676, j_111715); Value col_111720 = null; bool open11_111721 = false;
{ for (; ; ) {
{
Value f3_111722 = element(l_111716, i_111718); Value q2_111723 = element(F6_111717, e_111719); bool a1_111724 = (!equal(f3_111722, ({ 0.0; undefined; })) && less(get(f3_111722, NM(550), SITE(177253)), to2_111714, 3)); bool b1_111725 = (!equal(q2_111723, ({ 0.0; undefined; })) && less(element(q2_111723, 1.0), to2_111714, 3));
if ((!a1_111724 && !b1_111725)) {
break;
}
if ((a1_111724 && !(b1_111725 && ({ Value t270077 = element(q2_111723, 1.0); less(t270077, get(f3_111722, NM(550), SITE(177254)), 1); })))) {
{
(i_111718 = Value((num(i_111718) + 1.0)));
Value p_111740 = get(f3_111722, NM(124), SITE(177255)); double z_111741 = f19453(get(f3_111722, NM(550), SITE(177256)), m3_111644);
if ((({ Value t270078 = get(f3_111722, NM(322), SITE(177257)); !equal(t270078, ({ 0.0; undefined; })); }) && (({ Value t270079 = add(x02_111657, Value(((num(get(f3_111722, NM(322), SITE(177258))) - num(s2_111651)) * z_111741))); less(t270079, Value((num(get(box11_111647, NM(7), SITE(177259))) - 40.0)), 0); }) || ({ Value t270080 = add(x02_111657, Value(((num(get(f3_111722, NM(321), SITE(177260))) - num(s2_111651)) * z_111741))); less(t270080, add(right2_111648, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t270081 = get(f3_111722, NM(2462), SITE(177261)); equal(t270081, ({ 0.0; undefined; })); })) {
{
const Value t270082 = listOf(p_111740); Value p0_111751 = element(t270082, 0.0); Value p1_111752 = element(t270082, 1.0); Value p2_111753 = element(t270082, 2.0); Value p3_111754 = element(t270082, 3.0);
(void)({ const double t270086 = (({ Value t270083 = element(p0_111751, 0.0); Value t270084 = element(p1_111752, 0.0); Value t270085 = element(p2_111753, 0.0); Jmax(Jmax(Jmax(num(t270083), num(t270084)), num(t270085)), num(element(p3_111754, 0.0))); }) + 1.0); set(f3_111722, NM(322), Value(t270086), SITE(177262)); t270086; });
(void)({ const double t270090 = (({ Value t270087 = element(p0_111751, 0.0); Value t270088 = element(p1_111752, 0.0); Value t270089 = element(p2_111753, 0.0); Jmin(Jmin(Jmin(num(t270087), num(t270088)), num(t270089)), num(element(p3_111754, 0.0))); }) - 1.0); set(f3_111722, NM(321), Value(t270090), SITE(177263)); t270090; });
(void)({ const double t270092 = (({ Value t270091 = get(f3_111722, NM(322), SITE(177264)); (num(t270091) - num(get(f3_111722, NM(321), SITE(177265)))); }) - 2.0); set(f3_111722, NM(2462), Value(t270092), SITE(177266)); t270092; });
(void)({ const double t270100 = ({ double t270099 = ({ Value t270093 = element(p0_111751, 1.0); Value t270094 = element(p1_111752, 1.0); Value t270095 = element(p2_111753, 1.0); Jmax(Jmax(Jmax(num(t270093), num(t270094)), num(t270095)), num(element(p3_111754, 1.0))); }); (t270099 - ({ Value t270096 = element(p0_111751, 1.0); Value t270097 = element(p1_111752, 1.0); Value t270098 = element(p2_111753, 1.0); Jmin(Jmin(Jmin(num(t270096), num(t270097)), num(t270098)), num(element(p3_111754, 1.0))); })); }); set(f3_111722, NM(4175), Value(t270100), SITE(177267)); t270100; });
(void)({ const bool t270104 = ((({ Value t270101 = element(p0_111751, 2.0); equal(t270101, element(p1_111752, 2.0)); }) && ({ Value t270102 = element(p1_111752, 2.0); equal(t270102, element(p2_111753, 2.0)); })) && ({ Value t270103 = element(p2_111753, 2.0); equal(t270103, element(p3_111754, 2.0)); })); set(f3_111722, NM(212), Value(t270104), SITE(177268)); t270104; });
}
}
if (truthy(({ const Value t270107 = ({ const Value t270105 = get(f3_111722, NM(212), SITE(177269)); !truthy(t270105) ? t270105 : Value((((num(get(f3_111722, NM(2462), SITE(177270))) * z_111741) < thin4_111674) || ((num(get(f3_111722, NM(4175), SITE(177271))) * z_111741) < thin4_111674))); }); truthy(t270107) ? t270107 : Value(((num(({ Value t270106 = get(f3_111722, NM(2462), SITE(177272)); add(t270106, get(f3_111722, NM(4175), SITE(177273))); })) * z_111741) < (1.85 * thin4_111674))); }))) {
continue;
}
Value a2_111742 = ({ Value t270108 = element(element(p_111740, 0.0), 0.0); f19454(t270108, element(element(p_111740, 0.0), 2.0), x02_111657, s2_111651, sc_111658, m3_111644); }); Value b_111743 = ({ Value t270109 = element(element(p_111740, 1.0), 0.0); f19454(t270109, element(element(p_111740, 1.0), 2.0), x02_111657, s2_111651, sc_111658, m3_111644); }); Value g_111744 = ({ Value t270110 = element(element(p_111740, 2.0), 0.0); f19454(t270110, element(element(p_111740, 2.0), 2.0), x02_111657, s2_111651, sc_111658, m3_111644); }); Value h5_111745 = ({ Value t270111 = element(element(p_111740, 3.0), 0.0); f19454(t270111, element(element(p_111740, 3.0), 2.0), x02_111657, s2_111651, sc_111658, m3_111644); });
if ((((((less(a2_111742, get(box11_111647, NM(7), SITE(177274)), 0) && less(b_111743, get(box11_111647, NM(7), SITE(177275)), 0)) && less(g_111744, get(box11_111647, NM(7), SITE(177276)), 0)) && less(h5_111745, get(box11_111647, NM(7), SITE(177277)), 0)) || (((less(a2_111742, right2_111648, 1) && less(b_111743, right2_111648, 1)) && less(g_111744, right2_111648, 1)) && less(h5_111745, right2_111648, 1))) || (({ double t270113 = ({ double t270112 = std::fabs((num(a2_111742) - num(b_111743))); (t270112 + std::fabs((num(b_111743) - num(g_111744)))); }); (t270113 + std::fabs((num(g_111744) - num(h5_111745)))); }) < 0.3))) {
continue;
}
Value k_111746 = ({ Value t270114 = get(f3_111722, NM(186), SITE(177278)); double t270115 = f19459(get(f3_111722, NM(550), SITE(177279))); Value t270116 = get(f3_111722, NM(152), SITE(177280)); f19458(t270114, t270115, t270116, get(f3_111722, NM(174), SITE(177281)), I2_111667, hz_111661, L5_111649, lit8_111652, warm16_111664, cover3_111662, snow2_111655, here3_111650); });
if (!equal(k_111746, col_111720)) {
{
if (open11_111721) {
(void)({ const Value t270117 = c2_111646; invoke(t270117, NM(204), SITE(177282), nullptr, uint32_t(0)); });
}
(void)({ const Value t270118 = (col_111720 = k_111746); set(c2_111646, NM(27), t270118, SITE(177283)); t270118; });
(void)({ const Value t270119 = c2_111646; invoke(t270119, NM(119), SITE(177284), nullptr, uint32_t(0)); });
(void)(open11_111721 = true);
}
}
if (truthy(get(f3_111722, NM(171), SITE(177285)))) {
{
double r4_111755 = ((num(b_111743) - num(a2_111742)) / 2.0); double y2_111756 = ({ double t270121 = (num(({ Value t270120 = element(element(p_111740, 0.0), 1.0); add(t270120, element(element(p_111740, 2.0), 1.0)); })) / 2.0); f19455(Value(t270121), get(f3_111722, NM(550), SITE(177286)), foot8_111642, lift6_111656, sc_111658, m3_111644); });
(void)({ const Value t270122 = c2_111646; ({ const Value t270123[] = {b_111743, Value(y2_111756)}; invoke(t270122, NM(326), SITE(177287), t270123, uint32_t(2)); }); });
(void)({ const Value t270124 = c2_111646; ({ const Value t270125[] = {add(a2_111742, Value(r4_111755)), Value(y2_111756), Value(Jmax(0.3, r4_111755)), Value(0.0), Value(G.TAU67_5415)}; invoke(t270124, NM(275), SITE(177288), t270125, uint32_t(5)); }); });
continue;
}
}
double ya_111747 = ({ Value t270126 = element(element(p_111740, 0.0), 1.0); f19455(t270126, element(element(p_111740, 0.0), 2.0), foot8_111642, lift6_111656, sc_111658, m3_111644); }); double yb_111748 = ({ Value t270127 = element(element(p_111740, 1.0), 1.0); f19455(t270127, element(element(p_111740, 1.0), 2.0), foot8_111642, lift6_111656, sc_111658, m3_111644); }); double yg_111749 = ({ Value t270128 = element(element(p_111740, 2.0), 1.0); f19455(t270128, element(element(p_111740, 2.0), 2.0), foot8_111642, lift6_111656, sc_111658, m3_111644); }); double yh2_111750 = ({ Value t270129 = element(element(p_111740, 3.0), 1.0); f19455(t270129, element(element(p_111740, 3.0), 2.0), foot8_111642, lift6_111656, sc_111658, m3_111644); });
(void)({ const Value t270130[] = {c2_111646, a2_111742, Value(ya_111747), b_111743, Value(yb_111748), g_111744, Value(yg_111749), h5_111745, Value(yh2_111750)}; call(G.four3_5426, undefined, t270130, uint32_t(9)); });
continue;
}
}
(e_111719 = Value((num(e_111719) + 1.0)));
const Value t270131 = listOf(q2_111723); Value X_111726 = element(t270131, 0.0); Value d_111727 = element(t270131, 1.0); Value y_111728 = element(t270131, 2.0); Value who3_111729 = element(t270131, 3.0); Value die2_111730 = element(t270131, 4.0); Value h4_111731 = element(t270131, 5.0); Value sit2_111732 = element(t270131, 6.0); Value a__111733 = ({ const Value t270132[] = {Value(({ Value t270133 = get(self, NM(3122), SITE(177289)); (num(t270133) - (num(h4_111731) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270132, uint32_t(3)); }); Value x_111734 = f19454(X_111726, d_111727, x02_111657, s2_111651, sc_111658, m3_111644);
if (((less(a__111733, Value(0.02), 2) || less(x_111734, Value((num(get(box11_111647, NM(7), SITE(177290))) - 20.0)), 0)) || less(x_111734, add(right2_111648, Value(20.0)), 1))) {
continue;
}
if (open11_111721) {
{
(void)({ const Value t270134 = c2_111646; invoke(t270134, NM(204), SITE(177291), nullptr, uint32_t(0)); });
(void)(open11_111721 = false);
(void)(col_111720 = null);
}
}
double fr_111735 = f4439(now4_111663, die2_111730, ({ const Value t270135 = get(self, NM(403), SITE(177292)); truthy(t270135) ? t270135 : Value(0.0); })); double u_111736 = f19453(d_111727, m3_111644); double up6_111737 = (truthy(fr_111735) ? ({ double t270136 = ((std::fabs(std::sin(num(add(Value((num(now4_111663) * (3.0 + (2.0 * num(h4_111731))))), X_111726)))) * 0.1) * num(hop2_111681)); (t270136 - (truthy(sit2_111732) ? 0.0 : (num(y_111728) * 0.8))); }) : 0.0); double W1_111738 = ((1.1 * u_111736) * num(a__111733)); double y12_111739 = f19455(add((truthy(sit2_111732) ? Value((num(y_111728) - 0.46)) : y_111728), Value(up6_111737)), d_111727, foot8_111642, lift6_111656, sc_111658, m3_111644);
(void)({ const Value t270137 = c2_111646; ({ const Value t270138[] = {sheet10_111680, Value((num(who3_111729) * w_111677)), Value(((fr_111735 * 2.0) * w_111677)), Value(w_111677), Value((2.0 * w_111677)), Value((num(x_111734) - (W1_111738 / 2.0))), Value((y12_111739 - (2.0 * W1_111738))), Value(W1_111738), Value((2.0 * W1_111738))}; invoke(t270137, NM(47), SITE(177293), t270138, uint32_t(9)); }); });
}
} }
if (open11_111721) {
(void)({ const Value t270139 = c2_111646; invoke(t270139, NM(204), SITE(177294), nullptr, uint32_t(0)); });
}
(void)({ double t270141 = j_111715; ({ const Value t270140 = i_111718; put(at19_111675, Value(t270141), t270140); t270140; }); });
(void)({ double t270143 = j_111715; ({ const Value t270142 = e_111719; put(fk_111676, Value(t270143), t270142); t270142; }); });
}
} }
}
if (truthy(({ Value t270145; t270145 = ({ const Value t270146 = get(self, NM(234), SITE(177295)); if (t270146.none()) goto L270144; get(t270146, NM(1914), SITE(177296)); }); L270144: t270145; }))) {
(void)({ const Value t270147 = self; ({ const Value t270148[] = {c2_111646, Value(1.0)}; invoke(t270147, NM(1614), SITE(177297), t270148, uint32_t(2)); }); });
}
for (Walk t270149(P15_111673); t270149.next();) { Value q2_111757 = t270149.now();
for (Walk t270150(get(q2_111757, NM(1919), SITE(177298))); t270150.next();) { Value e_111758 = t270150.now();
{
Value x_111759 = ({ Value t270151 = get(e_111758, NM(477), SITE(177299)); f19454(t270151, get(e_111758, NM(550), SITE(177300)), x02_111657, s2_111651, sc_111658, m3_111644); });
if ((less(x_111759, Value((num(get(box11_111647, NM(7), SITE(177301))) - 90.0)), 0) || less(x_111759, add(right2_111648, Value(90.0)), 1))) {
continue;
}
for (Walk t270152(({ const Value t270154[] = {e_111758, now4_111663, ({ const Value t270155 = get(here3_111650, NM(578), SITE(177302)); truthy(t270155) ? t270155 : Value(0.0); })}; call(G.puffs3_4400, undefined, t270154, uint32_t(3)); })); t270152.next();) { const Value t270153 = listOf(t270152.now()); Value dx_111760 = element(t270153, 0.0); Value y_111761 = element(t270153, 1.0); Value r4_111762 = element(t270153, 2.0); Value a2_111763 = element(t270153, 3.0);
(void)({ Value t270159 = add(x_111759, Value((num(dx_111760) * f19453(get(e_111758, NM(550), SITE(177303)), m3_111644)))); double t270160 = f19455(y_111761, get(e_111758, NM(550), SITE(177304)), foot8_111642, lift6_111656, sc_111658, m3_111644); double t270161 = (num(r4_111762) * f19453(get(e_111758, NM(550), SITE(177305)), m3_111644)); double t270162 = (num(r4_111762) * f19453(get(e_111758, NM(550), SITE(177306)), m3_111644)); f2028(c2_111646, t270159, Value(t270160), Value(t270161), Value(t270162), ({ const Value t270156[] = {({ const Value t270157 = L5_111649; ({ const Value t270158[] = {get(e_111758, NM(186), SITE(177307))}; invoke(t270157, NM(193), SITE(177308), t270158, uint32_t(1)); }); }), get(e_111758, NM(186), SITE(177309)), Value((0.1 * num(lit8_111652)))}; call(G.mixc3_2555, undefined, t270156, uint32_t(3)); }), a2_111763); });
}
}
}
}
(void)({ const Value t270163 = Value(array()); set(self, NM(1931), t270163, SITE(177310)); t270163; });
(void)({ const Value t270164 = Value(array()); set(self, NM(766), t270164, SITE(177311)); t270164; });
for (Walk t270165(P15_111673); t270165.next();) { Value q2_111764 = t270165.now();
for (Walk t270166(get(q2_111764, NM(197), SITE(177312))); t270166.next();) { Value e_111765 = t270166.now();
{
Value x_111766 = ({ Value t270167 = get(e_111765, NM(477), SITE(177313)); f19454(t270167, get(e_111765, NM(550), SITE(177314)), x02_111657, s2_111651, sc_111658, m3_111644); });
if ((less(x_111766, Value((num(get(box11_111647, NM(7), SITE(177315))) - 40.0)), 1) && less(x_111766, add(right2_111648, Value(40.0)), 0))) {
(void)({ const Value t270168 = (truthy(get(e_111765, NM(461), SITE(177318))) ? get(self, NM(766), SITE(177316)) : get(self, NM(1931), SITE(177317))); ({ const Value t270169[] = {listed({x_111766, Value(({ Value t270170 = get(e_111765, NM(8), SITE(177319)); f19455(t270170, get(e_111765, NM(550), SITE(177320)), foot8_111642, lift6_111656, sc_111658, m3_111644); })), e_111765})}; invoke(t270168, NM(2), SITE(177321), t270169, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_111654, NM(565), SITE(177322)))) {
{
for (Walk t270171(get(self, NM(1931), SITE(177323))); t270171.next();) { const Value t270172 = listOf(t270171.now()); Value x_111767 = element(t270172, 0.0); Value y_111768 = element(t270172, 1.0); Value e_111769 = element(t270172, 2.0);
if (truthy(({ Value t270174; t270174 = ({ const Value t270175 = get(e_111769, NM(147), SITE(177324)); if (t270175.none()) goto L270173; get(t270175, NM(228), SITE(177325)); }); L270173: t270174; }))) {
{
double d_111770 = (num(m3_111644) * 0.5);
(void)({ const Value t270177 = ({ const Value t270176[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2554, undefined, t270176, uint32_t(1)); }); set(c2_111646, NM(27), t270177, SITE(177326)); t270177; });
(void)({ const Value t270178 = c2_111646; ({ const Value t270179[] = {Value((num(x_111767) - (1.5 * num(m3_111644)))), Value((num(y_111768) - (0.06 * num(m3_111644)))), Value((3.0 * num(m3_111644))), Value(Jmax(1.2, (0.1 * num(m3_111644))))}; invoke(t270178, NM(46), SITE(177327), t270179, uint32_t(4)); }); });
(void)({ double t270182 = (2.4 * num(m3_111644)); f2028(c2_111646, x_111767, y_111768, Value(t270182), Value(d_111770), ({ const Value t270180 = get(e_111769, NM(186), SITE(177328)); ({ const Value t270181[] = {Value(function(w19469, "", 1, {}, 2))}; invoke(t270180, NM(16), SITE(177329), t270181, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_111652, Value(0.04), 1)) {
for (Walk t270183(get(self, NM(766), SITE(177330))); t270183.next();) { const Value t270184 = listOf(t270183.now()); Value x_111772 = element(t270184, 0.0); Value y_111773 = element(t270184, 1.0); Value e_111774 = element(t270184, 2.0);
(void)({ double t270187 = ((num(get(e_111774, NM(61), SITE(177331))) * num(m3_111644)) * 1.1); double t270188 = ((num(get(e_111774, NM(61), SITE(177332))) * num(m3_111644)) * 0.7); Value t270189 = ({ const Value t270185 = get(e_111774, NM(186), SITE(177333)); ({ const Value t270186[] = {Value(function(w19470, "", 1, {}, 2))}; invoke(t270185, NM(16), SITE(177334), t270186, uint32_t(1)); }); }); f2028(c2_111646, x_111772, y_111773, Value(t270187), Value(t270188), t270189, Value((((0.34 * num(get(e_111774, NM(60), SITE(177335)))) * num(lit8_111652)) * 2.0))); });
}
}
return undefined;
}
// q8 164094
double f19457(Value v_111688) { 
return Jround((num(v_111688) / 6.0));
}
Value w19457(const Call& c) { (void)c;  return Value(f19457(c[0])); }
// of3 164635
Value w19530(const Call& c) { (void)c;     Value L5_112081 = c[0]; Value k_112082 = c[1]; 
return ({ const Value t270800 = L5_112081; ({ const Value t270801[] = {Value(function(w19531, "", 1, {k_112082}, 2))}; invoke(t270800, NM(208), SITE(177810), t270801, uint32_t(1)); }); });
}
// ahead2 165541
Value w19585(const Call& c) { (void)c;     Value a2_112330 = c[0]; Value b_112331 = c[1]; 
return (!truthy(a2_112330) ? b_112331 : ((!truthy(b_112331) || ({ Value t271633 = get(a2_112330, NM(550), SITE(178708)); less(t271633, get(b_112331, NM(550), SITE(178709)), 0); })) ? a2_112330 : b_112331));
}
// function 166729
Value w19683(const Call& c) { (void)c;     Value a2_112808 = c[0]; Value b_112809 = c[1]; 
return Value(({ Value t273303 = get(a2_112808, NM(103), SITE(180285)); (num(t273303) - num(get(b_112809, NM(103), SITE(180286)))); }));
}
// guide 167357
Value w19741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_112983 = c[0]; 
if (truthy(get(self, NM(203), SITE(181434)))) {
return null;
}
Value auto3_112984 = ({ const Value t274242 = ({ const Value t274239 = ({ const Value t274234[] = {get(({ const Value t274235 = get(self, NM(3851), SITE(181435)); invoke(t274235, NM(4193), SITE(181436), nullptr, uint32_t(0)); }), NM(2537), SITE(181437))}; call(G.helps_5486, undefined, t274234, uint32_t(1)); }); !truthy(t274239) ? t274239 : Value(!truthy(({ Value t274237; t274237 = ({ const Value t274238 = get(self, NM(4216), SITE(181438)); if (t274238.none()) goto L274236; get(t274238, NM(1891), SITE(181439)); }); L274236: t274237; }))); }); !truthy(t274242) ? t274242 : Value(!truthy(({ const Value t274240 = regex(TX(14664), ""); ({ const Value t274241[] = {get(get(get(self, NM(1098), SITE(181440)), NM(2454), SITE(181441)), NM(715), SITE(181442))}; invoke(t274240, NM(72), SITE(181443), t274241, uint32_t(1)); }); }))); }); Value D11_112985 = get(self, NM(1098), SITE(181444)); Value f3_112986 = get(self, NM(710), SITE(181445)); Value n3_112987 = get(self, NM(473), SITE(181446)); Value fresh5_112988 = ({ const Value t274245 = n3_112987; !truthy(t274245) ? t274245 : Value(({ double t274244 = ({ Value t274243 = get(self, NM(502), SITE(181447)); (num(t274243) - num(get(n3_112987, NM(174), SITE(181448)))); }); less(Value(t274244), get(n3_112987, NM(282), SITE(181449)), 0); })); }); Value booked_112989 = ({ const Value t274247 = ({ const Value t274246 = get(D11_112985, NM(639), SITE(181450)); !truthy(t274246) ? t274246 : Value(!truthy(get(D11_112985, NM(664), SITE(181451)))); }); !truthy(t274247) ? t274247 : Value(!equal(get(f3_112986, NM(777), SITE(181452)), TX(14400))); }); bool rest5_112990 = equal(({ Value t274249; t274249 = ({ const Value t274250 = get(f3_112986, NM(779), SITE(181453)); if (t274250.none()) goto L274248; get(t274250, NM(83), SITE(181454)); }); L274248: t274249; }), TX(55)); Value key7_112991 = (rest5_112990 ? TX(14688) : TX(14689));
Value k_112993 = (truthy(({ const Value t274253 = booked_112989; !truthy(t274253) ? t274253 : Value(!truthy(({ const Value t274252 = fresh5_112988; !truthy(t274252) ? t274252 : Value(equal(get(n3_112987, NM(152), SITE(181457)), TX(117))); }))); })) ? TX(3297) : (truthy(({ const Value t274251 = fresh5_112988; !truthy(t274251) ? t274251 : Value(!equal(get(n3_112987, NM(152), SITE(181456)), TX(2612))); })) ? get(n3_112987, NM(152), SITE(181455)) : TX(2)));
if (!truthy(k_112993)) {
return null;
}
Value next3_112994 = (equal(k_112993, TX(305)) ? ({ const Value t274254 = get(self, NM(500), SITE(181458)); ({ const Value t274255[] = {get(self, NM(1911), SITE(181459)), TX(54)}; invoke(t274254, NM(682), SITE(181460), t274255, uint32_t(2)); }); }) : (equal(k_112993, TX(14686)) ? ({ const Value t274256 = get(self, NM(500), SITE(181461)); ({ const Value t274257[] = {add(get(n3_112987, NM(123), SITE(181462)), Value(1.0)), get(n3_112987, NM(83), SITE(181463))}; invoke(t274256, NM(682), SITE(181464), t274257, uint32_t(2)); }); }) : null));
if (equal(k_112993, TX(14686))) {
return f19742(glue({TX(14690), (truthy(next3_112994) ? glue({TX(14691), ({ const Value t274258[] = {Value(({ double t274260 = ({ Value t274259 = get(next3_112994, NM(103), SITE(181465)); (num(t274259) - num(get(G.STOP_1480, NM(123), SITE(181466)))); }); (t274260 - num(get(self, NM(1911), SITE(181467)))); }))}; call(far8_112983, undefined, t274258, uint32_t(1)); })}) : TX(14692))}), TX(5301), undefined, rest5_112990, n3_112987);
}
if (equal(k_112993, TX(117))) {
return f19742(TX(14693), TX(3061), undefined, rest5_112990, n3_112987);
}
if (truthy(({ const Value t274262 = ({ const Value t274261 = booked_112989; !truthy(t274261) ? t274261 : fresh5_112988; }); !truthy(t274262) ? t274262 : Value(equal(get(n3_112987, NM(152), SITE(181468)), TX(2612))); }))) {
return f19742(glue({TX(14694), key7_112991, TX(14695)}), TX(3061), undefined, rest5_112990, n3_112987);
}
if (equal(k_112993, TX(3297))) {
return f19742(glue({TX(14696), ({ const Value t274263[] = {get(f3_112986, NM(3956), SITE(181469))}; call(far8_112983, undefined, t274263, uint32_t(1)); }), (truthy(({ Value t274265; t274265 = ({ const Value t274266 = get(self, NM(4220), SITE(181470)); if (t274266.none()) goto L274264; get(t274266, NM(485), SITE(181471)); }); L274264: t274265; })) ? TX(14697) : TX(2))}), TX(3061), undefined, rest5_112990, n3_112987);
}
return (equal(k_112993, TX(1293)) ? f19742(glue({TX(14698), (truthy(auto3_112984) ? (rest5_112990 ? TX(14699) : TX(14700)) : (rest5_112990 ? TX(14701) : TX(14702)))}), TX(3061), Value(false), rest5_112990, n3_112987) : (equal(k_112993, TX(3560)) ? f19742(TX(14703), TX(2), undefined, rest5_112990, n3_112987) : f19742(glue({TX(14704), (truthy(next3_112994) ? glue({TX(14705), ({ const Value t274267[] = {Value(({ Value t274268 = get(next3_112994, NM(103), SITE(181472)); (num(t274268) - num(get(self, NM(1911), SITE(181473)))); }))}; call(far8_112983, undefined, t274267, uint32_t(1)); })}) : TX(14706))}), TX(2), undefined, rest5_112990, n3_112987)));
}
// on14 167781
Value w19787(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113166 = c.fn->held_()[0]; const Value y2_113270 = c.fn->held_()[1];  Value X_113289 = c[0]; 
return ({ const Value t275437 = inside13_113166; !truthy(t275437) ? t275437 : ({ const Value t275435 = get(self, NM(1595), SITE(182993)); ({ const Value t275436[] = {element(X_113289, 0.0), Value((num(y2_113270) - 10.0)), element(X_113289, 1.0), add(y2_113270, Value(1.0))}; invoke(t275435, NM(176), SITE(182994), t275436, uint32_t(4)); }); }); });
}
// function 167924
Value w19807(const Call& c) { (void)c;   Box* L5_113346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113354 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113355 = c[0]; Value i2_113356 = c[1]; 
if (({ Value t275554 = element(q3_113355, 2.0); less(t275554, element(({ Value t275553 = L5_113346->v; element(t275553, k_113354->v); }), 2.0), 3); })) {
(void)(k_113354->v = i2_113356);
}
return undefined;
}
// fill 168676
Value w19891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113653 = c[0]; Value j_113654 = c[1]; 
Value w_113655 = get(f3_113653, NM(3841), SITE(183655)); Value h4_113656 = get(f3_113653, NM(3882), SITE(183656)); Value c2_113657 = ({ const Value t276229 = f3_113653; ({ const Value t276230[] = {TX(19)}; invoke(t276229, NM(2575), SITE(183657), t276230, uint32_t(1)); }); });
if ((!truthy(w_113655) || !truthy(h4_113656))) {
return undefined;
}
double k_113658 = ({ double t276231 = (num(w_113655) / num(get(j_113654, NM(4), SITE(183658)))); Jmax(t276231, (num(h4_113656) / num(get(j_113654, NM(140), SITE(183659))))); }); double W9_113659 = (num(get(j_113654, NM(4), SITE(183660))) * k_113658); double H7_113660 = (num(get(j_113654, NM(140), SITE(183661))) * k_113658);
(void)({ Value t276235 = get(c2_113657, NM(22), SITE(183663)); ({ const Value t276234 = add(({ const Value t276232 = Value(W9_113659); ({ const Value t276233[] = {Value(1.0)}; invoke(t276232, NM(437), SITE(183662), t276233, uint32_t(1)); }); }), TX(8)); set(t276235, NM(29), t276234, SITE(183664)); t276234; }); });
(void)({ Value t276239 = get(c2_113657, NM(22), SITE(183666)); ({ const Value t276238 = add(({ const Value t276236 = Value(H7_113660); ({ const Value t276237[] = {Value(1.0)}; invoke(t276236, NM(437), SITE(183665), t276237, uint32_t(1)); }); }), TX(8)); set(t276239, NM(42), t276238, SITE(183667)); t276238; }); });
(void)({ Value t276243 = get(c2_113657, NM(22), SITE(183669)); ({ const Value t276242 = add(({ const Value t276240 = Value(((num(w_113655) - W9_113659) / 2.0)); ({ const Value t276241[] = {Value(1.0)}; invoke(t276240, NM(437), SITE(183668), t276241, uint32_t(1)); }); }), TX(8)); set(t276243, NM(12), t276242, SITE(183670)); t276242; }); });
(void)({ Value t276247 = get(c2_113657, NM(22), SITE(183672)); ({ const Value t276246 = add(({ const Value t276244 = Value(((num(h4_113656) - H7_113660) / 2.0)); ({ const Value t276245[] = {Value(1.0)}; invoke(t276244, NM(437), SITE(183671), t276245, uint32_t(1)); }); }), TX(8)); set(t276247, NM(13), t276246, SITE(183673)); t276246; }); });
(void)({ Value t276249 = get(f3_113653, NM(105), SITE(183674)); ({ const Value t276248 = add(add(w_113655, TX(2686)), h4_113656); set(t276249, NM(81), t276248, SITE(183675)); t276248; }); });
return undefined;
}
// on14 169247
bool f19947(Value i_113922, Value p_113912) { Globals& G = *now_; 
return (({ Value t276974 = ({ const Value t276973 = ({ Value t276971; t276971 = ({ const Value t276972 = element(get(p_113912, NM(2679), SITE(184315)), i_113922); if (t276972.none()) goto L276970; get(t276972, NM(114), SITE(184316)); }); L276970: t276971; }); truthy(t276973) ? t276973 : Value(0.0); }); less(t276974, Value(G.ON2_5597), 1); }) || !!truthy(({ Value t276976; t276976 = ({ const Value t276977 = element(get(p_113912, NM(2679), SITE(184317)), i_113922); if (t276977.none()) goto L276975; get(t276977, NM(3025), SITE(184318)); }); L276975: t276976; })));
}
// function 170124
Value w20000(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114190 = c.fn->held_()[0];  Value p2_114205 = c[0]; 
return ({ const Value t277994[] = {p2_114205, X_114190}; construct(G.Fed_5629, t277994, uint32_t(2)); });
}
// function 170126
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value b_114207 = c[0]; Value k_114208 = c[1]; 
(void)({ const Value t277996 = add(Value(G.RIVAL0_5204), k_114208); set(b_114207, NM(1283), t277996, SITE(185338)); t277996; });
return undefined;
}
// seasonOf 170552
Value w20035(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114359 = c[0]; 
Value d_114360 = ({ const Value t278484[] = {week2_114359}; call(G.yearDay_5651, undefined, t278484, uint32_t(1)); });
return (less(d_114360, Value(316.0), 3) ? TX(4371) : (less(d_114360, Value(152.0), 0) ? TX(4372) : (less(d_114360, Value(244.0), 0) ? TX(4373) : TX(4369))));
}
// listsOf 170591
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value i_114362 = c[0]; 
Value v_114363 = ({ const Value t278489 = ({ Value t278487; t278487 = ({ const Value t278488 = element(G.RETUNED_5654, i_114362); if (t278488.none()) goto L278486; element(t278488, 0.0); }); L278486: t278487; }); truthy(t278489) ? t278489 : Value(0.0); });
return ({ Arr* t278490 = array(3); spread(t278490, ({ const Value t278491 = global(NM(122), SITE(185989)); ({ const Value t278492[] = {made(SHAPE(6), {v_114363}), Value(function(w20038, "", 2, {v_114363}, 2))}; invoke(t278491, NM(123), SITE(185990), t278492, uint32_t(2)); }); })); t278490->push(TX(14917)); t278490->push(TX(14918)); Value{t278490}; });
}
// moved 171122
Value w20049(const Call& c) { (void)c;     Value x_114378 = c[0]; 
return Value(!!truthy(get(get(get(x_114378, NM(103), SITE(186009)), NM(2197), SITE(186010)), NM(49), SITE(186011))));
}
// none 171511
Value w20167(const Call& c) { (void)c;      
return TX(15399);
}
// tease 171659
Value w20216(const Call& c) { (void)c;      
return TX(15566);
}
// act 171678
Value w20220(const Call& c) { (void)c;     Value x_114532 = c[0]; Value k_114533 = c[1]; Value D11_114534 = c[2]; 
(void)({ const Value t278599 = TX(3238); set(get(get(x_114532, NM(103), SITE(186155)), NM(2197), SITE(186156)), NM(101), t278599, SITE(186157)); t278599; });
(void)({ const double t278600 = 1.0; set(get(x_114532, NM(116), SITE(186158)), NM(133), Value(t278600), SITE(186159)); t278600; });
(void)({ const Value t278601 = D11_114534; ({ const Value t278602[] = {get(x_114532, NM(103), SITE(186160))}; invoke(t278601, NM(2729), SITE(186161), t278602, uint32_t(1)); }); });
if (equal(k_114533, TX(265))) {
{
(void)({ const double t278603 = 0.0; set(get(x_114532, NM(116), SITE(186162)), NM(1898), Value(t278603), SITE(186163)); t278603; });
(void)({ const double t278604 = 1.0; set(get(x_114532, NM(116), SITE(186164)), NM(4309), Value(t278604), SITE(186165)); t278604; });
(void)({ const Value t278605 = D11_114534; ({ const Value t278606[] = {get(x_114532, NM(103), SITE(186166)), TX(14975)}; invoke(t278605, NM(2252), SITE(186167), t278606, uint32_t(2)); }); });
}
}
return undefined;
}
// log 171865
Value w20262(const Call& c) { (void)c;     Value x_114587 = c[0]; Value k_114588 = c[1]; 
return glue({TX(15784), (equal(k_114588, TX(14939)) ? TX(15785) : TX(15786)), TX(15787)});
}
// landOf3 173046
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value id_114919 = c[0]; 
Value t_114920 = ({ const Value t279144 = Value(toStr(({ const Value t279143 = id_114919; !t279143.none() ? t279143 : TX(2); }))); invoke(t279144, NM(2193), SITE(186680), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5854, t_114920)) ? t_114920 : (truthy(({ const Value t279155 = regex(TX(15943), ""); ({ const Value t279156[] = {t_114920}; invoke(t279155, NM(72), SITE(186686), t279156, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t279153 = regex(TX(15942), ""); ({ const Value t279154[] = {t_114920}; invoke(t279153, NM(72), SITE(186685), t279154, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t279151 = regex(TX(15941), ""); ({ const Value t279152[] = {t_114920}; invoke(t279151, NM(72), SITE(186684), t279152, uint32_t(1)); }); })) ? TX(509) : (truthy(({ const Value t279149 = regex(TX(15940), ""); ({ const Value t279150[] = {t_114920}; invoke(t279149, NM(72), SITE(186683), t279150, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t279147 = regex(TX(15939), ""); ({ const Value t279148[] = {t_114920}; invoke(t279147, NM(72), SITE(186682), t279148, uint32_t(1)); }); })) ? TX(560) : (truthy(({ const Value t279145 = regex(TX(15938), ""); ({ const Value t279146[] = {t_114920}; invoke(t279145, NM(72), SITE(186681), t279146, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// ok 173451
Value w20551(const Call& c) { (void)c;     Value s2_115009 = c[0]; 
return ({ const Value t279314 = get(s2_115009, NM(1508), SITE(186812)); ({ const Value t279315[] = {Value(function(w20552, "", 1, {s2_115009}, 2))}; invoke(t279314, NM(73), SITE(186813), t279315, uint32_t(1)); }); });
}
// function 173633
Value w20621(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115082 = c.fn->held_()[0];  Value f3_115089 = c[0]; 
return Value((({ Value t279514 = get(element(G.FAULTS_5742, f3_115089), NM(781), SITE(186973)); (num(t279514) * num(({ const Value t279513 = element(b_115082, get(element(G.FAULTS_5742, f3_115089), NM(1945), SITE(186974))); truthy(t279513) ? t279513 : Value(0.0); }))); }) * 0.5));
}
// function 173643
Value w20623(const Call& c) { (void)c;   const Value l_115081 = c.fn->held_()[0];  Value x_115091 = c[0]; 
return Value(!equal(x_115091, l_115081));
}
// nosponsor 174016
Value w20665(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115237 = c[0]; 
(void)({ const Value t280122[] = {s2_115237}; call(G.free2_5897, undefined, t280122, uint32_t(1)); });
(void)({ const Value t280123 = Value(array()); set(s2_115237, NM(2144), t280123, SITE(187385)); t280123; });
return undefined;
}
// function 174064
Value w20671(const Call& c) { (void)c;     Value l_115254 = c[0]; 
return Value(equal(get(l_115254, NM(550), SITE(187598)), Value(2.0)));
}
// pays 175456
Value w20767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115463 = c[0]; Value v_115464 = c[1]; 
return Value(Jround((num(v_115464) * num(({ Value t280833 = G.LEVELPAY_5759; element(t280833, get(s2_115463, NM(702), SITE(188004))); })))));
}
// function 175554
Value w20793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115506 = c.fn->held_()[0];  Value o_115517 = c[0]; Value k_115518 = c[1]; 
return ({ const Value t281037[] = {({ const Value t281038[] = {get(o_115517, NM(1625), SITE(188241))}; call(G.cap3_5783, undefined, t281038, uint32_t(1)); }), listed({TX(16305), k_115518}), made(SHAPE(2843), {get(o_115517, NM(145), SITE(188242)), glue({get(o_115517, NM(39), SITE(188243)), TX(16112), get(o_115517, NM(1081), SITE(188244)), TX(16306), ({ const Value t281039[] = {Value(({ Value t281040 = get(o_115517, NM(1075), SITE(188245)); (num(t281040) - num(get(o_115517, NM(145), SITE(188246)))); }))}; call(G.money_5709, undefined, t281039, uint32_t(1)); }), TX(16307)}), (less(lengthOf(get(s2_115506, NM(2145), SITE(188247)), SITE(188248)), Value(2.0), 3) ? TX(16107) : TX(2))})}; call(G.ch_5966, undefined, t281037, uint32_t(3)); });
}
// function 175631
Value w20822(const Call& c) { (void)c;     Value x_115599 = c[0]; 
return element(get(x_115599, NM(2168), SITE(188703)), 0.0);
}
// function 175642
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     const Value t281554 = listOf(c[0]); Value k_115617 = element(t281554, 0.0); Value v_115618 = element(t281554, 1.0); 
return listed({({ const Value t281555[] = {k_115617}; call(G.cap3_5783, undefined, t281555, uint32_t(1)); }), ({ const Value t281556[] = {v_115618}; call(G.plus_5788, undefined, t281556, uint32_t(1)); })});
}
// function 175713
Value w20893(const Call& c) { (void)c;   const Value c2_115708 = c.fn->held_()[0]; const Value now4_115709 = c.fn->held_()[1]; const Value s2_115706 = c.fn->held_()[2];  Value p_115717 = c[0]; 
return ({ Value t282028 = get(p_115717, NM(186), SITE(189230)); f20890(t282028, get(p_115717, NM(126), SITE(189231)), c2_115708, now4_115709, s2_115706); });
}
// short 175794
Value w20946(const Call& c) { Globals& G = *now_; (void)c;     Value i_115805 = c[0]; 
return ({ const Value t282306[] = {i_115805}; call(G.shortK_5812, undefined, t282306, uint32_t(1)); });
}
// sum5 176016
bool f20985(Value k_115915, bool yes_115916, double need3_115917, Value n3_115905, double q2_115906) { 
if (yes_115916) {
(void)({ const Value t282709 = add(({ const Value t282708 = element(n3_115905, k_115915); truthy(t282708) ? t282708 : Value(0.0); }), Value(q2_115906)); put(n3_115905, k_115915, t282709); t282709; });
}
return less(element(n3_115905, k_115915), Value(need3_115917), 3);
}
// function 176188
Value w21012(const Call& c) { (void)c;   const Value S44_115999 = c.fn->held_()[0]; const Value broke_115997 = c.fn->held_()[1];   
return ({ const Value t282940 = ({ Value t282938; t282938 = ({ const Value t282939 = get(S44_115999, NM(680), SITE(190379)); if (t282939.none()) goto L282937; get(t282939, NM(2179), SITE(190380)); }); L282937: t282938; }); !truthy(t282940) ? t282940 : call(broke_115997, undefined, nullptr, uint32_t(0)); });
}
// function 177224
Value w21100(const Call& c) { (void)c;     Value c2_116227 = c[0]; 
return ({ const Value t283517 = c2_116227; ({ const Value t283518[] = {TX(4095), Value(function(w21101, "", 1, {c2_116227}, 2))}; invoke(t283517, NM(2432), SITE(190929), t283518, uint32_t(2)); }); });
}
// cat 177437
Value w21160(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6084;
}
// function 178232
Value w21255(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116541 = c[0]; 
return ({ const Value t284310[] = {p2_116541, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t284310, uint32_t(2)); });
}
// OWNED 178652
Value w21354(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6158;
}
// function 179358
Value w21452(const Call& c) { (void)c;   const Value p_116944 = c.fn->held_()[0];  Value y_116946 = c[0]; Value z_116947 = c[1]; Value n3_116948 = c[2]; 
(void)({ const Value t285359 = p_116944; ({ const Value t285360[] = {Value(0.03), y_116946, Value(0.62), Value((num(z_116947) - 0.02)), TX(4485), TX(371), Value(0.006)}; invoke(t285359, NM(61), SITE(192352), t285360, uint32_t(7)); }); });
(void)({ const Value t285361 = p_116944; ({ const Value t285362[] = {Value(0.06), Value((num(add(y_116946, z_116947)) - 0.05)), Value(0.56), Value(0.014), TX(1864), Value(0.0)}; invoke(t285361, NM(61), SITE(192353), t285362, uint32_t(6)); }); });
(void)({ const Value t285363 = p_116944; ({ const Value t285364[] = {({ Value t285365 = listed({TX(17020), TX(17021), TX(17022), TX(17023), TX(17024)}); element(t285365, (4.0 - num(n3_116948))); }), Value(0.34), add(y_116946, Value(0.02)), Value(0.034), TX(17025)}; invoke(t285363, NM(174), SITE(192354), t285364, uint32_t(5)); }); });
return add(y_116946, z_116947);
}
// function 179886
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117066 = c[0]; 
Value d_117067 = ({ const Value t285722[] = {({ const Value t285723 = get(get(c2_117066, NM(103), SITE(192607)), NM(488), SITE(192608)); !t285723.none() ? t285723 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285722, uint32_t(1)); }); Value x_117068 = get(c2_117066, NM(7), SITE(192609)); Value a2_117069 = ({ const Value t285724 = c2_117066; ({ const Value t285725[] = {get(get(c2_117066, NM(876), SITE(192610)), NM(12), SITE(192611))}; invoke(t285724, NM(477), SITE(192612), t285725, uint32_t(1)); }); }); Value k_117070 = get(get(c2_117066, NM(789), SITE(192613)), NM(152), SITE(192614));
(void)({ const Value t285726 = glue({TX(17082), Value((0.16 * num(d_117067))), TX(22)}); set(x_117068, NM(27), t285726, SITE(192615)); t285726; });
(void)({ const Value t285727 = x_117068; invoke(t285727, NM(119), SITE(192616), nullptr, uint32_t(0)); });
(void)({ const Value t285728 = x_117068; ({ const Value t285729[] = {Value((num(a2_117069) - 2.0)), Value(({ Value t285730 = get(get(c2_117066, NM(789), SITE(192617)), NM(8), SITE(192618)); (num(t285730) - (1.9 * num(k_117070))); }))}; invoke(t285728, NM(326), SITE(192619), t285729, uint32_t(2)); }); });
(void)({ const Value t285731 = x_117068; ({ const Value t285732[] = {add(a2_117069, Value((0.7 * num(k_117070)))), get(get(c2_117066, NM(789), SITE(192620)), NM(8), SITE(192621))}; invoke(t285731, NM(276), SITE(192622), t285732, uint32_t(2)); }); });
(void)({ const Value t285733 = x_117068; ({ const Value t285734[] = {Value((num(a2_117069) - 2.0)), get(get(c2_117066, NM(789), SITE(192623)), NM(8), SITE(192624))}; invoke(t285733, NM(276), SITE(192625), t285734, uint32_t(2)); }); });
(void)({ const Value t285735 = x_117068; invoke(t285735, NM(277), SITE(192626), nullptr, uint32_t(0)); });
(void)({ const Value t285736 = x_117068; invoke(t285736, NM(204), SITE(192627), nullptr, uint32_t(0)); });
return undefined;
}
// at 180099
Value w21535(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117157 = c.fn->held_()[0]; const Value t0_117158 = c.fn->held_()[1]; const Value x_117156 = c.fn->held_()[2];  Value t_117159 = c[0]; 
return made(SHAPE(2942), {({ const Value t285989 = w_117157; ({ const Value t285990[] = {t_117159}; invoke(t285989, NM(81), SITE(192813), t285990, uint32_t(1)); }); }), (truthy(({ const Value t285991[] = {t_117159, Value(0.5), add(t0_117158, Value(11.0))}; call(G.on6_6148, undefined, t285991, uint32_t(3)); })) ? listed({Value(function(w21536, "", 1, {x_117156}, 2))}) : Value(array()))});
}
// function 180166
Value w21560(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180624
Value w21625(const Call& c) { (void)c;     Value p_117394 = c[0]; 
return ({ const Value t286711 = p_117394; ({ const Value t286712[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t286711, NM(524), SITE(193258), t286712, uint32_t(6)); }); });
}
// fumes2 181009
Value w21689(const Call& c) { (void)c;     Value x_117556 = c[0]; Value V5_117557 = c[1]; Value G22_117558 = c[2]; Value t_117559 = c[3]; Value a2_117560 = c[4]; Value t287063 = c[5]; if (t287063.undef()) t287063 = Value(0.0); Value dx_117561 = t287063; 
{ double q2_117562 = 0.0;
for (; (q2_117562 < 9.0); (q2_117562 = (q2_117562 + 1.0))) {
{
Value f3_117563 = f417(t_117559, 0.42, q2_117562, Value(9.0), undefined);
(void)({ Value t287073 = ({ const Value t287065 = V5_117557; ({ const Value t287066[] = {Value(({ Value t287068 = ({ Value t287067 = add(Value((num(get(G22_117558, NM(166), SITE(193438))) - 0.1)), dx_117561); add(t287067, Value((0.14 * std::sin((q2_117562 * 5.0))))); }); (num(t287068) - (num(f3_117563) * 0.3)); }))}; invoke(t287065, NM(477), SITE(193439), t287066, uint32_t(1)); }); }); double t287074 = ({ Value t287071 = get(V5_117557, NM(8), SITE(193440)); (num(t287071) - ({ double t287070 = ({ double t287069 = (0.5 + (Jmod(q2_117562, 4.0) * 0.24)); (t287069 + (num(f3_117563) * 0.9)); }); (t287070 * num(get(V5_117557, NM(152), SITE(193441)))); })); }); double t287075 = ({ double t287072 = (0.07 + (num(f3_117563) * 0.3)); (t287072 * num(get(V5_117557, NM(152), SITE(193442)))); }); Value t287076 = (truthy(double(i32(q2_117562) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t287077 = (num(a2_117560) * (1.0 - num(f3_117563))); f425(x_117556, t287073, Value(t287074), t287075, t287076, Value(t287077), Value(q2_117562)); });
}
} }
return undefined;
}
// function 182399
Value w21795(const Call& c) { (void)c;   const Value P15_117840 = c.fn->held_()[0];  Value __117852 = c[0]; Value i_117853 = c[1]; 
return listed({({ Value t287617 = add(get(P15_117840, NM(12), SITE(193876)), Value(0.1)); add(t287617, Value((num(i_117853) * 0.42))); }), Value(1.0), Value(double(i32(num(i_117853)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_117853))))});
}
// function 182537
Value w21834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117969 = c[0]; 
Value w_117970 = ({ const Value t287935[] = {TX(3160), get(get(c2_117969, NM(876), SITE(194120)), NM(715), SITE(194121))}; construct(G.Way2_6036, t287935, uint32_t(2)); });
(void)({ const Value t287942 = ({ const Value t287940 = ({ const Value t287938 = ({ const Value t287936 = w_117970; ({ const Value t287937[] = {Value((-1.0))}; invoke(t287936, NM(169), SITE(194122), t287937, uint32_t(1)); }); }); ({ const Value t287939[] = {TX(1183), Value(5.4), made(SHAPE(181), {TX(498)})}; invoke(t287938, NM(1131), SITE(194123), t287939, uint32_t(3)); }); }); ({ const Value t287941[] = {TX(1376), Value(2.0), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287940, NM(1131), SITE(194124), t287941, uint32_t(3)); }); }); invoke(t287942, NM(101), SITE(194125), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117970, NM(174), SITE(194126)), listed({listed({Value(1.4), TX(3160), TX(17270)})}), Value(array()), Value(function(w21835, "at", 1, {w_117970}, 2))});
}
// wetOf 182594
Value w21865(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118010 = c[0]; Value w_118011 = c[1]; 
double r4_118012 = Jmod(std::fabs((std::sin(((num(stamp3_118010) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118013 = ({ const Value t288003[] = {w_118011}; call(G.season4_6288, undefined, t288003, uint32_t(1)); });
return Value((equal(z_118013, TX(4371)) ? ((r4_118012 < 0.3) ? 2.0 : ((r4_118012 < 0.45) ? 1.0 : ((r4_118012 < 0.55) ? 3.0 : 0.0))) : (equal(z_118013, TX(4373)) ? ((r4_118012 < 0.14) ? 1.0 : 0.0) : ((r4_118012 < 0.34) ? 1.0 : ((r4_118012 < 0.44) ? 3.0 : 0.0)))));
}
// function 182850
Value w21888(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118090 = c.fn->held_()[0]; Box* kind3_118089 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118092 = ({ const Value t288275 = x_118090; invoke(t288275, NM(4143), SITE(194422), nullptr, uint32_t(0)); }); Value h4_118093 = ({ Value t288276 = kind3_118089->v; f6656(t288276, get(x_118090, NM(4140), SITE(194423)), undefined); }); Value b_118094 = ({ const Value t288277 = x_118090; ({ const Value t288278[] = {Value(2.0), lengthOf(element(h4_118093, 0.0), SITE(194424)), get(x_118090, NM(4140), SITE(194425))}; invoke(t288277, NM(4141), SITE(194426), t288278, uint32_t(3)); }); });
(void)({ const Value t288279 = h4_118093; ({ const Value t288280[] = {Value(function(w21889, "", 2, {b_118094}, 2))}; invoke(t288279, NM(21), SITE(194427), t288280, uint32_t(1)); }); });
(void)({ const bool t288281 = false; set(c2_118092, NM(4144), Value(t288281), SITE(194428)); t288281; });
(void)({ const Value t288282 = b_118094; set(c2_118092, NM(1781), t288282, SITE(194429)); t288282; });
Value l_118095 = ({ const Value t288283 = x_118090; invoke(t288283, NM(4045), SITE(194430), nullptr, uint32_t(0)); });
(void)({ const Value t288284 = TX(14431); set(l_118095, NM(199), t288284, SITE(194431)); t288284; });
(void)({ const double t288285 = 160.0; set(get(l_118095, NM(4046), SITE(194432)), NM(114), Value(t288285), SITE(194433)); t288285; });
(void)({ const Value t288286 = l_118095; ({ const Value t288287[] = {c2_118092}; invoke(t288286, NM(4036), SITE(194434), t288287, uint32_t(1)); }); });
(void)({ const Value t288288 = c2_118092; ({ const Value t288289[] = {get(self, NM(829), SITE(194435))}; invoke(t288288, NM(4036), SITE(194436), t288289, uint32_t(1)); }); });
return l_118095;
}
// function 183314
Value w21942(const Call& c) { (void)c;   const Value x_118239 = c.fn->held_()[0]; const Value f3_118240 = c.fn->held_()[1];  Value text2_118241 = c[0]; Value X_118242 = c[1]; Value Y_118243 = c[2]; Value max13_118244 = c[3]; 
Value w_118245 = ({ const Value t288777 = get(({ const Value t288775 = x_118239; ({ const Value t288776[] = {text2_118241}; invoke(t288775, NM(28), SITE(194890), t288776, uint32_t(1)); }); }), NM(29), SITE(194891)); truthy(t288777) ? t288777 : Value(0.0); }); Value a2_118246 = get(x_118239, NM(31), SITE(194892)); Value c2_118247 = add(X_118242, Value((equal(a2_118246, TX(11)) ? 0.0 : ((equal(a2_118246, TX(9)) || equal(a2_118246, TX(83))) ? ((-num(w_118245)) / 2.0) : (num(w_118245) / 2.0)))));
(void)({ const Value t288778 = x_118239; invoke(t288778, NM(35), SITE(194893), nullptr, uint32_t(0)); });
(void)({ const Value t288779 = x_118239; ({ const Value t288780[] = {Value((2.0 * num(c2_118247))), Value(0.0)}; invoke(t288779, NM(187), SITE(194894), t288780, uint32_t(2)); }); });
(void)({ const Value t288781 = x_118239; ({ const Value t288782[] = {Value((-1.0)), Value(1.0)}; invoke(t288781, NM(188), SITE(194895), t288782, uint32_t(2)); }); });
(void)({ const Value t288783 = f3_118240; ({ const Value t288784[] = {x_118239, text2_118241, X_118242, Y_118243}; invoke(t288783, NM(516), SITE(194896), t288784, uint32_t(4)); }); });
(void)({ const Value t288785 = x_118239; invoke(t288785, NM(40), SITE(194897), nullptr, uint32_t(0)); });
return undefined;
}
// act 183387
Value w21949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118260 = c[0]; Value t288885 = c[1]; if (t288885.undef()) t288885 = Value(object()); Value o_118261 = t288885; 
if (((equal(id_118260, TX(557)) && equal(get(self, NM(673), SITE(194999)), TX(3158))) && !truthy(({ const Value t288886 = Value(toStr(get(get(self, NM(806), SITE(195000)), NM(1223), SITE(195001)))); ({ const Value t288887[] = {TX(4767)}; invoke(t288886, NM(201), SITE(195002), t288887, uint32_t(1)); }); })))) {
(void)({ Value t288891 = get(self, NM(2841), SITE(195009)); ({ const Value t288890 = made(SHAPE(3012), {get(get(self, NM(806), SITE(195003)), NM(495), SITE(195004)), ({ const Value t288888 = get(get(self, NM(806), SITE(195005)), NM(1223), SITE(195006)); truthy(t288888) ? t288888 : Value(0.0); }), ({ const Value t288889 = get(get(self, NM(806), SITE(195007)), NM(1455), SITE(195008)); truthy(t288889) ? t288889 : Value(0.0); })}); set(t288891, NM(159), t288890, SITE(195010)); t288890; }); });
}
Value go4_118262 = Value(function(w21950, "go4", 0, {o_118261, self}, 2));
if ((!truthy(get(self, NM(2573), SITE(195011))) || !truthy(get(self, NM(673), SITE(195012))))) {
{
(void)call(go4_118262, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118263 = f6640(id_118260, ({ Obj* t288892 = object(7); t288892->put(NM(703), get(self, NM(703), SITE(195013))); t288892->put(NM(425), ({ const Value t288893[] = {get(self, NM(673), SITE(195014))}; call(G.HOST_6326, undefined, t288893, uint32_t(1)); })); t288892->put(NM(673), get(self, NM(673), SITE(195015))); t288892->put(NM(1473), ({ const Value t288894[] = {get(self, NM(673), SITE(195016))}; call(G.VOICE3_6327, undefined, t288894, uint32_t(1)); })); t288892->put(NM(806), get(self, NM(806), SITE(195017))); t288892->put(NM(1223), ({ const Value t288895 = get(get(self, NM(806), SITE(195018)), NM(1223), SITE(195019)); truthy(t288895) ? t288895 : Value(0.0); })); copyInto(t288892, o_118261); Value{t288892}; })); Value week2_118264 = ({ const Value t288896 = get(get(self, NM(806), SITE(195020)), NM(1455), SITE(195021)); truthy(t288896) ? t288896 : Value(0.0); }); bool again4_118265 = equal(({ Value t288899 = ({ const Value t288898 = get(self, NM(2841), SITE(195024)); Value t288897 = get(t288898, NM(1914), SITE(195022)); if (!truthy(t288897)) { t288897 = Value(object()); set(t288898, NM(1914), t288897, SITE(195023)); } t288897; }); element(t288899, add(get(self, NM(673), SITE(195025)), id_118260)); }), week2_118264); bool short2_118266 = (!truthy(get(a2_118263, NM(34), SITE(195026))) && (again4_118265 || equal(get(self, NM(2573), SITE(195027)), Value(1.0))));
(void)({ Value t288901 = get(get(self, NM(2841), SITE(195028)), NM(1914), SITE(195029)); ({ const Value t288900 = week2_118264; put(t288901, add(get(self, NM(673), SITE(195030)), id_118260), t288900); t288900; }); });
(void)({ const Value t288902 = self; invoke(t288902, NM(35), SITE(195031), nullptr, uint32_t(0)); });
(void)({ const Value t288903 = null; set(self, NM(2343), t288903, SITE(195032)); t288903; });
(void)({ const Value t288904 = null; set(self, NM(2238), t288904, SITE(195033)); t288904; });
(void)({ const Value t288905 = self; invoke(t288905, NM(158), SITE(195034), nullptr, uint32_t(0)); });
Value lines7_118267 = ({ const Value t288908 = ({ const Value t288906 = get(a2_118263, NM(210), SITE(195035)); ({ const Value t288907[] = {Value(function(w21951, "", 1, {self}, 2))}; invoke(t288906, NM(16), SITE(195036), t288907, uint32_t(1)); }); }); ({ const Value t288909[] = {Value(function(w21952, "", 1, {}, 2))}; invoke(t288908, NM(70), SITE(195037), t288909, uint32_t(1)); }); });
if ((equal(id_118260, TX(3019)) && equal(get(self, NM(673), SITE(195038)), TX(3160)))) {
(void)({ const Value t288910 = lines7_118267; ({ const Value t288911[] = {listed({Value(12.0), TX(1399), TX(17285)})}; invoke(t288910, NM(2), SITE(195039), t288911, uint32_t(1)); }); });
}
if (truthy(get(o_118261, NM(1512), SITE(195040)))) {
{
Value own9_118272 = ({ const Value t288912 = lines7_118267; ({ const Value t288913[] = {Value(function(w21953, "", 1, {self}, 2))}; invoke(t288912, NM(70), SITE(195041), t288913, uint32_t(1)); }); });
(void)({ const double t288914 = 0.0; set(lines7_118267, NM(82), Value(t288914), SITE(195042)); t288914; });
(void)({ const Value t288915 = lines7_118267; ({ Arr* t288916 = array(1); spread(t288916, own9_118272); const Value t288916r = invoke(t288915, NM(2), SITE(195043), t288916->a, uint32_t(t288916->n)); keep(t288916); t288916r; }); });
}
}
(void)({ const Value t288919 = ({ Obj* t288917 = object(9); copyInto(t288917, a2_118263); t288917->put(NM(1512), get(o_118261, NM(1512), SITE(195044))); t288917->put(NM(123), (short2_118266 ? element(get(a2_118263, NM(485), SITE(195045)), 0.0) : Value(0.0))); t288917->put(NM(428), (short2_118266 ? element(get(a2_118263, NM(485), SITE(195046)), 1.0) : get(a2_118263, NM(85), SITE(195047)))); t288917->put(NM(210), lines7_118267); t288917->put(NM(125), Value(0.0)); t288917->put(NM(1127), go4_118262); t288917->put(NM(12), ({ const bool t288918 = equal(get(self, NM(673), SITE(195048)), TX(3158)); !t288918 ? Value(t288918) : get(o_118261, NM(12), SITE(195049)); })); t288917->put(NM(171), o_118261); Value{t288917}; }); set(self, NM(617), t288919, SITE(195050)); t288919; });
(void)({ Value t288921 = get(self, NM(617), SITE(195053)); ({ const Value t288920 = get(get(self, NM(617), SITE(195051)), NM(123), SITE(195052)); set(t288921, NM(125), t288920, SITE(195054)); t288920; }); });
if (truthy(({ const Value t288922 = get(a2_118263, NM(603), SITE(195055)); !truthy(t288922) ? t288922 : get(self, NM(142), SITE(195056)); }))) {
(void)({ const Value t288923 = global(NM(50), SITE(195057)); ({ const Value t288924[] = {get(self, NM(1456), SITE(195058)), ({ const Value t288925 = self; ({ const Value t288926[] = {get(self, NM(603), SITE(195059))}; invoke(t288925, NM(386), SITE(195060), t288926, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288923, NM(55), SITE(195061), t288924, uint32_t(3)); }); });
}
return get(self, NM(617), SITE(195062));
}
// function 183979
Value w22059(const Call& c) { (void)c;   const Value app_118576 = c.fn->held_()[0];   
return ({ Value t290076; t290076 = ({ const Value t290077 = app_118576; const Value t290078 = get(t290077, NM(2335), SITE(196195)); if (t290078.none()) goto L290075; call(t290078, t290077, nullptr, uint32_t(0)); }); L290075: t290076; });
}
// S41 184125
Value w22092(const Call& c) { Globals& G = *now_; (void)c;     Value t_118664 = c[0]; Value a2_118665 = c[1]; Value b_118666 = c[2]; 
return ({ const Value t290366[] = {Value(({ double t290367 = (num(t_118664) - num(a2_118665)); (t290367 / (num(b_118666) - num(a2_118665))); }))}; call(G.ease25_6337, undefined, t290366, uint32_t(1)); });
}
// function 186941
Value w22480(const Call& c) { (void)c;     Value p2_120117 = c[0]; 
return ({ const Value t294027 = p2_120117; ({ const Value t294028[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t294027, NM(239), SITE(199237), t294028, uint32_t(4)); }); });
}
// boy 187476
Value w22553(const Call& c) { Globals& G = *now_; (void)c;     Value p_120469 = c[0]; Value a2_120470 = c[1]; Value t_120471 = c[2]; Value gone2_120472 = c[3]; 
for (Walk t294774(listed({Value((num(a2_120470) - 0.42)), add(a2_120470, Value(0.42))})); t294774.next();) { Value x_120473 = t294774.now();
{
(void)({ const Value t294775 = p_120469; ({ const Value t294776[] = {x_120473, Value(0.3), Value(0.27), Value(0.0), TX(2710), Value(0.035)}; invoke(t294775, NM(171), SITE(199692), t294776, uint32_t(6)); }); });
(void)({ const Value t294777 = p_120469; ({ const Value t294778[] = {x_120473, Value(0.3), Value(0.03), TX(4470), Value(0.0)}; invoke(t294777, NM(171), SITE(199693), t294778, uint32_t(5)); }); });
}
}
(void)({ const Value t294779 = p_120469; ({ const Value t294780[] = {listed({listed({Value((num(a2_120470) - 0.42)), Value(0.3)}), listed({Value((num(a2_120470) - 0.1)), Value(0.3)}), listed({Value((num(a2_120470) - 0.2)), Value(0.68)}), listed({Value((num(a2_120470) - 0.42)), Value(0.3)})}), TX(17830), Value(0.035)}; invoke(t294779, NM(570), SITE(199694), t294780, uint32_t(3)); }); });
(void)({ const Value t294781 = p_120469; ({ const Value t294782[] = {listed({listed({Value((num(a2_120470) - 0.1)), Value(0.3)}), listed({add(a2_120470, Value(0.3)), Value(0.66)}), listed({Value((num(a2_120470) - 0.19)), Value(0.64)})}), TX(17830), Value(0.035)}; invoke(t294781, NM(570), SITE(199695), t294782, uint32_t(3)); }); });
(void)({ const Value t294783 = p_120469; ({ const Value t294784[] = {listed({listed({add(a2_120470, Value(0.42)), Value(0.3)}), listed({add(a2_120470, Value(0.3)), Value(0.78)}), listed({add(a2_120470, Value(0.36)), Value(0.86)})}), TX(17830), Value(0.03)}; invoke(t294783, NM(570), SITE(199696), t294784, uint32_t(3)); }); });
(void)({ const Value t294785 = p_120469; ({ const Value t294786[] = {Value((num(a2_120470) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4785), G.INK21_6520, Value(0.02)}; invoke(t294785, NM(61), SITE(199697), t294786, uint32_t(7)); }); });
(void)({ const Value t294787[] = {p_120469, Value((num(a2_120470) - 0.2)), TX(3636), made(SHAPE(3073), {t_120471, Value(0.8), Value(1.0), Value(0.0), TX(17103), Value((-1.0)), (truthy(gone2_120472) ? TX(1236) : TX(1320)), (truthy(gone2_120472) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6530, undefined, t294787, uint32_t(5)); });
return undefined;
}
// heardcard 187788
Value w22589(const Call& c) { (void)c;     Value q2_120612 = c[0]; 
return made(SHAPE(3087), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3637), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1139), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1139), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22590, "back", 1, {}, 2)), Value(function(w22592, "live", 2, {}, 2))});
}
// live 188179
Value w22658(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120780 = c.fn->held_()[0];  Value p_120781 = c[0]; Value t_120782 = c[1]; 
double a2_120783 = 3.9;
bool up6_120784 = (less(t_120782, Value(3.8), 1) && less(t_120782, Value(7.4), 0)); bool big4_120785 = less(({ const Value t295634[] = {get(q2_120780, NM(1062), SITE(200051))}; call(G.long3_6532, undefined, t295634, uint32_t(1)); }), Value(6.0), 1);
if (big4_120785) {
(void)f22659(q2_120780, p_120781, a2_120783);
}
(void)({ const Value t295635 = p_120781; ({ const Value t295636[] = {Value((big4_120785 ? 4.7 : ({ double t295639 = (a2_120783 + (num(({ const Value t295637[] = {get(q2_120780, NM(1062), SITE(200052))}; call(G.long3_6532, undefined, t295637, uint32_t(1)); })) / 2.0)); (t295639 - (less(({ const Value t295638[] = {get(q2_120780, NM(1062), SITE(200053))}; call(G.long3_6532, undefined, t295638, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22660, "", 1, {t_120782, Value(up6_120784)}, 2))}; invoke(t295635, NM(664), SITE(200054), t295636, uint32_t(3)); }); });
if (!big4_120785) {
(void)f22659(q2_120780, p_120781, a2_120783);
}
return undefined;
}
// function 188491
Value w22713(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120926 = c[0]; 
(void)({ const Value t296102 = p2_120926; ({ const Value t296103[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4981), G.INK21_6520, Value(0.01)}; invoke(t296102, NM(61), SITE(200204), t296103, uint32_t(7)); }); });
(void)({ const Value t296104 = p2_120926; ({ const Value t296105[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296104, NM(61), SITE(200205), t296105, uint32_t(7)); }); });
return undefined;
}
// chair2 189209
Value w22801(const Call& c) { (void)c;     Value p_121243 = c[0]; Value a2_121244 = c[1]; Value t296759 = c[2]; if (t296759.undef()) t296759 = Value(1.0); Value dir_121245 = t296759; Value t296760 = c[3]; if (t296760.undef()) t296760 = TX(17859); Value c2_121246 = t296760; 
(void)({ const Value t296761 = p_121243; ({ const Value t296762[] = {Value((num(a2_121244) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121246}; invoke(t296761, NM(61), SITE(200569), t296762, uint32_t(5)); }); });
for (Walk t296763(listed({Value((-0.18)), Value(0.2)})); t296763.next();) { Value x_121247 = t296763.now();
(void)({ const Value t296764 = p_121243; ({ const Value t296765[] = {Value((num(add(a2_121244, x_121247)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121246}; invoke(t296764, NM(61), SITE(200570), t296765, uint32_t(5)); }); });
}
(void)({ const Value t296766 = p_121243; ({ const Value t296767[] = {Value(((num(a2_121244) - (num(dir_121245) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121246}; invoke(t296766, NM(61), SITE(200571), t296767, uint32_t(5)); }); });
return undefined;
}
// live 190031
Value w22947(const Call& c) { Globals& G = *now_; (void)c;     Value p_121605 = c[0]; Value t_121606 = c[1]; Value q3_121607 = c[2]; 
(void)({ const Value t297931[] = {p_121605, Value(4.42), Value(0.1)}; call(G.eye4_6589, undefined, t297931, uint32_t(3)); });
for (Walk t297932(listed({Value(4.32), Value(4.54)})); t297932.next();) { Value a2_121608 = t297932.now();
(void)({ const Value t297933[] = {p_121605, a2_121608, Value(0.1), Value(1.0)}; call(G.hole4_6598, undefined, t297933, uint32_t(4)); });
}
(void)({ const Value t297934 = q3_121607; ({ const Value t297935[] = {p_121605, t_121606, TX(2649), Value(5.05), made(SHAPE(1204), {Value((-1.0)), TX(1235), Value(1.0)})}; invoke(t297934, NM(2190), SITE(201097), t297935, uint32_t(5)); }); });
(void)({ const Value t297936 = q3_121607; ({ const Value t297937[] = {p_121605, t_121606, TX(3159), Value(2.35), made(SHAPE(1926), {TX(1121), TX(1074)})}; invoke(t297936, NM(2190), SITE(201098), t297937, uint32_t(5)); }); });
(void)({ const Value t297938 = q3_121607; ({ const Value t297939[] = {p_121605, t_121606, TX(15116), Value(1.35), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297938, NM(2190), SITE(201099), t297939, uint32_t(5)); }); });
(void)({ const Value t297940 = q3_121607; ({ const Value t297941[] = {p_121605, t_121606, TX(3051), Value(3.6), made(SHAPE(3160), {Value((-1.0)), TX(1235)})}; invoke(t297940, NM(2190), SITE(201100), t297941, uint32_t(5)); }); });
(void)({ const Value t297942 = q3_121607; ({ const Value t297943[] = {p_121605, t_121606, TX(3234), Value(5.95), made(SHAPE(3161), {Value((-1.0)), TX(11935), TX(11935), Value(8.0)})}; invoke(t297942, NM(2190), SITE(201101), t297943, uint32_t(5)); }); });
(void)({ const Value t297944[] = {p_121605, t_121606, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6597, undefined, t297944, uint32_t(5)); });
return undefined;
}
// function 190779
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value p_122032 = c[0]; Value w_122033 = c[1]; Value h4_122034 = c[2]; 
(void)({ const Value t299016[] = {p_122032, w_122033, h4_122034, TX(5595)}; call(G.speck2_6630, undefined, t299016, uint32_t(4)); });
(void)({ const Value t299017 = p_122032; ({ const Value t299018[] = {Value((-0.1)), Value((num(h4_122034) * 0.7)), add(w_122033, Value(0.2)), Value((num(h4_122034) * 0.1)), TX(18520), Value(0.0)}; invoke(t299017, NM(61), SITE(201599), t299018, uint32_t(6)); }); });
return undefined;
}
// function 191136
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value p_122257 = c[0]; Value w_122258 = c[1]; Value h4_122259 = c[2]; 
(void)({ const Value t299560[] = {p_122257, Value((-0.1)), add(w_122258, Value(0.2)), add(h4_122259, Value(0.2)), TX(17446), Value(0.17)}; call(G.planks3_6551, undefined, t299560, uint32_t(6)); });
(void)({ const Value t299561 = p_122257; ({ const Value t299562[] = {Value((-0.1)), Value((num(h4_122259) * 0.94)), add(w_122258, Value(0.2)), Value(0.2), TX(17834), G.INK22_6575}; invoke(t299561, NM(61), SITE(201858), t299562, uint32_t(6)); }); });
return undefined;
}
// frame 191362
Value w23200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122390 = c[0]; 
if (truthy(({ const Value t299902 = ({ const Value t299901 = ({ const bool t299896 = !truthy(get(get(self, NM(476), SITE(202127)), NM(2016), SITE(202128))); t299896 ? Value(t299896) : get(global(NM(5), SITE(202129)), NM(1158), SITE(202130)); }); truthy(t299901) ? t299901 : ({ Value t299898; t299898 = ({ const Value t299899 = get(self, NM(3851), SITE(202131)); const Value t299900 = get(t299899, NM(3152), SITE(202132)); if (t299900.none()) goto L299897; call(t299900, t299899, nullptr, uint32_t(0)); }); L299897: t299898; }); }); truthy(t299902) ? t299902 : Value(!truthy(get(self, NM(550), SITE(202133)))); }))) {
return undefined;
}
Value w_122391 = get(get(self, NM(186), SITE(202134)), NM(3841), SITE(202135));
if (!truthy(w_122391)) {
return undefined;
}
if ((!equal(w_122391, get(self, NM(4), SITE(202136))) || ({ Value t299903 = get(self, NM(2811), SITE(202137)); !equal(t299903, global(NM(422), SITE(202138))); }))) {
{
(void)({ const Value t299904 = w_122391; set(self, NM(4), t299904, SITE(202139)); t299904; });
(void)({ const Value t299905 = global(NM(422), SITE(202140)); set(self, NM(2811), t299905, SITE(202141)); t299905; });
(void)({ const Value t299906 = null; set(self, NM(481), t299906, SITE(202142)); t299906; });
(void)({ const bool t299907 = true; set(self, NM(1390), Value(t299907), SITE(202143)); t299907; });
}
}
if (!truthy(get(self, NM(1132), SITE(202144)))) {
{
if (truthy(get(self, NM(1390), SITE(202145)))) {
{
(void)({ const bool t299908 = false; set(self, NM(1390), Value(t299908), SITE(202146)); t299908; });
(void)({ const Value t299909 = self; invoke(t299909, NM(451), SITE(202147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122392 = ({ const Value t299911 = add(({ const Value t299910 = get(self, NM(1069), SITE(202148)); truthy(t299910) ? t299910 : Value(0.0); }), dt_122390); set(self, NM(1069), t299911, SITE(202149)); t299911; });
if (less(s2_122392, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t299912 = 0.0; set(self, NM(1069), Value(t299912), SITE(202150)); t299912; });
(void)({ const Value t299913 = self; const Value t299915 = get(t299913, NM(174), SITE(202151)); const Value t299916 = add(t299915, Value(Jmin(num(s2_122392), 0.1))); set(t299913, NM(174), t299916, SITE(202152)); t299916; });
(void)({ const Value t299917 = self; const Value t299919 = get(t299917, NM(2024), SITE(202153)); const Value t299920 = add(t299919, Value(Jmin(num(s2_122392), 0.1))); set(t299917, NM(2024), t299920, SITE(202154)); t299920; });
Value snd_122393 = get(get(self, NM(3851), SITE(202155)), NM(1113), SITE(202156));
(void)({ Value t299922; t299922 = ({ const Value t299923 = snd_122393; if (t299923.none()) goto L299921; ({ const Value t299924[] = {TX(4395), get(self, NM(2116), SITE(202157))}; invoke(t299923, NM(137), SITE(202158), t299924, uint32_t(2)); }); }); L299921: t299922; });
while ((({ Value t299925 = get(self, NM(4023), SITE(202159)); less(t299925, lengthOf(get(get(self, NM(876), SITE(202160)), NM(2345), SITE(202161)), SITE(202162)), 0); }) && ({ Value t299927 = element(({ Value t299926 = get(get(self, NM(876), SITE(202163)), NM(2345), SITE(202164)); element(t299926, get(self, NM(4023), SITE(202165))); }), 0.0); less(t299927, get(self, NM(174), SITE(202166)), 2); }))) {
{
const Value t299933 = listOf(({ Value t299932 = get(get(self, NM(876), SITE(202167)), NM(2345), SITE(202168)); element(t299932, ({ const Value t299928 = self; const double t299930 = num(get(t299928, NM(4023), SITE(202169))); const double t299931 = (t299930 + 1.0); set(t299928, NM(4023), Value(t299931), SITE(202170)); t299930; })); })); Value k_122394 = element(t299933, 1.0); Value dB_122395 = element(t299933, 2.0); Value t299934 = element(t299933, 3.0); if (t299934.undef()) t299934 = Value(0.5); Value side8_122396 = t299934; Value t299935 = element(t299933, 4.0); if (t299935.undef()) t299935 = Value(0.0); Value behind6_122397 = t299935;
if (truthy(snd_122393)) {
{
(void)({ const Value t299936 = (truthy(behind6_122397) ? TX(3122) : TX(4395)); set(snd_122393, NM(673), t299936, SITE(202171)); t299936; });
(void)({ const Value t299937 = snd_122393; ({ const Value t299938[] = {k_122394, Value((num(dB_122395) - 3.0)), side8_122396, Value(function(w23201, "", 0, {}, 2)), null, made(SHAPE(3062), {behind6_122397})}; invoke(t299937, NM(1103), SITE(202172), t299938, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t299940; t299940 = ({ const Value t299941 = snd_122393; if (t299941.none()) goto L299939; ({ const Value t299942[] = {Value(array())}; invoke(t299941, NM(1307), SITE(202173), t299942, uint32_t(1)); }); }); L299939: t299940; });
(void)({ const Value t299943 = self; invoke(t299943, NM(451), SITE(202174), nullptr, uint32_t(0)); });
return undefined;
}
// function 191646
Value w23234(const Call& c) { (void)c;     Value p_122465 = c[0]; 
return element(p_122465, 1.0);
}
// function 191694
Value w23253(const Call& c) { (void)c;   const Value z_122506 = c.fn->held_()[0];  Value i_122523 = c[0]; 
return ({ const Value t300392 = ({ const Value t300390 = listed({Value(0.0), Value(1.0)}); ({ const Value t300391[] = {Value(function(w23254, "", 1, {z_122506, i_122523}, 2))}; invoke(t300390, NM(16), SITE(202658), t300391, uint32_t(1)); }); }); ({ const Value t300393[] = {TX(2)}; invoke(t300392, NM(17), SITE(202659), t300393, uint32_t(1)); }); });
}
// told 191697
Value w23255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_122525 = c[0]; 
return (truthy(b_122525) ? glue({TX(18662), ({ const Value t300402 = ({ const Value t300400 = get(b_122525, NM(117), SITE(202662)); ({ const Value t300401[] = {Value(function(w23256, "", 2, {b_122525, self}, 2))}; invoke(t300400, NM(16), SITE(202663), t300401, uint32_t(1)); }); }); ({ const Value t300403[] = {TX(2)}; invoke(t300402, NM(17), SITE(202664), t300403, uint32_t(1)); }); }), TX(2848)}) : TX(2));
}
// over 192292
Value w23366(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122910 = c.fn->held_()[0]; const double X_122912 = num(c.fn->held_()[1]);  Value p_122934 = c[0]; Value t_122935 = c[1]; 
bool on14_122936 = (equal(pull2_122910, TX(766)) && less(({ const Value t301333[] = {Value((num(t_122935) * 8.0))}; call(G.sin13_6661, undefined, t301333, uint32_t(1)); }), Value(0.0), 1));
if (on14_122936) {
(void)({ const Value t301334 = p_122934; ({ const Value t301335[] = {Value(((X_122912 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t301334, NM(524), SITE(203185), t301335, uint32_t(5)); }); });
}
(void)({ const Value t301336 = p_122934; ({ const Value t301337[] = {Value(((X_122912 + 0.45) + 3.6)), Value((equal(pull2_122910, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t301336, NM(524), SITE(203186), t301337, uint32_t(5)); }); });
return undefined;
}
// seen 192700
Value w23443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123077 = c[0]; Value was_123078 = c[1]; Value next3_123079 = c[2]; Value show4_123080 = c[3]; 
Value l_123081 = f6757(a2_123077, was_123078, next3_123079, show4_123080);
for (Walk t301844(l_123081); t301844.next();) { Value f3_123082 = t301844.now();
(void)f6763(get(get(self, NM(3851), SITE(203612)), NM(1637), SITE(203613)), next3_123079, f3_123082);
}
if (truthy(lengthOf(l_123081, SITE(203614)))) {
(void)({ const Value t301845 = l_123081; set(self, NM(113), t301845, SITE(203615)); t301845; });
}
return l_123081;
}
// function 193193
Value w23607(const Call& c) { (void)c;     Value c2_123439 = c[0]; 
return Value(equal(element(get(c2_123439, NM(1131), SITE(205023)), 0.0), TX(1076)));
}
// function 193594
Value w23665(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303513 = G.fresh4_6783; invoke(t303513, NM(774), SITE(205391), nullptr, uint32_t(0)); });
}
// over24 194183
Value w23708(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123598 = ({ const Value t303961 = listed({({ const Value t303959[] = {TX(5106)}; call(G.__6736, undefined, t303959, uint32_t(1)); }), ({ const Value t303960[] = {TX(5107)}; call(G.__6736, undefined, t303960, uint32_t(1)); })}); ({ const Value t303962[] = {Value(function(w23709, "", 1, {}, 2))}; invoke(t303961, NM(16), SITE(205778), t303962, uint32_t(1)); }); }); double foot8_123599 = ({ Value t303964 = global(NM(10), SITE(205779)); (num(t303964) - ({ Value t303963 = get(element(q2_123598, 0.0), NM(2081), SITE(205780)); Jmax(num(t303963), num(get(element(q2_123598, 1.0), NM(2081), SITE(205781)))); })); }); double top3_123600 = ({ Value t303966 = global(NM(10), SITE(205782)); (num(t303966) - ({ Value t303965 = get(element(q2_123598, 0.0), NM(13), SITE(205783)); Jmax(num(t303965), num(get(element(q2_123598, 1.0), NM(13), SITE(205784)))); })); });
return (truthy(({ const Value t303968 = ({ const Value t303967 = call(G.unseen_6825, undefined, nullptr, uint32_t(0)); !truthy(t303967) ? t303967 : Value((foot8_123599 > 90.0)); }); !truthy(t303968) ? t303968 : Value(((top3_123600 - foot8_123599) > 30.0)); })) ? made(SHAPE(1504), {Value(foot8_123599), Value(top3_123600)}) : null);
}
// saved 196166
Value w24057(const Call& c) { Globals& G = *now_; (void)c;     Value i_124023 = c[0]; 
return ({ const Value t306000 = G.store4_5146; ({ const Value t306001[] = {add(TX(14247), i_124023), Value(object())}; invoke(t306000, NM(75), SITE(207598), t306001, uint32_t(2)); }); });
}
// heat 196177
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value o_124024 = c[0]; 
return ({ const Value t306004[] = {o_124024}; call(G.startHeat_8483, undefined, t306004, uint32_t(1)); });
}
// controls 196178
Value w24068(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3290), {get(get(G.S43_6763, NM(2566), SITE(207606)), NM(12), SITE(207607)), get(get(G.S43_6763, NM(2566), SITE(207608)), NM(450), SITE(207609)), ({ const Value t306005 = get(G.S43_6763, NM(2572), SITE(207610)); truthy(t306005) ? t306005 : Value(Jmax(1.0, num(get(get(G.S43_6763, NM(2537), SITE(207611)), NM(476), SITE(207612))))); }), get(G.S43_6763, NM(2572), SITE(207613)), get(get(G.S43_6763, NM(2537), SITE(207614)), NM(49), SITE(207615)), get(get(G.S43_6763, NM(2537), SITE(207616)), NM(1574), SITE(207617)), (truthy(get(G.pad2_7151, NM(220), SITE(207632))) ? made(SHAPE(3291), {({ const Value t306006 = G.pad2_7151; ({ const Value t306007[] = {get(get(G.pad2_7151, NM(16), SITE(207618)), NM(2054), SITE(207619))}; invoke(t306006, NM(91), SITE(207620), t306007, uint32_t(1)); }); }), ({ const Value t306008 = G.pad2_7151; ({ const Value t306009[] = {get(get(G.pad2_7151, NM(16), SITE(207621)), NM(392), SITE(207622))}; invoke(t306008, NM(91), SITE(207623), t306009, uint32_t(1)); }); }), ({ const Value t306010 = G.pad2_7151; ({ const Value t306011[] = {get(get(G.pad2_7151, NM(16), SITE(207624)), NM(2026), SITE(207625))}; invoke(t306010, NM(91), SITE(207626), t306011, uint32_t(1)); }); }), ({ const Value t306012 = G.pad2_7151; ({ const Value t306013[] = {get(get(G.pad2_7151, NM(16), SITE(207627)), NM(145), SITE(207628))}; invoke(t306012, NM(91), SITE(207629), t306013, uint32_t(1)); }); })}) : (truthy(get(({ const Value t306014[] = {TX(19682)}; call(global(NM(4499), SITE(207630)), undefined, t306014, uint32_t(1)); }), NM(2568), SITE(207631))) ? made(SHAPE(3291), {TX(19666), TX(12981), TX(1845), TX(11911)}) : null))});
}
// say6 196236
Value f24099(Value t_124064) { 
return glue({TX(14341), t_124064, TX(6835)});
}
// typing 196532
Value w24133(const Call& c) { (void)c;     Value e_124099 = c[0]; 
return ({ Value t306305; t306305 = ({ const Value t306306 = e_124099; if (t306306.none()) goto L306304; ({ const Value t306307[] = {TX(19773)}; invoke(t306306, NM(2568), SITE(207882), t306307, uint32_t(1)); }); }); L306304: t306305; });
}
// function 196707
Value w24193(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t306542[] = {TX(5066)}; call(G.__6736, undefined, t306542, uint32_t(1)); }), NM(1158), SITE(208036)))) {
{
(void)f6837(true, Value(true));
(void)({ const Value t306543[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306543, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// coat 197824
Value w24251(const Call& c) { Globals& G = *now_; (void)c;     Value i_124247 = c[0]; 
return ({ const Value t306935 = element(({ const Value t306932 = G.store4_5146; ({ const Value t306933[] = {TX(557), Value(object())}; invoke(t306932, NM(75), SITE(208409), t306933, uint32_t(2)); }); }), i_124247); !t306935.none() ? t306935 : ({ const Value t306934[] = {i_124247}; call(G.first_380, undefined, t306934, uint32_t(1)); }); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)w456, "mould.js:31 wire2"},
{(const void*)f511, "germanykit.js:59 cover"},
{(const void*)w685, "road.js:106 function"},
{(const void*)w763, "road.js:42 function"},
{(const void*)f787, "road.js:183 classOf2"},
{(const void*)f966, "figure.js:201 straw3"},
{(const void*)w981, "figure.js:207 bowl"},
{(const void*)w1018, "figure.js:212 hammer"},
{(const void*)f1073, "fauna.js:180 lower2"},
{(const void*)f1108, "fauna.js:287 wing4"},
{(const void*)w1117, "wildkin.js:18 fill"},
{(const void*)f1178, "stationroom.js:73 I2"}, {(const void*)w1178, "stationroom.js:73 I2"},
{(const void*)f1204, "stationkinds.js:136 slabSide"},
{(const void*)w1289, "restplace.js:43 function"},
{(const void*)w1378, "stationlocal.js:81 function"},
{(const void*)g1379, "stationlocal.js:81 function"}, {(const void*)w1379, "stationlocal.js:81 function"},
{(const void*)w1446, "stationlocal.js:125 function"},
{(const void*)w1493, "stationlocal.js:151 function"},
{(const void*)g1509, "stationlocal.js:163 function"}, {(const void*)w1509, "stationlocal.js:163 function"},
{(const void*)g1686, "stationrest.js:51 function"}, {(const void*)w1686, "stationrest.js:51 function"},
{(const void*)g1702, "stationrest.js:57 function"}, {(const void*)w1702, "stationrest.js:57 function"},
{(const void*)g1765, "stationmoonrest.js:30 function"}, {(const void*)w1765, "stationmoonrest.js:30 function"},
{(const void*)g1859, "stationmoon.js:29 function"}, {(const void*)w1859, "stationmoon.js:29 function"},
{(const void*)w2044, "shopwrecks.js:31 function"},
{(const void*)f2077, "roadcut.js:22 Yb"},
{(const void*)w2116, "roadpaint.js:17 function"},
{(const void*)w2135, "roadpaint.js:38 function"},
{(const void*)f2150, "roadpaint.js:59 ink2"},
{(const void*)w2218, "roadpaint.js:113 function"},
{(const void*)w2237, "light.js:127 function"},
{(const void*)f2260, "roadview.js:172 h4"},
{(const void*)w2383, "roadview.js:537 function"},
{(const void*)f2422, "roadview.js:590 red"}, {(const void*)w2422, "roadview.js:590 red"},
{(const void*)w2464, "roadview.js:679 function"},
{(const void*)f2504, "roadview.js:765 wallY"},
{(const void*)f2514, "roadview.js:789 on14"},
{(const void*)f2548, "roadview.js:869 curb2"},
{(const void*)f2571, "roadview.js:194 PX"}, {(const void*)w2571, "roadview.js:194 PX"},
{(const void*)w2625, "roadview.js:311 function"},
{(const void*)f2712, "roadview.js:949 key7"},
{(const void*)w2770, "nevadaview.js:90 function"},
{(const void*)w2777, "nevadaview.js:110 function"},
{(const void*)w2932, "nevadacity.js:127 function"},
{(const void*)f2965, "rider.js:3 rider5"},
{(const void*)f2972, "africahouses.js:24 win3"},
{(const void*)w2988, "africalittles.js:21 function"},
{(const void*)w3064, "africamarket.js:66 function"},
{(const void*)w3176, "asiaplaces.js:72 function"},
{(const void*)f3234, "africaplaces.js:90 pick7"},
{(const void*)w3315, "floridaview.js:345 function"},
{(const void*)f3328, "floridaplaces.js:70 state4"},
{(const void*)f3358, "floridaplaces.js:138 rider6"},
{(const void*)w3572, "mooncity.js:211 function"},
{(const void*)f3593, "mooncity.js:232 nearGlass"},
{(const void*)w3768, "japankit.js:160 function"},
{(const void*)w3803, "japantokyo.js:58 function"},
{(const void*)f3827, "japantokyo.js:119 r4"},
{(const void*)w3839, "japantokyo.js:135 function"},
{(const void*)f3944, "japansights.js:37 signal"},
{(const void*)f3957, "japansights.js:54 belltower"},
{(const void*)f4068, "coarse.js:95 box11"},
{(const void*)f4073, "bridges.js:11 build3"},
{(const void*)f4121, "earth.js:55 put4"},
{(const void*)w4155, "earth.js:83 function"},
{(const void*)f4330, "roofs.js:106 face7"},
{(const void*)f4342, "roofs.js:153 at19"},
{(const void*)w4343, "roofs.js:156 wall3"},
{(const void*)f4384, "portal.js:54 f3"},
{(const void*)f4425, "fans.js:31 dk"},
{(const void*)f4429, "fans.js:32 blob3"},
{(const void*)w4437, "fans.js:60 function"},
{(const void*)w4464, "sites.js:318 function"},
{(const void*)f4722, "houses.js:13 clusters"},
{(const void*)f4772, "houses.js:58 w"},
{(const void*)w5057, "solid.js:10 function"},
{(const void*)w5134, "solid.js:71 function"},
{(const void*)w5158, "solid.js:81 function"},
{(const void*)w5161, "solid.js:81 function"},
{(const void*)f5180, "solid.js:88 flip4"}, {(const void*)w5180, "solid.js:88 flip4"},
{(const void*)f5312, "pools.js:10 piece2"},
{(const void*)f5365, "scene.js:237 prop"},
{(const void*)w5366, "crash.js:128 sheet7"},
{(const void*)w5414, "ground.js:29 function"},
{(const void*)f5478, "board.js:27 sec7"},
{(const void*)f5498, "board.js:79 X"},
{(const void*)w5521, "board.js:142 function"},
{(const void*)f5538, "heat.js:28 best2"},
{(const void*)f5654, "builder.js:98 steps3"},
{(const void*)f5673, "story.js:557 late3"}, {(const void*)w5673, "story.js:557 late3"},
{(const void*)f5713, "careerroad.js:20 may"}, {(const void*)w5713, "careerroad.js:20 may"},
{(const void*)w5745, "careerroad.js:66 function"},
{(const void*)w5752, "careerroad.js:70 grid"},
{(const void*)w5791, "career.js:352 function"},
{(const void*)w5815, "career.js:388 function"},
{(const void*)f5845, "career.js:469 mk"},
{(const void*)w5875, "career.js:704 function"},
{(const void*)w5923, "career.js:840 function"},
{(const void*)w5956, "career.js:904 function"},
{(const void*)w5986, "career.js:935 function"},
{(const void*)w6180, "shopollie.js:72 function"},
{(const void*)w6342, "shopshed.js:17 function"},
{(const void*)w6366, "shopshed.js:130 function"},
{(const void*)w6476, "shopshed.js:263 function"},
{(const void*)w6582, "shopacts.js:56 function"},
{(const void*)w6927, "shim.js:2 contains"},
{(const void*)w7030, "draw.js:195 function"},
{(const void*)w7047, "draw.js:221 function"},
{(const void*)w7054, "draw.js:236 figure"},
{(const void*)f7088, "draw.js:267 speed"},
{(const void*)w7098, "draw.js:291 function"},
{(const void*)w7134, "draw.js:354 draw"},
{(const void*)w7274, "dials2.js:316 live"},
{(const void*)w7381, "dials.js:81 box"},
{(const void*)w7385, "dials.js:85 lin"},
{(const void*)w7413, "dials.js:129 two6"},
{(const void*)w7481, "dials.js:270 live"},
{(const void*)w7572, "dials.js:421 T"},
{(const void*)w7629, "dials.js:528 draw"},
{(const void*)w7755, "clocks.js:247 paint"},
{(const void*)w7837, "report.js:47 function"},
{(const void*)w7880, "leafwork.js:72 turnOf"},
{(const void*)w8056, "threewheel.js:51 function"},
{(const void*)w8110, "traffic.js:100 lid"},
{(const void*)w8117, "traffic.js:113 function"},
{(const void*)w8194, "traffic.js:267 function"},
{(const void*)w8211, "traffic.js:288 lid"},
{(const void*)w8237, "traffic.js:342 tape"},
{(const void*)w8332, "traffic.js:504 first"},
{(const void*)w8337, "traffic.js:510 face"},
{(const void*)w8360, "traffic.js:552 front"},
{(const void*)w8480, "eight.js:252 front"},
{(const void*)w8487, "eight.js:325 front"},
{(const void*)f8517, "eight.js:632 tube8"},
{(const void*)w8530, "carlines.js:69 moveTo"},
{(const void*)w8719, "young.js:24 rim"},
{(const void*)w8766, "young.js:482 dash"},
{(const void*)w8858, "street.js:73 front"},
{(const void*)w8874, "street.js:230 front"},
{(const void*)w8890, "street.js:357 dash"},
{(const void*)w8916, "icons.js:5 sec3"},
{(const void*)w8947, "icons.js:228 dash"},
{(const void*)w8951, "icons.js:293 bonnet"},
{(const void*)w8961, "icons.js:369 draw"},
{(const void*)w9067, "cars2.js:149 function"},
{(const void*)w9086, "cars2.js:309 dash"},
{(const void*)w9114, "groupc.js:74 draw"},
{(const void*)w9130, "hoods.js:11 pale"},
{(const void*)w9155, "hoods.js:49 draw"},
{(const void*)w9158, "hoods.js:54 draw"},
{(const void*)w9169, "hoods.js:71 draw"},
{(const void*)w9282, "street.js:35 door"},
{(const void*)w9373, "peoples.js:21 th"},
{(const void*)w9392, "peoples.js:51 wideOf"},
{(const void*)w9512, "trains.js:6 n"},
{(const void*)w9526, "sightnames.js:48 function"},
{(const void*)w9640, "germanchurches.js:7 cross2"},
{(const void*)f9686, "germanydom.js:42 at19"},
{(const void*)w9752, "pumproofs.js:39 topAhead"},
{(const void*)w9830, "germanystation.js:106 lorries"},
{(const void*)w9906, "alpsview.js:130 cows"},
{(const void*)w9945, "alpsview.js:167 snowblower"},
{(const void*)w10029, "germanysights.js:152 function"},
{(const void*)w10135, "germanyregions.js:8 town"},
{(const void*)w10146, "germanyregions.js:53 species"},
{(const void*)w10151, "germanylittles.js:4 one5"},
{(const void*)w10172, "germanylittles.js:41 pickers"},
{(const void*)w10267, "meadow.js:8 lushOf"},
{(const void*)w10377, "roaddrivers.js:17 warm4"},
{(const void*)w10387, "roadkit.js:84 figureAt"},
{(const void*)w10391, "roadfast.js:10 fresh"},
{(const void*)w10536, "roadhand.js:13 constructor"},
{(const void*)w10550, "roadhand.js:42 stays_"},
{(const void*)w10619, "roadpast.js:21 secs"},
{(const void*)w10681, "traffic.js:83 function"},
{(const void*)w10731, "townlight.js:14 bake"},
{(const void*)w10910, "figure.js:58 partner"},
{(const void*)w11018, "wildkin.js:8 trace3"},
{(const void*)w11030, "wildkin.js:137 monkey"},
{(const void*)w11163, "stationroom.js:26 function"},
{(const void*)g11167, "stationroom.js:33 pay"}, {(const void*)w11167, "stationroom.js:33 pay"},
{(const void*)w11247, "roadstop.js:111 r"},
{(const void*)w11351, "stationrest.js:31 function"},
{(const void*)w11572, "stationlife.js:169 function"},
{(const void*)w11706, "stationlife.js:267 flag"},
{(const void*)w11710, "roadsky.js:31 constructor"},
{(const void*)w11758, "roadherd.js:52 function"},
{(const void*)w11867, "cloudpaint.js:136 function"},
{(const void*)w11886, "cloudpaint.js:176 function"},
{(const void*)w11947, "clouds.js:191 paper"},
{(const void*)w12001, "weather.js:221 tell"},
{(const void*)w12204, "shopthings.js:87 silencer"},
{(const void*)w12343, "cropforms.js:15 function"},
{(const void*)w12435, "light.js:195 real"},
{(const void*)w12465, "roadview.js:83 function"},
{(const void*)w12507, "roadview.js:159 function"},
{(const void*)w12508, "roadview.js:159 function"},
{(const void*)w12557, "alpssights.js:53 fivetowers"},
{(const void*)w12754, "alpslittles.js:47 flagthrower"},
{(const void*)w12771, "alpslittles.js:72 flock"},
{(const void*)w12804, "alps.js:80 shop"},
{(const void*)w12842, "nevadaview.js:35 yucca"},
{(const void*)f12900, "nevadaview.js:233 col"},
{(const void*)w13097, "nevadathird.js:4 warm9"},
{(const void*)w13120, "nevadasights.js:17 beds"},
{(const void*)w13140, "nevadasights.js:36 function"},
{(const void*)w13307, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13425, "nevadacity.js:15 pool2"},
{(const void*)w13453, "nevadacity.js:84 outlets"},
{(const void*)f13514, "africaplants.js:19 h4"},
{(const void*)f13530, "africaplants.js:32 grow3"},
{(const void*)w13558, "africahouses.js:6 day10"},
{(const void*)w13578, "africalittles.js:18 can2"},
{(const void*)w13869, "africamarket.js:70 S_wood"},
{(const void*)w14068, "asiaview.js:458 function"},
{(const void*)w14228, "africaplaces.js:134 painttowers"},
{(const void*)w14251, "africaplaces.js:156 tentsouk"},
{(const void*)w14303, "africaplaces.js:217 carpets"},
{(const void*)w14314, "africaplaces.js:233 function"},
{(const void*)w14339, "africa.js:32 rainNorth"},
{(const void*)w14366, "africa.js:117 dry"},
{(const void*)w14381, "africa.js:169 dry"},
{(const void*)w14395, "asiabazaar.js:15 fruit"},
{(const void*)w14436, "asiabazaar.js:55 function"},
{(const void*)w14501, "asia.js:104 species"},
{(const void*)w14553, "floridaview.js:127 turn"},
{(const void*)w14603, "floridaview.js:198 balloons"},
{(const void*)w14691, "floridaview.js:296 pondfountain"},
{(const void*)w14701, "floridaview.js:353 roof"},
{(const void*)w14708, "floridaplaces.js:9 doyOf2"},
{(const void*)w14760, "floridaplaces.js:165 function"},
{(const void*)w14780, "floridaplaces.js:192 oakgate"},
{(const void*)w14833, "floridaplaces.js:238 function"},
{(const void*)w14887, "floridacity.js:5 city"},
{(const void*)w14945, "florida.js:51 function"},
{(const void*)w15010, "moonplace.js:17 function"},
{(const void*)w15045, "moonstamp.js:34 dpr"},
{(const void*)w15071, "moonstamp.js:73 furnace"},
{(const void*)w15109, "moontown.js:46 sport"},
{(const void*)w15118, "moontown.js:58 goal"},
{(const void*)w15199, "mooncity.js:16 may"},
{(const void*)w15214, "mooncity.js:92 lookOf5"},
{(const void*)w15281, "moonlockview.js:31 brushes"},
{(const void*)w15367, "moonrest.js:9 function"},
{(const void*)w15403, "dreamview.js:111 function"},
{(const void*)w15442, "dreamview.js:188 iceblock"},
{(const void*)w15475, "japankit.js:16 ginkgo"},
{(const void*)w15576, "japantokyo.js:87 mirror8"},
{(const void*)w15741, "japanlittles.js:30 mast3"},
{(const void*)w15791, "japanlittles.js:88 kiosk"},
{(const void*)f15874, "japancars.js:44 yen"},
{(const void*)w15891, "japan.js:4 dry4"},
{(const void*)w15923, "japan.js:77 species"},
{(const void*)w15966, "track.js:69 one11"},
{(const void*)f16015, "stamps.js:59 plain_"},
{(const void*)w16045, "earth.js:11 light3"},
{(const void*)w16062, "earth.js:111 steep2"},
{(const void*)w16378, "sites.js:254 function"},
{(const void*)w16610, "moon.js:150 function"},
{(const void*)w16689, "moon.js:180 function"},
{(const void*)w16691, "moon.js:182 free"},
{(const void*)w16844, "cast.js:7 one9"},
{(const void*)w17159, "scene.js:348 function"},
{(const void*)w17173, "scene.js:365 function"},
{(const void*)w17205, "scene.js:408 stand"},
{(const void*)w17629, "fall.js:32 constructor"},
{(const void*)w17665, "view.js:7 function"},
{(const void*)w17682, "view.js:27 trail"},
{(const void*)f17694, "view.js:58 O2"}, {(const void*)w17694, "view.js:58 O2"},
{(const void*)w17726, "view.js:82 function"},
{(const void*)w17784, "cab.js:9 upright3"},
{(const void*)w17849, "glass.js:54 function"},
{(const void*)w17867, "glass.js:95 function"},
{(const void*)w17887, "heat.js:12 function"},
{(const void*)w17908, "scene.js:128 wave"},
{(const void*)w18047, "scene.js:612 function"},
{(const void*)w18053, "scene.js:620 one"},
{(const void*)f18058, "scene.js:644 P15"},
{(const void*)w18084, "crash.js:43 speed"},
{(const void*)w18128, "ride.js:25 down"},
{(const void*)w18196, "strip.js:98 map"},
{(const void*)w18222, "order.js:15 row5"},
{(const void*)w18228, "profile.js:4 pre"},
{(const void*)w18261, "garage.js:31 at19"},
{(const void*)w18387, "pace.js:22 sideOf2"},
{(const void*)w18599, "crowd.js:289 function"},
{(const void*)w18610, "surroundlife.js:7 week"},
{(const void*)w18657, "surroundlife.js:56 function"},
{(const void*)w18678, "surroundlife.js:78 function"},
{(const void*)w18710, "surroundlife.js:112 function"},
{(const void*)w18773, "surroundlife.js:178 function"},
{(const void*)w18801, "surroundlife.js:202 function"},
{(const void*)w18828, "surroundlife.js:211 function"},
{(const void*)w18905, "surround.js:106 function"},
{(const void*)w18982, "surround.js:177 clear"},
{(const void*)w19142, "station.js:177 ground"},
{(const void*)w19148, "station.js:199 hall"},
{(const void*)w19189, "radio.js:38 function"},
{(const void*)w19203, "announcer.js:25 options"},
{(const void*)g19213, "announcer.js:38 at"}, {(const void*)w19213, "announcer.js:38 at"},
{(const void*)w19240, "announcer.js:67 function"},
{(const void*)w19328, "stage.js:60 function"},
{(const void*)w19406, "venue.js:52 open"},
{(const void*)w19452, "venue.js:120 place"},
{(const void*)f19457, "venue.js:123 q8"}, {(const void*)w19457, "venue.js:123 q8"},
{(const void*)w19530, "board.js:45 of3"},
{(const void*)w19585, "roadaid.js:58 ahead2"},
{(const void*)w19683, "tour.js:27 function"},
{(const void*)w19741, "tour.js:149 guide"},
{(const void*)w19787, "tour.js:256 on14"},
{(const void*)w19807, "tour.js:292 function"},
{(const void*)w19891, "hello.js:57 fill"},
{(const void*)f19947, "pad.js:78 on14"},
{(const void*)w20000, "heat.js:34 function"},
{(const void*)w20002, "heat.js:34 function"},
{(const void*)w20035, "yearday.js:3 seasonOf"},
{(const void*)w20037, "retuned.js:35 listsOf"},
{(const void*)w20049, "story.js:24 moved"},
{(const void*)w20167, "story.js:249 none"},
{(const void*)w20216, "story.js:326 tease"},
{(const void*)w20220, "story.js:334 act"},
{(const void*)w20262, "story.js:404 log"},
{(const void*)w20476, "career.js:341 landOf3"},
{(const void*)w20551, "career.js:495 ok"},
{(const void*)w20621, "career.js:557 function"},
{(const void*)w20623, "career.js:557 function"},
{(const void*)w20665, "career.js:595 nosponsor"},
{(const void*)w20671, "career.js:601 function"},
{(const void*)w20767, "career.js:918 pays"},
{(const void*)w20793, "career.js:972 function"},
{(const void*)w20822, "career.js:1008 function"},
{(const void*)w20836, "career.js:1014 function"},
{(const void*)w20893, "career.js:1044 function"},
{(const void*)w20946, "career.js:1075 short"},
{(const void*)f20985, "careerrun.js:76 sum5"},
{(const void*)w21012, "careerrun.js:128 function"},
{(const void*)w21100, "shopmarta.js:32 function"},
{(const void*)w21160, "shopollie.js:1 cat"},
{(const void*)w21255, "shopollie.js:107 function"},
{(const void*)w21354, "shophome.js:1 OWNED"},
{(const void*)w21452, "shophome.js:31 function"},
{(const void*)w21503, "shophome.js:99 function"},
{(const void*)w21535, "shophome.js:135 at"},
{(const void*)w21560, "shophome.js:146 function"},
{(const void*)w21625, "shopshed.js:85 function"},
{(const void*)w21689, "shopshed.js:211 fumes2"},
{(const void*)w21795, "shoplife.js:35 function"},
{(const void*)w21834, "shoplife.js:47 function"},
{(const void*)w21865, "shoplife.js:68 wetOf"},
{(const void*)w21888, "shopvoice.js:68 function"},
{(const void*)w21942, "shop.js:14 function"},
{(const void*)w21949, "shop.js:27 act"},
{(const void*)w22059, "shopview.js:18 function"},
{(const void*)w22092, "shopdeal.js:6 S41"},
{(const void*)w22480, "tin.js:104 function"},
{(const void*)w22553, "weekcard.js:40 boy"},
{(const void*)w22589, "weekcard.js:93 heardcard"},
{(const void*)w22658, "weekcard.js:138 live"},
{(const void*)w22713, "weekcard.js:175 function"},
{(const void*)w22801, "storyart.js:41 chair2"},
{(const void*)w22947, "storyart.js:134 live"},
{(const void*)w23084, "storyart.js:201 function"},
{(const void*)w23157, "storyart.js:228 function"},
{(const void*)w23200, "storyart.js:271 frame"},
{(const void*)w23234, "roadpages.js:19 function"},
{(const void*)w23253, "roadpages.js:32 function"},
{(const void*)w23255, "roadpages.js:35 told"},
{(const void*)w23366, "roadcards.js:96 over"},
{(const void*)w23443, "careerview.js:103 seen"},
{(const void*)w23607, "careerview.js:271 function"},
{(const void*)w23665, "main.js:88 function"},
{(const void*)w23708, "main.js:221 over24"},
{(const void*)w24057, "main.js:547 saved"},
{(const void*)w24065, "main.js:551 heat"},
{(const void*)w24068, "main.js:552 controls"},
{(const void*)f24099, "main.js:558 say6"},
{(const void*)w24133, "main.js:605 typing"},
{(const void*)w24193, "main.js:635 function"},
{(const void*)w24251, "main.js:830 coat"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
