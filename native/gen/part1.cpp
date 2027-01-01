#include "game.hpp"
// sprig 9161
Value f23(Value x_8665, Value y_8666, double w_8667, double u_8668) { 
return listed({listed({Value((num(x_8665) - (w_8667 * 0.5))), y_8666}), listed({Value((num(x_8665) - (w_8667 * 0.8))), add(y_8666, Value((u_8668 * 0.8)))}), listed({Value((num(x_8665) - (w_8667 * 0.1))), add(y_8666, Value((u_8668 * 0.55)))}), listed({add(x_8665, Value((w_8667 * 0.1))), add(y_8666, Value(u_8668))}), listed({add(x_8665, Value((w_8667 * 0.45))), add(y_8666, Value((u_8668 * 0.5)))}), listed({add(x_8665, Value((w_8667 * 0.9))), add(y_8666, Value((u_8668 * 0.75)))}), listed({add(x_8665, Value((w_8667 * 0.45))), y_8666})});
}
// function 10896
Value w81(const Call& c) { (void)c;     Value v_9230 = c[0]; 
return Value((num(v_9230) * 0.85));
}
// function 13546
Value w124(const Call& c) { (void)c;     Value v_9404 = c[0]; 
return Value(((num(v_9404) * 0.22) + 6.0));
}
// crest2 18425
Value f153(Value c2_9584, Value q2_9585, double d_9586, Value x_9587, Value y_9588, Value style_9589, double a2_9590) { Globals& G = *now_; 
if (((!truthy(q2_9585) || !equal(Value(kindOf(q2_9585)), TX(193))) || (a2_9590 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9584; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9584; ({ const Value t2050[] = {q2_9585}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9584; ({ const Value t2052[] = {Value(((-num(x_9587)) * d_9586)), Value(((-num(y_9588)) * d_9586))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9590; set(c2_9584, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9589; set(c2_9584, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9584; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9585}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9584; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// function 23621
Value w260(const Call& c) { (void)c;     Value t_10512 = c[0]; 
return ({ const Value t3682 = t_10512; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// function 23864
Value w281(const Call& c) { (void)c;   const Value p_10630 = c.fn->held_()[0]; const double H7_10633 = num(c.fn->held_()[1]); const Value q2_10628 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10646 = element(t3876, 0.0); Value y_10647 = element(t3876, 1.0); Value r4_10648 = element(t3876, 2.0); Value i_10649 = c[1]; 
return ({ const Value t3877 = p_10630; ({ const Value t3878[] = {add(x_10646, Value((num(r4_10648) * std::cos((f280(i_10649, q2_10628) + H7_10633))))), add(y_10647, Value((num(r4_10648) * std::sin((f280(i_10649, q2_10628) + H7_10633)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// function 37954
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11368 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value w_11371 = c.fn->held_()[2]; const Value q2_11373 = c.fn->held_()[3];   
return ({ const Value t6031 = K2_11368; ({ const Value t6032[] = {get(p_11374, NM(477), SITE(3702)), get(p_11374, NM(493), SITE(3703)), ({ Obj* t6033 = object(5); copyInto(t6033, ({ Value t6036 = get(w_11371, NM(104), SITE(3704)); Value t6037 = get(p_11374, NM(126), SITE(3705)); f400(t6036, t6037, ({ Obj* t6034 = object(3); copyInto(t6034, q2_11373); t6034->put(NM(489), Value(0.0)); t6034->put(NM(504), ({ const Value t6035[] = {w_11371, get(p_11374, NM(477), SITE(3706))}; call(G.wearAt_1013, undefined, t6035, uint32_t(2)); })); Value{t6034}; })); })); t6033->put(NM(370), get(p_11374, NM(370), SITE(3707))); t6033->put(NM(496), get(p_11374, NM(496), SITE(3708))); t6033->put(NM(361), get(p_11374, NM(361), SITE(3709))); t6033->put(NM(80), add(Value(600000.0), get(p_11374, NM(495), SITE(3710)))); Value{t6033}; })}; invoke(t6031, NM(505), SITE(3711), t6032, uint32_t(3)); }); });
}
// roof 39686
Value w489(const Call& c) { (void)c;   const Value snow2_11890 = c.fn->held_()[0]; const Value mat5_11885 = c.fn->held_()[1];  Value q2_11935 = c[0]; 
return ({ const Value t6785 = snow2_11890; truthy(t6785) ? t6785 : ({ const Value t6783 = ({ const Value t6782 = get(mat5_11885, NM(575), SITE(4244)); truthy(t6782) ? t6782 : mat5_11885; }); ({ const Value t6784[] = {q2_11935}; call(t6783, undefined, t6784, uint32_t(1)); }); }); });
}
// dyke 40899
Value f539(Value K2_12480, Value i0_12481, Value N8_12482, Value x02_12483, Value dx_12484, Value SP_12485, Value Y_12486) { Globals& G = *now_; 
const Value t7807 = K2_12480; needObject(t7807); Value c2_12487 = get(t7807, NM(186), SITE(4900)); Value L5_12488 = get(t7807, NM(207), SITE(4901)); Value world_12489 = get(t7807, NM(500), SITE(4902)); Value land2_12490 = get(t7807, NM(104), SITE(4903)); Value PX_12491 = get(t7807, NM(592), SITE(4904)); Value PY_12492 = get(t7807, NM(593), SITE(4905)); Value css12_12493 = get(t7807, NM(555), SITE(4906)); Value mixc18_12494 = get(t7807, NM(556), SITE(4907)); Value tone3_12495 = get(t7807, NM(372), SITE(4908)); Value on14_12497 = Value(array());
{ double i_12502 = double(i32(num(i0_12481)) & i32(1.0));
for (; less(Value(i_12502), N8_12482, 0); (void)(i_12502 = (i_12502 + 2.0))) {
{
double X_12503 = (num(add(i0_12481, Value(i_12502))) * num(dx_12484));
(void)({ const Value t7809 = on14_12497; ({ const Value t7810[] = {listed({add(x02_12483, Value((i_12502 * num(SP_12485)))), element(Y_12486, i_12502), Value(({ Value t7815 = ({ const Value t7811 = land2_12490; ({ const Value t7812[] = {Value(X_12503)}; invoke(t7811, NM(90), SITE(4909), t7812, uint32_t(1)); }); }); (num(t7815) * num(({ const Value t7813 = world_12489; ({ const Value t7814[] = {Value(X_12503), Value(function(w541, "", 1, {}, 2))}; invoke(t7813, NM(267), SITE(4910), t7814, uint32_t(2)); }); }))); })), ({ const Value t7816[] = {Value(X_12503), Value(112.0)}; call(PX_12491, undefined, t7816, uint32_t(2)); }), f540(X_12503, PY_12492, land2_12490)})}; invoke(t7809, NM(2), SITE(4911), t7810, uint32_t(1)); }); });
}
} }
double a2_12498 = (-1.0);
{ double i_12505 = 0.0;
for (; ({ double t7818 = i_12505; less(Value(t7818), lengthOf(on14_12497, SITE(4912)), 2); }); (i_12505 = (i_12505 + 1.0))) {
{
Value q2_12506 = ({ const Value t7819 = element(on14_12497, i_12505); !truthy(t7819) ? t7819 : Value(less(element(element(on14_12497, i_12505), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7820 = q2_12506; !truthy(t7820) ? t7820 : Value((a2_12498 < 0.0)); }))) {
(void)(a2_12498 = i_12505);
}
if (truthy(({ const Value t7821 = q2_12506; truthy(t7821) ? t7821 : Value((a2_12498 < 0.0)); }))) {
continue;
}
Value l_12507 = ({ const Value t7822 = on14_12497; ({ const Value t7823[] = {Value(a2_12498), Value(i_12505)}; invoke(t7822, NM(74), SITE(4913), t7823, uint32_t(2)); }); });
(void)(a2_12498 = (-1.0));
if (less(lengthOf(l_12507, SITE(4914)), Value(3.0), 0)) {
continue;
}
Value col_12508 = ({ const Value t7824[] = {Value(150.0), ({ const Value t7825 = K2_12480; ({ const Value t7826[] = {({ const Value t7827 = L5_12488; ({ const Value t7828[] = {({ const Value t7829 = K2_12480; ({ const Value t7830[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7829, NM(628), SITE(4915), t7830, uint32_t(1)); }); })}; invoke(t7827, NM(193), SITE(4916), t7828, uint32_t(1)); }); })}; invoke(t7825, NM(584), SITE(4917), t7826, uint32_t(1)); }); })}; call(tone3_12495, undefined, t7824, uint32_t(2)); });
(void)({ const Value t7831 = c2_12487; invoke(t7831, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t7832 = l_12507; ({ const Value t7833[] = {Value(function(w542, "", 2, {c2_12487}, 2))}; invoke(t7832, NM(21), SITE(4919), t7833, uint32_t(1)); }); });
for (Walk t7834(({ const Value t7836 = ({ const Value t7835 = l_12507; invoke(t7835, NM(74), SITE(4920), nullptr, uint32_t(0)); }); invoke(t7836, NM(59), SITE(4921), nullptr, uint32_t(0)); })); t7834.next();) { Value p_12515 = t7834.now();
(void)({ const Value t7837 = c2_12487; ({ const Value t7838[] = {element(p_12515, 3.0), element(p_12515, 4.0)}; invoke(t7837, NM(276), SITE(4922), t7838, uint32_t(2)); }); });
}
(void)({ const Value t7839 = c2_12487; invoke(t7839, NM(277), SITE(4923), nullptr, uint32_t(0)); });
double y02_12509 = num(({ const Value t7840 = global(NM(14), SITE(4924)); ({ Arr* t7841 = array(1); spread(t7841, ({ const Value t7842 = l_12507; ({ const Value t7843[] = {Value(function(w543, "", 1, {}, 2))}; invoke(t7842, NM(16), SITE(4925), t7843, uint32_t(1)); }); })); const Value t7841r = invoke(t7840, NM(134), SITE(4926), t7841->a, uint32_t(t7841->n)); keep(t7841); t7841r; }); })); double y12_12510 = num(({ const Value t7844 = global(NM(14), SITE(4927)); ({ Arr* t7845 = array(1); spread(t7845, ({ const Value t7846 = l_12507; ({ const Value t7847[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7846, NM(16), SITE(4928), t7847, uint32_t(1)); }); })); const Value t7845r = invoke(t7844, NM(130), SITE(4929), t7845->a, uint32_t(t7845->n)); keep(t7845); t7845r; }); })); Value g_12511 = ({ const Value t7848 = c2_12487; ({ const Value t7849[] = {Value(0.0), Value(y02_12509), Value(0.0), Value(y12_12510)}; invoke(t7848, NM(301), SITE(4930), t7849, uint32_t(4)); }); });
(void)({ const Value t7850 = g_12511; ({ const Value t7851[] = {Value(0.0), ({ const Value t7852[] = {({ const Value t7853[] = {col_12508, get(L5_12488, NM(49), SITE(4931)), Value(0.1)}; call(mixc18_12494, undefined, t7853, uint32_t(3)); })}; call(css12_12493, undefined, t7852, uint32_t(1)); })}; invoke(t7850, NM(45), SITE(4932), t7851, uint32_t(2)); }); });
(void)({ const Value t7854 = g_12511; ({ const Value t7855[] = {Value(1.0), ({ const Value t7856[] = {({ const Value t7857[] = {col_12508, get(L5_12488, NM(104), SITE(4933)), Value(0.22)}; call(mixc18_12494, undefined, t7857, uint32_t(3)); })}; call(css12_12493, undefined, t7856, uint32_t(1)); })}; invoke(t7854, NM(45), SITE(4934), t7855, uint32_t(2)); }); });
(void)({ const Value t7858 = g_12511; set(c2_12487, NM(27), t7858, SITE(4935)); t7858; });
(void)({ const Value t7859 = c2_12487; invoke(t7859, NM(204), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7860 = c2_12487; invoke(t7860, NM(119), SITE(4937), nullptr, uint32_t(0)); });
(void)({ const Value t7861 = l_12507; ({ const Value t7862[] = {Value(function(w545, "", 2, {c2_12487}, 2))}; invoke(t7861, NM(21), SITE(4938), t7862, uint32_t(1)); }); });
(void)({ const Value t7867 = ({ const Value t7863[] = {({ const Value t7864[] = {get(K2_12480, NM(49), SITE(4939)), ({ const Value t7865 = L5_12488; ({ const Value t7866[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7865, NM(193), SITE(4940), t7866, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12494, undefined, t7864, uint32_t(3)); }), Value(0.9)}; call(css12_12493, undefined, t7863, uint32_t(2)); }); set(c2_12487, NM(289), t7867, SITE(4941)); t7867; });
(void)({ const double t7868 = 1.2; set(c2_12487, NM(290), Value(t7868), SITE(4942)); t7868; });
(void)({ const Value t7869 = c2_12487; invoke(t7869, NM(291), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = c2_12487; invoke(t7870, NM(119), SITE(4944), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = l_12507; ({ const Value t7872[] = {Value(function(w546, "", 2, {c2_12487}, 2))}; invoke(t7871, NM(21), SITE(4945), t7872, uint32_t(1)); }); });
(void)({ const Value t7875 = ({ const Value t7873[] = {({ const Value t7874[] = {col_12508, get(L5_12488, NM(104), SITE(4946)), Value(0.5)}; call(mixc18_12494, undefined, t7874, uint32_t(3)); }), Value(0.45)}; call(css12_12493, undefined, t7873, uint32_t(2)); }); set(c2_12487, NM(289), t7875, SITE(4947)); t7875; });
(void)({ const double t7876 = 0.7; set(c2_12487, NM(290), Value(t7876), SITE(4948)); t7876; });
(void)({ const Value t7877 = c2_12487; invoke(t7877, NM(291), SITE(4949), nullptr, uint32_t(0)); });
}
} }
double G22_12499 = 640.0; Value s2_12500 = get(K2_12480, NM(103), SITE(4950));
{ double i_12523 = std::floor(((num(s2_12500) - 160.0) / G22_12499));
for (; ({ double t7879 = i_12523; (t7879 <= std::ceil((num(add(s2_12500, Value(420.0))) / G22_12499))); }); (i_12523 = (i_12523 + 1.0))) {
{
double X_12524 = (({ double t7881 = i_12523; (t7881 + (0.7 * num(({ const Value t7880[] = {get(world_12489, NM(492), SITE(4951)), Value(1500.0), Value(i_12523)}; call(G.hash_268, undefined, t7880, uint32_t(3)); })))); }) * G22_12499);
if ((less(({ const Value t7882 = land2_12490; ({ const Value t7883[] = {Value(X_12524)}; invoke(t7882, NM(90), SITE(4952), t7883, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7884 = world_12489; ({ const Value t7885[] = {Value(X_12524), Value(function(w547, "", 1, {}, 2))}; invoke(t7884, NM(267), SITE(4953), t7885, uint32_t(2)); }); })))) {
continue;
}
Value xa_12525 = ({ const Value t7886[] = {Value(X_12524), Value(149.0)}; call(PX_12491, undefined, t7886, uint32_t(2)); }); Value xb_12526 = ({ const Value t7887[] = {Value(X_12524), Value(112.0)}; call(PX_12491, undefined, t7887, uint32_t(2)); }); Value ya_12527 = ({ const Value t7888[] = {({ const Value t7889 = land2_12490; ({ const Value t7890[] = {Value(X_12524), Value(149.0)}; invoke(t7889, NM(81), SITE(4954), t7890, uint32_t(2)); }); }), Value(149.0)}; call(PY_12492, undefined, t7888, uint32_t(2)); }); Value yb_12528 = f540(X_12524, PY_12492, land2_12490);
(void)({ const Value t7891 = c2_12487; invoke(t7891, NM(119), SITE(4955), nullptr, uint32_t(0)); });
for (Walk t7892(listed({Value((-1.0)), Value(1.0)})); t7892.next();) { Value d_12530 = t7892.now();
{
(void)({ const Value t7893 = c2_12487; ({ const Value t7894[] = {add(xa_12525, Value((num(d_12530) * 2.0))), ya_12527}; invoke(t7893, NM(326), SITE(4956), t7894, uint32_t(2)); }); });
(void)({ const Value t7895 = c2_12487; ({ const Value t7896[] = {add(xb_12526, Value((num(d_12530) * 2.8))), yb_12528}; invoke(t7895, NM(276), SITE(4957), t7896, uint32_t(2)); }); });
}
}
{ double e_12531 = 1.0;
for (; (e_12531 < 9.0); (e_12531 = (e_12531 + 1.0))) {
{
double u_12532 = (e_12531 / 9.0); Value w_12533 = ({ const Value t7898[] = {Value(2.0), Value(2.8), Value(u_12532)}; call(G.mix3_265, undefined, t7898, uint32_t(3)); });
(void)({ const Value t7899 = c2_12487; ({ const Value t7900[] = {Value((num(({ const Value t7901[] = {xa_12525, xb_12526, Value(u_12532)}; call(G.mix3_265, undefined, t7901, uint32_t(3)); })) - num(w_12533))), ({ const Value t7902[] = {ya_12527, yb_12528, Value(u_12532)}; call(G.mix3_265, undefined, t7902, uint32_t(3)); })}; invoke(t7899, NM(326), SITE(4958), t7900, uint32_t(2)); }); });
(void)({ const Value t7903 = c2_12487; ({ const Value t7904[] = {add(({ const Value t7905[] = {xa_12525, xb_12526, Value(u_12532)}; call(G.mix3_265, undefined, t7905, uint32_t(3)); }), w_12533), ({ const Value t7906[] = {ya_12527, yb_12528, Value(u_12532)}; call(G.mix3_265, undefined, t7906, uint32_t(3)); })}; invoke(t7903, NM(276), SITE(4959), t7904, uint32_t(2)); }); });
}
} }
(void)({ const Value t7910 = ({ const Value t7907[] = {({ const Value t7908[] = {get(L5_12488, NM(49), SITE(4960)), ({ const Value t7909[] = {Value(150.0)}; call(tone3_12495, undefined, t7909, uint32_t(1)); }), Value(0.3)}; call(mixc18_12494, undefined, t7908, uint32_t(3)); }), Value(0.75)}; call(css12_12493, undefined, t7907, uint32_t(2)); }); set(c2_12487, NM(289), t7910, SITE(4961)); t7910; });
(void)({ const double t7911 = 0.8; set(c2_12487, NM(290), Value(t7911), SITE(4962)); t7911; });
(void)({ const Value t7912 = c2_12487; invoke(t7912, NM(291), SITE(4963), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 41521
Value w568(const Call& c) { (void)c;     Value q2_12694 = c[0]; 
return Value(less(element(q2_12694, 1.0), Value(10.0), 0));
}
// modern 41599
Value f572(Value P15_12716, double a2_12717, double w_12718, double h4_12719, double i_12720, Value m3_12721, Value shops_12722) { 
Value q2_12724 = ({ Value t8289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t8289, double(i32((num(f573(1.0, i_12720)) * 5.0)) | i32(0.0))); }); double g_12725 = (truthy(shops_12722) ? 3.8 : 1.0); double fl_12726 = Jmax(1.0, std::floor(((h4_12719 - g_12725) / 2.72))); double up6_12727 = (((h4_12719 - g_12725) - 0.3) / fl_12726); double n3_12728 = Jmax(2.0, Jround((w_12718 / 2.6)));
(void)({ const Value t8290 = P15_12716; ({ const Value t8291[] = {Value(a2_12717), Value((-1.0)), Value(w_12718), Value((h4_12719 + 1.0)), q2_12724}; invoke(t8290, NM(476), SITE(5170), t8291, uint32_t(5)); }); });
(void)({ const Value t8292 = P15_12716; ({ const Value t8293[] = {Value((a2_12717 - 0.3)), Value(h4_12719), Value((w_12718 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t8292, NM(476), SITE(5171), t8293, uint32_t(5)); }); });
if (less(f573(2.0, i_12720), Value(0.4), 0)) {
(void)({ const Value t8294 = P15_12716; ({ const Value t8295[] = {Value((a2_12717 + (w_12718 * 0.2))), Value((h4_12719 + 0.4)), Value((w_12718 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t8294, NM(476), SITE(5172), t8295, uint32_t(5)); }); });
}
if ((less(m3_12721, Value(3.0), 1) && less(f573(3.0, i_12720), Value(0.5), 0))) {
(void)({ const Value t8296 = P15_12716; ({ const Value t8297[] = {Value((a2_12717 + (w_12718 * 0.42))), Value(g_12725), Value((w_12718 * 0.16)), Value((h4_12719 - g_12725)), ({ const Value t8298 = q2_12724; ({ const Value t8299[] = {Value(function(w574, "", 1, {}, 2))}; invoke(t8298, NM(16), SITE(5173), t8299, uint32_t(1)); }); }), Value(false)}; invoke(t8296, NM(476), SITE(5174), t8297, uint32_t(6)); }); });
}
(void)({ const Value t8300 = P15_12716; ({ const Value t8301[] = {Value((a2_12717 + 0.7)), Value((g_12725 + 0.7)), Value(n3_12728), Value(fl_12726), Value(((w_12718 - 1.0) / n3_12728)), Value(up6_12727), Value(1.5), Value(1.5), Value(((i_12720 * 3.0) + 5.0)), (less(m3_12721, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t8300, NM(569), SITE(5175), t8301, uint32_t(10)); }); });
if ((less(m3_12721, Value(3.0), 1) && less(f573(4.0, i_12720), Value(0.45), 0))) {
{ double f3_12731 = 0.0;
for (; (f3_12731 < fl_12726); (f3_12731 = (f3_12731 + 1.0))) {
(void)({ const Value t8303 = P15_12716; ({ const Value t8304[] = {Value((a2_12717 + 0.4)), Value(((g_12725 + 0.35) + (f3_12731 * up6_12727))), Value((((w_12718 - 1.0) / n3_12728) + 2.1)), Value(0.95), ({ Value t8305 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t8305, double(i32((num(f573(5.0, i_12720)) * 3.0)) | i32(0.0))); })}; invoke(t8303, NM(476), SITE(5176), t8304, uint32_t(5)); }); });
} }
}
return undefined;
}
// done2 42804
Value f593(Value f3_12878, Value c2_12857, Value wall6_12864, Value fl_12863, Value css12_12858) { 
(void)({ const Value t8774 = c2_12857; invoke(t8774, NM(277), SITE(5473), nullptr, uint32_t(0)); });
(void)({ const Value t8775 = f3_12878; set(c2_12857, NM(27), t8775, SITE(5474)); t8775; });
(void)({ const Value t8776 = c2_12857; invoke(t8776, NM(204), SITE(5475), nullptr, uint32_t(0)); });
if ((equal(f3_12878, wall6_12864) && less(fl_12863, Value(0.01), 1))) {
{
(void)({ const Value t8778 = ({ const Value t8777[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12863)))}; call(css12_12858, undefined, t8777, uint32_t(2)); }); set(c2_12857, NM(27), t8778, SITE(5476)); t8778; });
(void)({ const Value t8779 = c2_12857; invoke(t8779, NM(204), SITE(5477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8780 = c2_12857; invoke(t8780, NM(291), SITE(5478), nullptr, uint32_t(0)); });
return undefined;
}
// man4 44524
Value f614(double x_13075, double q2_13076, double up6_13077, Value P15_13040, Value a2_13041, Value b_13042, Value seed2_13046, Value K2_13039, Value L5_13048, double on14_13050) { Globals& G = *now_; if (missing(up6_13077)) up6_13077 = 0.5; 
double t_13078 = (1.6 + (0.16 * num(f609(q2_13076, 3.0, seed2_13046)))); double y_13079 = (-0.35);
(void)({ Value t9253; t9253 = ({ const Value t9254 = P15_13040; const Value t9255 = get(t9254, NM(349), SITE(5757)); if (t9255.none()) goto L9252; ({ const Value t9256[] = {add(a2_13041, Value(x_13075)), add(add(b_13042, Value(y_13079)), Value(t_13078)), Value(0.125), f610(G.SKIN2_1366, up6_13077, K2_13039, L5_13048, on14_13050), Value(false)}; call(t9255, t9254, t9256, uint32_t(5)); }); }); L9252: t9253; });
if (!truthy(get(P15_13040, NM(349), SITE(5758)))) {
(void)f613((x_13075 - 0.11), ((y_13079 + t_13078) - 0.12), Value(0.22), 0.24, G.SKIN2_1366, up6_13077, P15_13040, a2_13041, b_13042, K2_13039, L5_13048, on14_13050);
}
(void)f613((x_13075 - 0.22), (y_13079 + 0.72), Value(0.44), (t_13078 - 0.88), ({ Value t9257 = G.CLOTH2_1362; element(t9257, double(i32((num(f609(q2_13076, 4.0, seed2_13046)) * 6.0)) | i32(0.0))); }), up6_13077, P15_13040, a2_13041, b_13042, K2_13039, L5_13048, on14_13050);
(void)f613((x_13075 - 0.16), Jmax(0.0, y_13079), Value(0.32), (0.72 - Jmax(0.0, (-y_13079))), G.DARK5_1365, up6_13077, P15_13040, a2_13041, b_13042, K2_13039, L5_13048, on14_13050);
return undefined;
}
// function 48652
Value w680(const Call& c) { (void)c;   Box* top3_13505 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13510 = c.fn->held_()[1]; Box* b_13585 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13586 = c[0]; Value i_13587 = c[1]; 
if (({ double t10451 = std::fabs((num(x2_13586) - num(top3_13505->v))); (t10451 < std::fabs(({ Value t10450 = element(X_13510, b_13585->v); (num(t10450) - num(top3_13505->v)); }))); })) {
(void)(b_13585->v = i_13587);
}
return undefined;
}
// blind 49088
Value f797(Value s2_14006, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
Value c2_14007 = f783(s2_14006, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double k_14008 = std::floor(((num(s2_14006) - num(get(c2_14007, NM(486), SITE(6895)))) / 20.0)); Value m3_14009 = ({ const Value t10948 = c2_14007; Value t10947 = get(t10948, NM(687), SITE(6896)); if (!truthy(t10947)) { t10947 = construct(global(NM(679), SITE(6898)), nullptr, uint32_t(0)); set(t10948, NM(687), t10947, SITE(6897)); } t10947; });
Value v_14010 = ({ const Value t10949 = m3_14009; ({ const Value t10950[] = {Value(k_14008)}; invoke(t10949, NM(75), SITE(6899), t10950, uint32_t(1)); }); });
if (({ Value t10951 = v_14010; equal(t10951, ({ 0.0; undefined; })); })) {
{
Value x_14011 = ({ const Value t10952[] = {Value(((k_14008 * 20.0) + 10.0)), Value(0.0), get(c2_14007, NM(207), SITE(6900))}; call(G.clamp4_264, undefined, t10952, uint32_t(3)); });
(void)({ const Value t10953 = m3_14009; ({ const Value t10954[] = {Value(k_14008), (v_14010 = Value(((std::fabs(num(element(({ const Value t10955 = c2_14007; ({ const Value t10956[] = {x_14011}; invoke(t10955, NM(708), SITE(6901), t10956, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10957 = c2_14007; ({ const Value t10958[] = {x_14011}; invoke(t10957, NM(227), SITE(6902), t10958, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10953, NM(76), SITE(6903), t10954, uint32_t(2)); }); });
}
}
return v_14010;
}
Value w797(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f797(c[0], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// at19 49313
Value f834(Value q2_14205, Value T6_14192, Value side8_14191) { 
return (truthy(({ const Value t11158 = global(NM(122), SITE(7033)); ({ const Value t11159[] = {element(T6_14192, q2_14205)}; invoke(t11158, NM(785), SITE(7034), t11159, uint32_t(1)); }); })) ? ({ Value t11156 = element(T6_14192, q2_14205); element(t11156, (less(side8_14191, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t11157 = element(T6_14192, q2_14205); truthy(t11157) ? t11157 : Value(0.0); }));
}
// bone2 56868
Value f942(Value p_15233, Value T6_15234, Value col_15235, Box* few2_15178, Value got_15179, Value c2_15152, bool big4_15165, Value line10_15162, double w_15159) { Globals& G = *now_; 
if (truthy(few2_15178->v)) {
return ({ ({ const Value t13446 = got_15179; ({ const Value t13447[] = {listed({p_15233, T6_15234, col_15235, Value(true)})}; invoke(t13446, NM(2), SITE(8772), t13447, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13448 = c2_15152; invoke(t13448, NM(119), SITE(8773), nullptr, uint32_t(0)); });
(void)({ const Value t13449 = p_15233; ({ const Value t13450[] = {Value(function(w943, "", 2, {c2_15152}, 2))}; invoke(t13449, NM(21), SITE(8774), t13450, uint32_t(1)); }); });
if (big4_15165) {
{
(void)({ const Value t13451 = line10_15162; set(c2_15152, NM(289), t13451, SITE(8775)); t13451; });
(void)({ const Value t13452 = add(T6_15234, Value((1.3 * w_15159))); set(c2_15152, NM(290), t13452, SITE(8776)); t13452; });
(void)({ const Value t13453 = c2_15152; invoke(t13453, NM(291), SITE(8777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13454 = col_15235; set(c2_15152, NM(289), t13454, SITE(8778)); t13454; });
(void)({ const Value t13456 = ({ const Value t13455[] = {T6_15234, Value((1.1 * w_15159))}; call(G.max3_1845, undefined, t13455, uint32_t(2)); }); set(c2_15152, NM(290), t13456, SITE(8779)); t13456; });
(void)({ const Value t13457 = c2_15152; invoke(t13457, NM(291), SITE(8780), nullptr, uint32_t(0)); });
return undefined;
}
Value w942(const Call& c) { (void)c; Box* few2_15178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15179 = c.fn->held_()[1]; const Value c2_15152 = c.fn->held_()[2]; const bool big4_15165 = truthy(c.fn->held_()[3]); const Value line10_15162 = c.fn->held_()[4]; const double w_15159 = num(c.fn->held_()[5]); return Value(f942(c[0], c[1], c[2], few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159)); }
// sticks 57467
Value w1006(const Call& c) { (void)c;   const Value L5_15316 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
const Value t14048 = listOf(L5_15316); Value a2_15367 = element(t14048, 0.0); Value b_15368 = element(t14048, 1.0);
(void)({ Value t14050 = listed({listed({Value((num(x_15328) - 0.02)), add(y_15329, Value(0.06))}), listed({add(x_15328, Value(0.1)), Value(0.02)})}); f964(t14050, 0.024, ({ const Value t14049[] = {TX(837)}; call(tint4_15320, undefined, t14049, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14052 = listed({listed({Value((num(a2_15367) - 0.02)), add(b_15368, Value(0.06))}), listed({add(a2_15367, Value(0.08)), Value(0.02)})}); f964(t14052, 0.024, ({ const Value t14051[] = {TX(837)}; call(tint4_15320, undefined, t14051, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// face3 59958
Value f1130(Value c2_16069, Value K2_16070, Value q2_16071, Value skin4_16072, Value base11_16073) { Globals& G = *now_; 
double e_16074 = (truthy(get(q2_16071, NM(1006), SITE(10787))) ? 0.024 : 0.032);
(void)({ const Value t17025 = c2_16069; invoke(t17025, NM(119), SITE(10788), nullptr, uint32_t(0)); });
for (Walk t17026(listed({Value((-1.0)), Value(1.0)})); t17026.next();) { Value s2_16075 = t17026.now();
{
(void)({ const Value t17027 = c2_16069; ({ const Value t17028[] = {Value(((num(s2_16075) * (truthy(get(q2_16071, NM(1006), SITE(10789))) ? 0.078 : 0.082)) + e_16074)), Value(0.085)}; invoke(t17027, NM(326), SITE(10790), t17028, uint32_t(2)); }); });
(void)({ const Value t17029 = c2_16069; ({ const Value t17030[] = {Value((num(s2_16075) * (truthy(get(q2_16071, NM(1006), SITE(10791))) ? 0.078 : 0.082))), Value(0.085), Value((e_16074 * 0.8)), Value(e_16074), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17029, NM(324), SITE(10792), t17030, uint32_t(7)); }); });
}
}
(void)({ const Value t17031 = K2_16070; invoke(t17031, NM(48), SITE(10793), nullptr, uint32_t(0)); });
(void)({ const Value t17032 = K2_16070; ({ const Value t17033[] = {(truthy(get(q2_16071, NM(1006), SITE(10794))) ? ({ const Value t17034[] = {base11_16073, TX(1036), Value(0.25)}; call(G.blend3_1878, undefined, t17034, uint32_t(3)); }) : ({ const Value t17035[] = {skin4_16072, base11_16073, Value(0.25)}; call(G.blend3_1878, undefined, t17035, uint32_t(3)); }))}; invoke(t17032, NM(204), SITE(10795), t17033, uint32_t(1)); }); });
if (truthy(get(q2_16071, NM(1006), SITE(10796)))) {
{
(void)({ const Value t17036 = c2_16069; invoke(t17036, NM(119), SITE(10797), nullptr, uint32_t(0)); });
double n3_16076 = 22.0;
{ double i_16077 = 0.0;
for (; (i_16077 <= n3_16076); (i_16077 = (i_16077 + 1.0))) {
{
double a2_16078 = ({ double t17038 = (i_16077 / n3_16076); (t17038 * G.TAU18_1915); }); double k_16079 = (truthy(double(i32(i_16077) & i32(1.0))) ? 1.1 : 0.97); double low9_16080 = (less(({ const Value t17039[] = {Value(a2_16078)}; call(G.sin5_1916, undefined, t17039, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17040 = c2_16069; const Value t17041 = element(t17040, (truthy(i_16077) ? TX(257) : TX(258))); ({ const Value t17042[] = {Value(((num(({ const Value t17043[] = {Value(a2_16078)}; call(G.cos4_1917, undefined, t17043, uint32_t(1)); })) * 0.096) * k_16079)), Value((0.072 + (((num(({ const Value t17044[] = {Value(a2_16078)}; call(G.sin5_1916, undefined, t17044, uint32_t(1)); })) * 0.1) * k_16079) * low9_16080)))}; call(t17041, t17040, t17042, uint32_t(2)); }); });
}
} }
(void)({ const Value t17045 = c2_16069; invoke(t17045, NM(277), SITE(10798), nullptr, uint32_t(0)); });
(void)({ const Value t17046 = K2_16070; invoke(t17046, NM(48), SITE(10799), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = K2_16070; ({ const Value t17048[] = {({ const Value t17049[] = {base11_16073, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t17049, uint32_t(3)); })}; invoke(t17047, NM(204), SITE(10800), t17048, uint32_t(1)); }); });
}
}
(void)({ const Value t17050 = c2_16069; invoke(t17050, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t17051 = c2_16069; ({ const Value t17052[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17051, NM(324), SITE(10802), t17052, uint32_t(7)); }); });
if (!truthy(get(q2_16071, NM(1006), SITE(10803)))) {
(void)({ const Value t17053 = K2_16070; invoke(t17053, NM(48), SITE(10804), nullptr, uint32_t(0)); });
}
(void)({ const Value t17054 = K2_16070; ({ const Value t17055[] = {base11_16073}; invoke(t17054, NM(204), SITE(10805), t17055, uint32_t(1)); }); });
(void)({ const Value t17056 = c2_16069; invoke(t17056, NM(119), SITE(10806), nullptr, uint32_t(0)); });
(void)({ const Value t17057[] = {c2_16069, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1925, undefined, t17057, uint32_t(2)); });
(void)({ const Value t17058 = K2_16070; ({ const Value t17059[] = {skin4_16072}; invoke(t17058, NM(204), SITE(10807), t17059, uint32_t(1)); }); });
(void)({ const Value t17060 = c2_16069; invoke(t17060, NM(119), SITE(10808), nullptr, uint32_t(0)); });
(void)({ const Value t17061 = c2_16069; ({ const Value t17062[] = {Value((-0.05)), Value(0.12)}; invoke(t17061, NM(326), SITE(10809), t17062, uint32_t(2)); }); });
(void)({ const Value t17063 = c2_16069; ({ const Value t17064[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17063, NM(327), SITE(10810), t17064, uint32_t(4)); }); });
(void)({ const Value t17065 = c2_16069; ({ const Value t17066[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17065, NM(327), SITE(10811), t17066, uint32_t(4)); }); });
(void)({ const Value t17067 = K2_16070; ({ const Value t17068[] = {({ const Value t17069[] = {base11_16073, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17069, uint32_t(3)); }), Value(0.011)}; invoke(t17067, NM(451), SITE(10812), t17068, uint32_t(2)); }); });
for (Walk t17070(listed({Value((-1.0)), Value(1.0)})); t17070.next();) { Value s2_16081 = t17070.now();
(void)({ const Value t17071 = K2_16070; ({ const Value t17072[] = {Value((num(s2_16081) * 0.027)), Value(0.096), Value(0.0105), TX(1025)}; invoke(t17071, NM(287), SITE(10813), t17072, uint32_t(4)); }); });
}
if (truthy(get(K2_16070, NM(450), SITE(10814)))) {
{
(void)({ const Value t17073 = c2_16069; invoke(t17073, NM(119), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t17074 = c2_16069; ({ const Value t17075[] = {Value((-0.008)), Value(0.05)}; invoke(t17074, NM(326), SITE(10816), t17075, uint32_t(2)); }); });
(void)({ const Value t17076 = c2_16069; ({ const Value t17077[] = {Value((-0.004)), Value(0.044)}; invoke(t17076, NM(276), SITE(10817), t17077, uint32_t(2)); }); });
(void)({ const Value t17078 = c2_16069; ({ const Value t17079[] = {Value(0.008), Value(0.05)}; invoke(t17078, NM(326), SITE(10818), t17079, uint32_t(2)); }); });
(void)({ const Value t17080 = c2_16069; ({ const Value t17081[] = {Value(0.004), Value(0.044)}; invoke(t17080, NM(276), SITE(10819), t17081, uint32_t(2)); }); });
(void)({ const Value t17082 = K2_16070; ({ const Value t17083[] = {TX(1026), Value(0.006)}; invoke(t17082, NM(451), SITE(10820), t17083, uint32_t(2)); }); });
(void)({ const Value t17084 = c2_16069; invoke(t17084, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16069; ({ const Value t17086[] = {Value((-0.024)), Value(0.024)}; invoke(t17085, NM(326), SITE(10822), t17086, uint32_t(2)); }); });
(void)({ const Value t17087 = c2_16069; ({ const Value t17088[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17087, NM(327), SITE(10823), t17088, uint32_t(4)); }); });
(void)({ const Value t17089 = K2_16070; ({ const Value t17090[] = {TX(1027), Value(0.0055)}; invoke(t17089, NM(451), SITE(10824), t17090, uint32_t(2)); }); });
}
}
return undefined;
}
// function 61384
Value w1172(const Call& c) { (void)c;     Value u_16484 = c[0]; 
return Value(!equal(get(u_16484, NM(152), SITE(11561)), TX(1088)));
}
// filler 63198
Value f1262(Value K2_17006, Value i_17007, Value me_17008, Value s2_17009, Value len3_17010, Value ahead3_17011) { Globals& G = *now_; if (missing(ahead3_17011)) ahead3_17011 = Value(false); 
if ((!truthy(me_17008) || (!equal(get(me_17008, NM(777), SITE(12368)), TX(530)) && !truthy(({ const bool t19469 = equal(get(me_17008, NM(777), SITE(12369)), TX(1104)); !t19469 ? Value(t19469) : get(me_17008, NM(450), SITE(12370)); }))))) {
return null;
}
const Value t19470 = K2_17006; needObject(t19470); Value c2_17012 = get(t19470, NM(186), SITE(12371)); Value z_17013 = ({ const Value t19471[] = {({ const Value t19472 = get(me_17008, NM(442), SITE(12372)); !t19472.none() ? t19472 : get(G.STOP_1480, NM(442), SITE(12373)); })}; call(G.nozzle_2006, undefined, t19471, uint32_t(1)); }); Value car3_17014 = add(z_17013, Value((less(z_17013, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19474 = listOf(({ const Value t19473[] = {len3_17010}; call(G.capOf_2103, undefined, t19473, uint32_t(1)); })); Value x_17015 = element(t19474, 0.0); Value near15_17016 = element(t19474, 1.0); double px3_17017 = ({ Value t19476 = ({ const Value t19475[] = {i_17007, get(me_17008, NM(1098), SITE(12374))}; call(G.dockAt_1486, undefined, t19475, uint32_t(2)); }); (num(t19476) - num(get(i_17007, NM(103), SITE(12375)))); });
return listed({z_17013, Value(function(w1263, "", 0, {K2_17006, z_17013, i_17007, s2_17009, x_17015, Value(px3_17017), ahead3_17011, car3_17014, near15_17016, c2_17012, me_17008}, 2))});
}
// function 65691
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17933 = c.fn->held_()[0]; const Value b_17936 = c.fn->held_()[1]; const Value x_17938 = c.fn->held_()[2]; Box* i_17937 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24400 = S44_17933; ({ const Value t24401[] = {Value(0.3)}; invoke(t24400, NM(1069), SITE(15579), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = b_17936; ({ const Value t24403[] = {add(x_17938, Value((truthy(double(i32(num(i_17937->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2151, NM(496), SITE(15580)), made(SHAPE(281), {Value(true)})}; invoke(t24402, NM(1127), SITE(15581), t24403, uint32_t(3)); }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65883
Value w1621(const Call& c) { (void)c;   const Value S44_17966 = c.fn->held_()[0];   
return ({ const bool t24854 = less(get(get(S44_17966, NM(219), SITE(15897)), NM(1153), SITE(15898)), Value(0.4), 1); t24854 ? Value(t24854) : get(get(S44_17966, NM(219), SITE(15899)), NM(1012), SITE(15900)); });
}
// function 66124
Value w1654(const Call& c) { (void)c;     Value a2_18032 = c[0]; 
return get(a2_18032, NM(1135), SITE(16232));
}
// function 66858
Value w1740(const Call& c) { (void)c;     Value a2_18271 = c[0]; 
return ({ const Value t26800 = a2_18271; ({ const Value t26801[] = {Value((-1.0))}; invoke(t26800, NM(143), SITE(17181), t26801, uint32_t(1)); }); });
}
// function 68835
Value w1832(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18600 = c.fn->held_()[0];  Value a2_18605 = c[0]; Value i_18606 = c[1]; 
return ({ const Value t28811 = a2_18605; ({ const Value t28812[] = {Value(({ double t28813 = (num(get(S44_18600, NM(7), SITE(18462))) - 2.4); (t28813 + (num(i_18606) * 0.6)); })), get(S44_18600, NM(493), SITE(18463)), G.slow3_2163}; invoke(t28811, NM(1127), SITE(18464), t28812, uint32_t(3)); }); });
}
// function 68955
Value w1853(const Call& c) { (void)c;   const Value S44_18638 = c.fn->held_()[0]; const Value p_18644 = c.fn->held_()[1];  Value a2_18645 = c[0]; Value i_18646 = c[1]; 
return ({ const Value t29078 = Value(function(w1854, "", 0, {S44_18638, i_18646, a2_18645, p_18644}, 0)); call(t29078, undefined, nullptr, uint32_t(0)); });
}
// limb4 71896
Value f1938(Value i_19059, Value l_19060, bool far8_19061, Value q2_18977, Value C7_18980, Value c2_18971, bool big4_18982) { 
Value f3_19062 = (truthy(get(q2_18977, NM(294), SITE(19638))) ? (far8_19061 ? get(C7_18980, NM(1211), SITE(19634)) : get(C7_18980, NM(294), SITE(19635))) : (far8_19061 ? get(C7_18980, NM(239), SITE(19636)) : get(C7_18980, NM(116), SITE(19637))));
(void)f1927(l_19060, c2_18971);
(void)({ const Value t30309 = f3_19062; set(c2_18971, NM(27), t30309, SITE(19639)); t30309; });
(void)({ const Value t30310 = c2_18971; invoke(t30310, NM(204), SITE(19640), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30312 = ({ const Value t30311 = get(q2_18977, NM(1212), SITE(19641)); truthy(t30311) ? t30311 : get(q2_18977, NM(1213), SITE(19642)); }); truthy(t30312) ? t30312 : get(q2_18977, NM(1054), SITE(19643)); }))) {
{
(void)({ const Value t30313 = c2_18971; invoke(t30313, NM(35), SITE(19644), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = c2_18971; invoke(t30314, NM(121), SITE(19645), nullptr, uint32_t(0)); });
Value H7_19063 = element(element(get(q2_18977, NM(258), SITE(19646)), i_19059), 1.0);
if (truthy(get(q2_18977, NM(1212), SITE(19647)))) {
{
(void)({ const Value t30315 = (far8_19061 ? get(C7_18980, NM(1214), SITE(19648)) : element(C7_18980, element(get(q2_18977, NM(1212), SITE(19649)), 0.0))); set(c2_18971, NM(27), t30315, SITE(19650)); t30315; });
(void)({ const Value t30316 = c2_18971; ({ const Value t30317[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19063) * num(element(get(q2_18977, NM(1212), SITE(19651)), 1.0))) + 0.1))}; invoke(t30316, NM(46), SITE(19652), t30317, uint32_t(4)); }); });
}
}
if (truthy(get(q2_18977, NM(1213), SITE(19653)))) {
{
(void)({ const Value t30318 = get(C7_18980, NM(550), SITE(19654)); set(c2_18971, NM(27), t30318, SITE(19655)); t30318; });
(void)({ const Value t30319 = c2_18971; ({ const Value t30320[] = {Value((-3.0)), Value((num(H7_19063) * 0.42)), Value(6.0), Value((num(H7_19063) * 0.16))}; invoke(t30319, NM(46), SITE(19656), t30320, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30321 = get(q2_18977, NM(1054), SITE(19657)); !truthy(t30321) ? t30321 : Value(big4_18982); }))) {
{
(void)({ const Value t30322 = get(C7_18980, NM(550), SITE(19658)); set(c2_18971, NM(289), t30322, SITE(19659)); t30322; });
(void)({ const double t30323 = (num(get(q2_18977, NM(1054), SITE(19660))) * 0.5); set(c2_18971, NM(290), Value(t30323), SITE(19661)); t30323; });
(void)({ const Value t30324 = c2_18971; invoke(t30324, NM(119), SITE(19662), nullptr, uint32_t(0)); });
{ Value h4_19064 = Value(0.08);
for (; ({ Value t30327 = h4_19064; less(t30327, Value((num(H7_19063) * 0.95)), 0); }); (void)(h4_19064 = ({ Value t30325 = h4_19064; add(t30325, get(q2_18977, NM(1054), SITE(19663))); }))) {
{
(void)({ const Value t30328 = c2_18971; ({ const Value t30329[] = {Value((-3.0)), h4_19064}; invoke(t30328, NM(326), SITE(19664), t30329, uint32_t(2)); }); });
(void)({ const Value t30330 = c2_18971; ({ const Value t30331[] = {Value(3.0), h4_19064}; invoke(t30330, NM(276), SITE(19665), t30331, uint32_t(2)); }); });
}
} }
(void)({ const Value t30332 = c2_18971; invoke(t30332, NM(291), SITE(19666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30333 = c2_18971; invoke(t30333, NM(40), SITE(19667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// board2 72373
Value f1946(Value K2_19101, double X_19102, Value g_19103) { Globals& G = *now_; 
const Value t30520 = K2_19101; needObject(t30520); Value c2_19104 = get(t30520, NM(186), SITE(19913)); Value css12_19105 = get(t30520, NM(555), SITE(19914)); Value mixc18_19106 = get(t30520, NM(556), SITE(19915)); Value L5_19107 = get(t30520, NM(207), SITE(19916)); Value f3_19108 = get(t30520, NM(116), SITE(19917)); Value dz_19109 = get(t30520, NM(587), SITE(19918)); Value WHITE36_19110 = get(t30520, NM(1225), SITE(19919)); Value BLACK23_19111 = get(t30520, NM(1226), SITE(19920)); Value land2_19112 = get(t30520, NM(104), SITE(19921)); Value world_19113 = get(t30520, NM(500), SITE(19922)); double z_19114 = 36.9; double m3_19115 = (num(f3_19108) / num(add(Value(z_19114), dz_19109))); Value x_19116 = ({ const Value t30521 = K2_19101; ({ const Value t30522[] = {Value(X_19102), Value(z_19114)}; invoke(t30521, NM(592), SITE(19923), t30522, uint32_t(2)); }); }); Value y_19117 = ({ const Value t30523 = K2_19101; ({ const Value t30524[] = {({ const Value t30525 = world_19113; ({ const Value t30526[] = {Value(X_19102)}; invoke(t30525, NM(42), SITE(19924), t30526, uint32_t(1)); }); }), Value(z_19114)}; invoke(t30523, NM(593), SITE(19925), t30524, uint32_t(2)); }); }); double up6_19118 = (2.5 * m3_19115); double R6_19119 = 12.5; double lit8_19120 = (0.5 + (0.5 * (1.0 - num(get(L5_19107, NM(607), SITE(19926)))))); bool usa_19121 = equal(({ Value t30528; t30528 = ({ const Value t30529 = get(get(world_19113, NM(104), SITE(19927)), NM(827), SITE(19928)); if (t30529.none()) goto L30527; get(t30529, NM(828), SITE(19929)); }); L30527: t30528; }), TX(1796));
if ((less(x_19116, Value((num(get(get(K2_19101, NM(476), SITE(19930)), NM(7), SITE(19931))) - 30.0)), 0) || less(x_19116, add(get(K2_19101, NM(595), SITE(19932)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19112; undefined; });
(void)({ const Value t30531 = ({ const Value t30530[] = {get(L5_19107, NM(49), SITE(19933)), Value(0.9)}; call(css12_19105, undefined, t30530, uint32_t(2)); }); set(c2_19104, NM(289), t30531, SITE(19934)); t30531; });
(void)({ const double t30532 = 1.2; set(c2_19104, NM(290), Value(t30532), SITE(19935)); t30532; });
(void)({ const Value t30533 = c2_19104; invoke(t30533, NM(119), SITE(19936), nullptr, uint32_t(0)); });
(void)({ const Value t30534 = c2_19104; ({ const Value t30535[] = {x_19116, y_19117}; invoke(t30534, NM(326), SITE(19937), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_19104; ({ const Value t30537[] = {x_19116, Value(((num(y_19117) - up6_19118) + (R6_19119 * 0.6)))}; invoke(t30536, NM(276), SITE(19938), t30537, uint32_t(2)); }); });
(void)({ const Value t30538 = c2_19104; invoke(t30538, NM(291), SITE(19939), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = c2_19104; invoke(t30539, NM(119), SITE(19940), nullptr, uint32_t(0)); });
if (usa_19121) {
{
(void)({ const Value t30540 = c2_19104; ({ const Value t30541[] = {x_19116, Value(((num(y_19117) - up6_19118) - R6_19119))}; invoke(t30540, NM(326), SITE(19941), t30541, uint32_t(2)); }); });
(void)({ const Value t30542 = c2_19104; ({ const Value t30543[] = {add(x_19116, Value(R6_19119)), Value((num(y_19117) - up6_19118))}; invoke(t30542, NM(276), SITE(19942), t30543, uint32_t(2)); }); });
(void)({ const Value t30544 = c2_19104; ({ const Value t30545[] = {x_19116, Value(((num(y_19117) - up6_19118) + R6_19119))}; invoke(t30544, NM(276), SITE(19943), t30545, uint32_t(2)); }); });
(void)({ const Value t30546 = c2_19104; ({ const Value t30547[] = {Value((num(x_19116) - R6_19119)), Value((num(y_19117) - up6_19118))}; invoke(t30546, NM(276), SITE(19944), t30547, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30548 = c2_19104; ({ const Value t30549[] = {x_19116, Value(((num(y_19117) - up6_19118) - (R6_19119 * 1.05)))}; invoke(t30548, NM(326), SITE(19945), t30549, uint32_t(2)); }); });
(void)({ const Value t30550 = c2_19104; ({ const Value t30551[] = {add(x_19116, Value((R6_19119 * 1.1))), Value(((num(y_19117) - up6_19118) + (R6_19119 * 0.8)))}; invoke(t30550, NM(276), SITE(19946), t30551, uint32_t(2)); }); });
(void)({ const Value t30552 = c2_19104; ({ const Value t30553[] = {Value((num(x_19116) - (R6_19119 * 1.1))), Value(((num(y_19117) - up6_19118) + (R6_19119 * 0.8)))}; invoke(t30552, NM(276), SITE(19947), t30553, uint32_t(2)); }); });
}
}
(void)({ const Value t30554 = c2_19104; invoke(t30554, NM(277), SITE(19948), nullptr, uint32_t(0)); });
(void)({ const Value t30557 = ({ const Value t30555[] = {({ const Value t30556[] = {get(L5_19107, NM(104), SITE(19949)), (usa_19121 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19110), Value((0.85 * lit8_19120))}; call(mixc18_19106, undefined, t30556, uint32_t(3)); })}; call(css12_19105, undefined, t30555, uint32_t(1)); }); set(c2_19104, NM(27), t30557, SITE(19950)); t30557; });
(void)({ const Value t30558 = c2_19104; invoke(t30558, NM(204), SITE(19951), nullptr, uint32_t(0)); });
(void)({ const Value t30559 = TX(225); set(c2_19104, NM(303), t30559, SITE(19952)); t30559; });
(void)({ const Value t30562 = (usa_19121 ? TX(795) : ({ const Value t30560[] = {({ const Value t30561[] = {get(L5_19107, NM(104), SITE(19953)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19120)}; call(mixc18_19106, undefined, t30561, uint32_t(3)); })}; call(css12_19105, undefined, t30560, uint32_t(1)); })); set(c2_19104, NM(289), t30562, SITE(19954)); t30562; });
(void)({ const double t30563 = (usa_19121 ? 1.2 : 2.4); set(c2_19104, NM(290), Value(t30563), SITE(19955)); t30563; });
(void)({ const Value t30564 = c2_19104; invoke(t30564, NM(291), SITE(19956), nullptr, uint32_t(0)); });
Value B14_19122 = ({ const Value t30569 = ({ Value t30566; t30566 = ({ const Value t30567 = get(get(get(K2_19101, NM(500), SITE(19957)), NM(104), SITE(19958)), NM(1219), SITE(19959)); if (t30567.none()) goto L30565; element(t30567, get(g_19103, NM(152), SITE(19960))); }); L30565: t30566; }); truthy(t30569) ? t30569 : ({ Value t30568 = G.BEASTS_1948; element(t30568, get(g_19103, NM(152), SITE(19961))); }); });
if (!truthy(B14_19122)) {
return undefined;
}
Value dark5_19123 = TX(795); Value tall2_19124 = ({ const Value t30570 = get(B14_19122, NM(226), SITE(19962)); truthy(t30570) ? t30570 : get(B14_19122, NM(227), SITE(19963)); }); double k_19125 = (({ double t30571 = (10.5 / num(tall2_19124)); Jmin(t30571, (14.0 / (truthy(get(B14_19122, NM(62), SITE(19966))) ? (num(get(B14_19122, NM(62), SITE(19964))) * 2.0) : (num(get(B14_19122, NM(227), SITE(19965))) * 1.9)))); }) * (usa_19121 ? 1.05 : 0.82)); double yy_19126 = ({ double t30572 = (num(y_19117) - up6_19118); (t30572 + (usa_19121 ? ((num(tall2_19124) * k_19125) / 2.0) : (R6_19119 * 0.56))); });
(void)({ const Value t30573 = c2_19104; invoke(t30573, NM(35), SITE(19967), nullptr, uint32_t(0)); });
if (truthy(get(B14_19122, NM(451), SITE(19968)))) {
(void)({ const Value t30574 = B14_19122; ({ const Value t30575[] = {c2_19104, x_19116, Value(yy_19126), Value(k_19125), made(SHAPE(374), {Value(1.0), Value(0.0), Value(function(w1947, "tone", 0, {dark5_19123}, 2)), dark5_19123, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30574, NM(451), SITE(19969), t30575, uint32_t(5)); }); });
} else {
(void)({ Value t30577; t30577 = ({ const Value t30578 = K2_19101; const Value t30579 = get(t30578, NM(653), SITE(19970)); if (t30579.none()) goto L30576; ({ const Value t30580[] = {get(g_19103, NM(152), SITE(19971)), x_19116, Value(yy_19126), Value(k_19125), dark5_19123}; call(t30579, t30578, t30580, uint32_t(5)); }); }); L30576: t30577; });
}
(void)({ const Value t30581 = c2_19104; invoke(t30581, NM(40), SITE(19972), nullptr, uint32_t(0)); });
return undefined;
}
// put7 74511
Value f1995(Value r4_19969, Value kind3_19970, Value id_19971, double seed2_19972, Value z_19973, Value m3_19974, Value X_19975, Value ww_19976, Value hh_19977, Value alt_19978, Value come_19979, Value op_19980, Value p_19981, Value plane2_19982, Value t1_19983, Value g_19984, Value f3_19853, Value yh_19852, Value dz_19854, Value box11_19849, double soon2_19873, Value right2_19850, Value here3_19858, double clear2_19865, Value L5_19848, Value H7_19861, Value K2_19846, Value cx_19863, Value stay_19867, Value rain2_19866, Value carX_19860, Box* SPOT2_19889, Box* drawn2_19877, Value time_19857, Value c2_19847) { Globals& G = *now_; 
Value W9_19985 = undefined; Value T6_19986 = undefined; Value y02_19987 = undefined; Value grow3_19988 = Value(1.0);
if (truthy(plane2_19982)) {
{
(void)(W9_19985 = plane2_19982);
(void)(T6_19986 = Value(((num(t1_19983) - num(element(get(r4_19969, NM(174), SITE(20794)), 0.0))) * num(f3_19853))));
(void)(y02_19987 = Value((num(yh_19852) - (num(element(get(r4_19969, NM(174), SITE(20795)), 0.0)) * num(f3_19853)))));
}
} else {
{
(void)(grow3_19988 = (truthy(({ const Value t32191 = get(r4_19969, NM(1301), SITE(20796)); truthy(t32191) ? t32191 : g_19984; })) ? Value(1.0) : ({ const Value t32190[] = {Value(0.62), Value(1.0), come_19979}; call(G.mix3_265, undefined, t32190, uint32_t(3)); })));
(void)(W9_19985 = Value((num(ww_19976) * num(m3_19974))));
(void)(T6_19986 = Value((num(W9_19985) * num(hh_19977))));
(void)(y02_19987 = Value((num(yh_19852) - ({ double t32192 = (num(alt_19978) * num(f3_19853)); (t32192 / num(add(z_19973, dz_19854))); }))));
}
}
double W1_19989 = ({ Value t32193 = W9_19985; (num(t32193) * num(grow3_19988)); }); double T1_19990 = ({ Value t32194 = T6_19986; (num(t32194) * num(grow3_19988)); }); double x02_19991 = (num(X_19975) - (W1_19989 / 2.0)); Value x12_19992 = add(X_19975, Value((W1_19989 / 2.0)));
if ((less(x12_19992, Value((num(get(box11_19849, NM(7), SITE(20797))) - soon2_19873)), 0) || less(Value(x02_19991), add(right2_19850, Value(soon2_19873)), 1))) {
return undefined;
}
if ((less(Value((num(y02_19987) - T1_19990)), yh_19852, 1) || ({ Value t32195 = y02_19987; less(t32195, Value((num(get(box11_19849, NM(8), SITE(20798))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_19993 = (equal(kind3_19970, TX(1797)) || equal(kind3_19970, TX(1801))); Value res_19994 = ({ const Value t32196 = get(r4_19969, NM(1312), SITE(20799)); truthy(t32196) ? t32196 : Value((equal(element(G.KIN3_2321, kind3_19970), TX(1807)) ? 1.7 : (truthy(plane2_19982) ? 0.95 : 1.25))); }); Value cw_19995 = ({ const Value t32197[] = {Value((num(W9_19985) * num(res_19994))), Value((equal(kind3_19970, TX(1808)) ? 1024.0 : (truthy(plane2_19982) ? 576.0 : 512.0)))}; call(G.side4_2323, undefined, t32197, uint32_t(2)); }); Value ch2_19996 = ({ const Value t32198[] = {Value(({ double t32199 = (num(T6_19986) * num(res_19994)); (t32199 * (num(cw_19995) / Jmax(1.0, (num(W9_19985) * num(res_19994))))); })), Value(384.0)}; call(G.side4_2323, undefined, t32198, uint32_t(2)); }); double seen4_19997 = ({ double t32201 = Jmax(0.02, (Jmin(num(x12_19992), num(right2_19850)) - Jmax(x02_19991, num(get(box11_19849, NM(7), SITE(20800)))))); (t32201 * Jmin(T1_19990, ({ Value t32200 = y02_19987; (num(t32200) - num(get(box11_19849, NM(8), SITE(20801)))); }))); });
Value tm_19998 = ({ const Value t32202[] = {Value(({ double t32203 = ((num(y02_19987) - (T1_19990 * 0.5)) - num(yh_19852)); (t32203 / (-num(f3_19853))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32202, uint32_t(3)); }); double far8_19999 = (1.0 - std::exp(({ double t32205 = (-num(z_19973)); (t32205 / Jmax(3000.0, (num(({ const Value t32204 = get(here3_19858, NM(531), SITE(20802)); truthy(t32204) ? t32204 : Value(40000.0); })) * 1.9))); })));
double al_20000 = ({ double t32214 = ({ double t32211 = ((num(op_19980) * num((truthy(g_19984) ? Value(({ Value t32208 = ({ const Value t32206[] = {get(g_19984, NM(296), SITE(20803)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32206, uint32_t(3)); }); (num(t32208) * num(({ const Value t32207[] = {get(g_19984, NM(116), SITE(20804)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32207, uint32_t(3)); }))); })) : (truthy(({ const Value t32210 = plane2_19982; truthy(t32210) ? t32210 : get(r4_19969, NM(1301), SITE(20805)); })) ? come_19979 : ({ const Value t32209[] = {come_19979, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32209, uint32_t(3)); }))))) * clear2_19865); (t32211 * (1.0 - ((great3_19993 ? 0.12 : (equal(kind3_19970, TX(1806)) ? 0.0 : (equal(element(G.KIN3_2321, kind3_19970), TX(1809)) ? 0.1 : (equal(element(G.KIN3_2321, kind3_19970), TX(1807)) ? 0.24 : 0.45)))) * far8_19999))); }); (t32214 * (equal(kind3_19970, TX(1806)) ? 1.0 : (truthy(({ const Value t32213 = get(r4_19969, NM(1301), SITE(20808)); !truthy(t32213) ? t32213 : Value(less(get(L5_19848, NM(607), SITE(20809)), Value(0.0), 1)); })) ? (1.0 - ({ double t32212 = (0.45 * num(get(L5_19848, NM(607), SITE(20806)))); (t32212 * (1.0 - num(get(L5_19848, NM(606), SITE(20807))))); })) : 1.0))); });
Value q2_20001 = ({ const Value t32215 = H7_19861; ({ const Value t32216[] = {id_19971, kind3_19970, cw_19995, ch2_19996, Value(seed2_19972), p_19981, Value(((seen4_19997 > 0.0) ? seen4_19997 : 0.01)), made(SHAPE(389), {L5_19848, K2_19846, Value(al_20000), (truthy(g_19984) ? Value(({ Value t32217 = get(g_19984, NM(296), SITE(20810)); (num(t32217) * G.FORMS3_2331); })) : ({ 0.0; undefined; })), (truthy(g_19984) ? ({ const Value t32218[] = {Value(((0.9 - num(get(g_19984, NM(116), SITE(20811)))) * 2.0))}; call(G.clamp4_264, undefined, t32218, uint32_t(1)); }) : Value(0.0)), ({ const Value t32219[] = {Value(((num(X_19975) - num(cx_19863)) / num(f3_19853))), Value((-(truthy(stay_19867) ? 3.0 : 1.2))), Value((truthy(stay_19867) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32219, uint32_t(3)); }), tm_19998, get(r4_19969, NM(1301), SITE(20812)), (truthy(get(r4_19969, NM(1301), SITE(20813))) ? Value(0.0) : ({ const Value t32220[] = {Value(({ double t32222 = (0.9 * num(({ const Value t32221[] = {rain2_19866, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32221, uint32_t(3)); }))); (t32222 + (equal(kind3_19970, TX(1797)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32220, uint32_t(1)); })), ({ const Value t32223[] = {Value(({ double t32224 = ((great3_19993 ? 0.42 : (equal(element(G.KIN3_2321, kind3_19970), TX(1809)) ? 0.34 : (equal(element(G.KIN3_2321, kind3_19970), TX(1807)) ? 0.46 : 0.62))) * far8_19999); (t32224 * (truthy(get(r4_19969, NM(1301), SITE(20814))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32223, uint32_t(1)); })}), Value(((great3_19993 && ({ Value t32225 = get(H7_19861, NM(126), SITE(20815)); less(t32225, get(H7_19861, NM(1314), SITE(20816)), 0); })) ? 40.0 : 1.0))}; invoke(t32215, NM(75), SITE(20817), t32216, uint32_t(9)); }); });
if (((!truthy(q2_20001) || less(x12_19992, get(box11_19849, NM(7), SITE(20818)), 0)) || less(Value(x02_19991), right2_19850, 1))) {
return undefined;
}
if ((al_20000 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32229 = ({ Value t32227; t32227 = ({ const Value t32228 = stay_19867; if (t32228.none()) goto L32226; get(t32228, NM(100), SITE(20819)); }); L32226: t32227; }); !truthy(t32229) ? t32229 : Value(!truthy(plane2_19982)); }))) {
{
(void)({ const Value t32230 = get(stay_19867, NM(100), SITE(20820)); ({ const Value t32231[] = {made(SHAPE(390), {id_19971, q2_20001, Value(((num(X_19975) - num(carX_19860)) / num(f3_19853))), add(z_19973, dz_19854), alt_19978, Value((num(ww_19976) * num(grow3_19988))), Value(({ double t32232 = (num(ww_19976) * num(hh_19977)); (t32232 * num(grow3_19988)); })), Value(al_20000), get(SPOT2_19889->v, NM(124), SITE(20821)), get(SPOT2_19889->v, NM(527), SITE(20822)), Value((equal(kind3_19970, TX(1797)) && less(get(g_19984, NM(296), SITE(20823)), Value(0.95), 1))), kind3_19970})}; invoke(t32230, NM(2), SITE(20824), t32231, uint32_t(1)); }); });
(void)({ const Value t32233 = get(H7_19861, NM(446), SITE(20825)); ({ const Value t32234[] = {listed({q2_20001, Value(x02_19991), Value((num(y02_19987) - T1_19990)), Value(W1_19989), Value(T1_19990), Value(al_20000)})}; invoke(t32233, NM(2), SITE(20826), t32234, uint32_t(1)); }); });
if (great3_19993) {
(void)({ const Value t32235 = get(H7_19861, NM(1287), SITE(20827)); ({ const Value t32236[] = {listed({kind3_19970, Value(x02_19991), Value(W1_19989), Value(al_20000), id_19971, Value((T1_19990 * num((truthy(g_19984) ? ({ const Value t32237[] = {Value(0.24), Value(1.0), get(g_19984, NM(296), SITE(20828))}; call(G.mix3_265, undefined, t32237, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32235, NM(2), SITE(20829), t32236, uint32_t(1)); }); });
}
(drawn2_19877->v = Value((num(drawn2_19877->v) + 1.0)));
return undefined;
}
}
Value on14_20002 = ({ const Value t32238[] = {Value(({ double t32239 = (num(time_19857) - num(get(q2_20001, NM(1316), SITE(20830)))); (t32239 / G.VEIL_2330); }))}; call(G.clamp4_264, undefined, t32238, uint32_t(1)); });
if (truthy(({ const Value t32240 = get(q2_20001, NM(1317), SITE(20831)); !truthy(t32240) ? t32240 : Value(less(on14_20002, Value(1.0), 3)); }))) {
{
(void)({ const Value t32241 = H7_19861; ({ const Value t32242[] = {get(q2_20001, NM(1317), SITE(20832))}; invoke(t32241, NM(735), SITE(20833), t32242, uint32_t(1)); }); });
(void)({ const Value t32243 = null; set(q2_20001, NM(1317), t32243, SITE(20834)); t32243; });
}
}
if (truthy(({ Value t32245; t32245 = ({ const Value t32246 = get(q2_20001, NM(1317), SITE(20835)); if (t32246.none()) goto L32244; get(t32246, NM(907), SITE(20836)); }); L32244: t32245; }))) {
{
(void)({ const double t32248 = (al_20000 * (1.0 - num(({ const Value t32247[] = {on14_20002, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32247, uint32_t(3)); })))); set(c2_19847, NM(30), Value(t32248), SITE(20837)); t32248; });
double t_20005 = f1996(get(q2_20001, NM(1317), SITE(20838)), plane2_19982, r4_19969, f3_19853, T1_19990);
(void)({ const Value t32249 = c2_19847; ({ const Value t32250[] = {get(get(q2_20001, NM(1317), SITE(20839)), NM(907), SITE(20840)), Value(x02_19991), Value((num(y02_19987) - t_20005)), Value(W1_19989), Value(t_20005)}; invoke(t32249, NM(47), SITE(20841), t32250, uint32_t(5)); }); });
}
}
(void)({ const double t32252 = (al_20000 * num(({ const Value t32251[] = {on14_20002, Value(0.0), Value((truthy(get(q2_20001, NM(1317), SITE(20842))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32251, uint32_t(3)); }))); set(c2_19847, NM(30), Value(t32252), SITE(20843)); t32252; });
{
double t_20006 = f1996(q2_20001, plane2_19982, r4_19969, f3_19853, T1_19990);
(void)({ const Value t32253 = c2_19847; ({ const Value t32254[] = {get(q2_20001, NM(907), SITE(20844)), Value(x02_19991), Value((num(y02_19987) - t_20006)), Value(W1_19989), Value(t_20006)}; invoke(t32253, NM(47), SITE(20845), t32254, uint32_t(5)); }); });
}
(drawn2_19877->v = Value((num(drawn2_19877->v) + 1.0)));
if (!equal(element(G.KIN3_2321, kind3_19970), TX(1810))) {
(void)({ const Value t32255 = get(H7_19861, NM(446), SITE(20846)); ({ const Value t32256[] = {listed({q2_20001, Value(x02_19991), Value(({ Value t32257 = y02_19987; (num(t32257) - f1996(q2_20001, plane2_19982, r4_19969, f3_19853, T1_19990)); })), Value(W1_19989), Value(f1996(q2_20001, plane2_19982, r4_19969, f3_19853, T1_19990)), Value(al_20000)})}; invoke(t32255, NM(2), SITE(20847), t32256, uint32_t(1)); }); });
}
if (great3_19993) {
(void)({ const Value t32258 = get(H7_19861, NM(1287), SITE(20848)); ({ const Value t32259[] = {listed({kind3_19970, Value(x02_19991), Value(W1_19989), Value((al_20000 * num(({ const Value t32260[] = {on14_20002, Value(0.0), Value((truthy(get(q2_20001, NM(1317), SITE(20849))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32260, uint32_t(3)); })))), id_19971, Value((T1_19990 * num((truthy(g_19984) ? ({ const Value t32261[] = {Value(0.24), Value(1.0), get(g_19984, NM(296), SITE(20850))}; call(G.mix3_265, undefined, t32261, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32258, NM(2), SITE(20851), t32259, uint32_t(1)); }); });
}
if ((equal(kind3_19970, TX(1797)) && less(({ Value t32263; t32263 = ({ const Value t32264 = g_19984; if (t32264.none()) goto L32262; get(t32264, NM(296), SITE(20852)); }); L32262: t32263; }), Value(0.95), 1))) {
(void)({ double t32265 = Jmod(num(id_19971), 100000.0); f2002(K2_19846, H7_19861, q2_20001, t32265, x02_19991, (num(y02_19987) - T1_19990), W1_19989, T1_19990, al_20000); });
}
return undefined;
}
// function 78945
Value w2067(const Call& c) { (void)c;   const Value c2_20532 = c.fn->held_()[0]; const Value Yb_20572 = c.fn->held_()[1];  Value p_20575 = c[0]; Value i_20576 = c[1]; 
return ({ const Value t33499 = c2_20532; const Value t33500 = element(t33499, (truthy(i_20576) ? TX(257) : TX(258))); ({ const Value t33501[] = {element(p_20575, 0.0), ({ const Value t33502[] = {p_20575}; call(Yb_20572, undefined, t33502, uint32_t(1)); })}; call(t33500, t33499, t33501, uint32_t(2)); }); });
}
// function 79993
Value w2165(const Call& c) { (void)c;   const Value rim1_21177 = c.fn->held_()[0]; const Value Q6_21151 = c.fn->held_()[1];  Value i_21251 = c[0]; 
return Value(f2162(element(Q6_21151, i_21251)));
}
// function 79998
Value w2167(const Call& c) { (void)c;     Value q2_21253 = c[0]; 
return Value(less(get(q2_21253, NM(452), SITE(22192)), Value(0.3), 1));
}
// function 79999
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34453 = G.OURS_289; (t34453 + ({ double t34452 = G.LANE_288; (t34452 * (num(l_21255->v) - 0.5)); })); }));
}
// ribs3 83394
Value f2335(double n3_22921, Value z_22922, double dx_22923, double i0_22924, double N8_22925, Value x02_22926, Value col_22927, Value k2_22928, Box* c2_22012, Box* Y_22180, Box* SP_22115, Box* B14_22181, Value world_22014, Box* airy2_22111, Box* L5_22070, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(k2_22928)) k2_22928 = Value(1.0); 
(void)({ const Value t38510 = c2_22012->v; invoke(t38510, NM(119), SITE(24550), nullptr, uint32_t(0)); });
{ Box* i_22929 = box(Value(2.0));
for (bool t38511 = false;; t38511 = true) { if (t38511) { i_22929 = box(i_22929->v); (i_22929->v = Value((num(i_22929->v) + 1.0)));
 } if (!less(i_22929->v, Value((N8_22925 - 2.0)), 0)) break;
{
double up6_22930 = ({ Value t38512 = element(Y_22180->v, i_22929->v); (num(t38512) - num(element(Y_22180->v, (num(i_22929->v) - 1.0)))); }); double dn_22931 = ({ Value t38513 = element(Y_22180->v, add(i_22929->v, Value(1.0))); (num(t38513) - num(element(Y_22180->v, i_22929->v))); });
if ((((up6_22930 < (-0.6)) && (dn_22931 > 0.2)) || ((up6_22930 < (-1.5)) && (dn_22931 > (-0.5))))) {
{
Value X_22932 = add(x02_22926, Value(({ Value t38514 = i_22929->v; (num(t38514) * num(SP_22115->v)); }))); double j_22933 = num(add(Value(i0_22924), i_22929->v)); double l_22934 = ({ Value t38518 = ({ const Value t38515[] = {Value((({ Value t38516 = element(B14_22181->v, i_22929->v); (num(t38516) - num(element(Y_22180->v, i_22929->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38515, uint32_t(3)); }); (num(t38518) * (0.5 + (0.7 * num(({ const Value t38517[] = {get(world_22014, NM(492), SITE(24551)), Value(733.0), Value(j_22933), Value(n3_22921)}; call(G.hash_268, undefined, t38517, uint32_t(4)); }))))); });
double e_22935 = (0.7 + (0.6 * num(({ const Value t38519[] = {get(world_22014, NM(492), SITE(24552)), Value(734.0), Value(j_22933), Value(n3_22921)}; call(G.hash_268, undefined, t38519, uint32_t(4)); }))));

(void)({ const Value t38520 = c2_22012->v; ({ const Value t38521[] = {X_22932, element(Y_22180->v, i_22929->v)}; invoke(t38520, NM(326), SITE(24553), t38521, uint32_t(2)); }); });
(void)f2336(0.1, (0.34 * e_22935), X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.05, 0.52, X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.19, 1.0, X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.23, (0.62 * e_22935), X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.33, 0.74, X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.34, 0.45, X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
(void)f2336(0.5, (0.52 * e_22935), X_22932, l_22934, x02_22926, SP_22115, N8_22925, c2_22012, Y_22180, i_22929);
double m3_22937 = num(i_22929->v);
while (((m3_22937 < (N8_22925 - 1.0)) && ({ Value t38523 = add(x02_22926, Value(({ double t38522 = m3_22937; (t38522 * num(SP_22115->v)); }))); less(t38523, add(X_22932, Value((l_22934 * 0.45))), 0); }))) {
(m3_22937 = (m3_22937 + 1.0));
}
(void)({ const Value t38524 = c2_22012->v; ({ const Value t38525[] = {add(x02_22926, Value(({ double t38526 = m3_22937; (t38526 * num(SP_22115->v)); }))), Value(({ Value t38527 = element(Y_22180->v, m3_22937); Jmax(num(t38527), num(element(Y_22180->v, i_22929->v))); }))}; invoke(t38524, NM(276), SITE(24554), t38525, uint32_t(2)); }); });
(void)({ const Value t38528 = c2_22012->v; invoke(t38528, NM(277), SITE(24555), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38534 = c2_22012->v; ({ const Value t38533 = ({ const Value t38529[] = {({ const Value t38530[] = {col_22927, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t38530, uint32_t(3)); }), Value(({ double t38532 = ({ double t38531 = (0.17 * num(k2_22928)); (t38531 * (1.0 - f2590(z_22922, st6_22015, here3_22040))); }); (t38532 * (0.35 + (0.65 * num(get(L5_22070->v, NM(576), SITE(24556)))))); }))}; call(G.css2_2554, undefined, t38529, uint32_t(2)); }); set(t38534, NM(27), t38533, SITE(24557)); t38533; }); });
(void)({ const Value t38535 = c2_22012->v; invoke(t38535, NM(204), SITE(24558), nullptr, uint32_t(0)); });
return undefined;
}
// inBed 83808
Value f2373(double X_23195, Value z_23196, Box* land2_22030) { 
return ({ const Value t39155 = ({ const Value t39154 = get(land2_22030->v, NM(1495), SITE(24881)); truthy(t39154) ? t39154 : Value(array()); }); ({ const Value t39156[] = {Value(function(w2374, "", 1, {Value(X_23195), z_23196, Value(reinterpret_cast<uint64_t>(land2_22030), 0)}, 2))}; invoke(t39155, NM(73), SITE(24882), t39156, uint32_t(1)); }); });
}
// put7 84059
Value f2399(Value pick7_23379, Value col_23380, double al_23381, double from4_23382, Box* c2_22012, Value l_23351, Value name_23352, Box* WX_22071, Value line_2_23361, Value move__23360) { Globals& G = *now_; if (missing(from4_23382)) from4_23382 = 0.0; 
if ((al_23381 < 0.02)) {
return undefined;
}
bool any2_23383 = false;
(void)({ const Value t39637 = c2_22012->v; invoke(t39637, NM(119), SITE(25194), nullptr, uint32_t(0)); });
{ double i_23384 = 0.0;
for (; ({ double t39639 = i_23384; less(Value(t39639), lengthOf(l_23351, SITE(25195)), 0); }); (void)(i_23384 = (i_23384 + 5.0))) {
{
Value T7_23385 = element(l_23351, (i_23384 + 3.0));
if (less(T7_23385, Value((28.0 + from4_23382)), 0)) {
continue;
}
Value w2_23386 = ({ const Value t39640[] = {name_23352, element(l_23351, i_23384)}; call(G.workOf_284, undefined, t39640, uint32_t(2)); });
if (!truthy(w2_23386)) {
return undefined;
}
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39641 = WX_22071->v; ({ const Value t39642[] = {element(l_23351, (i_23384 + 1.0)), element(l_23351, (i_23384 + 4.0)), name_23352}; invoke(t39641, NM(708), SITE(25196), t39642, uint32_t(3)); }); }));
}
if (equal(get(c2_22012->v, NM(522), SITE(25197)), Value(true))) {
{
Value q2_23387 = ({ const Value t39643[] = {w2_23386, T7_23385}; call(pick7_23379, undefined, t39643, uint32_t(2)); });
if (truthy(lengthOf(q2_23387, SITE(25198)))) {
{
(void)(any2_23383 = true);
(void)({ const Value t39644 = c2_22012->v; ({ const Value t39645[] = {({ const Value t39646[] = {q2_23387}; call(G.massOf_283, undefined, t39646, uint32_t(1)); }), element(l_23351, (i_23384 + 1.0)), element(l_23351, (i_23384 + 2.0)), T7_23385, Value(1.0), G.BEND_2670}; invoke(t39644, NM(1455), SITE(25199), t39645, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39647(({ const Value t39648[] = {w2_23386, T7_23385}; call(pick7_23379, undefined, t39648, uint32_t(2)); })); t39647.next();) { Value q2_23388 = t39647.now();
{
Value X_23389 = element(l_23351, (i_23384 + 1.0)); Value Y2_23390 = element(l_23351, (i_23384 + 2.0));
(void)(any2_23383 = true);
{ double e_23391 = 0.0;
for (; ({ double t39650 = e_23391; less(Value(t39650), lengthOf(q2_23388, SITE(25200)), 0); }); (e_23391 = (e_23391 + 1.0))) {
{
Value y_23392 = element(element(q2_23388, e_23391), 1.0); Value x_23393 = add(X_23389, Value((num(({ Value t39651 = element(element(q2_23388, e_23391), 0.0); add(t39651, Value(((num(G.BEND_2670) * num(y_23392)) * num(y_23392)))); })) * num(T7_23385))));
if (truthy(e_23391)) { (void)({ const Value t39652 = line_2_23361; ({ const Value t39653[] = {c2_22012->v, x_23393, Value((num(Y2_23390) - (num(y_23392) * num(T7_23385))))}; invoke(t39652, NM(516), SITE(25201), t39653, uint32_t(3)); }); });
 } else { (void)({ const Value t39654 = move__23360; ({ const Value t39655[] = {c2_22012->v, x_23393, Value((num(Y2_23390) - (num(y_23392) * num(T7_23385))))}; invoke(t39654, NM(516), SITE(25202), t39655, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23383 = true);
}
}
}
} }
if (any2_23383) {
{
(void)({ Value t39659 = c2_22012->v; ({ const Value t39658 = ({ const Value t39656[] = {col_23380, ({ const Value t39657[] = {Value(al_23381)}; call(G.clamp4_264, undefined, t39657, uint32_t(1)); })}; call(G.css2_2554, undefined, t39656, uint32_t(2)); }); set(t39659, NM(27), t39658, SITE(25203)); t39658; }); });
(void)({ const Value t39660[] = {Value(function(w2400, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t39660, uint32_t(1)); });
}
}
return undefined;
}
// tone 84969
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23808 = c.fn->held_()[1]; Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22015 = c.fn->held_()[5]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23819 = c[0]; 
return ({ const Value t41001[] = {({ const Value t41002[] = {f2592(z_23808, ({ const Value t41003 = L5_22070->v; ({ const Value t41004[] = {v2_23819}; invoke(t41003, NM(193), SITE(25995), t41004, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(25996)), Value((0.35 * num(get(L5_22070->v, NM(65), SITE(25997)))))}; call(G.mixc3_2555, undefined, t41002, uint32_t(3)); })}; call(G.css2_2554, undefined, t41001, uint32_t(1)); });
}
// top3 85326
double f2467(double X_23940, Value world_22014, Box* white2_22064) { Globals& G = *now_; 
Value h5_23941 = ({ const Value t41279 = world_22014; ({ const Value t41280[] = {Value(X_23940)}; invoke(t41279, NM(42), SITE(26149), t41280, uint32_t(1)); }); }); double high4_23942 = ({ double t41285 = ({ Value t41284 = ({ const Value t41281[] = {h5_23941, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41281, uint32_t(3)); }); (num(t41284) * num(({ const Value t41282[] = {({ const Value t41283[] = {get(world_22014, NM(492), SITE(26150)), Value(830.0), Value((X_23940 / 700.0))}; call(G.noise_269, undefined, t41283, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41282, uint32_t(3)); }))); }); (t41285 * (less(white2_22064->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41290 = (({ double t41288 = (0.32 + (0.22 * num(({ const Value t41286[] = {get(world_22014, NM(492), SITE(26151)), Value(831.0), Value((X_23940 / 7.0))}; call(G.noise_269, undefined, t41286, uint32_t(3)); })))); (t41288 + (0.1 * num(({ const Value t41287[] = {get(world_22014, NM(492), SITE(26152)), Value(832.0), Value((X_23940 / 1.7))}; call(G.noise_269, undefined, t41287, uint32_t(3)); })))); }) * num(white2_22064->v)); (t41290 + (high4_23942 * (1.7 + (0.25 * num(({ const Value t41289[] = {get(world_22014, NM(492), SITE(26153)), Value(833.0), Value((X_23940 / 60.0))}; call(G.noise_269, undefined, t41289, uint32_t(3)); })))))); });
}
// coastOf 82025
Value f2611(double X_24733, Box* s2_22035, Box* coasts_22127) { 
if (less(Value(X_24733), s2_22035->v, 1)) {
{
{ Value i_24734 = lengthOf(get(coasts_22127->v, NM(117), SITE(27258)), SITE(27259));
for (; truthy(({ const double t43181 = num(i_24734); i_24734 = Value((t43181 - 1.0)); t43181; })); ) {
if (less(({ Value t43182 = get(coasts_22127->v, NM(117), SITE(27260)); element(t43182, i_24734); }), Value(X_24733), 0)) {
return (less(({ Value t43184 = get(coasts_22127->v, NM(117), SITE(27262)); element(t43184, i_24734); }), s2_22035->v, 1) ? ({ Value t43183 = get(coasts_22127->v, NM(117), SITE(27261)); element(t43183, i_24734); }) : null);
}
} }
}
} else {
for (Walk t43185(get(coasts_22127->v, NM(117), SITE(27263))); t43185.next();) { Value q2_24735 = t43185.now();
if (less(q2_24735, Value(X_24733), 1)) {
return (less(q2_24735, s2_22035->v, 0) ? q2_24735 : null);
}
}
}
return null;
}
// standing5 82596
Value f2647(double n3_24874, Value z_24875, Value x02_24876, double N8_24877, bool deep5_24878, Value front7_24879, Box* c2_22012, Box* Y_22180, Box* SP_22115, Box* bot_22046, Box* ROW8_22075, Value st6_22015, Value trees4_22222, Value world_22014, Box* RG_22026, Box* ra_22065, Box* rb_22066, Value fronts14_22216, Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* smear_22114, Box* WX_22071, Box* land2_22030, Box* blocked_22170, Box* PX_22048, Box* PY_22049, Box* bare6_22061, Box* GOLDS_22099, Box* L5_22070, Box* SUN2_22072, Box* SOFT11_22073, Box* onGround_22076, Box* seaNow_22138, Box* CASTS_22074, Box* LEAFS2_22098, Box* doy_22059, Box* autumn2_22060, Box* tone3_22113, Box* frost_22103, Box* ground8_22106, Box* mo_22019, Box* airy2_22111, Box* sunD_22053, Box* white2_22064, Box* line10_22109, Box* yh_22045, Box* H0_22042, Box* tunnels_22166, Box* stations_22167, Box* here3_22040, Box* snowy7_22102, Box* behind6_22055, Box* sunX_22054, Box* w_22017, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* k_22032, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* sunEl_22052, Box* snow2_22062, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* dry6_22104, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
(void)({ const Value t43434 = Value(function(w2648, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0), x02_24876, Value(reinterpret_cast<uint64_t>(Y_22180), 0), Value(N8_24877), Value(reinterpret_cast<uint64_t>(SP_22115), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0)}, 2)); set(ROW8_22075->v, NM(13), t43434, SITE(27434)); t43434; });
if (deep5_24878) {
} else {
if (truthy(element(G.SLOT_2664, n3_24874))) {
{
if (!less(z_24875, get(st6_22015, NM(484), SITE(27435)), 0)) {
(void)f2382(Value(n3_24874), z_24875, f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, WX_22071, land2_22030, world_22014, RG_22026, blocked_22170, st6_22015, PX_22048, PY_22049, bot_22046, bare6_22061, GOLDS_22099, L5_22070, SUN2_22072, SOFT11_22073, onGround_22076, seaNow_22138, CASTS_22074, LEAFS2_22098, doy_22059, autumn2_22060, c2_22012, tone3_22113, frost_22103, ground8_22106, mo_22019, airy2_22111, sunD_22053, white2_22064, line10_22109, yh_22045, H0_22042, ROW8_22075, tunnels_22166, stations_22167, here3_22040, snowy7_22102, behind6_22055, sunX_22054, w_22017);
}
if (truthy(({ const Value t43435 = front7_24879; !truthy(t43435) ? t43435 : get(get(world_22014, NM(104), SITE(27436)), NM(1106), SITE(27437)); }))) {
(void)call(front7_24879, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2370(Value(n3_24874), z_24875, CASTS_22074, c2_22012, ROW8_22075, smear_22114, f3_22033, dz_22025, L5_22070, SUN2_22072, SOFT11_22073, carX_22043, s2_22035, yh_22045, H0_22042);
}
}
if (equal(z_24875, Value(150.0))) {
(void)f2409(150.0, false, world_22014, s2_22035, right2_22047, carX_22043, dz_22025, f3_22033, box11_22013, tone3_22113, L5_22070, airy2_22111, smear_22114, st6_22015, PX_22048, RG_22026, land2_22030, PY_22049, c2_22012, ground8_22106, here3_22040, yh_22045, H0_22042);
}
if (equal(z_24875, Value(68.0))) {
{
(void)f2409(59.0, true, world_22014, s2_22035, right2_22047, carX_22043, dz_22025, f3_22033, box11_22013, tone3_22113, L5_22070, airy2_22111, smear_22114, st6_22015, PX_22048, RG_22026, land2_22030, PY_22049, c2_22012, ground8_22106, here3_22040, yh_22045, H0_22042);
if (truthy(({ const Value t43436 = get(element(RG_22026->v, ra_22065->v), NM(487), SITE(27438)); truthy(t43436) ? t43436 : get(element(RG_22026->v, rb_22066->v), NM(487), SITE(27439)); }))) {
{
if (truthy(get(get(world_22014, NM(104), SITE(27440)), NM(1483), SITE(27441)))) { (void)({ const Value t43437 = get(world_22014, NM(104), SITE(27442)); ({ const Value t43438[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)}; invoke(t43437, NM(1483), SITE(27443), t43438, uint32_t(1)); }); });
 } else { (void)f2368(f3_22033, dz_22025, s2_22035, carX_22043, box11_22013, right2_22047, smear_22114, world_22014, near15_22164, clearOf_22171, PX_22048, PY_22049, line10_22109, c2_22012, L5_22070, hour_22088, win3_22092, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, kit__22120);
 }
}
}
}
}
return undefined;
}
// function 86058
Value w2680(const Call& c) { (void)c;   const Value laneZ2_22278 = c.fn->held_()[0]; Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22014 = c.fn->held_()[2]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22013 = c.fn->held_()[6]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22077 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22076 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22015 = c.fn->held_()[27]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22041 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25079 = c[0]; 
return listed({f2679(o_25079, world_22014), Value(function(w2681, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22281), 0), o_25079, laneZ2_22278, world_22014, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(bore2_22077), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22073), 0), Value(reinterpret_cast<uint64_t>(onGround_22076), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), Value(reinterpret_cast<uint64_t>(eye5_22041), 0), Value(reinterpret_cast<uint64_t>(note2_22118), 0), Value(reinterpret_cast<uint64_t>(rests_22016), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0)}, 2))});
}
// function 86508
Value w2695(const Call& c) { (void)c;   const double y_25126 = num(c.fn->held_()[0]); const double up6_25136 = num(c.fn->held_()[1]); const Value a2_25158 = c.fn->held_()[2];  Value b_25159 = c[0]; 
return add(Value((y_25126 + (up6_25136 * num(a2_25158)))), b_25159);
}
// function 87769
Value w2725(const Call& c) { (void)c;   const Value K2_25316 = c.fn->held_()[0]; const Value R6_25322 = c.fn->held_()[1]; const double d_25333 = num(c.fn->held_()[2]);  Value z_25334 = c[0]; 
return listed({({ const Value t44156 = K2_25316; ({ const Value t44157[] = {({ Value t44162 = ({ const Value t44158 = R6_25322; ({ const Value t44159[] = {z_25334}; invoke(t44158, NM(477), SITE(27999), t44159, uint32_t(1)); }); }); add(t44162, Value(((d_25333 * num(({ const Value t44160 = R6_25322; ({ const Value t44161[] = {z_25334}; invoke(t44160, NM(4), SITE(28000), t44161, uint32_t(1)); }); }))) / 2.0))); }), z_25334}; invoke(t44156, NM(592), SITE(28001), t44157, uint32_t(2)); }); }), ({ const Value t44163 = K2_25316; ({ const Value t44164[] = {({ const Value t44165 = get(K2_25316, NM(104), SITE(28002)); ({ const Value t44166[] = {({ Value t44171 = ({ const Value t44167 = R6_25322; ({ const Value t44168[] = {z_25334}; invoke(t44167, NM(477), SITE(28003), t44168, uint32_t(1)); }); }); add(t44171, Value(((d_25333 * num(({ const Value t44169 = R6_25322; ({ const Value t44170[] = {z_25334}; invoke(t44169, NM(4), SITE(28004), t44170, uint32_t(1)); }); }))) / 2.0))); }), z_25334}; invoke(t44165, NM(81), SITE(28005), t44166, uint32_t(2)); }); }), z_25334}; invoke(t44163, NM(593), SITE(28006), t44164, uint32_t(2)); }); })});
}
// on2 89573
Value f2757(Value K2_25491, Value o_25492, Value z_25493, Value H7_25494, double n3_25495, Value draw5_25496) { 
const Value t44405 = K2_25491; needObject(t44405); Value c2_25497 = get(t44405, NM(186), SITE(28167)); Value L5_25498 = get(t44405, NM(207), SITE(28168)); Value l_25499 = ({ Value t44407 = get(o_25492, NM(152), SITE(28169)); Value t44408 = ({ const Value t44406 = get(o_25492, NM(148), SITE(28170)); truthy(t44406) ? t44406 : TX(2); }); Value t44409 = get(o_25492, NM(103), SITE(28171)); f854(t44407, t44408, t44409, get(o_25492, NM(370), SITE(28172)), H7_25494); }); Value p_25500 = element(l_25499, n3_25495);
if (!truthy(p_25500)) {
return undefined;
}
double m3_25501 = ({ Value t44410 = get(K2_25491, NM(116), SITE(28173)); (num(t44410) / num(add(z_25493, get(K2_25491, NM(587), SITE(28174))))); }); Value dim15_25502 = Value(function(w2758, "dim15", 1, {K2_25491, L5_25498}, 2));
(void)({ const Value t44411 = c2_25497; invoke(t44411, NM(35), SITE(28175), nullptr, uint32_t(0)); });
(void)({ const Value t44412 = c2_25497; ({ const Value t44413[] = {({ const Value t44414 = K2_25491; ({ const Value t44415[] = {get(p_25500, NM(477), SITE(28176)), z_25493}; invoke(t44414, NM(592), SITE(28177), t44415, uint32_t(2)); }); }), ({ const Value t44416 = K2_25491; ({ const Value t44417[] = {get(p_25500, NM(140), SITE(28178)), z_25493}; invoke(t44416, NM(593), SITE(28179), t44417, uint32_t(2)); }); })}; invoke(t44412, NM(187), SITE(28180), t44413, uint32_t(2)); }); });
(void)({ const Value t44418 = c2_25497; ({ const Value t44419[] = {Value((-num(get(p_25500, NM(60), SITE(28181)))))}; invoke(t44418, NM(279), SITE(28182), t44419, uint32_t(1)); }); });
(void)({ const Value t44420 = c2_25497; ({ const Value t44421[] = {Value((num(get(o_25492, NM(370), SITE(28183))) * m3_25501)), Value((-m3_25501))}; invoke(t44420, NM(188), SITE(28184), t44421, uint32_t(2)); }); });
(void)({ const Value t44422 = TX(225); set(c2_25497, NM(303), t44422, SITE(28185)); t44422; });
(void)({ const Value t44425 = ({ const Value t44423 = K2_25491; ({ const Value t44424[] = {get(K2_25491, NM(49), SITE(28186)), Value(0.8)}; invoke(t44423, NM(555), SITE(28187), t44424, uint32_t(2)); }); }); set(c2_25497, NM(289), t44425, SITE(28188)); t44425; });
(void)({ const double t44426 = (0.9 / m3_25501); set(c2_25497, NM(290), Value(t44426), SITE(28189)); t44426; });
(void)({ const Value t44427[] = {c2_25497, dim15_25502, (truthy(n3_25495) ? element(get(get(element(l_25499, 0.0), NM(806), SITE(28190)), NM(418), SITE(28191)), 0.0) : Value(0.0)), get(p_25500, NM(806), SITE(28192))}; call(draw5_25496, undefined, t44427, uint32_t(4)); });
(void)({ const Value t44428 = c2_25497; invoke(t44428, NM(40), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// function 92035
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26306 = c.fn->held_()[0];  Value t_26316 = c[0]; 
return ({ const Value t46052[] = {K2_26306, t_26316}; call(G.greats_2919, undefined, t46052, uint32_t(2)); });
}
// suburbWall 92298
Value f2903(Value K2_26475) { Globals& G = *now_; 
double z_26476 = 92.0; double m3_26477 = ({ Value t46489 = get(K2_26475, NM(116), SITE(29403)); (num(t46489) / num(add(Value(z_26476), get(K2_26475, NM(587), SITE(29404))))); }); Value sd_26478 = get(get(K2_26475, NM(500), SITE(29405)), NM(492), SITE(29406)); double G22_26479 = 23.0; Value xl_26480 = ({ const Value t46490 = K2_26475; ({ const Value t46491[] = {get(K2_26475, NM(103), SITE(29407)), Value(z_26476)}; invoke(t46490, NM(592), SITE(29408), t46491, uint32_t(2)); }); }); double a2_26481 = (std::floor((({ Value t46492 = get(K2_26475, NM(103), SITE(29409)); (num(t46492) - ((num(xl_26480) - num(get(get(K2_26475, NM(476), SITE(29410)), NM(7), SITE(29411)))) / m3_26477)); }) / G22_26479)) - 1.0); double b_26482 = std::ceil((num(({ Value t46493 = get(K2_26475, NM(103), SITE(29412)); add(t46493, Value(((num(get(K2_26475, NM(595), SITE(29413))) - num(xl_26480)) / m3_26477))); })) / G22_26479)); Value on14_26483 = ({ const Value t46494[] = {K2_26475, TX(2136)}; call(G.share3_2893, undefined, t46494, uint32_t(2)); });
{ Box* i_26484 = box(Value(a2_26481));
for (bool t46495 = false;; t46495 = true) { if (t46495) { i_26484 = box(i_26484->v); (i_26484->v = Value((num(i_26484->v) + 1.0)));
 } if (!less(i_26484->v, Value(b_26482), 2)) break;
{
double X_26485 = (num(i_26484->v) * G22_26479);
if (truthy(({ const bool t46503 = ((less(({ const Value t46496[] = {Value(X_26485)}; call(on14_26483, undefined, t46496, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46497 = get(K2_26475, NM(450), SITE(29414)); ({ const Value t46498[] = {Value(function(w2904, "", 1, {Value(X_26485), Value(G22_26479)}, 2))}; invoke(t46497, NM(73), SITE(29415), t46498, uint32_t(1)); }); }))) || !truthy(({ const Value t46499 = K2_26475; ({ const Value t46500[] = {Value(X_26485), Value(40.0)}; invoke(t46499, NM(598), SITE(29416), t46500, uint32_t(2)); }); }))); t46503 ? Value(t46503) : ({ const Value t46501 = get(K2_26475, NM(450), SITE(29417)); ({ const Value t46502[] = {Value(function(w2905, "", 1, {Value(X_26485), Value(G22_26479)}, 2))}; invoke(t46501, NM(73), SITE(29418), t46502, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26486 = Value(function(w2906, "r4", 1, {sd_26478, Value(reinterpret_cast<uint64_t>(i_26484), 0)}, 2)); Value P15_26487 = ({ const Value t46504 = global(NM(50), SITE(29419)); ({ const Value t46505[] = {f477(K2_26475, made(SHAPE(88), {({ const Value t46506 = K2_26475; ({ const Value t46507[] = {Value(X_26485), Value(z_26476)}; invoke(t46506, NM(592), SITE(29420), t46507, uint32_t(2)); }); }), add(({ const Value t46508 = K2_26475; ({ const Value t46509[] = {({ const Value t46510 = get(K2_26475, NM(104), SITE(29421)); ({ const Value t46511[] = {Value((X_26485 + (G22_26479 / 2.0))), Value(z_26476)}; invoke(t46510, NM(81), SITE(29422), t46511, uint32_t(2)); }); }), Value(z_26476)}; invoke(t46508, NM(593), SITE(29423), t46509, uint32_t(2)); }); }), Value(2.0)), Value(m3_26477), ({ const Value t46512[] = {K2_26475, Value(z_26476)}; call(G.near23_2756, undefined, t46512, uint32_t(2)); }), ({ const Value t46513 = K2_26475; ({ const Value t46514[] = {get(K2_26475, NM(49), SITE(29424)), Value(0.5)}; invoke(t46513, NM(555), SITE(29425), t46514, uint32_t(2)); }); }), r4_26486}), undefined), made(SHAPE(507), {K2_26475})}; invoke(t46504, NM(55), SITE(29426), t46505, uint32_t(2)); }); });
if (less(f2906(Value(0.0), sd_26478, i_26484), Value(0.84), 0)) {
(void)({ double t46515 = double(i32(num(i_26484->v)) & i32(1023.0)); f2894(P15_26487, 19.0, t46515, less(f2906(Value(2.0), sd_26478, i_26484), Value(0.5), 0)); });
} else {
(void)({ const Value t46516[] = {P15_26487, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26484->v)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46516, uint32_t(5)); });
}
(void)({ const Value t46517 = P15_26487; ({ const Value t46518[] = {Value((-0.5)), Value((-0.6)), Value((G22_26479 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46517, NM(476), SITE(29427), t46518, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 96800
Value w2938(const Call& c) { (void)c;     Value __26766 = c[0]; Value e_26767 = c[1]; 
return listed({listed({Value((num(e_26767) * 1.06)), Value(3.2)}), listed({Value((num(e_26767) * 1.06)), Value(4.1)})});
}
// function 96866
Value w2941(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26780 = num(c.fn->held_()[0]); const double b_26781 = num(c.fn->held_()[1]);  Value v_26789 = c[0]; 
return listed({Value((a2_26780 + (1.3 * std::cos((num(v_26789) * G.TAU8_1155))))), Value(((b_26781 + 8.6) + (1.3 * std::sin((num(v_26789) * G.TAU8_1155)))))});
}
// r4 96930
Value f2946(Value n3_26847, Value sd_26819, Value zr_26816, Box* g_26838) { Globals& G = *now_; 
return ({ const Value t47310[] = {sd_26819, ({ Value t47311 = add(Value(1920.0), n3_26847); add(t47311, Value(Jmod(num(zr_26816), 97.0))); }), g_26838->v}; call(G.hash_268, undefined, t47310, uint32_t(3)); });
}
Value w2946(const Call& c) { (void)c; const Value sd_26819 = c.fn->held_()[0]; const Value zr_26816 = c.fn->held_()[1]; Box* g_26838 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2946(c[0], sd_26819, zr_26816, g_26838)); }
// graze 97904
Value f2980(Value K2_27034, Value q2_27035, Value T6_27036, Value kind3_27037, Value n3_27038, double wide4_27039, Value o_27040) { Globals& G = *now_; if (missing(o_27040)) o_27040 = Value(object()); 
double dir_27041 = (less(({ const Value t47730 = T6_27036; ({ const Value t47731[] = {Value(31.0)}; invoke(t47730, NM(61), SITE(30155), t47731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27042 = box(Value(0.0));
for (bool t47732 = false;; t47732 = true) { if (t47732) { j_27042 = box(j_27042->v); (j_27042->v = Value((num(j_27042->v) + 1.0)));
 } if (!less(j_27042->v, n3_27038, 0)) break;
{
Value r4_27043 = Value(function(w2981, "r4", 1, {q2_27035, Value(reinterpret_cast<uint64_t>(j_27042), 0)}, 2)); Value k_27044 = (truthy(({ const Value t47734 = global(NM(122), SITE(30157)); ({ const Value t47735[] = {kind3_27037}; invoke(t47734, NM(785), SITE(30158), t47735, uint32_t(1)); }); })) ? element(kind3_27037, ({ Value t47733 = j_27042->v; Jmod(num(t47733), num(lengthOf(kind3_27037, SITE(30156)))); })) : kind3_27037); Value X0_27045 = ({ Value t47737 = ({ Value t47736 = get(q2_27035, NM(103), SITE(30159)); add(t47736, Value((((num(add(j_27042->v, Value(0.5))) / num(n3_27038)) - 0.5) * wide4_27039))); }); add(t47737, Value(((((num(f2981(Value(1.0), q2_27035, j_27042)) - 0.5) * wide4_27039) / num(n3_27038)) * 0.7))); }); Value z_27046 = ({ Value t47739 = get(q2_27035, NM(493), SITE(30160)); add(t47739, Value(({ double t47738 = (num(f2981(Value(2.0), q2_27035, j_27042)) - 0.5); (t47738 * (less(get(q2_27035, NM(493), SITE(30162)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27035, NM(493), SITE(30161))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27047 = (13.0 + (12.0 * num(f2981(Value(3.0), q2_27035, j_27042)))); Value u_27048 = ({ double t47740 = (num(get(K2_27034, NM(502), SITE(30163))) / P15_27047); add(Value(t47740), f2981(Value(4.0), q2_27035, j_27042)); }); double i_27049 = std::floor(num(u_27048)); double t_27050 = (num(u_27048) - i_27049); double W9_27051 = 0.34; Value st6_27052 = ({ const Value t47741 = get(o_27040, NM(681), SITE(30164)); !t47741.none() ? t47741 : Value(2.4); }); double dn_27053 = ((Jmod(i_27049, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27054 = ({ double t47742 = (((Jmod(i_27049, 8.0) < 4.0) ? Jmod(i_27049, 8.0) : (8.0 - Jmod(i_27049, 8.0))) * num(st6_27052)); (t47742 - (2.0 * num(st6_27052))); }); Value go4_27055 = ({ const Value t47743[] = {Value(t_27050), Value(0.0), Value(W9_27051)}; call(G.ease_267, undefined, t47743, uint32_t(3)); }); Value X_27056 = add(X0_27045, Value((dir_27041 * (base11_27054 + ((dn_27053 * num(go4_27055)) * num(st6_27052)))))); bool on14_27057 = (t_27050 < W9_27051);
double d_27058 = ((dir_27041 * dn_27053) * ((less(f2981(Value(5.0), q2_27035, j_27042), Value(0.22), 0) && !truthy(get(o_27040, NM(1662), SITE(30165)))) ? (-1.0) : 1.0)); bool back6_27059 = !(d_27058 == (dir_27041 * dn_27053));
if (!truthy(({ const Value t47744[] = {K2_27034, X_27056, z_27046}; call(G.sees_3100, undefined, t47744, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47745 = K2_27034; ({ const Value t47746[] = {k_27044, X_27056, z_27046, ({ Obj* t47747 = object(6); t47747->put(NM(370), Value(d_27058)); t47747->put(NM(496), (on14_27057 ? Value(((num(go4_27055) * num(st6_27052)) * (back6_27059 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47747->put(NM(990), Value((on14_27057 ? 0.12 : (truthy(get(o_27040, NM(145), SITE(30166))) ? 0.0 : (less(f2981(Value((6.0 + Jmod(i_27049, 5.0))), q2_27035, j_27042), Value(0.72), 0) ? ({ Value t47750 = ({ const Value t47748[] = {Value(t_27050), Value(W9_27051), Value((W9_27051 + 0.14))}; call(G.ease_267, undefined, t47748, uint32_t(3)); }); (num(t47750) * num(({ const Value t47749[] = {Value(t_27050), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47749, uint32_t(3)); }))); }) : 0.06))))); t47747->put(NM(983), Value(({ double t47751 = (num(get(K2_27034, NM(502), SITE(30167))) * 1.3); (t47751 + (num(j_27042->v) * 2.0)); }))); t47747->put(NM(152), Value(({ Value t47755 = ({ const Value t47752 = get(o_27040, NM(152), SITE(30168)); truthy(t47752) ? t47752 : Value(1.0); }); (num(t47755) * (({ Value t47754 = f2981(Value(9.0), q2_27035, j_27042); less(t47754, ({ const Value t47753 = get(o_27040, NM(1050), SITE(30169)); !t47753.none() ? t47753 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2981(Value(10.0), q2_27035, j_27042)))))); }))); copyInto(t47747, ({ const Value t47761 = ({ Value t47757; t47757 = ({ const Value t47758 = o_27040; const Value t47759 = get(t47758, NM(1170), SITE(30170)); if (t47759.none()) goto L47756; ({ const Value t47760[] = {j_27042->v, r4_27043}; call(t47759, t47758, t47760, uint32_t(2)); }); }); L47756: t47757; }); truthy(t47761) ? t47761 : Value(object()); })); Value{t47747}; })}; invoke(t47745, NM(1152), SITE(30171), t47746, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 99361
Value f3007(Value n3_27202, Value world_27180, Box* i_27197) { Globals& G = *now_; 
return ({ const Value t48098[] = {get(world_27180, NM(492), SITE(30360)), add(Value(2200.0), n3_27202), i_27197->v}; call(G.hash_268, undefined, t48098, uint32_t(3)); });
}
Value w3007(const Call& c) { (void)c; const Value world_27180 = c.fn->held_()[0]; Box* i_27197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3007(c[0], world_27180, i_27197)); }
// function 103495
Value w3173(const Call& c) { (void)c;     Value q2_28617 = c[0]; 
return ({ const Value t51035 = get(q2_28617, NM(1695), SITE(32139)); truthy(t51035) ? t51035 : Value(0.0); });
}
// function 103874
Value w3200(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28883 = num(c.fn->held_()[0]); const double D11_28885 = num(c.fn->held_()[1]);  Value __28886 = c[0]; Value e_28887 = c[1]; 
return listed({listed({Value((((-h4_28883) + 2.0) + ((num(e_28887) * (G.STOPS_3275 - 4.0)) / 8.0))), Value((D11_28885 + 1.2))}), listed({Value((((-h4_28883) + 2.0) + ((num(e_28887) * (G.STOPS_3275 - 4.0)) / 8.0))), Value(((D11_28885 + 5.9) + (std::sin(((num(e_28887) / 8.0) * M_PI)) * 1.0)))})});
}
// function 111951
Value w3339(const Call& c) { (void)c;   const double a2_30190 = num(c.fn->held_()[0]); const double b_30191 = num(c.fn->held_()[1]); Box* v_30199 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30200 = c[0]; Value e_30201 = c[1]; 
return listed({Value(((a2_30190 + 0.5) + ((num(e_30201) * (b_30191 - 1.0)) / 24.0))), Value(({ double t54385 = (7.0 + (num(v_30199->v) * 3.0)); (t54385 + (1.1 * std::sin(num(({ double t54384 = (num(e_30201) * 0.8); add(Value(t54384), v_30199->v); }))))); }))});
}
// function 116598
Value w3401(const Call& c) { (void)c;     Value v_30706 = c[0]; 
return Value((num(v_30706) * 0.7));
}
// function 117342
Value w3478(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const double S44_31128 = num(c.fn->held_()[2]); const Value st6_31114 = c.fn->held_()[3];   
return f3447(K2_31112, Q6_31113, 51.0, 1.15, 9.0, (0.5 * S44_31128), 1.0, st6_31114);
}
// function 117458
Value w3506(const Call& c) { (void)c;   const Value K2_31291 = c.fn->held_()[0]; const Value Q6_31292 = c.fn->held_()[1]; const Value U2_31293 = c.fn->held_()[2]; const double X_31301 = num(c.fn->held_()[3]); const Value r4_31300 = c.fn->held_()[4];   
return f3515(K2_31291, Q6_31292, U2_31293, Value(X_31301), ({ const Value t57065[] = {Value(3.0)}; call(r4_31300, undefined, t57065, uint32_t(1)); }));
}
// at19 118134
Value f3569(Value X_31774, double z_31775, Value c2_31764, Value PX_31765, Value PY_31766, Value world_31767) { 
return ({ const Value t58397 = c2_31764; ({ const Value t58398[] = {({ const Value t58399[] = {X_31774, Value(z_31775)}; call(PX_31765, undefined, t58399, uint32_t(2)); }), ({ const Value t58400[] = {add(({ const Value t58401 = world_31767; ({ const Value t58402[] = {X_31774}; invoke(t58401, NM(42), SITE(36394), t58402, uint32_t(1)); }); }), Value(((z_31775 > 28.0) ? 0.06 : 0.0))), Value(z_31775)}; call(PY_31766, undefined, t58400, uint32_t(2)); })}; invoke(t58397, NM(276), SITE(36395), t58398, uint32_t(2)); }); });
}
// overDome 118285
Value f3580(Value K2_31879, Value n3_31880, Value z_31881, Value z2_31882) { Globals& G = *now_; 
Value list5_31883 = ({ const Value t58554[] = {get(K2_31879, NM(500), SITE(36484)), Value((num(get(K2_31879, NM(103), SITE(36485))) - 3200.0)), add(get(K2_31879, NM(103), SITE(36486)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58554, uint32_t(3)); });
if (!truthy(lengthOf(list5_31883, SITE(36487)))) {
return undefined;
}
const Value t58555 = K2_31879; needObject(t58555); Value L5_31884 = get(t58555, NM(207), SITE(36488)); Value P15_31885 = Value(function(w3581, "P15", 1, {K2_31879, L5_31884}, 2));
for (Walk t58556(list5_31883); t58556.next();) { Value d_31887 = t58556.now();
{
Value Q6_31888 = ({ const Value t58557[] = {get(K2_31879, NM(500), SITE(36489)), d_31887}; call(G.domePlace_3689, undefined, t58557, uint32_t(2)); }); const Value t58560 = listOf(({ const Value t58558[] = {K2_31879, Value(Jmin(num(z_31881), num(({ Value t58559 = get(d_31887, NM(1745), SITE(36490)); add(t58559, get(d_31887, NM(329), SITE(36491))); })))), Value(0.0)}; call(G.span3_3681, undefined, t58558, uint32_t(3)); })); Value x02_31889 = element(t58560, 0.0); Value x12_31890 = element(t58560, 1.0);
if ((({ Value t58562 = ({ Value t58561 = get(d_31887, NM(331), SITE(36492)); add(t58561, get(d_31887, NM(329), SITE(36493))); }); less(t58562, Value((num(x02_31889) - 200.0)), 0); }) || ({ double t58564 = ({ Value t58563 = get(d_31887, NM(331), SITE(36494)); (num(t58563) - num(get(d_31887, NM(329), SITE(36495)))); }); less(Value(t58564), add(x12_31890, Value(200.0)), 1); }))) {
continue;
}
Value far8_31891 = ({ Value t58565 = get(d_31887, NM(1745), SITE(36496)); add(t58565, get(d_31887, NM(329), SITE(36497))); });
if ((less(z_31881, far8_31891, 1) && less(z2_31882, far8_31891, 2))) {
(void)f3570(K2_31879, Q6_31888, TX(272));
}
(void)f3579(K2_31879, Q6_31888, far8_31891, z_31881, z2_31882, P15_31885);
}
}
return undefined;
}
// function 119333
Value w3654(const Call& c) { (void)c;   const Value K2_32431 = c.fn->held_()[0]; const Value w_32440 = c.fn->held_()[1];   
return f3666(K2_32431, w_32440);
}
// r4 120560
Value f3701(double q2_32806, Value sd_32753, Value n3_32726, Box* e_32794, Box* i_32793) { Globals& G = *now_; 
return ({ const Value t60541[] = {sd_32753, add(({ double t60542 = (3020.0 + (num(n3_32726) * 4.0)); add(Value(t60542), e_32794->v); }), Value((q2_32806 * 50.0))), i_32793->v}; call(G.hash_268, undefined, t60541, uint32_t(3)); });
}
// path4 122299
Value f3759(Value c2_33162, Value l1_33192, Value r12_33193, Value l2_33194, Value r22_33195, Value ya_33196, Value yb_33197, Value yc_33198, Value yd_33199) { 
(void)({ const Value t61334 = c2_33162; invoke(t61334, NM(119), SITE(38221), nullptr, uint32_t(0)); });
(void)({ const Value t61335 = c2_33162; ({ Arr* t61336 = array(1); spread(t61336, f3758(0.0, 0.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)); const Value t61336r = invoke(t61335, NM(326), SITE(38222), t61336->a, uint32_t(t61336->n)); keep(t61336); t61336r; }); });
(void)({ const Value t61337 = c2_33162; ({ Arr* t61338 = array(1); spread(t61338, f3758(1.0, 0.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)); const Value t61338r = invoke(t61337, NM(276), SITE(38223), t61338->a, uint32_t(t61338->n)); keep(t61338); t61338r; }); });
(void)({ const Value t61339 = c2_33162; ({ Arr* t61340 = array(1); spread(t61340, f3758(1.0, 1.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)); const Value t61340r = invoke(t61339, NM(276), SITE(38224), t61340->a, uint32_t(t61340->n)); keep(t61340); t61340r; }); });
(void)({ const Value t61341 = c2_33162; ({ Arr* t61342 = array(1); spread(t61342, f3758(0.0, 1.0, l1_33192, r12_33193, l2_33194, r22_33195, ya_33196, yb_33197, yc_33198, yd_33199)); const Value t61342r = invoke(t61341, NM(276), SITE(38225), t61342->a, uint32_t(t61342->n)); keep(t61342); t61342r; }); });
(void)({ const Value t61343 = c2_33162; invoke(t61343, NM(277), SITE(38226), nullptr, uint32_t(0)); });
return undefined;
}
// H7 123747
Value f3901(Value X_34285, Value world_34278) { 
return ({ const Value t63894 = world_34278; ({ const Value t63895[] = {X_34285}; invoke(t63894, NM(42), SITE(39523), t63895, uint32_t(1)); }); });
}
// function 123796
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34315 = c.fn->held_()[0];  Value X_34317 = c[0]; 
return ({ Value t63933; t63933 = ({ const Value t63935 = ({ const Value t63934[] = {K2_34315, X_34317}; call(G.lookAt2_3961, undefined, t63934, uint32_t(2)); }); if (t63935.none()) goto L63932; get(t63935, NM(256), SITE(39545)); }); L63932: t63933; });
}
// function 124079
Value w3935(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34479 = c[0]; Value P15_34480 = c[1]; Value r4_34481 = c[2]; Value i_34482 = c[3]; Value G22_34483 = c[4]; Value X_34484 = c[5]; 
double n3_34485 = std::fabs(num(i_34482));
if (less(({ const Value t64369[] = {Value(1.0)}; call(r4_34481, undefined, t64369, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64370[] = {K3_34479, P15_34480, Value((num(G22_34483) * 0.4)), Value(7.0), TX(2477), ({ const Value t64371[] = {Value(n3_34485), Value(6.0)}; call(G.mod2_3958, undefined, t64371, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64370, uint32_t(6)); });
(void)({ const Value t64372[] = {K3_34479, P15_34480, Value((num(G22_34483) * 0.78)), Value(2.0)}; call(G.lantern_4006, undefined, t64372, uint32_t(4)); });
(void)({ const Value t64373 = P15_34480; ({ const Value t64374[] = {({ Arr* t64375 = array(3); t64375->push(listed({listed({Value(0.0), Value(0.5)}), listed({G22_34483, Value(0.5)})})); t64375->push(listed({listed({Value(0.0), Value(1.0)}), listed({G22_34483, Value(1.0)})})); spread(t64375, ({ const Value t64376 = global(NM(122), SITE(39749)); ({ const Value t64377[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3936, "", 2, {G22_34483}, 2))}; invoke(t64376, NM(123), SITE(39750), t64377, uint32_t(2)); }); })); Value{t64375}; }), ({ const Value t64379 = ({ const Value t64378[] = {K3_34479}; call(G.near6_3171, undefined, t64378, uint32_t(1)); }); ({ const Value t64380[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64379, undefined, t64380, uint32_t(1)); }); }), Value(1.3)}; invoke(t64373, NM(210), SITE(39751), t64374, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64381[] = {Value(1.0)}; call(r4_34481, undefined, t64381, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64382[] = {K3_34479, P15_34480, Value(0.6), Value((num(G22_34483) - 1.4)), Value(n3_34485)}; call(G.storehouse_4011, undefined, t64382, uint32_t(5)); });
} else {
(void)f3929(K3_34479, P15_34480, 0.2, (num(G22_34483) - 0.5), n3_34485, X_34484);
}
}
return undefined;
}
// templegate 124469
Value f3960(Value K2_34690, Value i_34691, Value T6_34692) { Globals& G = *now_; 
Value P15_34693 = ({ const Value t65017[] = {K2_34690, T6_34692}; call(G.at10_4012, undefined, t65017, uint32_t(2)); }); Value f3_34694 = ({ const Value t65018[] = {K2_34690}; call(G.near6_3171, undefined, t65018, uint32_t(1)); }); Value s2_34695 = get(i_34691, NM(492), SITE(40022));
(void)({ const Value t65019[] = {K2_34690, P15_34693, listed({listed({Value((-13.0)), Value(12.0), TX(2387)}), listed({Value(12.0), Value(14.0), TX(2387)}), listed({Value((-18.0)), Value(9.0), TX(2477)}), listed({Value(18.0), Value(12.0), TX(2387)}), listed({Value(9.0), Value(7.0), TX(2477)})}), s2_34695}; call(G.trees_4017, undefined, t65019, uint32_t(4)); });
for (Walk t65020(listed({Value((-1.0)), Value(1.0)})); t65020.next();) { Value d_34696 = t65020.now();
{
(void)({ const Value t65021 = P15_34693; ({ const Value t65022[] = {Value(((num(d_34696) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65023[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34694, undefined, t65023, uint32_t(1)); })}; invoke(t65021, NM(476), SITE(40023), t65022, uint32_t(5)); }); });
(void)({ const Value t65024 = P15_34693; ({ const Value t65025[] = {listed({listed({Value(((num(d_34696) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34696) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34696) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34696) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65026[] = {element(G.TILE5_4000, 1.0)}; call(f3_34694, undefined, t65026, uint32_t(1)); })}; invoke(t65024, NM(562), SITE(40024), t65025, uint32_t(2)); }); });
}
}
(void)({ double t65031 = (9.0 + (3.0 * num(({ const Value t65027 = T6_34692; ({ const Value t65028[] = {Value(1.0)}; invoke(t65027, NM(61), SITE(40025), t65028, uint32_t(1)); }); })))); f3920(K2_34690, P15_34693, 0.0, t65031, made(SHAPE(642), {s2_34695, ({ Value t65030 = listed({TX(2513), TX(2514), TX(2515)}); element(t65030, ({ const Value t65029[] = {s2_34695, Value(3.0)}; call(G.mod2_3958, undefined, t65029, uint32_t(2)); })); })})); });
for (Walk t65032(listed({Value((-1.0)), Value(1.0)})); t65032.next();) { Value d_34697 = t65032.now();
(void)({ const Value t65033[] = {K2_34690, P15_34693, Value((num(d_34697) * 8.0)), Value(2.0)}; call(G.lantern_4006, undefined, t65033, uint32_t(4)); });
}
(void)G.komainu_4007;
return undefined;
}
Value w3960(const Call& c) { (void)c;  return Value(f3960(c[0], c[1], c[2])); }
// yakatabune 124660
Value f3970(Value K2_34827, Value i_34828, Value T6_34829) { Globals& G = *now_; 
{ double e_34830 = 0.0;
for (; ({ double t65458 = e_34830; (t65458 < (truthy(get(K2_34827, NM(780), SITE(40228))) ? 1.0 : 3.0)); }); (e_34830 = (e_34830 + 1.0))) {
{
const Value t65466 = listOf((truthy(get(K2_34827, NM(780), SITE(40232))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65459 = T6_34829; ({ const Value t65460[] = {Value(1.0)}; invoke(t65459, NM(61), SITE(40229), t65460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65461[] = {({ Value t65465 = ({ Value t65462 = get(K2_34827, NM(502), SITE(40230)); add(t65462, Value((150.0 * e_34830))); }); add(t65465, Value((90.0 * num(({ const Value t65463 = T6_34829; ({ const Value t65464[] = {Value(e_34830)}; invoke(t65463, NM(61), SITE(40231), t65464, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34830))), Value(190.0), Value(12.0)}; call(G.lap_2972, undefined, t65461, uint32_t(4)); }))); Value u_34831 = element(t65466, 0.0); Value off3_34832 = element(t65466, 1.0); Value h4_34833 = element(t65466, 2.0); Value z_34834 = add(({ Value t65467 = get(i_34828, NM(493), SITE(40233)); add(t65467, Value((e_34830 * 44.0))); }), off3_34832); Value P15_34835 = ({ const Value t65468[] = {K2_34827, ({ const Value t65469 = K2_34827; ({ const Value t65470[] = {add(get(i_34828, NM(103), SITE(40234)), u_34831), z_34834}; invoke(t65469, NM(592), SITE(40235), t65470, uint32_t(2)); }); }), ({ const Value t65471 = K2_34827; ({ const Value t65472[] = {Value(0.0), z_34834}; invoke(t65471, NM(593), SITE(40236), t65472, uint32_t(2)); }); }), Value(({ Value t65473 = get(K2_34827, NM(116), SITE(40237)); (num(t65473) / num(add(z_34834, get(K2_34827, NM(587), SITE(40238))))); })), get(T6_34829, NM(49), SITE(40239)), ({ const Value t65474[] = {h4_34833, Value(0.26)}; call(G.broad_2974, undefined, t65474, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65468, uint32_t(6)); }); Value g_34836 = get(get(K2_34827, NM(186), SITE(40240)), NM(30), SITE(40241));
if ((({ Value t65477 = ({ const Value t65475 = P15_34835; ({ const Value t65476[] = {Value(0.0)}; invoke(t65475, NM(477), SITE(40242), t65476, uint32_t(1)); }); }); less(t65477, Value((num(get(get(K2_34827, NM(476), SITE(40243)), NM(7), SITE(40244))) - 60.0)), 0); }) || ({ Value t65480 = ({ const Value t65478 = P15_34835; ({ const Value t65479[] = {Value(0.0)}; invoke(t65478, NM(477), SITE(40245), t65479, uint32_t(1)); }); }); less(t65480, add(get(K2_34827, NM(595), SITE(40246)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65481 = 0.8; set(get(K2_34827, NM(186), SITE(40247)), NM(290), Value(t65481), SITE(40248)); t65481; });
Value q2_34837 = get(T6_34829, NM(559), SITE(40249));
(void)({ const Value t65482 = P15_34835; ({ const Value t65483[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65484[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34837, undefined, t65484, uint32_t(1)); })}; invoke(t65482, NM(747), SITE(40250), t65483, uint32_t(2)); }); });
(void)({ const Value t65485 = P15_34835; ({ const Value t65486[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65487 = K2_34827; ({ const Value t65488[] = {({ const Value t65489 = K2_34827; ({ const Value t65490[] = {({ const Value t65491 = get(K2_34827, NM(207), SITE(40251)); ({ const Value t65492[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65491, NM(193), SITE(40252), t65492, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65493[] = {K2_34827}; call(G.eve3_3904, undefined, t65493, uint32_t(1)); }))))}; invoke(t65489, NM(556), SITE(40253), t65490, uint32_t(3)); }); })}; invoke(t65487, NM(555), SITE(40254), t65488, uint32_t(1)); }); })}; invoke(t65485, NM(476), SITE(40255), t65486, uint32_t(5)); }); });
(void)({ const Value t65494 = P15_34835; ({ const Value t65495[] = {({ const Value t65496 = global(NM(122), SITE(40256)); ({ const Value t65497[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3971, "", 2, {}, 2))}; invoke(t65496, NM(123), SITE(40257), t65497, uint32_t(2)); }); }), ({ const Value t65498[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34837, undefined, t65498, uint32_t(1)); }), Value(1.0)}; invoke(t65494, NM(210), SITE(40258), t65495, uint32_t(3)); }); });
(void)({ const Value t65499 = P15_34835; ({ const Value t65500[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65501[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34837, undefined, t65501, uint32_t(1)); })}; invoke(t65499, NM(562), SITE(40259), t65500, uint32_t(2)); }); });
Value l_34838 = Value(array());
{ double k_34841 = 0.0;
for (; (k_34841 < 14.0); (k_34841 = (k_34841 + 1.0))) {
(void)({ const Value t65503 = l_34838; ({ const Value t65504[] = {listed({Value(((-9.6) + (k_34841 * 1.42))), Value(2.55)})}; invoke(t65503, NM(2), SITE(40260), t65504, uint32_t(1)); }); });
} }
if (less(get(P15_34835, NM(302), SITE(40261)), Value(2.4), 1)) {
for (Walk t65505(l_34838); t65505.next();) { const Value t65506 = listOf(t65505.now()); Value x_34842 = element(t65506, 0.0); Value y_34843 = element(t65506, 1.0);
(void)({ const Value t65507 = P15_34835; ({ const Value t65508[] = {x_34842, y_34843, Value(0.3), ({ const Value t65509 = K2_34827; ({ const Value t65510[] = {({ const Value t65511 = K2_34827; ({ const Value t65512[] = {({ const Value t65513 = get(K2_34827, NM(207), SITE(40262)); ({ const Value t65514[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65513, NM(193), SITE(40263), t65514, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65515[] = {K2_34827}; call(G.eve3_3904, undefined, t65515, uint32_t(1)); })}; invoke(t65511, NM(556), SITE(40264), t65512, uint32_t(3)); }); })}; invoke(t65509, NM(555), SITE(40265), t65510, uint32_t(1)); }); }), Value(false)}; invoke(t65507, NM(349), SITE(40266), t65508, uint32_t(5)); }); });
}
}
(void)({ const Value t65516[] = {K2_34827, P15_34835, l_34838, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65517[] = {K2_34827}; call(G.eve3_3904, undefined, t65517, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3234, undefined, t65516, uint32_t(6)); });
if (less(({ const Value t65518[] = {K2_34827}; call(G.eve3_3904, undefined, t65518, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65519 = get(K2_34827, NM(186), SITE(40267)); invoke(t65519, NM(35), SITE(40268), nullptr, uint32_t(0)); });
(void)({ const Value t65520 = get(K2_34827, NM(186), SITE(40269)); ({ const Value t65521[] = {({ const Value t65522 = P15_34835; ({ const Value t65523[] = {Value(0.0)}; invoke(t65522, NM(477), SITE(40270), t65523, uint32_t(1)); }); }), ({ const Value t65524 = P15_34835; ({ const Value t65525[] = {Value((-0.6))}; invoke(t65524, NM(560), SITE(40271), t65525, uint32_t(1)); }); })}; invoke(t65520, NM(187), SITE(40272), t65521, uint32_t(2)); }); });
(void)({ const Value t65526 = get(K2_34827, NM(186), SITE(40273)); ({ const Value t65527[] = {Value(1.0), Value(0.16)}; invoke(t65526, NM(188), SITE(40274), t65527, uint32_t(2)); }); });
(void)({ const Value t65528[] = {K2_34827, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34835, NM(302), SITE(40275))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65529[] = {K2_34827}; call(G.eve3_3904, undefined, t65529, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65528, uint32_t(6)); });
(void)({ const Value t65530 = get(K2_34827, NM(186), SITE(40276)); invoke(t65530, NM(40), SITE(40277), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65531 = g_34836; set(get(K2_34827, NM(186), SITE(40278)), NM(30), t65531, SITE(40279)); t65531; });
}
} }
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// base11 129250
Value f4068(Value a2_35641, double b_35642, Value c2_35643, double d2_35644, double k2_35645, Value wall7_35630, Value under13_35636, Value out10_35562, Value L5_35561, Box* y02_35600, Value sc_35560, Value q2_35587, Value v_35598, Value side8_35576, double X_35581) { Globals& G = *now_; 
Value C7_35646 = f4061(({ const Value t67098[] = {wall7_35630, under13_35636, Value(0.55)}; call(G.mixc6_4162, undefined, t67098, uint32_t(3)); }), k2_35645); Value p2_35647 = f4066(a2_35641, b_35642, y02_35600, sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581); Value q3_35648 = f4066(c2_35643, d2_35644, y02_35600, sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581);
double low9_35649 = 0.0;
{ double e_35650 = 1.0;
for (; (e_35650 < 8.0); (e_35650 = (e_35650 + 1.0))) {
{
double u2_35651 = (e_35650 / 8.0);
(void)(low9_35649 = ({ double t67106 = low9_35649; Jmin(t67106, ({ double t67105 = (({ Value t67103 = ({ Value t67102 = ({ const Value t67100[] = {a2_35641, c2_35643, Value(u2_35651)}; call(G.mix3_265, undefined, t67100, uint32_t(3)); }); f4064(t67102, ({ const Value t67101[] = {Value(b_35642), Value(d2_35644), Value(u2_35651)}; call(G.mix3_265, undefined, t67101, uint32_t(3)); }), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581); }); (num(t67103) - num(get(out10_35562, NM(8), SITE(41155)))); }) - 0.15); (t67105 - num(({ const Value t67104[] = {element(p2_35647, 1.0), element(q3_35648, 1.0), Value(u2_35651)}; call(G.mix3_265, undefined, t67104, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67107 = p2_35647; const Value t67108 = Value(1.0); const Value t67109 = element(t67107, t67108); const Value t67110 = add(t67109, Value(low9_35649)); put(t67107, t67108, t67110); t67110; });
(void)({ const Value t67111 = q3_35648; const Value t67112 = Value(1.0); const Value t67113 = element(t67111, t67112); const Value t67114 = add(t67113, Value(low9_35649)); put(t67111, t67112, t67114); t67114; });
(void)({ const Value t67115 = L5_35561; ({ const Value t67116[] = {p2_35647, q3_35648, f4065(c2_35643, d2_35644, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a2_35641, b_35642, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), C7_35646, Value(3.0)}; invoke(t67115, NM(1749), SITE(41156), t67116, uint32_t(6)); }); });
return undefined;
}
// stream4 129420
Value f4086(Value sc_35801, Value L5_35802, Value out10_35803, Value col_35804, Value bank7_35805) { Globals& G = *now_; 
Value w_35806 = get(sc_35801, NM(4), SITE(41233));
for (Walk t67293(({ const Value t67294 = w_35806; ({ const Value t67295[] = {Value((num(get(out10_35803, NM(103), SITE(41234))) - 700.0)), add(({ Value t67296 = get(out10_35803, NM(103), SITE(41235)); add(t67296, get(out10_35803, NM(85), SITE(41236))); }), Value(700.0)), TX(495)}; invoke(t67294, NM(100), SITE(41237), t67295, uint32_t(3)); }); })); t67293.next();) { Value b_35807 = t67293.now();
{
if (truthy(({ const Value t67298 = ({ const bool t67297 = less(get(b_35807, NM(718), SITE(41238)), Value(15.0), 0); t67297 ? Value(t67297) : get(b_35807, NM(137), SITE(41239)); }); truthy(t67298) ? t67298 : get(get(w_35806, NM(104), SITE(41240)), NM(1064), SITE(41241)); }))) {
continue;
}
bool dry6_35808 = (equal(get(get(w_35806, NM(104), SITE(41242)), NM(80), SITE(41243)), TX(493)) || equal(get(get(w_35806, NM(104), SITE(41244)), NM(80), SITE(41245)), TX(48))); bool alp2_35809 = equal(get(get(w_35806, NM(104), SITE(41246)), NM(80), SITE(41247)), TX(56)); Value bed3_35810 = (alp2_35809 ? ({ const Value t67299 = sc_35801; ({ const Value t67300[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t67299, NM(584), SITE(41248), t67300, uint32_t(2)); }); }) : (dry6_35808 ? ({ const Value t67303 = ({ const Value t67301[] = {Value((num(({ Value t67302 = get(b_35807, NM(103), SITE(41249)); add(t67302, get(b_35807, NM(101), SITE(41250))); })) / 2.0))}; call(bank7_35805, undefined, t67301, uint32_t(1)); }); ({ const Value t67304[] = {Value(function(w4087, "", 2, {}, 2))}; invoke(t67303, NM(16), SITE(41251), t67304, uint32_t(1)); }); }) : col_35804)); double c0_35811 = (num(({ Value t67305 = get(b_35807, NM(103), SITE(41252)); add(t67305, get(b_35807, NM(101), SITE(41253))); })) / 2.0); Value bend4_35812 = ({ const Value t67306[] = {b_35807}; call(G.winds_4189, undefined, t67306, uint32_t(1)); });
Value Z7_35815 = listed({Value(38.0)});
while (less(element(Z7_35815, (num(lengthOf(Z7_35815, SITE(41254))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t67307 = Z7_35815; ({ const Value t67308[] = {Value((num(element(Z7_35815, (num(lengthOf(Z7_35815, SITE(41255))) - 1.0))) * 1.09))}; invoke(t67307, NM(2), SITE(41256), t67308, uint32_t(1)); }); });
}
for (Walk t67309(listed({Value((-1.0)), Value(1.0)})); t67309.next();) { Value side8_35827 = t67309.now();
{
Box* last4_35828 = box(null);
{ Box* i_35829 = box(Value(0.0));
for (bool t67310 = false;; t67310 = true) { if (t67310) { i_35829 = box(i_35829->v); (i_35829->v = Value((num(i_35829->v) + 1.0)));
 } if (!({ Value t67311 = i_35829->v; less(t67311, lengthOf(Z7_35815, SITE(41257)), 0); })) break;
{
Value z_35830 = element(Z7_35815, i_35829->v); Value X_35831 = f4088(z_35830, side8_35827, c0_35811, sc_35801, b_35807, bend4_35812);
if (({ Value t67314 = ({ const Value t67312 = get(sc_35801, NM(104), SITE(41258)); ({ const Value t67313[] = {X_35831, z_35830, side8_35827}; invoke(t67312, NM(599), SITE(41259), t67313, uint32_t(3)); }); }); less(t67314, Value((num(get(b_35807, NM(718), SITE(41260))) * 0.45)), 0); })) {
break;
}
if (({ double t67316 = std::fabs(({ double t67315 = (num(X_35831) - num(get(out10_35803, NM(103), SITE(41261)))); (t67315 - (num(get(out10_35803, NM(85), SITE(41262))) / 2.0)); })); (t67316 > ((num(get(out10_35803, NM(85), SITE(41263))) / 2.0) + 60.0)); })) {
{
(void)(last4_35828->v = null);
continue;
}
}
double wild3_35832 = (alp2_35809 ? 2.1 : 1.5); double bar4_35833 = (alp2_35809 ? 17.0 : 4.6); double wl_35834 = (3.8 + (wild3_35832 * num(({ const Value t67317[] = {Value(double(i32(num(get(b_35807, NM(103), SITE(41264)))) | i32(0.0))), Value(1741.0), Value((num(i_35829->v) / 2.3))}; call(G.noise_269, undefined, t67317, uint32_t(3)); })))); double wr_35835 = (3.8 + (wild3_35832 * num(({ const Value t67318[] = {Value(double(i32(num(get(b_35807, NM(103), SITE(41265)))) | i32(0.0))), Value(1742.0), Value((num(i_35829->v) / 2.7))}; call(G.noise_269, undefined, t67318, uint32_t(3)); })))); Value q2_35836 = ({ const Value t67321 = listed({Value(((-wl_35834) - (bar4_35833 * (1.0 + (0.45 * num(({ const Value t67319[] = {Value(double(i32(num(get(b_35807, NM(103), SITE(41266)))) | i32(0.0))), Value(1743.0), Value((num(i_35829->v) / 1.7))}; call(G.noise_269, undefined, t67319, uint32_t(3)); }))))))), Value((-wl_35834)), Value(wr_35835), Value((wr_35835 + (bar4_35833 * (1.0 + (0.45 * num(({ const Value t67320[] = {Value(double(i32(num(get(b_35807, NM(103), SITE(41267)))) | i32(0.0))), Value(1744.0), Value((num(i_35829->v) / 1.9))}; call(G.noise_269, undefined, t67320, uint32_t(3)); })))))))}); ({ const Value t67322[] = {Value(function(w4090, "", 1, {X_35831, z_35830, side8_35827, sc_35801, out10_35803}, 2))}; invoke(t67321, NM(16), SITE(41268), t67322, uint32_t(1)); }); });
for (Walk t67323(listed({listed({Value(0.0), Value(1.0), Value(wl_35834)}), listed({Value(3.0), Value(2.0), Value(wr_35835)})})); t67323.next();) { const Value t67324 = listOf(t67323.now()); Value a2_35844 = element(t67324, 0.0); Value b__35845 = element(t67324, 1.0); Value w0_35846 = element(t67324, 2.0);
{
double e_35847 = bar4_35833;
while (((e_35847 > 1.2) && (std::fabs(({ Value t67325 = get(element(q2_35836, a2_35844), NM(140), SITE(41269)); (num(t67325) - num(get(element(q2_35836, b__35845), NM(140), SITE(41270)))); })) > 2.2))) {
{
(void)(e_35847 = (e_35847 * 0.5));
(void)({ const Value t67327 = f4089(add(X_35831, Value(({ double t67326 = (truthy(a2_35844) ? 1.0 : (-1.0)); (t67326 * num(add(w0_35846, Value(e_35847)))); }))), z_35830, side8_35827, sc_35801, out10_35803); put(q2_35836, a2_35844, t67327); t67327; });
}
}
}
}
Value n3_35837 = (({ Value t67330 = add(i_35829->v, Value(1.0)); less(t67330, lengthOf(Z7_35815, SITE(41272)), 0); }) ? ({ const Value t67328 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t67329[] = {Value(function(w4091, "", 1, {z_35830, Z7_35815, Value(reinterpret_cast<uint64_t>(i_35829), 0), side8_35827, Value(c0_35811), sc_35801, b_35807, bend4_35812, out10_35803}, 2))}; invoke(t67328, NM(16), SITE(41271), t67329, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t67331 = sc_35801; ({ const Value t67332[] = {X_35831, z_35830, get(element(q2_35836, 1.0), NM(140), SITE(41273))}; invoke(t67331, NM(1592), SITE(41274), t67332, uint32_t(3)); }); }), null)) {
{
(void)(last4_35828->v = null);
continue;
}
}
Value g_35838 = ({ const Value t67333[] = {X_35831}; call(bank7_35805, undefined, t67333, uint32_t(1)); });
double y_35840 = (({ Value t67344 = ({ const Value t67334 = global(NM(14), SITE(41275)); ({ Arr* t67335 = array(2); spread(t67335, ({ const Value t67336 = q2_35836; ({ const Value t67337[] = {Value(function(w4093, "", 1, {}, 2))}; invoke(t67336, NM(16), SITE(41276), t67337, uint32_t(1)); }); })); spread(t67335, ({ const Value t67338 = n3_35837; ({ const Value t67339[] = {Value(function(w4094, "", 1, {}, 2))}; invoke(t67338, NM(16), SITE(41277), t67339, uint32_t(1)); }); })); const Value t67335r = invoke(t67334, NM(130), SITE(41278), t67335->a, uint32_t(t67335->n)); keep(t67335); t67335r; }); }); Jmin(num(t67344), num(add(({ const Value t67340 = global(NM(14), SITE(41279)); ({ Arr* t67341 = array(1); spread(t67341, ({ const Value t67342 = q2_35836; ({ const Value t67343[] = {Value(function(w4095, "", 1, {}, 2))}; invoke(t67342, NM(16), SITE(41280), t67343, uint32_t(1)); }); })); const Value t67341r = invoke(t67340, NM(134), SITE(41281), t67341->a, uint32_t(t67341->n)); keep(t67341); t67341r; }); }), Value(3.0)))); }) + 0.2); Value now4_35842 = made(SHAPE(660), {X_35831, Value(y_35840), f4096(element(q2_35836, 1.0), y_35840, out10_35803), f4096(element(q2_35836, 2.0), y_35840, out10_35803), ({ Value t67345 = element(q2_35836, 0.0); f4096(t67345, (num(get(element(q2_35836, 0.0), NM(140), SITE(41282))) - 0.6), out10_35803); }), ({ Value t67346 = element(q2_35836, 3.0); f4096(t67346, (num(get(element(q2_35836, 3.0), NM(140), SITE(41283))) - 0.6), out10_35803); }), z_35830, q2_35836, f4092(element(q2_35836, 0.0), sc_35801, X_35831, z_35830, side8_35827), f4092(element(q2_35836, 3.0), sc_35801, X_35831, z_35830, side8_35827)});
if (truthy(({ const Value t67349 = ({ const Value t67347 = last4_35828->v; !truthy(t67347) ? t67347 : Value(less(X_35831, get(out10_35803, NM(103), SITE(41284)), 3)); }); !truthy(t67349) ? t67349 : Value(less(X_35831, ({ Value t67348 = get(out10_35803, NM(103), SITE(41285)); add(t67348, get(out10_35803, NM(85), SITE(41286))); }), 0)); }))) {
{

(void)({ const Value t67350 = L5_35802; ({ const Value t67351[] = {get(last4_35828->v, NM(117), SITE(41287)), get(last4_35828->v, NM(61), SITE(41288)), get(now4_35842, NM(61), SITE(41289)), get(now4_35842, NM(117), SITE(41290)), bed3_35810, Value((dry6_35808 ? 0.0 : 1.0)), f4097(0.0, X_35831, z_35830), f4097(8.0, X_35831, z_35830), listed({Value((Jmod(num(X_35831), 4000.0) + 8.0)), add(z_35830, Value(9.0))}), listed({Value(Jmod(num(X_35831), 4000.0)), add(z_35830, Value(9.0))})}; invoke(t67350, NM(1749), SITE(41291), t67351, uint32_t(10)); }); });
Value m3_35857 = (dry6_35808 ? bed3_35810 : g_35838);
(void)f4099(TX(275), TX(2562), last4_35828, now4_35842, L5_35802, m3_35857);
(void)f4099(TX(246), TX(2563), last4_35828, now4_35842, L5_35802, m3_35857);
}
}
(void)(last4_35828->v = now4_35842);
}
} }
}
}
}
}
return undefined;
}
// function 130176
Value w4228(const Call& c) { (void)c;     Value q2_36718 = c[0]; 
return Value(equal(element(q2_36718, 0.0), TX(542)));
}
// function 130179
Value w4230(const Call& c) { (void)c;   Box* s2_36703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36720 = c[0]; 
return Value((({ Value t68883 = s2_36703->v; less(t68883, Value((num(get(q2_36720, NM(103), SITE(42504))) - 4.0)), 1); }) && ({ Value t68884 = s2_36703->v; less(t68884, add(get(q2_36720, NM(101), SITE(42505)), Value(4.0)), 0); })));
}
// function 130482
Value w4295(const Call& c) { (void)c;   const Value sd_37108 = c.fn->held_()[0]; const Value P15_37113 = c.fn->held_()[1]; Box* i_37128 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37129 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37145 = c[0]; 
return f4289(add(Value(40.0), e_37145), sd_37108, P15_37113, i_37128, j_37129);
}
// F6 131364
Value f4349(Value s2_37640, Value C7_37631, Value sc_37619, Value out10_37621) { 
Value p_37641 = ({ const Value t70424 = C7_37631; ({ const Value t70425[] = {s2_37640}; invoke(t70424, NM(75), SITE(43514), t70425, uint32_t(1)); }); });
if (!truthy(p_37641)) {
(void)({ const Value t70426 = C7_37631; ({ const Value t70427[] = {s2_37640, (p_37641 = ({ const Value t70428 = sc_37619; ({ const Value t70429[] = {s2_37640, out10_37621}; invoke(t70428, NM(178), SITE(43515), t70429, uint32_t(2)); }); }))}; invoke(t70426, NM(76), SITE(43516), t70427, uint32_t(2)); }); });
}
return p_37641;
}
// g 134561
double f4454(double n3_38479, Value h4_38468) { 
return (0.22 * (num(({ const Value t71797[] = {Value(10.0), Value(n3_38479)}; call(h4_38468, undefined, t71797, uint32_t(2)); })) - 0.5));
}
// push 137354
Value f4587(Value s2_39541, Value x_39542, double d_39543) { 
(void)({ const Value t73572 = ({ const Value t73570 = get(s2_39541, NM(124), SITE(45333)); ({ const Value t73571[] = {Value(function(w4588, "", 1, {x_39542, Value(d_39543)}, 2))}; invoke(t73570, NM(16), SITE(45334), t73571, uint32_t(1)); }); }); set(s2_39541, NM(124), t73572, SITE(45335)); t73572; });
return undefined;
}
// cuts2 137715
Value f4654(Value b_39833, Box* over25_39667, Value s2_39649, Value f3_39627) { Globals& G = *now_; 
if (truthy(({ const Value t74139 = ({ const Value t74138 = lengthOf(over25_39667->v, SITE(45840)); truthy(t74138) ? t74138 : get(over25_39667->v, NM(1072), SITE(45841)); }); truthy(t74139) ? t74139 : Value(equal(get(s2_39649, NM(83), SITE(45842)), TX(1081))); }))) {
return over25_39667->v;
}
for (Walk t74140(get(f3_39627, NM(117), SITE(45843))); t74140.next();) { Value q2_39834 = t74140.now();
{
if (((equal(q2_39834, s2_39649) || ({ Value t74141 = get(q2_39834, NM(126), SITE(45844)); less(t74141, get(s2_39649, NM(126), SITE(45845)), 0); })) || equal(get(q2_39834, NM(1869), SITE(45846)), TX(2611)))) {
continue;
}
Value bs_39835 = ({ const Value t74142[] = {Value(({ Value t74143 = get(q2_39834, NM(368), SITE(45847)); Jmax(num(t74143), num(get(s2_39649, NM(368), SITE(45848)))); }))}; call(b_39833, undefined, t74142, uint32_t(1)); });
bool level2_39836 = (less(({ const Value t74144[] = {Value((num(get(q2_39834, NM(129), SITE(45849))) - num(bs_39835)))}; call(G.abs10_4496, undefined, t74144, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74145[] = {get(q2_39834, NM(369), SITE(45850))}; call(b_39833, undefined, t74145, uint32_t(1)); }), bs_39835));
for (Walk t74146(listed({(level2_39836 ? null : q2_39834), get(q2_39834, NM(565), SITE(45851))})); t74146.next();) { Value e_39837 = t74146.now();
if (truthy(({ const Value t74148 = e_39837; !truthy(t74148) ? t74148 : Value(less(({ const Value t74147[] = {get(e_39837, NM(321), SITE(45852)), get(e_39837, NM(322), SITE(45853)), Value((num(get(s2_39649, NM(321), SITE(45854))) - 2.0)), add(get(s2_39649, NM(322), SITE(45855)), Value(2.0))}; call(G.cross4_4505, undefined, t74147, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74149 = over25_39667->v; ({ const Value t74150[] = {({ const Value t74151[] = {e_39837}; call(G.hull5_4517, undefined, t74151, uint32_t(1)); })}; invoke(t74149, NM(2), SITE(45856), t74150, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74152 = 1.0; set(over25_39667->v, NM(1072), Value(t74152), SITE(45857)); t74152; });
return over25_39667->v;
}
// b1 137906
Value f4694(Value q2_40042) { 
return (truthy(get(q2_40042, NM(302), SITE(46065))) ? get(get(q2_40042, NM(302), SITE(46059)), NM(129), SITE(46060)) : ({ Value t74413 = get(get(q2_40042, NM(103), SITE(46061)), NM(129), SITE(46062)); add(t74413, get(get(q2_40042, NM(103), SITE(46063)), NM(1074), SITE(46064))); }));
}
// M7 138041
Value f4711(Value v_40175, Value card5_40099, double q2_40111, double k_40105) { 
return ({ Value t74626 = get(card5_40099, NM(321), SITE(46232)); add(t74626, Value(((num(v_40175) * q2_40111) / k_40105))); });
}
// sheet 138268
Value w4739(const Call& c) { (void)c;   const Value at19_40334 = c.fn->held_()[0]; const Value ex_40332 = c.fn->held_()[1]; const Value eb_40333 = c.fn->held_()[2];  Value x_40339 = c[0]; Value b_40340 = c[1]; 
return f4737(x_40339, Value(0.0), b_40340, ex_40332, eb_40333);
}
// gap2 138589
Value f4778(Value x_40582, Value X_40583, double Y_40584, Value W9_40585, Value pos_40586) { Globals& G = *now_; 
double a2_40588 = f4779(Value(0.0), X_40583, W9_40585); double b_40589 = f4779(Value(G.WIDE10_4545), X_40583, W9_40585); double p_40590 = f4779(pos_40586, X_40583, W9_40585); bool in__40591 = (less(pos_40586, Value((-G.EARLY_4546)), 3) && less(pos_40586, Value(G.WIDE10_4545), 0)); Value c2_40592 = (in__40591 ? TX(2622) : (less(pos_40586, Value(G.WIDE10_4545), 3) ? get(G.C_30, NM(24), SITE(46759)) : get(G.C_30, NM(39), SITE(46760))));
(void)({ const Value t75185 = TX(2634); set(x_40582, NM(27), t75185, SITE(46761)); t75185; });
(void)({ const Value t75186 = x_40582; invoke(t75186, NM(119), SITE(46762), nullptr, uint32_t(0)); });
(void)({ const Value t75187 = x_40582; ({ const Value t75188[] = {Value(((num(X_40583) - num(W9_40585)) - 8.0)), Value((Y_40584 - 25.0)), add(W9_40585, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75187, NM(1626), SITE(46763), t75188, uint32_t(5)); }); });
(void)({ const Value t75189 = x_40582; invoke(t75189, NM(204), SITE(46764), nullptr, uint32_t(0)); });
(void)({ const Value t75190 = TX(2620); set(x_40582, NM(27), t75190, SITE(46765)); t75190; });
(void)({ const Value t75191 = x_40582; ({ const Value t75192[] = {Value((num(X_40583) - num(W9_40585))), Value(Y_40584), W9_40585, Value(3.0)}; invoke(t75191, NM(46), SITE(46766), t75192, uint32_t(4)); }); });
(void)({ const Value t75193 = c2_40592; set(x_40582, NM(27), t75193, SITE(46767)); t75193; });
(void)({ const Value t75194 = x_40582; ({ const Value t75195[] = {Value((num(X_40583) - num(W9_40585))), Value(Y_40584), Value(Jmax(0.0, num(add(Value((p_40590 - num(X_40583))), W9_40585)))), Value(3.0)}; invoke(t75194, NM(46), SITE(46768), t75195, uint32_t(4)); }); });
(void)({ const Value t75196 = (in__40591 ? TX(2622) : TX(2635)); set(x_40582, NM(27), t75196, SITE(46769)); t75196; });
(void)({ const Value t75197 = x_40582; ({ const Value t75198[] = {Value(a2_40588), Value((Y_40584 - 4.0)), Value((b_40589 - a2_40588)), Value(11.0)}; invoke(t75197, NM(46), SITE(46770), t75198, uint32_t(4)); }); });
(void)({ const Value t75199 = x_40582; invoke(t75199, NM(119), SITE(46771), nullptr, uint32_t(0)); });
(void)({ const Value t75200 = x_40582; ({ const Value t75201[] = {Value((p_40590 + 5.0)), Value((Y_40584 + 1.5))}; invoke(t75200, NM(326), SITE(46772), t75201, uint32_t(2)); }); });
(void)({ const Value t75202 = x_40582; ({ const Value t75203[] = {Value((p_40590 - 6.0)), Value((Y_40584 - 5.0))}; invoke(t75202, NM(276), SITE(46773), t75203, uint32_t(2)); }); });
(void)({ const Value t75204 = x_40582; ({ const Value t75205[] = {Value((p_40590 - 6.0)), Value((Y_40584 + 8.0))}; invoke(t75204, NM(276), SITE(46774), t75205, uint32_t(2)); }); });
(void)({ const Value t75206 = x_40582; invoke(t75206, NM(277), SITE(46775), nullptr, uint32_t(0)); });
(void)({ const Value t75207 = TX(200); set(x_40582, NM(27), t75207, SITE(46776)); t75207; });
(void)({ const Value t75208 = x_40582; invoke(t75208, NM(204), SITE(46777), nullptr, uint32_t(0)); });
(void)({ const Value t75209 = TX(2636); set(x_40582, NM(289), t75209, SITE(46778)); t75209; });
(void)({ const double t75210 = 1.0; set(x_40582, NM(290), Value(t75210), SITE(46779)); t75210; });
(void)({ const Value t75211 = x_40582; invoke(t75211, NM(291), SITE(46780), nullptr, uint32_t(0)); });
(void)({ const Value t75213 = ({ const Value t75212[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75212, uint32_t(2)); }); set(x_40582, NM(26), t75213, SITE(46781)); t75213; });
(void)({ const Value t75214 = c2_40592; set(x_40582, NM(27), t75214, SITE(46782)); t75214; });
(void)({ const Value t75215 = x_40582; ({ const Value t75216[] = {(in__40591 ? TX(2637) : (less(pos_40586, Value(0.0), 1) ? glue({({ const Value t75217 = G.U_21; ({ const Value t75218[] = {TX(2638), pos_40586, Value(1.0)}; invoke(t75217, NM(103), SITE(46783), t75218, uint32_t(3)); }); }), TX(2639)}) : glue({({ const Value t75219 = G.U_21; ({ const Value t75220[] = {TX(2638), Value((-num(pos_40586))), Value(1.0)}; invoke(t75219, NM(103), SITE(46784), t75220, uint32_t(3)); }); }), TX(2640)}))), Value((num(X_40583) - num(W9_40585))), Value((Y_40584 - 9.0))}; invoke(t75215, NM(33), SITE(46785), t75216, uint32_t(3)); }); });
return undefined;
}
// function 139376
Value w4810(const Call& c) { (void)c;   const Value c2_40779 = c.fn->held_()[0]; const Value x_40780 = c.fn->held_()[1]; const double e_40788 = num(c.fn->held_()[2]); const Value y_40781 = c.fn->held_()[3]; const Value m3_40782 = c.fn->held_()[4];  const Value t75752 = listOf(c[0]); Value a2_40792 = element(t75752, 0.0); Value b_40793 = element(t75752, 1.0); Value i_40794 = c[1]; 
return (truthy(i_40794) ? ({ const Value t75753 = c2_40779; ({ const Value t75754[] = {add(x_40780, Value((num(a2_40792) * e_40788))), Value((num(y_40781) - ((num(b_40793) * num(m3_40782)) * 1.18)))}; invoke(t75753, NM(276), SITE(47164), t75754, uint32_t(2)); }); }) : ({ const Value t75755 = c2_40779; ({ const Value t75756[] = {add(x_40780, Value((num(a2_40792) * e_40788))), Value((num(y_40781) - ((num(b_40793) * num(m3_40782)) * 1.18)))}; invoke(t75755, NM(326), SITE(47165), t75756, uint32_t(2)); }); }));
}
// slab4 140121
Value f4902(Value X0_41389, Value X1_41390, Value o0_41391, Value o1_41392, double y_41393, Value c2_41394, double k_41395, Value L5_41348, Value out10_41349, Value cache2_41354, Value sc_41347) { if (missing(k_41395)) k_41395 = 3.0; 
return ({ const Value t76941 = L5_41348; ({ const Value t76942[] = {f4898(X0_41389, o0_41391, Value(y_41393), out10_41349, cache2_41354, sc_41347), f4898(X0_41389, o1_41392, Value(y_41393), out10_41349, cache2_41354, sc_41347), f4898(X1_41390, o1_41392, Value(y_41393), out10_41349, cache2_41354, sc_41347), f4898(X1_41390, o0_41391, Value(y_41393), out10_41349, cache2_41354, sc_41347), c2_41394, Value(k_41395)}; invoke(t76941, NM(1749), SITE(47835), t76942, uint32_t(6)); }); });
}
// function 140563
Value w4961(const Call& c) { (void)c;   const double z_41796 = num(c.fn->held_()[0]);  Value d_41801 = c[0]; 
return Value(less(add(d_41801, Value(60.0)), Value(z_41796), 1));
}
// X 140584
double f4965(double i2_41843, double s0_41788, Value l_41800, Value P15_41783) { 
return ({ Value t77434 = add(Value(s0_41788), get(element(l_41800, i2_41843), NM(103), SITE(48162))); (num(t77434) - num(get(element(P15_41783, 0.0), NM(103), SITE(48163)))); });
}
// function 140637
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_41956 = c.fn->held_()[0]; const Value k_41965 = c.fn->held_()[1];  Value q2_41972 = c[0]; Value e_41973 = c[1]; 
return ({ Value t77606 = ({ const Value t77605[] = {element(mid6_41956, e_41973), q2_41972, k_41965}; call(G.mix3_265, undefined, t77605, uint32_t(3)); }); add(t77606, Value((equal(e_41973, Value(1.0)) ? 0.05 : 0.0))); });
}
// front 143792
Value w5004(const Call& c) { (void)c;   const Value front7_42032 = c.fn->held_()[0]; const Value base11_42021 = c.fn->held_()[1]; const double N8_42025 = num(c.fn->held_()[2]);  Value y_42054 = c[0]; 
return f4997(front7_42032, y_42054, base11_42021, N8_42025);
}
// shape10 144120
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42413 = c[0]; const Value t78178 = c[1]; needObject(t78178); Value side8_42414 = get(t78178, NM(271), SITE(48592)); Value E2_42415 = get(t78178, NM(225), SITE(48593)); Value body3_42416 = get(t78178, NM(6), SITE(48594)); Box* trim_42417 = box(get(t78178, NM(328), SITE(48595))); Value big4_42418 = get(t78178, NM(34), SITE(48596)); Box* more8_42419 = box(get(t78178, NM(171), SITE(48597))); 
Value at19_42420 = ({ const Value t78184 = get(side8_42414, NM(426), SITE(48598)); !truthy(t78184) ? t78184 : ({ const Value t78183 = ({ const Value t78182 = ({ Value t78180; t78180 = ({ const Value t78181 = get(E2_42415, NM(1573), SITE(48599)); if (t78181.none()) goto L78179; get(t78181, NM(271), SITE(48600)); }); L78179: t78180; }); truthy(t78182) ? t78182 : get(get(side8_42414, NM(426), SITE(48601)), NM(271), SITE(48602)); }); truthy(t78183) ? t78183 : get(E2_42415, NM(271), SITE(48603)); }); }); Value dusk5_42421 = ({ const Value t78187 = get(side8_42414, NM(426), SITE(48604)); !truthy(t78187) ? t78187 : ({ Obj* t78185 = object(2); copyInto(t78185, get(side8_42414, NM(426), SITE(48605))); t78185->put(NM(81), Value(({ Value t78186 = element(get(get(side8_42414, NM(426), SITE(48606)), NM(846), SITE(48607)), 5.0); (num(t78186) * (equal(at19_42420, TX(9)) ? 1.0 : (equal(at19_42420, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78185}; }); }); Value crew3_42422 = get(side8_42414, NM(1943), SITE(48608));
if (truthy(crew3_42422)) {
(void)(more8_42419->v = ({ Obj* t78188 = object(2); copyInto(t78188, more8_42419->v); t78188->put(NM(172), Value(true)); Value{t78188}; }));
}
if (truthy(({ const Value t78189 = get(side8_42414, NM(363), SITE(48609)); truthy(t78189) ? t78189 : get(side8_42414, NM(170), SITE(48610)); }))) {
(void)(more8_42419->v = ({ Obj* t78190 = object(2); copyInto(t78190, more8_42419->v); t78190->put(NM(172), Value(true)); Value{t78190}; }));
}
if (truthy(({ const Value t78191 = get(E2_42415, NM(417), SITE(48611)); !truthy(t78191) ? t78191 : trim_42417->v; }))) {
{
(void)(more8_42419->v = ({ Obj* t78192 = object(2); copyInto(t78192, more8_42419->v); t78192->put(NM(417), trim_42417->v); Value{t78192}; }));
(void)(trim_42417->v = null);
}
}
(void)({ Value t78193 = trim_42417->v; if (!truthy(t78193)) { t78193 = get(E2_42415, NM(328), SITE(48612)); trim_42417->v = t78193; } t78193; });
Value ink2_42423 = trim_42417->v;
if (((!truthy(get(side8_42414, NM(484), SITE(48613))) && !truthy(get(E2_42415, NM(760), SITE(48614)))) && !truthy(get(E2_42415, NM(328), SITE(48615))))) {
(void)(trim_42417->v = null);
}
double S44_42424 = (truthy(big4_42418) ? 2048.0 : 1024.0); Value own9_42425 = ({ const Value t78195 = ({ const Value t78194 = big4_42418; !truthy(t78194) ? t78194 : get(E2_42415, NM(164), SITE(48616)); }); !truthy(t78195) ? t78195 : Value(!truthy(get(E2_42415, NM(212), SITE(48617)))); }); double TT_42426 = (truthy(own9_42425) ? (S44_42424 * 1.5) : S44_42424); Value atlas2_42427 = ({ const Value t78196[] = {Value(S44_42424), Value(TT_42426)}; call(G.sheet5_4749, undefined, t78196, uint32_t(2)); }); Value w_42428 = get(E2_42415, NM(4), SITE(48618)); double h4_42429 = ({ Value t78198 = get(E2_42415, NM(140), SITE(48619)); Jmax(num(t78198), num(({ const Value t78197 = get(side8_42414, NM(227), SITE(48620)); truthy(t78197) ? t78197 : Value(0.0); }))); }); Value len3_42430 = get(side8_42414, NM(85), SITE(48621)); double half6_42431 = (S44_42424 / 2.0); double kS_42432 = Jmin((S44_42424 / num(add(len3_42430, Value(6.0)))), ((S44_42424 * 0.3) / ((h4_42429 * 1.06) + 4.0))); double sideY_42433 = (S44_42424 * 0.32); double tw_42434 = (S44_42424 / 3.0); double th2_42435 = (S44_42424 * 0.33); double kE_42436 = Jmin((tw_42434 / ((num(w_42428) * 1.08) + 4.0)), (th2_42435 / ((h4_42429 * 1.05) + 3.0))); Value c2_42437 = atlas2_42427;
(void)({ half6_42431; undefined; });
(void)({ const Value t78199 = c2_42437; invoke(t78199, NM(35), SITE(48622), nullptr, uint32_t(0)); });
(void)({ const Value t78200 = c2_42437; invoke(t78200, NM(119), SITE(48623), nullptr, uint32_t(0)); });
(void)({ const Value t78201 = c2_42437; ({ const Value t78202[] = {Value(0.0), Value(0.0), Value(S44_42424), Value(sideY_42433)}; invoke(t78201, NM(120), SITE(48624), t78202, uint32_t(4)); }); });
(void)({ const Value t78203 = c2_42437; invoke(t78203, NM(121), SITE(48625), nullptr, uint32_t(0)); });
(void)({ const Value t78204 = c2_42437; ({ const Value t78205[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42432)), Value((sideY_42433 - 3.0))}; invoke(t78204, NM(118), SITE(48626), t78205, uint32_t(6)); }); });
(void)({ const Value t78206 = side8_42414; ({ const Value t78207[] = {c2_42437, Value(kS_42432)}; invoke(t78206, NM(451), SITE(48627), t78207, uint32_t(2)); }); });
if (truthy(({ const Value t78211 = get(E2_42415, NM(212), SITE(48628)); !truthy(t78211) ? t78211 : ({ Value t78209; t78209 = ({ const Value t78210 = more8_42419->v; if (t78210.none()) goto L78208; get(t78210, NM(1950), SITE(48629)); }); L78208: t78209; }); }))) {
{
(void)({ const Value t78212 = c2_42437; ({ const Value t78213[] = {Value(kS_42432), Value(0.0), Value(0.0), Value((-kS_42432)), Value((3.0 * kS_42432)), Value((sideY_42433 - 3.0))}; invoke(t78212, NM(118), SITE(48630), t78213, uint32_t(6)); }); });
(void)({ Value t78216 = ({ const Value t78214[] = {c2_42437, ({ Obj* t78215 = object(3); copyInto(t78215, more8_42419->v); t78215->put(NM(6), body3_42416); t78215->put(NM(328), ink2_42423); Value{t78215}; })}; construct(G.Pen3_4745, t78214, uint32_t(2)); }); f78(t78216, get(more8_42419->v, NM(1950), SITE(48631)), TX(79)); });
}
}
(void)({ const Value t78217 = c2_42437; invoke(t78217, NM(40), SITE(48632), nullptr, uint32_t(0)); });
Value Ol_42438 = (truthy(({ const Value t78219 = get(E2_42415, NM(212), SITE(48634)); truthy(t78219) ? t78219 : get(E2_42415, NM(1951), SITE(48635)); })) ? null : f5062(side8_42414, h4_42429, c2_42437, S44_42424, kS_42432, (sideY_42433 - 3.0), element(({ const Value t78218 = get(E2_42415, NM(153), SITE(48633)); truthy(t78218) ? t78218 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42415, NM(212), SITE(48636))) && !truthy(get(E2_42415, NM(1951), SITE(48637))))) {
{
(void)({ const Value t78220 = c2_42437; invoke(t78220, NM(35), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78221 = TX(2730); set(c2_42437, NM(517), t78221, SITE(48639)); t78221; });
(void)({ const Value t78222 = c2_42437; ({ const Value t78223[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78222, NM(118), SITE(48640), t78223, uint32_t(6)); }); });
Value g_42480 = ({ const Value t78224 = c2_42437; ({ const Value t78225[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42433)}; invoke(t78224, NM(301), SITE(48641), t78225, uint32_t(4)); }); });
(void)({ const Value t78226 = g_42480; ({ const Value t78227[] = {Value(0.0), ({ const Value t78228[] = {body3_42416}; call(G.css5_4750, undefined, t78228, uint32_t(1)); })}; invoke(t78226, NM(45), SITE(48642), t78227, uint32_t(2)); }); });
(void)({ const Value t78229 = g_42480; ({ const Value t78230[] = {Value(0.6), ({ const Value t78231[] = {body3_42416}; call(G.css5_4750, undefined, t78231, uint32_t(1)); })}; invoke(t78229, NM(45), SITE(48643), t78230, uint32_t(2)); }); });
(void)({ const Value t78232 = g_42480; ({ const Value t78233[] = {Value(1.0), ({ const Value t78234[] = {({ const Value t78235 = body3_42416; ({ const Value t78236[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t78235, NM(16), SITE(48644), t78236, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78234, uint32_t(1)); })}; invoke(t78232, NM(45), SITE(48645), t78233, uint32_t(2)); }); });
if (truthy(get(E2_42415, NM(1952), SITE(48646)))) {
{
(void)({ const Value t78238 = ({ const Value t78237[] = {get(E2_42415, NM(1952), SITE(48647))}; call(G.css5_4750, undefined, t78237, uint32_t(1)); }); set(c2_42437, NM(27), t78238, SITE(48648)); t78238; });
(void)({ const Value t78239 = c2_42437; ({ const Value t78240[] = {Value(0.0), Value(0.0), Value(S44_42424), Value(((sideY_42433 - 3.0) - (num(get(E2_42415, NM(138), SITE(48649))) * kS_42432)))}; invoke(t78239, NM(46), SITE(48650), t78240, uint32_t(4)); }); });
}
}
(void)({ const Value t78241 = g_42480; set(c2_42437, NM(27), t78241, SITE(48651)); t78241; });
double y02_42481 = (truthy(get(E2_42415, NM(145), SITE(48654))) ? ((sideY_42433 - 3.0) - (num(element(({ const Value t78242 = get(E2_42415, NM(141), SITE(48652)); ({ const Value t78243[] = {Value((-1.0))}; invoke(t78242, NM(81), SITE(48653), t78243, uint32_t(1)); }); }), 1.0)) * kS_42432)) : 0.0);
(void)({ const Value t78244 = c2_42437; ({ const Value t78245[] = {Value(0.0), Value(y02_42481), Value(S44_42424), Value((sideY_42433 - y02_42481))}; invoke(t78244, NM(46), SITE(48655), t78245, uint32_t(4)); }); });
(void)({ const Value t78246 = c2_42437; invoke(t78246, NM(40), SITE(48656), nullptr, uint32_t(0)); });
}
}
bool hang3_42439 = (((!truthy(get(E2_42415, NM(212), SITE(48657))) && !truthy(get(E2_42415, NM(1951), SITE(48658)))) && !truthy(get(E2_42415, NM(1953), SITE(48659)))) && less(element(element(get(E2_42415, NM(141), SITE(48660)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42440 = ({ const Value t78250 = ({ const bool t78249 = (!truthy(get(E2_42415, NM(212), SITE(48661))) && !truthy(get(E2_42415, NM(1951), SITE(48662)))); !t78249 ? Value(t78249) : ({ const Value t78248 = ({ const Value t78247 = get(E2_42415, NM(145), SITE(48663)); truthy(t78247) ? t78247 : Value(hang3_42439); }); truthy(t78248) ? t78248 : get(E2_42415, NM(1953), SITE(48664)); }); }); !truthy(t78250) ? t78250 : Value(!truthy(get(E2_42415, NM(390), SITE(48665)))); });
Value feet4_42441 = Value(array()); Value note2_42442 = Value(array()); Value notef_42443 = Value(array()); Value wheels2_42444 = Value(array()); Value wheelsF_42445 = Value(array()); Value pipes_42446 = Value(array()); double kA_42447 = (truthy(({ const Value t78251 = crew3_42422; !truthy(t78251) ? t78251 : get(E2_42415, NM(212), SITE(48666)); })) ? Jmin(kE_42436, ((sideY_42433 - 2.0) / ((h4_42429 * 1.05) + 3.0))) : 0.0); double xA_42448 = (S44_42424 - tw_42434);
(void)f5080(0.0, 0.0, get(E2_42415, NM(148), SITE(48667)), null, note2_42442, undefined, xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446);
(void)({ Value t78252 = get(E2_42415, NM(148), SITE(48668)); f5080(1.0, 0.0, t78252, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446); });
(void)({ Value t78253 = get(E2_42415, NM(148), SITE(48669)); f5080(2.0, 0.0, t78253, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446); });
(void)f5080(0.0, 1.0, get(E2_42415, NM(149), SITE(48670)), null, notef_42443, undefined, xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446);
(void)({ Value t78254 = get(E2_42415, NM(149), SITE(48671)); f5080(1.0, 1.0, t78254, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446); });
if (truthy(kA_42447)) {
(void)f5080(0.0, 0.0, get(E2_42415, NM(148), SITE(48672)), null, null, Value(true), xA_42448, tw_42434, sideY_42433, th2_42435, c2_42437, E2_42415, body3_42416, cut3_42440, kE_42436, kA_42447, more8_42419, ink2_42423, dusk5_42421, side8_42414, note2_42442, wheels2_42444, wheelsF_42445, pipes_42446);
}
if (truthy(get(E2_42415, NM(308), SITE(48673)))) {
for (Walk t78255(get(E2_42415, NM(308), SITE(48674))); t78255.next();) { Value t_42516 = t78255.now();
(void)({ const Value t78256 = pipes_42446; ({ const Value t78257[] = {t_42516}; invoke(t78256, NM(2), SITE(48675), t78257, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78259 = ({ const Value t78258 = get(E2_42415, NM(173), SITE(48676)); truthy(t78258) ? t78258 : get(E2_42415, NM(1088), SITE(48677)); }); truthy(t78259) ? t78259 : lengthOf(pipes_42446, SITE(48678)); }))) {
{
(void)({ const Value t78260 = c2_42437; ({ const Value t78261[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78260, NM(118), SITE(48679), t78261, uint32_t(6)); }); });
(void)({ const Value t78262 = TX(2731); set(c2_42437, NM(27), t78262, SITE(48680)); t78262; });
(void)({ const Value t78263 = c2_42437; ({ const Value t78264[] = {Value(13.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78263, NM(46), SITE(48681), t78264, uint32_t(4)); }); });
(void)({ const Value t78265 = TX(2732); set(c2_42437, NM(27), t78265, SITE(48682)); t78265; });
(void)({ const Value t78266 = c2_42437; ({ const Value t78267[] = {Value(26.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78266, NM(46), SITE(48683), t78267, uint32_t(4)); }); });
if (truthy(({ Value t78269; t78269 = ({ const Value t78270 = get(E2_42415, NM(173), SITE(48684)); if (t78270.none()) goto L78268; get(t78270, NM(186), SITE(48685)); }); L78268: t78269; }))) {
{
(void)({ const Value t78271 = get(get(E2_42415, NM(173), SITE(48686)), NM(186), SITE(48687)); set(c2_42437, NM(27), t78271, SITE(48688)); t78271; });
(void)({ const Value t78272 = c2_42437; ({ const Value t78273[] = {Value(39.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78272, NM(46), SITE(48689), t78273, uint32_t(4)); }); });
}
}
Value g_42517 = ({ const Value t78274 = c2_42437; ({ const Value t78275[] = {Value(0.0), Value((S44_42424 - 12.0)), Value(0.0), Value(S44_42424)}; invoke(t78274, NM(301), SITE(48690), t78275, uint32_t(4)); }); });
(void)({ const Value t78276 = g_42517; ({ const Value t78277[] = {Value(0.0), TX(2733)}; invoke(t78276, NM(45), SITE(48691), t78277, uint32_t(2)); }); });
(void)({ const Value t78278 = g_42517; ({ const Value t78279[] = {Value(1.0), TX(2734)}; invoke(t78278, NM(45), SITE(48692), t78279, uint32_t(2)); }); });
(void)({ const Value t78280 = g_42517; set(c2_42437, NM(27), t78280, SITE(48693)); t78280; });
(void)({ const Value t78281 = c2_42437; ({ const Value t78282[] = {Value(0.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78281, NM(46), SITE(48694), t78282, uint32_t(4)); }); });
Value g1_42518 = ({ const Value t78283 = c2_42437; ({ const Value t78284[] = {Value(0.0), Value((S44_42424 - 12.0)), Value(0.0), Value(S44_42424)}; invoke(t78283, NM(301), SITE(48695), t78284, uint32_t(4)); }); });
(void)({ const Value t78285 = g1_42518; ({ const Value t78286[] = {Value(0.0), TX(2735)}; invoke(t78285, NM(45), SITE(48696), t78286, uint32_t(2)); }); });
(void)({ const Value t78287 = g1_42518; ({ const Value t78288[] = {Value(0.42), TX(2736)}; invoke(t78287, NM(45), SITE(48697), t78288, uint32_t(2)); }); });
(void)({ const Value t78289 = g1_42518; ({ const Value t78290[] = {Value(0.58), TX(2737)}; invoke(t78289, NM(45), SITE(48698), t78290, uint32_t(2)); }); });
(void)({ const Value t78291 = g1_42518; ({ const Value t78292[] = {Value(1.0), TX(2738)}; invoke(t78291, NM(45), SITE(48699), t78292, uint32_t(2)); }); });
(void)({ const Value t78293 = g1_42518; set(c2_42437, NM(27), t78293, SITE(48700)); t78293; });
(void)({ const Value t78294 = c2_42437; ({ const Value t78295[] = {Value(52.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78294, NM(46), SITE(48701), t78295, uint32_t(4)); }); });
Value g2_42519 = ({ const Value t78296 = c2_42437; ({ const Value t78297[] = {Value(0.0), Value((S44_42424 - 12.0)), Value(0.0), Value(S44_42424)}; invoke(t78296, NM(301), SITE(48702), t78297, uint32_t(4)); }); });
(void)({ const Value t78298 = g2_42519; ({ const Value t78299[] = {Value(0.0), TX(2739)}; invoke(t78298, NM(45), SITE(48703), t78299, uint32_t(2)); }); });
(void)({ const Value t78300 = g2_42519; ({ const Value t78301[] = {Value(0.5), TX(2740)}; invoke(t78300, NM(45), SITE(48704), t78301, uint32_t(2)); }); });
(void)({ const Value t78302 = g2_42519; ({ const Value t78303[] = {Value(1.0), TX(2741)}; invoke(t78302, NM(45), SITE(48705), t78303, uint32_t(2)); }); });
(void)({ const Value t78304 = g2_42519; set(c2_42437, NM(27), t78304, SITE(48706)); t78304; });
(void)({ const Value t78305 = c2_42437; ({ const Value t78306[] = {Value(65.0), Value((S44_42424 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78305, NM(46), SITE(48707), t78306, uint32_t(4)); }); });
}
}
Box* hood_42450 = box(null);
if (truthy(Ol_42438)) {
{

double m3_42521 = (num(len3_42430) * 0.3);
{ double q2_42524 = m3_42521;
for (; ({ double t78308 = q2_42524; (t78308 < (num(len3_42430) * 0.7)); }); (void)(q2_42524 = (q2_42524 + 2.0))) {
if (({ Value t78309 = f5088(q2_42524, Ol_42438, len3_42430); less(t78309, add(f5088(m3_42521, Ol_42438, len3_42430), Value(0.5)), 1); })) {
(void)(m3_42521 = q2_42524);
}
} }

while ((({ double t78310 = m3_42521; (t78310 > (num(len3_42430) * 0.12)); }) && (f5089(m3_42521, Ol_42438, len3_42430) < 0.32))) {
(void)(m3_42521 = (m3_42521 - 2.0));
}
while ((({ double t78311 = m3_42521; (t78311 > (num(len3_42430) * 0.1)); }) && (f5089(m3_42521, Ol_42438, len3_42430) > 0.26))) {
(void)(m3_42521 = (m3_42521 - 2.0));
}
(void)(hood_42450->v = made(SHAPE(764), {({ const Value t78315 = ({ Value t78313; t78313 = ({ const Value t78314 = get(E2_42415, NM(164), SITE(48708)); if (t78314.none()) goto L78312; get(t78314, NM(302), SITE(48709)); }); L78312: t78313; }); truthy(t78315) ? t78315 : Value(m3_42521); })}));
}
}
Value Hd_42451 = ({ const Value t78316 = hood_42450->v; !truthy(t78316) ? t78316 : get(E2_42415, NM(164), SITE(48710)); }); Value Lh_42452 = (truthy(hood_42450->v) ? add(get(hood_42450->v, NM(302), SITE(48711)), Value(14.0)) : Value(0.0)); double zH_42453 = (num(len3_42430) - num(Lh_42452)); Value HB_42454 = (truthy(own9_42425) ? listed({Value(0.0), Value(S44_42424), Value(1400.0), Value((S44_42424 / 2.0))}) : listed({Value((tw_42434 * 2.0)), Value((sideY_42433 + th2_42435)), Value(tw_42434), Value(th2_42435)})); double kH_42455 = ({ double t78319 = ({ Value t78317 = element(HB_42454, 2.0); (num(t78317) / ((num(w_42428) * 1.04) + 4.0)); }); Jmin(t78319, ({ Value t78318 = element(HB_42454, 3.0); (num(t78318) / num(add(Lh_42452, Value(8.0)))); })); }); Value xH_42456 = ({ Value t78320 = element(HB_42454, 0.0); add(t78320, Value((num(element(HB_42454, 2.0)) / 2.0))); }); double yH_42457 = (num(({ Value t78321 = element(HB_42454, 1.0); add(t78321, element(HB_42454, 3.0)); })) - 3.0); Value uH_42458 = Value(function(w5090, "uH", 1, {xH_42456, Value(kH_42455), Value(S44_42424), Value(yH_42457), Value(zH_42453), Value(TT_42426)}, 2)); Value wideH_42460 = Value(function(w5092, "wideH", 1, {Value(zH_42453), E2_42415, w_42428, len3_42430, Ol_42438}, 2)); Value form2_42461 = Value(array());
if (truthy(Hd_42451)) {
{
(void)({ const Value t78322 = c2_42437; invoke(t78322, NM(35), SITE(48712), nullptr, uint32_t(0)); });
(void)({ const Value t78323 = c2_42437; ({ const Value t78324[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78323, NM(118), SITE(48713), t78324, uint32_t(6)); }); });
(void)({ const Value t78325 = c2_42437; invoke(t78325, NM(119), SITE(48714), nullptr, uint32_t(0)); });
(void)({ const Value t78326 = c2_42437; ({ Arr* t78327 = array(1); spread(t78327, HB_42454); const Value t78327r = invoke(t78326, NM(120), SITE(48715), t78327->a, uint32_t(t78327->n)); keep(t78327); t78327r; }); });
(void)({ const Value t78328 = c2_42437; invoke(t78328, NM(121), SITE(48716), nullptr, uint32_t(0)); });
(void)({ const Value t78329 = c2_42437; ({ const Value t78330[] = {Value(kH_42455), Value(0.0), Value(0.0), Value((-kH_42455)), xH_42456, Value(yH_42457)}; invoke(t78329, NM(118), SITE(48717), t78330, uint32_t(6)); }); });
Value P15_42534 = ({ const Value t78331[] = {c2_42437, ({ Obj* t78332 = object(3); copyInto(t78332, more8_42419->v); t78332->put(NM(6), body3_42416); t78332->put(NM(328), ink2_42423); Value{t78332}; })}; construct(G.Pen3_4745, t78331, uint32_t(2)); });
(void)({ const Value t78333 = null; set(get(P15_42534, NM(171), SITE(48718)), NM(66), t78333, SITE(48719)); t78333; });
if (truthy(own9_42425)) {
(void)({ const Value t78334 = form2_42461; set(get(P15_42534, NM(171), SITE(48720)), NM(655), t78334, SITE(48721)); t78334; });
}
if (truthy(({ const Value t78335 = trim_42417->v; !truthy(t78335) ? t78335 : get(E2_42415, NM(760), SITE(48722)); }))) {
(void)({ Value t78337 = get(P15_42534, NM(152), SITE(48723)); ({ const Value t78336 = trim_42417->v; set(t78337, NM(6), t78336, SITE(48724)); t78336; }); });
}
(void)({ Value t78339; t78339 = ({ const Value t78340 = get(E2_42415, NM(164), SITE(48725)); const Value t78341 = get(t78340, NM(451), SITE(48726)); if (t78341.none()) goto L78338; ({ const Value t78342[] = {P15_42534, Lh_42452, wideH_42460}; call(t78341, t78340, t78342, uint32_t(3)); }); }); L78338: t78339; });
(void)({ const Value t78343 = c2_42437; invoke(t78343, NM(40), SITE(48727), nullptr, uint32_t(0)); });
}
}
Value wide0_42463 = (truthy(({ const Value t78346 = own9_42425; !truthy(t78346) ? t78346 : Hd_42451; })) ? ({ const Value t78344 = global(NM(122), SITE(48728)); ({ const Value t78345[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42452)) + 2.0))}), Value(function(w5094, "", 2, {wideH_42460, Lh_42452, Value(zH_42453), E2_42415, w_42428, len3_42430, Ol_42438}, 2))}; invoke(t78344, NM(123), SITE(48729), t78345, uint32_t(2)); }); }) : null); Value wideOf4_42464 = ({ const Value t78349 = wide0_42463; !truthy(t78349) ? t78349 : ({ const Value t78347 = wide0_42463; ({ const Value t78348[] = {Value(function(w5095, "", 2, {wide0_42463}, 2))}; invoke(t78347, NM(16), SITE(48730), t78348, uint32_t(1)); }); }); }); Value liftH_42465 = (!truthy(wideOf4_42464) ? null : Value(function(w5096, "", 2, {Lh_42452, wideOf4_42464, form2_42461, E2_42415}, 2)));
Value lid6_42466 = null; Box* topH_42467 = box(null); double lineAt_42468 = 0.0;
if (truthy(liftH_42465)) {
{
double xN_42554 = 1424.0; double wN_42555 = (S44_42424 - xN_42554); double kN_42556 = ({ double t78350 = (wN_42555 / ((num(w_42428) * 1.04) + 4.0)); Jmin(t78350, (((S44_42424 / 2.0) - 6.0) / num(add(Lh_42452, Value(8.0))))); }); double cN_42557 = (xN_42554 + (wN_42555 / 2.0)); double yN_42558 = (TT_42426 - 3.0); double hN_42559 = std::ceil((num(add(Lh_42452, Value(8.0))) * kN_42556)); Value im_42560 = ({ const Value t78351 = c2_42437; ({ const Value t78352[] = {Value(wN_42555), Value((S44_42424 / 2.0))}; invoke(t78351, NM(871), SITE(48731), t78352, uint32_t(2)); }); }); Value D11_42561 = get(im_42560, NM(235), SITE(48732));
(void)({ const Value t78353 = D11_42561; ({ const Value t78354[] = {Value(255.0)}; invoke(t78353, NM(204), SITE(48733), t78354, uint32_t(1)); }); });
{ double i_42569 = 0.0;
for (; ({ double t78356 = i_42569; less(Value(t78356), lengthOf(D11_42561, SITE(48734)), 0); }); (void)(i_42569 = (i_42569 + 4.0))) {
(void)({ double t78359 = i_42569; ({ const double t78358 = ({ const double t78357 = 128.0; put(D11_42561, Value((i_42569 + 1.0)), Value(t78357)); t78357; }); put(D11_42561, Value(t78359), Value(t78358)); t78358; }); });
} }
double nx_42562 = std::ceil((wN_42555 / 2.0)); Value l_42563 = ({ const Value t78360[] = {Value(((nx_42562 + 2.0) * (hN_42559 + 2.0)))}; construct(global(NM(205), SITE(48735)), t78360, uint32_t(1)); });
{ double j_42570 = 0.0;
for (; (j_42570 < (hN_42559 + 2.0)); (j_42570 = (j_42570 + 1.0))) {
{ double i_42571 = 0.0;
for (; (i_42571 < (nx_42562 + 2.0)); (i_42571 = (i_42571 + 1.0))) {
(void)({ double t78366 = ({ double t78364 = (j_42570 * (nx_42562 + 2.0)); (t78364 + i_42571); }); ({ const Value t78365 = ({ const Value t78363[] = {Value(((i_42571 - 1.0) / kN_42556)), Value(((j_42570 - 1.0) / kN_42556))}; call(liftH_42465, undefined, t78363, uint32_t(2)); }); put(l_42563, Value(t78366), t78365); t78365; }); });
} }
} }

{ double j_42577 = 1.0;
for (; (j_42577 <= hN_42559); (j_42577 = (j_42577 + 1.0))) {
{ double i_42578 = 1.0;
for (; (i_42578 <= nx_42562); (i_42578 = (i_42578 + 1.0))) {
{
double q2_42579 = ({ double t78369 = (j_42577 * (nx_42562 + 2.0)); (t78369 + i_42578); }); double a3_42580 = ((({ Value t78370 = element(l_42563, (q2_42579 + 1.0)); (num(t78370) - num(element(l_42563, (q2_42579 - 1.0)))); }) * kN_42556) / 2.0); double b_42581 = ((({ Value t78371 = element(l_42563, ((q2_42579 + nx_42562) + 2.0)); (num(t78371) - num(element(l_42563, ((q2_42579 - nx_42562) - 2.0)))); }) * kN_42556) / 2.0); double Y_42582 = Jround((((S44_42424 / 2.0) - 3.0) - (j_42577 - 1.0))); double X_42583 = (i_42578 - 1.0);
if (((Y_42582 < 0.0) || (Y_42582 >= (S44_42424 / 2.0)))) {
continue;
}
if ((((cN_42557 - xN_42554) + X_42583) < wN_42555)) {
(void)f5097((std::floor((wN_42555 / 2.0)) + X_42583), Y_42582, a3_42580, b_42581, wN_42555, D11_42561);
}
if (truthy(({ const double t78372 = X_42583; !truthy(t78372) ? Value(t78372) : Value((((wN_42555 / 2.0) - X_42583) >= 0.0)); }))) {
(void)f5097((std::floor((wN_42555 / 2.0)) - X_42583), Y_42582, (-a3_42580), b_42581, wN_42555, D11_42561);
}
}
} }
} }
(void)({ const Value t78373 = c2_42437; ({ const Value t78374[] = {im_42560, Value(xN_42554), Value(S44_42424)}; invoke(t78373, NM(243), SITE(48736), t78374, uint32_t(3)); }); });
double k_42565 = (kN_42556 / kH_42455);
(void)(lid6_42466 = listed({Value(((cN_42557 - (num(xH_42456) * k_42565)) / S44_42424)), Value(((yN_42558 - (yH_42457 * k_42565)) / TT_42426)), Value(k_42565), Value(k_42565)}));
Box* z0_42566 = box(Value((num(len3_42430) - num(get(hood_42450->v, NM(302), SITE(48737))))));
while ((less(z0_42566->v, Value((zH_42453 + 1.0)), 1) && (({ Value t78375 = f5091(Value((num(z0_42566->v) - 3.0)), Ol_42438, len3_42430); (num(t78375) - num(f5091(z0_42566->v, Ol_42438, len3_42430))); }) < 0.9))) {
(z0_42566->v = Value((num(z0_42566->v) - 1.0)));
}
(void)(lineAt_42468 = num(z0_42566->v));
double n3_42567 = (std::floor((num(len3_42430) - num(z0_42566->v))) - 1.0);
Box* a2_42568 = box(({ const Value t78376 = global(NM(122), SITE(48738)); ({ const Value t78377[] = {made(SHAPE(6), {Value((n3_42567 + 1.0))}), Value(function(w5098, "", 2, {Ol_42438, Value(reinterpret_cast<uint64_t>(z0_42566), 0)}, 2))}; invoke(t78376, NM(123), SITE(48739), t78377, uint32_t(2)); }); }));
{ double p_42586 = 0.0;
for (; (p_42586 < 2.0); (p_42586 = (p_42586 + 1.0))) {
(void)(a2_42568->v = ({ const Value t78379 = a2_42568->v; ({ const Value t78380[] = {Value(function(w5099, "", 2, {Value(n3_42567), Value(reinterpret_cast<uint64_t>(a2_42568), 0)}, 2))}; invoke(t78379, NM(16), SITE(48740), t78380, uint32_t(1)); }); }));
} }
(void)(topH_42467->v = Value(function(w5100, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42566), 0), Value(n3_42567), Value(zH_42453), Ol_42438, Value(reinterpret_cast<uint64_t>(a2_42568), 0)}, 2)));
}
}
if (truthy(({ const Value t78384 = ({ const Value t78383 = ({ const Value t78382 = ({ const Value t78381 = Ol_42438; !truthy(t78381) ? t78381 : Value(!equal(get(E2_42415, NM(1954), SITE(48741)), Value(0.0))); }); !truthy(t78382) ? t78382 : Value(!truthy(get(E2_42415, NM(145), SITE(48742)))); }); !truthy(t78383) ? t78383 : Value(!truthy(get(E2_42415, NM(1955), SITE(48743)))); }); !truthy(t78384) ? t78384 : Value(less(element(element(get(E2_42415, NM(141), SITE(48744)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42597 = ({ const Value t78385 = get(E2_42415, NM(1954), SITE(48745)); truthy(t78385) ? t78385 : Value(11.0); }); Value over25_42600 = ({ const Value t78386 = get(E2_42415, NM(138), SITE(48746)); truthy(t78386) ? t78386 : Value(90.0); }); Value runs5_42601 = listed({Value(array())}); Value P05_42602 = ({ const Value t78387 = trim_42417->v; truthy(t78387) ? t78387 : body3_42416; }); double wide4_42603 = std::ceil(((num(len3_42430) * 0.5) * kS_42432)); double y02_42604 = Jmax(0.0, std::floor(((sideY_42433 - 3.0) - ((h4_42429 * 1.06) * kS_42432)))); Value seen4_42605 = get(({ const Value t78388 = c2_42437; ({ const Value t78389[] = {Value(0.0), Value(y02_42604), Value(wide4_42603), Value((std::ceil(((sideY_42433 - 3.0) - ((num(over25_42600) - 4.0) * kS_42432))) - y02_42604))}; invoke(t78388, NM(242), SITE(48747), t78389, uint32_t(4)); }); }), NM(235), SITE(48748));
{ double z_42615 = (num(len3_42430) * 0.02);
for (; ({ double t78391 = z_42615; (t78391 < (num(len3_42430) * 0.48)); }); (void)(z_42615 = (z_42615 + 2.0))) {
{
Value y_42616 = f5102(z_42615, E2_42415, Ol_42438, len3_42430); double k_42617 = (({ Value t78392 = f5102((z_42615 + 5.0), E2_42415, Ol_42438, len3_42430); (num(t78392) - num(f5102((z_42615 - 5.0), E2_42415, Ol_42438, len3_42430))); }) / 10.0);
if ((less(y_42616, add(over25_42600, Value(1.0)), 1) && (k_42617 > 0.13))) {
(void)({ const Value t78395 = ({ const Value t78393 = runs5_42601; ({ const Value t78394[] = {Value((-1.0))}; invoke(t78393, NM(81), SITE(48749), t78394, uint32_t(1)); }); }); ({ const Value t78396[] = {listed({Value(z_42615), y_42616, Value(((num(d_42597) * f5101(z_42615, E2_42415)) * Jhypot(1.0, k_42617)))})}; invoke(t78395, NM(2), SITE(48750), t78396, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78397 = runs5_42601; ({ const Value t78398[] = {Value((-1.0))}; invoke(t78397, NM(81), SITE(48751), t78398, uint32_t(1)); }); }), SITE(48752)))) {
(void)({ const Value t78399 = runs5_42601; ({ const Value t78400[] = {Value(array())}; invoke(t78399, NM(2), SITE(48753), t78400, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78401 = c2_42437; invoke(t78401, NM(35), SITE(48754), nullptr, uint32_t(0)); });
(void)({ const Value t78402 = c2_42437; ({ const Value t78403[] = {Value(kS_42432), Value(0.0), Value(0.0), Value((-kS_42432)), Value((3.0 * kS_42432)), Value((sideY_42433 - 3.0))}; invoke(t78402, NM(118), SITE(48755), t78403, uint32_t(6)); }); });
for (Walk t78404(runs5_42601); t78404.next();) { Value l_42618 = t78404.now();
if (less(lengthOf(l_42618, SITE(48756)), Value(6.0), 1)) {
{
const Value t78407 = listOf(({ const Value t78405 = l_42618; ({ const Value t78406[] = {Value((-1.0))}; invoke(t78405, NM(81), SITE(48757), t78406, uint32_t(1)); }); })); Value z_42619 = element(t78407, 0.0); Value y_42620 = element(t78407, 1.0); Value v_42621 = element(t78407, 2.0);
(void)({ const Value t78408 = l_42618; ({ const Value t78409[] = {listed({add(z_42619, Value(7.0)), f5091(add(z_42619, Value(7.0)), Ol_42438, len3_42430), Value((num(v_42621) * 0.8))})}; invoke(t78408, NM(2), SITE(48758), t78409, uint32_t(1)); }); });
Value col_42622 = P05_42602;
{ double i_42623 = 0.0;
for (; ({ double t78411 = i_42623; (t78411 < (num(lengthOf(l_42618, SITE(48759))) - 1.0)); }); (i_42623 = (i_42623 + 1.0))) {
{
const Value t78412 = listOf(element(l_42618, i_42623)); Value a2_42624 = element(t78412, 0.0); Value b_42625 = element(t78412, 1.0); Value e_42626 = element(t78412, 2.0); const Value t78413 = listOf(element(l_42618, (i_42623 + 1.0))); Value a1_42627 = element(t78413, 0.0); Value b1_42628 = element(t78413, 1.0); Value e1_42629 = element(t78413, 2.0); double lo_42630 = ({ double t78414 = (num(b_42625) - num(e_42626)); Jmax(t78414, num(add(over25_42600, Value(0.5)))); }); double lo1_42631 = ({ double t78415 = (num(b1_42628) - num(e1_42629)); Jmax(t78415, num(add(over25_42600, Value(0.5)))); });
(void)(col_42622 = ({ const Value t78416 = f5103(a2_42624, (lo_42630 - 2.0), sideY_42433, kS_42432, y02_42604, wide4_42603, seen4_42605, P05_42602); truthy(t78416) ? t78416 : col_42622; }));
(void)({ const Value t78418 = ({ const Value t78417[] = {col_42622}; call(G.css5_4750, undefined, t78417, uint32_t(1)); }); set(c2_42437, NM(27), t78418, SITE(48760)); t78418; });
(void)({ const Value t78419 = c2_42437; invoke(t78419, NM(119), SITE(48761), nullptr, uint32_t(0)); });
(void)({ const Value t78420 = c2_42437; ({ const Value t78421[] = {a2_42624, add(b_42625, Value(3.0))}; invoke(t78420, NM(326), SITE(48762), t78421, uint32_t(2)); }); });
(void)({ const Value t78422 = c2_42437; ({ const Value t78423[] = {add(a1_42627, Value(0.4)), add(b1_42628, Value(3.0))}; invoke(t78422, NM(276), SITE(48763), t78423, uint32_t(2)); }); });
(void)({ const Value t78424 = c2_42437; ({ const Value t78425[] = {add(a1_42627, Value(0.4)), Value(lo1_42631)}; invoke(t78424, NM(276), SITE(48764), t78425, uint32_t(2)); }); });
(void)({ const Value t78426 = c2_42437; ({ const Value t78427[] = {a2_42624, Value(lo_42630)}; invoke(t78426, NM(276), SITE(48765), t78427, uint32_t(2)); }); });
(void)({ const Value t78428 = c2_42437; invoke(t78428, NM(277), SITE(48766), nullptr, uint32_t(0)); });
(void)({ const Value t78429 = c2_42437; invoke(t78429, NM(204), SITE(48767), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78430 = c2_42437; invoke(t78430, NM(40), SITE(48768), nullptr, uint32_t(0)); });
}
}
Value V5_42471 = Value(array()); Value put7_42472 = Value(function(w5107, "put7", 5, {V5_42471, len3_42430}, 2));
if (truthy(get(E2_42415, NM(1951), SITE(48769)))) {
{
}
} else {
if (truthy(get(E2_42415, NM(212), SITE(48770)))) {
{
double X_42642 = ((num(w_42428) * 0.54) + 1.0); double Y_42643 = (h4_42429 * 1.04);

if (!truthy(crew3_42422)) {
{
(void)f5108(Value((num(len3_42430) * 0.42)), 0.0, 1.0, X_42642, Y_42643, put7_42472, V5_42471, len3_42430, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426);
(void)f5108(Value((num(len3_42430) * 0.58)), 1.0, (-1.0), X_42642, Y_42643, put7_42472, V5_42471, len3_42430, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426);
}
} else {
{
Value J4_42658 = get(element(crew3_42422, 0.0), NM(800), SITE(48771)); double grip2_42659 = ({ Value t78431 = element(get(element(get(J4_42658, NM(257), SITE(48772)), 0.0), NM(183), SITE(48773)), 0.0); (num(t78431) - num(get(side8_42414, NM(123), SITE(48774)))); }); double hip_42660 = ({ Value t78432 = element(get(J4_42658, NM(246), SITE(48775)), 0.0); (num(t78432) - num(get(side8_42414, NM(123), SITE(48776)))); });
(void)f5108(({ const Value t78433[] = {Value((hip_42660 - 17.0)), Value(3.0), len3_42430}; call(G.clamp4_264, undefined, t78433, uint32_t(3)); }), 0.0, 1.0, X_42642, Y_42643, put7_42472, V5_42471, len3_42430, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426);
(void)f5108(Value((grip2_42659 + 1.5)), 1.0, (-1.0), X_42642, Y_42643, put7_42472, V5_42471, len3_42430, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426);
double z_42661 = (grip2_42659 - 1.0); Value a2_42663 = listed({Value((-X_42642)), Value(0.0), Value(z_42661)}); Value b_42664 = listed({Value(X_42642), Value(0.0), Value(z_42661)}); Value d_42665 = listed({Value(X_42642), Value(Y_42643), Value(z_42661)}); Value e_42666 = listed({Value((-X_42642)), Value(Y_42643), Value(z_42661)});
for (Walk t78434(listed({a2_42663, b_42664, d_42665, a2_42663, d_42665, e_42666})); t78434.next();) { Value p_42668 = t78434.now();
(void)({ Value t78435 = f5110(p_42668, xA_42448, tw_42434, kA_42447, S44_42424, sideY_42433, TT_42426); f5107(p_42668, t78435, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42471, len3_42430); });
}
}
}
Value l_42645 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42430}), listed({Value(0.0), Value(Y_42643), len3_42430}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42643), len3_42430}), listed({Value(0.0), Value(Y_42643), Value(0.0)})});
for (Walk t78436(l_42645); t78436.next();) { Value p_42669 = t78436.now();
(void)({ Value t78438 = ({ Value t78437 = element(p_42669, 2.0); f5105(t78437, element(p_42669, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); }); f5107(p_42669, t78438, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42471, len3_42430); });
}
if (truthy(({ const Value t78439[] = {({ Value t78441; t78441 = ({ const Value t78442 = more8_42419->v; if (t78442.none()) goto L78440; get(t78442, NM(1950), SITE(48777)); }); L78440: t78441; })}; call(G.has_411, undefined, t78439, uint32_t(1)); }))) {
{
Value T6_42670 = listed({Value((tw_42434 * 2.0)), Value((sideY_42433 + th2_42435)), Value((tw_42434 - 6.0))});
(void)({ const Value t78443[] = {get(more8_42419->v, NM(1950), SITE(48778)), c2_42437, T6_42670, ({ const Value t78444[] = {c2_42437, ({ Obj* t78445 = object(3); copyInto(t78445, more8_42419->v); t78445->put(NM(6), body3_42416); t78445->put(NM(328), ink2_42423); Value{t78445}; })}; construct(G.Pen3_4745, t78444, uint32_t(2)); })}; call(G.paintLoad_7218, undefined, t78443, uint32_t(4)); });
(void)({ const Value t78446[] = {get(more8_42419->v, NM(1950), SITE(48779)), put7_42472, ({ Arr* t78447 = array(3); spread(t78447, T6_42670); t78447->push(Value(S44_42424)); t78447->push(Value(TT_42426)); Value{t78447}; })}; call(G.haul_7219, undefined, t78446, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42671 = Ol_42438; Value W9_42672 = Value(function(w5111, "W9", 1, {E2_42415}, 2)); Value shut3_42673 = ({ const Value t78453 = ({ const Value t78450 = ({ const Value t78449 = ({ const Value t78448 = get(side8_42414, NM(484), SITE(48780)); !truthy(t78448) ? t78448 : Value(!truthy(get(E2_42415, NM(145), SITE(48781)))); }); !truthy(t78449) ? t78449 : Value(!truthy(get(E2_42415, NM(1955), SITE(48782)))); }); !truthy(t78450) ? t78450 : Value(!truthy(get(E2_42415, NM(1953), SITE(48783)))); }); !truthy(t78453) ? t78453 : Value(!truthy(({ const Value t78451 = get(side8_42414, NM(236), SITE(48784)); ({ const Value t78452[] = {Value(function(w5112, "", 1, {E2_42415, len3_42430}, 2))}; invoke(t78451, NM(73), SITE(48785), t78452, uint32_t(1)); }); }))); }); Value sill3_42674 = (truthy(shut3_42673) ? element(({ const Value t78456 = ({ const Value t78454 = global(NM(122), SITE(48786)); ({ const Value t78455[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5113, "", 2, {O2_42671, len3_42430}, 2))}; invoke(t78454, NM(123), SITE(48787), t78455, uint32_t(2)); }); }); ({ const Value t78457[] = {Value(function(w5114, "", 2, {}, 2))}; invoke(t78456, NM(78), SITE(48788), t78457, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42675 = (truthy(shut3_42673) ? Value(Jmin(num(element(element(get(E2_42415, NM(141), SITE(48789)), 0.0), 1.0)), Jmax(12.0, num(sill3_42674)))) : element(element(get(E2_42415, NM(141), SITE(48790)), 0.0), 1.0)); Value roof6_42676 = element(({ const Value t78458 = get(E2_42415, NM(141), SITE(48791)); ({ const Value t78459[] = {Value((-1.0))}; invoke(t78458, NM(81), SITE(48792), t78459, uint32_t(1)); }); }), 1.0); Value bay4_42677 = ({ Value t78461; t78461 = ({ const Value t78462 = get(E2_42415, NM(1955), SITE(48793)); if (t78462.none()) goto L78460; get(t78462, NM(7), SITE(48794)); }); L78460: t78461; }); Value xs_42678 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42718 = 1.0;
for (; (i_42718 < 36.0); (i_42718 = (i_42718 + 1.0))) {
(void)({ const Value t78464 = xs_42678; ({ const Value t78465[] = {Value((0.06 + ((0.88 * i_42718) / 36.0)))}; invoke(t78464, NM(2), SITE(48795), t78465, uint32_t(1)); }); });
} }
(void)({ const Value t78466 = xs_42678; ({ const Value t78467[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78466, NM(2), SITE(48796), t78467, uint32_t(6)); }); });
Value tub_42679 = get(E2_42415, NM(1956), SITE(48797));
if (truthy(tub_42679)) {
{
Value b_42719 = ({ const Value t78468 = get(E2_42415, NM(123), SITE(48798)); truthy(t78468) ? t78468 : Value(0.0); });
for (Walk t78469(listed({Value((num(element(get(tub_42679, NM(493), SITE(48799)), 0.0)) - 0.6)), add(element(get(tub_42679, NM(493), SITE(48800)), 0.0), Value(0.6)), Value((num(element(get(tub_42679, NM(493), SITE(48801)), 1.0)) - 0.6)), add(element(get(tub_42679, NM(493), SITE(48802)), 1.0), Value(0.6))})); t78469.next();) { Value z_42720 = t78469.now();
(void)({ const Value t78470 = xs_42678; ({ const Value t78471[] = {Value(({ double t78472 = (num(z_42720) - num(b_42719)); (t78472 / (num(len3_42430) - num(b_42719))); }))}; invoke(t78470, NM(2), SITE(48803), t78471, uint32_t(1)); }); });
}
(void)({ const Value t78473 = xs_42678; ({ const Value t78474[] = {Value(function(w5115, "", 2, {}, 2))}; invoke(t78473, NM(78), SITE(48804), t78474, uint32_t(1)); }); });
}
}
if (truthy(liftH_42465)) {
{
Value b_42723 = ({ const Value t78475 = get(E2_42415, NM(123), SITE(48805)); truthy(t78475) ? t78475 : Value(0.0); }); Value l_42724 = Value(array());
{ double z_42725 = (zH_42453 + 2.0);
for (; ({ double t78478 = z_42725; (t78478 < (num(len3_42430) - 6.0)); }); (void)(z_42725 = ({ double t78476 = z_42725; (t78476 + ((z_42725 < (zH_42453 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78479 = l_42724; ({ const Value t78480[] = {Value(({ double t78481 = (z_42725 - num(b_42723)); (t78481 / (num(len3_42430) - num(b_42723))); }))}; invoke(t78479, NM(2), SITE(48806), t78480, uint32_t(1)); }); });
} }
for (Walk t78482(l_42724); t78482.next();) { Value u_42726 = t78482.now();
if (truthy(({ const Value t78483 = xs_42678; ({ const Value t78484[] = {Value(function(w5116, "", 1, {u_42726}, 2))}; invoke(t78483, NM(597), SITE(48807), t78484, uint32_t(1)); }); }))) {
(void)({ const Value t78485 = xs_42678; ({ const Value t78486[] = {u_42726}; invoke(t78485, NM(2), SITE(48808), t78486, uint32_t(1)); }); });
}
}
(void)({ const Value t78487 = xs_42678; ({ const Value t78488[] = {Value(function(w5117, "", 2, {}, 2))}; invoke(t78487, NM(78), SITE(48809), t78488, uint32_t(1)); }); });
}
}

Box* hem_42681 = box(null);
if (truthy(({ const Value t78489 = shut3_42673; !truthy(t78489) ? t78489 : Value(!truthy(get(E2_42415, NM(889), SITE(48810)))); }))) {
{
double b_42735 = 1000000000.0;
{ double z_42736 = 1.0;
for (; (z_42736 < 18.0); (z_42736 = (z_42736 + 1.0))) {
(void)(b_42735 = ({ double t78495 = b_42735; Jmin(t78495, num(element(({ const Value t78491 = O2_42671; ({ const Value t78492[] = {({ Value t78494 = ({ const Value t78493 = get(E2_42415, NM(123), SITE(48811)); truthy(t78493) ? t78493 : Value(0.0); }); add(t78494, Value(z_42736)); })}; invoke(t78491, NM(81), SITE(48812), t78492, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42681->v = listed({add(({ const Value t78496 = get(E2_42415, NM(123), SITE(48813)); truthy(t78496) ? t78496 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42675), b_42735))}));
}
}
double M7_42682 = 12.0; Value TOP17_42683 = (truthy(liftH_42465) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42415, NM(1956), SITE(48814))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42684 = ({ const Value t78497 = get(E2_42415, NM(123), SITE(48815)); truthy(t78497) ? t78497 : Value(0.0); }); Value ring7_42686 = ({ const Value t78498 = xs_42678; ({ const Value t78499[] = {Value(function(w5120, "", 1, {back0_42684, len3_42430, E2_42415, Value(M7_42682), W9_42672, TOP17_42683, tub_42679, O2_42671, Value(reinterpret_cast<uint64_t>(topH_42467), 0), base11_42675, Value(reinterpret_cast<uint64_t>(hem_42681), 0), roof6_42676, bay4_42677}, 2))}; invoke(t78498, NM(16), SITE(48816), t78499, uint32_t(1)); }); });
Value n3_42688 = lengthOf(ring7_42686, SITE(48817)); Value m3_42689 = lengthOf(element(ring7_42686, 0.0), SITE(48818)); Value nor_42690 = ({ const Value t78500 = ring7_42686; ({ const Value t78501[] = {Value(function(w5122, "", 2, {ring7_42686, n3_42688, m3_42689, Value(M7_42682)}, 2))}; invoke(t78500, NM(16), SITE(48819), t78501, uint32_t(1)); }); });
const Value t78503 = listOf(({ const Value t78502 = get(E2_42415, NM(153), SITE(48820)); truthy(t78502) ? t78502 : listed({Value(17.0), Value(33.0)}); })); Value pz_42691 = element(t78503, 0.0); Value py2_42692 = element(t78503, 1.0);
Value open11_42694 = ({ const Value t78504 = get(side8_42414, NM(236), SITE(48821)); ({ const Value t78505[] = {Value(function(w5127, "", 1, {E2_42415, len3_42430}, 2))}; invoke(t78504, NM(70), SITE(48822), t78505, uint32_t(1)); }); });
Value face7_42696 = Value(function(w5130, "face7", 9, {open11_42694, E2_42415, tub_42679, len3_42430, w_42428, big4_42418, side8_42414, Value(reinterpret_cast<uint64_t>(trim_42417), 0), bay4_42677, Hd_42451, Value(zH_42453), uH_42458, put7_42472, pz_42691, py2_42692, V5_42471, Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426), Value(kS_42432)}, 2));
if ((!truthy(lengthOf(open11_42694, SITE(48823))) && !truthy(get(side8_42414, NM(294), SITE(48824))))) {
{ double i_42804 = 0.0;
for (; less(Value(i_42804), n3_42688, 0); (i_42804 = (i_42804 + 1.0))) {
{ double j_42805 = 1.0;
for (; (j_42805 < M7_42682); (j_42805 = (j_42805 + 1.0))) {
{
const Value t78509 = listOf(({ Value t78508 = element(ring7_42686, i_42804); element(t78508, j_42805); })); Value x_42806 = element(t78509, 0.0); Value y_42807 = element(t78509, 1.0); Value z_42808 = element(t78509, 2.0);
if (less(x_42806, Value(1.0), 1)) {
(void)({ Value t78518 = element(nor_42690, i_42804); double t78519 = j_42805; ({ const Value t78517 = ({ const Value t78510[] = {listed({Value(1.0), ({ const Value t78511[] = {Value((({ Value t78512 = f5140(Value((num(y_42807) - 2.0)), z_42808, W9_42672, E2_42415, len3_42430); (num(t78512) - num(f5140(add(y_42807, Value(2.0)), z_42808, W9_42672, E2_42415, len3_42430))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78511, uint32_t(3)); }), Value(({ Value t78516 = ({ const Value t78513[] = {Value((({ Value t78514 = f5140(y_42807, Value((num(z_42808) - 2.0)), W9_42672, E2_42415, len3_42430); (num(t78514) - num(f5140(y_42807, add(z_42808, Value(2.0)), W9_42672, E2_42415, len3_42430))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78513, uint32_t(3)); }); (num(t78516) - (truthy(i_42804) ? (({ double t78515 = i_42804; (t78515 == (num(n3_42688) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4753, undefined, t78510, uint32_t(1)); }); put(t78518, Value(t78519), t78517); t78517; }); });
}
}
} }
} }
}
Value X__42698 = Value(function(w5142, "X_", 2, {W9_42672, E2_42415, len3_42430}, 2)); Value skin4_42699 = (truthy(({ const Value t78522 = lengthOf(open11_42694, SITE(48827)); truthy(t78522) ? t78522 : get(side8_42414, NM(294), SITE(48828)); })) ? null : ({ const Value t78520[] = {made(SHAPE(765), {W9_42672, X__42698, Value(function(w5143, "plan", 1, {E2_42415, len3_42430}, 2)), len3_42430, back0_42684, base11_42675, roof6_42676, ({ const Value t78521 = get(E2_42415, NM(138), SITE(48825)); truthy(t78521) ? t78521 : Value(90.0); }), get(E2_42415, NM(1941), SITE(48826))})}; call(G.seams_8129, undefined, t78520, uint32_t(1)); })); Value kind3_42700 = Value(array());
if (truthy(skin4_42699)) {
{ double i_42816 = 0.0;
for (; ({ double t78524 = i_42816; (t78524 < (num(n3_42688) - 1.0)); }); (i_42816 = (i_42816 + 1.0))) {
{
Value a2_42817 = ({ Value t78525 = element(nor_42690, i_42816); element(t78525, (num(m3_42689) - 1.0)); }); Value b_42818 = ({ Value t78526 = element(nor_42690, (i_42816 + 1.0)); element(t78526, (num(m3_42689) - 1.0)); }); Value N8_42819 = ({ const Value t78527[] = {listed({Value(0.0), ({ Value t78528 = element(a2_42817, 1.0); add(t78528, element(b_42818, 1.0)); }), ({ Value t78529 = element(a2_42817, 2.0); add(t78529, element(b_42818, 2.0)); })})}; call(G.norm2_4753, undefined, t78527, uint32_t(1)); }); double y_42820 = (num(({ Value t78532 = element(({ Value t78530 = element(ring7_42686, i_42816); element(t78530, (num(m3_42689) - 1.0)); }), 1.0); add(t78532, element(({ Value t78531 = element(ring7_42686, (i_42816 + 1.0)); element(t78531, (num(m3_42689) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42821 = less(Value(y_42820), add(({ const Value t78533 = get(E2_42415, NM(138), SITE(48829)); truthy(t78533) ? t78533 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78534 = kind3_42700; ({ const Value t78535[] = {Value((({ double t78539 = (-num(element(N8_42819, 2.0))); less(Value(t78539), (over25_42821 ? ({ const Value t78537 = get(E2_42415, NM(245), SITE(48830)); truthy(t78537) ? t78537 : Value(0.2); }) : ({ const Value t78538 = get(E2_42415, NM(700), SITE(48831)); truthy(t78538) ? t78538 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42819, 2.0), Value((over25_42821 ? 0.16 : 0.5)), 1) && (({ Value t78536 = element(N8_42819, 2.0); less(t78536, Value((num(element(N8_42819, 1.0)) * 0.9)), 1); }) || over25_42821)) ? 2.0 : 0.0)))}; invoke(t78534, NM(2), SITE(48832), t78535, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78540 = skin4_42699; !truthy(t78540) ? t78540 : tub_42679; }))) {
{
{ double i_42822 = 0.0;
for (; ({ double t78542 = i_42822; (t78542 < (num(n3_42688) - 1.0)); }); (i_42822 = (i_42822 + 1.0))) {
if ((({ Value t78543 = f5141(Value(i_42822), ring7_42686); less(t78543, Value((num(element(get(tub_42679, NM(493), SITE(48833)), 0.0)) - 3.0)), 1); }) && ({ Value t78544 = f5141(Value(i_42822), ring7_42686); less(t78544, add(element(get(tub_42679, NM(493), SITE(48834)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78545 = 0.0; put(kind3_42700, Value(i_42822), Value(t78545)); t78545; });
}
} }
}
}
if (truthy(skin4_42699)) {
{
Value e_42823 = ({ const Value t78546 = kind3_42700; ({ const Value t78547[] = {Value(0.0)}; invoke(t78546, NM(229), SITE(48835), t78547, uint32_t(1)); }); }); Value g_42824 = ({ const Value t78548 = kind3_42700; ({ const Value t78549[] = {Value(1.0), e_42823}; invoke(t78548, NM(229), SITE(48836), t78549, uint32_t(2)); }); });
if (((less(e_42823, Value(0.0), 1) && less(g_42824, Value(0.0), 1)) && ({ Value t78550 = f5141(g_42824, ring7_42686); less(t78550, Value((num(len3_42430) / 2.0)), 0); }))) {
{ double i_42825 = 0.0;
for (; less(Value(i_42825), e_42823, 0); (i_42825 = (i_42825 + 1.0))) {
{
Value a2_42826 = ({ Value t78552 = element(nor_42690, i_42825); element(t78552, (num(m3_42689) - 1.0)); }); Value b_42827 = ({ Value t78553 = element(nor_42690, (i_42825 + 1.0)); element(t78553, (num(m3_42689) - 1.0)); }); Value N8_42828 = ({ const Value t78554[] = {listed({Value(0.0), ({ Value t78555 = element(a2_42826, 1.0); add(t78555, element(b_42827, 1.0)); }), ({ Value t78556 = element(a2_42826, 2.0); add(t78556, element(b_42827, 2.0)); })})}; call(G.norm2_4753, undefined, t78554, uint32_t(1)); });
if (({ double t78558 = (-num(element(N8_42828, 2.0))); less(Value(t78558), ({ const Value t78557 = get(E2_42415, NM(700), SITE(48837)); truthy(t78557) ? t78557 : Value(0.6); }), 0); })) {
(void)({ const double t78559 = 0.0; put(kind3_42700, Value(i_42825), Value(t78559)); t78559; });
}
}
} }
}
}
}
if (truthy(liftH_42465)) {
{

double i_42830 = (num(n3_42688) - 1.0);
while (((i_42830 > 0.0) && ({ Value t78560 = f5141(Value(i_42830), ring7_42686); less(t78560, Value((num(len3_42430) - (num(get(hood_42450->v, NM(302), SITE(48838))) * 0.55))), 1); }))) {
(i_42830 = (i_42830 - 1.0));
}
while ((((i_42830 > 0.0) && !f5144(i_42830, skin4_42699, kind3_42700, nor_42690, m3_42689, ring7_42686, E2_42415)) && less(f5141(Value(i_42830), ring7_42686), Value((zH_42453 - 6.0)), 1))) {
(i_42830 = (i_42830 - 1.0));
}
(void)({ Value t78564 = hood_42450->v; ({ const double t78563 = ({ double t78562 = ({ Value t78561 = f5141(Value((i_42830 + 1.0)), ring7_42686); Jmax(num(t78561), (lineAt_42468 + 4.0)); }); (t78562 - (num(len3_42430) - num(get(hood_42450->v, NM(302), SITE(48839))))); }); set(t78564, NM(191), Value(t78563), SITE(48840)); t78563; }); });
for (Walk t78565(ring7_42686); t78565.next();) { Value l_42836 = t78565.now();
{ double j_42837 = (M7_42682 + 1.0);
for (; less(Value(j_42837), m3_42689, 0); (j_42837 = (j_42837 + 1.0))) {
if (({ Value t78567 = element(element(l_42836, j_42837), 2.0); less(t78567, Value((num(f5141(Value((i_42830 + 1.0)), ring7_42686)) - 0.1)), 1); })) {
(void)({ const Value t78568 = element(l_42836, j_42837); const Value t78569 = Value(1.0); const Value t78570 = element(t78568, t78569); const Value t78571 = add(t78570, ({ const Value t78572[] = {element(element(l_42836, j_42837), 0.0), Value((num(element(element(l_42836, j_42837), 2.0)) - zH_42453))}; call(liftH_42465, undefined, t78572, uint32_t(2)); })); put(t78568, t78569, t78571); t78571; });
}
} }
}
}
}


if (truthy(skin4_42699)) {
{
Value us_42876 = ({ const Value t78573 = xs_42678; ({ const Value t78574[] = {Value(function(w5161, "", 1, {back0_42684, len3_42430}, 2))}; invoke(t78573, NM(16), SITE(48841), t78574, uint32_t(1)); }); }); Value edge7_42877 = Value(function(w5162, "edge7", 1, {n3_42688, us_42876, kind3_42700, Hd_42451, Value(zH_42453), own9_42425, bay4_42677, skin4_42699, O2_42671, len3_42430, Value(reinterpret_cast<uint64_t>(topH_42467), 0), base11_42675, E2_42415, Value(reinterpret_cast<uint64_t>(hem_42681), 0), roof6_42676}, 2));
(void)({ const Value t78575 = get(skin4_42699, NM(13), SITE(48842)); set(edge7_42877, NM(227), t78575, SITE(48843)); t78575; });
Value Y_42878 = ({ const Value t78576 = global(NM(122), SITE(48844)); ({ const Value t78577[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42676) - num(base11_42675))) + 1.0))}), Value(function(w5163, "", 2, {base11_42675}, 2))}; invoke(t78576, NM(123), SITE(48845), t78577, uint32_t(2)); }); }); Value fst_42880 = f5164(1.0, Y_42878, len3_42430, back0_42684, base11_42675, O2_42671, topH_42467, E2_42415, hem_42681, roof6_42676, bay4_42677); Value lst_42881 = f5164((-1.0), Y_42878, len3_42430, back0_42684, base11_42675, O2_42671, topH_42467, E2_42415, hem_42681, roof6_42676, bay4_42677);
Value joints_42883 = Value(array());
{ double i_42906 = 1.0;
for (; ({ double t78579 = i_42906; (t78579 < (num(n3_42688) - 1.0)); }); (i_42906 = (i_42906 + 1.0))) {
if (((({ Value t78580 = element(us_42876, i_42906); less(t78580, Value((num(len3_42430) / 2.0)), 0); }) && ({ Value t78581 = element(kind3_42700, i_42906); !equal(t78581, element(kind3_42700, (i_42906 - 1.0))); })) && equal(({ Value t78582 = element(kind3_42700, i_42906); add(t78582, element(kind3_42700, (i_42906 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78583 = joints_42883; ({ const Value t78584[] = {listed({element(({ Value t78585 = element(ring7_42686, i_42906); element(t78585, (num(m3_42689) - 1.0)); }), 1.0), Value((truthy(element(kind3_42700, i_42906)) ? (-1.0) : 1.0))})}; invoke(t78583, NM(2), SITE(48846), t78584, uint32_t(1)); }); });
}
} }
(void)({ const Value t78586[] = {c2_42437, made(SHAPE(766), {get(side8_42414, NM(484), SITE(48847)), Value(S44_42424), Value(std::floor((sideY_42433 + (2.0 * th2_42435)))), made(SHAPE(767), {Value(kS_42432), Value((3.0 * kS_42432)), Value((sideY_42433 - 3.0))}), len3_42430, base11_42675, ({ const Value t78587 = get(E2_42415, NM(138), SITE(48848)); truthy(t78587) ? t78587 : Value(90.0); }), body3_42416, trim_42417->v, ({ const Value t78589 = ({ const Value t78588 = get(E2_42415, NM(760), SITE(48849)); truthy(t78588) ? t78588 : get(E2_42415, NM(138), SITE(48850)); }); truthy(t78589) ? t78589 : Value(90.0); }), edge7_42877, f5166(fst_42880, base11_42675), f5166(lst_42881, base11_42675), ({ const Value t78590 = get(E2_42415, NM(153), SITE(48851)); truthy(t78590) ? t78590 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78591 = get(E2_42415, NM(485), SITE(48852)); truthy(t78591) ? t78591 : Value(array()); }), joints_42883, (truthy(get(E2_42415, NM(889), SITE(48853))) ? Value(function(w5168, "", 1, {E2_42415, O2_42671}, 2)) : (truthy(hem_42681->v) ? Value(function(w5169, "", 1, {O2_42671, Value(reinterpret_cast<uint64_t>(hem_42681), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42436), Value(((sideY_42433 + th2_42435) - 2.0)), Value((tw_42434 / 2.0)), Value(1.0), listed({Value((tw_42434 / 2.0)), Value((tw_42434 * 1.5)), Value((tw_42434 * 2.5))}), get(skin4_42699, NM(148), SITE(48854)), Value(function(w5170, "wide", 1, {X__42698, skin4_42699, W9_42672, E2_42415, len3_42430}, 2))}), made(SHAPE(768), {Value(kE_42436), Value(((sideY_42433 + (2.0 * th2_42435)) - 2.0)), Value((tw_42434 / 2.0)), Value((-1.0)), listed({Value((tw_42434 / 2.0)), Value((tw_42434 * 1.5))}), get(skin4_42699, NM(149), SITE(48855)), Value(function(w5171, "wide", 1, {X__42698, skin4_42699, W9_42672, E2_42415, len3_42430}, 2))})})})}; call(G.weld_8131, undefined, t78586, uint32_t(2)); });
for (Walk t78592(({ const Value t78593 = get(E2_42415, NM(1957), SITE(48856)); truthy(t78593) ? t78593 : Value(array()); })); t78592.next();) { Value g_42911 = t78592.now();
{
(void)({ const Value t78594 = c2_42437; ({ const Value t78595[] = {Value(kS_42432), Value(0.0), Value(0.0), Value((-kS_42432)), Value((3.0 * kS_42432)), Value((sideY_42433 - 3.0))}; invoke(t78594, NM(118), SITE(48857), t78595, uint32_t(6)); }); });
(void)({ const Value t78598 = ({ const Value t78596[] = {({ const Value t78597[] = {get(g_42911, NM(186), SITE(48858)), body3_42416}; call(G.ruby_390, undefined, t78597, uint32_t(2)); })}; call(G.css5_4750, undefined, t78596, uint32_t(1)); }); set(c2_42437, NM(27), t78598, SITE(48859)); t78598; });
(void)({ const Value t78599 = c2_42437; invoke(t78599, NM(119), SITE(48860), nullptr, uint32_t(0)); });
for (Walk t78600(get(g_42911, NM(81), SITE(48861))); t78600.next();) { const Value t78601 = listOf(t78600.now()); Value z_42912 = element(t78601, 0.0); Value y_42913 = element(t78601, 1.0);
(void)({ const Value t78602 = c2_42437; ({ const Value t78603[] = {z_42912, y_42913}; invoke(t78602, NM(276), SITE(48862), t78603, uint32_t(2)); }); });
}
(void)({ const Value t78604 = c2_42437; invoke(t78604, NM(277), SITE(48863), nullptr, uint32_t(0)); });
(void)({ const Value t78605 = c2_42437; invoke(t78605, NM(204), SITE(48864), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78606 = trim_42417->v; !truthy(t78606) ? t78606 : get(E2_42415, NM(1040), SITE(48865)); }))) {
{
{ double e_42914 = 1.0;
for (; ({ double t78608 = e_42914; less(Value(t78608), lengthOf(get(E2_42415, NM(1040), SITE(48866)), SITE(48867)), 0); }); (e_42914 = (e_42914 + 1.0))) {
if (less(element(({ Value t78609 = get(E2_42415, NM(1040), SITE(48868)); element(t78609, e_42914); }), 1.0), Value(60.0), 0)) {
{
const Value t78611 = listOf(({ Value t78610 = get(E2_42415, NM(1040), SITE(48869)); element(t78610, (e_42914 - 1.0)); })); Value z0_42915 = element(t78611, 0.0); Value x02_42916 = element(t78611, 1.0); const Value t78613 = listOf(({ Value t78612 = get(E2_42415, NM(1040), SITE(48870)); element(t78612, e_42914); })); Value z1_42917 = element(t78613, 0.0); Value x12_42918 = element(t78613, 1.0); double L5_42919 = ({ double t78614 = (num(z1_42917) - num(z0_42915)); Jhypot(t78614, (num(x12_42918) - num(x02_42916))); }); double N8_42920 = std::floor((L5_42919 / 9.0)); double dz_42921 = ((num(z1_42917) - num(z0_42915)) / L5_42919); double dx_42922 = ((num(x12_42918) - num(x02_42916)) / L5_42919);
{ double q2_42931 = 0.0;
for (; (q2_42931 < N8_42920); (q2_42931 = (q2_42931 + 1.0))) {
for (Walk t78616(listed({Value(1.0), Value((-1.0))})); t78616.next();) { Value s2_42932 = t78616.now();
{
Value a2_42933 = listed({add(z0_42915, Value((dz_42921 * ((q2_42931 * 9.0) + 2.0)))), add(x02_42916, Value((dx_42922 * ((q2_42931 * 9.0) + 2.0))))}); Value b_42934 = listed({add(element(a2_42933, 0.0), Value((dz_42921 * 5.0))), add(element(a2_42933, 1.0), Value((dx_42922 * 5.0)))}); Value l_42935 = ({ const Value t78617 = listed({listed({a2_42933, Value((-1.2))}), listed({b_42934, Value((-1.2))}), listed({b_42934, Value(1.2)}), listed({a2_42933, Value(1.2)})}); ({ const Value t78618[] = {Value(function(w5174, "", 1, {Value(dx_42922), Value(dz_42921), s2_42932, n3_42688, m3_42689, Value(M7_42682), ring7_42686}, 2))}; invoke(t78617, NM(16), SITE(48871), t78618, uint32_t(1)); }); }); Value g_42936 = s2_42932;
for (Walk t78619((less(g_42936, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78619.next();) { Value i_42941 = t78619.now();
(void)({ Value t78620 = element(l_42935, i_42941); Value t78621 = listed({Value((18.0 / S44_42424)), Value(((S44_42424 - 6.0) / TT_42426))}); f5107(t78620, t78621, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42471, len3_42430); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42703 = Value(function(w5175, "flip4", 1, {}, 2));
for (Walk t78622(listed({Value(1.0), Value((-1.0))})); t78622.next();) { Value sx_42943 = t78622.now();
{
Value q2_42944 = (less(sx_42943, Value(0.0), 1) ? Value(function(w5176, "", 1, {}, 2)) : flip4_42703);
{ double i_42946 = 0.0;
for (; ({ double t78624 = i_42946; (t78624 < (num(n3_42688) - 1.0)); }); (i_42946 = (i_42946 + 1.0))) {
{ double j_42947 = 0.0;
for (; ({ double t78626 = j_42947; (t78626 < (num(m3_42689) - 1.0)); }); (j_42947 = (j_42947 + 1.0))) {
{
Value l_42948 = listed({listed({Value(i_42946), Value(j_42947)}), listed({Value(i_42946), Value((j_42947 + 1.0))}), listed({Value((i_42946 + 1.0)), Value((j_42947 + 1.0))}), listed({Value((i_42946 + 1.0)), Value(j_42947)})});
if (truthy(skin4_42699)) {
(void)({ Value t78629 = ({ const Value t78627 = l_42948; ({ const Value t78628[] = {Value(function(w5177, "", 1, {q2_42944, ring7_42686, nor_42690}, 2))}; invoke(t78627, NM(16), SITE(48872), t78628, uint32_t(1)); }); }); double t78630 = i_42946; f5152(t78629, sx_42943, t78630, j_42947, trim_42417, E2_42415, kind3_42700, M7_42682, tub_42679, skin4_42699, own9_42425, zH_42453, bay4_42677, Hd_42451, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435); });
} else {
(void)({ Arr* t78631 = array(3); spread(t78631, ({ const Value t78632 = l_42948; ({ const Value t78633[] = {Value(function(w5178, "", 1, {q2_42944, ring7_42686}, 2))}; invoke(t78632, NM(16), SITE(48873), t78633, uint32_t(1)); }); })); spread(t78631, ({ const Value t78634 = l_42948; ({ const Value t78635[] = {Value(function(w5179, "", 1, {q2_42944, nor_42690}, 2))}; invoke(t78634, NM(16), SITE(48874), t78635, uint32_t(1)); }); })); t78631->push(sx_42943); const Value t78631r = call(face7_42696, undefined, t78631->a, uint32_t(t78631->n)); keep(t78631); t78631r; });
}
}
} }
} }
if (truthy(({ const Value t78636 = own9_42425; !truthy(t78636) ? t78636 : Hd_42451; }))) {
{
{ double i_42955 = 0.0;
for (; ({ double t78638 = i_42955; (t78638 < (num(n3_42688) - 1.0)); }); (i_42955 = (i_42955 + 1.0))) {
if (less(f5141(Value(i_42955), ring7_42686), Value(zH_42453), 1)) {
{ double j_42956 = (M7_42682 - 2.0);
for (; (j_42956 < (M7_42682 + 2.0)); (j_42956 = (j_42956 + 1.0))) {
{
Value l_42957 = ({ const Value t78640 = listed({listed({Value(i_42955), Value(j_42956)}), listed({Value(i_42955), Value((j_42956 + 1.0))}), listed({Value((i_42955 + 1.0)), Value((j_42956 + 1.0))}), listed({Value((i_42955 + 1.0)), Value(j_42956)})}); ({ const Value t78641[] = {Value(function(w5180, "", 1, {q2_42944, ring7_42686, nor_42690}, 2))}; invoke(t78640, NM(16), SITE(48875), t78641, uint32_t(1)); }); });
(void)f5145(l_42957, Value(0.0), sx_42943, undefined, E2_42415, trim_42417, bay4_42677, Hd_42451, zH_42453, uH_42458, put7_42472, V5_42471, len3_42430, kS_42432, S44_42424, sideY_42433, TT_42426, tw_42434, kE_42436, th2_42435);
}
} }
}
} }
}
}
for (Walk t78642(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42688) - 1.0)), Value(1.0), Value(1.0)})})); t78642.next();) { const Value t78643 = listOf(t78642.now()); Value i_42961 = element(t78643, 0.0); Value r4_42962 = element(t78643, 1.0); Value dir_42963 = element(t78643, 2.0);
{ double j_42964 = 0.0;
for (; ({ double t78645 = j_42964; (t78645 < (num(m3_42689) - 1.0)); }); (j_42964 = (j_42964 + 1.0))) {
{
Value a2_42965 = ({ const Value t78646[] = {({ Value t78647 = element(ring7_42686, i_42961); element(t78647, j_42964); })}; call(q2_42944, undefined, t78646, uint32_t(1)); }); Value b_42966 = ({ const Value t78648[] = {({ Value t78649 = element(ring7_42686, i_42961); element(t78649, (j_42964 + 1.0)); })}; call(q2_42944, undefined, t78648, uint32_t(1)); }); Value e_42967 = listed({Value(0.0), element(b_42966, 1.0), element(a2_42965, 2.0)}); Value g_42968 = listed({Value(0.0), element(a2_42965, 1.0), element(a2_42965, 2.0)}); Value l_42970 = listed({a2_42965, b_42966, e_42967, a2_42965, e_42967, g_42968}); bool bent2_42971 = less(({ const Value t78650[] = {get(E2_42415, NM(142), SITE(48876)), Value((truthy(i_42961) ? 1.0 : 0.0))}; call(G.line6_4752, undefined, t78650, uint32_t(2)); }), Value(0.975), 0); Value na_42972 = ({ const Value t78651[] = {({ Value t78652 = element(nor_42690, i_42961); element(t78652, j_42964); })}; call(q2_42944, undefined, t78651, uint32_t(1)); }); Value nb_42973 = ({ const Value t78653[] = {({ Value t78654 = element(nor_42690, i_42961); element(t78654, (j_42964 + 1.0)); })}; call(q2_42944, undefined, t78653, uint32_t(1)); });
if (((num(sx_42943) * num(dir_42963)) > 0.0)) {
(void)({ const Value t78655 = l_42970; invoke(t78655, NM(59), SITE(48877), nullptr, uint32_t(0)); });
}
for (Walk t78656(l_42970); t78656.next();) { Value p_42975 = t78656.now();
(void)({ Value t78658 = f5181(p_42975, r4_42962, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); double t78659 = (truthy(r4_42962) ? 2.0 : 1.0); f5107(p_42975, t78658, Value(0.0), Value(t78659), ((bent2_42971 && equal(p_42975, a2_42965)) ? na_42972 : ((bent2_42971 && equal(p_42975, b_42966)) ? nb_42973 : ({ const Value t78657[] = {listed({Value((num(element(p_42975, 0.0)) * 0.004)), Value(0.0), dir_42963})}; call(G.norm2_4753, undefined, t78657, uint32_t(1)); }))), V5_42471, len3_42430); });
}
}
} }
}
{ double i_42976 = 0.0;
for (; ({ double t78661 = i_42976; (t78661 < (num(n3_42688) - 1.0)); }); (i_42976 = (i_42976 + 1.0))) {
{
Value a2_42977 = ({ const Value t78662[] = {element(element(ring7_42686, i_42976), 0.0)}; call(q2_42944, undefined, t78662, uint32_t(1)); }); Value b_42978 = ({ const Value t78663[] = {element(element(ring7_42686, (i_42976 + 1.0)), 0.0)}; call(q2_42944, undefined, t78663, uint32_t(1)); }); Value l_42979 = listed({a2_42977, b_42978, listed({Value(0.0), element(b_42978, 1.0), element(b_42978, 2.0)}), a2_42977, listed({Value(0.0), element(b_42978, 1.0), element(b_42978, 2.0)}), listed({Value(0.0), element(a2_42977, 1.0), element(a2_42977, 2.0)})});
if (less(sx_42943, Value(0.0), 0)) {
(void)({ const Value t78664 = l_42979; invoke(t78664, NM(59), SITE(48878), nullptr, uint32_t(0)); });
}
double wall6_42980 = (({ double t78668 = std::fabs(({ Value t78666 = element(b_42978, 1.0); (num(t78666) - num(element(a2_42977, 1.0))); })); (t78668 > (std::fabs(({ Value t78667 = element(b_42978, 2.0); (num(t78667) - num(element(a2_42977, 2.0))); })) * 0.8)); }) ? (({ double t78665 = i_42976; (t78665 < (num(n3_42688) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78669(l_42979); t78669.next();) { Value p_42981 = t78669.now();
if (truthy(wall6_42980)) {
(void)({ Value t78671 = ({ Value t78670 = ((wall6_42980 == 2.0) ? Value((-num(element(p_42981, 0.0)))) : element(p_42981, 0.0)); f5106(t78670, element(p_42981, 1.0), Value((wall6_42980 - 1.0)), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }); f5107(p_42981, t78671, Value(0.0), Value(wall6_42980), listed({Value(0.0), Value(0.0), Value(((wall6_42980 == 2.0) ? 1.0 : (-1.0)))}), V5_42471, len3_42430); });
} else {
(void)({ Value t78672 = listed({Value(0.0), Value(0.0)}); f5107(p_42981, t78672, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42471, len3_42430); });
}
}
}
} }
}
}
if (truthy(({ const Value t78673 = shut3_42673; !truthy(t78673) ? t78673 : get(E2_42415, NM(889), SITE(48879)); }))) {
{
double last4_42982 = num(({ const Value t78674 = global(NM(14), SITE(48880)); ({ Arr* t78675 = array(2); t78675->push(add(back0_42684, Value(38.0))); spread(t78675, ({ const Value t78676 = get(side8_42414, NM(236), SITE(48881)); ({ const Value t78677[] = {Value(function(w5182, "", 1, {}, 2))}; invoke(t78676, NM(16), SITE(48882), t78677, uint32_t(1)); }); })); const Value t78675r = invoke(t78674, NM(134), SITE(48883), t78675->a, uint32_t(t78675->n)); keep(t78675); t78675r; }); }));
{ double i_42984 = 0.0;
for (; (({ double t78679 = i_42984; (t78679 < (num(n3_42688) - 1.0)); }) && less(element(element(element(ring7_42686, i_42984), 0.0), 2.0), Value(last4_42982), 0)); (i_42984 = (i_42984 + 1.0))) {
{
const Value t78680 = listOf(listed({element(element(ring7_42686, i_42984), 0.0), element(element(ring7_42686, (i_42984 + 1.0)), 0.0)})); Value a2_42985 = element(t78680, 0.0); Value b_42986 = element(t78680, 1.0); double g_42987 = ({ Value t78681 = element(b_42986, 2.0); (num(t78681) - num(element(a2_42985, 2.0))); }); Value v_42988 = ({ const Value t78682[] = {listed({Value(0.0), Value((-g_42987)), Value((({ Value t78683 = element(b_42986, 1.0); (num(t78683) - num(element(a2_42985, 1.0))); }) - 0.2))})}; call(G.norm2_4753, undefined, t78682, uint32_t(1)); }); Value l_42989 = listed({listed({Value((-num(element(a2_42985, 0.0)))), element(a2_42985, 1.0), element(a2_42985, 2.0)}), a2_42985, b_42986, listed({Value((-num(element(b_42986, 0.0)))), element(b_42986, 1.0), element(b_42986, 2.0)})});
for (Walk t78684(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78684.next();) { Value e_42990 = t78684.now();
(void)({ Value t78686 = element(l_42989, e_42990); f5107(t78686, ({ Value t78685 = element(element(l_42989, e_42990), 0.0); f5106(t78685, element(element(l_42989, e_42990), 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }), Value(0.0), Value(1.0), v_42988, V5_42471, len3_42430); });
}
}
} }
}
}
(void)({ const Value t78687 = get(side8_42414, NM(236), SITE(48884)); ({ const Value t78688[] = {Value(function(w5183, "", 1, {len3_42430, E2_42415, wheelsF_42445, wheels2_42444, w_42428, skin4_42699, X__42698, big4_42418, feet4_42441, put7_42472, W9_42672, V5_42471, Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2))}; invoke(t78687, NM(21), SITE(48885), t78688, uint32_t(1)); }); });
if (truthy(get(E2_42415, NM(1955), SITE(48886)))) {
for (Walk t78689(get(get(E2_42415, NM(1955), SITE(48887)), NM(798), SITE(48888))); t78689.next();) { Value p_43023 = t78689.now();
for (Walk t78690((truthy(get(p_43023, NM(81), SITE(48889))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78690.next();) { Value m4_43024 = t78690.now();
{
double X_43025 = (num(({ const Value t78691 = get(p_43023, NM(81), SITE(48890)); truthy(t78691) ? t78691 : Value(0.0); })) * num(m4_43024)); const Value t78692 = listOf(get(p_43023, NM(4), SITE(48891))); Value w0_43026 = element(t78692, 0.0); Value w1_43027 = element(t78692, 1.0); Value l_43028 = get(p_43023, NM(49), SITE(48892)); Value tex3_43030 = Value(function(w5190, "tex3", 1, {Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2));
if (truthy(get(p_43023, NM(61), SITE(48893)))) {
{
Value rings4_43042 = ({ const Value t78693 = l_43028; ({ const Value t78694[] = {Value(function(w5191, "", 2, {l_43028, Value(X_43025), w0_43026, p_43023, w1_43027}, 2))}; invoke(t78693, NM(16), SITE(48894), t78694, uint32_t(1)); }); });
{ double i_43059 = 0.0;
for (; ({ double t78696 = i_43059; (t78696 < (num(lengthOf(rings4_43042, SITE(48895))) - 1.0)); }); (i_43059 = (i_43059 + 1.0))) {
{ double j_43060 = 0.0;
for (; ({ double t78698 = j_43060; (t78698 < (num(lengthOf(element(rings4_43042, i_43059), SITE(48896))) - 1.0)); }); (j_43060 = (j_43060 + 1.0))) {
(void)f5192(listed({({ Value t78699 = element(rings4_43042, i_43059); element(t78699, j_43060); }), ({ Value t78700 = element(rings4_43042, (i_43059 + 1.0)); element(t78700, j_43060); }), ({ Value t78701 = element(rings4_43042, (i_43059 + 1.0)); element(t78701, (j_43060 + 1.0)); }), ({ Value t78702 = element(rings4_43042, i_43059); element(t78702, (j_43060 + 1.0)); })}), put7_42472, V5_42471, len3_42430);
} }
} }
Value e0_43044 = element(rings4_43042, 0.0); Value n0_43045 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43061 = 0.0;
for (; ({ double t78704 = j_43061; (t78704 < (num(lengthOf(e0_43044, SITE(48897))) - 1.0)); }); (j_43061 = (j_43061 + 1.0))) {
for (Walk t78705(listed({listed({Value(X_43025), get(p_43023, NM(8), SITE(48898)), element(element(l_43028, 0.0), 0.0)}), element(element(e0_43044, j_43061), 0.0), element(element(e0_43044, (j_43061 + 1.0)), 0.0)})); t78705.next();) { Value v_43062 = t78705.now();
(void)f5107(v_43062, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43045, V5_42471, len3_42430);
}
} }
Value e1_43046 = ({ const Value t78706 = rings4_43042; ({ const Value t78707[] = {Value((-1.0))}; invoke(t78706, NM(81), SITE(48899), t78707, uint32_t(1)); }); });
{ double j_43063 = 0.0;
for (; ({ double t78709 = j_43063; (t78709 < (num(lengthOf(e1_43046, SITE(48900))) - 1.0)); }); (j_43063 = (j_43063 + 1.0))) {
for (Walk t78710(listed({element(element(e1_43046, (j_43063 + 1.0)), 0.0), element(element(e1_43046, j_43063), 0.0), listed({Value(X_43025), get(p_43023, NM(8), SITE(48901)), element(({ const Value t78711 = l_43028; ({ const Value t78712[] = {Value((-1.0))}; invoke(t78711, NM(81), SITE(48902), t78712, uint32_t(1)); }); }), 0.0)})})); t78710.next();) { Value v_43064 = t78710.now();
(void)({ Value t78714 = ({ double t78713 = (-num(element(v_43064, 0.0))); f5106(Value(t78713), element(v_43064, 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }); f5107(v_43064, t78714, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42471, len3_42430); });
}
} }
continue;
}
}
{ double i_43065 = 0.0;
for (; ({ double t78716 = i_43065; (t78716 < (num(lengthOf(l_43028, SITE(48903))) - 1.0)); }); (i_43065 = (i_43065 + 1.0))) {
{
const Value t78717 = listOf(element(l_43028, i_43065)); Value a3_43066 = element(t78717, 0.0); Value ta2_43067 = element(t78717, 1.0); const Value t78718 = listOf(element(l_43028, (i_43065 + 1.0))); Value b2_43068 = element(t78718, 0.0); Value tb2_43069 = element(t78718, 1.0); Value slope2_43070 = ({ const Value t78719[] = {listed({Value(0.0), Value((num(b2_43068) - num(a3_43066))), Value((equal(a3_43066, b2_43068) ? 0.0 : (num(ta2_43067) - num(tb2_43069))))})}; call(G.norm2_4753, undefined, t78719, uint32_t(1)); });
for (Walk t78720(listed({Value(1.0), Value((-1.0))})); t78720.next();) { Value s2_43071 = t78720.now();
(void)({ Value t78722 = listed({listed({Value((X_43025 + (num(s2_43071) * num(w0_43026)))), get(p_43023, NM(8), SITE(48904)), a3_43066}), listed({Value((X_43025 + (num(s2_43071) * num(w0_43026)))), get(p_43023, NM(8), SITE(48905)), b2_43068}), listed({Value((X_43025 + (num(s2_43071) * num(w1_43027)))), tb2_43069, b2_43068}), listed({Value((X_43025 + (num(s2_43071) * num(w1_43027)))), ta2_43067, a3_43066})}); f5189(t78722, tex3_43030, 0.0, 0.0, ({ const Value t78721[] = {listed({s2_43071, Value(0.25), Value(0.0)})}; call(G.norm2_4753, undefined, t78721, uint32_t(1)); }), put7_42472, V5_42471, len3_42430); });
}
(void)({ Value t78723 = listed({listed({Value((X_43025 - num(w1_43027))), ta2_43067, a3_43066}), listed({add(Value(X_43025), w1_43027), ta2_43067, a3_43066}), listed({add(Value(X_43025), w1_43027), tb2_43069, b2_43068}), listed({Value((X_43025 - num(w1_43027))), tb2_43069, b2_43068})}); Value t78724 = Value(function(w5193, "", 1, {p_43023, Value(X_43025), w1_43027, Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2)); f5189(t78723, t78724, (truthy(get(p_43023, NM(145), SITE(48906))) ? 0.0 : 1.0), 0.0, slope2_43070, put7_42472, V5_42471, len3_42430); });
}
} }
const Value t78725 = listOf(element(l_43028, 0.0)); Value a2_43031 = element(t78725, 0.0); Value ta_43032 = element(t78725, 1.0); const Value t78728 = listOf(({ const Value t78726 = l_43028; ({ const Value t78727[] = {Value((-1.0))}; invoke(t78726, NM(81), SITE(48907), t78727, uint32_t(1)); }); })); Value b_43033 = element(t78728, 0.0); Value tb_43034 = element(t78728, 1.0);
(void)({ Value t78729 = listed({listed({Value((X_43025 - num(w0_43026))), get(p_43023, NM(8), SITE(48908)), a2_43031}), listed({add(Value(X_43025), w0_43026), get(p_43023, NM(8), SITE(48909)), a2_43031}), listed({add(Value(X_43025), w1_43027), ta_43032, a2_43031}), listed({Value((X_43025 - num(w1_43027))), ta_43032, a2_43031})}); Value t78730 = Value(function(w5194, "", 1, {p_43023, a2_43031, Value(kS_42432), Value(S44_42424), Value(sideY_42433), Value(TT_42426)}, 2)); double t78731 = (truthy(get(p_43023, NM(145), SITE(48910))) ? 0.0 : 1.0); f5189(t78729, t78730, t78731, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42472, V5_42471, len3_42430); });
(void)({ Value t78732 = listed({listed({Value((X_43025 - num(w0_43026))), get(p_43023, NM(8), SITE(48911)), b_43033}), listed({add(Value(X_43025), w0_43026), get(p_43023, NM(8), SITE(48912)), b_43033}), listed({add(Value(X_43025), w1_43027), tb_43034, b_43033}), listed({Value((X_43025 - num(w1_43027))), tb_43034, b_43033})}); Value t78733 = Value(function(w5195, "", 1, {Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426)}, 2)); f5189(t78732, t78733, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42472, V5_42471, len3_42430); });
}
}
}
}
if (truthy(({ const Value t78734 = Hd_42451; !truthy(t78734) ? t78734 : Value(!truthy(own9_42425)); }))) {
for (Walk t78735(({ const Value t78736 = get(get(E2_42415, NM(164), SITE(48913)), NM(1958), SITE(48914)); truthy(t78736) ? t78736 : Value(array()); })); t78735.next();) { Value g_43075 = t78735.now();
for (Walk t78737((truthy(get(g_43075, NM(81), SITE(48915))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78737.next();) { Value m4_43076 = t78737.now();
{
double X_43077 = (num(({ const Value t78738 = get(g_43075, NM(81), SITE(48916)); truthy(t78738) ? t78738 : Value(0.0); })) * num(m4_43076)); Value l_43078 = ({ const Value t78739 = get(g_43075, NM(49), SITE(48917)); ({ const Value t78740[] = {Value(function(w5196, "", 1, {Value(zH_42453), Ol_42438, len3_42430}, 2))}; invoke(t78739, NM(16), SITE(48918), t78740, uint32_t(1)); }); }); const Value t78741 = listOf(get(g_43075, NM(4), SITE(48919))); Value w0_43080 = element(t78741, 0.0); Value w1_43081 = element(t78741, 1.0);
{ double i_43088 = 0.0;
for (; ({ double t78743 = i_43088; (t78743 < (num(lengthOf(l_43078, SITE(48920))) - 1.0)); }); (i_43088 = (i_43088 + 1.0))) {
{
const Value t78744 = listOf(element(l_43078, i_43088)); Value a2_43089 = element(t78744, 0.0); Value ta_43090 = element(t78744, 1.0); Value fa_43091 = element(t78744, 2.0); const Value t78745 = listOf(element(l_43078, (i_43088 + 1.0))); Value b_43092 = element(t78745, 0.0); Value tb_43093 = element(t78745, 1.0); Value fb2_43094 = element(t78745, 2.0);
for (Walk t78746(listed({Value(1.0), Value((-1.0))})); t78746.next();) { Value s2_43095 = t78746.now();
(void)({ Value t78748 = listed({listed({Value((X_43077 + (num(s2_43095) * num(w0_43080)))), fa_43091, a2_43089}), listed({Value((X_43077 + (num(s2_43095) * num(w0_43080)))), fb2_43094, b_43092}), listed({Value((X_43077 + (num(s2_43095) * num(w1_43081)))), tb_43093, b_43092}), listed({Value((X_43077 + (num(s2_43095) * num(w1_43081)))), ta_43090, a2_43089})}); f5197(t78748, 1.0, ({ const Value t78747[] = {listed({s2_43095, Value(0.7), Value(0.0)})}; call(G.norm2_4753, undefined, t78747, uint32_t(1)); }), put7_42472, V5_42471, len3_42430); });
}
(void)({ Value t78750 = listed({listed({Value((X_43077 - num(w1_43081))), ta_43090, a2_43089}), listed({add(Value(X_43077), w1_43081), ta_43090, a2_43089}), listed({add(Value(X_43077), w1_43081), tb_43093, b_43092}), listed({Value((X_43077 - num(w1_43081))), tb_43093, b_43092})}); f5197(t78750, 1.0, ({ const Value t78749[] = {listed({Value(0.0), Value((num(b_43092) - num(a2_43089))), Value((num(ta_43090) - num(tb_43093)))})}; call(G.norm2_4753, undefined, t78749, uint32_t(1)); }), put7_42472, V5_42471, len3_42430); });
}
} }
for (Walk t78751(listed({listed({element(l_43078, 0.0), Value((-1.0))}), listed({({ const Value t78753 = l_43078; ({ const Value t78754[] = {Value((-1.0))}; invoke(t78753, NM(81), SITE(48921), t78754, uint32_t(1)); }); }), Value(1.0)})})); t78751.next();) { const Value t78752 = listOf(t78751.now()); Value e_43096 = element(t78752, 0.0); Value n4_43097 = element(t78752, 1.0);
{
const Value t78755 = listOf(e_43096); Value z_43098 = element(t78755, 0.0); Value t_43099 = element(t78755, 1.0); Value f3_43100 = element(t78755, 2.0);
(void)({ Value t78756 = listed({listed({Value((X_43077 - num(w0_43080))), f3_43100, z_43098}), listed({add(Value(X_43077), w0_43080), f3_43100, z_43098}), listed({add(Value(X_43077), w1_43081), t_43099, z_43098}), listed({Value((X_43077 - num(w1_43081))), t_43099, z_43098})}); f5197(t78756, 1.0, listed({Value(0.0), Value(0.2), n4_43097}), put7_42472, V5_42471, len3_42430); });
if (truthy(({ const bool t78757 = less(n4_43097, Value(0.0), 1); !t78757 ? Value(t78757) : get(g_43075, NM(1028), SITE(48922)); }))) {
(void)({ Value t78758 = listed({listed({Value((X_43077 - (num(w0_43080) * 0.9))), add(f3_43100, Value(2.5)), add(z_43098, Value(0.4))}), listed({Value((X_43077 + (num(w0_43080) * 0.9))), add(f3_43100, Value(2.5)), add(z_43098, Value(0.4))}), listed({Value((X_43077 + (num(w1_43081) * 0.9))), Value((num(t_43099) - 1.4)), add(z_43098, Value(0.4))}), listed({Value((X_43077 - (num(w1_43081) * 0.9))), Value((num(t_43099) - 1.4)), add(z_43098, Value(0.4))})}); f5197(t78758, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42472, V5_42471, len3_42430); });
}
}
}
}
}
}
}
for (Walk t78759(({ const Value t78761 = get(E2_42415, NM(1953), SITE(48923)); truthy(t78761) ? t78761 : Value(array()); })); t78759.next();) { const Value t78760 = listOf(t78759.now()); Value z_43101 = element(t78760, 0.0); Value x02_43102 = element(t78760, 1.0); Value x12_43103 = element(t78760, 2.0); Value y02_43104 = element(t78760, 3.0); Value y12_43105 = element(t78760, 4.0);
for (Walk t78762(listed({Value(1.0), Value((-1.0))})); t78762.next();) { Value s2_43106 = t78762.now();
{
Value q2_43107 = listed({listed({Value((num(s2_43106) * num(x02_43102))), y02_43104, z_43101}), listed({Value((num(s2_43106) * num(x12_43103))), y02_43104, z_43101}), listed({Value((num(s2_43106) * num(x12_43103))), y12_43105, z_43101}), listed({Value((num(s2_43106) * num(x02_43102))), y12_43105, z_43101})});
for (Walk t78763(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78763.next();) { Value i_43108 = t78763.now();
(void)({ Value t78765 = element(q2_43107, i_43108); Value t78766 = ({ Value t78764 = element(element(q2_43107, i_43108), 0.0); f5106(t78764, element(element(q2_43107, i_43108), 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }); f5107(t78765, t78766, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42471, len3_42430); });
}
}
}
}
if (truthy(get(E2_42415, NM(706), SITE(48924)))) {
{
Value G22_43109 = get(E2_42415, NM(706), SITE(48925)); Value a2_43110 = ({ const Value t78767 = get(side8_42414, NM(236), SITE(48926)); ({ const Value t78768[] = {Value(function(w5198, "", 2, {}, 2))}; invoke(t78767, NM(132), SITE(48927), t78768, uint32_t(1)); }); }); double N8_43111 = 12.0;
for (Walk t78769(listed({Value(1.0), Value((-1.0))})); t78769.next();) { Value s2_43119 = t78769.now();
{ double e_43120 = 0.0;
for (; (e_43120 < N8_43111); (e_43120 = (e_43120 + 1.0))) {
for (Walk t78771(listed({listed({get(G22_43109, NM(61), SITE(48928)), get(G22_43109, NM(61), SITE(48929)), element(get(G22_43109, NM(7), SITE(48930)), 0.0), element(get(G22_43109, NM(7), SITE(48931)), 1.0), Value(1.0), null}), listed({Value((num(get(G22_43109, NM(61), SITE(48932))) - 7.0)), Value((num(get(G22_43109, NM(61), SITE(48933))) - 7.0)), element(get(G22_43109, NM(7), SITE(48934)), 0.0), element(get(G22_43109, NM(7), SITE(48935)), 1.0), Value(4.0), null}), listed({get(G22_43109, NM(61), SITE(48936)), Value((num(get(G22_43109, NM(61), SITE(48937))) - 7.0)), element(get(G22_43109, NM(7), SITE(48938)), 1.0), element(get(G22_43109, NM(7), SITE(48939)), 1.0), Value(1.0), listed({s2_43119, Value(0.25), Value(0.0)})})})); t78771.next();) { const Value t78772 = listOf(t78771.now()); Value r0_43121 = element(t78772, 0.0); Value r12_43122 = element(t78772, 1.0); Value x02_43123 = element(t78772, 2.0); Value x12_43124 = element(t78772, 3.0); Value k_43125 = element(t78772, 4.0); Value n4_43126 = element(t78772, 5.0);
{
Value q2_43127 = listed({({ double t78773 = e_43120; f5199(t78773, r0_43121, (num(s2_43119) * num(x02_43123)), G22_43109, N8_43111, a2_43110); }), ({ double t78774 = (e_43120 + 1.0); f5199(t78774, r0_43121, (num(s2_43119) * num(x02_43123)), G22_43109, N8_43111, a2_43110); }), ({ double t78775 = (e_43120 + 1.0); f5199(t78775, r12_43122, (num(s2_43119) * num(x12_43124)), G22_43109, N8_43111, a2_43110); }), ({ double t78776 = e_43120; f5199(t78776, r12_43122, (num(s2_43119) * num(x12_43124)), G22_43109, N8_43111, a2_43110); })});
for (Walk t78777(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78777.next();) { Value i_43128 = t78777.now();
(void)({ Value t78779 = element(element(q2_43127, i_43128), 0.0); Value t78780 = listed({Value(0.0), Value(0.0)}); f5107(t78779, t78780, k_43125, Value(0.0), ({ const Value t78778 = n4_43126; truthy(t78778) ? t78778 : element(element(q2_43127, i_43128), 1.0); }), V5_42471, len3_42430); });
}
}
}
} }
}
}
}

if (hang3_42439) {
for (Walk t78781(listed({listed({Value(0.0), note2_42442, wheels2_42444, Value(2.0)}), listed({Value(1.0), notef_42443, wheelsF_42445, Value((num(len3_42430) - 2.0))})})); t78781.next();) { const Value t78782 = listOf(t78781.now()); Value r4_43137 = element(t78782, 0.0); Value l_43138 = element(t78782, 1.0); Value ws_43139 = element(t78782, 2.0); Value z_43140 = element(t78782, 3.0);
{
Value y12_43141 = add(element(element(get(E2_42415, NM(141), SITE(48940)), 0.0), 1.0), Value(1.0)); double in__43142 = num(({ const Value t78783 = global(NM(14), SITE(48941)); ({ Arr* t78784 = array(2); t78784->push(Value((num(w_42428) / 2.0))); spread(t78784, ({ const Value t78785 = ws_43139; ({ const Value t78786[] = {Value(function(w5201, "", 1, {}, 2))}; invoke(t78785, NM(16), SITE(48942), t78786, uint32_t(1)); }); })); const Value t78784r = invoke(t78783, NM(134), SITE(48943), t78784->a, uint32_t(t78784->n)); keep(t78784); t78784r; }); })); double top3_43143 = num(({ const Value t78787 = global(NM(14), SITE(48944)); ({ Arr* t78788 = array(2); t78788->push(Value(0.0)); spread(t78788, ({ const Value t78789 = ws_43139; ({ const Value t78790[] = {Value(function(w5202, "", 1, {}, 2))}; invoke(t78789, NM(16), SITE(48945), t78790, uint32_t(1)); }); })); const Value t78788r = invoke(t78787, NM(130), SITE(48946), t78788->a, uint32_t(t78788->n)); keep(t78788); t78788r; }); }));
(void)f5200(z_43140, (-in__43142), in__43142, Jmax(24.0, (num(y12_43141) * (truthy(r4_43137) ? 0.62 : 0.45))), y12_43141, r4_43137, put7_42472, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426, V5_42471, len3_42430);
if ((top3_43143 < (num(y12_43141) - 8.0))) {
for (Walk t78791(listed({Value(1.0), Value((-1.0))})); t78791.next();) { Value s2_43146 = t78791.now();
(void)({ double t78792 = (num(s2_43146) * in__43142); f5200(z_43140, t78792, ((num(s2_43146) * num(w_42428)) / 2.0), top3_43143, y12_43141, r4_43137, put7_42472, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426, V5_42471, len3_42430); });
}
} else {
for (Walk t78793(l_43138); t78793.next();) { Value q2_43147 = t78793.now();
{
const Value t78794 = listOf(get(q2_43147, NM(476), SITE(48947))); Value a2_43148 = element(t78794, 0.0); Value b_43149 = element(t78794, 1.0); Value d_43150 = element(t78794, 2.0); Value e_43151 = element(t78794, 3.0);
if ((less(b_43149, y12_43141, 0) && less(d_43150, Value(in__43142), 1))) {
for (Walk t78795(listed({Value(1.0), Value((-1.0))})); t78795.next();) { Value s2_43152 = t78795.now();
(void)({ double t78796 = (num(s2_43152) * Jmax(in__43142, (num(a2_43148) - 3.0))); double t78797 = (num(s2_43152) * num(add(d_43150, Value(3.0)))); double t78798 = (num(b_43149) - 3.0); f5200(z_43140, t78796, t78797, t78798, Value(Jmin(num(y12_43141), num(add(e_43151, Value(3.0))))), r4_43137, put7_42472, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426, V5_42471, len3_42430); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78799 = get(E2_42415, NM(145), SITE(48948)); !truthy(t78799) ? t78799 : Value(!truthy(tub_42679)); }))) {
{
double y02_43153 = (num(roof6_42676) - 1.5); double Y1_43154 = (h4_42429 * 1.02); double N8_43155 = std::ceil(((Y1_43154 - y02_43153) * kS_42432)); Value d_43156 = get(({ const Value t78800 = c2_42437; ({ const Value t78801[] = {Value(0.0), Value(0.0), Value(S44_42424), Value(std::ceil(sideY_42433))}; invoke(t78800, NM(242), SITE(48949), t78801, uint32_t(4)); }); }), NM(235), SITE(48950)); Value top3_43157 = Value(array());
double z0_43159 = 1000000000.0; double z1_43160 = (-1.0);
double dz_43161 = 4.0;
(void)({ N8_43155; undefined; });
{ double z_43164 = 0.0;
for (; less(Value(z_43164), len3_42430, 2); (void)(z_43164 = (z_43164 + dz_43161))) {
{
double t_43165 = 0.0;
{ double y_43166 = Jmin(Y1_43154, ((sideY_42433 - 6.0) / kS_42432));
for (; ({ double t78804 = y_43166; less(Value(t78804), add(roof6_42676, Value(5.0)), 1); }); (void)(y_43166 = (y_43166 - 1.5))) {
if (({ double t78805 = z_43164; f5203(t78805, y_43166, d_43156, sideY_42433, kS_42432, S44_42424); })) {
{
(void)(t_43165 = y_43166);
break;
}
}
} }
(void)({ const Value t78806 = top3_43157; ({ const Value t78807[] = {Value(t_43165)}; invoke(t78806, NM(2), SITE(48951), t78807, uint32_t(1)); }); });
if (truthy(t_43165)) {
{
(void)(z0_43159 = ({ double t78808 = z0_43159; Jmin(t78808, z_43164); }));
(void)(z1_43160 = ({ double t78809 = z1_43160; Jmax(t78809, z_43164); }));
}
}
}
} }
if ((z1_43160 >= 0.0)) {
{
Value e_43167 = get(({ const Value t78810 = c2_42437; ({ const Value t78811[] = {Value(0.0), Value(std::floor(sideY_42433)), Value(std::floor(tw_42434)), Value(std::floor(th2_42435))}; invoke(t78810, NM(242), SITE(48952), t78811, uint32_t(4)); }); }), NM(235), SITE(48953)); double W_2_43168 = std::floor(tw_42434);
double X_43169 = 0.0;
{ Value y_43176 = add(roof6_42676, Value(8.0));
for (; less(y_43176, Value(Y1_43154), 0); (void)(y_43176 = add(y_43176, Value(3.0)))) {
{
double py3_43177 = Jround(((th2_42435 - 2.0) - (num(y_43176) * kE_42436)));
if ((py3_43177 < 0.0)) {
break;
}
{ double x_43178 = std::floor((num(w_42428) * 0.54));
for (; ({ double t78814 = x_43178; (t78814 > X_43169); }); (x_43178 = (x_43178 - 1.0))) {
{
double px3_43179 = Jround(((tw_42434 / 2.0) + (x_43178 * kE_42436)));
if (((px3_43179 < W_2_43168) && less(element(e_43167, ((((py3_43177 * W_2_43168) + px3_43179) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43169 = x_43178);
break;
}
}
}
} }
}
} }
(void)(X_43169 = ({ double t78816 = ({ const double t78815 = X_43169; truthy(t78815) ? t78815 : (num(w_42428) * 0.3); }); Jmin(t78816, (num(w_42428) * 0.5)); }));
double H7_43170 = num(({ const Value t78817 = global(NM(14), SITE(48954)); ({ Arr* t78818 = array(1); spread(t78818, top3_43157); const Value t78818r = invoke(t78817, NM(130), SITE(48955), t78818->a, uint32_t(t78818->n)); keep(t78818); t78818r; }); }));
Box* run9_43171 = box(Value(0.0)); Box* best2_43172 = box(Value(0.0)); Box* end2_43173 = box(Value(0.0));
(void)({ const Value t78819 = top3_43157; ({ const Value t78820[] = {Value(function(w5204, "", 2, {roof6_42676, Value(H7_43170), Value(reinterpret_cast<uint64_t>(run9_43171), 0), top3_43157, Value(dz_43161), Value(reinterpret_cast<uint64_t>(best2_43172), 0), Value(reinterpret_cast<uint64_t>(end2_43173), 0)}, 2))}; invoke(t78819, NM(21), SITE(48956), t78820, uint32_t(1)); }); });
bool covered2_43174 = less(best2_43172->v, Value(70.0), 1); double wide4_43175 = (num(w_42428) * 0.54);
(void)f5200(Value((z0_43159 + 1.0)), (-wide4_43175), wide4_43175, y02_43153, Value(Y1_43154), Value(0.0), put7_42472, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426, V5_42471, len3_42430);
if (truthy(get(E2_42415, NM(1959), SITE(48957)))) {
for (Walk t78821(get(get(E2_42415, NM(1959), SITE(48958)), NM(1067), SITE(48959))); t78821.next();) { const Value t78822 = listOf(t78821.now()); Value a2_43182 = element(t78822, 0.0); Value b_43183 = element(t78822, 1.0); Value z_43184 = element(t78822, 2.0); Value zt_43185 = element(t78822, 3.0); Value t78823 = element(t78822, 4.0); if (t78823.undef()) t78823 = a2_43182; Value A3_43186 = t78823; Value t78824 = element(t78822, 5.0); if (t78824.undef()) t78824 = b_43183; Value B14_43187 = t78824;
{
Value q2_43188 = listed({listed({Value((-wide4_43175)), a2_43182, z_43184, A3_43186}), listed({Value(wide4_43175), a2_43182, z_43184, A3_43186}), listed({Value(wide4_43175), b_43183, zt_43185, B14_43187}), listed({Value((-wide4_43175)), b_43183, zt_43185, B14_43187})});
for (Walk t78825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78825.next();) { Value i_43189 = t78825.now();
(void)({ Value t78828 = listed({element(element(q2_43188, i_43189), 0.0), element(element(q2_43188, i_43189), 3.0), element(element(q2_43188, i_43189), 2.0)}); Value t78829 = ({ double t78826 = (-num(element(element(q2_43188, i_43189), 0.0))); f5106(Value(t78826), element(element(q2_43188, i_43189), 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }); f5107(t78828, t78829, Value(0.25), Value(2.0), ({ const Value t78827[] = {listed({Value(0.0), Value((num(z_43184) - num(zt_43185))), Value((num(B14_43187) - num(A3_43186)))})}; call(G.norm2_4753, undefined, t78827, uint32_t(1)); }), V5_42471, len3_42430); });
}
}
}
} else {
(void)f5200(Value((z1_43160 - 1.0)), (-wide4_43175), wide4_43175, y02_43153, Value(Y1_43154), Value(1.0), put7_42472, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426, V5_42471, len3_42430);
}
if (truthy(({ Value t78831; t78831 = ({ const Value t78832 = get(E2_42415, NM(1959), SITE(48960)); if (t78832.none()) goto L78830; get(t78832, NM(160), SITE(48961)); }); L78830: t78831; }))) {
{
const Value t78833 = listOf(get(get(E2_42415, NM(1959), SITE(48962)), NM(160), SITE(48963))); Value a2_43190 = element(t78833, 0.0); Value b_43191 = element(t78833, 1.0); Value x_43192 = element(t78833, 2.0);
{ double i_43193 = std::ceil((num(a2_43190) / dz_43161));
for (; less(Value((i_43193 * dz_43161)), b_43191, 0); (i_43193 = (i_43193 + 1.0))) {
{
Value s2_43194 = element(top3_43157, i_43193); Value t_43195 = element(top3_43157, (i_43193 + 1.0)); Value n4_43196 = ({ const Value t78835[] = {listed({Value(0.0), Value(dz_43161), Value((num(s2_43194) - num(t_43195)))})}; call(G.norm2_4753, undefined, t78835, uint32_t(1)); }); Value l_43197 = listed({listed({Value((-num(x_43192))), s2_43194, Value((i_43193 * dz_43161))}), listed({x_43192, s2_43194, Value((i_43193 * dz_43161))}), listed({x_43192, t_43195, Value(((i_43193 * dz_43161) + dz_43161))}), listed({Value((-num(x_43192))), s2_43194, Value((i_43193 * dz_43161))}), listed({x_43192, t_43195, Value(((i_43193 * dz_43161) + dz_43161))}), listed({Value((-num(x_43192))), t_43195, Value(((i_43193 * dz_43161) + dz_43161))})});
if (truthy(({ const Value t78836 = s2_43194; !truthy(t78836) ? t78836 : t_43195; }))) {
for (Walk t78837(l_43197); t78837.next();) { Value p_43198 = t78837.now();
(void)f5107(p_43198, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43196, V5_42471, len3_42430);
}
}
}
} }
}
}
if (truthy(({ Value t78839; t78839 = ({ const Value t78840 = get(E2_42415, NM(1959), SITE(48964)); if (t78840.none()) goto L78838; get(t78840, NM(621), SITE(48965)); }); L78838: t78839; }))) {
{
const Value t78841 = listOf(get(get(E2_42415, NM(1959), SITE(48966)), NM(621), SITE(48967))); Value z_43199 = element(t78841, 0.0); Value x_43200 = element(t78841, 1.0); Value a2_43201 = element(t78841, 2.0); Value b_43202 = element(t78841, 3.0); Value q2_43203 = listed({listed({Value((-num(x_43200))), a2_43201, z_43199}), listed({x_43200, a2_43201, z_43199}), listed({x_43200, b_43202, z_43199}), listed({Value((-num(x_43200))), b_43202, z_43199})});
for (Walk t78842(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78842.next();) { Value i_43204 = t78842.now();
(void)({ Value t78843 = element(q2_43203, i_43204); Value t78844 = listed({Value(0.0), Value(0.0)}); f5107(t78843, t78844, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42471, len3_42430); });
}
}
}
for (Walk t78845((covered2_43174 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78845.next();) { Value s2_43205 = t78845.now();
{
double x_43206 = (num(s2_43205) * (X_43169 - 2.0)); Value q2_43207 = listed({listed({Value(x_43206), Value(y02_43153), Value(0.0)}), listed({Value(x_43206), Value(y02_43153), len3_42430}), listed({Value(x_43206), Value(Y1_43154), len3_42430}), listed({Value(x_43206), Value(Y1_43154), Value(0.0)})});
for (Walk t78846(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78846.next();) { Value i_43208 = t78846.now();
(void)({ Value t78849 = element(q2_43207, i_43208); Value t78850 = ({ Value t78847 = element(element(q2_43207, i_43208), 2.0); f5105(t78847, element(element(q2_43207, i_43208), 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); }); f5107(t78849, t78850, Value(0.25), Value(0.0), listed({({ const Value t78848 = s2_43205; truthy(t78848) ? t78848 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42471, len3_42430); });
}
}
}
if (covered2_43174) {
{ double i_43209 = (({ Value t78852 = end2_43173->v; (num(t78852) - (num(best2_43172->v) / dz_43161)); }) + 1.0);
for (; ({ double t78853 = i_43209; less(Value(t78853), end2_43173->v, 0); }); (i_43209 = (i_43209 + 1.0))) {
{
Value a2_43210 = element(top3_43157, i_43209); Value b_43211 = element(top3_43157, (i_43209 + 1.0)); Value l_43212 = listed({listed({Value((-X_43169)), a2_43210, Value((i_43209 * dz_43161))}), listed({Value(X_43169), a2_43210, Value((i_43209 * dz_43161))}), listed({Value(X_43169), b_43211, Value(((i_43209 * dz_43161) + dz_43161))}), listed({Value((-X_43169)), a2_43210, Value((i_43209 * dz_43161))}), listed({Value(X_43169), b_43211, Value(((i_43209 * dz_43161) + dz_43161))}), listed({Value((-X_43169)), b_43211, Value(((i_43209 * dz_43161) + dz_43161))})});
for (Walk t78854(l_43212); t78854.next();) { Value p_43213 = t78854.now();
(void)({ Value t78856 = ({ Value t78855 = element(p_43213, 2.0); f5105(t78855, Value((num(element(p_43213, 1.0)) - 2.5)), kS_42432, S44_42424, sideY_42433, TT_42426); }); f5107(p_43213, t78856, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42471, len3_42430); });
}
}
} }
}
}
}
}
}
Value shine5_42705 = listed({Value((18.0 / S44_42424)), Value(((S44_42424 - 6.0) / TT_42426))}); Value rod4_42706 = listed({Value((32.0 / S44_42424)), Value(((S44_42424 - 6.0) / TT_42426))}); Value out__42707 = Value(function(w5205, "out_", 4, {}, 2)); Value back6_42709 = Value(function(w5209, "back6", 1, {Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426)}, 2));
for (Walk t78857(({ const Value t78858 = get(E2_42415, NM(1088), SITE(48968)); truthy(t78858) ? t78858 : Value(array()); })); t78857.next();) { Value g_43231 = t78857.now();
for (Walk t78859((truthy(get(g_43231, NM(844), SITE(48969))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78859.next();) { Value s2_43232 = t78859.now();
{
Value k_43233 = ({ const Value t78860 = get(g_43231, NM(152), SITE(48970)); !t78860.none() ? t78860 : Value(1.0); }); Value R6_43234 = ({ const Value t78861 = get(g_43231, NM(81), SITE(48971)); ({ const Value t78862[] = {Value(function(w5210, "", 1, {s2_43232}, 2))}; invoke(t78861, NM(16), SITE(48972), t78862, uint32_t(1)); }); });
{ double i_43240 = 0.0;
for (; ({ double t78864 = i_43240; (t78864 < (num(lengthOf(R6_43234, SITE(48973))) - 1.0)); }); (i_43240 = (i_43240 + 1.0))) {
for (Walk t78865(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43232, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43232))), Value(0.0), Value(0.0)})})})); t78865.next();) { const Value t78866 = listOf(t78865.now()); Value a2_43241 = element(t78866, 0.0); Value b_43242 = element(t78866, 1.0); Value n4_43243 = element(t78866, 2.0);
{
Value q2_43244 = listed({element(element(R6_43234, i_43240), a2_43241), element(element(R6_43234, i_43240), b_43242), element(element(R6_43234, (i_43240 + 1.0)), b_43242), element(element(R6_43234, (i_43240 + 1.0)), a2_43241)}); double u_43245 = ({ Value t78867 = element(element(q2_43244, 3.0), 2.0); (num(t78867) - num(element(element(q2_43244, 0.0), 2.0))); }); double y_43246 = ({ Value t78868 = element(element(q2_43244, 3.0), 1.0); (num(t78868) - num(element(element(q2_43244, 0.0), 1.0))); });
if (truthy(({ const Value t78869 = get(g_43231, NM(148), SITE(48974)); !truthy(t78869) ? t78869 : Value(!truthy(a2_43241)); }))) {
(void)f5208(q2_43244, Value(0.0), n4_43243, back6_42709, 1.0, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430);
} else {
(void)({ Value t78874 = (truthy(get(g_43231, NM(945), SITE(48975))) ? Value(0.25) : k_43233); Value t78875 = (truthy(get(g_43231, NM(945), SITE(48977))) ? ({ const Value t78870 = n4_43243; ({ const Value t78871[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t78870, NM(16), SITE(48976), t78871, uint32_t(1)); }); }) : (truthy(element(n4_43243, 2.0)) ? ({ const Value t78872[] = {listed({Value(0.0), Value(((-u_43245) * num(element(n4_43243, 2.0)))), Value((y_43246 * num(element(n4_43243, 2.0))))})}; call(G.norm2_4753, undefined, t78872, uint32_t(1)); }) : n4_43243)); f5208(q2_43244, t78874, t78875, ({ const Value t78873 = get(g_43231, NM(945), SITE(48978)); !truthy(t78873) ? t78873 : Value(function(w5212, "", 0, {rod4_42706}, 2)); }), MISSING, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430); });
}
}
}
} }
(void)({ Value t78879 = ({ const Value t78876 = R6_43234; ({ const Value t78877[] = {Value((-1.0))}; invoke(t78876, NM(81), SITE(48979), t78877, uint32_t(1)); }); }); Value t78880 = (truthy(get(g_43231, NM(945), SITE(48980))) ? Value(0.25) : k_43233); Value t78881 = listed({Value(0.0), Value((truthy(get(g_43231, NM(945), SITE(48981))) ? 0.001 : 1.0)), Value(0.0)}); f5208(t78879, t78880, t78881, ({ const Value t78878 = get(g_43231, NM(945), SITE(48982)); !truthy(t78878) ? t78878 : Value(function(w5213, "", 0, {rod4_42706}, 2)); }), MISSING, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430); });
}
}
}
if ((!truthy(get(E2_42415, NM(145), SITE(48983))) && !truthy(get(side8_42414, NM(294), SITE(48984))))) {
for (Walk t78882(pipes_42446); t78882.next();) { const Value t78883 = listOf(t78882.now()); Value x_43248 = element(t78883, 0.0); Value y_43249 = element(t78883, 1.0); Value r4_43250 = element(t78883, 2.0); Value ry_43251 = element(t78883, 3.0); Value both2_43252 = element(t78883, 4.0);
for (Walk t78884((truthy(both2_43252) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78884.next();) { Value s2_43253 = t78884.now();
{
Value T6_43254 = ({ const Value t78885 = get(E2_42415, NM(473), SITE(48985)); truthy(t78885) ? t78885 : Value(object()); }); double N8_43255 = 14.0; double X_43256 = (num(x_43248) * num(s2_43253)); double yy_43257 = Jmax(num(y_43249), num(add(base11_42675, Value(1.0))));
Value z_43258 = back0_42684;
if (({ Value t78886 = get(T6_43254, NM(493), SITE(48986)); !equal(t78886, ({ 0.0; undefined; })); })) {
(void)(z_43258 = get(T6_43254, NM(493), SITE(48987)));
} else {
{
while ((({ Value t78887 = z_43258; less(t78887, add(back0_42684, Value(60.0)), 0); }) && ({ Value t78888 = f5142(Value(yy_43257), z_43258, W9_42672, E2_42415, len3_42430); less(t78888, Value((std::fabs(num(x_43248)) + (num(r4_43250) * 0.6))), 0); }))) {
(void)(z_43258 = add(z_43258, Value(0.5)));
}
Value e_43263 = add(z_43258, Value(24.0));
Value q2_43264 = z_43258;
while ((less(q2_43264, e_43263, 0) && ({ Value t78889 = element(f5119(q2_43264, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676, bay4_42677), 1.0); less(t78889, add(y_43249, Value((num(ry_43251) * 0.5))), 1); }))) {
(void)(q2_43264 = add(q2_43264, Value(0.5)));
}
if (less(q2_43264, e_43263, 0)) {
(void)(z_43258 = q2_43264);
}
(void)(z_43258 = Value(({ Value t78891 = z_43258; (num(t78891) - num(({ const Value t78890 = get(T6_43254, NM(143), SITE(48988)); !t78890.none() ? t78890 : Value(2.0); }))); })));
}
}
Value z1_43259 = ({ Value t78893 = z_43258; add(t78893, ({ const Value t78892 = get(T6_43254, NM(85), SITE(48989)); truthy(t78892) ? t78892 : Value(26.0); })); }); bool dark5_43262 = equal(get(T6_43254, NM(152), SITE(48990)), Value(3.0));
{ double t_43269 = 0.0;
for (; (t_43269 < N8_43255); (t_43269 = (t_43269 + 1.0))) {
{
Value n0_43270 = listed({Value(std::cos((((t_43269 / N8_43255) * 2.0) * M_PI))), Value(std::sin((((t_43269 / N8_43255) * 2.0) * M_PI))), Value(0.0)}); Value n12_43271 = listed({Value(std::cos(((((t_43269 + 1.0) / N8_43255) * 2.0) * M_PI))), Value(std::sin(((((t_43269 + 1.0) / N8_43255) * 2.0) * M_PI))), Value(0.0)}); Value a2_43273 = f5215(t_43269, T6_43254, S44_42424, N8_43255, TT_42426); Value b_43274 = f5215((t_43269 + 1.0), T6_43254, S44_42424, N8_43255, TT_42426); Value B14_43275 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t78897 = listed({({ double t78895 = t_43269; f5214(t78895, 1.0, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), ({ double t78896 = (t_43269 + 1.0); f5214(t78896, 1.0, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), f5214((t_43269 + 1.0), 1.0, z1_43259, X_43256, N8_43255, r4_43250, y_43249, ry_43251), f5214(t_43269, 1.0, z1_43259, X_43256, N8_43255, r4_43250, y_43249, ry_43251)}); Value t78898 = (dark5_43262 ? null : listed({a2_43273, b_43274, b_43274, a2_43273})); f5216(t78897, t78898, (dark5_43262 ? 3.0 : 0.0), listed({n0_43270, n12_43271, n12_43271, n0_43270}), out__42707, put7_42472, V5_42471, len3_42430); });
(void)({ Value t78903 = listed({({ double t78899 = t_43269; f5214(t78899, 1.0, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), ({ double t78900 = (t_43269 + 1.0); f5214(t78900, 1.0, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), ({ double t78901 = (t_43269 + 1.0); f5214(t78901, 0.84, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), ({ double t78902 = t_43269; f5214(t78902, 0.84, z_43258, X_43256, N8_43255, r4_43250, y_43249, ry_43251); })}); Value t78904 = (dark5_43262 ? null : listed({shine5_42705, shine5_42705, shine5_42705, shine5_42705})); f5216(t78903, t78904, (dark5_43262 ? 3.0 : 0.0), listed({B14_43275, B14_43275, B14_43275, B14_43275}), out__42707, put7_42472, V5_42471, len3_42430); });
Value l_43276 = listed({listed({Value(X_43256), y_43249, add(z_43258, Value(0.5))}), ({ double t78905 = t_43269; f5214(t78905, 0.86, add(z_43258, Value(0.5)), X_43256, N8_43255, r4_43250, y_43249, ry_43251); }), ({ double t78906 = (t_43269 + 1.0); f5214(t78906, 0.86, add(z_43258, Value(0.5)), X_43256, N8_43255, r4_43250, y_43249, ry_43251); })});
for (Walk t78907((truthy(({ const Value t78908[] = {element(l_43276, 0.0), element(l_43276, 1.0), element(l_43276, 2.0), B14_43275}; call(out__42707, undefined, t78908, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t78907.next();) { Value i_43282 = t78907.now();
(void)({ Value t78909 = element(l_43276, i_43282); f5107(t78909, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43275, V5_42471, len3_42430); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42415, NM(173), SITE(48991)))) {
{
Value M_2_43283 = ({ Obj* t78910 = object(3); t78910->put(NM(4), Value(20.0)); t78910->put(NM(140), Value(13.0)); copyInto(t78910, get(E2_42415, NM(173), SITE(48992))); Value{t78910}; });
(void)({ const Value t78912 = M_2_43283; Value t78911 = get(t78912, NM(7), SITE(48993)); if (t78911.none()) { t78911 = Value((({ double t78916 = ({ Value t78915 = f5111(Value(({ Value t78913 = get(M_2_43283, NM(8), SITE(48995)); (num(t78913) - (num(get(M_2_43283, NM(140), SITE(48996))) * 0.3)); })), E2_42415); (num(t78915) * num(({ const Value t78914[] = {get(E2_42415, NM(142), SITE(48997)), Value((num(get(M_2_43283, NM(493), SITE(48998))) / num(len3_42430)))}; call(G.line6_4752, undefined, t78914, uint32_t(2)); }))); }); (t78916 + (num(get(M_2_43283, NM(4), SITE(48999))) / 2.0)); }) + 2.0)); set(t78912, NM(7), t78911, SITE(48994)); } t78911; });
double N8_43284 = 14.0; Value own10_43285 = ({ const Value t78917 = get(M_2_43283, NM(186), SITE(49000)); !truthy(t78917) ? t78917 : listed({Value((45.0 / S44_42424)), Value(((S44_42424 - 6.0) / TT_42426))}); }); Value k_43286 = (truthy(own10_43285) ? Value(5.0) : ({ const Value t78918 = get(M_2_43283, NM(152), SITE(49001)); !t78918.none() ? t78918 : Value(1.0); })); Value d_43287 = ({ const Value t78919 = get(M_2_43283, NM(550), SITE(49002)); truthy(t78919) ? t78919 : Value(9.0); }); Value foot8_43288 = ({ const Value t78921 = get(M_2_43283, NM(191), SITE(49003)); !t78921.none() ? t78921 : Value(({ Value t78920 = get(M_2_43283, NM(8), SITE(49004)); (num(t78920) - (num(get(M_2_43283, NM(140), SITE(49005))) * 0.3)); })); }); Value rim4_43289 = Value(function(w5217, "rim4", 3, {Value(N8_43284), M_2_43283}, 2)); double in__43290 = (({ Value t78923 = f5111(foot8_43288, E2_42415); (num(t78923) * num(({ const Value t78922[] = {get(E2_42415, NM(142), SITE(49006)), Value((num(get(M_2_43283, NM(493), SITE(49007))) / num(len3_42430)))}; call(G.line6_4752, undefined, t78922, uint32_t(2)); }))); }) - 3.0);
for (Walk t78924(listed({Value(1.0), Value((-1.0))})); t78924.next();) { Value s2_43299 = t78924.now();
{
Value m4_43300 = Value(function(w5219, "m4", 1, {s2_43299}, 2)); Value L5_43301 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43287) * 0.35))}), listed({Value(0.86), Value((num(d_43287) * 0.75))}), listed({Value(0.55), d_43287})});
{ double t_43305 = 0.0;
for (; (t_43305 < N8_43284); (t_43305 = (t_43305 + 1.0))) {
{

{ double i_43309 = 0.0;
for (; (i_43309 < 3.0); (i_43309 = (i_43309 + 1.0))) {
{
Value l_43310 = listed({listed({Value(t_43305), Value(i_43309)}), listed({Value((t_43305 + 1.0)), Value(i_43309)}), listed({Value((t_43305 + 1.0)), Value((i_43309 + 1.0))}), listed({Value(t_43305), Value((i_43309 + 1.0))})}); Value q2_43311 = ({ const Value t78927 = l_43310; ({ const Value t78928[] = {Value(function(w5221, "", 1, {m4_43300, rim4_43289, L5_43301, s2_43299}, 2))}; invoke(t78927, NM(16), SITE(49008), t78928, uint32_t(1)); }); }); Value ns_43312 = ({ const Value t78929 = l_43310; ({ const Value t78930[] = {Value(function(w5222, "", 1, {s2_43299, Value(N8_43284)}, 2))}; invoke(t78929, NM(16), SITE(49009), t78930, uint32_t(1)); }); });
for (Walk t78931((truthy(({ const Value t78932[] = {element(q2_43311, 0.0), element(q2_43311, 1.0), element(q2_43311, 2.0), ({ double t78933 = (t_43305 + 0.5); f5220(Value(t78933), Value(i_43309), s2_43299, N8_43284); })}; call(out__42707, undefined, t78932, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t78931.next();) { Value e_43317 = t78931.now();
(void)({ Value t78935 = element(q2_43311, e_43317); Value t78936 = (equal(k_43286, Value(5.0)) ? ({ const Value t78934 = own10_43285; truthy(t78934) ? t78934 : shine5_42705; }) : listed({Value(0.0), Value(0.0)})); Value t78937 = (equal(k_43286, Value(5.0)) ? Value(0.0) : k_43286); f5107(t78935, t78936, t78937, Value(0.0), element(ns_43312, e_43317), V5_42471, len3_42430); });
}
}
} }
for (Walk t78938(listed({listed({Value(1.0), Value(0.0), k_43286, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5223, "", 1, {s2_43299, M_2_43283, Value(S44_42424), Value(TT_42426)}, 2))}), listed({Value(0.55), d_43287, k_43286, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t78938.next();) { const Value t78939 = listOf(t78938.now()); Value f3_43319 = element(t78939, 0.0); Value dz_43320 = element(t78939, 1.0); Value kk_43321 = element(t78939, 2.0); Value n4_43322 = element(t78939, 3.0); Value uv_43323 = element(t78939, 4.0);
{
Value q2_43324 = ({ const Value t78942 = listed({listed({get(M_2_43283, NM(7), SITE(49010)), get(M_2_43283, NM(8), SITE(49011)), add(get(M_2_43283, NM(493), SITE(49012)), dz_43320)}), ({ const Value t78940[] = {f3_43319, dz_43320, Value(t_43305)}; call(rim4_43289, undefined, t78940, uint32_t(3)); }), ({ const Value t78941[] = {f3_43319, dz_43320, Value((t_43305 + 1.0))}; call(rim4_43289, undefined, t78941, uint32_t(3)); })}); ({ const Value t78943[] = {m4_43300}; invoke(t78942, NM(16), SITE(49013), t78943, uint32_t(1)); }); }); Value e_43325 = (equal(f3_43319, Value(0.84)) ? null : Value((equal(f3_43319, Value(1.0)) ? 0.0 : 3.0))); Value ns_43326 = listed({n4_43322, (equal(e_43325, null) ? n4_43322 : f5220(Value(t_43305), e_43325, s2_43299, N8_43284)), (equal(e_43325, null) ? n4_43322 : f5220(Value((t_43305 + 1.0)), e_43325, s2_43299, N8_43284))}); Value w3_43327 = (truthy(({ Arr* t78944 = array(2); spread(t78944, q2_43324); t78944->push(n4_43322); const Value t78944r = call(out__42707, undefined, t78944->a, uint32_t(t78944->n)); keep(t78944); t78944r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t78945(w3_43327); t78945.next();) { Value i_43328 = t78945.now();
(void)({ Value t78948 = element(q2_43324, i_43328); Value t78949 = (truthy(uv_43323) ? ({ const Value t78946[] = {element(q2_43324, i_43328)}; call(uv_43323, undefined, t78946, uint32_t(1)); }) : (equal(kk_43321, Value(5.0)) ? ({ const Value t78947 = own10_43285; truthy(t78947) ? t78947 : shine5_42705; }) : listed({Value(0.0), Value(0.0)}))); Value t78950 = (equal(kk_43321, Value(5.0)) ? Value(0.0) : kk_43321); f5107(t78948, t78949, t78950, Value(0.0), element(ns_43326, i_43328), V5_42471, len3_42430); });
}
}
}
}
} }
double x12_43302 = ({ Value t78951 = get(M_2_43283, NM(7), SITE(49014)); (num(t78951) - (num(get(M_2_43283, NM(4), SITE(49015))) * 0.3)); }); Value th__43303 = ({ const Value t78952 = get(M_2_43283, NM(270), SITE(49016)); truthy(t78952) ? t78952 : Value(3.0); });
if ((x12_43302 > in__43290)) {
(void)({ Value t78953 = listed({f5219(listed({Value(in__43290), foot8_43288, add(get(M_2_43283, NM(493), SITE(49017)), Value(1.0))}), s2_43299), f5219(listed({Value(x12_43302), foot8_43288, add(get(M_2_43283, NM(493), SITE(49018)), Value(1.0))}), s2_43299), f5219(listed({Value(x12_43302), add(foot8_43288, th__43303), add(get(M_2_43283, NM(493), SITE(49019)), Value(1.0))}), s2_43299), f5219(listed({Value(in__43290), add(foot8_43288, th__43303), add(get(M_2_43283, NM(493), SITE(49020)), Value(1.0))}), s2_43299)}); Value t78954 = (truthy(own10_43285) ? Value(3.0) : k_43286); f5208(t78953, t78954, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430); });
(void)({ Value t78957 = listed({f5219(listed({Value(in__43290), add(foot8_43288, th__43303), add(get(M_2_43283, NM(493), SITE(49021)), Value(1.0))}), s2_43299), f5219(listed({Value(x12_43302), add(foot8_43288, th__43303), add(get(M_2_43283, NM(493), SITE(49022)), Value(1.0))}), s2_43299), f5219(listed({Value(x12_43302), add(foot8_43288, th__43303), ({ Value t78955 = get(M_2_43283, NM(493), SITE(49023)); add(t78955, Value((num(d_43287) * 0.7))); })}), s2_43299), f5219(listed({Value(in__43290), add(foot8_43288, th__43303), ({ Value t78956 = get(M_2_43283, NM(493), SITE(49024)); add(t78956, Value((num(d_43287) * 0.7))); })}), s2_43299)}); Value t78958 = (truthy(own10_43285) ? Value(3.0) : k_43286); f5208(t78957, t78958, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430); });
(void)({ Value t78963 = listed({f5219(listed({Value(in__43290), foot8_43288, ({ Value t78959 = get(M_2_43283, NM(493), SITE(49025)); add(t78959, Value((num(d_43287) * 0.7))); })}), s2_43299), f5219(listed({Value(x12_43302), foot8_43288, ({ Value t78960 = get(M_2_43283, NM(493), SITE(49026)); add(t78960, Value((num(d_43287) * 0.7))); })}), s2_43299), f5219(listed({Value(x12_43302), add(foot8_43288, th__43303), ({ Value t78961 = get(M_2_43283, NM(493), SITE(49027)); add(t78961, Value((num(d_43287) * 0.7))); })}), s2_43299), f5219(listed({Value(in__43290), add(foot8_43288, th__43303), ({ Value t78962 = get(M_2_43283, NM(493), SITE(49028)); add(t78962, Value((num(d_43287) * 0.7))); })}), s2_43299)}); Value t78964 = (truthy(own10_43285) ? Value(3.0) : k_43286); f5208(t78963, t78964, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42707, put7_42472, shine5_42705, V5_42471, len3_42430); });
}
}
}
}
}
for (Walk t78965(({ Arr* t78966 = array(2); t78966->push(get(E2_42415, NM(390), SITE(49029))); spread(t78966, ({ const Value t78967 = get(E2_42415, NM(94), SITE(49030)); truthy(t78967) ? t78967 : Value(array()); })); Value{t78966}; })); t78965.next();) { Value g_43329 = t78965.now();
if (truthy(g_43329)) {
{
const Value t78970 = listOf(({ const Value t78968 = get(g_43329, NM(7), SITE(49031)); ({ const Value t78969[] = {Value(function(w5224, "", 1, {side8_42414}, 2))}; invoke(t78968, NM(16), SITE(49032), t78969, uint32_t(1)); }); })); Value z0_43330 = element(t78970, 0.0); Value z1_43331 = element(t78970, 1.0); double X_43332 = (num(get(g_43329, NM(4), SITE(49033))) / 2.0); Value y02_43333 = get(g_43329, NM(8), SITE(49034)); Value y12_43334 = ({ Value t78971 = get(g_43329, NM(8), SITE(49035)); add(t78971, get(g_43329, NM(174), SITE(49036))); }); Value box11_43335 = listed({listed({listed({Value((-X_43332)), y02_43333, z0_43330}), listed({Value(X_43332), y02_43333, z0_43330}), listed({Value(X_43332), y12_43334, z0_43330}), listed({Value((-X_43332)), y12_43334, z0_43330}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43332)), y12_43334, z0_43330}), listed({Value(X_43332), y12_43334, z0_43330}), listed({Value(X_43332), y12_43334, z1_43331}), listed({Value((-X_43332)), y12_43334, z1_43331}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43332), y02_43333, z1_43331}), listed({Value((-X_43332)), y02_43333, z1_43331}), listed({Value((-X_43332)), y12_43334, z1_43331}), listed({Value(X_43332), y12_43334, z1_43331}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43332), y02_43333, z0_43330}), listed({Value(X_43332), y02_43333, z1_43331}), listed({Value(X_43332), y12_43334, z1_43331}), listed({Value(X_43332), y12_43334, z0_43330}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43332)), y02_43333, z1_43331}), listed({Value((-X_43332)), y02_43333, z0_43330}), listed({Value((-X_43332)), y12_43334, z0_43330}), listed({Value((-X_43332)), y12_43334, z1_43331}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t78972(box11_43335); t78972.next();) { const Value t78973 = listOf(t78972.now()); Value a2_43337 = element(t78973, 0.0); Value b_43338 = element(t78973, 1.0); Value e_43339 = element(t78973, 2.0); Value d_43340 = element(t78973, 3.0); Value nn_43341 = element(t78973, 4.0); Value how_43342 = element(t78973, 5.0);
for (Walk t78974(listed({a2_43337, b_43338, e_43339, a2_43337, e_43339, d_43340})); t78974.next();) { Value p_43343 = t78974.now();
if (({ Value t78975 = get(g_43329, NM(152), SITE(49037)); !equal(t78975, ({ 0.0; undefined; })); })) {
(void)({ Value t78976 = listed({Value(0.0), Value(0.0)}); f5107(p_43343, t78976, get(g_43329, NM(152), SITE(49038)), Value(0.0), nn_43341, V5_42471, len3_42430); });
} else {
(void)({ Value t78979 = (equal(how_43342, Value(1.0)) ? ({ Value t78977 = element(p_43343, 0.0); f5106(t78977, element(p_43343, 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }) : (equal(how_43342, Value(2.0)) ? ({ double t78978 = (-num(element(p_43343, 0.0))); f5106(Value(t78978), element(p_43343, 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }) : listed({Value(0.0), Value(0.0)}))); double t78980 = ((equal(how_43342, Value(1.0)) || equal(how_43342, Value(2.0))) ? 0.0 : 1.0); f5107(p_43343, t78979, Value(t78980), Value((equal(how_43342, Value(1.0)) ? 1.0 : (equal(how_43342, Value(2.0)) ? 2.0 : 0.0))), nn_43341, V5_42471, len3_42430); });
}
}
}
}
}
}
}
}
}
Value man4_42473 = get(side8_42414, NM(363), SITE(49039)); Value fit5_42474 = ({ const Value t78984 = ({ Value t78982; t78982 = ({ const Value t78983 = get(E2_42415, NM(1956), SITE(49040)); if (t78983.none()) goto L78981; get(t78983, NM(1960), SITE(49041)); }); L78981: t78982; }); truthy(t78984) ? t78984 : get(E2_42415, NM(1960), SITE(49042)); });
if (truthy(({ const Value t78988 = ({ const Value t78987 = ({ const Value t78986 = ({ const Value t78985 = crew3_42422; truthy(t78985) ? t78985 : man4_42473; }); truthy(t78986) ? t78986 : fit5_42474; }); truthy(t78987) ? t78987 : get(side8_42414, NM(170), SITE(49043)); }); truthy(t78988) ? t78988 : get(E2_42415, NM(1951), SITE(49044)); }))) {
{
Value names6_43344 = Value(array());
(void)({ const Value t78989 = c2_42437; ({ const Value t78990[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78989, NM(118), SITE(49045), t78990, uint32_t(6)); }); });

double x02_43346 = ({ const double t79005 = ({ Value t79004 = ({ Value t78999 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t78999, ({ const Value t78998 = ({ const Value t78997 = ({ Value t78992; t78992 = ({ const Value t78993 = get(E2_42415, NM(1573), SITE(49046)); if (t78993.none()) goto L78991; get(t78993, NM(271), SITE(49047)); }); L78991: t78992; }); truthy(t78997) ? t78997 : ({ Value t78995; t78995 = ({ const Value t78996 = get(E2_42415, NM(1956), SITE(49048)); if (t78996.none()) goto L78994; get(t78996, NM(271), SITE(49049)); }); L78994: t78995; }); }); truthy(t78998) ? t78998 : TX(13); })); }); (num(t79004) * num(({ const Value t79003 = ({ Value t79001; t79001 = ({ const Value t79002 = get(E2_42415, NM(1956), SITE(49050)); if (t79002.none()) goto L79000; get(t79002, NM(7), SITE(49051)); }); L79000: t79001; }); truthy(t79003) ? t79003 : Value(0.0); }))); }); truthy(t79005) ? t79005 : 0.0; }); Value from4_43347 = ({ const Value t79006 = get(side8_42414, NM(123), SITE(49052)); !t79006.none() ? t79006 : Value(((-num(len3_42430)) / 2.0)); }); Value at__43348 = Value(object()); Value V32_43349 = Value(function(w5227, "V32", 1, {from4_43347}, 2)); Value N36_43350 = Value(function(w5228, "N36", 1, {}, 2));
for (Walk t79007(({ const Value t79008 = crew3_42422; truthy(t79008) ? t79008 : Value(array()); })); t79007.next();) { Value q2_43385 = t79007.now();
(void)({ Value t79009 = get(q2_43385, NM(800), SITE(49053)); f199(t79009, f5229(get(q2_43385, NM(504), SITE(49054)), Value(0.0), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430), q2_43385); });
}
for (Walk t79010(({ const Value t79011 = get(side8_42414, NM(170), SITE(49055)); truthy(t79011) ? t79011 : Value(array()); })); t79010.next();) { Value q2_43386 = t79010.now();
(void)({ Value t79013 = get(q2_43386, NM(800), SITE(49056)); f199(t79013, ({ Value t79012 = get(q2_43386, NM(504), SITE(49057)); f5229(t79012, get(q2_43386, NM(493), SITE(49058)), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430); }), q2_43386); });
}
if (truthy(({ const Value t79014 = man4_42473; !truthy(t79014) ? t79014 : Value(!truthy(get(man4_42473, NM(172), SITE(49059)))); }))) {
{
if (truthy(get(E2_42415, NM(1956), SITE(49060)))) {
(void)({ Value t79015 = get(man4_42473, NM(800), SITE(49061)); f199(t79015, f5229(get(man4_42473, NM(504), SITE(49062)), Value(x02_43346), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430), man4_42473); });
} else {
(void)({ Value t79016 = get(man4_42473, NM(800), SITE(49063)); f208(t79016, f5229(get(man4_42473, NM(504), SITE(49064)), Value(0.0), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430), man4_42473); });
}
}
}
Value tube8_43352 = Value(function(w5235, "tube8", 5, {at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, Value(S44_42424), Value(TT_42426), V5_42471, len3_42430}, 2)); Value wheel6_43353 = Value(function(w5236, "wheel6", 0, {at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, Value(S44_42424), Value(TT_42426), V5_42471, len3_42430}, 2));
Value pic4_43355 = Value(function(w5239, "pic4", 3, {N36_43350, V32_43349, put7_42472, Value(tw_42434), Value(kE_42436), Value(S44_42424), Value(sideY_42433), Value(th2_42435), Value(TT_42426), V5_42471, len3_42430}, 2));
if (truthy(fit5_42474)) {
(void)({ const Value t79017[] = {tube8_43352, wheel6_43353, Value(x02_43346), pic4_43355, (truthy(({ const Value t79019 = get(side8_42414, NM(484), SITE(49065)); !truthy(t79019) ? t79019 : trim_42417->v; })) ? ({ const Value t79018[] = {trim_42417->v}; call(G.css5_4750, undefined, t79018, uint32_t(1)); }) : TX(2742))}; call(fit5_42474, undefined, t79017, uint32_t(5)); });
}
if (truthy(get(E2_42415, NM(1951), SITE(49066)))) {
{
Value F6_43403 = f5229(Value(object()), Value(0.0), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430);
(void)({ const Value t79020 = E2_42415; ({ const Value t79021[] = {made(SHAPE(770), {tube8_43352, wheel6_43353, Value(function(w5240, "sheet", 3, {F6_43403}, 2)), pic4_43355, Value(function(w5244, "feet", 0, {feet4_42441, len3_42430}, 2))})}; invoke(t79020, NM(1951), SITE(49067), t79021, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79023 = ({ const Value t79022 = hood_42450->v; !truthy(t79022) ? t79022 : Hd_42451; }); !truthy(t79023) ? t79023 : liftH_42465; }))) {
{
Value m3_43424 = get(hood_42450->v, NM(302), SITE(49068));
(void)(hood_42450->v = made(SHAPE(771), {Value(((-((num(len3_42430) / 2.0) - num(m3_43424))) / 100.0)), Value((num(get(hood_42450->v, NM(191), SITE(49069))) / 100.0)), ({ const Value t79024 = get(get(E2_42415, NM(164), SITE(49070)), NM(158), SITE(49071)); !t79024.none() ? t79024 : Value(0.24); }), ({ const Value t79025 = get(get(E2_42415, NM(164), SITE(49072)), NM(145), SITE(49073)); truthy(t79025) ? t79025 : Value(0.0); }), ({ const Value t79026 = global(NM(122), SITE(49074)); ({ const Value t79027[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43424) - 2.0) / 5.0)))}), Value(function(w5247, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42467), 0), len3_42430, m3_43424, liftH_42465, Ol_42438}, 2))}; invoke(t79026, NM(123), SITE(49075), t79027, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42450->v)) {
{
double m3_43431 = (num(get(hood_42450->v, NM(302), SITE(49076))) / 100.0); double y02_43432 = f5248(get(hood_42450->v, NM(302), SITE(49077)), len3_42430, Ol_42438);
double a2_43434 = 0.34;
while (((a2_43434 > 0.15) && (f5249(a2_43434, m3_43431, y02_43432, hood_42450, len3_42430, Ol_42438) > 0.37))) {
(void)(a2_43434 = (a2_43434 - 0.02));
}
while (((a2_43434 < 1.3) && (f5249(a2_43434, m3_43431, y02_43432, hood_42450, len3_42430, Ol_42438) < 0.13))) {
(void)(a2_43434 = (a2_43434 + 0.03));
}
(void)(hood_42450->v = made(SHAPE(772), {Value((-((num(len3_42430) / 200.0) - m3_43431))), Value(((y02_43432 + a2_43434) - 0.34))}));
}
}
}
if (truthy(({ Value t79029; t79029 = ({ const Value t79030 = get(E2_42415, NM(1955), SITE(49078)); if (t79030.none()) goto L79028; get(t79030, NM(287), SITE(49079)); }); L79028: t79029; }))) {
(void)(hood_42450->v = made(SHAPE(773), {Value((({ Value t79031 = element(get(get(E2_42415, NM(1955), SITE(49080)), NM(287), SITE(49081)), 0.0); (num(t79031) - (num(len3_42430) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42415, NM(1955), SITE(49082)), NM(287), SITE(49083)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79032 = element(get(get(E2_42415, NM(1955), SITE(49084)), NM(287), SITE(49085)), 2.0); truthy(t79032) ? t79032 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79034; t79034 = ({ const Value t79035 = more8_42419->v; if (t79035.none()) goto L79033; get(t79035, NM(143), SITE(49086)); }); L79033: t79034; }))) {
(void)({ const Value t79036 = more8_42419->v; ({ const Value t79037[] = {made(SHAPE(774), {put7_42472, c2_42437, Value(S44_42424), Value(TT_42426), len3_42430, Value(function(w5250, "top", 1, {Ol_42438, Value(h4_42429), len3_42430}, 2))})}; invoke(t79036, NM(143), SITE(49087), t79037, uint32_t(1)); }); });
}
Value tex2_42475 = ({ const Value t79038 = gl_42413; ({ const Value t79039[] = {Value(S44_42424), Value(TT_42426)}; invoke(t79038, NM(1434), SITE(49088), t79039, uint32_t(2)); }); });
(void)({ const Value t79040 = gl_42413; ({ const Value t79041[] = {tex2_42475, get(c2_42437, NM(1618), SITE(49089))}; invoke(t79040, NM(204), SITE(49090), t79041, uint32_t(2)); }); });

Value tails2_42478 = f5252(note2_42442, 1.0, V5_42471, len3_42430, E2_42415); Value high4_42479 = ({ const Value t79042 = tails2_42478; ({ const Value t79043[] = {Value(function(w5254, "", 1, {}, 2))}; invoke(t79042, NM(70), SITE(49091), t79043, uint32_t(1)); }); });
if (truthy(({ const Value t79047 = ({ const Value t79044 = lengthOf(high4_42479, SITE(49092)); !truthy(t79044) ? t79044 : Value(!truthy(get(E2_42415, NM(212), SITE(49093)))); }); !truthy(t79047) ? t79047 : Value(!truthy(({ const Value t79045 = tails2_42478; ({ const Value t79046[] = {Value(function(w5255, "", 1, {}, 2))}; invoke(t79045, NM(73), SITE(49094), t79046, uint32_t(1)); }); }))); }))) {
{
Value o_43469 = ({ const Value t79048 = high4_42479; ({ const Value t79049[] = {Value(function(w5256, "", 2, {}, 2))}; invoke(t79048, NM(132), SITE(49095), t79049, uint32_t(1)); }); }); const Value t79053 = listOf(({ double t79052 = ({ double t79050 = std::fabs(num(get(o_43469, NM(7), SITE(49096)))); (t79050 - Jmin(0.05, (num(get(o_43469, NM(61), SITE(49097))) * 0.5))); }); f5251(t79052, ({ Value t79051 = get(o_43469, NM(8), SITE(49098)); (num(t79051) - (num(get(o_43469, NM(61), SITE(49099))) * 0.45)); }), 1.0, undefined, V5_42471, len3_42430, E2_42415); })); Value x_43470 = element(t79053, 0.0); Value y_43471 = element(t79053, 1.0); Value z_43472 = element(t79053, 2.0);
(void)({ const Value t79054 = tails2_42478; ({ const Value t79055[] = {made(SHAPE(775), {TX(144), x_43470, y_43471, Value(Jmin(0.05, (num(get(o_43469, NM(61), SITE(49100))) * 0.5))), z_43472})}; invoke(t79054, NM(2), SITE(49101), t79055, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79056 = gl_42413; ({ const Value t79057[] = {TX(2743), ({ const Value t79058[] = {V5_42471}; construct(global(NM(205), SITE(49102)), t79058, uint32_t(1)); })}; invoke(t79056, NM(1889), SITE(49103), t79057, uint32_t(2)); }); }), tex2_42475, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42430) / 100.0)), Value((num(w_42428) / 100.0)), Value((h4_42429 / 100.0)), Value(!!truthy(get(E2_42415, NM(212), SITE(49104)))), Value(!!truthy(get(E2_42415, NM(393), SITE(49105)))), Value(!!truthy(crew3_42422)), Value((num(({ const Value t79064 = ({ const Value t79063 = get(E2_42415, NM(212), SITE(49106)); !truthy(t79063) ? t79063 : ({ Value t79062 = G.LONG_399; element(t79062, ({ Value t79060; t79060 = ({ const Value t79061 = more8_42419->v; if (t79061.none()) goto L79059; get(t79061, NM(1950), SITE(49107)); }); L79059: t79060; })); }); }); truthy(t79064) ? t79064 : Value(0.0); })) / 100.0)), hood_42450->v, lid6_42466, ({ const Value t79065 = body3_42416; ({ const Value t79066[] = {Value(function(w5257, "", 1, {}, 2))}; invoke(t79065, NM(16), SITE(49108), t79066, uint32_t(1)); }); }), ({ const Value t79068 = ({ const Value t79067 = trim_42417->v; truthy(t79067) ? t79067 : body3_42416; }); ({ const Value t79069[] = {Value(function(w5258, "", 1, {}, 2))}; invoke(t79068, NM(16), SITE(49109), t79069, uint32_t(1)); }); }), tails2_42478, f5252(notef_42443, (-1.0), V5_42471, len3_42430, E2_42415), ({ const Value t79070 = get(side8_42414, NM(236), SITE(49110)); ({ const Value t79071[] = {Value(function(w5259, "", 1, {len3_42430}, 2))}; invoke(t79070, NM(16), SITE(49111), t79071, uint32_t(1)); }); }), feet4_42441, Value(function(w5260, "free", 0, {gl_42413, tex2_42475}, 2))});
}
// function 144477
Value w5133(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value p_42797 = c[0]; 
return ({ Value t79407 = element(p_42797, 0.0); f5106(t79407, element(p_42797, 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// P15 144678
Value f5187(double t_43016, double x_43017, Value sx_43008, Value r4_43006, Value a2_42991) { 
return listed({Value((num(sx_43008) * x_43017)), add(r4_43006, Value((num(r4_43006) * std::sin(t_43016)))), ({ Value t79616 = get(a2_42991, NM(7), SITE(49391)); add(t79616, Value((num(r4_43006) * std::cos(t_43016)))); })});
}
// function 144912
Value w5231(const Call& c) { (void)c;   const Value x03_43363 = c.fn->held_()[0];  Value p_43378 = c[0]; 
return listed({add(element(p_43378, 0.0), x03_43363), element(p_43378, 1.0), element(p_43378, 2.0)});
}
// function 148158
Value w5315(const Call& c) { (void)c;     Value a2_43920 = c[0]; Value b2_43921 = c[1]; 
return Value(({ Value t80672 = get(b2_43921, NM(550), SITE(50080)); (num(t80672) - num(get(a2_43920, NM(550), SITE(50081)))); }));
}
// table11 155550
Value w5384(const Call& c) { (void)c;     Value t_44502 = c[0]; Value r4_44503 = restArgs(c, 1); 
Value s2_44504 = ({ const Value t81963 = r4_44503; ({ const Value t81964[] = {TX(2)}; invoke(t81963, NM(17), SITE(50965), t81964, uint32_t(1)); }); });
return (truthy(s2_44504) ? glue({TX(2857), t_44502, TX(2858), s2_44504, TX(2859)}) : TX(2));
}
// lean4 156522
Value f5436(Value m3_44805, Value o_44806, double ox_44807, double oy_44808, Value S44_44809) { 
if (truthy(S44_44809)) {
{
double d_44810 = (Jmin(0.1, ox_44807) * 0.6);
(void)({ const Value t82500 = m3_44805; const Value t82502 = get(t82500, NM(296), SITE(51310)); const Value t82503 = add(t82502, Value((({ Value t82504 = get(m3_44805, NM(103), SITE(51312)); less(t82504, get(o_44806, NM(103), SITE(51313)), 1); }) ? d_44810 : (-Jmin(d_44810, Jmax(0.0, num(get(m3_44805, NM(296), SITE(51311))))))))); set(t82500, NM(296), t82503, SITE(51314)); t82503; });
}
} else {
{
double x_44811 = (Jmin(0.03, (oy_44808 / 2.0)) * (({ Value t82505 = get(m3_44805, NM(8), SITE(51315)); less(t82505, get(o_44806, NM(8), SITE(51316)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82506 = m3_44805; const Value t82508 = get(t82506, NM(8), SITE(51317)); const Value t82509 = add(t82508, Value(x_44811)); set(t82506, NM(8), t82509, SITE(51318)); t82509; });
(void)({ const Value t82511 = add(({ const Value t82510 = get(m3_44805, NM(2047), SITE(51319)); truthy(t82510) ? t82510 : Value(0.0); }), Value(x_44811)); set(m3_44805, NM(2047), t82511, SITE(51320)); t82511; });
}
}
return undefined;
}
// function 164455
Value w5466(const Call& c) { (void)c;   Box* m3_45008 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45016 = c[0]; 
return Value(({ Value t82870 = get(m3_45008->v, NM(2059), SITE(51597)); less(t82870, element(q2_45016, 0.0), 0); }));
}
// function 164646
Value w5489(const Call& c) { (void)c;     Value a2_45144 = c[0]; Value q2_45145 = c[1]; 
return add(({ Value t83060 = ({ Value t83059 = add(a2_45144, element(q2_45145, 0.0)); add(t83059, element(q2_45145, 1.0)); }); add(t83060, element(q2_45145, 2.0)); }), Value(5.0));
}
// plan9 170925
Value f5574(Value s2_45628, Value c2_45629, Value k_45630, Value base11_45631, Box* ready7_45443, Box* ch2_45448, Box* cap5_45459, Box* cond2_45450, Box* ours3_45452, Box* sec7_45464, Box* par_45465, Box* money2_45461, Box* stamp3_45441, Box* needs2_45466, Value K2_45428, Box* GEAR2_45432) { Globals& G = *now_; 
Value q2_45632 = element(G.KITS_130, k_45630); Value mine7_45633 = ({ const Value t84023 = f5586(s2_45628); ({ const Value t84024[] = {Value(function(w5575, "", 1, {k_45630}, 2))}; invoke(t84023, NM(70), SITE(52743), t84024, uint32_t(1)); }); }); Value off3_45634 = (truthy(f5590(s2_45628, c2_45629, stamp3_45441)) ? (truthy(get(c2_45629, NM(2173), SITE(52747))) ? TX(3097) : (({ Value t84028 = ({ Value t84026; t84026 = ({ const Value t84027 = get(s2_45628, NM(2174), SITE(52744)); if (t84027.none()) goto L84025; get(t84027, NM(220), SITE(52745)); }); L84025: t84026; }); equal(t84028, get(c2_45629, NM(80), SITE(52746))); }) ? TX(3114) : TX(2))) : TX(3084)); Value donors_45635 = ({ const Value t84029 = get(s2_45628, NM(1508), SITE(52748)); ({ const Value t84030[] = {Value(function(w5576, "", 1, {c2_45629, q2_45632, Value(reinterpret_cast<uint64_t>(ready7_45443), 0), s2_45628}, 2))}; invoke(t84029, NM(70), SITE(52749), t84030, uint32_t(1)); }); }); Value g_45636 = get(base11_45631, NM(2170), SITE(52750));
if (truthy(lengthOf(mine7_45633, SITE(52751)))) {
(void)({ const Value t84031 = g_45636; ({ const Value t84032[] = {made(SHAPE(848), {TX(3115), TX(3116), ({ const Value t84033 = mine7_45633; ({ const Value t84034[] = {Value(function(w5577, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45448), 0), c2_45629, Value(reinterpret_cast<uint64_t>(cap5_45459), 0), q2_45632, Value(reinterpret_cast<uint64_t>(cond2_45450), 0), off3_45634}, 2))}; invoke(t84033, NM(16), SITE(52752), t84034, uint32_t(1)); }); })})}; invoke(t84031, NM(2), SITE(52753), t84032, uint32_t(1)); }); });
}
(void)({ const Value t84035 = g_45636; ({ const Value t84036[] = {made(SHAPE(848), {(truthy(lengthOf(mine7_45633, SITE(52754))) ? TX(3117) : TX(3118)), (truthy(lengthOf(mine7_45633, SITE(52755))) ? TX(2) : TX(3119)), ({ Arr* t84037 = array(2); spread(t84037, ({ const Value t84038 = listed({TX(3120), TX(3121)}); ({ const Value t84039[] = {Value(function(w5578, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45448), 0), q2_45632, c2_45629, k_45630, s2_45628, off3_45634}, 2))}; invoke(t84038, NM(16), SITE(52756), t84039, uint32_t(1)); }); })); spread(t84037, ({ const Value t84040 = donors_45635; ({ const Value t84041[] = {Value(function(w5579, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45448), 0), Value(reinterpret_cast<uint64_t>(ours3_45452), 0), c2_45629, k_45630, q2_45632, s2_45628, off3_45634}, 2))}; invoke(t84040, NM(16), SITE(52757), t84041, uint32_t(1)); }); })); Value{t84037}; })})}; invoke(t84035, NM(2), SITE(52758), t84036, uint32_t(1)); }); });
(void)({ const Value t84042 = g_45636; ({ const Value t84043[] = {({ Value t84044 = Value(array()); f5649(k_45630, t84044, (truthy(lengthOf(mine7_45633, SITE(52759))) ? TX(3019) : TX(2)), Value(false), money2_45461); })}; invoke(t84042, NM(2), SITE(52760), t84043, uint32_t(1)); }); });
return ({ Obj* t84045 = object(6); copyInto(t84045, base11_45631); t84045->put(NM(673), Value(0.0)); t84045->put(NM(107), get(q2_45632, NM(91), SITE(52761))); t84045->put(NM(39), ({ const Value t84046 = glue({get(q2_45632, NM(39), SITE(52762)), TX(67), f5651(s2_45628, c2_45629, get(q2_45632, NM(1136), SITE(52763)), needs2_45466, par_45465, K2_45428, sec7_45464, GEAR2_45432)}); invoke(t84046, NM(328), SITE(52764), nullptr, uint32_t(0)); })); t84045->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45629, NM(80), SITE(52765))))})); t84045->put(NM(1997), listed({listed({TX(3091), glue({({ const Value t84047[] = {({ const Value t84048[] = {get(c2_45629, NM(495), SITE(52766))}; call(par_45465->v, undefined, t84048, uint32_t(1)); })}; call(sec7_45464->v, undefined, t84047, uint32_t(1)); }), TX(2837)})}), listed({TX(3122), glue({({ const Value t84049[] = {({ const Value t84050[] = {get(q2_45632, NM(1136), SITE(52767))}; call(par_45465->v, undefined, t84050, uint32_t(1)); })}; call(sec7_45464->v, undefined, t84049, uint32_t(1)); }), TX(2837)})}), listed({TX(3123), Value(toStr(({ const Value t84051[] = {k_45630}; call(G.eveningsOf_5657, undefined, t84051, uint32_t(1)); })))}), listed({TX(3124), ({ const Value t84052[] = {({ const Value t84053[] = {k_45630}; call(G.partsOf2_5656, undefined, t84053, uint32_t(1)); })}; call(money2_45461->v, undefined, t84052, uint32_t(1)); })})})); Value{t84045}; });
}
// function 174370
Value w5866(const Call& c) { (void)c;     Value g_46591 = c[0]; 
return add(TX(3610), g_46591);
}
// function 175013
Value w5920(const Call& c) { (void)c;     Value x_46823 = c[0]; 
return get(x_46823, NM(2089), SITE(56530));
}
// function 175380
Value w5994(const Call& c) { Globals& G = *now_; (void)c;     Value i_47005 = c[0]; 
return element(get(element(G.T5_5721, i_47005), NM(2021), SITE(57189)), 2.0);
}
// function 177063
Value w6096(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47402 = c[0]; 
return ({ const Value t89515[] = {p3_47402, Value(0.14), TX(4222)}; call(G.spanner_2439, undefined, t89515, uint32_t(3)); });
}
// at 177405
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47489 = num(c.fn->held_()[0]); const Value a2_47486 = c.fn->held_()[1]; const Value c2_47484 = c.fn->held_()[2]; const Value x_47492 = c.fn->held_()[3]; const double d_47491 = num(c.fn->held_()[4]); const Value ex_47490 = c.fn->held_()[5]; const Value y02_47493 = c.fn->held_()[6]; const Value up6_47488 = c.fn->held_()[7];  Value t_47497 = c[0]; 
if (less(t_47497, Value(cut3_47489), 3)) {
{
Value q2_47500 = ({ const Value t89679 = a2_47486; ({ const Value t89680[] = {t_47497}; invoke(t89679, NM(81), SITE(57898), t89680, uint32_t(1)); }); });
for (Walk t89681(get(q2_47500, NM(2412), SITE(57899))); t89681.next();) { Value m4_47501 = t89681.now();
(void)({ const Value t89682 = get(c2_47484, NM(425), SITE(57900)); set(m4_47501, NM(425), t89682, SITE(57901)); t89682; });
}
return q2_47500;
}
}
double run9_47498 = ({ Value t89685 = ({ const Value t89683[] = {t_47497, Value(0.6), Value(0.75)}; call(G.S24_6038, undefined, t89683, uint32_t(3)); }); (num(t89685) * (1.0 - (0.55 * num(({ const Value t89684[] = {t_47497, Value(1.5), Value(cut3_47489)}; call(G.S24_6038, undefined, t89684, uint32_t(3)); }))))); }); Value m3_47499 = ({ const Value t89686[] = {t_47497, get(c2_47484, NM(425), SITE(57902)), x_47492, Value(d_47491), made(SHAPE(181), {(less(t_47497, Value(0.7), 0) ? TX(4240) : ({ 0.0; undefined; }))})}; call(G.lies2_6045, undefined, t89686, uint32_t(5)); });
if (less(t_47497, Value(0.7), 0)) {
(void)({ const Value t89687[] = {m3_47499, add(ex_47490, Value((d_47491 * 0.12))), add(y02_47493, Value((0.03 * num(({ const Value t89688[] = {Value(Jmin(num(t_47497), 0.6)), Value(0.02)}; call(G.swing2_6026, undefined, t89688, uint32_t(2)); })))))}; call(G.reach7_6041, undefined, t89687, uint32_t(3)); });
} else {
(void)({ const Value t89689[] = {m3_47499, add(ex_47490, Value((d_47491 * 0.5))), Value((G.LIE_6040 + 0.34))}; call(G.reach7_6041, undefined, t89689, uint32_t(3)); });
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47488}), listed({m3_47499}), listed({({ const Value t89690[] = {x_47492, Value(d_47491)}; call(G.board8_6042, undefined, t89690, uint32_t(2)); })}), listed({Value(function(w6122, "", 1, {ex_47490, t_47497, Value(run9_47498), y02_47493}, 2))})});
}
// function 178001
Value w6179(const Call& c) { (void)c;   const Value d_47693 = c.fn->held_()[0];  Value q2_47700 = c[0]; 
return Value(double(i32((num(q2_47700) * (0.2 + (0.8 * num(d_47693))))) | i32(0.0)));
}
// function 178262
Value w6197(const Call& c) { (void)c;     Value p2_47755 = c[0]; 
return ({ const Value t90309 = p2_47755; ({ const Value t90310[] = {Value(0.19), Value(0.79), Value(function(w6198, "", 1, {}, 2))}; invoke(t90309, NM(664), SITE(58227), t90310, uint32_t(3)); }); });
}
// function 178736
Value w6241(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47939 = c[0]; 
(void)({ const Value t90792 = p2_47939; ({ const Value t90793[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t90792, NM(239), SITE(58491), t90793, uint32_t(3)); }); });
(void)({ const Value t90794 = p2_47939; ({ const Value t90795[] = {TX(4429), ({ const Value t90796 = p2_47939; ({ const Value t90797[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t90798[] = {TX(4430)}; call(dim15_47868, undefined, t90798, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t90799[] = {TX(4431)}; call(dim15_47868, undefined, t90799, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90800[] = {TX(4289)}; call(dim15_47868, undefined, t90800, uint32_t(1)); })})}; invoke(t90796, NM(127), SITE(58492), t90797, uint32_t(7)); }); })}; invoke(t90794, NM(550), SITE(58493), t90795, uint32_t(2)); }); });
(void)({ const Value t90801 = p2_47939; ({ const Value t90802[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t90803[] = {TX(1900)}; call(dim15_47868, undefined, t90803, uint32_t(1)); })}; invoke(t90801, NM(61), SITE(58494), t90802, uint32_t(5)); }); });
return undefined;
}
// function 178870
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const double L5_47871 = num(c.fn->held_()[0]); const Value X_47859 = c.fn->held_()[1]; const Value P15_47856 = c.fn->held_()[2]; const Value k_47858 = c.fn->held_()[3]; const Value dim15_47868 = c.fn->held_()[4]; const Value D11_47866 = c.fn->held_()[5]; const bool sn_47872 = truthy(c.fn->held_()[6]); const Value d_47867 = c.fn->held_()[7];  Value p2_47980 = c[0]; 
double e_47981 = Jmax(0.4, ((L5_47871 - (num(({ const Value t91048[] = {get(P15_47856, NM(2328), SITE(58581))}; call(X_47859, undefined, t91048, uint32_t(1)); })) / num(k_47858))) + 0.3));
(void)({ const Value t91049 = p2_47980; ({ const Value t91050[] = {Value(0.0), Value(0.0), Value(e_47981), Value(2.3), ({ const Value t91051[] = {({ const Value t91052[] = {({ const Value t91053[] = {get(D11_47866, NM(621), SITE(58582))}; call(G.hex13_6128, undefined, t91053, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6126, undefined, t91052, uint32_t(3)); })}; call(dim15_47868, undefined, t91051, uint32_t(1)); })}; invoke(t91049, NM(61), SITE(58583), t91050, uint32_t(5)); }); });
{ double y_47982 = 0.2;
for (; (y_47982 < 2.2); (void)(y_47982 = (y_47982 + 0.2))) {
(void)({ const Value t91055 = p2_47980; ({ const Value t91056[] = {listed({listed({Value(0.0), Value(y_47982)}), listed({Value(e_47981), Value(y_47982)})}), TX(4484), Value(0.008)}; invoke(t91055, NM(117), SITE(58584), t91056, uint32_t(3)); }); });
} }
(void)({ const Value t91057 = p2_47980; ({ const Value t91058[] = {Value((-0.12)), Value(2.28), Value((e_47981 + 0.2)), Value(0.13), ({ const Value t91059[] = {(sn_47872 ? TX(4379) : TX(4485))}; call(dim15_47868, undefined, t91059, uint32_t(1)); })}; invoke(t91057, NM(61), SITE(58585), t91058, uint32_t(5)); }); });
(void)({ const Value t91060 = p2_47980; ({ const Value t91061[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91062[] = {get(D11_47866, NM(1073), SITE(58586))}; call(dim15_47868, undefined, t91062, uint32_t(1)); })}; invoke(t91060, NM(61), SITE(58587), t91061, uint32_t(5)); }); });
if ((e_47981 > 0.75)) {
{
(void)({ const Value t91063 = p2_47980; ({ const Value t91064[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91065[] = {get(D11_47866, NM(328), SITE(58588))}; call(dim15_47868, undefined, t91065, uint32_t(1)); })}; invoke(t91063, NM(61), SITE(58589), t91064, uint32_t(5)); }); });
(void)({ const Value t91066 = p2_47980; ({ const Value t91067[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_47867, Value(0.4), 0) ? TX(4486) : ({ const Value t91068[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_47868, undefined, t91068, uint32_t(1)); }))}; invoke(t91066, NM(61), SITE(58590), t91067, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179829
Value w6324(const Call& c) { (void)c;   const Value p2_48155 = c.fn->held_()[0];  const Value t91641 = listOf(c[0]); Value a2_48156 = element(t91641, 0.0); Value b_48157 = element(t91641, 1.0); Value h4_48158 = element(t91641, 2.0); 
(void)({ const Value t91642 = p2_48155; ({ const Value t91643[] = {Value((num(b_48157) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48156, Value(0.0)}; invoke(t91642, NM(61), SITE(58932), t91643, uint32_t(6)); }); });
(void)({ const Value t91644 = p2_48155; ({ const Value t91645[] = {b_48157, Value(0.15), Value(0.022), TX(4576), Value(0.0)}; invoke(t91644, NM(171), SITE(58933), t91645, uint32_t(5)); }); });
(void)({ const Value t91646 = p2_48155; ({ const Value t91647[] = {Value((num(b_48157) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48158, Value(0.0)}; invoke(t91646, NM(61), SITE(58934), t91647, uint32_t(6)); }); });
return undefined;
}
// function 180635
Value w6360(const Call& c) { (void)c;     Value p2_48271 = c[0]; 
return f6341(p2_48271, undefined);
}
// service 181457
Value f6562(Value c2_48959) { Globals& G = *now_; 
const Value t93265 = c2_48959; needObject(t93265); Value G22_48960 = get(t93265, NM(703), SITE(59933)); Value d_48961 = ({ const Value t93266[] = {G22_48960}; call(G.side7_6256, undefined, t93266, uint32_t(1)); }); Value mx_48962 = ({ const Value t93267[] = {G22_48960}; call(G.lean5_6257, undefined, t93267, uint32_t(1)); }); Value ex_48963 = ({ const Value t93268[] = {get(G22_48960, NM(2133), SITE(59934)), Value((num(get(G22_48960, NM(186), SITE(59935))) - 1.35)), add(get(G22_48960, NM(186), SITE(59936)), Value(1.35))}; call(G.clamp51_6246, undefined, t93268, uint32_t(3)); }); bool lift6_48964 = equal(get(c2_48959, NM(425), SITE(59937)), TX(3159)); double up6_48965 = (lift6_48964 ? 1.62 : 0.0); double F6_48966 = (lift6_48964 ? 0.0 : (-G.DEEP5_5997)); double cut3_48967 = 2.5; Value wx_48968 = add(ex_48963, Value((less(ex_48963, get(G22_48960, NM(186), SITE(59938)), 1) ? (-0.6) : 0.6))); double dir_48969 = Jsign((num(ex_48963) - num(wx_48968))); double y02_48970 = (up6_48965 + Jmax(0.1, (num(get(G22_48960, NM(796), SITE(59939))) - 0.04))); double mouth2_48971 = (F6_48966 + (lift6_48964 ? 1.12 : 0.1));
return made(SHAPE(1007), {TX(4238), Value(function(w6563, "view", 1, {Value(cut3_48967), ex_48963, Value(lift6_48964), mx_48962, d_48961}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_48967)}), listed({listed({Value(1.0), get(c2_48959, NM(425), SITE(59940)), TX(4238)})}), listed({listed({Value(0.02), TX(4240)}), listed({Value(0.78), TX(4808), Value(0.0), Value(0.5), Value(cut3_48967)}), listed({Value((cut3_48967 + 0.5)), TX(4809), Value(0.0), Value(0.5), Value((cut3_48967 + 1.79))}), listed({Value((cut3_48967 + 2.18)), TX(4810)})}), Value(function(w6564, "at", 1, {Value(cut3_48967), c2_48959, wx_48968, Value(dir_48969), Value(F6_48966), ex_48963, Value(y02_48970), Value(up6_48965), Value(lift6_48964), Value(mouth2_48971), mx_48962, d_48961, G22_48960}, 0))});
}
Value w6562(const Call& c) { (void)c;  return Value(f6562(c[0])); }
// function 184290
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49533 = c[0]; 
(void)({ const Value t94269 = p2_49533; ({ const Value t94270[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4885), G.INK15_6334, Value(0.02)}; invoke(t94269, NM(61), SITE(60610), t94270, uint32_t(7)); }); });
(void)({ const Value t94271 = p2_49533; ({ const Value t94272[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4886), G.INK15_6334, Value(0.01)}; invoke(t94271, NM(61), SITE(60611), t94272, uint32_t(7)); }); });
return undefined;
}
// loadCar 193397
Value f6813(Value car3_49980) { Globals& G = *now_; 
Value t_49981 = get(G.host4_6740, NM(219), SITE(61381)); bool on14_49982 = ((({ Value t95230 = get(G.S43_6759, NM(2530), SITE(61382)); equal(t95230, get(G.S43_6759, NM(495), SITE(61383))); }) && less(get(t_49981, NM(2531), SITE(61384)), Value(0.0), 1)) && less(get(t_49981, NM(2000), SITE(61385)), Value(0.0), 1));
if (truthy(({ const bool t95232 = ({ Value t95231 = get(G.S43_6759, NM(2530), SITE(61386)); !equal(t95231, ({ 0.0; undefined; })); }); !t95232 ? Value(t95232) : get(t_49981, NM(2532), SITE(61387)); }))) {
(void)({ Value t95235 = get(G.S43_6759, NM(2529), SITE(61391)); Value t95236 = get(G.S43_6759, NM(2530), SITE(61392)); ({ const Value t95234 = listed({get(t_49981, NM(2532), SITE(61388)), ({ const Value t95233 = global(NM(768), SITE(61389)); invoke(t95233, NM(219), SITE(61390), nullptr, uint32_t(0)); })}); put(t95235, t95236, t95234); t95234; }); });
}
(void)f6817();
(void)({ const Value t95238 = ({ const Value t95237[] = {call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95237, uint32_t(1)); }); ({ const Value t95239[] = {Value(function(w6814, "", 1, {}, 2))}; invoke(t95238, NM(21), SITE(61393), t95239, uint32_t(1)); }); });
(void)({ const Value t95240 = G.host4_6740; ({ const Value t95241[] = {TX(3301), made(SHAPE(1206), {get(get(car3_49980, NM(2345), SITE(61394)), NM(979), SITE(61395)), get(get(car3_49980, NM(2345), SITE(61396)), NM(62), SITE(61397))})}; invoke(t95240, NM(2527), SITE(61398), t95241, uint32_t(2)); }); });
bool out10_49983 = equal(get(G.S43_6759, NM(1221), SITE(61399)), TX(3061)); Value full_49984 = ((out10_49983 && !truthy(get(G.S43_6759, NM(680), SITE(61402)))) ? ({ Obj* t95242 = object(2); copyInto(t95242, get(car3_49980, NM(2345), SITE(61400))); t95242->put(NM(710), ({ const Value t95243[] = {car3_49980}; call(G.tankful_6783, undefined, t95243, uint32_t(1)); })); Value{t95242}; }) : get(car3_49980, NM(2345), SITE(61401)));
(void)({ const Value t95244 = G.host4_6740; ({ const Value t95245[] = {TX(5050), made(SHAPE(1208), {get(G.S43_6759, NM(495), SITE(61403)), Value(equal(get(G.S43_6759, NM(1221), SITE(61404)), TX(52))), ((out10_49983 && !truthy(get(G.S43_6759, NM(680), SITE(61406)))) ? full_49984 : get(car3_49980, NM(2345), SITE(61405))), get(car3_49980, NM(775), SITE(61407)), get(car3_49980, NM(2053), SITE(61408)), get(car3_49980, NM(1556), SITE(61409)), f6812(get(G.S43_6759, NM(495), SITE(61410)))})}; invoke(t95244, NM(2527), SITE(61411), t95245, uint32_t(2)); }); });
(void)({ const Value t95246 = G.host4_6740; ({ const Value t95247[] = {TX(3008), made(SHAPE(1209), {Value(46.0), Value(double((equal(get(G.S43_6759, NM(1221), SITE(61412)), TX(2385)) && !truthy(get(G.S43_6759, NM(680), SITE(61413))))))})}; invoke(t95246, NM(2527), SITE(61414), t95247, uint32_t(2)); }); });
(void)({ const bool t95248 = false; set(G.S43_6759, NM(2533), Value(t95248), SITE(61415)); t95248; });
if (truthy(({ const bool t95253 = on14_49982; t95253 ? Value(t95253) : ({ const Value t95252 = ({ Value t95250; t95250 = ({ const Value t95251 = get(G.S43_6759, NM(680), SITE(61416)); if (t95251.none()) goto L95249; get(t95251, NM(617), SITE(61417)); }); L95249: t95250; }); !truthy(t95252) ? t95252 : Value(!truthy(get(get(get(G.S43_6759, NM(680), SITE(61418)), NM(617), SITE(61419)), NM(177), SITE(61420)))); }); }))) {
(void)({ const Value t95254 = G.host4_6740; ({ const Value t95255[] = {TX(3501), made(SHAPE(1210), {Value(false)})}; invoke(t95254, NM(2527), SITE(61421), t95255, uint32_t(2)); }); });
} else {
if (({ Value t95256 = get(G.S43_6759, NM(2530), SITE(61422)); !equal(t95256, get(G.S43_6759, NM(495), SITE(61423))); })) {
(void)({ const Value t95257 = G.host4_6740; ({ const Value t95258[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95257, NM(2527), SITE(61424), t95258, uint32_t(2)); }); });
}
}
(void)({ Value t95260 = G.S43_6759; ({ const Value t95259 = get(G.S43_6759, NM(495), SITE(61425)); set(t95260, NM(2530), t95259, SITE(61426)); t95259; }); });
(void)({ Value t95263 = G.S43_6759; ({ const Value t95262 = ({ const Value t95261 = global(NM(218), SITE(61427)); invoke(t95261, NM(219), SITE(61428), nullptr, uint32_t(0)); }); set(t95263, NM(2534), t95262, SITE(61429)); t95262; }); });
(void)({ const Value t95265 = ({ const Value t95264 = G.runs4_7085; invoke(t95264, NM(2535), SITE(61430), nullptr, uint32_t(0)); }); ({ const Value t95266[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t95265, NM(21), SITE(61431), t95266, uint32_t(1)); }); });
Value w_49985 = (truthy(get(G.S43_6759, NM(680), SITE(61437))) ? ({ const Value t95267 = G.runs4_7085; invoke(t95267, NM(504), SITE(61432), nullptr, uint32_t(0)); }) : ({ const bool t95269 = equal(get(get(G.S43_6759, NM(2536), SITE(61433)), NM(2537), SITE(61434)), Value(2.0)); !t95269 ? Value(t95269) : ({ Value t95268 = get(G.S43_6759, NM(504), SITE(61435)); element(t95268, get(G.S43_6759, NM(495), SITE(61436))); }); }));
if (truthy(w_49985)) {
(void)({ const Value t95270 = w_49985; ({ const Value t95271[] = {Value(function(w6816, "", 2, {}, 2))}; invoke(t95270, NM(21), SITE(61438), t95271, uint32_t(1)); }); });
}
return undefined;
}
// sets 193505
Value f6819() { Globals& G = *now_; 
(void)({ Value t95302 = G.strip5_6751; ({ const Value t95301 = get(get(G.S43_6759, NM(2536), SITE(61469)), NM(1574), SITE(61470)); set(t95302, NM(1574), t95301, SITE(61471)); t95301; }); });
Value mic_49993 = (truthy(({ const bool t95308 = G.afoot_6771; t95308 ? Value(t95308) : ({ const bool t95307 = equal(get(G.S43_6759, NM(956), SITE(61473)), Value(2.0)); !t95307 ? Value(t95307) : ({ Value t95304; t95304 = ({ const Value t95306 = ({ Value t95305 = G.ART2_708; element(t95305, get(G.S43_6759, NM(495), SITE(61474))); }); if (t95306.none()) goto L95303; get(t95306, NM(378), SITE(61475)); }); L95303: t95304; }); }); })) ? Value(0.0) : get(G.S43_6759, NM(956), SITE(61472)));
(void)({ const Value t95309 = G.voice2_6297; ({ const Value t95310[] = {made(SHAPE(1211), {get(get(G.S43_6759, NM(829), SITE(61476)), NM(636), SITE(61477)), Value((num(get(G.S43_6759, NM(2539), SITE(61478))) / 0.9))})}; invoke(t95309, NM(76), SITE(61479), t95310, uint32_t(1)); }); });
(void)({ const Value t95311 = G.tale2_6731; ({ const Value t95312[] = {made(SHAPE(1211), {get(get(G.S43_6759, NM(829), SITE(61480)), NM(636), SITE(61481)), Value((num(get(G.S43_6759, NM(2539), SITE(61482))) / 0.9))})}; invoke(t95311, NM(76), SITE(61483), t95312, uint32_t(1)); }); });
(void)({ const Value t95313 = G.station4_6743; ({ const Value t95314[] = {made(SHAPE(1212), {get(get(G.S43_6759, NM(829), SITE(61484)), NM(2540), SITE(61485)), get(get(G.S43_6759, NM(829), SITE(61486)), NM(500), SITE(61487)), Value((num(get(G.S43_6759, NM(2539), SITE(61488))) / 0.9)), mic_49993})}; invoke(t95313, NM(76), SITE(61489), t95314, uint32_t(1)); }); });
(void)({ const Value t95315 = G.radio2_6744; ({ const Value t95316[] = {made(SHAPE(1213), {get(get(G.S43_6759, NM(829), SITE(61490)), NM(2541), SITE(61491)), Value((num(get(G.S43_6759, NM(2539), SITE(61492))) / 0.9)), (truthy(({ const bool t95321 = equal(mic_49993, Value(2.0)); !t95321 ? Value(t95321) : ({ Value t95318; t95318 = ({ const Value t95320 = ({ Value t95319 = G.ART2_708; element(t95319, get(G.S43_6759, NM(495), SITE(61493))); }); if (t95320.none()) goto L95317; get(t95320, NM(137), SITE(61494)); }); L95317: t95318; }); })) ? Value(3.0) : mic_49993)})}; invoke(t95315, NM(76), SITE(61495), t95316, uint32_t(1)); }); });
(void)({ const Value t95322 = G.stand8_6742; ({ const Value t95323[] = {made(SHAPE(1214), {Value((({ Value t95324 = get(get(G.S43_6759, NM(829), SITE(61496)), NM(1837), SITE(61497)); (num(t95324) * num(get(G.S43_6759, NM(2539), SITE(61498)))); }) / 0.9)), get(get(G.S43_6759, NM(2502), SITE(61499)), NM(1837), SITE(61500)), mic_49993})}; invoke(t95322, NM(76), SITE(61501), t95323, uint32_t(1)); }); });
(void)({ Value t95326 = G.pa_6741; ({ const bool t95325 = equal(get(get(G.S43_6759, NM(829), SITE(61502)), NM(2542), SITE(61503)), Value(0.0)); set(t95326, NM(442), Value(t95325), SITE(61504)); t95325; }); });
(void)({ const Value t95335 = ({ Arr* t95327 = array(24); spread(t95327, ({ const Value t95328[] = {call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95328, uint32_t(1)); })); spread(t95327, (truthy(({ const bool t95329 = equal(get(G.S43_6759, NM(1221), SITE(61505)), TX(3061)); !t95329 ? Value(t95329) : get(G.S43_6759, NM(702), SITE(61506)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95327->push(listed({Value(39.0), get(G.S43_6759, NM(1894), SITE(61507))})); t95327->push(listed({Value(26.0), get(get(G.S43_6759, NM(829), SITE(61508)), NM(484), SITE(61509))})); t95327->push(listed({Value(27.0), get(get(G.S43_6759, NM(829), SITE(61510)), NM(2543), SITE(61511))})); t95327->push(listed({Value(15.0), get(get(G.S43_6759, NM(829), SITE(61512)), NM(1913), SITE(61513))})); t95327->push(listed({Value(18.0), get(get(G.S43_6759, NM(829), SITE(61514)), NM(1844), SITE(61515))})); t95327->push(listed({Value(25.0), Value(((equal(get(G.S43_6759, NM(1221), SITE(61518)), TX(2385)) || G.airless_6772) ? 0.0 : ({ Value t95330 = get(get(G.S43_6759, NM(829), SITE(61516)), NM(578), SITE(61517)); (num(t95330) * num(G.thin3_6773)); })))})); t95327->push(listed({Value(45.0), (equal(get(G.S43_6759, NM(1221), SITE(61521)), TX(2385)) ? Value(0.0) : get(get(G.S43_6759, NM(829), SITE(61519)), NM(695), SITE(61520)))})); t95327->push(listed({Value(84.0), Value(equal(get(G.S43_6759, NM(1221), SITE(61522)), TX(2385)))})); t95327->push(listed({Value(85.0), get(get(G.S43_6759, NM(829), SITE(61523)), NM(695), SITE(61524))})); t95327->push(listed({Value(80.0), get(get(G.S43_6759, NM(829), SITE(61525)), NM(38), SITE(61526))})); t95327->push(listed({Value(81.0), get(get(G.S43_6759, NM(829), SITE(61527)), NM(38), SITE(61528))})); t95327->push(listed({Value(82.0), get(get(G.S43_6759, NM(829), SITE(61529)), NM(1012), SITE(61530))})); t95327->push(listed({Value(98.0), (equal(get(G.S43_6759, NM(1221), SITE(61533)), TX(2385)) ? Value(0.0) : get(get(G.S43_6759, NM(829), SITE(61531)), NM(500), SITE(61532)))})); t95327->push(listed({Value(79.0), Value((G.airless_6772 ? 0.0 : ({ Value t95331 = get(get(G.S43_6759, NM(829), SITE(61534)), NM(699), SITE(61535)); (num(t95331) * num(G.thin3_6773)); })))})); t95327->push(listed({Value(87.0), Value(G.aside6_6770)})); t95327->push(listed({Value(78.0), get(get(G.S43_6759, NM(829), SITE(61536)), NM(1795), SITE(61537))})); t95327->push(listed({Value(21.0), (truthy(({ const Value t95333 = ({ const Value t95332 = call(G.racing_6784, undefined, nullptr, uint32_t(0)); !truthy(t95332) ? t95332 : get(get(G.S43_6759, NM(2502), SITE(61540)), NM(1837), SITE(61541)); }); !truthy(t95333) ? t95333 : Value(!truthy(get(G.stand8_6742, NM(2097), SITE(61542)))); })) ? get(get(G.S43_6759, NM(829), SITE(61538)), NM(1837), SITE(61539)) : Value(0.0))})); t95327->push(listed({Value(22.0), (truthy(call(G.racing_6784, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6759, NM(829), SITE(61543)), NM(2542), SITE(61544)) : Value(0.0))})); t95327->push(listed({Value(4.0), (truthy(({ const bool t95334 = G.afoot_6771; t95334 ? Value(t95334) : get(G.host4_6740, NM(1394), SITE(61546)); })) ? Value(0.0) : get(G.S43_6759, NM(956), SITE(61545)))})); t95327->push(listed({Value(5.0), get(G.S43_6759, NM(2539), SITE(61547))})); t95327->push(listed({Value(2.0), Value((truthy(get(G.S43_6759, NM(2533), SITE(61548))) ? 1.0 : 0.0))})); t95327->push(listed({Value(12.0), get(get(get(G.S43_6759, NM(1137), SITE(61549)), NM(2345), SITE(61550)), NM(2288), SITE(61551))})); Value{t95327}; }); ({ const Value t95336[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t95335, NM(21), SITE(61552), t95336, uint32_t(1)); }); });
return undefined;
}
Value w6819(const Call& c) { (void)c;  return Value(f6819()); }
// createElement 11
Value w6924(const Call& c) { (void)c;   const Value el2_50356 = c.fn->held_()[0]; const Value no_50355 = c.fn->held_()[1];  Value k_50357 = c[0]; 
return (equal(k_50357, TX(19)) ? ({ const Value t97555[] = {Value(1.0), Value(1.0)}; construct(global(NM(2079), SITE(63965)), t97555, uint32_t(2)); }) : f6921(no_50355));
}
// function 582
Value w7000(const Call& c) { (void)c;     Value i_50544 = c[0]; 
return get(i_50544, NM(186), SITE(64527));
}
// function 590
Value w7003(const Call& c) { (void)c;   const double rows6_50543 = num(c.fn->held_()[0]); Box* row9_50528 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50548 = c[0]; Value i_50549 = c[1]; 
return ({ Obj* t98113 = object(3); copyInto(t98113, it_50548); t98113->put(NM(178), Value(double(i32((num(i_50549) / rows6_50543)) | i32(0.0)))); t98113->put(NM(8), Value(({ double t98114 = Jmod(num(i_50549), rows6_50543); (t98114 * num(row9_50528->v)); }))); Value{t98113}; });
}
// swap 725
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50602 = c[0]; Value t_50603 = c[1]; 
Value o_50604 = ({ Arr* t98233 = array(1); spread(t98233, q2_50602); Value{t98233}; });
if (truthy(get(G.HUD_71, NM(2288), SITE(64679)))) {
(void)({ const Value t98235 = ({ const Value t98234[] = {t_50603}; call(G.nitrous_84, undefined, t98234, uint32_t(1)); }); set(o_50604, NM(664), t98235, SITE(64680)); t98235; });
}
return o_50604;
}
// val 1412
Value f7136(Value d_51122, Value k_51108) { 
return (truthy(k_51108) ? get(d_51122, NM(1), SITE(65691)) : ({ const Value t99392 = get(d_51122, NM(1), SITE(65692)); ({ const Value t99393[] = {Value(function(w7137, "", 2, {d_51122}, 2))}; invoke(t99392, NM(16), SITE(65693), t99393, uint32_t(1)); }); }));
}
// draw 1455
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51141 = c[0]; Value ratios_51142 = c[1]; Value shiftAt_51143 = c[2]; Value trap_51144 = c[3]; 
Value x_51145 = ({ const Value t99419 = get(self, NM(103), SITE(65712)); invoke(t99419, NM(1285), SITE(65713), nullptr, uint32_t(0)); });
if (!truthy(x_51145)) {
return undefined;
}
const Value t99420 = get(self, NM(103), SITE(65714)); needObject(t99420); Value w_51146 = get(t99420, NM(4), SITE(65715)); Value h4_51147 = get(t99420, NM(140), SITE(65716)); double end2_51148 = (num(trap_51144) * num(get(G.U_21, NM(152), SITE(65717)))); double foot8_51149 = 18.0; Value red_51150 = get(car3_51141, NM(2005), SITE(65718)); double vmax_51152 = (f7142(red_51150, element(ratios_51142, (num(lengthOf(ratios_51142, SITE(65719))) - 1.0))) * 1.04);
double step5_51155 = ((vmax_51152 > 160.0) ? 50.0 : 20.0);
{ double v_51161 = step5_51155;
for (; (v_51161 < vmax_51152); (void)(v_51161 = (v_51161 + step5_51155))) {
{
(void)({ const Value t99422 = TX(357); set(x_51145, NM(27), t99422, SITE(65720)); t99422; });
(void)({ const Value t99423 = x_51145; ({ const Value t99424[] = {Value(f7143(v_51161, vmax_51152, w_51146)), Value(0.0), Value(1.0), Value((num(h4_51147) - foot8_51149))}; invoke(t99423, NM(46), SITE(65721), t99424, uint32_t(4)); }); });
(void)({ const Value t99425[] = {x_51145, Value(toStr(Value(v_51161))), Value(f7143(v_51161, vmax_51152, w_51146)), Value((num(h4_51147) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65722)), TX(11)}; call(G.label_60, undefined, t99425, uint32_t(7)); });
}
} }
(void)({ const Value t99426 = TX(5474); set(x_51145, NM(27), t99426, SITE(65723)); t99426; });
(void)({ const Value t99427 = x_51145; ({ const Value t99428[] = {Value(0.0), Value(f7144(red_51150, h4_51147, foot8_51149, red_51150)), w_51146, Value(1.0)}; invoke(t99427, NM(46), SITE(65724), t99428, uint32_t(4)); }); });
if (truthy(trap_51144)) {
{
(void)({ const Value t99429 = get(G.C_30, NM(1110), SITE(65725)); set(x_51145, NM(27), t99429, SITE(65726)); t99429; });
(void)({ const Value t99430 = x_51145; ({ const Value t99431[] = {Value(f7143(Jmin(end2_51148, vmax_51152), vmax_51152, w_51146)), Value(0.0), Value(1.0), Value((num(h4_51147) - foot8_51149))}; invoke(t99430, NM(46), SITE(65727), t99431, uint32_t(4)); }); });
(void)({ const Value t99432[] = {x_51145, TX(5476), Value((f7143(Jmin(end2_51148, vmax_51152), vmax_51152, w_51146) - 4.0)), Value(((num(h4_51147) - foot8_51149) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(65728)), TX(9)}; call(G.label_60, undefined, t99432, uint32_t(7)); });
}
}
Box* from4_51156 = box(Value(0.0));
(void)({ const Value t99433 = ratios_51142; ({ const Value t99434[] = {Value(function(w7145, "", 2, {shiftAt_51143, red_51150, ratios_51142, x_51145, Value(reinterpret_cast<uint64_t>(from4_51156), 0), Value(vmax_51152), w_51146, h4_51147, Value(foot8_51149)}, 2))}; invoke(t99433, NM(21), SITE(65729), t99434, uint32_t(1)); }); });
return undefined;
}
// live 2589
Value w7238(const Call& c) { (void)c;   const Value water5_51173 = c.fn->held_()[0]; const Value fuel2_51174 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value LEAN4_51184 = c.fn->held_()[3]; const Value num22_51177 = c.fn->held_()[4]; const Value U2_51179 = c.fn->held_()[5];  Value p_51807 = c[0]; Value S44_51808 = c[1]; Value D11_51809 = c[2]; Value v_51810 = c[3]; 
Value t_51811 = get(v_51810, NM(174), SITE(66682)); bool hot3_51812 = ({ Value t101046 = get(v_51810, NM(0), SITE(66683)); less(t101046, get(S44_51808, NM(24), SITE(66684)), 1); });
if (truthy(get(v_51810, NM(220), SITE(66685)))) {
{
(void)({ const Value t101051 = listed({listed({Value((-122.0)), ({ const Value t101047[] = {t_51811}; call(water5_51173, undefined, t101047, uint32_t(1)); }), Value(less(({ const Value t101048[] = {t_51811}; call(water5_51173, undefined, t101048, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101049[] = {t_51811, D11_51809}; call(fuel2_51174, undefined, t101049, uint32_t(2)); }), Value(less(({ const Value t101050[] = {t_51811, D11_51809}; call(fuel2_51174, undefined, t101050, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101052[] = {Value(function(w7239, "", 1, {clamp64_51170, p_51807}, 2))}; invoke(t101051, NM(21), SITE(66686), t101052, uint32_t(1)); }); });
if (hot3_51812) {
(void)({ const Value t101053 = p_51807; ({ const Value t101054[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5857)}; invoke(t101053, NM(48), SITE(66687), t101054, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101055 = p_51807; ({ const Value t101056[] = {get(v_51810, NM(38), SITE(66688)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101057 = v_51810; ({ const Value t101058[] = {(hot3_51812 ? TX(5543) : TX(309)), TX(5879)}; invoke(t101057, NM(190), SITE(66689), t101058, uint32_t(2)); }); }), ({ Obj* t101059 = object(2); copyInto(t101059, LEAN4_51184); t101059->put(NM(1960), Value(34.0)); Value{t101059}; })}; invoke(t101055, NM(2731), SITE(66690), t101056, uint32_t(6)); }); });
(void)({ const Value t101060[] = {p_51807, get(v_51810, NM(1110), SITE(66691)), Value(0.0), Value(24.0), Value(21.0), TX(4379), Value(56.0)}; call(num22_51177, undefined, t101060, uint32_t(7)); });
(void)({ const Value t101061 = p_51807; ({ const Value t101062[] = {get(U2_51179, NM(126), SITE(66692)), Value(0.0), Value(40.0), Value(7.4), TX(5877)}; invoke(t101061, NM(440), SITE(66693), t101062, uint32_t(5)); }); });
{
Value w_51817 = ({ const Value t101063 = p_51807; ({ const Value t101064[] = {S44_51808, Value(({ Value t101065 = get(v_51810, NM(0), SITE(66694)); Jmin(num(t101065), num(get(S44_51808, NM(130), SITE(66695)))); }))}; invoke(t101063, NM(1502), SITE(66696), t101064, uint32_t(2)); }); }); double c2_51818 = std::cos(num(w_51817)); double s2_51819 = std::sin(num(w_51817));
(void)({ const Value t101066 = p_51807; ({ const Value t101067[] = {TX(5651), Value(4.0), Value((c2_51818 * 47.0)), Value(((-2.0) + (s2_51819 * 47.0))), Value((c2_51818 * 84.0)), Value(((-2.0) + (s2_51819 * 84.0)))}; invoke(t101066, NM(49), SITE(66697), t101067, uint32_t(6)); }); });
}
return undefined;
}
// max 3134
Value w7283(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 5059
Value w7442(const Call& c) { (void)c;     Value q2_53084 = c[0]; Value i_53085 = c[1]; 
return Value((truthy(double(i32(num(i_53085)) & i32(1.0))) ? (num(q2_53084) * 0.945) : ((-40.0) + (num(add(q2_53084, Value(40.0))) * 0.945))));
}
// on 7728
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value p_54359 = c[0]; Value v_54360 = c[1]; Value t_54361 = c[2]; Value c2_54362 = c[3]; Value D11_54363 = c[4]; 
Value I2_54364 = TX(6736); Value G22_54365 = TX(6737);
(void)({ const Value t107524 = p_54359; ({ const Value t107525[] = {get(v_54360, NM(1110), SITE(71180)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54364, G22_54365, made(SHAPE(1386), {Value(3.0), Value(0.06)})}; invoke(t107524, NM(2738), SITE(71181), t107525, uint32_t(7)); }); });
(void)({ const Value t107526 = p_54359; ({ const Value t107527[] = {get(G.U_21, NM(126), SITE(71182)), Value(6.6), Value(2.1), Value(1.1), I2_54364}; invoke(t107526, NM(2776), SITE(71183), t107527, uint32_t(5)); }); });
(void)({ const Value t107528 = D11_54363; ({ const Value t107529[] = {p_54359, TX(6738), Value((-4.0)), Value(4.6), Value(1.9), I2_54364}; invoke(t107528, NM(233), SITE(71184), t107529, uint32_t(6)); }); });
(void)({ const Value t107530 = D11_54363; ({ const Value t107531[] = {p_54359, TX(5437), Value(4.8), Value(4.6), Value(1.5), I2_54364}; invoke(t107530, NM(233), SITE(71185), t107531, uint32_t(6)); }); });
return undefined;
}
// units 8107
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t107854 = get(self, NM(125), SITE(71501)); equal(t107854, ({ Value t107853 = get(G.U_21, NM(126), SITE(71502)); add(t107853, get(self, NM(221), SITE(71503))); })); })) {
return undefined;
}
(void)({ const Value t107856 = ({ Value t107855 = get(G.U_21, NM(126), SITE(71504)); add(t107855, get(self, NM(221), SITE(71505))); }); set(self, NM(125), t107856, SITE(71506)); t107856; });
bool mi_54529 = less(get(G.U_21, NM(152), SITE(71507)), Value(1.0), 0);
for (Walk t107857(get(self, NM(207), SITE(71508))); t107857.next();) { Value c2_54531 = t107857.now();
if (equal(get(c2_54531, NM(152), SITE(71509)), TX(5461))) {
{
const Value t107858 = listOf(get(c2_54531, NM(2775), SITE(71510))); Value a2_54532 = element(t107858, 0.0); Value b_54533 = element(t107858, 1.0); Value d_54534 = element(t107858, 2.0); Value e_54535 = element(t107858, 3.0);
(void)({ const Value t107859 = global(NM(50), SITE(71511)); ({ const Value t107860[] = {c2_54531, made(SHAPE(1392), {(mi_54529 ? d_54534 : a2_54532), (mi_54529 ? e_54535 : b_54533), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54529 ? (equal(e_54535, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54533, Value(40.0)) ? 4.0 : (truthy(get(c2_54531, NM(2779), SITE(71512))) ? 2.0 : 4.0))))})}; invoke(t107859, NM(55), SITE(71513), t107860, uint32_t(2)); }); });
}
}
}
Value s2_54530 = ({ const Value t107861 = get(self, NM(207), SITE(71514)); ({ const Value t107862[] = {Value(function(w7745, "", 1, {}, 2))}; invoke(t107861, NM(208), SITE(71515), t107862, uint32_t(1)); }); });
(void)({ const double t107863 = (mi_54529 ? 220.0 : 350.0); set(self, NM(845), Value(t107863), SITE(71516)); t107863; });
if (truthy(s2_54530)) {
(void)({ const Value t107864 = get(s2_54530, NM(320), SITE(71517)); set(self, NM(845), t107864, SITE(71518)); t107864; });
}
return undefined;
}
// mixed 8148
Value f7751(Value day17_54557, Value night11_54558, Value tone3_54548, Value glow4_54549) { Globals& G = *now_; 
Value q2_54559 = ({ const Value t108005[] = {({ const Value t108006[] = {day17_54557}; call(G.rgb_192, undefined, t108006, uint32_t(1)); })}; call(tone3_54548, undefined, t108005, uint32_t(1)); });
if ((!truthy(night11_54558) || less(glow4_54549, Value(0.02), 0))) {
return q2_54559;
}
Value n3_54560 = ({ const Value t108007[] = {night11_54558}; call(G.rgb_192, undefined, t108007, uint32_t(1)); });
return ({ const Value t108008 = q2_54559; ({ const Value t108009[] = {Value(function(w7752, "", 2, {n3_54560, glow4_54549}, 2))}; invoke(t108008, NM(16), SITE(71669), t108009, uint32_t(1)); }); });
}
// both 9855
Value w7909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55229 = c[0]; Value k_55230 = c[1]; Value w_55231 = c[2]; Value at19_55232 = c[3]; Value len3_55233 = c[4]; Value dt_55234 = c[5]; 
double need3_55235 = ((equal(gap3_55229, null) || !truthy(get(self, NM(220), SITE(73102)))) ? 1.0 : (less(gap3_55229, Value(0.0), 1) ? ({ double t109706 = ((num(w_55231) * (1.0 - num(at19_55232))) - 14.0); (t109706 / Jmax(1.0, (num(gap3_55229) * num(k_55230)))); }) : ({ double t109707 = ((num(w_55231) * num(at19_55232)) - 14.0); (t109707 / Jmax(1.0, ((num(len3_55233) - num(gap3_55229)) * num(k_55230)))); }))); Value R6_55236 = ({ const Value t109709 = self; Value t109708 = get(t109709, NM(329), SITE(73103)); if (!truthy(t109708)) { t109708 = made(SHAPE(1411), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t109709, NM(329), t109708, SITE(73104)); } t109708; });
if ((need3_55235 < 0.5)) {
(void)({ const bool t109710 = false; set(R6_55236, NM(1567), Value(t109710), SITE(73105)); t109710; });
} else {
if ((need3_55235 > 0.66)) {
(void)({ const bool t109711 = true; set(R6_55236, NM(1567), Value(t109711), SITE(73106)); t109711; });
}
}
double goal_55237 = (((need3_55235 >= 1.0) || !truthy(get(R6_55236, NM(1567), SITE(73107)))) ? 1.0 : Jmax(0.62, need3_55235));
if (((less(Value(goal_55237), get(R6_55236, NM(428), SITE(73108)), 0) || less(Value(goal_55237), add(get(R6_55236, NM(428), SITE(73109)), Value(0.1)), 1)) || ((goal_55237 == 1.0) && ((need3_55235 > 1.12) || !truthy(get(R6_55236, NM(1567), SITE(73110))))))) {
(void)({ const double t109712 = goal_55237; set(R6_55236, NM(428), Value(t109712), SITE(73111)); t109712; });
}
Value to2_55238 = get(R6_55236, NM(428), SITE(73112));
if (!truthy(get(self, NM(220), SITE(73113)))) {
{
(void)({ const double t109713 = 1.0; set(get(self, NM(329), SITE(73114)), NM(7), Value(t109713), SITE(73115)); t109713; });
(void)({ const double t109714 = 0.0; set(get(self, NM(329), SITE(73116)), NM(296), Value(t109714), SITE(73117)); t109714; });
}
} else {
(void)({ const Value t109715[] = {get(self, NM(329), SITE(73118)), to2_55238, Value(1.8), ({ const Value t109716[] = {dt_55234, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109716, uint32_t(3)); })}; call(G.spring_334, undefined, t109715, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73119)), NM(7), SITE(73120));
}
// nose 13401
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56473 = c[0]; 
(void)({ Value t113335 = ({ const Value t113334[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113334, uint32_t(4)); }); f97(P15_56473, t113335, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113336 = P15_56473; ({ const Value t113337[] = {({ const Value t113338[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113338, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113336, NM(128), SITE(74538), t113337, uint32_t(4)); }); });
(void)({ const Value t113339 = P15_56473; ({ const Value t113340[] = {TX(143), ({ const Value t113341[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113341, uint32_t(4)); })}; invoke(t113339, NM(133), SITE(74539), t113340, uint32_t(2)); }); });
Value d_56474 = ({ const Value t113342[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113342, uint32_t(7)); });
(void)({ const Value t113343[] = {P15_56473, d_56474, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113343, uint32_t(4)); });
(void)({ const Value t113344[] = {P15_56473, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113344, uint32_t(9)); });
(void)({ const Value t113345 = P15_56473; ({ const Value t113346[] = {d_56474, Value(1.1), TX(116), Value(0.8)}; invoke(t113345, NM(117), SITE(74540), t113346, uint32_t(4)); }); });
(void)({ const Value t113347[] = {P15_56473, ({ const Value t113348[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113348, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113347, uint32_t(4)); });
(void)({ const Value t113349 = P15_56473; ({ const Value t113350[] = {({ const Value t113351[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113351, uint32_t(4)); }), TX(70)}; invoke(t113349, NM(129), SITE(74541), t113350, uint32_t(2)); }); });
(void)f107(P15_56473, 68.0, 36.0, 3.6);
return undefined;
}
// LOG 13532
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56499 = c[0]; Value x_56500 = c[1]; Value y_56501 = c[2]; Value r4_56502 = c[3]; Value i_56503 = c[4]; 
Value c2_56504 = ({ Value t113414 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113414, Jmod(num(i_56503), 3.0)); });
(void)({ const Value t113415 = P15_56499; ({ const Value t113416[] = {({ const Value t113417[] = {x_56500, y_56501, r4_56502}; call(G.ov3_446, undefined, t113417, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113415, NM(116), SITE(74557), t113416, uint32_t(2)); }); });
(void)({ const Value t113418 = P15_56499; ({ const Value t113419[] = {({ const Value t113420[] = {x_56500, y_56501, Value((num(r4_56502) * 0.86))}; call(G.ov3_446, undefined, t113420, uint32_t(3)); }), c2_56504}; invoke(t113418, NM(116), SITE(74558), t113419, uint32_t(2)); }); });
for (Walk t113421(listed({Value(0.64), Value(0.42), Value(0.22)})); t113421.next();) { Value q2_56505 = t113421.now();
(void)({ const Value t113422 = P15_56499; ({ const Value t113423[] = {({ const Value t113424[] = {add(x_56500, Value((num(r4_56502) * 0.06))), Value((num(y_56501) - (num(r4_56502) * 0.05))), Value((num(r4_56502) * num(q2_56505)))}; call(G.ov3_446, undefined, t113424, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113422, NM(117), SITE(74559), t113423, uint32_t(4)); }); });
}
(void)({ const Value t113425 = P15_56499; ({ const Value t113426[] = {glue({TX(89), ({ const Value t113427[] = {x_56500}; call(G.N2_442, undefined, t113427, uint32_t(1)); }), TX(1), ({ const Value t113428[] = {y_56501}; call(G.N2_442, undefined, t113428, uint32_t(1)); }), TX(69), ({ const Value t113429[] = {add(x_56500, Value(({ double t113430 = (num(r4_56502) * 0.7); (t113430 * std::cos((num(i_56503) * 2.1))); })))}; call(G.N2_442, undefined, t113429, uint32_t(1)); }), TX(1), ({ const Value t113431[] = {add(y_56501, Value(({ double t113432 = (num(r4_56502) * 0.7); (t113432 * std::sin((num(i_56503) * 2.1))); })))}; call(G.N2_442, undefined, t113431, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113425, NM(117), SITE(74560), t113426, uint32_t(4)); }); });
(void)({ const Value t113433 = P15_56499; ({ const Value t113434[] = {({ const Value t113435[] = {x_56500, y_56501, r4_56502}; call(G.ov3_446, undefined, t113435, uint32_t(3)); }), Value((num(y_56501) - num(r4_56502))), add(y_56501, r4_56502), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113433, NM(127), SITE(74561), t113434, uint32_t(4)); }); });
return undefined;
}
// nose 14450
Value w8305(const Call& c) { (void)c;     Value P15_56672 = c[0]; 
(void)f135(P15_56672, TX(120), made(SHAPE(1433), {Value(304.0)}));
return undefined;
}
// first 16138
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57011 = c[0]; 
for (Walk t116270(listed({Value((-60.0)), Value(60.0)})); t116270.next();) { Value x_57012 = t116270.now();
(void)({ const Value t116271[] = {P15_57011, x_57012, Value(327.0)}; call(G.beacon_568, undefined, t116271, uint32_t(3)); });
}
return undefined;
}
// pts 16238
Value w8445(const Call& c) { (void)c;     Value t_57029 = c[0]; 
return ({ const Value t116349 = ({ const Value t116347 = ({ const Value t116346 = t_57029; invoke(t116346, NM(328), SITE(75537), nullptr, uint32_t(0)); }); ({ const Value t116348[] = {regex(TX(244), "")}; invoke(t116347, NM(20), SITE(75538), t116348, uint32_t(1)); }); }); ({ const Value t116350[] = {Value(function(w8446, "", 1, {}, 2))}; invoke(t116349, NM(16), SITE(75539), t116350, uint32_t(1)); }); });
}
// key7 17869
Value f8507(double x_57440, double y_57441, Value c2_57442, Value P15_57429) { Globals& G = *now_; 
(void)({ const Value t119743 = P15_57429; ({ const Value t119744[] = {({ const Value t119745[] = {Value(x_57440), Value(y_57441), Value(1.15)}; call(G.ring_579, undefined, t119745, uint32_t(3)); }), TX(70)}; invoke(t119743, NM(116), SITE(76721), t119744, uint32_t(2)); }); });
(void)({ const Value t119746 = P15_57429; ({ const Value t119747[] = {({ const Value t119748[] = {Value(x_57440), Value(y_57441), Value(0.9)}; call(G.ring_579, undefined, t119748, uint32_t(3)); }), c2_57442}; invoke(t119746, NM(116), SITE(76722), t119747, uint32_t(2)); }); });
return undefined;
}
// tube8 18064
Value f8512(Value d_57495, double w_57496, Value P15_57489) { 
(void)({ const Value t120205 = P15_57489; ({ const Value t120206[] = {d_57495, Value((w_57496 + 0.6)), TX(70), Value(0.35)}; invoke(t120205, NM(117), SITE(76884), t120206, uint32_t(4)); }); });
(void)({ const Value t120207 = P15_57489; ({ const Value t120208[] = {d_57495, Value(w_57496), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120207, NM(117), SITE(76885), t120208, uint32_t(4)); }); });
(void)({ const Value t120209 = P15_57489; ({ const Value t120210[] = {d_57495, Value((w_57496 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120209, NM(117), SITE(76886), t120210, uint32_t(4)); }); });
(void)({ const Value t120211 = P15_57489; ({ const Value t120212[] = {d_57495, Value((w_57496 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120211, NM(117), SITE(76887), t120212, uint32_t(4)); }); });
return undefined;
}
// fine 19748
Value w8562(const Call& c) { (void)c;     Value S44_57726 = c[0]; Value m3_57727 = c[1]; 
Value q2_57728 = Value(array()); Value n3_57729 = lengthOf(S44_57726, SITE(77225));
{ double i_57732 = 0.0;
for (; ({ double t121047 = i_57732; (t121047 < (num(n3_57729) - 1.0)); }); (i_57732 = (i_57732 + 1.0))) {
{ double k_57733 = 0.0;
for (; less(Value(k_57733), m3_57727, 0); (k_57733 = (k_57733 + 1.0))) {
{
double t_57734 = (k_57733 / num(m3_57727)); Value a2_57735 = f8563((i_57732 - 1.0), S44_57726, n3_57729); Value b_57736 = f8563(i_57732, S44_57726, n3_57729); Value c2_57737 = f8563((i_57732 + 1.0), S44_57726, n3_57729); Value d_57738 = f8563((i_57732 + 2.0), S44_57726, n3_57729);
(void)({ const Value t121049 = q2_57728; ({ const Value t121050[] = {({ const Value t121051 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121052[] = {Value(function(w8564, "", 1, {b_57736, c2_57737, a2_57735, Value(t_57734), d_57738}, 2))}; invoke(t121051, NM(16), SITE(77226), t121052, uint32_t(1)); }); })}; invoke(t121049, NM(2), SITE(77227), t121050, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121053 = q2_57728; ({ const Value t121054[] = {element(S44_57726, (num(n3_57729) - 1.0))}; invoke(t121053, NM(2), SITE(77228), t121054, uint32_t(1)); }); });
return q2_57728;
}
// function 23975
Value w8648(const Call& c) { (void)c;   const Value d_57979 = c.fn->held_()[0];  Value m3_57988 = c[0]; 
return Value(({ double t121582 = ({ Value t121579 = element(m3_57988, 1.0); (num(t121579) * std::cos(num(get(d_57979, NM(244), SITE(77545))))); }); (t121582 - ({ double t121581 = ({ Value t121580 = element(m3_57988, 2.0); (num(t121580) - num(element(element(get(d_57979, NM(236), SITE(77546)), 0.0), 1.0))); }); (t121581 * std::sin(num(get(d_57979, NM(244), SITE(77547))))); })); }));
}
// function 25435
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58114 = c[0]; 
return ({ const Value t121862[] = {({ const Value t121863[] = {s2_58114}; call(G.list_734, undefined, t121863, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t121862, uint32_t(2)); });
}
// bonnet 26132
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58328 = c[0]; 
Value b_58329 = ({ const Value t123305[] = {TX(8423)}; call(G.shut_739, undefined, t123305, uint32_t(1)); });
(void)({ const Value t123306 = P15_58328; ({ const Value t123307[] = {b_58329, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123306, NM(127), SITE(78151), t123307, uint32_t(4)); }); });
(void)({ const Value t123308 = P15_58328; ({ const Value t123309[] = {({ const Value t123310[] = {TX(8424)}; call(G.run2_740, undefined, t123310, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123308, NM(117), SITE(78152), t123309, uint32_t(4)); }); });
(void)({ const Value t123311 = P15_58328; ({ const Value t123312[] = {({ const Value t123313[] = {TX(8425)}; call(G.run2_740, undefined, t123313, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123311, NM(117), SITE(78153), t123312, uint32_t(4)); }); });
(void)({ const Value t123314 = P15_58328; ({ const Value t123315[] = {({ const Value t123316[] = {TX(8426)}; call(G.run2_740, undefined, t123316, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123314, NM(117), SITE(78154), t123315, uint32_t(4)); }); });
(void)({ const Value t123317 = P15_58328; ({ const Value t123318[] = {({ const Value t123319[] = {TX(8427)}; call(G.shut_739, undefined, t123319, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123317, NM(127), SITE(78155), t123318, uint32_t(4)); }); });
return undefined;
}
// draw 26173
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58337 = c[0]; 
for (Walk t123403(listed({Value((-1.0)), Value(1.0)})); t123403.next();) { Value k_58339 = t123403.now();
(void)({ const Value t123404[] = {P15_58337, listed({listed({Value((num(k_58339) * 5.0)), Value(2.4)}), listed({Value((num(k_58339) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123404, uint32_t(5)); });
}
(void)({ const Value t123405[] = {P15_58337, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123405, uint32_t(5)); });
(void)({ const Value t123406[] = {P15_58337, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123406, uint32_t(4)); });
Value h4_58338 = ({ const Value t123407[] = {TX(8441)}; call(G.half_737, undefined, t123407, uint32_t(1)); });
(void)({ const Value t123408 = P15_58337; ({ const Value t123409[] = {h4_58338, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123408, NM(127), SITE(78184), t123409, uint32_t(4)); }); });
(void)({ const Value t123410 = P15_58337; ({ const Value t123411[] = {h4_58338, Value(0.4), TX(70), Value(0.8)}; invoke(t123410, NM(117), SITE(78185), t123411, uint32_t(4)); }); });
(void)({ const Value t123412 = P15_58337; ({ const Value t123413[] = {({ const Value t123414[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123414, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123412, NM(117), SITE(78186), t123413, uint32_t(4)); }); });
return undefined;
}
// el 29776
Value w8914(const Call& c) { (void)c;     Value x_59154 = c[0]; Value y_59155 = c[1]; Value a2_59156 = c[2]; Value t129052 = c[3]; if (t129052.undef()) t129052 = a2_59156; Value b_59157 = t129052; 
return glue({TX(89), Value((num(x_59154) - num(a2_59156))), TX(1), y_59155, TX(6927), a2_59156, TX(1), b_59157, TX(2757), Value((2.0 * num(a2_59156))), TX(6928), a2_59156, TX(1), b_59157, TX(2757), Value(((-2.0) * num(a2_59156))), TX(6901)});
}
// p 35665
Value w9215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61004 = c[0]; Value t139533 = c[1]; if (t139533.undef()) t139533 = Value(true); Value shut3_61005 = t139533; 
return ({ const Value t139534[] = {({ const Value t139536 = (equal(Value(kindOf(t_61004)), TX(523)) ? ({ const Value t139535[] = {t_61004}; call(G.list2_948, undefined, t139535, uint32_t(1)); }) : t_61004); ({ const Value t139537[] = {Value(function(w9216, "", 1, {self}, 2))}; invoke(t139536, NM(16), SITE(84017), t139537, uint32_t(1)); }); }), shut3_61005}; call(G.curve2_949, undefined, t139534, uint32_t(2)); });
}
// function 35666
Value w9216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139538 = listOf(c[0]); Value u_61006 = element(t139538, 0.0); Value v_61007 = element(t139538, 1.0); Value c2_61008 = element(t139538, 2.0); 
return listed({Value((num(u_61006) * num(get(self, NM(103), SITE(84018))))), v_61007, c2_61008});
}
// after 36540
Value w9295(const Call& c) { (void)c;     Value D11_61333 = c[0]; Value P15_61334 = c[1]; Value far8_61335 = c[2]; 
if (truthy(get(D11_61333, NM(294), SITE(84636)))) {
return undefined;
}
double m3_61336 = (truthy(far8_61335) ? 28.0 : 0.0); Value F6_61337 = ({ const Value t140757 = D11_61333; ({ const Value t140758[] = {({ const Value t140759 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t140760[] = {Value(function(w9296, "", 1, {Value(m3_61336)}, 2))}; invoke(t140759, NM(16), SITE(84637), t140760, uint32_t(1)); }); })}; invoke(t140757, NM(124), SITE(84638), t140758, uint32_t(1)); }); });
(void)({ const Value t140761 = P15_61334; ({ const Value t140762[] = {F6_61337, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140761, NM(116), SITE(84639), t140762, uint32_t(2)); }); });
(void)({ const Value t140763 = P15_61334; ({ const Value t140764[] = {F6_61337, Value((num(get(D11_61333, NM(103), SITE(84640))) * (42.0 + m3_61336))), Value((num(get(D11_61333, NM(103), SITE(84641))) * (62.0 + m3_61336))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t140763, NM(131), SITE(84642), t140764, uint32_t(4)); }); });
(void)({ const Value t140765 = P15_61334; ({ const Value t140766[] = {({ const Value t140767 = D11_61333; ({ const Value t140768[] = {listed({listed({Value((50.0 + m3_61336)), Value(46.0)}), listed({Value((45.0 + m3_61336)), Value(24.0)}), listed({Value((42.0 + m3_61336)), Value(6.0)}), listed({Value((42.0 + m3_61336)), Value((-8.0))}), listed({Value((46.0 + m3_61336)), Value((-16.0))})}), Value(false)}; invoke(t140767, NM(124), SITE(84643), t140768, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t140765, NM(117), SITE(84644), t140766, uint32_t(4)); }); });
for (Walk t140769(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t140769.next();) { const Value t140770 = listOf(t140769.now()); Value x_61342 = element(t140770, 0.0); Value y_61343 = element(t140770, 1.0);
(void)({ const Value t140771 = P15_61334; ({ const Value t140772[] = {({ const Value t140773 = D11_61333; ({ const Value t140774[] = {({ const Value t140777 = ({ const Value t140775 = D11_61333; ({ const Value t140776[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t140775, NM(15), SITE(84645), t140776, uint32_t(3)); }); }); ({ const Value t140778[] = {Value(function(w9297, "", 1, {x_61342, Value(m3_61336), y_61343}, 2))}; invoke(t140777, NM(16), SITE(84646), t140778, uint32_t(1)); }); })}; invoke(t140773, NM(124), SITE(84647), t140774, uint32_t(1)); }); }), TX(152)}; invoke(t140771, NM(116), SITE(84648), t140772, uint32_t(2)); }); });
}
if (truthy(far8_61335)) {
return undefined;
}

(void)f9298(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61334, D11_61333);
(void)f9298(listed({({ const Value t140779 = D11_61333; ({ const Value t140780[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t140779, NM(81), SITE(84649), t140780, uint32_t(3)); }); }), ({ const Value t140781 = D11_61333; ({ const Value t140782[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t140781, NM(81), SITE(84650), t140782, uint32_t(3)); }); })}), 3.4, P15_61334, D11_61333);
(void)f9298(listed({({ const Value t140783 = D11_61333; ({ const Value t140784[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t140783, NM(81), SITE(84651), t140784, uint32_t(3)); }); }), ({ const Value t140785 = D11_61333; ({ const Value t140786[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t140785, NM(81), SITE(84652), t140786, uint32_t(3)); }); })}), 3.2, P15_61334, D11_61333);
return undefined;
}
// after 36600
Value w9303(const Call& c) { (void)c;     Value D11_61363 = c[0]; Value P15_61364 = c[1]; Value far8_61365 = c[2]; 

if (truthy(far8_61365)) {
return f9304(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61364, D11_61363);
}
(void)f9304(listed({({ const Value t140874 = D11_61363; ({ const Value t140875[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t140874, NM(81), SITE(84693), t140875, uint32_t(3)); }); }), ({ const Value t140876 = D11_61363; ({ const Value t140877[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t140876, NM(81), SITE(84694), t140877, uint32_t(3)); }); })}), 3.4, P15_61364, D11_61363);
(void)f9304(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61364, D11_61363);
return undefined;
}
// less 38212
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61716 = c[0]; 
return Value((G.up_1082 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142094 = (2.0 * num(W9_61716)); (t142094 / num(get(G.S9_1060, NM(62), SITE(85355)))); }))))));
}
// function 38840
Value w9498(const Call& c) { (void)c;   const Value c2_62093 = c.fn->held_()[0];   
return ({ const Value t142785 = c2_62093; invoke(t142785, NM(204), SITE(85891), nullptr, uint32_t(0)); });
}
// function 39349
Value w9534(const Call& c) { (void)c;   const Value f3_62258 = c.fn->held_()[0];  Value i_62260 = c[0]; 
return ({ const Value t142964[] = {({ const Value t142965 = f3_62258; ({ const Value t142966[] = {i_62260, add(i_62260, Value(2.0))}; invoke(t142965, NM(74), SITE(86010), t142966, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86009)), undefined, t142964, uint32_t(2)); });
}
// function 40786
Value w9606(const Call& c) { (void)c;   const Value l_62690 = c.fn->held_()[0]; const Value g_62691 = c.fn->held_()[1]; const Value go4_62687 = c.fn->held_()[2]; const double up6_62689 = num(c.fn->held_()[3]);  Value j_62692 = c[0]; 
Value a2_62693 = element(l_62690, j_62692); Value b_62694 = element(g_62691, j_62692); Value m3_62695 = ({ const Value t143964 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143965[] = {Value(function(w9607, "", 1, {a2_62693, b_62694, go4_62687}, 2))}; invoke(t143964, NM(16), SITE(86742), t143965, uint32_t(1)); }); }); Value n3_62696 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t143966 = m3_62695; ({ const Value t143967[] = {Value(function(w9608, "", 2, {n3_62696, Value(up6_62689)}, 2))}; invoke(t143966, NM(16), SITE(86743), t143967, uint32_t(1)); }); });
}
// stone 41497
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value k_63053 = c[0]; 
Value q2_63054 = ({ const Value t144836 = G.STONE_1239; ({ const Value t144837[] = {Value(function(w9675, "", 1, {k_63053}, 2))}; invoke(t144836, NM(16), SITE(87253), t144837, uint32_t(1)); }); });
(void)({ const double t144838 = 1.0; set(q2_63054, NM(1104), Value(t144838), SITE(87254)); t144838; });
return q2_63054;
}
// function 41689
Value w9698(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63139 = c.fn->held_()[0]; const Value K2_63138 = c.fn->held_()[1];  Value z_63144 = c[0]; 
{ double e_63145 = 0.0;
for (; (e_63145 < 6.0); (e_63145 = (e_63145 + 1.0))) {
if (less(({ const Value t145040[] = {get(i_63139, NM(492), SITE(87407)), Value(e_63145), Value(3.0)}; call(G.hash_268, undefined, t145040, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t145041[] = {K2_63138, Value(({ double t145042 = (num(get(i_63139, NM(103), SITE(87408))) - 30.0); (t145042 + (e_63145 * 6.2)); })), z_63144, (truthy(double(i32(e_63145) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1257, undefined, t145041, uint32_t(4)); });
}
} }
return undefined;
}
// shop 42509
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63674 = c[0]; Value i_63675 = c[1]; Value B14_63676 = c[2]; Value T6_63677 = c[3]; 
Value P15_63678 = get(T6_63677, NM(876), SITE(88312));
(void)({ const Value t146494 = B14_63676; ({ const Value t146495[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146496[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63678, undefined, t146496, uint32_t(1)); })}; invoke(t146494, NM(120), SITE(88313), t146495, uint32_t(5)); }); });
(void)({ const Value t146497 = B14_63676; ({ const Value t146498[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146499[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63678, undefined, t146499, uint32_t(1)); })}; invoke(t146497, NM(120), SITE(88314), t146498, uint32_t(5)); }); });
(void)({ const Value t146500 = B14_63676; ({ const Value t146501[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146502 = K2_63674; ({ const Value t146503[] = {({ const Value t146504 = K2_63674; ({ const Value t146505[] = {({ const Value t146506[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63678, undefined, t146506, uint32_t(1)); }), G.WARM6_1327, Value((0.6 * num(get(get(K2_63674, NM(207), SITE(88315)), NM(65), SITE(88316)))))}; invoke(t146504, NM(556), SITE(88317), t146505, uint32_t(3)); }); })}; invoke(t146502, NM(555), SITE(88318), t146503, uint32_t(1)); }); })}; invoke(t146500, NM(120), SITE(88319), t146501, uint32_t(5)); }); });
if (less(get(B14_63676, NM(302), SITE(88320)), Value(5.0), 1)) {
(void)({ const Value t146507 = B14_63676; ({ const Value t146508[] = {({ Arr* t146509 = array(2); t146509->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146509, ({ const Value t146510 = global(NM(122), SITE(88321)); ({ const Value t146511[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9815, "", 2, {}, 2))}; invoke(t146510, NM(123), SITE(88322), t146511, uint32_t(2)); }); })); Value{t146509}; }), Value(0.8), Value(0.5)}; invoke(t146507, NM(210), SITE(88323), t146508, uint32_t(3)); }); });
}
(void)({ const Value t146512 = B14_63676; ({ const Value t146513[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146514[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63678, undefined, t146514, uint32_t(1)); })}; invoke(t146512, NM(120), SITE(88324), t146513, uint32_t(5)); }); });
(void)({ const Value t146515 = B14_63676; ({ const Value t146516[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146517[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63678, undefined, t146517, uint32_t(1)); })}; invoke(t146515, NM(120), SITE(88325), t146516, uint32_t(5)); }); });
if (less(get(B14_63676, NM(302), SITE(88326)), Value(6.0), 1)) {
(void)({ const Value t146518 = B14_63676; ({ const Value t146519[] = {({ const Value t146520 = global(NM(122), SITE(88327)); ({ const Value t146521[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9816, "", 2, {}, 2))}; invoke(t146520, NM(123), SITE(88328), t146521, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146518, NM(210), SITE(88329), t146519, uint32_t(3)); }); });
}
(void)({ const Value t146522 = T6_63677; ({ const Value t146523[] = {B14_63676}; invoke(t146522, NM(673), SITE(88330), t146523, uint32_t(1)); }); });
(void)({ const Value t146524 = B14_63676; ({ const Value t146525[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146526 = K2_63674; ({ const Value t146527[] = {({ const Value t146528 = K2_63674; ({ const Value t146529[] = {({ const Value t146530[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63678, undefined, t146530, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63674, NM(207), SITE(88331)), NM(65), SITE(88332)))))}; invoke(t146528, NM(556), SITE(88333), t146529, uint32_t(3)); }); })}; invoke(t146526, NM(555), SITE(88334), t146527, uint32_t(1)); }); })}; invoke(t146524, NM(120), SITE(88335), t146525, uint32_t(5)); }); });
(void)({ const Value t146531 = B14_63676; ({ const Value t146532[] = {TX(551), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146533 = K2_63674; ({ const Value t146534[] = {(less(get(get(K2_63674, NM(207), SITE(88338)), NM(65), SITE(88339)), Value(0.3), 1) ? get(T6_63677, NM(1079), SITE(88336)) : ({ const Value t146535[] = {get(T6_63677, NM(1079), SITE(88337))}; call(P15_63678, undefined, t146535, uint32_t(1)); }))}; invoke(t146533, NM(555), SITE(88340), t146534, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146531, NM(39), SITE(88341), t146532, uint32_t(7)); }); });
return undefined;
}
// marterl 43597
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64186 = c[0]; Value q2_64187 = c[1]; Value T6_64188 = c[2]; 
const Value t147750 = K2_64186; needObject(t147750); Value c2_64189 = get(t147750, NM(186), SITE(89189)); Value L5_64190 = get(t147750, NM(207), SITE(89190)); Value css12_64191 = get(t147750, NM(555), SITE(89191)); const Value t147751 = T6_64188; needObject(t147751); Value x_64192 = get(t147751, NM(7), SITE(89192)); Value y_64193 = get(t147751, NM(8), SITE(89193)); Value m3_64194 = get(t147751, NM(302), SITE(89194)); Value fill_64195 = get(t147751, NM(204), SITE(89195)); Value ink2_64196 = get(t147751, NM(190), SITE(89196));
(void)({ const Value t147752 = ink2_64196; set(c2_64189, NM(289), t147752, SITE(89197)); t147752; });
(void)({ const double t147753 = 1.0; set(c2_64189, NM(290), Value(t147753), SITE(89198)); t147753; });
(void)({ const Value t147754 = T6_64188; ({ const Value t147755[] = {x_64192, y_64193, Value(0.5)}; invoke(t147754, NM(239), SITE(89199), t147755, uint32_t(3)); }); });
(void)({ const Value t147757 = ({ const Value t147756[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64195, undefined, t147756, uint32_t(1)); }); set(c2_64189, NM(27), t147757, SITE(89200)); t147757; });
(void)({ const Value t147758 = c2_64189; invoke(t147758, NM(119), SITE(89201), nullptr, uint32_t(0)); });
(void)({ const Value t147759 = c2_64189; ({ const Value t147760[] = {Value((num(x_64192) - (0.1 * num(m3_64194)))), Value((num(y_64193) - (2.95 * num(m3_64194)))), Value((0.2 * num(m3_64194))), Value((2.95 * num(m3_64194)))}; invoke(t147759, NM(120), SITE(89202), t147760, uint32_t(4)); }); });
(void)({ const Value t147761 = c2_64189; invoke(t147761, NM(204), SITE(89203), nullptr, uint32_t(0)); });
(void)({ const Value t147762 = c2_64189; invoke(t147762, NM(119), SITE(89204), nullptr, uint32_t(0)); });
(void)({ const Value t147763 = c2_64189; ({ const Value t147764[] = {Value((num(x_64192) - (0.62 * num(m3_64194)))), Value((num(y_64193) - (2.35 * num(m3_64194))))}; invoke(t147763, NM(326), SITE(89205), t147764, uint32_t(2)); }); });
(void)({ const Value t147765 = c2_64189; ({ const Value t147766[] = {x_64192, Value((num(y_64193) - (2.9 * num(m3_64194))))}; invoke(t147765, NM(276), SITE(89206), t147766, uint32_t(2)); }); });
(void)({ const Value t147767 = c2_64189; ({ const Value t147768[] = {add(x_64192, Value((0.62 * num(m3_64194)))), Value((num(y_64193) - (2.35 * num(m3_64194))))}; invoke(t147767, NM(276), SITE(89207), t147768, uint32_t(2)); }); });
(void)({ const Value t147769 = c2_64189; ({ const Value t147770[] = {add(x_64192, Value((0.5 * num(m3_64194)))), Value((num(y_64193) - (1.3 * num(m3_64194))))}; invoke(t147769, NM(276), SITE(89208), t147770, uint32_t(2)); }); });
(void)({ const Value t147771 = c2_64189; ({ const Value t147772[] = {Value((num(x_64192) - (0.5 * num(m3_64194)))), Value((num(y_64193) - (1.3 * num(m3_64194))))}; invoke(t147771, NM(276), SITE(89209), t147772, uint32_t(2)); }); });
(void)({ const Value t147773 = c2_64189; invoke(t147773, NM(277), SITE(89210), nullptr, uint32_t(0)); });
(void)({ const Value t147774 = c2_64189; invoke(t147774, NM(204), SITE(89211), nullptr, uint32_t(0)); });
(void)({ const Value t147775 = c2_64189; invoke(t147775, NM(291), SITE(89212), nullptr, uint32_t(0)); });
(void)({ const Value t147776 = c2_64189; invoke(t147776, NM(119), SITE(89213), nullptr, uint32_t(0)); });
(void)({ const Value t147777 = c2_64189; ({ const Value t147778[] = {Value((num(x_64192) - (0.85 * num(m3_64194)))), Value((num(y_64193) - (2.3 * num(m3_64194))))}; invoke(t147777, NM(326), SITE(89214), t147778, uint32_t(2)); }); });
(void)({ const Value t147779 = c2_64189; ({ const Value t147780[] = {x_64192, Value((num(y_64193) - (3.1 * num(m3_64194))))}; invoke(t147779, NM(276), SITE(89215), t147780, uint32_t(2)); }); });
(void)({ const Value t147781 = c2_64189; ({ const Value t147782[] = {add(x_64192, Value((0.85 * num(m3_64194)))), Value((num(y_64193) - (2.3 * num(m3_64194))))}; invoke(t147781, NM(276), SITE(89216), t147782, uint32_t(2)); }); });
(void)({ const Value t147783 = c2_64189; ({ const Value t147784[] = {add(x_64192, Value((0.74 * num(m3_64194)))), Value((num(y_64193) - (2.16 * num(m3_64194))))}; invoke(t147783, NM(276), SITE(89217), t147784, uint32_t(2)); }); });
(void)({ const Value t147785 = c2_64189; ({ const Value t147786[] = {x_64192, Value((num(y_64193) - (2.86 * num(m3_64194))))}; invoke(t147785, NM(276), SITE(89218), t147786, uint32_t(2)); }); });
(void)({ const Value t147787 = c2_64189; ({ const Value t147788[] = {Value((num(x_64192) - (0.74 * num(m3_64194)))), Value((num(y_64193) - (2.16 * num(m3_64194))))}; invoke(t147787, NM(276), SITE(89219), t147788, uint32_t(2)); }); });
(void)({ const Value t147789 = c2_64189; invoke(t147789, NM(277), SITE(89220), nullptr, uint32_t(0)); });
(void)({ const Value t147792 = (less(get(K2_64186, NM(613), SITE(89221)), Value(0.4), 1) ? ({ const Value t147790[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64195, undefined, t147790, uint32_t(1)); }) : ({ const Value t147791[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64195, undefined, t147791, uint32_t(1)); })); set(c2_64189, NM(27), t147792, SITE(89222)); t147792; });
(void)({ const Value t147793 = c2_64189; invoke(t147793, NM(204), SITE(89223), nullptr, uint32_t(0)); });
(void)({ const Value t147794 = c2_64189; invoke(t147794, NM(291), SITE(89224), nullptr, uint32_t(0)); });
(void)({ const Value t147796 = ({ const Value t147795[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64195, undefined, t147795, uint32_t(1)); }); set(c2_64189, NM(289), t147796, SITE(89225)); t147796; });
(void)({ const double t147797 = Jmax(1.0, (0.1 * num(m3_64194))); set(c2_64189, NM(290), Value(t147797), SITE(89226)); t147797; });
(void)({ const Value t147798 = c2_64189; invoke(t147798, NM(119), SITE(89227), nullptr, uint32_t(0)); });
(void)({ const Value t147799 = c2_64189; ({ const Value t147800[] = {x_64192, Value((num(y_64193) - (1.35 * num(m3_64194))))}; invoke(t147799, NM(326), SITE(89228), t147800, uint32_t(2)); }); });
(void)({ const Value t147801 = c2_64189; ({ const Value t147802[] = {x_64192, Value((num(y_64193) - (2.3 * num(m3_64194))))}; invoke(t147801, NM(276), SITE(89229), t147802, uint32_t(2)); }); });
(void)({ const Value t147803 = c2_64189; ({ const Value t147804[] = {Value((num(x_64192) - (0.36 * num(m3_64194)))), Value((num(y_64193) - (2.1 * num(m3_64194))))}; invoke(t147803, NM(326), SITE(89230), t147804, uint32_t(2)); }); });
(void)({ const Value t147805 = c2_64189; ({ const Value t147806[] = {add(x_64192, Value((0.36 * num(m3_64194)))), Value((num(y_64193) - (2.1 * num(m3_64194))))}; invoke(t147805, NM(276), SITE(89231), t147806, uint32_t(2)); }); });
(void)({ const Value t147807 = c2_64189; invoke(t147807, NM(291), SITE(89232), nullptr, uint32_t(0)); });
if (less(get(K2_64186, NM(613), SITE(89233)), Value(0.4), 0)) {
{
(void)({ const Value t147809 = ({ const Value t147808[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64195, undefined, t147808, uint32_t(1)); }); set(c2_64189, NM(27), t147809, SITE(89234)); t147809; });
{ double e_64197 = (-2.0);
for (; (e_64197 < 3.0); (e_64197 = (e_64197 + 1.0))) {
{
(void)({ const Value t147811 = c2_64189; invoke(t147811, NM(119), SITE(89235), nullptr, uint32_t(0)); });
(void)({ const Value t147812 = c2_64189; ({ const Value t147813[] = {add(x_64192, Value(((e_64197 * 0.13) * num(m3_64194)))), Value((num(y_64193) - ((1.2 + (double(i32(e_64197) & i32(1.0)) * 0.1)) * num(m3_64194)))), Value((0.09 * num(m3_64194))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147812, NM(275), SITE(89236), t147813, uint32_t(5)); }); });
(void)({ const Value t147814 = c2_64189; invoke(t147814, NM(204), SITE(89237), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64190, NM(65), SITE(89238)), Value(0.01), 1)) {
{
(void)({ const Value t147818 = ({ const Value t147815[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147816 = L5_64190; ({ const Value t147817[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147816, NM(220), SITE(89239), t147817, uint32_t(4)); }); }))))}; call(css12_64191, undefined, t147815, uint32_t(2)); }); set(c2_64189, NM(27), t147818, SITE(89240)); t147818; });
(void)({ const Value t147819 = c2_64189; ({ const Value t147820[] = {Value((num(x_64192) - 1.0)), Value((num(y_64193) - (1.5 * num(m3_64194)))), Value(2.0), Value(2.0)}; invoke(t147819, NM(46), SITE(89241), t147820, uint32_t(4)); }); });
}
}
return undefined;
}
// tablefort 45411
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65032 = c[0]; Value i_65033 = c[1]; Value T6_65034 = c[2]; 
Value g_65035 = ({ const Value t150542 = K2_65032; ({ const Value t150543[] = {Value(0.34), get(T6_65034, NM(302), SITE(91102))}; invoke(t150542, NM(34), SITE(91103), t150543, uint32_t(2)); }); }); Value P15_65036 = f477(K2_65032, T6_65034, made(SHAPE(963), {g_65035}));
(void)({ const Value t150544 = P15_65036; ({ const Value t150545[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150546 = K2_65032; ({ const Value t150547[] = {({ const Value t150548 = K2_65032; ({ const Value t150549[] = {get(i_65033, NM(493), SITE(91104)), ({ const Value t150550 = K2_65032; ({ const Value t150551[] = {({ const Value t150552 = get(K2_65032, NM(207), SITE(91105)); ({ const Value t150553[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150552, NM(193), SITE(91106), t150553, uint32_t(1)); }); })}; invoke(t150550, NM(584), SITE(91107), t150551, uint32_t(1)); }); })}; invoke(t150548, NM(372), SITE(91108), t150549, uint32_t(2)); }); })}; invoke(t150546, NM(555), SITE(91109), t150547, uint32_t(1)); }); })}; invoke(t150544, NM(562), SITE(91110), t150545, uint32_t(2)); }); });
(void)({ const Value t150554 = P15_65036; ({ const Value t150555[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150554, NM(562), SITE(91111), t150555, uint32_t(2)); }); });
Value l_65037 = Value(array());
{ double e_65038 = 0.0;
for (; (e_65038 < 17.0); (e_65038 = (e_65038 + 1.0))) {
{
double a2_65039 = ({ double t150559 = ((-158.0) + (e_65038 * 19.0)); (t150559 + (8.0 * num(({ const Value t150557 = T6_65034; ({ const Value t150558[] = {Value(1.0), Value(e_65038)}; invoke(t150557, NM(61), SITE(91112), t150558, uint32_t(2)); }); })))); });
(void)({ const Value t150560 = l_65037; ({ const Value t150561[] = {listed({listed({Value(a2_65039), Value(166.0)}), listed({Value((a2_65039 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150562 = T6_65034; ({ const Value t150563[] = {Value(2.0), Value(e_65038)}; invoke(t150562, NM(61), SITE(91113), t150563, uint32_t(2)); }); })))))})})}; invoke(t150560, NM(2), SITE(91114), t150561, uint32_t(1)); }); });
}
} }
(void)({ const Value t150564 = P15_65036; ({ const Value t150565[] = {l_65037, ({ const Value t150566 = K2_65032; ({ const Value t150567[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150566, NM(555), SITE(91115), t150567, uint32_t(2)); }); }), Value(0.8)}; invoke(t150564, NM(210), SITE(91116), t150565, uint32_t(3)); }); });
(void)({ const Value t150568 = P15_65036; ({ const Value t150569[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150568, NM(476), SITE(91117), t150569, uint32_t(5)); }); });
for (Walk t150570(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150570.next();) { const Value t150571 = listOf(t150570.now()); Value a2_65040 = element(t150571, 0.0); Value w_65041 = element(t150571, 1.0); Value h4_65042 = element(t150571, 2.0);
{
(void)({ const Value t150572 = P15_65036; ({ const Value t150573[] = {a2_65040, Value(176.0), w_65041, h4_65042, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150572, NM(476), SITE(91118), t150573, uint32_t(5)); }); });
(void)({ const Value t150574 = P15_65036; ({ const Value t150575[] = {listed({listed({Value((num(a2_65040) - 1.0)), add(Value(176.0), h4_65042)}), listed({add(a2_65040, Value(4.0)), add(Value(184.0), h4_65042)}), listed({Value((num(add(a2_65040, w_65041)) - 4.0)), add(Value(184.0), h4_65042)}), listed({add(add(a2_65040, w_65041), Value(1.0)), add(Value(176.0), h4_65042)})}), ({ const Value t150576 = P15_65036; ({ const Value t150577[] = {G.TILE_1161}; invoke(t150576, NM(565), SITE(91119), t150577, uint32_t(1)); }); })}; invoke(t150574, NM(562), SITE(91120), t150575, uint32_t(2)); }); });
}
}
(void)({ const Value t150578 = P15_65036; ({ const Value t150579[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150578, NM(476), SITE(91121), t150579, uint32_t(5)); }); });
(void)({ const Value t150580 = P15_65036; ({ const Value t150581[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150582 = P15_65036; ({ const Value t150583[] = {G.SLATE_1160}; invoke(t150582, NM(565), SITE(91122), t150583, uint32_t(1)); }); })}; invoke(t150580, NM(562), SITE(91123), t150581, uint32_t(2)); }); });
(void)({ const Value t150584 = P15_65036; ({ const Value t150585[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150584, NM(567), SITE(91124), t150585, uint32_t(3)); }); });
return undefined;
}
// signpost 47564
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66002 = c[0]; Value q2_66003 = c[1]; Value T6_66004 = c[2]; 
Value P15_66005 = f477(K2_66002, T6_66004, undefined);
(void)({ const Value t152949 = P15_66005; ({ const Value t152950[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t152949, NM(210), SITE(92593), t152950, uint32_t(3)); }); });
for (Walk t152951(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t152951.next();) { const Value t152952 = listOf(t152951.now()); Value b_66006 = element(t152952, 0.0); Value d_66007 = element(t152952, 1.0);
(void)({ const Value t152953 = P15_66005; ({ const Value t152954[] = {(less(d_66007, Value(0.0), 1) ? listed({listed({Value(0.1), b_66006}), listed({Value(1.4), b_66006}), listed({Value(1.7), add(b_66006, Value(0.16))}), listed({Value(1.4), add(b_66006, Value(0.32))}), listed({Value(0.1), add(b_66006, Value(0.32))})}) : listed({listed({Value((-0.1)), b_66006}), listed({Value((-1.4)), b_66006}), listed({Value((-1.7)), add(b_66006, Value(0.16))}), listed({Value((-1.4)), add(b_66006, Value(0.32))}), listed({Value((-0.1)), add(b_66006, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t152953, NM(562), SITE(92594), t152954, uint32_t(2)); }); });
}
if (truthy(({ const Value t152955[] = {K2_66002}; call(G.out_1443, undefined, t152955, uint32_t(1)); }))) {
{
(void)({ const Value t152956[] = {K2_66002, q2_66003, Value(1.9), made(SHAPE(1588), {TX(511), Value((-1.0)), Value(2.0), TX(11761), TX(838)})}; call(G.one5_1445, undefined, t152956, uint32_t(4)); });
(void)({ const Value t152957[] = {K2_66002, q2_66003, Value(2.8), made(SHAPE(1589), {TX(1070), Value((-1.0)), TX(500), TX(11718)}), Value(1.0)}; call(G.one5_1445, undefined, t152957, uint32_t(5)); });
}
}
return undefined;
}
// feel 52428
Value w10497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67356 = c[0]; Value white2_67357 = c[1]; Value made5_67358 = c[2]; 
(void)({ const double t156285 = Jmax(0.45, ({ double t156284 = ({ double t156283 = (1.0 - (0.32 * Jmin(1.0, ({ Value t156281 = ({ const Value t156279 = get(here3_67356, NM(489), SITE(95455)); truthy(t156279) ? t156279 : Value(0.0); }); Jmax(num(t156281), (num(({ const Value t156280 = get(here3_67356, NM(754), SITE(95456)); truthy(t156280) ? t156280 : Value(0.0); })) * 0.8)); })))); (t156283 - (0.5 * num(({ const Value t156282 = white2_67357; truthy(t156282) ? t156282 : Value(0.0); })))); }); (t156284 * (equal(made5_67358, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t156285), SITE(95457)); t156285; });
return undefined;
}
// stays_ 52827
Value w10545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67635 = get(self, NM(790), SITE(95908)); Value m3_67636 = ({ const Value t156811 = self; ({ const Value t156812[] = {get(T6_67635, NM(103), SITE(95909)), get(T6_67635, NM(296), SITE(95910))}; invoke(t156811, NM(1892), SITE(95911), t156812, uint32_t(2)); }); }); Value w_67637 = ({ const Value t156813 = self; ({ const Value t156814[] = {get(T6_67635, NM(103), SITE(95912)), get(T6_67635, NM(296), SITE(95913))}; invoke(t156813, NM(640), SITE(95914), t156814, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(95915)), null) && !({ Value t156815 = get(T6_67635, NM(143), SITE(95916)); less(t156815, Value((num(get(self, NM(126), SITE(95917))) - 0.5)), 1); })) || less(w_67637, Value(G.SLIM_1712), 0)) || ({ Value t156821 = get(T6_67635, NM(143), SITE(95918)); less(t156821, Value(({ double t156820 = (num(add(({ const Value t156819 = ({ Value t156817; t156817 = ({ const Value t156818 = get(self, NM(806), SITE(95919)); if (t156818.none()) goto L156816; get(t156818, NM(126), SITE(95920)); }); L156816: t156817; }); !t156819.none() ? t156819 : get(self, NM(126), SITE(95921)); }), m3_67636)) - 1.0); (t156820 + (num(w_67637) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t156822 = (num(m3_67636) - 1.0); set(self, NM(152), Value(t156822), SITE(95922)); t156822; });
(void)({ const Value t156823 = w_67637; set(self, NM(62), t156823, SITE(95923)); t156823; });
return Value(({ const bool t156824 = true; set(self, NM(3008), Value(t156824), SITE(95924)); t156824; }));
}
// heavy 53797
Value w10608(const Call& c) { (void)c;     Value o_68089 = c[0]; 
return ({ const Value t158244 = get(o_68089, NM(834), SITE(97422)); truthy(t158244) ? t158244 : Value(less(get(o_68089, NM(85), SITE(97423)), Value(7.0), 1)); });
}
// function 55024
Value w10710(const Call& c) { (void)c;     Value o_68619 = c[0]; 
return ({ const Value t160456 = get(o_68619, NM(3092), SITE(100090)); !truthy(t160456) ? t160456 : Value(!truthy(get(o_68619, NM(780), SITE(100091)))); });
}
// line10 56178
Value f10784(Value p_69008, Value wide4_69009, Value f3_69010, Value o_69011, Value out10_68972) { Globals& G = *now_; if (missing(o_69011)) o_69011 = Value(object()); 
if (less(lengthOf(p_69008, SITE(100793)), Value(1.0), 1)) {
{
Value a2_69012 = Value(1000000000000.0); Value b_69013 = Value((-1000000000000.0));
for (Walk t161239(p_69008); t161239.next();) { Value q2_69014 = t161239.now();
{
(void)(a2_69012 = ({ const Value t161240[] = {a2_69012, element(q2_69014, 0.0)}; call(G.min2_1822, undefined, t161240, uint32_t(2)); }));
(void)(b_69013 = ({ const Value t161241[] = {b_69013, element(q2_69014, 0.0)}; call(G.max2_1823, undefined, t161241, uint32_t(2)); }));
}
}
(void)({ const Value t161242 = out10_68972; ({ const Value t161243[] = {({ Obj* t161244 = object(8); t161244->put(NM(174), TX(965)); t161244->put(NM(124), p_69008); t161244->put(NM(4), wide4_69009); t161244->put(NM(116), (equal(Value(kindOf(f3_69010)), TX(1960)) ? listed({f3_69010, f3_69010, f3_69010}) : f3_69010)); t161244->put(NM(60), a2_69012); t161244->put(NM(129), b_69013); t161244->put(NM(732), Value(0.0)); copyInto(t161244, o_69011); Value{t161244}; })}; invoke(t161242, NM(2), SITE(100794), t161243, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10784(const Call& c) { (void)c; const Value out10_68972 = c.fn->held_()[0]; return Value(f10784(c[0], c[1], c[2], c[3], out10_68972)); }
// lick 56570
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value t_69429 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t161922[] = {Value((num(t_69429) * 3.0))}; call(G.sin3_1842, undefined, t161922, uint32_t(1)); })))))}), G.E_1856, Value((0.08 * num(({ const Value t161923[] = {Value((num(t_69429) * 3.0))}; call(G.sin3_1842, undefined, t161923, uint32_t(1)); }))))});
}
// tree 56716
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value t_69527 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t162084[] = {Value((num(t_69527) * 1.7))}; call(G.sin3_1842, undefined, t162084, uint32_t(1)); }))))});
}
// function 63637
static Sleeper g11309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_70939 = c.fn->held_()[0]; const Value o_70940 = c.fn->held_()[1]; Value S44_70941 = c[0]; 
Value s2_70942 = ({ const Value t165893 = S44_70941; ({ const Value t165894[] = {Value((-1.0)), Value(1.0)}; invoke(t165893, NM(1128), SITE(103685), t165894, uint32_t(2)); }); }); Value X_70943 = ({ const Value t165895 = Value(function(w11310, "", 1, {S44_70941}, 2)); ({ const Value t165896[] = {Value(({ Value t165906 = ({ const Value t165900 = ({ Value t165898; t165898 = ({ const Value t165899 = get(get(S44_70941, NM(1136), SITE(103686)), NM(214), SITE(103687)); if (t165899.none()) goto L165897; element(t165899, 0.0); }); L165897: t165898; }); !t165900.none() ? t165900 : Value((-12.0)); }); Jmax(num(t165906), ({ Value t165905 = ({ const Value t165904 = ({ Value t165902; t165902 = ({ const Value t165903 = get(get(S44_70941, NM(1136), SITE(103688)), NM(214), SITE(103689)); if (t165903.none()) goto L165901; element(t165903, 1.0); }); L165901: t165902; }); !t165904.none() ? t165904 : Value(12.0); }); Jmin(num(t165905), num(get(S44_70941, NM(7), SITE(103690)))); })); }))}; call(t165895, undefined, t165896, uint32_t(1)); }); }); Value y_70944 = ({ const Value t165912 = ({ Value t165908; t165908 = ({ const Value t165909 = get(S44_70941, NM(1136), SITE(103691)); const Value t165910 = get(t165909, NM(565), SITE(103692)); if (t165910.none()) goto L165907; ({ const Value t165911[] = {X_70943}; call(t165910, t165909, t165911, uint32_t(1)); }); }); L165907: t165908; }); !t165912.none() ? t165912 : Value(5.45); }); Value b_70945 = ({ const Value t165913 = S44_70941; ({ const Value t165914[] = {kind3_70939, null, made(SHAPE(1765), {Value((num(X_70943) - (num(s2_70942) * 15.0))), Value(14.25), add(y_70944, ({ const Value t165915 = S44_70941; ({ const Value t165916[] = {Value(2.5), Value(6.0)}; invoke(t165915, NM(126), SITE(103693), t165916, uint32_t(2)); }); })), s2_70942, ({ const Value t165917 = get(o_70940, NM(152), SITE(103694)); truthy(t165917) ? t165917 : Value(1.0); }), Value(0.02)})}; invoke(t165913, NM(1130), SITE(103695), t165914, uint32_t(3)); }); });
(void)({ const bool t165918 = true; set(S44_70941, NM(62), Value(t165918), SITE(103696)); t165918; });
(void)(co_await Each{({ const Value t165919 = b_70945; ({ const Value t165920[] = {X_70943, y_70944, made(SHAPE(342), {Value(true)})}; invoke(t165919, NM(1146), SITE(103697), t165920, uint32_t(3)); }); })});
Value T6_70946 = ({ const Value t165921 = S44_70941; ({ const Value t165922[] = {Value(18.0), Value(55.0)}; invoke(t165921, NM(126), SITE(103698), t165922, uint32_t(2)); }); });
{ double t_70948 = 0.0;
for (; less(Value(t_70948), T6_70946, 0); (void)(t_70948 = (t_70948 + 4.0))) {
{
if ((t_70948 > 13.0)) {
(void)({ const bool t165924 = false; set(S44_70941, NM(62), Value(t165924), SITE(103699)); t165924; });
}
if (truthy(({ const Value t165927 = ({ const Value t165925 = S44_70941; ({ const Value t165926[] = {Value(0.35)}; invoke(t165925, NM(124), SITE(103700), t165926, uint32_t(1)); }); }); !truthy(t165927) ? t165927 : get(o_70940, NM(1113), SITE(103701)); }))) {
(void)({ const Value t165928 = S44_70941; ({ const Value t165929[] = {({ const Value t165930 = S44_70941; ({ const Value t165931[] = {get(o_70940, NM(1113), SITE(103702))}; invoke(t165930, NM(1128), SITE(103703), t165931, uint32_t(1)); }); }), ({ const Value t165932 = get(o_70940, NM(1114), SITE(103704)); truthy(t165932) ? t165932 : Value((-16.0)); }), b_70945}; invoke(t165928, NM(1113), SITE(103705), t165929, uint32_t(3)); }); });
}
if (truthy(({ const Value t165933 = S44_70941; ({ const Value t165934[] = {Value(0.3)}; invoke(t165933, NM(124), SITE(103706), t165934, uint32_t(1)); }); }))) {
(void)({ const double t165935 = (-num(get(b_70945, NM(370), SITE(103707)))); set(b_70945, NM(370), Value(t165935), SITE(103708)); t165935; });
}
(void)({ const double t165938 = (truthy(({ const Value t165936 = S44_70941; ({ const Value t165937[] = {Value(0.3)}; invoke(t165936, NM(124), SITE(103709), t165937, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_70945, NM(990), Value(t165938), SITE(103710)); t165938; });
(void)(co_await Each{({ const Value t165939 = S44_70941; ({ const Value t165940[] = {({ const Value t165941 = S44_70941; ({ const Value t165942[] = {Value(2.0), Value(5.0)}; invoke(t165941, NM(126), SITE(103711), t165942, uint32_t(2)); }); })}; invoke(t165939, NM(1069), SITE(103712), t165940, uint32_t(1)); }); })});
if (truthy(({ const Value t165943 = get(get(S44_70941, NM(219), SITE(103713)), NM(1012), SITE(103714)); truthy(t165943) ? t165943 : Value(less(get(get(S44_70941, NM(219), SITE(103715)), NM(1153), SITE(103716)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t165944 = S44_70941; ({ const Value t165945[] = {Value(0.06)}; invoke(t165944, NM(124), SITE(103717), t165945, uint32_t(1)); }); }))) {
(void)({ const Value t165946 = S44_70941; ({ const Value t165947[] = {TX(1449), get(b_70945, NM(7), SITE(103718)), Value(14.0), Value(60.0), made(SHAPE(286), {Value(0.08)})}; invoke(t165946, NM(1140), SITE(103719), t165947, uint32_t(5)); }); });
}
}
} }
(void)({ const double t165948 = 0.0; set(b_70945, NM(990), Value(t165948), SITE(103720)); t165948; });
(void)(co_await Each{({ const Value t165949 = b_70945; ({ const Value t165950[] = {({ Value t165953 = get(b_70945, NM(7), SITE(103721)); add(t165953, Value((num(({ const Value t165951 = S44_70941; ({ const Value t165952[] = {Value((-1.0)), Value(1.0)}; invoke(t165951, NM(1128), SITE(103722), t165952, uint32_t(2)); }); })) * 17.0))); }), add(y_70944, ({ const Value t165954 = S44_70941; ({ const Value t165955[] = {Value(3.0), Value(7.0)}; invoke(t165954, NM(126), SITE(103723), t165955, uint32_t(2)); }); })), made(SHAPE(343), {Value(false)})}; invoke(t165949, NM(1146), SITE(103724), t165950, uint32_t(3)); }); })});
(void)({ const bool t165956 = true; set(b_70945, NM(1135), Value(t165956), SITE(103725)); t165956; });
co_return undefined;
}
Value w11309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68018
static Sleeper g11384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71156 = c[0]; 
Value a2_71157 = ({ const Value t167065 = S44_71156; ({ const Value t167066[] = {({ const Value t167067 = S44_71156; ({ const Value t167068[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167067, NM(1128), SITE(104544), t167068, uint32_t(3)); }); }), ({ const Value t167069 = S44_71156; ({ const Value t167070[] = {TX(13), TX(9)}; invoke(t167069, NM(1128), SITE(104545), t167070, uint32_t(2)); }); })}; invoke(t167065, NM(1129), SITE(104546), t167066, uint32_t(2)); }); }); Value c2_71158 = ({ const Value t167071 = S44_71156; ({ const Value t167072[] = {TX(1673), ({ Value t167073 = get(a2_71157, NM(7), SITE(104547)); add(t167073, Value((num(get(a2_71157, NM(370), SITE(104548))) * 0.7))); }), Value((num(get(S44_71156, NM(493), SITE(104549))) - 0.05)), made(SHAPE(279), {({ const Value t167074 = S44_71156; ({ const Value t167075[] = {TX(11920), TX(1311), TX(11784)}; invoke(t167074, NM(1128), SITE(104550), t167075, uint32_t(3)); }); })})}; invoke(t167071, NM(411), SITE(104551), t167072, uint32_t(4)); }); });
(void)({ const Value t167076 = S44_71156; ({ const Value t167077[] = {({ const Value t167078 = Value(function(w11385, "", 0, {a2_71157, c2_71158}, 0)); call(t167078, undefined, nullptr, uint32_t(0)); })}; invoke(t167076, NM(453), SITE(104552), t167077, uint32_t(1)); }); });
(void)({ const Value t167079 = TX(1375); set(a2_71157, NM(361), t167079, SITE(104553)); t167079; });
(void)({ const double t167080 = 1.0; set(a2_71157, NM(400), Value(t167080), SITE(104554)); t167080; });
(void)(co_await Each{({ const Value t167081 = a2_71157; ({ const Value t167082[] = {get(S44_71156, NM(7), SITE(104555)), get(S44_71156, NM(493), SITE(104556)), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167081, NM(1127), SITE(104557), t167082, uint32_t(3)); }); })});
if (truthy(({ const Value t167083 = S44_71156; ({ const Value t167084[] = {Value(0.6)}; invoke(t167083, NM(124), SITE(104558), t167084, uint32_t(1)); }); }))) {
{
(void)({ const Value t167085 = S44_71156; ({ const Value t167086[] = {TX(1674), Value((-22.0)), c2_71158}; invoke(t167085, NM(1113), SITE(104559), t167086, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167087 = a2_71157; ({ const Value t167088[] = {TX(117), Value(3.0)}; invoke(t167087, NM(1131), SITE(104560), t167088, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167089 = a2_71157; ({ const Value t167090[] = {TX(1675), ({ const Value t167091 = S44_71156; ({ const Value t167092[] = {Value(8.0), Value(16.0)}; invoke(t167091, NM(126), SITE(104561), t167092, uint32_t(2)); }); }), made(SHAPE(181), {TX(11921)})}; invoke(t167089, NM(1131), SITE(104562), t167090, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167093 = a2_71157; ({ const Value t167094[] = {TX(117), Value(2.0)}; invoke(t167093, NM(1131), SITE(104563), t167094, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167095 = a2_71157; ({ const Value t167096[] = {TX(117), Value(3.0)}; invoke(t167095, NM(1131), SITE(104564), t167096, uint32_t(2)); }); })});
}
(void)({ const Value t167097 = TX(1375); set(a2_71157, NM(361), t167097, SITE(104565)); t167097; });
(void)(co_await Each{({ const Value t167098 = a2_71157; ({ const Value t167099[] = {Value((equal(get(a2_71157, NM(123), SITE(104566)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t167098, NM(143), SITE(104567), t167099, uint32_t(2)); }); })});
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68415
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71249 = c[0]; 
Value a2_71250 = ({ const Value t167884 = S44_71249; ({ const Value t167885[] = {({ const Value t167886 = S44_71249; ({ const Value t167887[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167886, NM(1128), SITE(105115), t167887, uint32_t(3)); }); }), TX(13)}; invoke(t167884, NM(1129), SITE(105116), t167885, uint32_t(2)); }); });
(void)({ const Value t167888 = TX(11923); set(a2_71250, NM(510), t167888, SITE(105117)); t167888; });
Value c2_71251 = ({ const Value t167889 = S44_71249; ({ const Value t167890[] = {TX(1679), add(get(S44_71249, NM(7), SITE(105118)), Value(0.9)), get(S44_71249, NM(493), SITE(105119))}; invoke(t167889, NM(411), SITE(105120), t167890, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167891 = a2_71250; ({ const Value t167892[] = {get(S44_71249, NM(7), SITE(105121)), get(S44_71249, NM(493), SITE(105122))}; invoke(t167891, NM(1127), SITE(105123), t167892, uint32_t(2)); }); })});
(void)({ const double t167893 = 1.0; set(a2_71250, NM(370), Value(t167893), SITE(105124)); t167893; });
{ double i_71252 = 0.0;
for (; (i_71252 < 6.0); (i_71252 = (i_71252 + 1.0))) {
{
(void)(co_await Each{({ const Value t167895 = a2_71250; ({ const Value t167896[] = {TX(1261), ({ const Value t167897 = S44_71249; ({ const Value t167898[] = {Value(3.0), Value(7.0)}; invoke(t167897, NM(126), SITE(105125), t167898, uint32_t(2)); }); })}; invoke(t167895, NM(1131), SITE(105126), t167896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167899 = a2_71250; ({ const Value t167900[] = {({ const Value t167901 = S44_71249; ({ const Value t167902[] = {TX(499), TX(498), TX(1209), TX(1121)}; invoke(t167901, NM(1128), SITE(105127), t167902, uint32_t(4)); }); }), ({ const Value t167903 = S44_71249; ({ const Value t167904[] = {Value(2.0), Value(5.0)}; invoke(t167903, NM(126), SITE(105128), t167904, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167899, NM(1131), SITE(105129), t167900, uint32_t(3)); }); })});
}
} }
(void)({ const bool t167905 = true; set(c2_71251, NM(1135), Value(t167905), SITE(105130)); t167905; });
(void)(co_await Each{({ const Value t167906 = a2_71250; ({ const Value t167907[] = {TX(1237), Value(2.0)}; invoke(t167906, NM(1131), SITE(105131), t167907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167908 = a2_71250; ({ const Value t167909[] = {Value(1.0)}; invoke(t167908, NM(143), SITE(105132), t167909, uint32_t(1)); }); })});
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 68747
Value w11457(const Call& c) { (void)c;     Value S44_71353 = c[0]; Value who3_71354 = c[1]; Value n3_71355 = c[2]; Value t168579 = c[3]; if (t168579.undef()) t168579 = TX(13); Value from4_71356 = t168579; Value t168580 = c[4]; if (t168580.undef()) t168580 = Value(1.0); Value gap3_71357 = t168580; 
return ({ const Value t168581 = global(NM(122), SITE(105603)); ({ const Value t168582[] = {made(SHAPE(6), {n3_71355}), Value(function(w11458, "", 2, {S44_71353, who3_71354, from4_71356, gap3_71357}, 2))}; invoke(t168581, NM(123), SITE(105604), t168582, uint32_t(2)); }); });
}
// function 70175
Value w11555(const Call& c) { (void)c;     Value S44_71687 = c[0]; 
return Value(!truthy(get(get(S44_71687, NM(1103), SITE(106640)), NM(484), SITE(106641))));
}
// X 70531
Value f11632(Value v_71942, Value x_71934, Value m3_71936, Value d_71939) { 
return add(x_71934, Value(((num(v_71942) * num(m3_71936)) * num(d_71939))));
}
Value w11632(const Call& c) { (void)c; const Value x_71934 = c.fn->held_()[0]; const Value m3_71936 = c.fn->held_()[1]; const Value d_71939 = c.fn->held_()[2]; return Value(f11632(c[0], x_71934, m3_71936, d_71939)); }
// function 70575
Value w11639(const Call& c) { (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value x_71934 = c.fn->held_()[3]; const Value m3_71936 = c.fn->held_()[4]; const Value d_71939 = c.fn->held_()[5]; const Value y_71935 = c.fn->held_()[6];  const Value t170368 = listOf(c[0]); Value u_71964 = element(t170368, 0.0); Value v_71965 = element(t170368, 1.0); Value i_71966 = c[1]; 
return ({ const Value t170369 = c2_71938; const Value t170370 = element(t170369, (truthy(i_71966) ? TX(257) : TX(258))); ({ const Value t170371[] = {f11632(u_71964, x_71934, m3_71936, d_71939), Value(f11633(v_71965, y_71935, m3_71936))}; call(t170370, t170369, t170371, uint32_t(2)); }); });
}
// mower 70947
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72439 = c[0]; Value a2_72440 = c[1]; Value x_72441 = c[2]; Value y_72442 = c[3]; Value m3_72443 = c[4]; Value t_72444 = c[5]; Value line10_72445 = c[6]; 
Value P15_72446 = ({ const Value t171020[] = {K2_72439, a2_72440, x_72441, y_72442, m3_72443, line10_72445}; call(G.pen2_2212, undefined, t171020, uint32_t(6)); });
(void)({ const Value t171021 = P15_72446; ({ const Value t171022[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171023[] = {TX(1277)}; call(t_72444, undefined, t171023, uint32_t(1)); })}; invoke(t171021, NM(476), SITE(107559), t171022, uint32_t(5)); }); });
(void)({ const Value t171024[] = {P15_72446, t_72444, Value((-0.26)), Value(0.11)}; call(G.wheel3_2213, undefined, t171024, uint32_t(4)); });
(void)({ const Value t171025[] = {P15_72446, t_72444, Value(0.26), Value(0.11)}; call(G.wheel3_2213, undefined, t171025, uint32_t(4)); });
(void)({ const Value t171026 = P15_72446; ({ const Value t171027[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171028[] = {TX(520)}; call(t_72444, undefined, t171028, uint32_t(1)); }), Value(0.035)}; invoke(t171026, NM(49), SITE(107560), t171027, uint32_t(3)); }); });
return undefined;
}
// cost 72276
double f11749(Value z_72753, Value q2_72740, Value a2_72745, Value b_72746, Value K2_72724, double T6_72751) { Globals& G = *now_; 
return ({ double t172010 = ({ double t172008 = ({ double t172005 = ({ double t172002 = std::fabs((num(z_72753) - num(get(q2_72740, NM(493), SITE(108363))))); (t172002 + (equal(z_72753, Value(G.MID2_2242)) ? 1.2 : 0.0)); }); (t172005 + ((less(a2_72745, Value(2.4), 0) && (({ double t172004 = (num(z_72753) - G.OURS2_2238); (t172004 * ({ Value t172003 = get(q2_72740, NM(493), SITE(108364)); (num(t172003) - G.OURS2_2238); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172008 + ((less(b_72746, Value(2.4), 0) && (({ double t172007 = (num(z_72753) - G.THEIRS2_2239); (t172007 * ({ Value t172006 = get(q2_72740, NM(493), SITE(108365)); (num(t172006) - G.THEIRS2_2239); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172010 + (({ double t172009 = std::fabs((num(z_72753) - num(get(q2_72740, NM(493), SITE(108366))))); (t172009 > (num(get(K2_72724, NM(617), SITE(108367))) * (T6_72751 - 0.15))); }) ? 9.0 : 0.0)); });
}
// boxjack 72577
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2433;
}
// clutch 72584
Value w11792(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2427;
}
// function 73812
Value w11911(const Call& c) { (void)c;     const Value t172970 = listOf(c[0]); Value z_73466 = element(t172970, 0.0); Value gap3_73467 = element(t172970, 1.0); Value far8_73468 = element(t172970, 2.0); Value i_73469 = c[1]; 
return made(SHAPE(1835), {TX(1802), z_73466, gap3_73467, (truthy(far8_73468) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73468) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73468) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73469});
}
// function 76356
Value w12071(const Call& c) { (void)c;   const Value K2_74265 = c.fn->held_()[0];  Value i_74273 = c[0]; 
return Value((equal(get(i_74273, NM(83), SITE(111164)), TX(54)) && (std::fabs(({ Value t175922 = get(i_74273, NM(103), SITE(111165)); (num(t175922) - num(get(K2_74265, NM(1062), SITE(111166)))); })) < 95.0)));
}
// dress 76738
Value w12103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74503 = c[0]; Value X_74504 = c[1]; Value o_74505 = c[2]; 
return ({ const Value t176422 = get(self, NM(110), SITE(111611)); ({ const Value t176423[] = {o_74505, X_74504, K2_74503}; invoke(t176422, NM(1566), SITE(111612), t176423, uint32_t(3)); }); });
}
// creeper 77783
Value w12192(const Call& c) { (void)c;     Value p_75449 = c[0]; 
for (Walk t178032(listed({Value(0.1), Value(0.5), Value(0.92)})); t178032.next();) { Value a2_75450 = t178032.now();
(void)({ const Value t178033 = p_75449; ({ const Value t178034[] = {a2_75450, Value(0.028), Value(0.028), TX(652)}; invoke(t178033, NM(171), SITE(112922), t178034, uint32_t(4)); }); });
}
(void)({ const Value t178035 = p_75449; ({ const Value t178036[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12089), Value(1.0), Value(0.015)}; invoke(t178035, NM(61), SITE(112923), t178036, uint32_t(7)); }); });
(void)({ const Value t178037 = p_75449; ({ const Value t178038[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4428), Value(1.0), Value(0.02)}; invoke(t178037, NM(61), SITE(112924), t178038, uint32_t(7)); }); });
return undefined;
}
// bottles 78005
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value p_75507 = c[0]; 
(void)({ const Value t178232 = p_75507; ({ const Value t178233[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t178232, NM(239), SITE(113021), t178233, uint32_t(3)); }); });
for (Walk t178234(listed({listed({Value((-0.13)), Value(1.3), TX(1834)}), listed({Value(0.12), Value(1.12), TX(4131)})})); t178234.next();) { const Value t178235 = listOf(t178234.now()); Value a2_75508 = element(t178235, 0.0); Value h4_75509 = element(t178235, 1.0); Value c2_75510 = element(t178235, 2.0);
{
(void)({ const Value t178236 = p_75507; ({ const Value t178237[] = {Value((num(a2_75508) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75509) - 0.25)), ({ const Value t178238 = p_75507; ({ const Value t178239[] = {Value((num(a2_75508) - 0.1)), Value(0.0), add(a2_75508, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12109)}), listed({Value(0.35), c2_75510}), listed({Value(1.0), TX(12110)})}; invoke(t178238, NM(127), SITE(113022), t178239, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178236, NM(61), SITE(113023), t178237, uint32_t(7)); }); });
(void)({ const Value t178240 = p_75507; ({ const Value t178241[] = {Value((num(a2_75508) - 0.03)), Value((num(h4_75509) - 0.15)), Value(0.06), Value(0.1), TX(4146)}; invoke(t178240, NM(61), SITE(113024), t178241, uint32_t(5)); }); });
(void)({ const Value t178242 = p_75507; ({ const Value t178243[] = {add(a2_75508, Value(0.05)), Value((num(h4_75509) - 0.08)), Value(0.035), TX(794)}; invoke(t178242, NM(171), SITE(113025), t178243, uint32_t(4)); }); });
}
}
(void)({ const Value t178244 = p_75507; ({ const Value t178245[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5928), Value(0.04)}; invoke(t178244, NM(570), SITE(113026), t178245, uint32_t(3)); }); });
(void)({ const Value t178246 = p_75507; ({ const Value t178247[] = {Value(0.24), Value(0.1), Value(0.1), TX(652)}; invoke(t178246, NM(171), SITE(113027), t178247, uint32_t(4)); }); });
(void)({ const Value t178248 = p_75507; ({ const Value t178249[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1835), Value(0.02)}; invoke(t178248, NM(117), SITE(113028), t178249, uint32_t(3)); }); });
(void)({ const Value t178250 = p_75507; ({ const Value t178251[] = {TX(12111), Value(0.0), G.RED8_2412, Value(0.018)}; invoke(t178250, NM(550), SITE(113029), t178251, uint32_t(4)); }); });
(void)({ const Value t178252 = p_75507; ({ const Value t178253[] = {TX(12112), Value(0.0), TX(4283), Value(0.018)}; invoke(t178252, NM(550), SITE(113030), t178253, uint32_t(4)); }); });
return undefined;
}
// drainer 78317
Value w12253(const Call& c) { (void)c;     Value p_75659 = c[0]; Value t_75660 = c[1]; 
(void)({ const Value t178753 = p_75659; ({ const Value t178754[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t178753, NM(239), SITE(113311), t178754, uint32_t(3)); }); });
for (Walk t178755(listed({Value((-1.0)), Value(1.0)})); t178755.next();) { Value d_75661 = t178755.now();
(void)({ const Value t178756 = p_75659; ({ const Value t178757[] = {Value((num(d_75661) * 0.24)), Value(0.04), Value(0.04), TX(652)}; invoke(t178756, NM(171), SITE(113312), t178757, uint32_t(4)); }); });
}
(void)({ const Value t178758 = p_75659; ({ const Value t178759[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t178760 = p_75659; ({ const Value t178761[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12228)}), listed({Value(0.4), TX(12106)}), listed({Value(1.0), TX(12229)})}; invoke(t178760, NM(127), SITE(113313), t178761, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t178758, NM(61), SITE(113314), t178759, uint32_t(7)); }); });
(void)({ const Value t178762 = p_75659; ({ const Value t178763[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4611)}; invoke(t178762, NM(61), SITE(113315), t178763, uint32_t(5)); }); });
(void)({ const Value t178764 = p_75659; ({ const Value t178765[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1840)}; invoke(t178764, NM(124), SITE(113316), t178765, uint32_t(2)); }); });
return undefined;
}
// constructor 80849
Value w12425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180137 = Value(array()); set(self, NM(221), t180137, SITE(114112)); t180137; });
(void)({ const Value t180138 = null; set(self, NM(207), t180138, SITE(114113)); t180138; });
(void)({ const double t180139 = 0.0; set(self, NM(126), Value(t180139), SITE(114114)); t180139; });
(void)({ const Value t180142 = ({ const Value t180140[] = {Value((({ double t180141 = G.TX_2585; (t180141 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(114115)), t180140, uint32_t(1)); }); set(self, NM(1434), t180142, SITE(114116)); t180142; });
return self;
}
// hexOf2 81140
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76479 = c[0]; 
return add(TX(1788), ({ const Value t180341 = ({ const Value t180339 = Value(({ double t180338 = ({ double t180336 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t180334[] = {element(c2_76479, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180334, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t180336 + double(int32_t(u32(num(({ const Value t180335[] = {element(c2_76479, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180335, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t180338 + double(i32(num(({ const Value t180337[] = {element(c2_76479, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180337, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t180340[] = {Value(16.0)}; invoke(t180339, NM(1193), SITE(114302), t180340, uint32_t(1)); }); }); ({ const Value t180342[] = {Value(1.0)}; invoke(t180341, NM(74), SITE(114303), t180342, uint32_t(1)); }); }));
}
// gorgeAt 81307
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76544 = c[0]; Value z_76545 = c[1]; Value side8_76546 = c[2]; 
double id_76547 = double(i32(num(get(b_76544, NM(103), SITE(114362)))) | i32(0.0)); double half6_76548 = ({ double t180483 = (num(get(b_76544, NM(85), SITE(114363))) / 2.0); (t180483 + ((num(z_76545) - 60.0) * 0.06)); }); double sg_76549 = (less(side8_76546, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76550 = (less(side8_76546, Value(0.0), 1) ? Value((num(z_76545) - 13.0)) : z_76545); Value far8_76551 = ({ const Value t180484[] = {zz_76550, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t180484, uint32_t(3)); }); double lz_76552 = std::log(Jmax(20.0, num(zz_76550))); Value l_76553 = listed({({ const Value t180485 = self; ({ const Value t180486[] = {b_76544, z_76545, side8_76546}; invoke(t180485, NM(245), SITE(114364), t180486, uint32_t(3)); }); })});
for (Walk t180487(listed({Value(0.0), Value(10.0)})); t180487.next();) { Value e_76554 = t180487.now();
{

(void)({ const Value t180488 = l_76553; ({ const Value t180489[] = {Value(({ double t180498 = (half6_76548 * (1.0 + (num(far8_76551) * ({ double t180494 = ({ double t180492 = (0.14 + (0.3 * num(({ const Value t180490[] = {z_76545, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t180490, uint32_t(3)); })))); (t180492 + (0.34 * num(({ const Value t180491[] = {Value(id_76547), f12450(0.0, sg_76549, e_76554), Value((lz_76552 * 2.6))}; call(G.noise_269, undefined, t180491, uint32_t(3)); })))); }); (t180494 + (0.24 * num(({ const Value t180493[] = {Value(id_76547), f12450(1.0, sg_76549, e_76554), Value((lz_76552 * 6.5))}; call(G.noise_269, undefined, t180493, uint32_t(3)); })))); })))); (t180498 + ({ Value t180497 = ({ const Value t180495[] = {zz_76550, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t180495, uint32_t(3)); }); (num(t180497) * (2.5 + (5.0 * num(({ const Value t180496[] = {Value(id_76547), f12450(9.0, sg_76549, e_76554), Value((num(zz_76550) / 13.0))}; call(G.noise_269, undefined, t180496, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t180499[] = {Value(id_76547), f12450(4.0, sg_76549, e_76554), Value((lz_76552 * 3.4))}; call(G.noise_269, undefined, t180499, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t180500[] = {Value(id_76547), f12450(5.0, sg_76549, e_76554), Value((lz_76552 * 4.2))}; call(G.noise_269, undefined, t180500, uint32_t(3)); })))))}; invoke(t180488, NM(2), SITE(114365), t180489, uint32_t(3)); }); });
}
}
for (Walk t180501(listed({Value(0.0), Value(10.0)})); t180501.next();) { Value e_76557 = t180501.now();
{
(void)({ const Value t180502 = l_76553; ({ const Value t180503[] = {Value(({ double t180506 = (0.4 * num(({ const Value t180504[] = {Value(id_76547), add(Value((1742.0 + sg_76549)), e_76557), Value((num(zz_76550) / 70.0))}; call(G.noise_269, undefined, t180504, uint32_t(3)); }))); (t180506 + (((less(({ const Value t180505[] = {Value(id_76547), add(Value((1744.0 + sg_76549)), e_76557)}; call(G.hash_268, undefined, t180505, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76550)) / 62.0)); }))}; invoke(t180502, NM(2), SITE(114366), t180503, uint32_t(1)); }); });
{ double q2_76558 = 0.0;
for (; (q2_76558 < 6.0); (q2_76558 = (q2_76558 + 1.0))) {
(void)({ const Value t180508 = l_76553; ({ const Value t180509[] = {({ const Value t180510[] = {({ const Value t180511[] = {Value(id_76547), ({ Value t180512 = add(Value((1743.0 + sg_76549)), e_76557); add(t180512, Value(double(i32(q2_76558) & i32(3.0)))); }), Value(({ double t180513 = (num(zz_76550) / 31.0); (t180513 + (q2_76558 * 9.7)); }))}; call(G.noise_269, undefined, t180511, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t180510, uint32_t(3)); })}; invoke(t180508, NM(2), SITE(114367), t180509, uint32_t(1)); }); });
} }
}
}
return l_76553;
}
// Y 89599
double f12815(Value b_78476, Value y_78468, Value m3_78469) { 
return (num(y_78468) - (num(b_78476) * num(m3_78469)));
}
Value w12815(const Call& c) { (void)c; const Value y_78468 = c.fn->held_()[0]; const Value m3_78469 = c.fn->held_()[1]; return Value(f12815(c[0], y_78468, m3_78469)); }
// function 90706
Value w12896(const Call& c) { (void)c;   const Value c2_78962 = c.fn->held_()[0]; const Value P15_78966 = c.fn->held_()[1];  Value p_78972 = c[0]; Value e_78973 = c[1]; 
return ({ const Value t186312 = c2_78962; const Value t186313 = element(t186312, (truthy(e_78973) ? TX(257) : TX(258))); ({ const Value t186314[] = {({ const Value t186315 = P15_78966; ({ const Value t186316[] = {element(p_78972, 0.0)}; invoke(t186315, NM(477), SITE(117865), t186316, uint32_t(1)); }); }), ({ const Value t186317 = P15_78966; ({ const Value t186318[] = {element(p_78972, 1.0)}; invoke(t186317, NM(560), SITE(117866), t186318, uint32_t(1)); }); })}; call(t186313, t186312, t186314, uint32_t(2)); }); });
}
// shoetree 91100
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79284 = c[0]; Value q2_79285 = c[1]; Value T6_79286 = c[2]; 
Value P15_79287 = ({ const Value t187253[] = {K2_79284, q2_79285, T6_79286}; call(G.straight2_2864, undefined, t187253, uint32_t(3)); }); const Value t187254 = K2_79284; needObject(t187254); Value c2_79288 = get(t187254, NM(186), SITE(118548)); Value wood5_79289 = ({ const Value t187255 = T6_79286; ({ const Value t187256[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t187255, NM(204), SITE(118549), t187256, uint32_t(1)); }); });
(void)({ const Value t187257 = T6_79286; ({ const Value t187258[] = {get(T6_79286, NM(7), SITE(118550)), get(T6_79286, NM(8), SITE(118551)), Value(3.4)}; invoke(t187257, NM(239), SITE(118552), t187258, uint32_t(3)); }); });
Value B14_79290 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t187259 = TX(225); set(c2_79288, NM(325), t187259, SITE(118553)); t187259; });
(void)({ const Value t187260 = P15_79287; ({ const Value t187261[] = {listed({({ const Value t187262 = element(B14_79290, 0.0); ({ const Value t187263[] = {Value(0.0), Value(3.0)}; invoke(t187262, NM(74), SITE(118554), t187263, uint32_t(2)); }); })}), wood5_79289, Value(Jmax(3.0, (0.5 * num(get(T6_79286, NM(302), SITE(118555))))))}; invoke(t187260, NM(210), SITE(118556), t187261, uint32_t(3)); }); });
(void)({ const Value t187264 = P15_79287; ({ const Value t187265[] = {B14_79290, wood5_79289, Value(Jmax(1.5, (0.16 * num(get(T6_79286, NM(302), SITE(118557))))))}; invoke(t187264, NM(210), SITE(118558), t187265, uint32_t(3)); }); });
(void)({ const Value t187266 = TX(241); set(c2_79288, NM(325), t187266, SITE(118559)); t187266; });
{ double j_79291 = 0.0;
for (; (j_79291 < 34.0); (j_79291 = (j_79291 + 1.0))) {
{
Value b_79292 = element(B14_79290, Jmod(j_79291, 7.0)); double e_79293 = double(i32((1.0 + ({ Value t187270 = ({ const Value t187268 = T6_79286; ({ const Value t187269[] = {Value((10.0 + j_79291))}; invoke(t187268, NM(61), SITE(118560), t187269, uint32_t(1)); }); }); (num(t187270) * (num(lengthOf(b_79292, SITE(118561))) - 1.0)); }))) | i32(0.0)); Value u_79294 = ({ const Value t187271 = T6_79286; ({ const Value t187272[] = {Value((50.0 + j_79291))}; invoke(t187271, NM(61), SITE(118562), t187272, uint32_t(1)); }); }); Value a2_79295 = ({ const Value t187273[] = {element(element(b_79292, (e_79293 - 1.0)), 0.0), element(({ const Value t187274 = element(b_79292, e_79293); truthy(t187274) ? t187274 : element(b_79292, (e_79293 - 1.0)); }), 0.0), u_79294}; call(G.mix3_265, undefined, t187273, uint32_t(3)); }); Value h4_79296 = ({ const Value t187275[] = {element(element(b_79292, (e_79293 - 1.0)), 1.0), element(({ const Value t187276 = element(b_79292, e_79293); truthy(t187276) ? t187276 : element(b_79292, (e_79293 - 1.0)); }), 1.0), u_79294}; call(G.mix3_265, undefined, t187275, uint32_t(3)); }); double l_79297 = (0.25 + (0.5 * num(({ const Value t187277 = T6_79286; ({ const Value t187278[] = {Value((90.0 + j_79291))}; invoke(t187277, NM(61), SITE(118563), t187278, uint32_t(1)); }); }))));
if (less(h4_79296, Value(1.8), 0)) {
continue;
}
double sw_79298 = (0.06 * std::sin(({ double t187279 = (num(get(K2_79284, NM(502), SITE(118564))) * 1.3); (t187279 + j_79291); })));
(void)({ const Value t187280 = P15_79287; ({ const Value t187281[] = {listed({listed({listed({a2_79295, h4_79296}), listed({add(a2_79295, Value(sw_79298)), Value((num(h4_79296) - l_79297))})})}), ({ const Value t187282 = K2_79284; ({ const Value t187283[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187282, NM(555), SITE(118565), t187283, uint32_t(2)); }); }), Value(0.6)}; invoke(t187280, NM(210), SITE(118566), t187281, uint32_t(3)); }); });
(void)({ const Value t187284 = P15_79287; ({ const Value t187285[] = {listed({listed({Value((num(add(a2_79295, Value(sw_79298))) - 0.07)), Value((num(h4_79296) - l_79297))}), listed({Value((num(add(a2_79295, Value(sw_79298))) - 0.07)), Value(((num(h4_79296) - l_79297) - 0.2))}), listed({add(add(a2_79295, Value(sw_79298)), Value(0.22)), Value(((num(h4_79296) - l_79297) - 0.2))}), listed({add(add(a2_79295, Value(sw_79298)), Value(0.2)), Value(((num(h4_79296) - l_79297) - 0.12))}), listed({add(add(a2_79295, Value(sw_79298)), Value(0.06)), Value((num(h4_79296) - l_79297))})}), ({ const Value t187286 = T6_79286; ({ const Value t187287[] = {({ Value t187290 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t187290, double(i32((num(({ const Value t187288 = T6_79286; ({ const Value t187289[] = {Value((130.0 + j_79291))}; invoke(t187288, NM(61), SITE(118567), t187289, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187286, NM(204), SITE(118568), t187287, uint32_t(1)); }); }), Value(false)}; invoke(t187284, NM(562), SITE(118569), t187285, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 92122
Value w13043(const Call& c) { (void)c;   const Value f3_79671 = c.fn->held_()[0]; const Value r4_79681 = c.fn->held_()[1]; Box* i_79678 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_79679 = num(c.fn->held_()[3]); const Value on14_79684 = c.fn->held_()[4];  Value K3_79687 = c[0]; Value P15_79688 = c[1]; 
return ({ const Value t187981[] = {P15_79688, r4_79681, i_79678->v, Value(X_79679), get(P15_79688, NM(1253), SITE(118959)), K3_79687, on14_79684}; call(f3_79671, undefined, t187981, uint32_t(7)); });
}
// function 94076
Value w13182(const Call& c) { (void)c;   const double a2_80333 = num(c.fn->held_()[0]);  Value b_80334 = c[0]; 
return listed({listed({add(Value(a2_80333), b_80334), Value(0.4)}), listed({add(Value(a2_80333), b_80334), Value(4.0)})});
}
// shorehouses 94359
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80485 = c[0]; Value i_80486 = c[1]; Value T6_80487 = c[2]; 
Value o_80488 = ({ const Value t189952[] = {K2_80485, i_80486, T6_80487, Value(16.0)}; call(G.across_2699, undefined, t189952, uint32_t(4)); });
if (!truthy(o_80488)) {
return undefined;
}
Value P15_80489 = ({ const Value t189953[] = {K2_80485, get(o_80488, NM(790), SITE(120148)), made(SHAPE(963), {Value(Jmax(1.0, (0.9 / num(get(get(o_80488, NM(790), SITE(120149)), NM(302), SITE(120150))))))})}; call(G.kit3_2978, undefined, t189953, uint32_t(3)); });
{ double e_80490 = 0.0;
for (; (e_80490 < 13.0); (e_80490 = (e_80490 + 1.0))) {
(void)({ const Value t189955 = P15_80489; ({ const Value t189956[] = {Value(((-70.0) + (e_80490 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t189957[] = {get(i_80486, NM(492), SITE(120151)), Value(e_80490), Value(8.0)}; call(G.hash_268, undefined, t189957, uint32_t(3)); }))))), TX(537), Value(e_80490)}; invoke(t189955, NM(574), SITE(120152), t189956, uint32_t(5)); }); });
} }
{ double e_80491 = 0.0;
for (; (e_80491 < 4.0); (e_80491 = (e_80491 + 1.0))) {
{
double a2_80492 = ({ double t189960 = ((-58.0) + (e_80491 * 32.0)); (t189960 + (8.0 * num(({ const Value t189959[] = {get(i_80486, NM(492), SITE(120153)), Value(e_80491)}; call(G.hash_268, undefined, t189959, uint32_t(2)); })))); }); double w_80493 = (13.0 + (6.0 * num(({ const Value t189961[] = {get(i_80486, NM(492), SITE(120154)), Value(e_80491), Value(1.0)}; call(G.hash_268, undefined, t189961, uint32_t(3)); })))); Value q2_80494 = ({ Value t189963 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t189963, Jmod(num(({ double t189962 = e_80491; add(Value(t189962), get(i_80486, NM(492), SITE(120155))); })), 4.0)); });
(void)({ const Value t189964 = P15_80489; ({ const Value t189965[] = {Value(a2_80492), Value((-1.0)), Value(w_80493), Value(6.4), Value((w_80493 * 0.36)), q2_80494, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t189964, NM(568), SITE(120156), t189965, uint32_t(8)); }); });
(void)({ const Value t189966 = P15_80489; ({ const Value t189967[] = {listed({listed({Value((a2_80492 + (w_80493 * 0.3))), Value(0.0)}), listed({Value((a2_80492 + (w_80493 * 0.3))), Value(6.0)}), listed({Value((a2_80492 + (w_80493 / 2.0))), Value((6.0 + (w_80493 * 0.2)))}), listed({Value((a2_80492 + (w_80493 * 0.7))), Value(6.0)}), listed({Value((a2_80492 + (w_80493 * 0.7))), Value(0.0)})}), ({ const Value t189968 = K2_80485; ({ const Value t189969[] = {({ const Value t189970 = K2_80485; ({ const Value t189971[] = {({ const Value t189972 = get(K2_80485, NM(207), SITE(120157)); ({ const Value t189973[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t189972, NM(193), SITE(120158), t189973, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t189974 = get(K2_80485, NM(207), SITE(120159)); ({ const Value t189975[] = {({ const Value t189976[] = {get(i_80486, NM(492), SITE(120160)), Value(e_80491), Value(5.0)}; call(G.hash_268, undefined, t189976, uint32_t(3)); }), ({ const Value t189977[] = {get(i_80486, NM(492), SITE(120161)), Value(e_80491), Value(6.0)}; call(G.hash_268, undefined, t189977, uint32_t(3)); })}; invoke(t189974, NM(154), SITE(120162), t189975, uint32_t(2)); }); }))))}; invoke(t189970, NM(556), SITE(120163), t189971, uint32_t(3)); }); })}; invoke(t189968, NM(555), SITE(120164), t189969, uint32_t(1)); }); })}; invoke(t189966, NM(562), SITE(120165), t189967, uint32_t(2)); }); });
(void)({ const Value t189978 = P15_80489; ({ const Value t189979[] = {Value((a2_80492 + (w_80493 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189978, NM(476), SITE(120166), t189979, uint32_t(5)); }); });
(void)({ const Value t189980 = P15_80489; ({ const Value t189981[] = {Value(((a2_80492 + (w_80493 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189980, NM(476), SITE(120167), t189981, uint32_t(5)); }); });
}
} }
(void)({ const Value t189982[] = {K2_80485, P15_80489, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189982, uint32_t(6)); });
return undefined;
}
// movieset 95193
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81061 = c[0]; Value q2_81062 = c[1]; Value T6_81063 = c[2]; 
Value P15_81064 = f477(K2_81061, T6_81063, undefined);
(void)({ const Value t191397 = P15_81064; ({ const Value t191398[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t191397, NM(210), SITE(121041), t191398, uint32_t(3)); }); });
double u_81065 = ((-3.6) + (1.8 * std::sin((num(get(K2_81061, NM(502), SITE(121042))) * 0.25))));
(void)({ const Value t191399 = P15_81064; ({ const Value t191400[] = {Value((u_81065 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t191399, NM(476), SITE(121043), t191400, uint32_t(5)); }); });
(void)({ const Value t191401 = P15_81064; ({ const Value t191402[] = {listed({listed({listed({Value(u_81065), Value(0.4)}), listed({Value(u_81065), Value(1.3)})})}), get(P15_81064, NM(190), SITE(121044)), Value(1.4)}; invoke(t191401, NM(210), SITE(121045), t191402, uint32_t(3)); }); });
(void)({ const Value t191403 = P15_81064; ({ const Value t191404[] = {Value((u_81065 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191403, NM(476), SITE(121046), t191404, uint32_t(5)); }); });
(void)({ const Value t191405 = P15_81064; ({ const Value t191406[] = {Value((u_81065 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t191405, NM(349), SITE(121047), t191406, uint32_t(4)); }); });
(void)({ const Value t191407 = P15_81064; ({ const Value t191408[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81064, NM(190), SITE(121048)), Value(1.0)}; invoke(t191407, NM(210), SITE(121049), t191408, uint32_t(3)); }); });
(void)({ const Value t191409 = P15_81064; ({ const Value t191410[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t191409, NM(562), SITE(121050), t191410, uint32_t(2)); }); });
(void)({ const Value t191411 = P15_81064; ({ const Value t191412[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t191411, NM(476), SITE(121051), t191412, uint32_t(5)); }); });
(void)({ const Value t191413[] = {K2_81061, q2_81062, Value((u_81065 - 0.8)), made(SHAPE(1947), {TX(1076), Value(1.0), Value(1.0)})}; call(G.one7_3004, undefined, t191413, uint32_t(4)); });
(void)({ const Value t191414[] = {K2_81061, q2_81062, Value((-7.4)), made(SHAPE(1947), {TX(1320), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191414, uint32_t(5)); });
(void)({ const Value t191415[] = {K2_81061, q2_81062, Value(4.4), made(SHAPE(1971), {TX(500), Value((-1.0)), Value(2.0), TX(12892), TX(1435)}), Value(2.0)}; call(G.one7_3004, undefined, t191415, uint32_t(5)); });
(void)({ const Value t191416[] = {K2_81061, q2_81062, Value(1.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(3.0)}; call(G.one7_3004, undefined, t191416, uint32_t(5)); });
(void)({ const Value t191417 = K2_81061; ({ const Value t191418[] = {TX(2138), add(get(q2_81062, NM(103), SITE(121052)), Value(8.6)), get(q2_81062, NM(493), SITE(121053)), made(SHAPE(1972), {Value((-1.0)), TX(1611), TX(2141), Value((num(get(K2_81061, NM(502), SITE(121054))) * 2.0))})}; invoke(t191417, NM(1152), SITE(121055), t191418, uint32_t(4)); }); });
return undefined;
}
// prospector 95806
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81420 = c[0]; Value q2_81421 = c[1]; Value T6_81422 = c[2]; 
Value P15_81423 = f477(K2_81420, T6_81422, undefined);
(void)({ const Value t192316[] = {P15_81423, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3013, undefined, t192316, uint32_t(5)); });
(void)({ const Value t192317[] = {K2_81420, P15_81423, Value((-4.6)), Value(1.4), get(q2_81421, NM(495), SITE(121597))}; call(G.creek_3007, undefined, t192317, uint32_t(5)); });
(void)({ const Value t192318[] = {K2_81420, q2_81421, Value((-0.3)), made(SHAPE(2003), {TX(1235), Value((-1.0)), Value(2.0), TX(12498), TX(12949)})}; call(G.doer_3006, undefined, t192318, uint32_t(4)); });
(void)({ const Value t192319 = P15_81423; ({ const Value t192320[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t192319, NM(562), SITE(121598), t192320, uint32_t(2)); }); });
(void)({ const Value t192321 = K2_81420; ({ const Value t192322[] = {TX(1218), add(get(q2_81421, NM(103), SITE(121599)), Value(2.4)), get(q2_81421, NM(493), SITE(121600)), made(SHAPE(2004), {Value(1.0), TX(12950), Value(0.3), get(K2_81420, NM(502), SITE(121601))})}; invoke(t192321, NM(1152), SITE(121602), t192322, uint32_t(4)); }); });
(void)({ const Value t192323 = P15_81423; ({ const Value t192324[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t192323, NM(476), SITE(121603), t192324, uint32_t(5)); }); });
(void)({ const Value t192325 = P15_81423; ({ const Value t192326[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81423, NM(190), SITE(121604)), Value(1.0)}; invoke(t192325, NM(210), SITE(121605), t192326, uint32_t(3)); }); });
return undefined;
}
// function 96497
Value w13442(const Call& c) { (void)c;   const Value K2_81820 = c.fn->held_()[0]; const Value i_81821 = c.fn->held_()[1];  const Value t193551 = listOf(c[0]); Value a2_81880 = element(t193551, 0.0); Value o_81881 = element(t193551, 1.0); Value e_81882 = c[1]; 
return ({ const Value t193552 = K2_81820; ({ const Value t193553[] = {add(get(i_81821, NM(103), SITE(122347)), a2_81880), Value(({ double t193554 = (num(get(i_81821, NM(493), SITE(122348))) - 1.5); (t193554 + (Jmod(num(e_81882), 3.0) * 0.7)); })), ({ Obj* t193555 = object(2); copyInto(t193555, ({ const Value t193556 = K2_81820; ({ const Value t193557[] = {({ Value t193558 = get(i_81821, NM(492), SITE(122349)); add(t193558, Value((num(e_81882) * 5.0))); })}; invoke(t193556, NM(631), SITE(122350), t193557, uint32_t(1)); }); })); copyInto(t193555, o_81881); Value{t193555}; })}; invoke(t193552, NM(505), SITE(122351), t193553, uint32_t(3)); }); });
}
// LIGHTS 96883
Value w13469(const Call& c) { (void)c;      
return Value(function(w13470, "", 1, {}, 2));
}
// r 97999
Value w13590(const Call& c) { (void)c;   const Value T6_82541 = c.fn->held_()[0];  Value n3_82543 = c[0]; 
return (equal(n3_82543, Value(33.0)) ? Value(0.0) : ({ const Value t194606 = T6_82541; ({ const Value t194607[] = {n3_82543}; invoke(t194606, NM(61), SITE(122861), t194607, uint32_t(1)); }); }));
}
// leopard 98086
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82629 = c[0]; Value q2_82630 = c[1]; Value T6_82631 = c[2]; 
Value P15_82632 = ({ const Value t194756[] = {K2_82629, q2_82630, T6_82631}; call(G.straight3_3097, undefined, t194756, uint32_t(3)); }); Value wood5_82633 = ({ const Value t194757 = T6_82631; ({ const Value t194758[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t194757, NM(204), SITE(122953), t194758, uint32_t(1)); }); });
(void)({ const Value t194759 = P15_82632; ({ const Value t194760[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_82633, Value(Jmax(2.4, (0.3 * num(get(P15_82632, NM(302), SITE(122954))))))}; invoke(t194759, NM(210), SITE(122955), t194760, uint32_t(3)); }); });
(void)({ Value t194761 = get(q2_82630, NM(103), SITE(122956)); Value t194762 = add(get(q2_82630, NM(493), SITE(122957)), Value(0.5)); Value t194763 = get(q2_82630, NM(495), SITE(122958)); f2979(K2_82629, TX(512), t194761, t194762, Value(6.6), t194763, Value(function(w13615, "", 1, {T6_82631}, 2)), undefined, undefined); });
(void)({ const Value t194764 = K2_82629; ({ const Value t194765[] = {TX(13037), Value((num(get(q2_82630, NM(103), SITE(122959))) - 1.2)), get(q2_82630, NM(493), SITE(122960)), made(SHAPE(2037), {Value((-1.0)), ({ const Value t194766 = P15_82632; ({ const Value t194767[] = {Value(2.45)}; invoke(t194766, NM(560), SITE(122961), t194767, uint32_t(1)); }); }), Value((num(get(K2_82629, NM(502), SITE(122962))) * 0.7))})}; invoke(t194764, NM(1152), SITE(122963), t194765, uint32_t(4)); }); });
return undefined;
}
// pinnacles 99177
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83365 = c[0]; Value i_83366 = c[1]; Value T6_83367 = c[2]; 
if (!truthy(({ const Value t197097[] = {K2_83365, i_83366, Value((-200.0)), Value(200.0)}; call(G.wide2_3118, undefined, t197097, uint32_t(4)); }))) {
return undefined;
}
Value P15_83368 = ({ const Value t197098[] = {K2_83365, i_83366, T6_83367}; call(G.at9_3117, undefined, t197098, uint32_t(3)); }); Value rock3_83369 = ({ const Value t197099 = T6_83367; ({ const Value t197100[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197099, NM(559), SITE(124539), t197100, uint32_t(1)); }); }); Value veg_83370 = ({ const Value t197101 = T6_83367; ({ const Value t197102[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197101, NM(559), SITE(124540), t197102, uint32_t(1)); }); });
{ double e_83371 = 0.0;
for (; (e_83371 < 5.0); (e_83371 = (e_83371 + 1.0))) {
{
double x_83372 = ({ double t197106 = ((e_83371 - 2.0) * 62.0); (t197106 + (20.0 * num(({ const Value t197104 = T6_83367; ({ const Value t197105[] = {Value(e_83371)}; invoke(t197104, NM(61), SITE(124541), t197105, uint32_t(1)); }); })))); }); double h4_83373 = (80.0 + (110.0 * num(({ const Value t197107 = T6_83367; ({ const Value t197108[] = {Value((e_83371 + 5.0))}; invoke(t197107, NM(61), SITE(124542), t197108, uint32_t(1)); }); })))); double w_83374 = (22.0 + (14.0 * num(({ const Value t197109 = T6_83367; ({ const Value t197110[] = {Value((e_83371 + 10.0))}; invoke(t197109, NM(61), SITE(124543), t197110, uint32_t(1)); }); }))));
(void)({ const Value t197111 = P15_83368; ({ const Value t197112[] = {listed({listed({Value((x_83372 - (w_83374 * 1.9))), Value((-8.0))}), listed({Value((x_83372 - w_83374)), Value((h4_83373 * 0.34))}), listed({Value((x_83372 - (w_83374 * 0.8))), Value((h4_83373 * 0.7))}), listed({Value((x_83372 - (w_83374 * 0.46))), Value((h4_83373 * 0.93))}), listed({Value((x_83372 + (w_83374 * 0.1))), Value(h4_83373)}), listed({Value((x_83372 + (w_83374 * 0.56))), Value((h4_83373 * 0.9))}), listed({Value((x_83372 + (w_83374 * 0.8))), Value((h4_83373 * 0.62))}), listed({Value((x_83372 + (w_83374 * 1.1))), Value((h4_83373 * 0.3))}), listed({Value((x_83372 + (w_83374 * 2.0))), Value((-8.0))})}), rock3_83369}; invoke(t197111, NM(562), SITE(124544), t197112, uint32_t(2)); }); });
(void)({ const Value t197113 = P15_83368; ({ const Value t197114[] = {listed({listed({Value((x_83372 + (w_83374 * 0.1))), Value(h4_83373)}), listed({Value((x_83372 + (w_83374 * 0.56))), Value((h4_83373 * 0.9))}), listed({Value((x_83372 + (w_83374 * 0.8))), Value((h4_83373 * 0.62))}), listed({Value((x_83372 + (w_83374 * 1.1))), Value((h4_83373 * 0.3))}), listed({Value((x_83372 + (w_83374 * 0.5))), Value((h4_83373 * 0.3))}), listed({Value((x_83372 + (w_83374 * 0.3))), Value((h4_83373 * 0.66))})}), ({ const Value t197115[] = {K2_83365}; call(G.SKIRT_3114, undefined, t197115, uint32_t(1)); }), Value(false)}; invoke(t197113, NM(562), SITE(124545), t197114, uint32_t(3)); }); });
(void)({ const Value t197116 = P15_83368; ({ const Value t197117[] = {({ const Value t197118 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197119[] = {Value(function(w13744, "", 1, {Value(x_83372), Value(w_83374), Value(h4_83373)}, 2))}; invoke(t197118, NM(16), SITE(124546), t197119, uint32_t(1)); }); }), ({ const Value t197120[] = {K2_83365}; call(G.SKIRT_3114, undefined, t197120, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83368, NM(302), SITE(124547))))))}; invoke(t197116, NM(210), SITE(124548), t197117, uint32_t(3)); }); });
(void)({ const Value t197121 = P15_83368; ({ const Value t197122[] = {listed({listed({Value((x_83372 - (w_83374 * 1.9))), Value((-8.0))}), listed({Value((x_83372 - (w_83374 * 1.1))), Value((h4_83373 * 0.3))}), listed({Value((x_83372 - (w_83374 * 0.3))), Value((h4_83373 * 0.2))}), listed({Value((x_83372 + (w_83374 * 0.4))), Value((h4_83373 * 0.32))}), listed({Value((x_83372 + (w_83374 * 1.1))), Value((h4_83373 * 0.26))}), listed({Value((x_83372 + (w_83374 * 2.0))), Value((-8.0))})}), veg_83370, Value(false)}; invoke(t197121, NM(562), SITE(124549), t197122, uint32_t(3)); }); });
(void)({ const Value t197123 = P15_83368; ({ const Value t197124[] = {listed({listed({Value((x_83372 - (w_83374 * 0.5))), Value((h4_83373 * 0.9))}), listed({Value((x_83372 - (w_83374 * 0.1))), Value((h4_83373 * 1.03))}), listed({Value((x_83372 + (w_83374 * 0.4))), Value((h4_83373 * 0.98))}), listed({Value((x_83372 + (w_83374 * 0.5))), Value((h4_83373 * 0.9))})}), veg_83370, Value(false)}; invoke(t197123, NM(562), SITE(124550), t197124, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99810
Value w13778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83560 = c.fn->held_()[0]; const Value g_83559 = c.fn->held_()[1];  Value k_83573 = c[0]; Value j_83574 = c[1]; Value t_83575 = c[2]; 
(void)({ const Value t197752[] = {k_83573, j_83574, t_83575, w_83560}; call(G.bank3_3139, undefined, t197752, uint32_t(4)); });
(void)({ const Value t197753[] = {k_83573, j_83574, t_83575}; call(g_83559, undefined, t197753, uint32_t(3)); });
return undefined;
}
// pot2 100192
Value f13840(double x_83746, double y_83747, double w_83748, Value q2_83749, Value P15_83742, Value mat5_83743) { 
return ({ const Value t198249 = P15_83742; ({ const Value t198250[] = {listed({listed({Value((x_83746 - (w_83748 * 0.24))), Value(y_83747)}), listed({Value((x_83746 - (w_83748 * 0.5))), Value((y_83747 + (w_83748 * 0.36)))}), listed({Value((x_83746 - (w_83748 * 0.36))), Value((y_83747 + (w_83748 * 0.74)))}), listed({Value((x_83746 - (w_83748 * 0.2))), Value((y_83747 + (w_83748 * 0.84)))}), listed({Value((x_83746 - (w_83748 * 0.27))), Value((y_83747 + (w_83748 * 0.95)))}), listed({Value((x_83746 + (w_83748 * 0.27))), Value((y_83747 + (w_83748 * 0.95)))}), listed({Value((x_83746 + (w_83748 * 0.2))), Value((y_83747 + (w_83748 * 0.84)))}), listed({Value((x_83746 + (w_83748 * 0.36))), Value((y_83747 + (w_83748 * 0.74)))}), listed({Value((x_83746 + (w_83748 * 0.5))), Value((y_83747 + (w_83748 * 0.36)))}), listed({Value((x_83746 + (w_83748 * 0.24))), Value(y_83747)})}), ({ const Value t198251[] = {q2_83749}; call(mat5_83743, undefined, t198251, uint32_t(1)); })}; invoke(t198249, NM(562), SITE(125246), t198250, uint32_t(2)); }); });
}
// loading 100447
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83840 = c[0]; Value i_83841 = c[1]; Value T6_83842 = c[2]; 
Value z_83843 = get(i_83841, NM(493), SITE(125406)); Value mat5_83844 = get(T6_83842, NM(559), SITE(125407)); Value P15_83845 = ({ const Value t198542[] = {K2_83840, ({ const Value t198543 = K2_83840; ({ const Value t198544[] = {get(i_83841, NM(103), SITE(125408)), z_83843}; invoke(t198543, NM(592), SITE(125409), t198544, uint32_t(2)); }); }), add(({ const Value t198545 = K2_83840; ({ const Value t198546[] = {({ const Value t198547 = get(K2_83840, NM(104), SITE(125410)); ({ const Value t198548[] = {get(i_83841, NM(103), SITE(125411)), z_83843}; invoke(t198547, NM(81), SITE(125412), t198548, uint32_t(2)); }); }), z_83843}; invoke(t198545, NM(593), SITE(125413), t198546, uint32_t(2)); }); }), Value(1.0)), get(T6_83842, NM(302), SITE(125414)), get(T6_83842, NM(49), SITE(125415))}; call(G.pen4_2825, undefined, t198542, uint32_t(5)); });
if ((({ Value t198551 = ({ const Value t198549 = P15_83845; ({ const Value t198550[] = {Value((-26.0))}; invoke(t198549, NM(477), SITE(125416), t198550, uint32_t(1)); }); }); less(t198551, get(K2_83840, NM(595), SITE(125417)), 1); }) || ({ Value t198554 = ({ const Value t198552 = P15_83845; ({ const Value t198553[] = {Value(26.0)}; invoke(t198552, NM(477), SITE(125418), t198553, uint32_t(1)); }); }); less(t198554, get(get(K2_83840, NM(476), SITE(125419)), NM(7), SITE(125420)), 0); }))) {
return undefined;
}
(void)({ const Value t198555 = P15_83845; ({ const Value t198556[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t198557[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_83844, undefined, t198557, uint32_t(1)); })}; invoke(t198555, NM(476), SITE(125421), t198556, uint32_t(5)); }); });
(void)({ const Value t198558 = P15_83845; ({ const Value t198559[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t198560[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_83844, undefined, t198560, uint32_t(1)); })}; invoke(t198558, NM(562), SITE(125422), t198559, uint32_t(2)); }); });
{ double e_83846 = 0.0;
for (; (e_83846 < 3.0); (e_83846 = (e_83846 + 1.0))) {
(void)({ const Value t198562 = P15_83845; ({ const Value t198563[] = {Value(((-20.4) + (e_83846 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t198564[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_83844, undefined, t198564, uint32_t(1)); })}; invoke(t198562, NM(476), SITE(125423), t198563, uint32_t(5)); }); });
} }
(void)({ const Value t198565 = P15_83845; ({ const Value t198566[] = {TX(13109), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t198567 = K2_83840; ({ const Value t198568[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t198567, NM(555), SITE(125424), t198568, uint32_t(2)); }); })}; invoke(t198565, NM(39), SITE(125425), t198566, uint32_t(5)); }); });
(void)({ Value t198569 = add(get(i_83841, NM(103), SITE(125426)), Value(19.0)); Value t198570 = add(z_83843, Value(2.0)); f2979(K2_83840, TX(2176), t198569, t198570, Value(9.0), Value(double(i32(num(get(i_83841, NM(492), SITE(125427)))) & i32(15.0))), mat5_83844, undefined, undefined); });
(void)({ const Value t198571 = K2_83840; ({ const Value t198572[] = {made(SHAPE(520), {TX(176), add(get(i_83841, NM(103), SITE(125428)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1415), Value(0.0), Value(1.0), Value(true)}), Value((num(z_83843) - 0.8)), Value(function(w13870, "", 1, {K2_83840, z_83843}, 2))}; invoke(t198571, NM(1596), SITE(125429), t198572, uint32_t(3)); }); });
(void)({ const Value t198573[] = {K2_83840, ({ const Value t198574[] = {K2_83840, get(i_83841, NM(492), SITE(125430)), Value((-1.0))}; call(G.day10_3080, undefined, t198574, uint32_t(3)); }), Value(function(w13871, "", 0, {P15_83845, mat5_83844, K2_83840, i_83841, z_83843}, 2))}; call(G.show_3082, undefined, t198573, uint32_t(3)); });
return undefined;
}
// Y 100498
double f13879(Value b_83871, Value y_83863, Value m3_83864) { 
return (num(y_83863) - (num(b_83871) * num(m3_83864)));
}
Value w13879(const Call& c) { (void)c; const Value y_83863 = c.fn->held_()[0]; const Value m3_83864 = c.fn->held_()[1]; return Value(f13879(c[0], y_83863, m3_83864)); }
// function 104870
Value w14178(const Call& c) { (void)c;      
return null;
}
// shadow2 105029
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86201 = c[0]; Value P15_86202 = c[1]; Value l_86203 = c[2]; Value t204979 = c[3]; if (t204979.undef()) t204979 = Value(0.13); Value a2_86204 = t204979; 
if (less(get(get(K2_86201, NM(207), SITE(129424)), NM(575), SITE(129425)), Value(0.05), 1)) {
(void)({ const Value t204980[] = {({ const Value t204981[] = {K2_86201}; call(G.sunSide_1153, undefined, t204981, uint32_t(1)); }), Value(function(w14192, "", 2, {P15_86202, l_86203, K2_86201, a2_86204}, 2))}; call(G.halves_1154, undefined, t204980, uint32_t(2)); });
}
return undefined;
}
// ksar 105790
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86514 = c[0]; Value i_86515 = c[1]; Value T6_86516 = c[2]; 
const Value t205768 = T6_86516; needObject(t205768); Value r4_86517 = get(t205768, NM(61), SITE(129837)); Value P15_86518 = ({ const Value t205769[] = {K2_86514, T6_86516, ({ const Value t205770[] = {T6_86516}; call(G.flip2_3293, undefined, t205770, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205769, uint32_t(4)); }); Value base11_86519 = ({ Value t205772 = G.MUD_3307; element(t205772, double(i32((num(({ const Value t205771[] = {Value(2.0)}; call(r4_86517, undefined, t205771, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86520 = less(get(T6_86516, NM(302), SITE(129838)), Value(2.4), 1);
for (Walk t205773(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t205773.next();) { Value a2_86521 = t205773.now();
(void)({ Value t205776 = ({ Value t205774 = get(i_86515, NM(103), SITE(129839)); add(t205774, Value((num(get(P15_86518, NM(370), SITE(129840))) * num(a2_86521)))); }); Value t205777 = add(get(i_86515, NM(493), SITE(129841)), Value(2.0)); double t205778 = (9.0 + (3.0 * num(({ const Value t205775[] = {add(a2_86521, Value(70.0))}; call(r4_86517, undefined, t205775, uint32_t(1)); })))); double t205779 = double(i32(num(a2_86521)) & i32(7.0)); f2979(K2_86514, TX(13186), t205776, t205777, Value(t205778), Value(t205779), get(T6_86516, NM(559), SITE(129842)), undefined, undefined); });
}
{ Box* y_86522 = box(Value(3.0));
for (bool t205780 = false;; t205780 = true) { if (t205780) { y_86522 = box(y_86522->v); (y_86522->v = Value((num(y_86522->v) - 1.0)));
 } if (!less(y_86522->v, Value(0.0), 3)) break;
{ Box* e_86523 = box(Value(0.0));
for (bool t205781 = false;; t205781 = true) { if (t205781) { e_86523 = box(e_86523->v); (e_86523->v = Value((num(e_86523->v) + 1.0)));
 } if (!({ Value t205782 = e_86523->v; less(t205782, Value((9.0 - num(y_86522->v))), 0); })) break;
{
double a2_86525 = ({ double t205785 = ({ double t205784 = ({ Value t205783 = e_86523->v; (num(t205783) - ((8.0 - num(y_86522->v)) / 2.0)); }); (t205784 * (7.4 - (0.3 * num(y_86522->v)))); }); (t205785 + (1.4 * num(f14243(1.0, i_86515, y_86522, e_86523)))); }); double w_86526 = (5.0 + (3.0 * num(f14243(2.0, i_86515, y_86522, e_86523)))); double b_86527 = (num(y_86522->v) * 3.0); bool tower7_86528 = less(f14243(3.0, i_86515, y_86522, e_86523), Value(0.3), 0); double h4_86529 = (tower7_86528 ? (9.0 + (4.0 * num(f14243(4.0, i_86515, y_86522, e_86523)))) : (4.6 + (3.0 * num(f14243(4.0, i_86515, y_86522, e_86523))))); Value col_86530 = ({ const Value t205786 = T6_86516; ({ const Value t205787[] = {({ const Value t205788 = K2_86514; ({ const Value t205789[] = {base11_86519, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14243(5.0, i_86515, y_86522, e_86523))))}; invoke(t205788, NM(556), SITE(129843), t205789, uint32_t(3)); }); })}; invoke(t205786, NM(559), SITE(129844), t205787, uint32_t(1)); }); }); double ww_86531 = (tower7_86528 ? 4.4 : w_86526); double t_86532 = (ww_86531 * 0.1);
(void)({ const Value t205790 = P15_86518; ({ const Value t205791[] = {listed({listed({Value(((a2_86525 - (ww_86531 / 2.0)) - t_86532)), Value((b_86527 - 1.0))}), listed({Value(((a2_86525 - (ww_86531 / 2.0)) + t_86532)), Value((b_86527 + h4_86529))}), listed({Value(((a2_86525 + (ww_86531 / 2.0)) - t_86532)), Value((b_86527 + h4_86529))}), listed({Value(((a2_86525 + (ww_86531 / 2.0)) + t_86532)), Value((b_86527 - 1.0))})}), col_86530}; invoke(t205790, NM(562), SITE(129845), t205791, uint32_t(2)); }); });
if (tower7_86528) {
{
for (Walk t205792(listed({Value((-1.0)), Value(1.0)})); t205792.next();) { Value d_86534 = t205792.now();
(void)({ const Value t205793 = P15_86518; ({ const Value t205794[] = {listed({listed({Value((a2_86525 + (num(d_86534) * ((ww_86531 / 2.0) - t_86532)))), Value((b_86527 + h4_86529))}), listed({Value((a2_86525 + (num(d_86534) * ((ww_86531 / 2.0) - t_86532)))), Value(((b_86527 + h4_86529) + 1.3))}), listed({Value((a2_86525 + (num(d_86534) * (((ww_86531 / 2.0) - t_86532) - 0.5)))), Value(((b_86527 + h4_86529) + 0.9))}), listed({Value((a2_86525 + (num(d_86534) * (((ww_86531 / 2.0) - t_86532) - 0.9)))), Value((b_86527 + h4_86529))})}), col_86530}; invoke(t205793, NM(562), SITE(129846), t205794, uint32_t(2)); }); });
}
if (big4_86520) {
{
Value l_86535 = Value(array());
{ double k_86536 = 0.0;
for (; (k_86536 < 4.0); (k_86536 = (k_86536 + 1.0))) {
(void)({ const Value t205796 = l_86535; ({ const Value t205797[] = {listed({listed({Value(((a2_86525 - (ww_86531 * 0.28)) + ((k_86536 * ww_86531) * 0.19))), Value(((b_86527 + h4_86529) - 1.0))}), listed({Value(((a2_86525 - (ww_86531 * 0.28)) + ((k_86536 * ww_86531) * 0.19))), Value(((b_86527 + h4_86529) - 2.4))})})}; invoke(t205796, NM(2), SITE(129847), t205797, uint32_t(1)); }); });
} }
(void)({ const Value t205798 = P15_86518; ({ const Value t205799[] = {l_86535, ({ const Value t205800[] = {K2_86514, Value(0.34)}; call(G.shade8_3292, undefined, t205800, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86516, NM(302), SITE(129848))))))}; invoke(t205798, NM(210), SITE(129849), t205799, uint32_t(3)); }); });
(void)({ const Value t205801 = P15_86518; ({ const Value t205802[] = {listed({listed({listed({Value((a2_86525 - (ww_86531 * 0.36))), Value(((b_86527 + h4_86529) - 0.5))}), listed({Value((a2_86525 + (ww_86531 * 0.36))), Value(((b_86527 + h4_86529) - 0.5))})}), listed({listed({Value((a2_86525 - (ww_86531 * 0.36))), Value(((b_86527 + h4_86529) - 2.9))}), listed({Value((a2_86525 + (ww_86531 * 0.36))), Value(((b_86527 + h4_86529) - 2.9))})})}), ({ const Value t205803[] = {K2_86514, Value(0.22)}; call(G.shade8_3292, undefined, t205803, uint32_t(2)); }), Value(0.8)}; invoke(t205801, NM(210), SITE(129850), t205802, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t205804 = P15_86518; ({ const Value t205805[] = {Value((a2_86525 - 0.3)), Value((b_86527 + (h4_86529 * 0.5))), Value(0.6), Value(0.8), ({ const Value t205806[] = {K2_86514, f14243(6.0, i_86515, y_86522, e_86523), G.OIL_3289}; call(G.pane7_3173, undefined, t205806, uint32_t(3)); })}; invoke(t205804, NM(476), SITE(129851), t205805, uint32_t(5)); }); });
if (less(f14243(7.0, i_86515, y_86522, e_86523), Value(0.5), 0)) {
(void)({ const Value t205807 = P15_86518; ({ const Value t205808[] = {Value((a2_86525 + (ww_86531 * 0.2))), Value((b_86527 + (h4_86529 * 0.62))), Value(0.5), Value(0.6), ({ const Value t205809[] = {K2_86514, f14243(8.0, i_86515, y_86522, e_86523), G.OIL_3289}; call(G.pane7_3173, undefined, t205809, uint32_t(3)); })}; invoke(t205807, NM(476), SITE(129852), t205808, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t205810 = P15_86518; ({ const Value t205811[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t205812 = T6_86516; ({ const Value t205813[] = {base11_86519}; invoke(t205812, NM(559), SITE(129853), t205813, uint32_t(1)); }); })}; invoke(t205810, NM(562), SITE(129854), t205811, uint32_t(2)); }); });
(void)({ const Value t205814 = P15_86518; ({ const Value t205815[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t205816[] = {K2_86514, Value(0.55)}; call(G.shade8_3292, undefined, t205816, uint32_t(2)); })}; invoke(t205814, NM(747), SITE(129855), t205815, uint32_t(2)); }); });
if (less(get(get(K2_86514, NM(207), SITE(129856)), NM(65), SITE(129857)), Value(0.01), 1)) {
(void)({ const Value t205817[] = {K2_86514, P15_86518, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205817, uint32_t(6)); });
}
return undefined;
}
// day11 106477
Value w14317(const Call& c) { (void)c;     Value e_87032 = c[0]; 
return Value(less(get(e_87032, NM(65), SITE(130803)), Value(0.6), 0));
}
// function 108239
Value w14447(const Call& c) { (void)c;   const double x_87431 = num(c.fn->held_()[0]); const double y_87433 = num(c.fn->held_()[1]);  Value __87436 = c[0]; Value k_87437 = c[1]; 
return listed({listed({Value((x_87431 + (num(k_87437) * 0.52))), Value(y_87433)}), listed({Value((x_87431 + (num(k_87437) * 0.52))), Value((y_87433 + 2.2))})});
}
// softly 108299
Value w14464(const Call& c) { (void)c;     Value z_87495 = c[0]; Value f3_87496 = c[1]; 
if (less(z_87495, Value(100.0), 0)) {
return ({ const Value t208296[] = {Value(0.0)}; call(f3_87496, undefined, t208296, uint32_t(1)); });
}
double r4_87497 = Jmin((num(z_87495) * 0.42), 520.0);
return Value((num(({ Value t208307 = ({ Value t208305 = ({ Value t208303 = ({ Value t208301 = ({ Value t208299 = ({ const Value t208297[] = {Value((-r4_87497))}; call(f3_87496, undefined, t208297, uint32_t(1)); }); add(t208299, ({ const Value t208298[] = {Value(((-r4_87497) * 0.6))}; call(f3_87496, undefined, t208298, uint32_t(1)); })); }); add(t208301, ({ const Value t208300[] = {Value(((-r4_87497) * 0.2))}; call(f3_87496, undefined, t208300, uint32_t(1)); })); }); add(t208303, ({ const Value t208302[] = {Value((r4_87497 * 0.2))}; call(f3_87496, undefined, t208302, uint32_t(1)); })); }); add(t208305, ({ const Value t208304[] = {Value((r4_87497 * 0.6))}; call(f3_87496, undefined, t208304, uint32_t(1)); })); }); add(t208307, ({ const Value t208306[] = {Value(r4_87497)}; call(f3_87496, undefined, t208306, uint32_t(1)); })); })) / 6.0));
}
// id 108338
Value w14476(const Call& c) { (void)c;      
return listed({listed({TX(13302), TX(13303), TX(13304)}), listed({TX(13305), TX(13306), TX(13307), TX(13308)})});
}
// function 109115
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87556 = c[0]; Value n3_87557 = c[1]; Value z_87558 = c[2]; Value l_87559 = restArgs(c, 3); 
(void)({ const Value t208353 = G.more4_3280; ({ Arr* t208354 = array(4); t208354->push(K2_87556); t208354->push(n3_87557); t208354->push(z_87558); spread(t208354, l_87559); const Value t208354r = invoke(t208353, NM(159), SITE(131294), t208354->a, uint32_t(t208354->n)); keep(t208354); t208354r; }); });
if ((equal(get(({ Value t208355 = get(K2_87556, NM(646), SITE(131295)); element(t208355, get(K2_87556, NM(647), SITE(131296))); }), NM(256), SITE(131297)), TX(2178)) || equal(get(({ Value t208356 = get(K2_87556, NM(646), SITE(131298)); element(t208356, get(K2_87556, NM(649), SITE(131299))); }), NM(256), SITE(131300)), TX(2178)))) {
(void)({ const Value t208357[] = {K2_87556, z_87558}; call(G.back2_3370, undefined, t208357, uint32_t(2)); });
}
return undefined;
}
// sabal 109308
Value w14529(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208599[] = {Value(6.0), Value(function(w14530, "", 1, {}, 2))}; call(G.set7_3181, undefined, t208599, uint32_t(2)); });
}
// function 109930
Value w14566(const Call& c) { (void)c;     Value y_87935 = c[0]; 
return listed({listed({Value((-17.0)), y_87935}), listed({Value((-13.0)), add(y_87935, Value(4.0))})});
}
// airboats 110139
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88078 = c[0]; Value i_88079 = c[1]; Value T6_88080 = c[2]; 
const Value t209737 = T6_88080; needObject(t209737); Value r4_88081 = get(t209737, NM(61), SITE(132111)); Value P15_88082 = ({ const Value t209738[] = {K2_88078, i_88079, T6_88080}; call(G.begin_3421, undefined, t209738, uint32_t(3)); }); Value mat5_88083 = ({ const Value t209739[] = {K2_88078}; call(G.near6_3171, undefined, t209739, uint32_t(1)); }); Value wood5_88084 = ({ const Value t209740[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88083, undefined, t209740, uint32_t(1)); });
(void)({ const Value t209741 = P15_88082; ({ const Value t209742[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t209743[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88083, undefined, t209743, uint32_t(1)); }), Value(false)}; invoke(t209741, NM(747), SITE(132112), t209742, uint32_t(3)); }); });
(void)({ const Value t209744 = P15_88082; ({ const Value t209745[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t209746[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88083, undefined, t209746, uint32_t(1)); })}; invoke(t209744, NM(476), SITE(132113), t209745, uint32_t(5)); }); });
(void)({ const Value t209747 = P15_88082; ({ const Value t209748[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t209749[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88083, undefined, t209749, uint32_t(1)); })}; invoke(t209747, NM(562), SITE(132114), t209748, uint32_t(2)); }); });
(void)({ const Value t209750 = P15_88082; ({ const Value t209751[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t209752[] = {K2_88078, ({ const Value t209753[] = {Value(1.0)}; call(r4_88081, undefined, t209753, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209752, uint32_t(2)); })}; invoke(t209750, NM(476), SITE(132115), t209751, uint32_t(5)); }); });
(void)({ const Value t209754 = P15_88082; ({ const Value t209755[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t209756[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88083, undefined, t209756, uint32_t(1)); })}; invoke(t209754, NM(476), SITE(132116), t209755, uint32_t(5)); }); });
(void)({ const Value t209757 = P15_88082; ({ const Value t209758[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t209759[] = {K2_88078, ({ const Value t209760[] = {Value(2.0)}; call(r4_88081, undefined, t209760, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209759, uint32_t(2)); })}; invoke(t209757, NM(476), SITE(132117), t209758, uint32_t(5)); }); });
(void)({ const Value t209761 = P15_88082; ({ const Value t209762[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88084, Value(Jmax(1.4, (0.3 * num(get(P15_88082, NM(302), SITE(132118))))))}; invoke(t209761, NM(210), SITE(132119), t209762, uint32_t(3)); }); });
(void)({ const Value t209763 = P15_88082; ({ const Value t209764[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t209765[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88083, undefined, t209765, uint32_t(1)); })}; invoke(t209763, NM(476), SITE(132120), t209764, uint32_t(5)); }); });
(void)({ const Value t209766 = P15_88082; ({ const Value t209767[] = {TX(13352), Value(3.0), Value(5.55), Value(0.96), ({ const Value t209768 = K2_88078; ({ const Value t209769[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t209768, NM(555), SITE(132121), t209769, uint32_t(1)); }); })}; invoke(t209766, NM(39), SITE(132122), t209767, uint32_t(5)); }); });
(void)({ const Value t209770 = P15_88082; ({ const Value t209771[] = {({ Value t209772 = listed({TX(13353), TX(13354), TX(13355)}); element(t209772, Jmod(num(get(i_88079, NM(492), SITE(132123))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t209773 = K2_88078; ({ const Value t209774[] = {G.WHITE17_3410, Value(0.95)}; invoke(t209773, NM(555), SITE(132124), t209774, uint32_t(2)); }); })}; invoke(t209770, NM(39), SITE(132125), t209771, uint32_t(5)); }); });
(void)({ const Value t209775[] = {K2_88078, P15_88082, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3169, NM(97), SITE(132126)), Value(1.2)}; call(G.tube6_3176, undefined, t209775, uint32_t(5)); });
{ double e_88085 = 0.0;
for (; (e_88085 < 2.0); (e_88085 = (e_88085 + 1.0))) {
(void)({ Value t209784 = ({ const Value t209777[] = {K2_88078, ({ const Value t209778 = P15_88082; ({ const Value t209779[] = {Value((12.0 + (e_88085 * 9.0)))}; invoke(t209778, NM(477), SITE(132127), t209779, uint32_t(1)); }); }), ({ const Value t209780 = P15_88082; ({ const Value t209781[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t209782 = get(K2_88078, NM(502), SITE(132128)); add(t209782, Value(e_88085)); }))))))}; invoke(t209780, NM(560), SITE(132129), t209781, uint32_t(1)); }); }), get(P15_88082, NM(302), SITE(132130)), get(P15_88082, NM(190), SITE(132131))}; call(G.pen5_3174, undefined, t209777, uint32_t(5)); }); f3287(K2_88078, t209784, mat5_88083, ({ Value t209783 = get(i_88079, NM(492), SITE(132132)); add(t209783, Value(e_88085)); }), Value(0.0), false); });
} }
(void)({ const Value t209785 = P15_88082; ({ const Value t209786[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88084}; invoke(t209785, NM(476), SITE(132133), t209786, uint32_t(5)); }); });
(void)({ const Value t209787[] = {K2_88078, i_88079, Value((num(get(i_88079, NM(493), SITE(132134))) - 4.0)), listed({listed({Value((-12.0)), TX(1735), ({ Value t209788 = G.COATS5_3426; element(t209788, Jmod(num(get(i_88079, NM(492), SITE(132135))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t209789 = G.COATS5_3426; element(t209789, Jmod(double(i32(num(get(i_88079, NM(492), SITE(132136)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t209787, uint32_t(4)); });
(void)({ const Value t209790[] = {K2_88078, P15_88082, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209790, uint32_t(4)); });
return undefined;
}
// rocketpark 110448
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88280 = c[0]; Value i_88281 = c[1]; Value T6_88282 = c[2]; 
Value P15_88283 = ({ const Value t210541[] = {K2_88280, i_88281, T6_88282}; call(G.begin_3421, undefined, t210541, uint32_t(3)); }); Value w_88284 = ({ const Value t210542 = T6_88282; ({ const Value t210543[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t210542, NM(559), SITE(132584), t210543, uint32_t(1)); }); }); Value b_88285 = ({ const Value t210544 = T6_88282; ({ const Value t210545[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t210544, NM(559), SITE(132585), t210545, uint32_t(1)); }); }); Value o_88286 = ({ const Value t210546 = T6_88282; ({ const Value t210547[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t210546, NM(559), SITE(132586), t210547, uint32_t(1)); }); });

(void)f14608((-26.0), 1.7, 34.0, w_88284, P15_88283, b_88285);
(void)f14608((-13.0), 1.5, 28.0, w_88284, P15_88283, b_88285);
(void)f14608((-2.0), 1.2, 22.0, o_88286, P15_88283, b_88285);
(void)f14608(8.0, 2.0, 40.0, w_88284, P15_88283, b_88285);
(void)f14608(19.0, 1.1, 18.0, w_88284, P15_88283, b_88285);
(void)({ const Value t210548 = P15_88283; ({ const Value t210549[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t210550 = T6_88282; ({ const Value t210551[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t210550, NM(559), SITE(132587), t210551, uint32_t(1)); }); })}; invoke(t210548, NM(476), SITE(132588), t210549, uint32_t(5)); }); });
(void)({ const Value t210552 = P15_88283; ({ const Value t210553[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t210554 = T6_88282; ({ const Value t210555[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t210554, NM(559), SITE(132589), t210555, uint32_t(1)); }); })}; invoke(t210552, NM(562), SITE(132590), t210553, uint32_t(2)); }); });
(void)({ const Value t210556 = P15_88283; ({ const Value t210557[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t210558 = T6_88282; ({ const Value t210559[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t210558, NM(559), SITE(132591), t210559, uint32_t(1)); }); })}; invoke(t210556, NM(476), SITE(132592), t210557, uint32_t(5)); }); });
(void)({ const Value t210560 = P15_88283; ({ const Value t210561[] = {TX(13385), Value(50.0), Value(5.0), Value(3.0), ({ const Value t210562 = K2_88280; ({ const Value t210563[] = {({ const Value t210564 = K2_88280; ({ const Value t210565[] = {({ const Value t210566 = get(K2_88280, NM(207), SITE(132593)); ({ const Value t210567[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t210566, NM(193), SITE(132594), t210567, uint32_t(1)); }); }), get(get(K2_88280, NM(207), SITE(132595)), NM(104), SITE(132596)), Value(0.1)}; invoke(t210564, NM(556), SITE(132597), t210565, uint32_t(3)); }); })}; invoke(t210562, NM(555), SITE(132598), t210563, uint32_t(1)); }); })}; invoke(t210560, NM(39), SITE(132599), t210561, uint32_t(5)); }); });
(void)({ const Value t210568[] = {K2_88280, P15_88283, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3410, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t210568, uint32_t(6)); });
return undefined;
}
// waterslides 110481
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88298 = c[0]; Value i_88299 = c[1]; Value T6_88300 = c[2]; 
Value P15_88301 = ({ const Value t210613[] = {K2_88298, i_88299, T6_88300}; call(G.begin_3421, undefined, t210613, uint32_t(3)); }); const Value t210614 = K2_88298; needObject(t210614); Value time_88302 = get(t210614, NM(502), SITE(132624)); Value col_88303 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t210615 = P15_88301; ({ const Value t210616[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t210617 = T6_88300; ({ const Value t210618[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t210617, NM(559), SITE(132625), t210618, uint32_t(1)); }); }), Value(1.2)}; invoke(t210615, NM(210), SITE(132626), t210616, uint32_t(3)); }); });
(void)({ const Value t210619 = P15_88301; ({ const Value t210620[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t210621 = T6_88300; ({ const Value t210622[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t210621, NM(559), SITE(132627), t210622, uint32_t(1)); }); })}; invoke(t210619, NM(476), SITE(132628), t210620, uint32_t(5)); }); });
(void)({ const Value t210623 = P15_88301; ({ const Value t210624[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t210625 = T6_88300; ({ const Value t210626[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t210625, NM(559), SITE(132629), t210626, uint32_t(1)); }); })}; invoke(t210623, NM(562), SITE(132630), t210624, uint32_t(2)); }); });
(void)({ const Value t210627 = P15_88301; ({ const Value t210628[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t210627, NM(210), SITE(132631), t210628, uint32_t(1)); }); });
{ double j_88304 = 0.0;
for (; (j_88304 < 3.0); (j_88304 = (j_88304 + 1.0))) {
{
double d_88305 = ((j_88304 == 1.0) ? (-1.0) : 1.0); Value l_88306 = Value(array());
{ double e_88307 = 0.0;
for (; (e_88307 <= 24.0); (e_88307 = (e_88307 + 1.0))) {
{
double u_88308 = (e_88307 / 24.0);
(void)({ const Value t210631 = l_88306; ({ const Value t210632[] = {listed({Value((d_88305 * ({ double t210633 = (4.0 + ((20.0 + (6.0 * j_88304)) * u_88308)); (t210633 + (4.0 * std::sin(((u_88308 * 9.0) + j_88304)))); }))), Value((({ double t210634 = (20.6 * Jpow((1.0 - u_88308), (1.1 + (0.3 * j_88304)))); (t210634 + ((1.4 * std::sin(((u_88308 * 12.0) + j_88304))) * (1.0 - u_88308))); }) + 0.6))})}; invoke(t210631, NM(2), SITE(132632), t210632, uint32_t(1)); }); });
}
} }
(void)({ const Value t210635 = P15_88301; ({ const Value t210636[] = {listed({l_88306}), ({ const Value t210637 = T6_88300; ({ const Value t210638[] = {element(col_88303, j_88304)}; invoke(t210637, NM(559), SITE(132633), t210638, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88301, NM(302), SITE(132634))))))}; invoke(t210635, NM(210), SITE(132635), t210636, uint32_t(3)); }); });
if ((less(get(get(K2_88298, NM(207), SITE(132636)), NM(65), SITE(132637)), Value(0.5), 0) && less(get(get(K2_88298, NM(501), SITE(132638)), NM(490), SITE(132639)), Value(18.0), 1))) {
{
double u_88309 = Jmod(({ double t210639 = (num(time_88302) * 0.14); (t210639 + (j_88304 * 0.37)); }), 1.0); Value p_88310 = element(l_88306, double(i32((u_88309 * 24.0)) | i32(0.0)));
(void)({ const Value t210640 = P15_88301; ({ const Value t210641[] = {element(p_88310, 0.0), add(element(p_88310, 1.0), Value(0.8)), Value(0.6), ({ const Value t210642 = T6_88300; ({ const Value t210643[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t210642, NM(559), SITE(132640), t210643, uint32_t(1)); }); }), Value(false)}; invoke(t210640, NM(349), SITE(132641), t210641, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t210644 = P15_88301; ({ const Value t210645[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t210646 = T6_88300; ({ const Value t210647[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t210646, NM(559), SITE(132642), t210647, uint32_t(1)); }); })}; invoke(t210644, NM(476), SITE(132643), t210645, uint32_t(5)); }); });
for (Walk t210648(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t210648.next();) { const Value t210649 = listOf(t210648.now()); Value x_88311 = element(t210649, 0.0); Value h4_88312 = element(t210649, 1.0);
(void)({ double t210652 = double(i32(num(add(get(i_88299, NM(492), SITE(132644)), x_88311))) | i32(0.0)); f3283(K2_88298, P15_88301, x_88311, h4_88312, Value(t210652), ({ const Value t210650 = T6_88300; ({ const Value t210651[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t210650, NM(559), SITE(132645), t210651, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 113517
Value w14864(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89991 = c.fn->held_()[0]; const double dir_89993 = num(c.fn->held_()[1]); const Value u_89994 = c.fn->held_()[2]; const Value K2_89990 = c.fn->held_()[3]; const Value T6_89992 = c.fn->held_()[4]; const Value f3_89996 = c.fn->held_()[5];   
Value X_89997 = ({ Value t215673 = get(q2_89991, NM(103), SITE(135568)); add(t215673, Value((dir_89993 * num(u_89994)))); }); const Value t215675 = listOf(({ const Value t215674[] = {K2_89990, X_89997, get(q2_89991, NM(493), SITE(135569))}; call(G.foot4_3225, undefined, t215674, uint32_t(3)); })); Value x_89998 = element(t215675, 0.0); Value y_89999 = element(t215675, 1.0); Value m3_90000 = element(t215675, 2.0); Value P15_90001 = ({ const Value t215676[] = {K2_89990, x_89998, y_89999, m3_90000, get(T6_89992, NM(190), SITE(135570)), Value(dir_89993)}; call(G.pen5_3174, undefined, t215676, uint32_t(6)); }); Value w_90002 = ({ const Value t215677[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_89996, undefined, t215677, uint32_t(1)); }); Value red_90003 = ({ const Value t215678[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_89996, undefined, t215678, uint32_t(1)); });
(void)({ const Value t215679 = K2_89990; ({ const Value t215680[] = {TX(1431), add(X_89997, Value((dir_89993 * 3.4))), get(q2_89991, NM(493), SITE(135571)), made(SHAPE(2131), {Value(dir_89993), Value((num(u_89994) * 1.6)), get(K2_89990, NM(502), SITE(135572)), ({ Value t215681 = listed({TX(11717), TX(12509), TX(12510)}); element(t215681, Jmod(double(i32(num(get(q2_89991, NM(495), SITE(135573)))) & i32(1023.0)), 3.0)); }), TX(1084)})}; invoke(t215679, NM(1152), SITE(135574), t215680, uint32_t(4)); }); });
(void)({ const Value t215682 = P15_90001; ({ const Value t215683[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t215684[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_89996, undefined, t215684, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90000))))}; invoke(t215682, NM(210), SITE(135575), t215683, uint32_t(3)); }); });
(void)({ const Value t215685 = P15_90001; ({ const Value t215686[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90002}; invoke(t215685, NM(747), SITE(135576), t215686, uint32_t(2)); }); });
(void)({ const Value t215687 = P15_90001; ({ const Value t215688[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90003, Value(false)}; invoke(t215687, NM(476), SITE(135577), t215688, uint32_t(6)); }); });
(void)({ const Value t215689 = P15_90001; ({ const Value t215690[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t215691[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_89996, undefined, t215691, uint32_t(1)); }), Value(1.2)}; invoke(t215689, NM(210), SITE(135578), t215690, uint32_t(3)); }); });
(void)({ const Value t215692 = P15_90001; ({ const Value t215693[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90003}; invoke(t215692, NM(562), SITE(135579), t215693, uint32_t(2)); }); });
if (less(m3_90000, Value(4.0), 1)) {
(void)({ const Value t215694 = P15_90001; ({ const Value t215695[] = {listed({({ const Value t215696 = global(NM(122), SITE(135580)); ({ const Value t215697[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14865, "", 2, {}, 2))}; invoke(t215696, NM(123), SITE(135581), t215697, uint32_t(2)); }); })}), w_90002, Value(1.0)}; invoke(t215694, NM(210), SITE(135582), t215695, uint32_t(3)); }); });
}
for (Walk t215698(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t215698.next();) { const Value t215699 = listOf(t215698.now()); Value a__90006 = element(t215699, 0.0); Value r4_90007 = element(t215699, 1.0);
{
const Value t215700 = K2_89990; needObject(t215700); Value c2_90008 = get(t215700, NM(186), SITE(135583));
(void)({ const Value t215701 = c2_90008; invoke(t215701, NM(119), SITE(135584), nullptr, uint32_t(0)); });
(void)({ const Value t215702 = c2_90008; ({ const Value t215703[] = {({ const Value t215704 = P15_90001; ({ const Value t215705[] = {a__90006}; invoke(t215704, NM(477), SITE(135585), t215705, uint32_t(1)); }); }), ({ const Value t215706 = P15_90001; ({ const Value t215707[] = {r4_90007}; invoke(t215706, NM(560), SITE(135586), t215707, uint32_t(1)); }); }), Value((num(r4_90007) * num(m3_90000))), Value(0.0), Value(G.TAU45_3475)}; invoke(t215702, NM(275), SITE(135587), t215703, uint32_t(5)); }); });
(void)({ const Value t215709 = ({ const Value t215708[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_89996, undefined, t215708, uint32_t(1)); }); set(c2_90008, NM(289), t215709, SITE(135588)); t215709; });
(void)({ const double t215710 = Jmax(1.2, (0.09 * num(m3_90000))); set(c2_90008, NM(290), Value(t215710), SITE(135589)); t215710; });
(void)({ const Value t215711 = c2_90008; invoke(t215711, NM(291), SITE(135590), nullptr, uint32_t(0)); });
(void)({ const double t215712 = 0.8; set(c2_90008, NM(290), Value(t215712), SITE(135591)); t215712; });
(void)({ const Value t215713 = c2_90008; invoke(t215713, NM(119), SITE(135592), nullptr, uint32_t(0)); });
{ double e_90009 = 0.0;
for (; (e_90009 < 4.0); (e_90009 = (e_90009 + 1.0))) {
{
double g_90010 = ({ double t215715 = (num(u_89994) / num(r4_90007)); (t215715 + ((e_90009 * M_PI) / 4.0)); });
(void)({ const Value t215716 = c2_90008; ({ const Value t215717[] = {({ const Value t215718 = P15_90001; ({ const Value t215719[] = {Value((num(a__90006) - (std::cos(g_90010) * num(r4_90007))))}; invoke(t215718, NM(477), SITE(135593), t215719, uint32_t(1)); }); }), ({ const Value t215720 = P15_90001; ({ const Value t215721[] = {Value((num(r4_90007) - (std::sin(g_90010) * num(r4_90007))))}; invoke(t215720, NM(560), SITE(135594), t215721, uint32_t(1)); }); })}; invoke(t215716, NM(326), SITE(135595), t215717, uint32_t(2)); }); });
(void)({ const Value t215722 = c2_90008; ({ const Value t215723[] = {({ const Value t215724 = P15_90001; ({ const Value t215725[] = {add(a__90006, Value((std::cos(g_90010) * num(r4_90007))))}; invoke(t215724, NM(477), SITE(135596), t215725, uint32_t(1)); }); }), ({ const Value t215726 = P15_90001; ({ const Value t215727[] = {add(r4_90007, Value((std::sin(g_90010) * num(r4_90007))))}; invoke(t215726, NM(560), SITE(135597), t215727, uint32_t(1)); }); })}; invoke(t215722, NM(276), SITE(135598), t215723, uint32_t(2)); }); });
}
} }
(void)({ const Value t215728 = c2_90008; invoke(t215728, NM(291), SITE(135599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t215729[] = {K2_89990, P15_90001, Value(0.7), Value(1.24), ({ const Value t215730[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_89996, undefined, t215730, uint32_t(1)); }), ({ const Value t215731[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89996, undefined, t215731, uint32_t(1)); })}; call(G.body_3494, undefined, t215729, uint32_t(6)); });
(void)({ const Value t215732 = P15_90001; ({ const Value t215733[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t215734[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_89996, undefined, t215734, uint32_t(1)); }), Value(false)}; invoke(t215732, NM(476), SITE(135600), t215733, uint32_t(6)); }); });
(void)({ const Value t215735[] = {K2_89990, P15_90001, Value((-1.5)), Value(1.26), ({ const Value t215736[] = {({ Value t215737 = G.SHADE_3417; element(t215737, Jmod(double(i32(num(get(q2_89991, NM(495), SITE(135601)))) & i32(1023.0)), 6.0)); })}; call(f3_89996, undefined, t215736, uint32_t(1)); }), ({ const Value t215738[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_89996, undefined, t215738, uint32_t(1)); })}; call(G.body_3494, undefined, t215735, uint32_t(6)); });
(void)({ const Value t215739[] = {K2_89990, P15_90001, Value((-0.9)), Value(1.2), ({ const Value t215740[] = {({ Value t215741 = G.SHADE_3417; element(t215741, Jmod((double(i32(num(get(q2_89991, NM(495), SITE(135602)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_89996, undefined, t215740, uint32_t(1)); }), ({ const Value t215742[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_89996, undefined, t215742, uint32_t(1)); })}; call(G.body_3494, undefined, t215739, uint32_t(6)); });
(void)({ const Value t215743[] = {K2_89990, P15_90001, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215743, uint32_t(6)); });
return undefined;
}
// roomAt 115015
Value w14990(const Call& c) { (void)c;     Value q2_90378 = c[0]; Value s2_90379 = c[1]; 
{ double i_90380 = 0.0;
for (; ({ double t216443 = i_90380; less(Value(t216443), get(q2_90378, NM(1711), SITE(136048)), 0); }); (i_90380 = (i_90380 + 1.0))) {
if ((less(s2_90379, ({ Value t216444 = get(q2_90378, NM(1710), SITE(136049)); element(t216444, i_90380); }), 3) && less(s2_90379, ({ Value t216445 = get(q2_90378, NM(1710), SITE(136050)); element(t216445, (i_90380 + 1.0)); }), 0))) {
return Value(i_90380);
}
} }
return (less(s2_90379, element(get(q2_90378, NM(1710), SITE(136052)), 0.0), 0) ? Value((-1.0)) : get(q2_90378, NM(1711), SITE(136051)));
}
// function 115293
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90433 = c[0]; const Value t216535 = c[1]; needObject(t216535); Value put7_90434 = get(t216535, NM(716), SITE(136132)); Value seed2_90435 = get(t216535, NM(492), SITE(136133)); 
Value q2_90436 = ({ const Value t216536[] = {seed2_90435, Value(7004.0), get(c2_90433, NM(80), SITE(136134))}; call(G.hash_268, undefined, t216536, uint32_t(3)); }); Value what_90437 = (less(q2_90436, get(G.RARE2_3604, NM(2194), SITE(136137)), 0) ? TX(13560) : (less(q2_90436, ({ Value t216537 = get(G.RARE2_3604, NM(2194), SITE(136135)); add(t216537, get(G.RARE2_3604, NM(3332), SITE(136136))); }), 0) ? TX(527) : TX(2)));
if (truthy(({ const Value t216538 = what_90437; !truthy(t216538) ? t216538 : Value(less(get(c2_90433, NM(207), SITE(136138)), Value(6000.0), 1)); }))) {
(void)({ const Value t216539[] = {TX(616), Value(({ Value t216542 = get(c2_90433, NM(207), SITE(136139)); (num(t216542) * num(({ const Value t216540[] = {Value(0.34), Value(0.66), ({ const Value t216541[] = {seed2_90435, Value(7005.0), get(c2_90433, NM(80), SITE(136140))}; call(G.hash_268, undefined, t216541, uint32_t(3)); })}; call(G.mix3_265, undefined, t216540, uint32_t(3)); }))); })), made(SHAPE(2142), {what_90437, Value(Jround(num((equal(what_90437, TX(13560)) ? ({ const Value t216543[] = {Value(300.0), Value(400.0), ({ const Value t216544[] = {seed2_90435, Value(7006.0), get(c2_90433, NM(80), SITE(136141))}; call(G.hash_268, undefined, t216544, uint32_t(3)); })}; call(G.mix3_265, undefined, t216543, uint32_t(3)); }) : ({ const Value t216545[] = {Value(900.0), Value(1300.0), ({ const Value t216546[] = {seed2_90435, Value(7006.0), get(c2_90433, NM(80), SITE(136142))}; call(G.hash_268, undefined, t216546, uint32_t(3)); })}; call(G.mix3_265, undefined, t216545, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t216547[] = {seed2_90435, Value(7007.0), get(c2_90433, NM(80), SITE(136143))}; call(G.hash_268, undefined, t216547, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90434, undefined, t216539, uint32_t(3)); });
}
if ((equal(what_90437, TX(527)) && less(({ const Value t216548[] = {seed2_90435, Value(7008.0), get(c2_90433, NM(80), SITE(136144))}; call(G.hash_268, undefined, t216548, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t216549[] = {TX(616), ({ Value t216553 = add(get(({ const Value t216550 = get(c2_90433, NM(663), SITE(136145)); ({ const Value t216551[] = {Value((-1.0))}; invoke(t216550, NM(81), SITE(136146), t216551, uint32_t(1)); }); }), NM(7), SITE(136147)), Value(150.0)); add(t216553, Value((200.0 * num(({ const Value t216552[] = {seed2_90435, Value(7009.0), get(c2_90433, NM(80), SITE(136148))}; call(G.hash_268, undefined, t216552, uint32_t(3)); }))))); }), made(SHAPE(2142), {TX(13561), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t216554[] = {seed2_90435, Value(7007.0), get(c2_90433, NM(80), SITE(136149))}; call(G.hash_268, undefined, t216554, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90434, undefined, t216549, uint32_t(3)); });
}
return undefined;
}
// kept 115520
Value w15039(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3635, NM(111), SITE(136320)), G.sum_3636});
}
// stall 116415
Value w15149(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91158 = c[0]; 
(void)({ const Value t218060 = E2_91158; ({ const Value t218061[] = {TX(12662), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91158, NM(495), SITE(136898)))), 5.0))}; invoke(t218060, NM(716), SITE(136899), t218061, uint32_t(6)); }); });
if (less(get(E2_91158, NM(1132), SITE(136900)), Value(0.2), 1)) {
{
(void)({ const Value t218062 = E2_91158; ({ const Value t218063[] = {Value(1.0), Value(0.5), made(SHAPE(2157), {({ Value t218064 = listed({TX(4242), TX(497), TX(1375)}); element(t218064, Jmod(std::fabs(num(get(E2_91158, NM(495), SITE(136901)))), 3.0)); }), Value((-1.0)), TX(488), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218062, NM(425), SITE(136902), t218063, uint32_t(5)); }); });
if (less(({ const Value t218065 = E2_91158; ({ const Value t218066[] = {Value(4.0)}; invoke(t218065, NM(61), SITE(136903), t218066, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218067 = E2_91158; ({ const Value t218068[] = {Value(2.0), Value((-1.4)), made(SHAPE(2146), {TX(499), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218067, NM(425), SITE(136904), t218068, uint32_t(5)); }); });
}
if (less(({ const Value t218069 = E2_91158; ({ const Value t218070[] = {Value(5.0)}; invoke(t218069, NM(61), SITE(136905), t218070, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218071 = E2_91158; ({ const Value t218072[] = {Value(3.0), Value(1.5), made(SHAPE(56), {TX(925), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218071, NM(425), SITE(136906), t218072, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218073[] = {E2_91158, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3667, undefined, t218073, uint32_t(4)); });
return undefined;
}
// r4 119556
Value f15307(double n4_91670, Value i_91658) { Globals& G = *now_; 
return ({ const Value t219133[] = {get(i_91658, NM(492), SITE(137566)), Value(n4_91670)}; call(G.hash_268, undefined, t219133, uint32_t(2)); });
}
// function 120272
Value w15358(const Call& c) { (void)c;   const Value T6_92049 = c.fn->held_()[0];  Value q2_92054 = c[0]; 
return ({ const Value t220383 = T6_92049; ({ const Value t220384[] = {q2_92054}; invoke(t220383, NM(876), SITE(138280), t220384, uint32_t(1)); }); });
}
// matOf 120785
Value w15384(const Call& c) { (void)c;     Value K2_92146 = c[0]; Value T6_92147 = c[1]; 
Value f3_92148 = Value(function(w15385, "f3", 1, {T6_92147}, 2));
(void)({ const Value t220513 = Value(function(w15386, "", 1, {K2_92146}, 2)); set(f3_92148, NM(1750), t220513, SITE(138383)); t220513; });
return f3_92148;
}
// function 121108
Value w15415(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92367 = c.fn->held_()[0]; const Value sd_92366 = c.fn->held_()[1]; const Value k_92368 = c.fn->held_()[2];  Value __92369 = c[0]; Value e_92370 = c[1]; 
double a2_92371 = ({ double t221135 = (num(e_92370) / num(n3_92367)); (t221135 * G.TAU53_3826); }); double r4_92372 = (0.78 + (0.34 * num(({ const Value t221136[] = {sd_92366, e_92370, k_92368}; call(G.hash_268, undefined, t221136, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92371) * r4_92372)), Value(((std::sin(a2_92371) * r4_92372) * 0.86))});
}
// S18 121446
Value w15443(const Call& c) { (void)c;     Value u_92529 = c[0]; 
return Value(({ double t221543 = (num(u_92529) * num(u_92529)); (t221543 * (3.0 - (2.0 * num(u_92529)))); }));
}
// susuki 121740
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value d_92619 = c[0]; 
return ({ const Value t221660[] = {d_92619, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3896, undefined, t221660, uint32_t(5)); });
}
// function 122644
Value w15557(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93091 = c.fn->held_()[0];  Value K3_93092 = c[0]; Value P16_93093 = c[1]; 
return ({ Arr* t222501 = array(3); t222501->push(K3_93092); t222501->push(P16_93093); spread(t222501, o_93091); const Value t222501r = call(G.side5_3966, undefined, t222501->a, uint32_t(t222501->n)); keep(t222501); t222501r; });
}
// mirror8 122998
Value w15571(const Call& c) { (void)c;     Value K2_93202 = c[0]; Value x_93203 = c[1]; Value y_93204 = c[2]; Value w_93205 = c[3]; Value h4_93206 = c[4]; Value q2_93207 = c[5]; Value a2_93208 = c[6]; 
if (less(a2_93208, Value(0.02), 0)) {
return undefined;
}
const Value t222657 = K2_93202; needObject(t222657); Value c2_93209 = get(t222657, NM(186), SITE(139531)); Value g_93210 = ({ const Value t222658 = c2_93209; ({ const Value t222659[] = {Value(0.0), y_93204, Value(0.0), add(y_93204, h4_93206)}; invoke(t222658, NM(301), SITE(139532), t222659, uint32_t(4)); }); });
(void)({ const Value t222660 = g_93210; ({ const Value t222661[] = {Value(0.0), ({ const Value t222662 = K2_93202; ({ const Value t222663[] = {q2_93207, a2_93208}; invoke(t222662, NM(555), SITE(139533), t222663, uint32_t(2)); }); })}; invoke(t222660, NM(45), SITE(139534), t222661, uint32_t(2)); }); });
(void)({ const Value t222664 = g_93210; ({ const Value t222665[] = {Value(1.0), ({ const Value t222666 = K2_93202; ({ const Value t222667[] = {q2_93207, Value(0.0)}; invoke(t222666, NM(555), SITE(139535), t222667, uint32_t(2)); }); })}; invoke(t222664, NM(45), SITE(139536), t222665, uint32_t(2)); }); });
(void)({ const Value t222668 = g_93210; set(c2_93209, NM(27), t222668, SITE(139537)); t222668; });
(void)({ const Value t222669 = c2_93209; ({ const Value t222670[] = {Value((num(x_93203) - (num(w_93205) / 2.0))), y_93204, w_93205, h4_93206}; invoke(t222669, NM(46), SITE(139538), t222670, uint32_t(4)); }); });
return undefined;
}
// cityGlow 123778
Value w15600(const Call& c) { (void)c;     Value K2_93283 = c[0]; 
return f3898(K2_93283, Value((0.42 * Jmin(1.0, num(({ const Value t222737 = get(K2_93283, NM(500), SITE(139551)); ({ const Value t222738[] = {get(K2_93283, NM(103), SITE(139552)), Value(function(w15601, "", 1, {}, 2))}; invoke(t222737, NM(267), SITE(139553), t222738, uint32_t(2)); }); }))))));
}
// sobaya 124978
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93582 = c[0]; Value i_93583 = c[1]; Value T6_93584 = c[2]; 
Value P15_93585 = ({ const Value t223396[] = {K2_93582, T6_93584}; call(G.at10_4012, undefined, t223396, uint32_t(2)); }); Value f3_93586 = ({ const Value t223397[] = {K2_93582}; call(G.near6_3171, undefined, t223397, uint32_t(1)); }); Value s2_93587 = get(i_93583, NM(492), SITE(139907)); Value wood5_93588 = ({ const Value t223398[] = {({ Value t223400 = G.WOOD5_4001; element(t223400, ({ const Value t223399[] = {s2_93587, Value(3.0)}; call(G.mod2_3958, undefined, t223399, uint32_t(2)); })); })}; call(f3_93586, undefined, t223398, uint32_t(1)); }); Value t_93589 = ({ const Value t223401[] = {K2_93582}; call(G.hourOf_3893, undefined, t223401, uint32_t(1)); }); bool open11_93590 = (less(t_93589, Value(10.5), 1) && less(t_93589, Value(20.5), 0));
(void)({ const Value t223402 = P15_93585; ({ const Value t223403[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t223404[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_93586, undefined, t223404, uint32_t(1)); })}; invoke(t223402, NM(476), SITE(139908), t223403, uint32_t(5)); }); });
(void)({ const Value t223405[] = {K2_93582, P15_93585, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_93588, s2_93587}; call(G.lattice2_4005, undefined, t223405, uint32_t(8)); });
(void)({ const Value t223406[] = {K2_93582, P15_93585, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_93588, add(s2_93587, Value(1.0))}; call(G.lattice2_4005, undefined, t223406, uint32_t(8)); });
(void)({ const Value t223407 = P15_93585; ({ const Value t223408[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t223409 = K2_93582; ({ const Value t223410[] = {({ const Value t223411 = K2_93582; ({ const Value t223412[] = {({ const Value t223413 = get(K2_93582, NM(207), SITE(139909)); ({ const Value t223414[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t223413, NM(193), SITE(139910), t223414, uint32_t(1)); }); }), G.WARM25_3885, Value((open11_93590 ? ((0.85 * num(({ const Value t223415[] = {K2_93582}; call(G.eve3_3904, undefined, t223415, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t223411, NM(556), SITE(139911), t223412, uint32_t(3)); }); })}; invoke(t223409, NM(555), SITE(139912), t223410, uint32_t(1)); }); })}; invoke(t223407, NM(476), SITE(139913), t223408, uint32_t(5)); }); });
if (open11_93590) {
(void)({ const Value t223416[] = {K2_93582, P15_93585, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2403)}; call(G.noren_3918, undefined, t223416, uint32_t(8)); });
}
(void)({ const Value t223417[] = {K2_93582, P15_93585, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t223418[] = {(less(({ const Value t223421 = T6_93584; ({ const Value t223422[] = {Value(1.0)}; invoke(t223421, NM(61), SITE(139914), t223422, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4027 : ({ Value t223420 = G.TILE5_4000; element(t223420, ({ const Value t223419[] = {s2_93587, Value(3.0)}; call(G.mod2_3958, undefined, t223419, uint32_t(2)); })); }))}; call(f3_93586, undefined, t223418, uint32_t(1)); }), made(SHAPE(2213), {Value(1.2), Value(less(({ const Value t223423 = T6_93584; ({ const Value t223424[] = {Value(1.0)}; invoke(t223423, NM(61), SITE(139915), t223424, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3913, undefined, t223417, uint32_t(8)); });
(void)({ const Value t223425[] = {K2_93582, P15_93585, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2422), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(613), {Value((open11_93590 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t223425, uint32_t(9)); });
(void)({ const Value t223426[] = {K2_93582, P15_93585, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2403), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(624), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_93590 ? 1.0 : 0.1))})}; call(G.pole2_4018, undefined, t223426, uint32_t(9)); });
{ double e_93591 = 0.0;
for (; (e_93591 < 3.0); (e_93591 = (e_93591 + 1.0))) {
(void)({ double t223430 = ((-9.0) - (e_93591 * 1.3)); Value t223431 = ({ Value t223428 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t223428, e_93591); }); f3965(K2_93582, P15_93585, t223430, 2.9, t223431, ({ Value t223429 = listed({TX(2403), TX(13686), TX(13687)}); element(t223429, e_93591); }), undefined); });
} }
(void)f3824(K2_93582, P15_93585, Value(7.6), s2_93587, MISSING);
(void)({ const Value t223432[] = {K2_93582, P15_93585, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13688), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_93590 ? 1.0 : 0.0))}; call(G.chochin_3917, undefined, t223432, uint32_t(10)); });
if (open11_93590) {
{
{ double e_93592 = 0.0;
for (; (e_93592 < 3.0); (e_93592 = (e_93592 + 1.0))) {
if (less(({ const Value t223434 = T6_93584; ({ const Value t223435[] = {Value((10.0 + e_93592))}; invoke(t223434, NM(61), SITE(139916), t223435, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t223436[] = {K2_93582, Value(({ double t223437 = (num(get(i_93583, NM(103), SITE(139917))) - 8.0); (t223437 + (e_93592 * 6.0)); })), Value((num(get(i_93583, NM(493), SITE(139918))) - 3.4)), ({ Value t223439 = listed({TX(2437), TX(2438), TX(2528), TX(137)}); element(t223439, ({ const Value t223438[] = {add(s2_93587, Value(e_93592)), Value(4.0)}; call(G.mod2_3958, undefined, t223438, uint32_t(2)); })); }), Value((truthy(double(i32(e_93592) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_93587, Value(e_93592))}; call(G.park3_4015, undefined, t223436, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// oysterrafts 125378
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93883 = c[0]; Value i_93884 = c[1]; Value T6_93885 = c[2]; 
{ double e_93888 = 0.0;
for (; (e_93888 < 5.0); (e_93888 = (e_93888 + 1.0))) {
for (Walk t224327(listed({Value(0.0), Value(1.0)})); t224327.next();) { Value k_93889 = t224327.now();
{
Value z2_93890 = ({ Value t224328 = get(i_93884, NM(493), SITE(140363)); add(t224328, Value((16.0 * num(k_93889)))); }); Value P16_93891 = ({ const Value t224329[] = {K2_93883, ({ const Value t224330 = K2_93883; ({ const Value t224331[] = {Value(({ double t224333 = ({ double t224332 = (num(get(i_93884, NM(103), SITE(140364))) - 60.0); (t224332 + (e_93888 * 27.0)); }); (t224333 + (num(k_93889) * 12.0)); })), z2_93890}; invoke(t224330, NM(592), SITE(140365), t224331, uint32_t(2)); }); }), Value((num(({ const Value t224334 = K2_93883; ({ const Value t224335[] = {Value(0.0), z2_93890}; invoke(t224334, NM(593), SITE(140366), t224335, uint32_t(2)); }); })) - 0.1)), Value(({ Value t224336 = get(K2_93883, NM(116), SITE(140367)); (num(t224336) / num(add(z2_93890, get(K2_93883, NM(587), SITE(140368))))); })), get(T6_93885, NM(49), SITE(140369))}; call(G.pen6_3895, undefined, t224329, uint32_t(5)); });
(void)({ const Value t224337 = P16_93891; ({ const Value t224338[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t224339 = T6_93885; ({ const Value t224340[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t224339, NM(559), SITE(140370), t224340, uint32_t(1)); }); })}; invoke(t224337, NM(476), SITE(140371), t224338, uint32_t(5)); }); });
(void)({ const Value t224341 = P16_93891; ({ const Value t224342[] = {({ const Value t224343 = global(NM(122), SITE(140372)); ({ const Value t224344[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15679, "", 2, {}, 2))}; invoke(t224343, NM(123), SITE(140373), t224344, uint32_t(2)); }); }), ({ const Value t224345 = T6_93885; ({ const Value t224346[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t224345, NM(559), SITE(140374), t224346, uint32_t(1)); }); }), Value(1.0)}; invoke(t224341, NM(210), SITE(140375), t224342, uint32_t(3)); }); });
}
}
} }
double z_93886 = (num(get(i_93884, NM(493), SITE(140376))) - 6.0); Value P15_93887 = ({ const Value t224347[] = {K2_93883, ({ const Value t224348 = K2_93883; ({ const Value t224349[] = {add(get(i_93884, NM(103), SITE(140377)), Value(8.0)), Value(z_93886)}; invoke(t224348, NM(592), SITE(140378), t224349, uint32_t(2)); }); }), ({ const Value t224350 = K2_93883; ({ const Value t224351[] = {Value(0.0), Value(z_93886)}; invoke(t224350, NM(593), SITE(140379), t224351, uint32_t(2)); }); }), Value(({ Value t224352 = get(K2_93883, NM(116), SITE(140380)); (num(t224352) / num(add(Value(z_93886), get(K2_93883, NM(587), SITE(140381))))); })), get(T6_93885, NM(49), SITE(140382))}; call(G.pen6_3895, undefined, t224347, uint32_t(5)); });
(void)({ const Value t224353[] = {K2_93883, P15_93887, get(i_93884, NM(492), SITE(140383)), get(T6_93885, NM(559), SITE(140384))}; call(G.boat3_4032, undefined, t224353, uint32_t(4)); });
if (less(get(get(K2_93883, NM(207), SITE(140385)), NM(576), SITE(140386)), Value(0.3), 1)) {
(void)get(K2_93883, NM(505), SITE(140387));
}
return undefined;
}
// keitruckpark 126177
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94340 = c[0]; Value q2_94341 = c[1]; Value T6_94342 = c[2]; 
(void)({ const Value t225589[] = {K2_94340, get(q2_94341, NM(103), SITE(141011)), get(q2_94341, NM(493), SITE(141012)), TX(2528), Value((less(({ const Value t225590 = T6_94342; ({ const Value t225591[] = {Value(1.0)}; invoke(t225590, NM(61), SITE(141013), t225591, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94341, NM(495), SITE(141014))}; call(G.park3_4015, undefined, t225589, uint32_t(6)); });
Value P15_94343 = ({ const Value t225592[] = {K2_94340, T6_94342}; call(G.at11_4051, undefined, t225592, uint32_t(2)); }); Value f3_94344 = ({ const Value t225593[] = {K2_94340}; call(G.near6_3171, undefined, t225593, uint32_t(1)); });
{ double e_94345 = 0.0;
for (; (e_94345 < 3.0); (e_94345 = (e_94345 + 1.0))) {
(void)({ const Value t225595 = P15_94343; ({ const Value t225596[] = {Value((2.2 + (e_94345 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t225597[] = {({ Value t225598 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t225598, e_94345); })}; call(f3_94344, undefined, t225597, uint32_t(1)); })}; invoke(t225595, NM(476), SITE(141015), t225596, uint32_t(5)); }); });
} }
if (less(get(get(K2_94340, NM(207), SITE(141016)), NM(576), SITE(141017)), Value(0.3), 1)) {
(void)({ const Value t225599 = K2_94340; ({ const Value t225600[] = {Value((num(get(q2_94341, NM(103), SITE(141018))) - 2.4)), get(q2_94341, NM(493), SITE(141019)), ({ Obj* t225601 = object(6); copyInto(t225601, ({ const Value t225602 = K2_94340; ({ const Value t225603[] = {get(q2_94341, NM(495), SITE(141020))}; invoke(t225602, NM(631), SITE(141021), t225603, uint32_t(1)); }); })); t225601->put(NM(297), Value(2.0)); t225601->put(NM(469), TX(13089)); t225601->put(NM(361), TX(1076)); t225601->put(NM(370), Value(1.0)); t225601->put(NM(502), Value((num(get(K2_94340, NM(502), SITE(141022))) * 0.3))); Value{t225601}; })}; invoke(t225599, NM(505), SITE(141023), t225600, uint32_t(3)); }); });
}
return undefined;
}
// netpile 126811
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94822 = c[0]; Value q2_94823 = c[1]; Value T6_94824 = c[2]; 
Value P15_94825 = ({ const Value t227048[] = {K2_94822, T6_94824}; call(G.at11_4051, undefined, t227048, uint32_t(2)); }); Value f3_94826 = ({ const Value t227049[] = {K2_94822}; call(G.near6_3171, undefined, t227049, uint32_t(1)); });
(void)({ const Value t227050 = T6_94824; ({ const Value t227051[] = {get(T6_94824, NM(7), SITE(141904)), get(T6_94824, NM(8), SITE(141905)), Value(1.6)}; invoke(t227050, NM(239), SITE(141906), t227051, uint32_t(3)); }); });
(void)({ const Value t227052 = P15_94825; ({ const Value t227053[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227054[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_94826, undefined, t227054, uint32_t(1)); })}; invoke(t227052, NM(747), SITE(141907), t227053, uint32_t(2)); }); });
(void)({ const Value t227055 = P15_94825; ({ const Value t227056[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227057[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_94826, undefined, t227057, uint32_t(1)); }), Value(0.8)}; invoke(t227055, NM(210), SITE(141908), t227056, uint32_t(3)); }); });
{ double e_94827 = 0.0;
for (; (e_94827 < 5.0); (e_94827 = (e_94827 + 1.0))) {
(void)({ const Value t227059 = P15_94825; ({ const Value t227060[] = {Value(((-1.0) + (e_94827 * 0.5))), Value((0.5 + (0.2 * double(i32(e_94827) & i32(1.0))))), Value(0.13), ({ const Value t227061[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_94826, undefined, t227061, uint32_t(1)); }), Value(false)}; invoke(t227059, NM(349), SITE(141909), t227060, uint32_t(5)); }); });
} }
{ double e_94828 = 0.0;
for (; (e_94828 < 3.0); (e_94828 = (e_94828 + 1.0))) {
(void)({ const Value t227063 = P15_94825; ({ const Value t227064[] = {Value((1.8 + (e_94828 * 0.1))), Value((e_94828 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227065[] = {({ Value t227066 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227066, e_94828); })}; call(f3_94826, undefined, t227065, uint32_t(1)); })}; invoke(t227063, NM(476), SITE(141910), t227064, uint32_t(5)); }); });
} }
(void)({ const Value t227067 = P15_94825; ({ const Value t227068[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227069[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_94826, undefined, t227069, uint32_t(1)); })}; invoke(t227067, NM(349), SITE(141911), t227068, uint32_t(4)); }); });
return undefined;
}
// species 127923
Value w15918(const Call& c) { (void)c;     Value r4_95275 = c[0]; 
return (less(r4_95275, Value(0.74), 0) ? listed({TX(2439), Value(5.0), Value(12.0)}) : (less(r4_95275, Value(0.88), 0) ? listed({TX(2445), Value(5.0), Value(9.0)}) : listed({TX(2388), Value(5.0), Value(9.0)})));
}
// function 128102
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value e_95282 = c[0]; 
return ({ const Value t227996 = ({ const Value t227994[] = {e_95282}; call(G.night8_4095, undefined, t227994, uint32_t(1)); }); !truthy(t227996) ? t227996 : Value(!truthy(({ const Value t227995[] = {e_95282}; call(G.white_4098, undefined, t227995, uint32_t(1)); }))); });
}
// breathe 128598
Value w15971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95506 = c[0]; 
(void)({ const Value t228524 = self; ({ const Value t228525[] = {s2_95506, Value(function(w15972, "", 1, {self}, 2))}; invoke(t228524, NM(1936), SITE(142710), t228525, uint32_t(2)); }); });
return undefined;
}
// pick 128742
Value w15993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95543 = c.fn->held_()[0]; const double TW_95538 = num(c.fn->held_()[1]); const double TH2_95539 = num(c.fn->held_()[2]); const double X0_95554 = num(c.fn->held_()[3]); const double sx_95556 = num(c.fn->held_()[4]); const double Y1_95555 = num(c.fn->held_()[5]); const double sy_95557 = num(c.fn->held_()[6]); Box* tone3_95523 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_95616 = c[0]; Value y_95617 = c[1]; 
Value d_95618 = get(({ const Value t228688 = self; Value t228687 = get(t228688, NM(1041), SITE(142855)); if (!truthy(t228687)) { t228687 = ({ const Value t228689 = out10_95543; ({ const Value t228690[] = {Value(0.0), Value(0.0), Value(TW_95538), Value(TH2_95539)}; invoke(t228689, NM(242), SITE(142857), t228690, uint32_t(4)); }); }); set(t228688, NM(1041), t228687, SITE(142856)); } t228687; }), NM(235), SITE(142858)); Value x02_95619 = ({ const Value t228691[] = {Value((Jround(((num(x_95616) - X0_95554) * sx_95556)) - 1.0)), Value(0.0), Value((TW_95538 - 3.0))}; call(G.clamp4_264, undefined, t228691, uint32_t(3)); }); Value y02_95620 = ({ const Value t228692[] = {Value((Jround(((Y1_95555 - num(y_95617)) * sy_95557)) - 1.0)), Value(0.0), Value((TH2_95539 - 3.0))}; call(G.clamp4_264, undefined, t228692, uint32_t(3)); });
Value a2_95621 = Value(0.0); double r4_95622 = 0.0; double g_95623 = 0.0; double b_95624 = 0.0;
{ double e_95625 = 0.0;
for (; (e_95625 < 9.0); (e_95625 = (e_95625 + 1.0))) {
{
double i_95626 = (num(({ Value t228694 = add(Value((num(add(y02_95620, Value(double(i32((e_95625 / 3.0)) | i32(0.0))))) * TW_95538)), x02_95619); add(t228694, Value(Jmod(e_95625, 3.0))); })) * 4.0); Value k2_95627 = element(d_95618, (i_95626 + 3.0));
(void)(a2_95621 = add(a2_95621, k2_95627));
(void)(r4_95622 = ({ double t228695 = r4_95622; (t228695 + (num(element(d_95618, i_95626)) * num(k2_95627))); }));
(void)(g_95623 = ({ double t228696 = g_95623; (t228696 + (num(element(d_95618, (i_95626 + 1.0))) * num(k2_95627))); }));
(void)(b_95624 = ({ double t228697 = b_95624; (t228697 + (num(element(d_95618, (i_95626 + 2.0))) * num(k2_95627))); }));
}
} }
return (truthy(a2_95621) ? listed({Value(({ double t228698 = r4_95622; (t228698 / num(a2_95621)); })), Value(({ double t228699 = g_95623; (t228699 / num(a2_95621)); })), Value(({ double t228700 = b_95624; (t228700 / num(a2_95621)); }))}) : get(tone3_95523->v, NM(1104), SITE(142859)));
}
// tree 128789
Value w16000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95641 = c[0]; Value pick7_95642 = c[1]; Value j_95643 = c[2]; Value dress9_95644 = c[3]; 
Value T6_95645 = get(self, NM(552), SITE(142890)); Value key7_95646 = add(add(add(name_95641, pick7_95642), j_95643), dress9_95644);
Value q2_95647 = ({ const Value t228739 = get(T6_95645, NM(16), SITE(142891)); ({ const Value t228740[] = {key7_95646}; invoke(t228739, NM(75), SITE(142892), t228740, uint32_t(1)); }); });
if (truthy(q2_95647)) {
{
(void)({ Value t228742 = q2_95647; ({ const Value t228741 = get(self, NM(1972), SITE(142893)); set(t228742, NM(3165), t228741, SITE(142894)); t228741; }); });
return q2_95647;
}
}
if (less(get(get(T6_95645, NM(16), SITE(142895)), NM(111), SITE(142896)), Value(40.0), 3)) {
{
Value l_95649 = ({ const Value t228745 = ({ Arr* t228743 = array(1); spread(t228743, ({ const Value t228744 = get(T6_95645, NM(16), SITE(142897)); invoke(t228744, NM(1411), SITE(142898), nullptr, uint32_t(0)); })); Value{t228743}; }); ({ const Value t228746[] = {Value(function(w16001, "", 1, {name_95641, dress9_95644}, 2))}; invoke(t228745, NM(70), SITE(142899), t228746, uint32_t(1)); }); });
if (({ Value t228747 = lengthOf(l_95649, SITE(142900)); less(t228747, Value((less(get(get(T6_95645, NM(16), SITE(142901)), NM(111), SITE(142902)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_95647 = element(l_95649, ({ Value t228748 = add(Value((num(pick7_95642) * 2.0)), j_95643); Jmod(num(t228748), num(lengthOf(l_95649, SITE(142903)))); })));
(void)({ Value t228750 = q2_95647; ({ const Value t228749 = get(self, NM(1972), SITE(142904)); set(t228750, NM(3165), t228749, SITE(142905)); t228749; }); });
return q2_95647;
}
}
}
}
Value n3_95648 = undefined;
if (less(get(get(T6_95645, NM(16), SITE(142906)), NM(111), SITE(142907)), Value(64.0), 0)) {
(void)(n3_95648 = get(get(T6_95645, NM(16), SITE(142908)), NM(111), SITE(142909)));
} else {
{
Value old3_95651 = null;
for (Walk t228751(get(T6_95645, NM(16), SITE(142910))); t228751.next();) { const Value t228752 = listOf(t228751.now()); Value k_95652 = element(t228752, 0.0); Value e_95653 = element(t228752, 1.0);
if ((!truthy(old3_95651) || ({ Value t228753 = get(e_95653, NM(3165), SITE(142911)); less(t228753, get(element(old3_95651, 1.0), NM(3165), SITE(142912)), 0); }))) {
(void)(old3_95651 = listed({k_95652, e_95653}));
}
}
(void)(n3_95648 = get(element(old3_95651, 1.0), NM(126), SITE(142913)));
(void)({ const Value t228754 = get(T6_95645, NM(16), SITE(142914)); ({ const Value t228755[] = {element(old3_95651, 0.0)}; invoke(t228754, NM(115), SITE(142915), t228755, uint32_t(1)); }); });
(void)({ const bool t228756 = true; set(self, NM(110), Value(t228756), SITE(142916)); t228756; });
}
}
(void)(q2_95647 = made(SHAPE(2240), {n3_95648, Value((Jmod(num(n3_95648), 8.0) / 8.0)), Value((double(i32(num(n3_95648)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t228757 = self; ({ const Value t228758[] = {name_95641}; invoke(t228757, NM(3382), SITE(142917), t228758, uint32_t(1)); }); }), get(self, NM(1972), SITE(142918)), name_95641, pick7_95642, j_95643, dress9_95644}));
(void)({ const Value t228759 = get(T6_95645, NM(16), SITE(142919)); ({ const Value t228760[] = {key7_95646, q2_95647}; invoke(t228759, NM(76), SITE(142920), t228760, uint32_t(2)); }); });
(void)({ const Value t228761 = get(self, NM(3377), SITE(142921)); ({ const Value t228762[] = {q2_95647}; invoke(t228761, NM(2), SITE(142922), t228762, uint32_t(1)); }); });
return q2_95647;
}
// function 128797
Value w16001(const Call& c) { (void)c;   const Value name_95641 = c.fn->held_()[0]; const Value dress9_95644 = c.fn->held_()[1];  Value e_95650 = c[0]; 
return Value((equal(get(e_95650, NM(91), SITE(142923)), name_95641) && equal(get(e_95650, NM(1566), SITE(142924)), dress9_95644)));
}
// grow 128845
Value w16004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228780 = c[0]; if (t228780.undef()) t228780 = Value(3.0); Value most2_95664 = t228780; 
double n3_95665 = 0.0;
while (truthy(({ const Value t228781 = lengthOf(get(self, NM(3377), SITE(142941)), SITE(142942)); !truthy(t228781) ? t228781 : Value(less(Value(n3_95665), most2_95664, 0)); }))) {
{
Value q2_95666 = ({ const Value t228782 = get(self, NM(3377), SITE(142943)); invoke(t228782, NM(224), SITE(142944), nullptr, uint32_t(0)); });
(void)({ const Value t228783 = self; ({ const Value t228784[] = {q2_95666}; invoke(t228783, NM(844), SITE(142945), t228784, uint32_t(1)); }); });
(n3_95665 = (n3_95665 + 1.0));
}
}
if (truthy(n3_95665)) {
(void)({ const Value t228785 = get(self, NM(522), SITE(142946)); ({ const Value t228786[] = {get(self, NM(2851), SITE(142947))}; invoke(t228785, NM(3385), SITE(142948), t228786, uint32_t(1)); }); });
}
return Value(n3_95665);
}
// mid4 130494
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95892 = c[0]; Value b_95893 = c[1]; Value t_95894 = c[2]; 
return listed({({ const Value t229101[] = {element(a2_95892, 0.0), element(b_95893, 0.0), t_95894}; call(G.mix3_265, undefined, t229101, uint32_t(3)); }), ({ const Value t229102[] = {element(a2_95892, 1.0), element(b_95893, 1.0), t_95894}; call(G.mix3_265, undefined, t229102, uint32_t(3)); }), ({ const Value t229103[] = {element(a2_95892, 2.0), element(b_95893, 2.0), t_95894}; call(G.mix3_265, undefined, t229103, uint32_t(3)); })});
}
// function 130612
Value w16076(const Call& c) { (void)c;   const Value k_95896 = c.fn->held_()[0];  Value v_95897 = c[0]; 
return Value((num(v_95897) * num(k_95896)));
}
// function 130805
Value w16100(const Call& c) { (void)c;   const double y2_96100 = num(c.fn->held_()[0]);   
return Value(y2_96100);
}
// head6 130879
Value f16114(double d_96214, double k_96215, Value a2_96159, double s2_96172, double o_96173, Value g_96174, Value red_96165, Value L5_96157) { Globals& G = *now_; 
Value c2_96217 = ({ const Value t229571[] = {red_96165, Value(k_96215)}; call(G.dim6_4271, undefined, t229571, uint32_t(2)); }); Value l_96218 = listed({f16115(1.5, 10.6, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115(1.5, 12.2, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115((-1.6), 12.2, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115((-1.6), 10.6, a2_96159, s2_96172, d_96214, o_96173, g_96174)});
(void)({ const Value t229572 = L5_96157; ({ Arr* t229573 = array(3); spread(t229573, ((k_96215 == 1.0) ? ({ const Value t229574 = l_96218; invoke(t229574, NM(59), SITE(143435), nullptr, uint32_t(0)); }) : l_96218)); t229573->push(c2_96217); t229573->push(Value(3.0)); const Value t229573r = invoke(t229572, NM(1749), SITE(143436), t229573->a, uint32_t(t229573->n)); keep(t229573); t229573r; }); });
Value t_96219 = listed({f16115((-1.6), 9.9, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115((-1.6), 12.9, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115((-3.6), 11.4, a2_96159, s2_96172, d_96214, o_96173, g_96174), f16115((-3.6), 11.4, a2_96159, s2_96172, d_96214, o_96173, g_96174)});
(void)({ const Value t229575 = L5_96157; ({ Arr* t229576 = array(3); spread(t229576, ((k_96215 == 1.0) ? t_96219 : listed({element(t_96219, 1.0), element(t_96219, 0.0), element(t_96219, 2.0), element(t_96219, 3.0)}))); t229576->push(c2_96217); t229576->push(Value(3.0)); const Value t229576r = invoke(t229575, NM(1749), SITE(143437), t229576->a, uint32_t(t229576->n)); keep(t229576); t229576r; }); });
return undefined;
}
// hut 133005
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97132 = c[0]; Value d_97133 = c[1]; Value w_97134 = c[2]; Value h4_97135 = c[3]; Value c2_97136 = c[4]; Value trim_97137 = c[5]; Value t230903 = c[6]; if (t230903.undef()) t230903 = Value(object()); const Value t230904 = t230903; needObject(t230904); Value t230905 = get(t230904, NM(64), SITE(144197)); if (t230905.undef()) t230905 = Value(5.0); Value deep4_97138 = t230905; Value t230906 = get(t230904, NM(1073), SITE(144198)); if (t230906.undef()) t230906 = Value(0.24); Value door5_97139 = t230906; Value t230907 = get(t230904, NM(1684), SITE(144199)); if (t230907.undef()) t230907 = Value(0.0); Value porch_97140 = t230907; Value t230908 = get(t230904, NM(49), SITE(144200)); if (t230908.undef()) t230908 = Value(0.0); Value line10_97141 = t230908; Value t230909 = get(t230904, NM(775), SITE(144201)); if (t230909.undef()) t230909 = Value(0.0); Value tank3_97142 = t230909; 
(void)({ const Value t230910 = self; ({ const Value t230911[] = {add(X_97132, Value((num(w_97134) / 2.0))), d_97133}; invoke(t230910, NM(81), SITE(144202), t230911, uint32_t(2)); }); });
Value D11_97143 = add(d_97133, deep4_97138);
(void)({ const Value t230912 = self; ({ const Value t230913[] = {X_97132, add(X_97132, w_97134), d_97133, D11_97143, Value(0.0), h4_97135, c2_97136}; invoke(t230912, NM(476), SITE(144203), t230913, uint32_t(7)); }); });
(void)({ const Value t230914 = self; ({ const Value t230915[] = {X_97132, add(X_97132, w_97134), Value(0.0), Value(0.72), Value((num(d_97133) - 0.02)), ({ const Value t230916[] = {trim_97137, Value(0.82)}; call(G.dim10_4378, undefined, t230916, uint32_t(2)); })}; invoke(t230914, NM(621), SITE(144204), t230915, uint32_t(6)); }); });
(void)({ const Value t230917 = self; ({ const Value t230918[] = {Value((num(X_97132) - 0.02)), d_97133, D11_97143, Value(0.0), Value(0.72), ({ const Value t230919[] = {trim_97137, Value(0.68)}; call(G.dim10_4378, undefined, t230919, uint32_t(2)); })}; invoke(t230917, NM(271), SITE(144205), t230918, uint32_t(6)); }); });
Value q2_97144 = add(X_97132, Value((num(w_97134) * num(door5_97139))));
(void)({ const Value t230920 = self; ({ const Value t230921[] = {Value((num(q2_97144) - 0.5)), add(q2_97144, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97133) - 0.04)), ({ const Value t230922[] = {trim_97137, Value(1.1)}; call(G.dim10_4378, undefined, t230922, uint32_t(2)); })}; invoke(t230920, NM(621), SITE(144206), t230921, uint32_t(6)); }); });
(void)({ const Value t230923 = self; ({ const Value t230924[] = {Value((num(q2_97144) - 0.42)), add(q2_97144, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97133) - 0.05)), ({ const Value t230925[] = {get(G.C2_4379, NM(53), SITE(144207)), Value(0.7)}; call(G.dim10_4378, undefined, t230925, uint32_t(2)); })}; invoke(t230923, NM(621), SITE(144208), t230924, uint32_t(6)); }); });
for (Walk t230926((less(w_97134, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t230926.next();) { Value u_97146 = t230926.now();
{
Value x_97147 = add(X_97132, Value((num(w_97134) * num(u_97146))));
(void)({ const Value t230927 = self; ({ const Value t230928[] = {Value((num(x_97147) - 0.52)), add(x_97147, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97133) - 0.04)), ({ const Value t230929[] = {trim_97137, Value(1.1)}; call(G.dim10_4378, undefined, t230929, uint32_t(2)); })}; invoke(t230927, NM(621), SITE(144209), t230928, uint32_t(6)); }); });
(void)({ const Value t230930 = self; ({ const Value t230931[] = {Value((num(x_97147) - 0.42)), add(x_97147, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97133) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t230930, NM(621), SITE(144210), t230931, uint32_t(6)); }); });
{ double i_97148 = 1.0;
for (; (i_97148 < 4.0); (i_97148 = (i_97148 + 1.0))) {
(void)({ const Value t230933 = self; ({ const Value t230934[] = {Value((({ double t230935 = (num(x_97147) - 0.42); (t230935 + (i_97148 * 0.21)); }) - 0.012)), Value((({ double t230936 = (num(x_97147) - 0.42); (t230936 + (i_97148 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97133) - 0.06)), get(G.C2_4379, NM(1847), SITE(144211))}; invoke(t230933, NM(621), SITE(144212), t230934, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t230937 = self; ({ const Value t230938[] = {Value((num(X_97132) - 0.03)), add(d_97133, Value((num(deep4_97138) * 0.4))), add(add(d_97133, Value((num(deep4_97138) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t230937, NM(271), SITE(144213), t230938, uint32_t(6)); }); });
double R6_97145 = 0.46;
(void)({ const Value t230939 = self; ({ const Value t230940[] = {X_97132, add(X_97132, w_97134), h4_97135, add(h4_97135, Value(R6_97145)), d_97133, ({ const Value t230941[] = {c2_97136, Value(0.98)}; call(G.dim10_4378, undefined, t230941, uint32_t(2)); })}; invoke(t230939, NM(621), SITE(144214), t230940, uint32_t(6)); }); });
(void)({ const Value t230942 = self; ({ const Value t230943[] = {X_97132, add(X_97132, w_97134), h4_97135, add(h4_97135, Value(R6_97145)), D11_97143, ({ const Value t230944[] = {c2_97136, Value(0.7)}; call(G.dim10_4378, undefined, t230944, uint32_t(2)); })}; invoke(t230942, NM(621), SITE(144215), t230943, uint32_t(6)); }); });
(void)({ const Value t230945 = self; ({ const Value t230946[] = {X_97132, d_97133, D11_97143, h4_97135, add(h4_97135, Value(R6_97145)), ({ const Value t230947[] = {c2_97136, Value(0.76)}; call(G.dim10_4378, undefined, t230947, uint32_t(2)); })}; invoke(t230945, NM(271), SITE(144216), t230946, uint32_t(6)); }); });
(void)({ const Value t230948 = self; ({ const Value t230949[] = {add(X_97132, w_97134), d_97133, D11_97143, h4_97135, add(h4_97135, Value(R6_97145)), ({ const Value t230950[] = {c2_97136, Value(0.82)}; call(G.dim10_4378, undefined, t230950, uint32_t(2)); })}; invoke(t230948, NM(271), SITE(144217), t230949, uint32_t(6)); }); });
(void)({ const Value t230951 = self; ({ const Value t230952[] = {Value((num(X_97132) - 0.04)), add(add(X_97132, w_97134), Value(0.04)), Value((num(h4_97135) - 0.1)), add(h4_97135, Value(0.02)), Value((num(d_97133) - 0.05)), ({ const Value t230953[] = {trim_97137, Value(0.95)}; call(G.dim10_4378, undefined, t230953, uint32_t(2)); })}; invoke(t230951, NM(621), SITE(144218), t230952, uint32_t(6)); }); });
{
Value x_97149 = add(X_97132, Value((num(w_97134) * 0.38))); double y_97150 = ((2.42 < (num(h4_97135) - 0.3)) ? 2.42 : 1.6);
{ double i_97151 = 0.0;
for (; (i_97151 < 5.0); (i_97151 = (i_97151 + 1.0))) {
{
double a2_97152 = (i_97151 * 1.2566);
(void)({ const Value t230955 = self; ({ const Value t230956[] = {add(x_97149, Value((std::cos(a2_97152) * 0.17))), Value((y_97150 + (std::sin(a2_97152) * 0.17))), Value(0.1), Value((num(d_97133) - 0.03)), ({ const Value t230957[] = {trim_97137, Value(1.15)}; call(G.dim10_4378, undefined, t230957, uint32_t(2)); })}; invoke(t230955, NM(349), SITE(144219), t230956, uint32_t(5)); }); });
}
} }
(void)({ const Value t230958 = self; ({ const Value t230959[] = {x_97149, Value(y_97150), Value(0.09), Value((num(d_97133) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t230958, NM(349), SITE(144220), t230959, uint32_t(5)); }); });
}
if (truthy(porch_97140)) {
{
for (Walk t230960(listed({Value(0.05), Value(0.5), Value(0.95)})); t230960.next();) { Value e_97153 = t230960.now();
(void)({ const Value t230961 = self; ({ const Value t230962[] = {add(X_97132, Value((num(w_97134) * num(e_97153)))), Value((num(d_97133) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t230963[] = {get(G.C2_4379, NM(53), SITE(144221)), Value(0.9)}; call(G.dim10_4378, undefined, t230963, uint32_t(2)); })}; invoke(t230961, NM(725), SITE(144222), t230962, uint32_t(6)); }); });
}
(void)({ const Value t230964 = self; ({ const Value t230965[] = {Value((num(X_97132) - 0.2)), add(add(X_97132, w_97134), Value(0.2)), Value((num(d_97133) - 2.2)), d_97133, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t230964, NM(700), SITE(144223), t230965, uint32_t(7)); }); });
{ double i_97154 = 0.0;
for (; ({ double t230967 = i_97154; (t230967 < (num(w_97134) / 0.5)); }); (i_97154 = (i_97154 + 1.0))) {
(void)({ const Value t230968 = self; ({ const Value t230969[] = {Value(({ double t230970 = (num(X_97132) - 0.15); (t230970 + (i_97154 * 0.5)); })), ({ Value t230971 = add(X_97132, Value(0.1)); add(t230971, Value((i_97154 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97133) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t230968, NM(621), SITE(144224), t230969, uint32_t(6)); }); });
} }
(void)({ const Value t230972 = self; ({ const Value t230973[] = {add(X_97132, Value(0.2)), Value((num(add(X_97132, w_97134)) - 0.2)), Value((num(d_97133) - 1.6)), d_97133, Value(0.0), Value(0.3), ({ const Value t230974[] = {c2_97136, Value(0.8)}; call(G.dim10_4378, undefined, t230974, uint32_t(2)); })}; invoke(t230972, NM(476), SITE(144225), t230973, uint32_t(7)); }); });
}
}
if (truthy(tank3_97142)) {
{
(void)({ const Value t230975 = self; ({ const Value t230976[] = {Value((num(add(X_97132, w_97134)) - 1.5)), Value((num(add(X_97132, w_97134)) - 0.5)), add(d_97133, Value(2.0)), add(d_97133, Value(3.0)), h4_97135, add(h4_97135, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t230975, NM(476), SITE(144226), t230976, uint32_t(7)); }); });
}
}
if (truthy(line10_97141)) {
(void)({ const Value t230977 = self; ({ const Value t230978[] = {add(X_97132, Value(0.3)), Value((num(add(X_97132, w_97134)) - 1.9)), add(d_97133, Value(1.6)), add(h4_97135, Value(1.5)), h4_97135}; invoke(t230977, NM(3393), SITE(144227), t230978, uint32_t(5)); }); });
}
return undefined;
}
// line10 133429
Value f16307(Value X_97441, Value Y_97442, double d_97443, double y02_97444, double y12_97445, double sag_97446, double w_97447, Value c2_97448, Value K2_97410) { 
double m3_97449 = (num(add(X_97441, Y_97442)) / 2.0); double y_97450 = (((y02_97444 + y12_97445) / 2.0) - sag_97446);
(void)({ const Value t231581 = K2_97410; ({ const Value t231582[] = {X_97441, Value(y02_97444), Value(d_97443), Value(m3_97449), Value(y_97450), Value(d_97443), Value(w_97447), c2_97448}; invoke(t231581, NM(146), SITE(144497), t231582, uint32_t(8)); }); });
(void)({ const Value t231583 = K2_97410; ({ const Value t231584[] = {Value(m3_97449), Value(y_97450), Value(d_97443), Y_97442, Value(y12_97445), Value(d_97443), Value(w_97447), c2_97448}; invoke(t231583, NM(146), SITE(144498), t231584, uint32_t(8)); }); });
return undefined;
}
// coat2 134810
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value w_97874 = c[0]; Value a2_97875 = c[1]; Value b_97876 = c[2]; 
if (truthy(get(w_97874, NM(482), SITE(145253)))) {
{
Value t2_97883 = ({ const Value t233084 = get(({ const Value t233083[] = {w_97874}; call(G.siteOf_4402, undefined, t233083, uint32_t(1)); }), NM(168), SITE(145254)); truthy(t233084) ? t233084 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233085 = array(2); spread(t233085, t2_97883); t233085->push(Value(250.0)); const Value t233085r = call(G.four2_4411, undefined, t233085->a, uint32_t(t233085->n)); keep(t233085); t233085r; }), ({ Arr* t233086 = array(2); spread(t233086, t2_97883); t233086->push(Value(100.0)); const Value t233086r = call(G.four2_4411, undefined, t233086->a, uint32_t(t233086->n)); keep(t233086); t233086r; }), ({ const Value t233087[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4411, undefined, t233087, uint32_t(4)); })});
}
}
Value A3_97877 = ({ const Value t233088[] = {w_97874}; call(G.ageOf_1840, undefined, t233088, uint32_t(1)); }); double m3_97878 = (num(add(a2_97875, b_97876)) / 2.0); Value k_97879 = ({ const Value t233089 = A3_97877; ({ const Value t233090[] = {Value(m3_97878)}; invoke(t233089, NM(256), SITE(145255), t233090, uint32_t(1)); }); }); Value t_97880 = (less(get(({ const Value t233093 = w_97874; ({ const Value t233094[] = {Value(m3_97878)}; invoke(t233093, NM(497), SITE(145257), t233094, uint32_t(1)); }); }), NM(763), SITE(145258)), Value(0.5), 1) ? ({ const Value t233091 = A3_97877; ({ const Value t233092[] = {Value(m3_97878), Value((-1.0))}; invoke(t233091, NM(256), SITE(145256), t233092, uint32_t(2)); }); }) : k_97879); Value s2_97881 = ({ const Value t233097 = ({ const Value t233095 = A3_97877; ({ const Value t233096[] = {a2_97875, b_97876}; invoke(t233095, NM(1409), SITE(145259), t233096, uint32_t(2)); }); }); ({ const Value t233098[] = {Value(function(w16388, "", 1, {}, 2))}; invoke(t233097, NM(208), SITE(145260), t233098, uint32_t(1)); }); }); Value f3_97882 = (truthy(s2_97881) ? get(s2_97881, NM(116), SITE(145261)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233099 = array(2); spread(t233099, get(k_97879, NM(168), SITE(145262))); t233099->push(Value((250.0 * num(get(k_97879, NM(193), SITE(145263)))))); const Value t233099r = call(G.four2_4411, undefined, t233099->a, uint32_t(t233099->n)); keep(t233099); t233099r; }), ({ Arr* t233100 = array(2); spread(t233100, get(t_97880, NM(168), SITE(145264))); t233100->push(Value((160.0 * num(get(k_97879, NM(150), SITE(145265)))))); const Value t233100r = call(G.four2_4411, undefined, t233100->a, uint32_t(t233100->n)); keep(t233100); t233100r; }), ({ const Value t233101[] = {Value((128.0 * num(element(f3_97882, 0.0)))), Value((128.0 * num(element(f3_97882, 1.0)))), Value((128.0 * num(element(f3_97882, 2.0)))), Value((truthy(s2_97881) ? 200.0 : 0.0))}; call(G.four2_4411, undefined, t233101, uint32_t(4)); })});
}
// function 135612
Value w16434(const Call& c) { (void)c;   const Value c2_98030 = c.fn->held_()[0];  Value q2_98036 = c[0]; Value i_98037 = c[1]; 
return (truthy(i_98037) ? ({ const Value t233357 = c2_98030; ({ Arr* t233358 = array(1); spread(t233358, q2_98036); const Value t233358r = invoke(t233357, NM(276), SITE(145455), t233358->a, uint32_t(t233358->n)); keep(t233358); t233358r; }); }) : ({ const Value t233359 = c2_98030; ({ Arr* t233360 = array(1); spread(t233360, q2_98036); const Value t233360r = invoke(t233359, NM(326), SITE(145456), t233360->a, uint32_t(t233360->n)); keep(t233360); t233360r; }); }));
}
// narrow 135875
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98236 = c[0]; 
if (truthy(({ const Value t233749 = ({ const Value t233748[] = {get(self, NM(4), SITE(145744)), Value((num(s2_98236) - 2.0)), add(s2_98236, Value(2.0))}; call(G.locksNear_3590, undefined, t233748, uint32_t(3)); }); ({ const Value t233750[] = {Value(function(w16469, "", 1, {s2_98236}, 2))}; invoke(t233749, NM(73), SITE(145745), t233750, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98237 = get(({ const Value t233751 = get(self, NM(4), SITE(145746)); ({ const Value t233752[] = {s2_98236}; invoke(t233751, NM(480), SITE(145747), t233752, uint32_t(1)); }); }), NM(176), SITE(145748));
return ({ const bool t233759 = (((!!truthy(t_98237) && less(s2_98236, get(t_98237, NM(103), SITE(145749)), 1)) && less(s2_98236, get(t_98237, NM(101), SITE(145750)), 0)) && !truthy(({ const Value t233753 = get(t_98237, NM(102), SITE(145751)); ({ const Value t233754[] = {Value(function(w16470, "", 1, {s2_98236}, 2))}; invoke(t233753, NM(73), SITE(145752), t233754, uint32_t(1)); }); }))); t233759 ? Value(t233759) : ({ const Value t233757 = ({ const Value t233755 = get(self, NM(4), SITE(145753)); ({ const Value t233756[] = {Value((num(s2_98236) - 1.0)), add(s2_98236, Value(1.0)), TX(61)}; invoke(t233755, NM(100), SITE(145754), t233756, uint32_t(3)); }); }); ({ const Value t233758[] = {Value(function(w16471, "", 1, {s2_98236}, 2))}; invoke(t233757, NM(73), SITE(145755), t233758, uint32_t(1)); }); }); });
}
// mine7 136360
bool f16582(Value X_98858, Value S03_98800, Value S110_98801) { 
return (less(X_98858, S03_98800, 3) && less(X_98858, S110_98801, 0));
}
// o 136497
Value w16616(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99040 = c.fn->held_()[0]; const Value z_99042 = c.fn->held_()[1];  Value f3_99056 = c[0]; 
return ({ const Value t234945 = self; ({ const Value t234946[] = {get(Q6_99040, NM(271), SITE(146433)), f3_99056, z_99042}; invoke(t234945, NM(677), SITE(146434), t234946, uint32_t(3)); }); });
}
// function 136500
Value w16619(const Call& c) { (void)c;   const Value o_99051 = c.fn->held_()[0]; const double e_99055 = num(c.fn->held_()[1]);  Value f3_99061 = c[0]; 
return Value((num(({ const Value t234948[] = {f3_99061}; call(o_99051, undefined, t234948, uint32_t(1)); })) - e_99055));
}
// darkAt 136686
Value w16682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99334 = c[0]; 
Box* d_99335 = box(Value(0.0));
(void)({ const Value t235253 = get(self, NM(268), SITE(146658)); ({ const Value t235254[] = {s2_99334, Value(function(w16683, "", 1, {Value(reinterpret_cast<uint64_t>(d_99335), 0)}, 2))}; invoke(t235253, NM(1936), SITE(146659), t235254, uint32_t(2)); }); });
return d_99335->v;
}
// add11 136979
Value f16717(Value key7_99513, double w_99514, double lo_99515, double hi_99516, double want_99517, Value paint4_99518, Value sun_99519, Value D11_99509) { if (missing(sun_99519)) sun_99519 = Value(false); 
if (!truthy(({ const Value t235606 = D11_99509; ({ const Value t235607[] = {key7_99513}; invoke(t235606, NM(84), SITE(147054), t235607, uint32_t(1)); }); }))) {
(void)({ const Value t235608 = D11_99509; ({ const Value t235609[] = {key7_99513, made(SHAPE(2295), {key7_99513, Value(w_99514), Value(lo_99515), Value(hi_99516), Value(30.0), Value(want_99517), paint4_99518, TX(606), sun_99519})}; invoke(t235608, NM(76), SITE(147055), t235609, uint32_t(2)); }); });
}
return undefined;
}
// mix9 138487
Value w16805(const Call& c) { (void)c;     Value a2_99785 = c[0]; Value b_99786 = c[1]; Value t_99787 = c[2]; 
return add(a2_99785, Value(((num(b_99786) - num(a2_99785)) * num(t_99787))));
}
// spark 138912
Value w16832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99872 = c[0]; Value y_99873 = c[1]; Value vx_99874 = c[2]; Value vy_99875 = c[3]; Value life_99876 = c[4]; 
Value s2_99877 = get(self, NM(1195), SITE(147474)); double i_99878 = (num(get(self, NM(3444), SITE(147475))) * 6.0);
(void)({ const double t236143 = ({ Value t236142 = add(get(self, NM(3444), SITE(147476)), Value(1.0)); Jmod(num(t236142), G.NK_4568); }); set(self, NM(3444), Value(t236143), SITE(147477)); t236143; });
(void)({ const Value t236144 = x_99872; put(s2_99877, Value(i_99878), t236144); t236144; });
(void)({ const Value t236145 = y_99873; put(s2_99877, Value((i_99878 + 1.0)), t236145); t236145; });
(void)({ const Value t236146 = vx_99874; put(s2_99877, Value((i_99878 + 2.0)), t236146); t236146; });
(void)({ const Value t236147 = vy_99875; put(s2_99877, Value((i_99878 + 3.0)), t236147); t236147; });
(void)({ const Value t236148 = life_99876; put(s2_99877, Value((i_99878 + 4.0)), t236148); t236148; });
(void)({ const Value t236149 = life_99876; put(s2_99877, Value((i_99878 + 5.0)), t236149); t236149; });
return undefined;
}
// toFro3 140798
Value w16897(const Call& c) { (void)c;     Value X_100117 = c[0]; 
double m3_100118 = Jmod((Jmod(num(X_100117), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100118 > 4000.0) ? (8000.0 - m3_100118) : m3_100118));
}
// F6 141426
Value f16974(Value c2_100626, double l_100627, double r__100628, double e_100629, double k_100621, double i_100618, Value n3_100619) { 
return made(SHAPE(654), {({ const Value t237875 = c2_100626; ({ const Value t237876[] = {Value(function(w16975, "", 1, {Value(k_100621)}, 2))}; invoke(t237875, NM(16), SITE(148732), t237876, uint32_t(1)); }); }), Value(0.8), Value(l_100627), Value(r__100628), Value(((num(add(Value((((i_100618 + 90000.0) * 64.0) + 40.0)), n3_100619)) * 2.0) + e_100629))});
}
// o 142118
Value w17116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101252 = c.fn->held_()[0]; const Value side8_101235 = c.fn->held_()[1];  Value p_101263 = c[0]; 
double u_101264 = 0.0;
for (Walk t239277(to2_101252); t239277.next();) { Value i_101265 = t239277.now();
(void)(u_101264 = ({ double t239283 = u_101264; Jmax(t239283, (1.0 - num(({ const Value t239278[] = {Value((({ Value t239282 = get(p_101263, NM(103), SITE(149994)); less(t239282, get(i_101265, NM(103), SITE(149995)), 0); }) ? ({ Value t239279 = get(i_101265, NM(103), SITE(149988)); (num(t239279) - num(get(p_101263, NM(103), SITE(149989)))); }) : (({ Value t239281 = get(p_101263, NM(103), SITE(149992)); less(t239281, get(i_101265, NM(101), SITE(149993)), 1); }) ? ({ Value t239280 = get(p_101263, NM(103), SITE(149990)); (num(t239280) - num(get(i_101265, NM(101), SITE(149991)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t239278, uint32_t(3)); })))); }));
}
return Value((num(side8_101235) * num(({ Value t239290 = (less(side8_101235, Value(0.0), 0) ? get(p_101263, NM(1784), SITE(149996)) : get(p_101263, NM(1788), SITE(149997))); add(t239290, ({ const Value t239284[] = {({ const Value t239285[] = {({ const Value t239287 = p_101263; Value t239286 = get(t239287, NM(806), SITE(149998)); if (!truthy(t239286)) { t239286 = ({ const Value t239288 = get(self, NM(4), SITE(150000)); ({ const Value t239289[] = {get(p_101263, NM(103), SITE(150001))}; invoke(t239288, NM(497), SITE(150002), t239289, uint32_t(1)); }); }); set(t239287, NM(806), t239286, SITE(149999)); } t239286; }), side8_101235}; call(G.railOff_1980, undefined, t239285, uint32_t(2)); }), Value(0.24), Value(u_101264)}; call(G.mix3_265, undefined, t239284, uint32_t(3)); })); }))));
}
// bare 143001
Value w17233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102159 = c[0]; Value t240944 = c[1]; if (t240944.undef()) t240944 = Value(0.0); Value lead_102160 = t240944; 
double B14_102161 = ((num(s2_102159) - 30.0) + Jmin(0.0, num(lead_102160))); Value E2_102162 = add(add(s2_102159, Value(300.0)), Value(Jmax(0.0, num(lead_102160))));
{ double k_102163 = std::floor((B14_102161 / G.PIECE_4679));
for (; ({ double t240946 = k_102163; (t240946 <= std::floor((num(E2_102162) / G.PIECE_4679))); }); (k_102163 = (k_102163 + 1.0))) {
if (!truthy(({ const Value t240947 = get(self, NM(450), SITE(151799)); ({ const Value t240948[] = {Value(k_102163)}; invoke(t240947, NM(84), SITE(151800), t240948, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102164 = std::floor((B14_102161 / G.WOOD7_4683));
for (; ({ double t240950 = k_102164; (t240950 <= std::floor((num(E2_102162) / G.WOOD7_4683))); }); (k_102164 = (k_102164 + 1.0))) {
if (!truthy(({ const Value t240951 = get(self, NM(53), SITE(151801)); ({ const Value t240952[] = {Value(k_102164)}; invoke(t240951, NM(84), SITE(151802), t240952, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t240953(({ const Value t240954 = get(self, NM(450), SITE(151803)); invoke(t240954, NM(1411), SITE(151804), nullptr, uint32_t(0)); })); t240953.next();) { Value q2_102165 = t240953.now();
if ((less(get(q2_102165, NM(103), SITE(151805)), E2_102162, 0) && less(({ Value t240955 = get(q2_102165, NM(103), SITE(151806)); add(t240955, Value(G.PIECE_4679)); }), Value(B14_102161), 1))) {
{
for (Walk t240956(get(q2_102165, NM(663), SITE(151807))); t240956.next();) { Value i_102166 = t240956.now();
if ((((!truthy(get(i_102166, NM(1072), SITE(151808))) && !truthy(get(i_102166, NM(1890), SITE(151809)))) && less(get(i_102166, NM(477), SITE(151810)), E2_102162, 0)) && ((num(get(i_102166, NM(477), SITE(151811))) - num(s2_102159)) > Jmin((-50.0), num(lead_102160))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// function 143037
Value w17236(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102186 = c[0]; 
return (truthy(({ const Value t240994 = self; ({ const Value t240995[] = {k_102186}; invoke(t240994, NM(2097), SITE(151835), t240995, uint32_t(1)); }); })) ? ({ const Value t240990 = self; ({ const Value t240991[] = {k_102186, Value(G.PIECE_4679), Value(10.0), ({ const Value t240992 = self; ({ const Value t240993[] = {k_102186}; invoke(t240992, NM(3475), SITE(151833), t240993, uint32_t(1)); }); }), Value(true)}; invoke(t240990, NM(3513), SITE(151834), t240991, uint32_t(5)); }); }) : null);
}
// got 143289
Value w17257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102281 = c[0]; Value q2_102282 = c[1]; 
if (equal(n3_102281, get(self, NM(2966), SITE(152249)))) {
{
(void)({ const Value t241336 = q2_102282; set(self, NM(1750), t241336, SITE(152250)); t241336; });
(void)({ const double t241337 = 0.0; set(self, NM(1494), Value(t241337), SITE(152251)); t241337; });
}
}
return undefined;
}
// soft8 143751
Value w17313(const Call& c) { Globals& G = *now_; (void)c;     Value t_102535 = c[0]; 
(void)(t_102535 = ({ const Value t242076[] = {t_102535}; call(G.clamp4_264, undefined, t242076, uint32_t(1)); }));
return Value((1.0 - ({ double t242078 = ({ Value t242077 = t_102535; (num(t242077) * num(t_102535)); }); (t242078 * (3.0 - (2.0 * num(t_102535)))); })));
}
// function 145019
Value w17331(const Call& c) { (void)c;   const Value b_102592 = c.fn->held_()[0]; const Value k_102593 = c.fn->held_()[1];  Value v_102594 = c[0]; Value i_102595 = c[1]; 
return add(v_102594, Value((num(element(b_102592, i_102595)) * num(k_102593))));
}
// function 145417
Value w17410(const Call& c) { (void)c;     Value c2_102894 = c[0]; 
return get(c2_102894, NM(34), SITE(153370));
}
// function 146315
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value e_103349 = c[0]; 
return ({ Value t243901 = G.BOARD3_3782; element(t243901, get(e_103349, NM(152), SITE(154485))); });
}
// shows2 147624
Value w17584(const Call& c) { (void)c;     Value q2_103838 = c[0]; Value A3_103839 = c[1]; 
Value o_103840 = get(q2_103838, NM(171), SITE(155457)); Value e_103841 = get(A3_103839, NM(287), SITE(155458)); Value a2_103842 = get(q2_103838, NM(60), SITE(155459)); double back6_103843 = ({ double t245101 = (({ Value t245099 = element(e_103841, 0.0); (num(t245099) - num(get(q2_103838, NM(7), SITE(155460)))); }) * (-std::sin(num(a2_103842)))); (t245101 + (({ Value t245100 = element(e_103841, 2.0); (num(t245100) - num(get(q2_103838, NM(493), SITE(155461)))); }) * std::cos(num(a2_103842)))); });
return Value(((back6_103843 > (((-num(get(get(q2_103838, NM(124), SITE(155462)), NM(85), SITE(155463)))) / 2.0) - 0.5)) && (!truthy(o_103840) || ({ Value t245109 = get(q2_103838, NM(126), SITE(155464)); equal(t245109, Value((num(({ const Value t245108 = ({ Value t245103; t245103 = ({ const Value t245107 = ({ const Value t245106 = ({ const Value t245104 = get(get(A3_103839, NM(173), SITE(155465)), NM(1508), SITE(155466)); ({ const Value t245105[] = {element(get(o_103840, NM(3603), SITE(155467)), 0.0)}; invoke(t245104, NM(75), SITE(155468), t245105, uint32_t(1)); }); }); if (t245106.none()) goto L245102; get(t245106, NM(798), SITE(155469)); }); if (t245107.none()) goto L245102; lengthOf(t245107, SITE(155470)); }); L245102: t245103; }); truthy(t245108) ? t245108 : Value(1.0); })) - 1.0))); }))));
}
// n3 147676
double f17587(double q2_103873, Value time_103851) { 
return ({ double t245294 = (std::sin((num(time_103851) * q2_103873)) * 0.6); (t245294 + (std::sin((((num(time_103851) * q2_103873) * 1.73) + 1.1)) * 0.4)); });
}
// behind_ 148613
Value w17662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104286 = c[0]; Value L5_104287 = c[1]; Value s2_104288 = c[2]; Value tar5_104289 = c[3]; Value visible_104290 = c[4]; 
if (truthy(({ const Value t246310 = get(get(K2_104286, NM(501), SITE(156556)), NM(565), SITE(156557)); truthy(t246310) ? t246310 : ({ Value t246308; t246308 = ({ const Value t246309 = get(get(self, NM(4), SITE(156558)), NM(1902), SITE(156559)); if (t246309.none()) goto L246307; get(t246309, NM(565), SITE(156560)); }); L246307: t246308; }); }))) {
return made(SHAPE(1752), {Value(1.0)});
}
Value F6_104291 = get(get(get(self, NM(522), SITE(156561)), NM(3574), SITE(156562)), NM(3622), SITE(156563)); Value snow2_104292 = listed({Value((num(element(F6_104291, 0.0)) * 255.0)), Value((num(element(F6_104291, 1.0)) * 255.0)), Value((num(element(F6_104291, 2.0)) * 255.0))}); double mist5_104293 = (0.75 * (1.0 - num(({ const Value t246311[] = {visible_104290, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t246311, uint32_t(3)); })))); Value mixc18_104295 = get(K2_104286, NM(556), SITE(156564)); Value g_104296 = ({ const Value t246312 = self; ({ const Value t246313[] = {K2_104286, s2_104288}; invoke(t246312, NM(3623), SITE(156565), t246313, uint32_t(2)); }); });
return made(SHAPE(2412), {({ const Value t246314[] = {({ const Value t246315 = L5_104287; ({ const Value t246316[] = {Value(0.0), Value(16.0)}; invoke(t246315, NM(602), SITE(156566), t246316, uint32_t(2)); }); }), get(L5_104287, NM(579), SITE(156567)), Value((mist5_104293 * 0.6))}; call(mixc18_104295, undefined, t246314, uint32_t(3)); }), ({ const Value t246317 = get(L5_104287, NM(579), SITE(156568)); invoke(t246317, NM(74), SITE(156569), nullptr, uint32_t(0)); }), f17663(({ const Value t246318[] = {({ const Value t246319 = L5_104287; ({ const Value t246320[] = {g_104296}; invoke(t246319, NM(193), SITE(156570), t246320, uint32_t(1)); }); }), snow2_104292, Value((0.94 * num(element(F6_104291, 3.0))))}; call(mixc18_104295, undefined, t246318, uint32_t(3)); }), (0.08 + (mist5_104293 * 0.8)), K2_104286, L5_104287), f17663(({ const Value t246321[] = {({ const Value t246322 = L5_104287; ({ const Value t246323[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t246322, NM(193), SITE(156571), t246323, uint32_t(1)); }); }), snow2_104292, Value(({ double t246324 = (0.8 * num(tar5_104289)); (t246324 * (less(element(F6_104291, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104295, undefined, t246321, uint32_t(3)); }), (0.05 + (mist5_104293 * 0.7)), K2_104286, L5_104287)});
}
// trail 148665
Value w17674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104350 = c[0]; Value r4_104351 = c[1]; Value c2_104352 = c[2]; Value a2_104353 = c[3]; Value d_104354 = c[4]; 
Value l_104355 = get(self, NM(3620), SITE(156614)); Value i_104356 = get(self, NM(3624), SITE(156615));
if ((({ Value t246412 = add(i_104356, Value(54.0)); less(t246412, lengthOf(l_104355, SITE(156616)), 1); }) || less(a2_104353, Value(0.01), 0))) {
return undefined;
}
Value e_104357 = get(self, NM(287), SITE(156617)); Value A3_104358 = listed({Value(({ Value t246413 = element(p_104350, 0.0); (num(t246413) - num(element(e_104357, 0.0))); })), Value(({ Value t246414 = element(p_104350, 1.0); (num(t246414) - num(element(e_104357, 1.0))); })), Value(({ Value t246415 = element(p_104350, 2.0); (num(t246415) - num(element(e_104357, 2.0))); }))}); double n3_104359 = ({ Value t246416 = element(d_104354, 0.0); Value t246417 = element(d_104354, 1.0); Jhypot({num(t246416), num(t246417), num(element(d_104354, 2.0))}); });
if (((n3_104359 < 0.3) || (({ double t246420 = ({ Value t246418 = element(A3_104358, 0.0); (num(t246418) * num(element(get(self, NM(1822), SITE(156618)), 0.0))); }); (t246420 + ({ Value t246419 = element(A3_104358, 2.0); (num(t246419) * num(element(get(self, NM(1822), SITE(156619)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104360 = listed({({ Value t246421 = element(A3_104358, 0.0); add(t246421, Value((num(element(d_104354, 0.0)) / 2.0))); }), ({ Value t246422 = element(A3_104358, 1.0); add(t246422, Value((num(element(d_104354, 1.0)) / 2.0))); }), ({ Value t246423 = element(A3_104358, 2.0); add(t246423, Value((num(element(d_104354, 2.0)) / 2.0))); })});
Value X_104361 = listed({Value(({ double t246426 = ({ Value t246424 = element(d_104354, 1.0); (num(t246424) * num(element(m3_104360, 2.0))); }); (t246426 - ({ Value t246425 = element(d_104354, 2.0); (num(t246425) * num(element(m3_104360, 1.0))); })); })), Value(({ double t246429 = ({ Value t246427 = element(d_104354, 2.0); (num(t246427) * num(element(m3_104360, 0.0))); }); (t246429 - ({ Value t246428 = element(d_104354, 0.0); (num(t246428) * num(element(m3_104360, 2.0))); })); })), Value(({ double t246432 = ({ Value t246430 = element(d_104354, 0.0); (num(t246430) * num(element(m3_104360, 1.0))); }); (t246432 - ({ Value t246431 = element(d_104354, 1.0); (num(t246431) * num(element(m3_104360, 0.0))); })); }))});
double q2_104362 = (num(r4_104351) / Jmax(0.000001, ({ Value t246433 = element(X_104361, 0.0); Value t246434 = element(X_104361, 1.0); Jhypot({num(t246433), num(t246434), num(element(X_104361, 2.0))}); })));
(void)(X_104361 = ({ const Value t246435 = X_104361; ({ const Value t246436[] = {Value(function(w17675, "", 1, {Value(q2_104362)}, 2))}; invoke(t246435, NM(16), SITE(156620), t246436, uint32_t(1)); }); }));
Value j_104363 = i_104356;
for (Walk t246437(G.CORN2_4958); t246437.next();) { const Value t246438 = listOf(t246437.now()); Value u_104365 = element(t246438, 0.0); Value v_104366 = element(t246438, 1.0);
{
double t_104367 = (less(v_104366, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104368 = 0.0;
for (; (k_104368 < 3.0); (k_104368 = (k_104368 + 1.0))) {
(void)({ double t246445 = ({ const double t246443 = num(j_104363); j_104363 = Value((t246443 + 1.0)); t246443; }); ({ const Value t246444 = ({ Value t246442 = ({ Value t246441 = element(A3_104358, k_104368); add(t246441, Value((num(({ Value t246440 = X_104361; element(t246440, k_104368); })) * num(u_104365)))); }); add(t246442, Value((num(element(d_104354, k_104368)) * t_104367))); }); put(l_104355, Value(t246445), t246444); t246444; }); });
} }
(void)({ const Value t246447 = u_104365; put(l_104355, Value(({ const double t246446 = num(j_104363); j_104363 = Value((t246446 + 1.0)); t246446; })), t246447); t246447; });
(void)({ const double t246449 = 0.0; put(l_104355, Value(({ const double t246448 = num(j_104363); j_104363 = Value((t246448 + 1.0)); t246448; })), Value(t246449)); t246449; });
(void)({ double t246452 = ({ const double t246450 = num(j_104363); j_104363 = Value((t246450 + 1.0)); t246450; }); ({ const Value t246451 = element(c2_104352, 0.0); put(l_104355, Value(t246452), t246451); t246451; }); });
(void)({ double t246455 = ({ const double t246453 = num(j_104363); j_104363 = Value((t246453 + 1.0)); t246453; }); ({ const Value t246454 = element(c2_104352, 1.0); put(l_104355, Value(t246455), t246454); t246454; }); });
(void)({ double t246458 = ({ const double t246456 = num(j_104363); j_104363 = Value((t246456 + 1.0)); t246456; }); ({ const Value t246457 = element(c2_104352, 2.0); put(l_104355, Value(t246458), t246457); t246457; }); });
(void)({ const Value t246460 = (truthy(t_104367) ? Value(0.0) : a2_104353); put(l_104355, Value(({ const double t246459 = num(j_104363); j_104363 = Value((t246459 + 1.0)); t246459; })), t246460); t246460; });
}
}
(void)({ const Value t246461 = j_104363; set(self, NM(3624), t246461, SITE(156621)); t246461; });
return undefined;
}
// twice 148985
Value f17702(Value f4_104541, bool glowing_104483, Value g_104423) { 
if (!glowing_104483) {
{
(void)({ const Value t247351[] = {Value(0.0)}; call(f4_104541, undefined, t247351, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t247352[] = {Value(1.0)}; call(f4_104541, undefined, t247352, uint32_t(1)); });
(void)({ const Value t247353 = g_104423; ({ const Value t247354[] = {Value(false)}; invoke(t247353, NM(1827), SITE(157502), t247354, uint32_t(1)); }); });
(void)({ const Value t247355[] = {Value(2.0)}; call(f4_104541, undefined, t247355, uint32_t(1)); });
(void)({ const Value t247356 = g_104423; ({ const Value t247357[] = {Value(true)}; invoke(t247356, NM(1827), SITE(157503), t247357, uint32_t(1)); }); });
return undefined;
}
// function 149946
Value w17810(const Call& c) { (void)c;   Box* q2_105178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105177 = c.fn->held_()[1]; const Value C7_105180 = c.fn->held_()[2]; const double mid6_105182 = num(c.fn->held_()[3]);  Value c2_105222 = c[0]; 
return Value(((equal(get(c2_105222, NM(152), SITE(159087)), TX(5437)) && ({ Value t249056 = ({ Value t249055 = get(q2_105178->v, NM(852), SITE(159088)); add(t249055, Value(({ double t249054 = ({ Value t249053 = get(c2_105222, NM(61), SITE(159089)); (num(t249053) - num(get(c2_105222, NM(8), SITE(159090)))); }); (t249054 * num(get(q2_105178->v, NM(152), SITE(159091)))); }))); }); less(t249056, Value((num(get(box11_105177, NM(140), SITE(159092))) - 124.0)), 1); })) && (equal(get(C7_105180, NM(271), SITE(159101)), TX(9)) ? ({ double t249059 = (mid6_105182 + ({ double t249058 = ({ Value t249057 = get(c2_105222, NM(7), SITE(159093)); (num(t249057) - num(get(c2_105222, NM(61), SITE(159094)))); }); (t249058 * num(get(q2_105178->v, NM(152), SITE(159095)))); })); (t249059 < (num(get(box11_105177, NM(4), SITE(159096))) * 0.44)); }) : ({ double t249062 = (mid6_105182 + ({ Value t249061 = ({ Value t249060 = get(c2_105222, NM(7), SITE(159097)); add(t249060, get(c2_105222, NM(61), SITE(159098))); }); (num(t249061) * num(get(q2_105178->v, NM(152), SITE(159099)))); })); (t249062 > (num(get(box11_105177, NM(4), SITE(159100))) * 0.56)); }))));
}
// function 150533
Value w17847(const Call& c) { (void)c;     Value s2_105540 = c[0]; Value a2_105541 = c[1]; 
return add(s2_105540, element(a2_105541, 0.0));
}
// function 150632
Value w17855(const Call& c) { (void)c;   const Value L5_105588 = c.fn->held_()[0];  Value v_105619 = c[0]; 
return Value(Jmax(num(v_105619), (90.0 * num(({ const Value t249868 = get(L5_105588, NM(65), SITE(159734)); truthy(t249868) ? t249868 : Value(0.0); })))));
}
// function 150660
Value w17859(const Call& c) { (void)c;   const Value x_105582 = c.fn->held_()[0];  const Value t249876 = listOf(c[0]); Value a2_105630 = element(t249876, 0.0); Value b_105631 = element(t249876, 1.0); Value i_105632 = c[1]; 
return (truthy(i_105632) ? ({ const Value t249877 = x_105582; ({ const Value t249878[] = {a2_105630, b_105631}; invoke(t249877, NM(276), SITE(159742), t249878, uint32_t(2)); }); }) : ({ const Value t249879 = x_105582; ({ const Value t249880[] = {a2_105630, b_105631}; invoke(t249879, NM(326), SITE(159743), t249880, uint32_t(2)); }); }));
}
// lensOf 150703
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value i_105652 = c[0]; 
return ({ Value t249889; t249889 = ({ const Value t249890 = element(G.BIKES3_4994, i_105652); if (t249890.none()) goto L249888; get(t249890, NM(145), SITE(159746)); }); L249888: t249889; });
}
// draw 150974
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105680 = c[0]; Value px3_105681 = c[1]; Value py2_105682 = c[2]; Value k_105683 = c[3]; Value span7_105684 = c[4]; Value t249957 = c[5]; if (t249957.undef()) t249957 = null; Value from4_105685 = t249957; 
if ((((!G.DOM10_4998 || !truthy(lengthOf(get(self, NM(117), SITE(159799)), SITE(159800)))) || less(get(self, NM(457), SITE(159801)), Value(0.05), 0)) || less(k_105683, Value(9.0), 0))) {
return undefined;
}
double calm2_105686 = (1.0 - num(({ const Value t249958[] = {get(self, NM(578), SITE(159802)), Value(3.0), Value(9.0)}; call(G.ease9_5000, undefined, t249958, uint32_t(3)); })));
if ((calm2_105686 <= 0.02)) {
return undefined;
}
Value M7_105687 = ({ const Value t249959 = x_105680; invoke(t249959, NM(548), SITE(159803), nullptr, uint32_t(0)); }); Value D11_105688 = get(M7_105687, NM(60), SITE(159804)); Value cv_105689 = get(x_105680, NM(1618), SITE(159805));
if ((!less(D11_105688, Value(0.0), 1) || (std::fabs(num(get(M7_105687, NM(129), SITE(159806)))) > 0.01))) {
return undefined;
}
double L5_105690 = (num(add(span7_105684, Value(0.75))) * num(k_105683)); double T6_105691 = (1.5 * num(k_105683)); double X0_105692 = Jmax(0.0, std::floor(num(({ double t249960 = ((num(px3_105681) - L5_105690) * num(D11_105688)); add(Value(t249960), get(M7_105687, NM(549), SITE(159807))); })))); double Y0_105693 = Jmax(0.0, std::floor(num(({ double t249961 = ((num(py2_105682) - T6_105691) * num(D11_105688)); add(Value(t249961), get(M7_105687, NM(116), SITE(159808))); })))); double W9_105694 = (({ Value t249963 = get(cv_105689, NM(29), SITE(159809)); Jmin(num(t249963), std::ceil(num(({ double t249962 = (num(add(px3_105681, Value(L5_105690))) * num(D11_105688)); add(Value(t249962), get(M7_105687, NM(549), SITE(159810))); })))); }) - X0_105692); double H7_105695 = (({ Value t249965 = get(cv_105689, NM(42), SITE(159811)); Jmin(num(t249965), std::ceil(num(({ double t249964 = (num(py2_105682) * num(D11_105688)); add(Value(t249964), get(M7_105687, NM(116), SITE(159812))); })))); }) - Y0_105693);
if (((W9_105694 < 8.0) || (H7_105695 < 8.0))) {
return undefined;
}
if (equal(get(x_105680, NM(522), SITE(159813)), Value(true))) {
return ({ const Value t249966 = self; ({ const Value t249967[] = {x_105680, from4_105685, made(SHAPE(2446), {px3_105681, py2_105682, k_105683, span7_105684, D11_105688, Value(X0_105692), Value(Y0_105693), Value(W9_105694), Value(H7_105695), Value(calm2_105686), get(M7_105687, NM(549), SITE(159814)), get(M7_105687, NM(116), SITE(159815))})}; invoke(t249966, NM(2637), SITE(159816), t249967, uint32_t(3)); }); });
}
if (truthy(get(x_105680, NM(1015), SITE(159817)))) {
return undefined;
}
double ox_105696 = X0_105692; double oy_105697 = Y0_105693; Value src_105698 = from4_105685;
if (!truthy(src_105698)) {
{
(void)(ox_105696 = (oy_105697 = 0.0));
(void)(src_105698 = (G.shot_5004 = ({ const Value t249968[] = {G.shot_5004, Value(W9_105694), Value(H7_105695)}; call(G.paper_5006, undefined, t249968, uint32_t(3)); })));
Value g_105699 = ({ const Value t249969 = G.shot_5004; ({ const Value t249970[] = {TX(20)}; invoke(t249969, NM(43), SITE(159818), t249970, uint32_t(1)); }); });
(void)({ const Value t249971 = TX(2615); set(g_105699, NM(517), t249971, SITE(159819)); t249971; });
(void)({ const Value t249972 = g_105699; ({ const Value t249973[] = {cv_105689, Value(X0_105692), Value(Y0_105693), Value(W9_105694), Value(H7_105695), Value(0.0), Value(0.0), Value(W9_105694), Value(H7_105695)}; invoke(t249972, NM(47), SITE(159820), t249973, uint32_t(9)); }); });
}
}
for (Walk t249974(get(self, NM(117), SITE(159821))); t249974.next();) { Value q2_105700 = t249974.now();
{
double u_105701 = ({ Value t249975 = get(q2_105700, NM(1236), SITE(159822)); (num(t249975) / num(get(q2_105700, NM(1083), SITE(159823)))); }); double a2_105702 = (({ double t249976 = (std::sin((M_PI * Jmin(1.0, (((u_105701 * 1.6) > 1.0) ? (0.5 + ((u_105701 - 0.625) / 0.75)) : (u_105701 * 0.8))))) * num(get(q2_105700, NM(449), SITE(159824)))); (t249976 * num(get(self, NM(457), SITE(159825)))); }) * calm2_105686); double up6_105703 = ({ Value t249977 = get(q2_105700, NM(1236), SITE(159826)); (num(t249977) * num(get(q2_105700, NM(654), SITE(159827)))); }); double tall2_105704 = (Jmin(num(get(q2_105700, NM(226), SITE(159828))), (0.12 + (up6_105703 * 1.25))) * num(k_105683));
if (((a2_105702 < 0.03) || (tall2_105704 < 5.0))) {
continue;
}
double lean6_105705 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159829)))))) * num(k_105683)); Value base11_105706 = add(px3_105681, Value(((num(get(q2_105700, NM(81), SITE(159830))) * num(span7_105684)) * num(k_105683))));
double w_105707 = std::ceil((((num(get(q2_105700, NM(62), SITE(159831))) * 3.4) * num(k_105683)) * num(D11_105688))); double h4_105708 = std::ceil((tall2_105704 * num(D11_105688))); double x02_105709 = Jround(((num(({ double t249978 = (num(base11_105706) * num(D11_105688)); add(Value(t249978), get(M7_105687, NM(549), SITE(159832))); })) - X0_105692) - (w_105707 / 2.0))); double y02_105710 = Jround(((num(({ double t249979 = (num(py2_105682) * num(D11_105688)); add(Value(t249979), get(M7_105687, NM(116), SITE(159833))); })) - Y0_105693) - h4_105708)); double sl_105711 = Jmax(1.0, Jround(num(D11_105688)));
(void)(G.cell_5005 = ({ const Value t249980[] = {G.cell_5005, Value(w_105707), Value(h4_105708)}; call(G.paper_5006, undefined, t249980, uint32_t(3)); }));
Value c2_105712 = ({ const Value t249981 = G.cell_5005; ({ const Value t249982[] = {TX(20)}; invoke(t249981, NM(43), SITE(159834), t249982, uint32_t(1)); }); });
(void)({ const Value t249983 = TX(524); set(c2_105712, NM(517), t249983, SITE(159835)); t249983; });
(void)({ const Value t249984 = c2_105712; ({ const Value t249985[] = {Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708)}; invoke(t249984, NM(1927), SITE(159836), t249985, uint32_t(4)); }); });
{ double j_105714 = 0.0;
for (; (j_105714 < h4_105708); (void)(j_105714 = (j_105714 + sl_105711))) {
{
double m3_105715 = (((h4_105708 - j_105714) / num(D11_105688)) / num(k_105683)); double f3_105716 = (1.0 - (j_105714 / h4_105708)); double amp_105717 = ((((num(D11_105688) * num(k_105683)) * 0.034) * a2_105702) * (1.0 - (0.45 * f3_105716))); double dx_105718 = (amp_105717 * num(({ Value t249989 = ({ const Value t249987[] = {Value(((m3_105715 * 6.0) - (up6_105703 * 6.0))), get(q2_105700, NM(103), SITE(159837))}; call(G.noise3_5002, undefined, t249987, uint32_t(2)); }); add(t249989, Value((0.3 * num(({ const Value t249988[] = {Value(((m3_105715 * 13.0) - (up6_105703 * 12.0))), add(get(q2_105700, NM(103), SITE(159838)), Value(3.0))}; call(G.noise3_5002, undefined, t249988, uint32_t(2)); }))))); }))); double dy_105719 = ((amp_105717 * 0.4) * num(({ const Value t249990[] = {Value(((m3_105715 * 7.0) - (up6_105703 * 8.0))), add(get(q2_105700, NM(103), SITE(159839)), Value(5.0))}; call(G.noise3_5002, undefined, t249990, uint32_t(2)); }))); Value sx_105720 = ({ const Value t249991[] = {Value((x02_105709 + dx_105718)), Value(0.0), Value((W9_105694 - 1.0))}; call(G.clamp18_4999, undefined, t249991, uint32_t(3)); }); Value sy_105721 = ({ const Value t249992[] = {Value(((y02_105710 + j_105714) + dy_105719)), Value(0.0), Value((H7_105695 - sl_105711))}; call(G.clamp18_4999, undefined, t249992, uint32_t(3)); }); double sw_105722 = Jmin(w_105707, (W9_105694 - num(sx_105720)));
if ((sw_105722 > 1.0)) {
(void)({ const Value t249993 = c2_105712; ({ const Value t249994[] = {src_105698, add(Value(ox_105696), sx_105720), add(Value(oy_105697), sy_105721), Value(sw_105722), Value(sl_105711), Value(0.0), Value(j_105714), Value(sw_105722), Value(sl_105711)}; invoke(t249993, NM(47), SITE(159840), t249994, uint32_t(9)); }); });
}
}
} }
{
double b_105723 = (((0.02 * num(k_105683)) * num(D11_105688)) * a2_105702);
(void)({ const double t249995 = 0.5; set(c2_105712, NM(30), Value(t249995), SITE(159841)); t249995; });
(void)({ const Value t249996 = c2_105712; ({ const Value t249997[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708), Value(b_105723), Value(((-b_105723) * 0.6)), Value(w_105707), Value(h4_105708)}; invoke(t249996, NM(47), SITE(159842), t249997, uint32_t(9)); }); });
(void)({ const double t249998 = 0.33; set(c2_105712, NM(30), Value(t249998), SITE(159843)); t249998; });
(void)({ const Value t249999 = c2_105712; ({ const Value t250000[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708), Value((-b_105723)), Value((b_105723 * 0.6)), Value(w_105707), Value(h4_105708)}; invoke(t249999, NM(47), SITE(159844), t250000, uint32_t(9)); }); });
(void)({ const double t250001 = 1.0; set(c2_105712, NM(30), Value(t250001), SITE(159845)); t250001; });
}
(void)({ const Value t250002 = TX(2068); set(c2_105712, NM(517), t250002, SITE(159846)); t250002; });
Value G22_105713 = ({ const Value t250003 = c2_105712; ({ const Value t250004[] = {Value(0.0), Value(0.0), Value(w_105707), Value(0.0)}; invoke(t250003, NM(301), SITE(159847), t250004, uint32_t(4)); }); });
(void)({ const Value t250005 = G22_105713; ({ const Value t250006[] = {Value(0.0), TX(308)}; invoke(t250005, NM(45), SITE(159848), t250006, uint32_t(2)); }); });
(void)({ const Value t250007 = G22_105713; ({ const Value t250008[] = {Value(0.3), TX(14021)}; invoke(t250007, NM(45), SITE(159849), t250008, uint32_t(2)); }); });
(void)({ const Value t250009 = G22_105713; ({ const Value t250010[] = {Value(0.7), TX(14021)}; invoke(t250009, NM(45), SITE(159850), t250010, uint32_t(2)); }); });
(void)({ const Value t250011 = G22_105713; ({ const Value t250012[] = {Value(1.0), TX(308)}; invoke(t250011, NM(45), SITE(159851), t250012, uint32_t(2)); }); });
(void)({ const Value t250013 = G22_105713; set(c2_105712, NM(27), t250013, SITE(159852)); t250013; });
(void)({ const Value t250014 = c2_105712; ({ const Value t250015[] = {Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708)}; invoke(t250014, NM(46), SITE(159853), t250015, uint32_t(4)); }); });
(void)(G22_105713 = ({ const Value t250016 = c2_105712; ({ const Value t250017[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_105708)}; invoke(t250016, NM(301), SITE(159854), t250017, uint32_t(4)); }); }));
(void)({ const Value t250018 = G22_105713; ({ const Value t250019[] = {Value(0.0), TX(308)}; invoke(t250018, NM(45), SITE(159855), t250019, uint32_t(2)); }); });
(void)({ const Value t250020 = G22_105713; ({ const Value t250021[] = {Value(0.35), TX(2874)}; invoke(t250020, NM(45), SITE(159856), t250021, uint32_t(2)); }); });
(void)({ const Value t250022 = G22_105713; ({ const Value t250023[] = {Value(0.9), TX(15)}; invoke(t250022, NM(45), SITE(159857), t250023, uint32_t(2)); }); });
(void)({ const Value t250024 = G22_105713; ({ const Value t250025[] = {Value(1.0), TX(308)}; invoke(t250024, NM(45), SITE(159858), t250025, uint32_t(2)); }); });
(void)({ const Value t250026 = G22_105713; set(c2_105712, NM(27), t250026, SITE(159859)); t250026; });
(void)({ const Value t250027 = c2_105712; ({ const Value t250028[] = {Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708)}; invoke(t250027, NM(46), SITE(159860), t250028, uint32_t(4)); }); });
(void)({ const Value t250029 = x_105680; ({ const Value t250030[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105707), Value(h4_105708), Value((((X0_105692 + x02_105709) - num(get(M7_105687, NM(549), SITE(159861)))) / num(D11_105688))), Value((((Y0_105693 + y02_105710) - num(get(M7_105687, NM(116), SITE(159862)))) / num(D11_105688))), Value((w_105707 / num(D11_105688))), Value((h4_105708 / num(D11_105688)))}; invoke(t250029, NM(47), SITE(159863), t250030, uint32_t(9)); }); });
}
}
return undefined;
}
// dust 151262
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value o_105824 = c[0]; Value u_105825 = c[1]; 
bool leg3_105826 = (Jmod(num(u_105825), 2.2) > 1.1); double w_105827 = (std::sin(((num(u_105825) * G.TAU63_5008) * 2.6)) * 0.06);
(void)({ const Value t250158[] = {o_105824, Value((G.STAND2_5032 - (0.03 * double(leg3_105826)))), Value((leg3_105826 ? 26.0 : 6.0)), Value((leg3_105826 ? 30.0 : 22.0)), (leg3_105826 ? TX(14022) : TX(4208)), (leg3_105826 ? TX(14023) : TX(4208))}; call(G.pose3_5048, undefined, t250158, uint32_t(6)); });
(void)({ const Value t250159 = o_105824; const Value t250160 = Value(10.0); const Value t250161 = element(t250159, t250160); const Value t250162 = add(t250161, Value(w_105827)); put(t250159, t250160, t250162); t250162; });
(void)({ const Value t250163 = o_105824; const Value t250164 = Value(12.0); const Value t250165 = element(t250163, t250164); const double t250166 = (num(t250165) - w_105827); put(t250163, t250164, Value(t250166)); t250166; });
return undefined;
}
// script 151430
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105893 = c[0]; 
(void)({ const Value t250360 = q2_105893; set(self, NM(806), t250360, SITE(159949)); t250360; });
(void)({ const double t250361 = (-1.0); set(self, NM(152), Value(t250361), SITE(159950)); t250361; });
(void)({ const Value t250362 = self; invoke(t250362, NM(113), SITE(159951), nullptr, uint32_t(0)); });
return undefined;
}
// gone2 152861
Value f18011(double r4_106453, double n3_106454, Value c2_106426) { 
return ({ const Value t252433 = ({ const Value t252432 = ({ const Value t252431 = ({ const Value t252430 = ({ const Value t252429 = c2_106426; !truthy(t252429) ? t252429 : Value(less(get(c2_106426, NM(203), SITE(161680)), Value(0.75), 1)); }); !truthy(t252430) ? t252430 : Value((n3_106454 == 4.0)); }); !truthy(t252431) ? t252431 : Value((r4_106453 > 0.0)); }); !truthy(t252432) ? t252432 : Value((r4_106453 < 4.0)); }); !truthy(t252433) ? t252433 : get(c2_106426, NM(3240), SITE(161681)); });
}
// above 155264
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107716 = c[0]; Value e_107717 = c[1]; Value y_107718 = c[2]; 
Value cab3_107719 = ({ const Value t256089 = ({ const Value t256084 = get(get(global(NM(5), SITE(165230)), NM(6), SITE(165231)), NM(18), SITE(165232)); ({ const Value t256085[] = {TX(5115)}; invoke(t256084, NM(2081), SITE(165233), t256085, uint32_t(1)); }); }); !truthy(t256089) ? t256089 : ({ Value t256087; t256087 = ({ const Value t256088 = get(self, NM(1595), SITE(165234)); if (t256088.none()) goto L256086; get(t256088, NM(2629), SITE(165235)); }); L256086: t256087; }); });
if (!truthy(cab3_107719)) {
return made(SHAPE(2511), {l_107716, Value((num(e_107717) - num(l_107716))), y_107718, Value((num(e_107717) - num(l_107716)))});
}
Value near15_107720 = ({ const Value t256090 = get(self, NM(1595), SITE(165236)); ({ const Value t256091[] = {l_107716, Value((num(y_107718) - 38.0)), e_107717, y_107718, Value(1.0)}; invoke(t256090, NM(735), SITE(165237), t256091, uint32_t(5)); }); }); Value x_107721 = (less(near15_107720, l_107716, 1) ? add(near15_107720, Value(6.0)) : l_107716);
if (((num(e_107717) - num(x_107721)) >= 200.0)) {
return made(SHAPE(2511), {x_107721, Value((num(e_107717) - num(x_107721))), y_107718, Value((num(e_107717) - num(x_107721)))});
}
return made(SHAPE(2511), {l_107716, Value((num(e_107717) - num(l_107716))), Value(Jmin(num(y_107718), (num(({ const Value t256092[] = {get(self, NM(1595), SITE(165238)), l_107716, e_107717}; call(G.crest_47, undefined, t256092, uint32_t(3)); })) - 8.0))), Value((num(e_107717) - num(l_107716)))});
}
// function 155891
Value w18261(const Call& c) { (void)c;   Box* id_107893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_107910 = c.fn->held_()[1];  Value e_107933 = c[0]; 
if (({ Value t256663 = get(e_107933, NM(2563), SITE(165791)); equal(t256663, id_107893->v); })) {
(void)({ const Value t256664[] = {Value(false)}; call(end2_107910, undefined, t256664, uint32_t(1)); });
}
return undefined;
}
// function 155917
Value w18271(const Call& c) { (void)c;   const Value t_107940 = c.fn->held_()[0]; const Value open11_107943 = c.fn->held_()[1];  const Value t256835 = listOf(c[0]); Value n3_107962 = element(t256835, 0.0); Value k_107963 = c[1]; 
return glue({TX(14229), k_107963, TX(5153), (equal(k_107963, ({ const Value t256836 = get(t_107940, NM(979), SITE(165971)); truthy(t256836) ? t256836 : Value(0.0); })) ? TX(2612) : TX(2)), TX(14225), (truthy(open11_107943) ? TX(2) : TX(2956)), TX(5141), n3_107962, TX(5147)});
}
// stretch2 156129
Value w18300(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108040 = c[0]; 
return Value((1.0 + ({ double t257094 = (0.35 * num(({ const Value t257088[] = {({ const Value t257089 = get(h4_108040, NM(2017), SITE(166248)); truthy(t257089) ? t257089 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t257088, uint32_t(3)); }))); double t257095 = (1.5 * num(({ const Value t257090[] = {({ const Value t257091 = get(h4_108040, NM(1385), SITE(166249)); truthy(t257091) ? t257091 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t257090, uint32_t(3)); }))); Jmax(Jmax(t257094, t257095), (1.3 * num(({ const Value t257092[] = {({ const Value t257093 = get(h4_108040, NM(3170), SITE(166250)); truthy(t257093) ? t257093 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t257092, uint32_t(3)); })))); })));
}
// at14 156162
Value w18301(const Call& c) { (void)c;     Value g_108041 = c[0]; Value d_108042 = c[1]; 
Value k_108043 = ({ const Value t257096 = g_108041; ({ const Value t257097[] = {Value(function(w18302, "", 1, {d_108042}, 2))}; invoke(t257096, NM(711), SITE(166251), t257097, uint32_t(1)); }); });
return (less(k_108043, Value(1.0), 0) ? null : Value((num(k_108043) - ({ double t257099 = (num(element(g_108041, k_108043)) - num(d_108042)); (t257099 / Jmax(0.000001, ({ Value t257098 = element(g_108041, k_108043); (num(t257098) - num(element(g_108041, (num(k_108043) - 1.0)))); }))); }))));
}
// net3 156296
Value w18309(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5172;
}
// places 156729
Value w18341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108149 = c[0]; Value a2_108150 = c[1]; 
if (truthy(({ const Value t257349 = ({ const bool t257348 = ({ Value t257347 = element(a2_108150, 0.0); !equal(t257347, get(self, NM(80), SITE(166453))); }); t257348 ? Value(t257348) : get(self, NM(2414), SITE(166454)); }); truthy(t257349) ? t257349 : Value(!truthy(get(get(H7_108149, NM(1186), SITE(166455)), NM(304), SITE(166456)))); }))) {
return undefined;
}
Value age2_108151 = ({ const Value t257350 = self; ({ const Value t257351[] = {element(a2_108150, 1.0)}; invoke(t257350, NM(1236), SITE(166457), t257351, uint32_t(1)); }); });
if ((!less(age2_108151, Value(5.0), 0) || less(age2_108151, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108152 = 3.0; double n3_108153 = 0.0;
for (; ((({ double t257353 = n3_108153; less(Value(t257353), element(a2_108150, 2.0), 0); }) && (n3_108153 < 40.0)) && ({ double t257354 = (i_108152 + 6.0); less(Value(t257354), lengthOf(a2_108150, SITE(166458)), 2); })); (n3_108153 = (n3_108153 + 1.0)), (void)(i_108152 = (i_108152 + 6.0))) {
(void)({ const Value t257355 = get(H7_108149, NM(1186), SITE(166459)); ({ const Value t257356[] = {element(a2_108150, i_108152), age2_108151, made(SHAPE(2531), {({ const Value t257357 = self; ({ const Value t257358[] = {element(a2_108150, (i_108152 + 1.0))}; invoke(t257357, NM(81), SITE(166460), t257358, uint32_t(1)); }); }), ({ const Value t257359[] = {a2_108150, Value((i_108152 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257359, uint32_t(5)); }), ({ const Value t257360[] = {a2_108150, Value((i_108152 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5219, undefined, t257360, uint32_t(5)); }), ({ const Value t257361[] = {a2_108150, Value((i_108152 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5219, undefined, t257361, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108150, (i_108152 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108150, (i_108152 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108150, (i_108152 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t257355, NM(304), SITE(166461), t257356, uint32_t(3)); }); });
} }
return undefined;
}
// hush 159170
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260500(({ Arr* t260501 = array(1); spread(t260501, get(self, NM(1474), SITE(169675))); Value{t260501}; })); t260500.next();) { Value v_109081 = t260500.now();
(void)({ const Value t260502 = self; ({ const Value t260503[] = {v_109081, Value(0.15)}; invoke(t260502, NM(1122), SITE(169676), t260503, uint32_t(2)); }); });
}
(void)({ const Value t260504 = Value(array()); set(self, NM(142), t260504, SITE(169677)); t260504; });
if (truthy(get(self, NM(819), SITE(169678)))) {
{
(void)({ const Value t260505 = self; ({ const Value t260506[] = {get(self, NM(819), SITE(169679)), Value(0.0), Value(0.15), Value(true)}; invoke(t260505, NM(1191), SITE(169680), t260506, uint32_t(4)); }); });
(void)({ const Value t260507 = null; set(self, NM(819), t260507, SITE(169681)); t260507; });
}
}
for (Keys t260508(get(self, NM(756), SITE(169682))); t260508.next();) { Value k_109082 = t260508.now();
if (truthy(get(element(get(self, NM(756), SITE(169683)), k_109082), NM(129), SITE(169684)))) {
{
(void)({ const Value t260509 = self; ({ const Value t260510[] = {get(element(get(self, NM(756), SITE(169685)), k_109082), NM(129), SITE(169686)), Value(0.0), Value(0.15), Value(true)}; invoke(t260509, NM(1191), SITE(169687), t260510, uint32_t(4)); }); });
(void)({ const Value t260511 = null; set(element(get(self, NM(756), SITE(169688)), k_109082), NM(129), t260511, SITE(169689)); t260511; });
}
}
}
return undefined;
}
// function 159427
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109180 = c[0]; 
(void)({ const Value t260922 = b_109180; set(self, NM(819), t260922, SITE(170104)); t260922; });
(void)({ const bool t260923 = false; set(self, NM(3516), Value(t260923), SITE(170105)); t260923; });
return undefined;
}
// function 159511
Value w18635(const Call& c) { Globals& G = *now_; (void)c;     Value e_109238 = c[0]; 
return Value(({ double t261248 = ({ Value t261245 = ({ const Value t261243[] = {e_109238, TX(11890)}; call(G.at16_5322, undefined, t261243, uint32_t(2)); }); (num(t261245) * num(({ Value t261244 = get(e_109238, NM(607), SITE(170269)); add(t261244, Value((0.5 * num(get(e_109238, NM(426), SITE(170270)))))); }))); }); (t261248 * num(({ const Value t261246 = e_109238; ({ const Value t261247[] = {Value(95.0), Value(215.0)}; invoke(t261246, NM(678), SITE(170271), t261247, uint32_t(2)); }); }))); }));
}
// function 159519
Value w18643(const Call& c) { Globals& G = *now_; (void)c;     Value e_109246 = c[0]; 
return Value(({ double t261313 = ({ double t261311 = ({ Value t261308 = ({ Value t261305 = ({ const Value t261301[] = {e_109246, TX(2106)}; call(G.at16_5322, undefined, t261301, uint32_t(2)); }); add(t261305, Value(({ Value t261304 = ({ const Value t261302[] = {e_109246, TX(2104)}; call(G.at16_5322, undefined, t261302, uint32_t(2)); }); (num(t261304) * (truthy(({ const Value t261303 = get(e_109246, NM(1743), SITE(170297)); truthy(t261303) ? t261303 : get(e_109246, NM(1441), SITE(170298)); })) ? 1.0 : 0.3)); }))); }); (num(t261308) * num(({ Value t261307 = ({ Value t261306 = get(e_109246, NM(607), SITE(170299)); add(t261306, Value((0.7 * num(get(e_109246, NM(426), SITE(170300)))))); }); add(t261307, Value((truthy(get(e_109246, NM(1441), SITE(170302))) ? (0.3 * num(get(e_109246, NM(576), SITE(170301)))) : 0.0))); }))); }); (t261311 * num(({ const Value t261309 = e_109246; ({ const Value t261310[] = {Value(25.0), Value(190.0)}; invoke(t261309, NM(678), SITE(170303), t261310, uint32_t(2)); }); }))); }); (t261313 * num(({ const Value t261312[] = {get(e_109246, NM(490), SITE(170304)), Value(2.0), Value(8.0)}; call(G.up3_5320, undefined, t261312, uint32_t(3)); }))); }));
}
// function 159575
Value w18694(const Call& c) { (void)c;     Value e_109297 = c[0]; 
return Value(({ Value t261636 = ({ Value t261632 = ({ const Value t261628 = e_109297; ({ const Value t261629[] = {TX(3652), TX(496)}; invoke(t261628, NM(81), SITE(170456), t261629, uint32_t(2)); }); }); add(t261632, Value((0.4 * num(({ const Value t261630 = e_109297; ({ const Value t261631[] = {TX(628)}; invoke(t261630, NM(81), SITE(170457), t261631, uint32_t(1)); }); }))))); }); (num(t261636) * num(({ Value t261635 = ({ Value t261634 = ({ Value t261633 = get(e_109297, NM(4061), SITE(170458)); add(t261633, get(e_109297, NM(426), SITE(170459))); }); add(t261634, Value((0.35 * num(get(e_109297, NM(607), SITE(170460)))))); }); add(t261635, Value((0.15 * num(get(e_109297, NM(576), SITE(170461)))))); }))); }));
}
// function 159702
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109412 = c[0]; 
return Value(({ Value t262387 = get(e_109412, NM(1063), SITE(170807)); (num(t262387) * num(({ const Value t262385 = ({ const Value t262384[] = {Value(14.5), Value(21.5)}; call(G.run6_5339, undefined, t262384, uint32_t(2)); }); ({ const Value t262386[] = {e_109412}; call(t262385, undefined, t262386, uint32_t(1)); }); }))); }));
}
// function 159806
Value w18860(const Call& c) { (void)c;     Value e_109471 = c[0]; 
return Value(({ double t262702 = ({ double t262701 = ({ double t262698 = ({ Value t262697 = ({ const Value t262693 = e_109471; ({ const Value t262694[] = {TX(14436), TX(636)}; invoke(t262693, NM(81), SITE(170959), t262694, uint32_t(2)); }); }); (num(t262697) * num(({ const Value t262695 = e_109471; ({ const Value t262696[] = {Value(0.0), Value(5.0)}; invoke(t262695, NM(651), SITE(170960), t262696, uint32_t(2)); }); }))); }); (t262698 * (equal(get(e_109471, NM(650), SITE(170961)), TX(11890)) ? 1.5 : 0.5)); }); (t262701 * num(add(Value(0.5), ({ const Value t262699 = e_109471; ({ const Value t262700[] = {Value(50.0), Value(210.0)}; invoke(t262699, NM(678), SITE(170962), t262700, uint32_t(2)); }); })))); }); (t262702 * (truthy(get(e_109471, NM(1885), SITE(170963))) ? 0.5 : 1.0)); }));
}
// function 159824
Value w18876(const Call& c) { (void)c;     Value e_109487 = c[0]; 
return Value(({ Value t262812 = ({ const Value t262808 = e_109487; ({ const Value t262809[] = {TX(179), TX(628), TX(492), TX(2100), TX(13074)}; invoke(t262808, NM(81), SITE(171018), t262809, uint32_t(5)); }); }); (num(t262812) * ({ double t262811 = ({ double t262810 = (num(get(e_109487, NM(4061), SITE(171019))) * 2.0); (t262810 + (num(get(e_109487, NM(426), SITE(171020))) * 1.8)); }); (t262811 + (0.25 * num(get(e_109487, NM(576), SITE(171021))))); })); }));
}
// function 159829
Value w18881(const Call& c) { (void)c;     Value e_109492 = c[0]; 
return Value(({ Value t262847 = ({ const Value t262843 = e_109492; ({ const Value t262844[] = {TX(24), TX(2100), TX(13070), TX(2054), TX(179)}; invoke(t262843, NM(81), SITE(171036), t262844, uint32_t(5)); }); }); (num(t262847) * ({ double t262846 = ({ double t262845 = (num(get(e_109492, NM(4061), SITE(171037))) * 1.6); (t262845 + (num(get(e_109492, NM(426), SITE(171038))) * 1.3)); }); (t262846 + (0.2 * num(get(e_109492, NM(576), SITE(171039))))); })); }));
}
// function 159892
Value w18940(const Call& c) { (void)c;     Value e_109551 = c[0]; 
return Value((({ Value t263227 = ({ Value t263225 = ({ const Value t263221 = e_109551; ({ const Value t263222[] = {TX(646)}; invoke(t263221, NM(81), SITE(171255), t263222, uint32_t(1)); }); }); add(t263225, Value((0.8 * num(({ const Value t263223 = e_109551; ({ const Value t263224[] = {TX(14430)}; invoke(t263223, NM(81), SITE(171256), t263224, uint32_t(1)); }); }))))); }); (num(t263227) * num(({ Value t263226 = get(e_109551, NM(576), SITE(171257)); add(t263226, Value((0.4 * num(get(e_109551, NM(426), SITE(171258)))))); }))); }) * 0.5));
}
// function 159895
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value e_109553 = c[0]; 
return Value(({ double t263251 = ({ double t263249 = ({ double t263246 = ({ Value t263241 = ({ const Value t263237 = e_109553; ({ const Value t263238[] = {Value(125.0), Value(200.0)}; invoke(t263237, NM(678), SITE(171263), t263238, uint32_t(2)); }); }); (num(t263241) * (0.4 + (0.6 * num(({ const Value t263239 = e_109553; ({ const Value t263240[] = {Value(43.0)}; invoke(t263239, NM(96), SITE(171264), t263240, uint32_t(1)); }); }))))); }); (t263246 * num(({ Value t263245 = ({ Value t263242 = get(e_109553, NM(426), SITE(171265)); add(t263242, get(e_109553, NM(607), SITE(171266))); }); add(t263245, Value((0.3 * num(({ const Value t263243 = e_109553; ({ const Value t263244[] = {Value(20.0), Value(40.0)}; invoke(t263243, NM(651), SITE(171267), t263244, uint32_t(2)); }); }))))); }))); }); (t263249 * num(({ const Value t263247 = e_109553; ({ const Value t263248[] = {TX(265), TX(14434), TX(14430)}; invoke(t263247, NM(81), SITE(171268), t263248, uint32_t(3)); }); }))); }); (t263251 * num(({ const Value t263250[] = {get(e_109553, NM(490), SITE(171269)), Value(10.0), Value(15.0)}; call(G.up4_5342, undefined, t263250, uint32_t(3)); }))); }));
}
// function 161990
Value w19203(const Call& c) { (void)c;      
return Value(object());
}
// open11 162061
static Sleeper g19216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_110531 = c.fn->held_()[0]; const Value on14_110527 = c.fn->held_()[1]; const Value more8_110530 = c.fn->held_()[2]; Value who3_110551 = c[0]; Value name_110552 = c[1]; 
Value j_110553 = (co_await Wait{({ const Value t266901[] = {f19213(add(name_110552, TX(14548)))}; call(global(NM(1321), SITE(174648)), undefined, t266901, uint32_t(1)); })});
if (!truthy(get(j_110553, NM(1328), SITE(174649)))) {
co_return undefined;
}
Value d_110554 = (co_await Wait{({ const Value t266902 = j_110553; invoke(t266902, NM(1329), SITE(174650), nullptr, uint32_t(0)); })}); Value files_110555 = ({ const Value t266903 = get(d_110554, NM(798), SITE(174651)); truthy(t266903) ? t266903 : listed({add(name_110552, TX(14425))}); }); Value all6_110556 = ({ const Value t266904 = global(NM(50), SITE(174652)); ({ const Value t266905[] = {({ const Value t266906 = get(d_110554, NM(3976), SITE(174653)); truthy(t266906) ? t266906 : d_110554; })}; invoke(t266904, NM(71), SITE(174654), t266905, uint32_t(1)); }); });
for (Walk t266907(all6_110556); t266907.next();) { const Value t266908 = listOf(t266907.now()); Value id_110560 = element(t266908, 0.0); Value c2_110561 = element(t266908, 1.0);
(void)({ const Value t266916 = ({ const Value t266910 = get(self, NM(292), SITE(174655)); const Value t266911 = add(who3_110551, ({ const Value t266912 = id_110560; ({ const Value t266913[] = {Value(0.0), ({ const Value t266914 = id_110560; ({ const Value t266915[] = {TX(2883)}; invoke(t266914, NM(230), SITE(174656), t266915, uint32_t(1)); }); })}; invoke(t266912, NM(74), SITE(174657), t266913, uint32_t(2)); }); })); Value t266909 = element(t266910, t266911); if (!truthy(t266909)) { t266909 = Value(array()); put(t266910, t266911, t266909); } t266909; }); ({ const Value t266917[] = {({ const Value t266918 = element(c2_110561, 4.0); !t266918.none() ? t266918 : Value(0.2); })}; invoke(t266916, NM(2), SITE(174658), t266917, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t266919[] = {who3_110551, element(files_110555, 0.0), f19217(Value(0.0), all6_110556), ({ const Value t266920 = get(d_110554, NM(1715), SITE(174659)); truthy(t266920) ? t266920 : Value(24000.0); })}; call(take3_110531, undefined, t266919, uint32_t(4)); })});
for (Walk t266921(({ const Value t266922 = get(d_110554, NM(1832), SITE(174660)); truthy(t266922) ? t266922 : Value(array()); })); t266921.next();) { Value n3_110562 = t266921.now();
if (truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266925 = ({ const Value t266923[] = {who3_110551, element(files_110555, n3_110562), f19217(n3_110562, all6_110556), ({ const Value t266924 = get(d_110554, NM(1715), SITE(174661)); truthy(t266924) ? t266924 : Value(24000.0); })}; call(take3_110531, undefined, t266923, uint32_t(4)); }); ({ const Value t266926[] = {Value(function(w19219, "", 1, {files_110555, n3_110562}, 2))}; invoke(t266925, NM(2815), SITE(174662), t266926, uint32_t(1)); }); })});
}
}
(void)({ const Value t266929 = ({ const Value t266927 = files_110555; ({ const Value t266928[] = {Value(1.0)}; invoke(t266927, NM(74), SITE(174663), t266928, uint32_t(1)); }); }); ({ const Value t266930[] = {Value(function(w19220, "", 2, {d_110554, more8_110530, who3_110551, all6_110556}, 2))}; invoke(t266929, NM(21), SITE(174664), t266930, uint32_t(1)); }); });
co_return undefined;
}
Value w19216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162070
static Sleeper g19221(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110527 = c.fn->held_()[0]; const Value take3_110531 = c.fn->held_()[1];  
Value P15_110566 = get(self, NM(876), SITE(174674)); Value id_110567 = ({ Value t266949; t266949 = ({ const Value t266950 = P15_110566; if (t266950.none()) goto L266948; get(t266950, NM(80), SITE(174675)); }); L266948: t266949; });
if ((!truthy(P15_110566) || ({ Value t266951 = get(P15_110566, NM(2344), SITE(174676)); !equal(t266951, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t266953; t266953 = ({ const Value t266954 = P15_110566; if (t266954.none()) goto L266952; get(t266954, NM(2344), SITE(174677)); }); L266952: t266953; }))) {
co_return undefined;
}
}
}
(void)({ const bool t266955 = false; set(P15_110566, NM(2344), Value(t266955), SITE(174678)); t266955; });
Value j_110568 = (co_await Wait{({ const Value t266957 = ({ const Value t266956[] = {f19213(add(id_110567, TX(14548)))}; call(global(NM(1321), SITE(174679)), undefined, t266956, uint32_t(1)); }); ({ const Value t266958[] = {Value(function(w19222, "", 0, {}, 2))}; invoke(t266957, NM(2815), SITE(174680), t266958, uint32_t(1)); }); })});
if (((!truthy(({ Value t266960; t266960 = ({ const Value t266961 = j_110568; if (t266961.none()) goto L266959; get(t266961, NM(1328), SITE(174681)); }); L266959: t266960; })) || !truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(876), SITE(174682)), P15_110566))) {
co_return undefined;
}
Value d_110569 = (co_await Wait{({ const Value t266962 = j_110568; invoke(t266962, NM(1329), SITE(174683), nullptr, uint32_t(0)); })}); Value files_110570 = ({ const Value t266963 = get(d_110569, NM(798), SITE(174684)); truthy(t266963) ? t266963 : listed({add(id_110567, TX(14425))}); }); Value all6_110571 = ({ const Value t266964 = global(NM(50), SITE(174685)); ({ const Value t266965[] = {({ const Value t266966 = get(d_110569, NM(3976), SITE(174686)); truthy(t266966) ? t266966 : d_110569; })}; invoke(t266964, NM(71), SITE(174687), t266965, uint32_t(1)); }); });
{ Box* i_110573 = box(Value(0.0));
for (bool t266967 = false;; t266967 = true) { if (t266967) { i_110573 = box(i_110573->v); (i_110573->v = Value((num(i_110573->v) + 1.0)));
 } if (!({ Value t266968 = i_110573->v; less(t266968, lengthOf(files_110570, SITE(174688)), 0); })) break;
if (truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266969[] = {id_110567, element(files_110570, i_110573->v), ({ const Value t266970 = all6_110571; ({ const Value t266971[] = {Value(function(w19223, "", 1, {Value(reinterpret_cast<uint64_t>(i_110573), 0)}, 2))}; invoke(t266970, NM(70), SITE(174689), t266971, uint32_t(1)); }); }), ({ const Value t266972 = get(d_110569, NM(1715), SITE(174690)); truthy(t266972) ? t266972 : Value(24000.0); })}; call(take3_110531, undefined, t266969, uint32_t(4)); })});
}
} }
Value g_110572 = element(get(self, NM(296), SITE(174691)), id_110567);
(void)eraseAt(get(self, NM(296), SITE(174692)), id_110567);
if ((!truthy(g_110572) || !equal(get(self, NM(876), SITE(174693)), P15_110566))) {
co_return undefined;
}
(void)({ const bool t266973 = true; set(P15_110566, NM(2344), Value(t266973), SITE(174694)); t266973; });
for (Walk t266974(({ const Value t266976 = global(NM(50), SITE(174695)); ({ const Value t266977[] = {g_110572}; invoke(t266976, NM(71), SITE(174696), t266977, uint32_t(1)); }); })); t266974.next();) { const Value t266975 = listOf(t266974.now()); Value k_110575 = element(t266975, 0.0); Value l_110576 = element(t266975, 1.0);
for (Walk t266978(l_110576); t266978.next();) { Value c2_110577 = t266978.now();
{
Value q2_110578 = ({ Value t266980; t266980 = ({ const Value t266981 = element(get(P15_110566, NM(789), SITE(174697)), k_110575); if (t266981.none()) goto L266979; ({ const Value t266982[] = {Value(function(w19224, "", 1, {c2_110577}, 2))}; invoke(t266981, NM(208), SITE(174698), t266982, uint32_t(1)); }); }); L266979: t266980; });
if (truthy(q2_110578)) {
(void)({ const Value t266983 = global(NM(50), SITE(174699)); ({ const Value t266984[] = {q2_110578, made(SHAPE(2653), {get(c2_110577, NM(85), SITE(174700)), Value(false)})}; invoke(t266983, NM(55), SITE(174701), t266984, uint32_t(2)); }); });
} else {
if (truthy(get(P15_110566, NM(484), SITE(174702)))) {
(void)({ const Value t266988 = ({ const Value t266986 = get(P15_110566, NM(789), SITE(174703)); const Value t266987 = k_110575; Value t266985 = element(t266986, t266987); if (!truthy(t266985)) { t266985 = Value(array()); put(t266986, t266987, t266985); } t266985; }); ({ const Value t266989[] = {c2_110577}; invoke(t266988, NM(2), SITE(174704), t266989, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162114
Value w19232(const Call& c) { (void)c;   const Value news2_110583 = c.fn->held_()[0];  Value q2_110598 = c[0]; 
return listed({q2_110598, ({ const Value t267015[] = {q2_110598}; call(news2_110583, undefined, t267015, uint32_t(1)); })});
}
// pick 162136
Value w19238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110611 = c[0]; Box* g_110612 = box(c[1]); 
if (truthy(({ Value t267033; t267033 = ({ const Value t267034 = get(self, NM(876), SITE(174728)); if (t267034.none()) goto L267032; get(t267034, NM(484), SITE(174729)); }); L267032: t267033; }))) {
return ({ const Value t267044 = ({ const Value t267035 = self; ({ const Value t267036[] = {g_110612->v}; invoke(t267035, NM(3562), SITE(174730), t267036, uint32_t(1)); }); }); truthy(t267044) ? t267044 : (truthy(({ const Value t267043 = ({ Value t267040 = G.ELSE_5388; element(t267040, g_110612->v); }); !truthy(t267043) ? t267043 : Value(!truthy(({ const Value t267041 = G.NOELSE_5394; ({ const Value t267042[] = {g_110612->v}; invoke(t267041, NM(84), SITE(174732), t267042, uint32_t(1)); }); }))); })) ? ({ const Value t267037 = self; ({ const Value t267038[] = {({ Value t267039 = G.ELSE_5388; element(t267039, g_110612->v); })}; invoke(t267037, NM(3562), SITE(174731), t267038, uint32_t(1)); }); }) : null); });
}
Value V5_110613 = element(get(self, NM(296), SITE(174733)), who3_110611);
if (!truthy(V5_110613)) {
return null;
}
if (truthy(({ const Value t267045 = g_110612->v; ({ const Value t267046[] = {TX(2883)}; invoke(t267045, NM(443), SITE(174734), t267046, uint32_t(1)); }); }))) {
{
const Value t267049 = listOf(({ const Value t267047 = g_110612->v; ({ const Value t267048[] = {TX(2883)}; invoke(t267047, NM(20), SITE(174735), t267048, uint32_t(1)); }); })); Value grp_110628 = element(t267049, 0.0); Value c2_110629 = ({ Value t267051; t267051 = ({ const Value t267052 = element(V5_110613, grp_110628); if (t267052.none()) goto L267050; ({ const Value t267053[] = {Value(function(w19239, "", 1, {Value(reinterpret_cast<uint64_t>(g_110612), 0)}, 2))}; invoke(t267052, NM(208), SITE(174736), t267053, uint32_t(1)); }); }); L267050: t267051; });
if (truthy(c2_110629)) {
return c2_110629;
}
(void)(g_110612->v = grp_110628);
}
}
Value l_110614 = element(V5_110613, g_110612->v);
if (!truthy(l_110614)) {
return (truthy(({ Value t267057 = G.ELSE_5388; element(t267057, g_110612->v); })) ? ({ const Value t267054 = self; ({ const Value t267055[] = {who3_110611, ({ Value t267056 = G.ELSE_5388; element(t267056, g_110612->v); })}; invoke(t267054, NM(1128), SITE(174737), t267055, uint32_t(2)); }); }) : null);
}
{
Value q2_110631 = ({ const Value t267058 = l_110614; ({ const Value t267059[] = {Value(function(w19240, "", 1, {who3_110611, self}, 2))}; invoke(t267058, NM(70), SITE(174738), t267059, uint32_t(1)); }); });
if (truthy(lengthOf(q2_110631, SITE(174739)))) {
(void)(l_110614 = q2_110631);
}
}
Value lim9_110615 = ({ Value t267060 = G.LIMIT_5387; element(t267060, get(get(self, NM(76), SITE(174740)), NM(110), SITE(174741))); }); Value tame2_110616 = ({ const Value t267061 = l_110614; ({ const Value t267062[] = {Value(function(w19241, "", 1, {lim9_110615}, 2))}; invoke(t267061, NM(70), SITE(174742), t267062, uint32_t(1)); }); }); double low9_110617 = num(({ const Value t267063 = global(NM(14), SITE(174743)); ({ Arr* t267064 = array(1); spread(t267064, ({ const Value t267065 = l_110614; ({ const Value t267066[] = {Value(function(w19242, "", 1, {}, 2))}; invoke(t267065, NM(16), SITE(174744), t267066, uint32_t(1)); }); })); const Value t267064r = invoke(t267063, NM(134), SITE(174745), t267064->a, uint32_t(t267064->n)); keep(t267064); t267064r; }); }));
(void)(l_110614 = (truthy(lengthOf(tame2_110616, SITE(174747))) ? tame2_110616 : ({ const Value t267067 = l_110614; ({ const Value t267068[] = {Value(function(w19243, "", 1, {Value(low9_110617)}, 2))}; invoke(t267067, NM(70), SITE(174746), t267068, uint32_t(1)); }); })));
Value past_110618 = ({ const Value t267070 = get(self, NM(3014), SITE(174748)); const Value t267071 = add(who3_110611, g_110612->v); Value t267069 = element(t267070, t267071); if (!truthy(t267069)) { t267069 = Value(array()); put(t267070, t267071, t267069); } t267069; }); double rare4_110619 = Jmin(1.0, ({ Value t267078 = lengthOf(l_110614, SITE(174749)); (num(t267078) / num(({ const Value t267077 = ({ Value t267073; t267073 = lengthOf(({ const Value t267075 = ({ const Value t267074 = get(self, NM(292), SITE(174750)); if (t267074.none()) goto L267072; element(t267074, add(who3_110611, g_110612->v)); }); if (t267075.none()) goto L267072; ({ const Value t267076[] = {Value(function(w19244, "", 1, {lim9_110615}, 2))}; invoke(t267075, NM(70), SITE(174751), t267076, uint32_t(1)); }); }), SITE(174752)); L267072: t267073; }); truthy(t267077) ? t267077 : Value(1.0); }))); })); Value ago_110620 = Value(function(w19245, "ago", 1, {past_110618, Value(rare4_110619)}, 2)); Value old3_110621 = ({ Value t267083 = ({ const Value t267081 = ({ const Value t267079 = l_110614; ({ const Value t267080[] = {ago_110620}; invoke(t267079, NM(16), SITE(174753), t267080, uint32_t(1)); }); }); ({ const Value t267082[] = {Value(function(w19246, "", 2, {}, 2))}; invoke(t267081, NM(78), SITE(174754), t267082, uint32_t(1)); }); }); element(t267083, Jmax(0.0, (std::ceil((num(lengthOf(l_110614, SITE(174755))) * 0.3)) - 1.0))); }); Value pool4_110622 = ({ const Value t267084 = l_110614; ({ const Value t267085[] = {Value(function(w19247, "", 1, {ago_110620, old3_110621, past_110618, Value(rare4_110619)}, 2))}; invoke(t267084, NM(70), SITE(174756), t267085, uint32_t(1)); }); }); Value w_110623 = ({ const Value t267086 = pool4_110622; ({ const Value t267087[] = {Value(function(w19248, "", 1, {self}, 2))}; invoke(t267086, NM(16), SITE(174757), t267087, uint32_t(1)); }); });
double r4_110624 = ({ Value t267091 = ({ const Value t267088 = self; invoke(t267088, NM(1383), SITE(174758), nullptr, uint32_t(0)); }); (num(t267091) * num(({ const Value t267089 = w_110623; ({ const Value t267090[] = {Value(function(w19249, "", 2, {}, 2)), Value(0.0)}; invoke(t267089, NM(132), SITE(174759), t267090, uint32_t(2)); }); }))); }); double k_110625 = 0.0;
while ((({ double t267092 = k_110625; (t267092 < (num(lengthOf(pool4_110622, SITE(174760))) - 1.0)); }) && ((r4_110624 = ({ double t267093 = r4_110624; (t267093 - num(element(w_110623, k_110625))); })) > 0.0))) {
(k_110625 = (k_110625 + 1.0));
}
Value id_110626 = get(element(pool4_110622, k_110625), NM(80), SITE(174761)); Value n3_110627 = ({ const Value t267094 = past_110618; ({ const Value t267095[] = {id_110626}; invoke(t267094, NM(229), SITE(174762), t267095, uint32_t(1)); }); });
if (less(n3_110627, Value(0.0), 3)) {
(void)({ const Value t267096 = past_110618; ({ const Value t267097[] = {n3_110627, Value(1.0)}; invoke(t267096, NM(526), SITE(174763), t267097, uint32_t(2)); }); });
}
(void)({ const Value t267098 = past_110618; ({ const Value t267099[] = {id_110626}; invoke(t267098, NM(1181), SITE(174764), t267099, uint32_t(1)); }); });
(void)({ const double t267100 = Jmin(num(lengthOf(past_110618, SITE(174765))), 40.0); set(past_110618, NM(82), Value(t267100), SITE(174766)); t267100; });
(void)({ const Value t267101 = self; invoke(t267101, NM(400), SITE(174767), nullptr, uint32_t(0)); });
return element(pool4_110622, k_110625);
}
// wipe 162248
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t267320(({ const Value t267321 = get(self, NM(2411), SITE(174937)); truthy(t267321) ? t267321 : Value(array()); })); t267320.next();) { Value t_110704 = t267320.now();
(void)({ const Value t267322[] = {t_110704}; call(global(NM(1327), SITE(174938)), undefined, t267322, uint32_t(1)); });
}
(void)({ const Value t267323 = Value(array()); set(self, NM(2411), t267323, SITE(174939)); t267323; });
(void)({ Value t267325; t267325 = ({ const Value t267326 = self; const Value t267327 = get(t267326, NM(4154), SITE(174940)); if (t267327.none()) goto L267324; ({ const Value t267328[] = {TX(2), Value(0.0), TX(2)}; call(t267327, t267326, t267328, uint32_t(3)); }); }); L267324: t267325; });
return undefined;
}
// function 162264
Value w19283(const Call& c) { (void)c;   const Value o_110713 = c.fn->held_()[0];  Value c2_110721 = c[0]; 
return listed({o_110713, c2_110721});
}
// clock3 164878
Value w19532(const Call& c) { (void)c;     Value t_112058 = c[0]; 
return (looseEqual(t_112058, null) ? TX(2919) : (less(t_112058, Value(60.0), 3) ? glue({Value(std::floor((num(t_112058) / 60.0))), TX(115), ({ const Value t270781 = ({ const Value t270779 = Value(Jmod(num(t_112058), 60.0)); ({ const Value t270780[] = {Value(1.0)}; invoke(t270779, NM(437), SITE(177899), t270780, uint32_t(1)); }); }); ({ const Value t270782[] = {Value(4.0), TX(10)}; invoke(t270781, NM(1194), SITE(177900), t270782, uint32_t(2)); }); })}) : ({ const Value t270783 = t_112058; ({ const Value t270784[] = {Value(1.0)}; invoke(t270783, NM(437), SITE(177901), t270784, uint32_t(1)); }); })));
}
// function 165021
Value w19552(const Call& c) { (void)c;   const Value s2_112092 = c.fn->held_()[0];  Value q2_112124 = c[0]; 
return Value(less(get(q2_112124, NM(103), SITE(178220)), s2_112092, 2));
}
// draw5 167681
Value f19773(Value P15_113202, Value X_113203, Value Y_113204, Value x_113044, Value soft9_113069) { 
(void)({ const Value t275246 = x_113044; invoke(t275246, NM(35), SITE(182854), nullptr, uint32_t(0)); });
(void)({ const Value t275247 = soft9_113069; set(x_113044, NM(289), t275247, SITE(182855)); t275247; });
(void)({ const double t275248 = 1.2; set(x_113044, NM(290), Value(t275248), SITE(182856)); t275248; });
(void)({ const Value t275249 = TX(225); set(x_113044, NM(303), t275249, SITE(182857)); t275249; });
(void)({ const Value t275250 = x_113044; invoke(t275250, NM(119), SITE(182858), nullptr, uint32_t(0)); });
(void)({ const Value t275251 = P15_113202; ({ const Value t275252[] = {Value(function(w19774, "", 2, {x_113044, X_113203, Y_113204}, 2))}; invoke(t275251, NM(21), SITE(182859), t275252, uint32_t(1)); }); });
(void)({ const Value t275253 = x_113044; invoke(t275253, NM(291), SITE(182860), nullptr, uint32_t(0)); });
(void)({ const Value t275254 = x_113044; invoke(t275254, NM(40), SITE(182861), nullptr, uint32_t(0)); });
return undefined;
}
// function 167975
Value w19807(const Call& c) { (void)c;   const Value lay5_113076 = c.fn->held_()[0]; const double y_113066 = num(c.fn->held_()[1]); const Value l1_113118 = c.fn->held_()[2];  Value L5_113323 = c[0]; Value k_113324 = c[1]; 
return ({ const Value t275388[] = {Value((y_113066 + (num(k_113324) * 18.0))), f19804(L5_113323), l1_113118}; call(lay5_113076, undefined, t275388, uint32_t(3)); });
}
// wave 168228
Value w19825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_113402 = c[0]; Value o_113403 = c[1]; Value d_113404 = c[2]; 
Value a2_113405 = element(B14_113402, o_113403); Value b_113406 = element(B14_113402, add(o_113403, Value((2.0 * num(d_113404))))); Value c2_113407 = element(B14_113402, add(o_113403, Value((4.0 * num(d_113404))))); Value e_113408 = element(B14_113402, add(o_113403, Value((6.0 * num(d_113404))))); Value f3_113409 = add(a2_113405, c2_113407); double g_113410 = (num(a2_113405) - num(c2_113407)); Value h4_113411 = add(b_113406, e_113408); double i_113412 = (((num(b_113406) - num(e_113408)) * 1.414213562) - num(h4_113411)); Value t0_113413 = add(f3_113409, h4_113411); double t3_113414 = (num(f3_113409) - num(h4_113411)); double t1_113415 = (g_113410 + i_113412); double t2_113416 = (g_113410 - i_113412);
Value p_113417 = element(B14_113402, add(o_113403, d_113404)); Value q2_113418 = element(B14_113402, add(o_113403, Value((3.0 * num(d_113404))))); Value r4_113419 = element(B14_113402, add(o_113403, Value((5.0 * num(d_113404))))); Value s2_113420 = element(B14_113402, add(o_113403, Value((7.0 * num(d_113404))))); Value z13_113421 = add(r4_113419, q2_113418); double z10_113422 = (num(r4_113419) - num(q2_113418)); Value z11_113423 = add(p_113417, s2_113420); double z12_113424 = (num(p_113417) - num(s2_113420)); Value t7_113425 = add(z11_113423, z13_113421); double z5_113426 = ((z10_113422 + z12_113424) * 1.847759065); double t6_113427 = ((z5_113426 - (z10_113422 * 2.61312593)) - num(t7_113425)); double t5_113428 = (((num(z11_113423) - num(z13_113421)) * 1.414213562) - t6_113427); double t4_113429 = ((z5_113426 - (z12_113424 * 1.0823922)) - t5_113428);
(void)({ const Value t275619 = add(t0_113413, t7_113425); put(B14_113402, o_113403, t275619); t275619; });
(void)({ Value t275621 = add(o_113403, Value((7.0 * num(d_113404)))); ({ const double t275620 = (num(t0_113413) - num(t7_113425)); put(B14_113402, t275621, Value(t275620)); t275620; }); });
(void)({ const double t275622 = (t1_113415 + t6_113427); put(B14_113402, add(o_113403, d_113404), Value(t275622)); t275622; });
(void)({ const double t275623 = (t1_113415 - t6_113427); put(B14_113402, add(o_113403, Value((6.0 * num(d_113404)))), Value(t275623)); t275623; });
(void)({ const double t275624 = (t2_113416 + t5_113428); put(B14_113402, add(o_113403, Value((2.0 * num(d_113404)))), Value(t275624)); t275624; });
(void)({ const double t275625 = (t2_113416 - t5_113428); put(B14_113402, add(o_113403, Value((5.0 * num(d_113404)))), Value(t275625)); t275625; });
(void)({ const double t275626 = (t3_113414 + t4_113429); put(B14_113402, add(o_113403, Value((3.0 * num(d_113404)))), Value(t275626)); t275626; });
(void)({ const double t275627 = (t3_113414 - t4_113429); put(B14_113402, add(o_113403, Value((4.0 * num(d_113404)))), Value(t275627)); t275627; });
return undefined;
}
// paints 168824
Value w19885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113699 = c[0]; Value w_113700 = c[1]; Value h4_113701 = c[2]; Value hy2_113702 = c[3]; Value vx_113703 = c[4]; 

Value zs_113706 = ({ const Value t276343 = Value(array()); set(self, NM(4261), t276343, SITE(183804)); t276343; });
{ double z_113721 = 1.3;
for (; (z_113721 < 420.0); (void)(z_113721 = (z_113721 * 1.17))) {
(void)({ const Value t276345 = zs_113706; ({ const Value t276346[] = {Value(z_113721)}; invoke(t276345, NM(2), SITE(183805), t276346, uint32_t(1)); }); });
} }
double s2_113707 = (Jmin(num(w_113700), num(h4_113701)) * 0.33);
return made(SHAPE(2768), {f19886(Value(0.0), hy2_113702, listed({listed({Value(0.0), TX(14852)}), listed({Value(0.42), TX(14853)}), listed({Value(0.76), TX(14854)}), listed({Value(0.92), TX(14855)}), listed({Value(1.0), TX(14856)})}), x_113699), ({ Value t276347 = add(vx_113703, Value((s2_113707 * 0.45))); double t276348 = (num(hy2_113702) - 4.0); f19887(t276347, t276348, (s2_113707 * 1.5), listed({listed({Value(0.0), TX(14857)}), listed({Value(0.16), TX(14858)}), listed({Value(1.0), TX(14859)})}), x_113699); }), listed({TX(14860), TX(14861), TX(14862)}), f19886(hy2_113702, h4_113701, listed({listed({Value(0.0), TX(14863)}), listed({Value(0.3), TX(14864)}), listed({Value(1.0), TX(14865)})}), x_113699), TX(14866), f19886(hy2_113702, h4_113701, listed({listed({Value(0.0), TX(14867)}), listed({Value(1.0), TX(14868)})}), x_113699), f19886(hy2_113702, h4_113701, listed({listed({Value(0.0), TX(14869)}), listed({Value(0.12), TX(14870)}), listed({Value(1.0), TX(14871)})}), x_113699), TX(14872), listed({TX(14873), TX(14874), TX(14875)}), f19887(Value(0.0), 0.0, (Jmin(num(w_113700), num(h4_113701)) * 0.055), listed({listed({Value(0.0), TX(14876)}), listed({Value(0.3), TX(14877)}), listed({Value(1.0), TX(14878)})}), x_113699), (less(w_113700, h4_113701, 1) ? null : ({ double t276349 = (num(h4_113701) * 0.9); f19886(Value(t276349), h4_113701, listed({listed({Value(0.0), TX(5441)}), listed({Value(1.0), TX(5616)})}), x_113699); }))});
}
// fill 169513
Value w19958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_113934 = c[0]; 
Value X_113935 = get(self, NM(1556), SITE(184418)); Value to2_113936 = add(front7_113934, Value(G.AHEAD3_5608));
if (!less(get(self, NM(87), SITE(184419)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(184420)), to2_113936, 0) && ({ Value t277103 = lengthOf(get(self, NM(117), SITE(184421)), SITE(184422)); less(t277103, Value(G.MOST22_5610), 0); }))) {
{
double at19_113937 = 0.0;
for (Walk t277104(get(self, NM(117), SITE(184423))); t277104.next();) { Value o2_113946 = t277104.now();
if (({ double t277106 = std::fabs(({ Value t277105 = get(o2_113946, NM(103), SITE(184424)); (num(t277105) - num(get(self, NM(113), SITE(184425)))); })); (t277106 < (G.ROOM12_5613 + 10.0)); })) {
(void)(at19_113937 = ({ double t277107 = at19_113937; Jmax(t277107, num(get(o2_113946, NM(103), SITE(184426)))); }));
}
}
if (truthy(at19_113937)) {
{
(void)({ const double t277109 = (({ double t277108 = at19_113937; (t277108 + G.ROOM12_5613); }) + 12.0); set(self, NM(113), Value(t277109), SITE(184427)); t277109; });
continue;
}
}
Value s2_113938 = get(self, NM(113), SITE(184428)); const Value t277112 = listOf(({ const Value t277110 = self; ({ const Value t277111[] = {s2_113938}; invoke(t277110, NM(1930), SITE(184429), t277111, uint32_t(1)); }); })); Value p_113939 = element(t277112, 0.0); Value d_113940 = element(t277112, 1.0); double x_113941 = (num(s2_113938) - num(get(X_113935, NM(486), SITE(184430)))); Value N8_113942 = ({ Value t277115 = get(X_113935, NM(484), SITE(184431)); element(t277115, ({ const Value t277113 = X_113935; ({ const Value t277114[] = {Value(x_113941)}; invoke(t277113, NM(152), SITE(184432), t277114, uint32_t(1)); }); })); });
(void)({ const Value t277116 = self; const Value t277118 = get(t277116, NM(113), SITE(184433)); const Value t277119 = add(t277118, Value(({ double t277121 = G.ROOM12_5613; Jmax(t277121, (num(d_113940) * (0.35 + (1.3 * num(({ const Value t277120 = self; invoke(t277120, NM(1383), SITE(184434), nullptr, uint32_t(0)); })))))); }))); set(t277116, NM(113), t277119, SITE(184435)); t277119; });
if (truthy(({ const Value t277123 = get(p_113939, NM(487), SITE(184436)); !truthy(t277123) ? t277123 : Value(less(({ const Value t277122 = self; invoke(t277122, NM(1383), SITE(184437), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_113943 = (((less(get(self, NM(702), SITE(184439)), Value(1.0), 1) && less(N8_113942, Value(1.0), 1)) && less(({ const Value t277125 = self; invoke(t277125, NM(1383), SITE(184440), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_113942, Value(2.0), 1) && less(({ const Value t277124 = self; invoke(t277124, NM(1383), SITE(184438), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_113944 = get(self, NM(790), SITE(184441));
(void)({ const Value t277126 = get(self, NM(117), SITE(184442)); set(T6_113944, NM(117), t277126, SITE(184443)); t277126; });
Value o_113945 = ({ const Value t277127 = T6_113944; ({ const Value t277128[] = {s2_113938, Value(1.0), p_113939, Value(0.0), null}; invoke(t277127, NM(307), SITE(184444), t277128, uint32_t(5)); }); });
if (!truthy(o_113945)) {
continue;
}
(void)({ const Value t277129 = global(NM(50), SITE(184445)); ({ const Value t277130[] = {o_113945, made(SHAPE(2775), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t277131[] = {o_113945}; call(G.halfOf_1700, undefined, t277131, uint32_t(1)); })))), ({ const Value t277132[] = {o_113945}; call(G.weight_5616, undefined, t277132, uint32_t(1)); }), Value(0.0), s2_113938, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t277133 = self; invoke(t277133, NM(1383), SITE(184446), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t277129, NM(55), SITE(184447), t277130, uint32_t(2)); }); });
if (truthy(({ const double t277134 = left_113943; !truthy(t277134) ? Value(t277134) : Value(!truthy(get(o_113945, NM(834), SITE(184448)))); }))) {
{
(void)({ const double t277135 = left_113943; set(o_113945, NM(776), Value(t277135), SITE(184449)); t277135; });
(void)({ const Value t277136 = o_113945; const Value t277138 = get(t277136, NM(159), SITE(184450)); const double t277139 = (num(t277138) * 1.08); set(t277136, NM(159), Value(t277139), SITE(184451)); t277139; });
(void)({ const Value t277140 = o_113945; const Value t277142 = get(t277140, NM(116), SITE(184452)); const double t277143 = (num(t277142) * 1.12); set(t277140, NM(116), Value(t277143), SITE(184453)); t277143; });
(void)({ const Value t277144 = o_113945; const Value t277146 = get(t277144, NM(735), SITE(184454)); const double t277147 = (num(t277146) * 1.1); set(t277144, NM(735), Value(t277147), SITE(184455)); t277147; });
(void)({ const bool t277148 = true; set(o_113945, NM(4287), Value(t277148), SITE(184456)); t277148; });
(void)({ const double t277150 = (14.0 + (14.0 * num(({ const Value t277149 = self; invoke(t277149, NM(1383), SITE(184457), nullptr, uint32_t(0)); })))); set(o_113945, NM(528), Value(t277150), SITE(184458)); t277150; });
}
}
(void)({ const Value t277155 = ({ const Value t277154 = ({ const Value t277153 = ({ const Value t277151 = X_113935; ({ const Value t277152[] = {get(o_113945, NM(776), SITE(184459)), Value(x_113941)}; invoke(t277151, NM(8), SITE(184460), t277152, uint32_t(2)); }); }); set(o_113945, NM(865), t277153, SITE(184461)); t277153; }); set(o_113945, NM(8), t277154, SITE(184462)); t277154; }); set(o_113945, NM(428), t277155, SITE(184463)); t277155; });
(void)({ const double t277157 = ({ Value t277156 = get(o_113945, NM(8), SITE(184464)); (num(t277156) / G.LANE_288); }); set(o_113945, NM(81), Value(t277157), SITE(184465)); t277157; });
(void)({ const Value t277162 = ({ const Value t277158 = T6_113944; ({ const Value t277159[] = {o_113945, ({ const Value t277160 = get(T6_113944, NM(474), SITE(184466)); ({ const Value t277161[] = {s2_113938}; invoke(t277160, NM(81), SITE(184467), t277161, uint32_t(1)); }); })}; invoke(t277158, NM(1513), SITE(184468), t277159, uint32_t(2)); }); }); set(o_113945, NM(296), t277162, SITE(184469)); t277162; });
}
}
return undefined;
}
// tease 171031
Value w20041(const Call& c) { (void)c;      
return TX(14942);
}
// log 171218
Value w20098(const Call& c) { (void)c;     Value x_114342 = c[0]; Value k_114343 = c[1]; 
return glue({TX(15174), (equal(k_114343, TX(15157)) ? TX(15175) : TX(15176)), (truthy(get(get(x_114342, NM(116), SITE(185911)), NM(845), SITE(185912))) ? TX(15177) : TX(2))});
}
// log 171335
Value w20132(const Call& c) { (void)c;     Value x_114375 = c[0]; Value k_114376 = c[1]; 
return (equal(k_114376, TX(3238)) ? TX(15347) : glue({TX(15348), element(made(SHAPE(2795), {TX(15349), TX(15350), TX(15351)}), k_114376)}));
}
// lines 171435
Value w20168(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(15423), TX(606)}), listed({TX(2), TX(15424)}), listed({TX(2651), TX(15425), TX(606)})});
}
// function 171894
Value w20311(const Call& c) { (void)c;     Value x_114547 = c[0]; 
return ({ const Value t278483 = ({ Value t278481; t278481 = ({ const Value t278482 = get(x_114547, NM(116), SITE(186228)); if (t278482.none()) goto L278480; get(t278482, NM(100), SITE(186229)); }); L278480: t278481; }); truthy(t278483) ? t278483 : Value(less(get(x_114547, NM(126), SITE(186230)), Value(19.0), 1)); });
}
// row7 172401
Value w20339(const Call& c) { (void)c;     Value good2_114594 = c[0]; Value tired2_114595 = c[1]; Value eng_114596 = c[2]; Value box11_114597 = c[3]; Value clu_114598 = c[4]; Value tur_114599 = c[5]; Value tyre3_114600 = c[6]; Value tier2_114601 = c[7]; Value year_114602 = c[8]; Value kind3_114603 = c[9]; Value own9_114604 = c[10]; Value wear5_114605 = c[11]; Value fd_114606 = c[12]; Value gain2_114607 = c[13]; 
return made(SHAPE(2804), {good2_114594, tired2_114595, eng_114596, box11_114597, clu_114598, tur_114599, tyre3_114600, tier2_114601, year_114602, kind3_114603, own9_114604, wear5_114605, fd_114606, gain2_114607});
}
// carName 172480
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value i_114608 = c[0]; 
return ({ const Value t278528 = ({ Value t278526; t278526 = ({ const Value t278527 = element(G.T5_5721, i_114608); if (t278527.none()) goto L278525; get(t278527, NM(91), SITE(186260)); }); L278525: t278526; }); truthy(t278528) ? t278528 : add(TX(15906), i_114608); });
}
// edgeOf4 172593
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value id_114645 = c[0]; Value m3_114646 = c[1]; Value s2_114647 = c[2]; 
return Value(({ double t278606 = ({ double t278604 = (num(element(G.EDGE7_5770, id_114645)) - 0.08); (t278604 + (0.07 * num(({ const Value t278603 = get(m3_114646, NM(2375), SITE(186291)); truthy(t278603) ? t278603 : Value(0.0); })))); }); (t278606 + (0.02 * Jmin(6.0, num(({ const Value t278605 = get(get(s2_114647, NM(2142), SITE(186292)), NM(1587), SITE(186293)); truthy(t278605) ? t278605 : Value(0.0); }))))); }));
}
// bodyBill 172716
Value w20392(const Call& c) { Globals& G = *now_; (void)c;     Value i_114699 = c[0]; Value points_114700 = c[1]; 
return Value(Jmax(120.0, (((num(points_114700) * ({ Value t278686 = get(element(G.CARS6_5716, i_114699), NM(2245), SITE(186354)); (num(t278686) - num(get(element(G.CARS6_5716, i_114699), NM(2246), SITE(186355)))); })) / 55.0) * 1.9)));
}
// function 172763
Value w20412(const Call& c) { (void)c;     Value l2_114748 = c[0]; 
return Value(!looseEqual(get(l2_114748, NM(2089), SITE(186426)), null));
}
// function 173259
Value w20501(const Call& c) { (void)c;     Value x_114890 = c[0]; Value y_114891 = c[1]; 
return Value((num(x_114890) - num(y_114891)));
}
// level 174248
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115235 = c[0]; Value v_115236 = c[1]; 
(void)({ const Value t280356[] = {s2_115235}; call(G.free2_5893, undefined, t280356, uint32_t(1)); });
(void)({ const Value t280358 = ({ const Value t280357[] = {Value(num(v_115236)), Value(0.0), Value(4.0)}; call(G.clamp40_5701, undefined, t280357, uint32_t(3)); }); set(s2_115235, NM(702), t280358, SITE(187619)); t280358; });
return undefined;
}
// weekSum 174267
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115258 = c[0]; 
Value n3_115259 = get(f5843(s2_115258), NM(2267), SITE(187648));
return ({ const Value t280394 = listed({listed({TX(3914), Value((num(n3_115259) * num(({ const Value t280391[] = {s2_115258}; call(G.shiftPay_5818, undefined, t280391, uint32_t(1)); }))))}), listed({TX(3352), Value((truthy(get(s2_115258, NM(2174), SITE(187652))) ? (-Jround(({ Value t280393 = get(get(s2_115258, NM(2174), SITE(187649)), NM(12), SITE(187650)); Jmin(num(t280393), num(({ const Value t280392[] = {get(s2_115258, NM(2174), SITE(187651))}; call(G.weekly_5907, undefined, t280392, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3879), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115258, NM(1508), SITE(187653)), SITE(187654))) - 1.0))))})}); ({ const Value t280395[] = {Value(function(w20696, "", 1, {}, 2))}; invoke(t280394, NM(70), SITE(187655), t280395, uint32_t(1)); }); });
}
// gapText 174934
Value w20730(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115327 = c[0]; Value t_115328 = c[1]; Value e_115329 = c[2]; 
double v_115330 = (truthy(get(t_115328, NM(2022), SITE(187764))) ? (num(get(t_115328, NM(2022), SITE(187760))) / 3.6) : (truthy(get(t_115328, NM(2089), SITE(187763))) ? ({ double t280525 = (1.45 * num(({ Value t280524 = G.DISTM_5936; element(t280524, get(e_115329, NM(1450), SITE(187761))); }))); (t280525 / num(get(t_115328, NM(2089), SITE(187762)))); }) : 40.0)); double cm_115331 = Jround(((num(m3_115327) * v_115330) * 100.0));
return ((cm_115331 < 6.0) ? TX(16234) : ((cm_115331 < 100.0) ? glue({Value(cm_115331), TX(16235)}) : ({ const Value t280526[] = {get(e_115329, NM(495), SITE(187765)), TX(16236), TX(16237)}; call(G.by2_5733, undefined, t280526, uint32_t(3)); })));
}
// dials 175265
Value w20739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115344 = c[0]; Value c2_115345 = c[1]; 
Value l_115346 = ({ const Value t280562[] = {c2_115345}; call(G.tuneLimits_5931, undefined, t280562, uint32_t(1)); }); Value o_115347 = Value(array());
for (Walk t280563(listed({listed({TX(4819), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5267)}), listed({TX(5225), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5399)})})); t280563.next();) { const Value t280564 = listOf(t280563.now()); Value k_115348 = element(t280564, 0.0); Value list5_115349 = element(t280564, 1.0); Value name_115350 = element(t280564, 2.0);
if (({ Value t280565 = element(element(l_115346, k_115348), 1.0); less(t280565, Value((equal(k_115348, TX(4819)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t280566(list5_115349); t280566.next();) { Value v_115351 = t280566.now();
if (!equal(({ const Value t280570 = ({ Value t280568; t280568 = ({ const Value t280569 = get(c2_115345, NM(76), SITE(187800)); if (t280569.none()) goto L280567; element(t280569, k_115348); }); L280567: t280568; }); !t280570.none() ? t280570 : Value((equal(k_115348, TX(4819)) ? 0.0 : 1.0)); }), v_115351)) {
(void)({ const Value t280571 = o_115347; ({ const Value t280572[] = {({ const Value t280573[] = {glue({name_115350, TX(67), ((equal(k_115348, TX(4819)) && !truthy(v_115351)) ? TX(3559) : add(Value(Jround((num(v_115351) * 100.0))), TX(5111)))}), listed({TX(3008), get(c2_115345, NM(80), SITE(187801)), k_115348, v_115351}), made(SHAPE(850), {(equal(k_115348, TX(4819)) ? (less(v_115351, Value(0.2), 1) ? TX(16243) : (truthy(v_115351) ? TX(16244) : TX(2))) : (less(v_115351, Value(1.1), 1) ? TX(16245) : TX(2)))})}; call(G.ch_5962, undefined, t280573, uint32_t(3)); })}; invoke(t280571, NM(2), SITE(187802), t280572, uint32_t(1)); }); });
}
}
}
}
}
return o_115347;
}
// function 175497
Value w20801(const Call& c) { (void)c;   const Value id_115487 = c.fn->held_()[0];  Value c3_115497 = c[0]; 
return Value(({ Value t281261 = get(c3_115497, NM(80), SITE(188543)); equal(t281261, Value(num(id_115487))); }));
}
// function 175565
Value w20867(const Call& c) { (void)c;     Value x_115602 = c[0]; 
return ({ const Value t281767 = ({ const Value t281763 = ({ const Value t281762 = get(x_115602, NM(806), SITE(189027)); !truthy(t281762) ? t281762 : Value(!truthy(get(get(x_115602, NM(806), SITE(189028)), NM(1119), SITE(189029)))); }); !truthy(t281763) ? t281763 : Value(!truthy(get(get(x_115602, NM(806), SITE(189030)), NM(127), SITE(189031)))); }); !truthy(t281767) ? t281767 : ({ const bool t281766 = !truthy(get(get(x_115602, NM(302), SITE(189032)), NM(442), SITE(189033))); t281766 ? Value(t281766) : ({ const Value t281764 = regex(TX(16301), ""); ({ const Value t281765[] = {get(get(x_115602, NM(302), SITE(189034)), NM(442), SITE(189035))}; invoke(t281764, NM(72), SITE(189036), t281765, uint32_t(1)); }); }); }); });
}
// bank 175610
Value w20898(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115661 = c[0]; 
Value bad_115662 = ({ const Value t281985[] = {s2_115661}; call(G.hopeless_5903, undefined, t281985, uint32_t(1)); });
return made(SHAPE(2898), {TX(3352), TX(3963), glue({(truthy(get(s2_115661, NM(2174), SITE(189287))) ? glue({TX(16668), ({ const Value t281986[] = {get(get(s2_115661, NM(2174), SITE(189283)), NM(12), SITE(189284))}; call(G.money_5705, undefined, t281986, uint32_t(1)); }), TX(16669), ({ const Value t281987[] = {({ const Value t281988[] = {get(s2_115661, NM(2174), SITE(189285))}; call(G.weekly_5907, undefined, t281988, uint32_t(1)); })}; call(G.money_5705, undefined, t281987, uint32_t(1)); }), TX(16670)}) : (less(get(s2_115661, NM(2105), SITE(189286)), Value(0.0), 0) ? TX(16671) : TX(16672)))}), G.SCREENS_5965, ({ Arr* t281989 = array(3); spread(t281989, ({ const Value t281990[] = {s2_115661}; call(G.base9_5966, undefined, t281990, uint32_t(1)); })); t281989->push(listed({TX(16673), ({ const Value t281991[] = {({ const Value t281992[] = {({ const Value t281993 = get(s2_115661, NM(1508), SITE(189288)); ({ const Value t281994[] = {Value(function(w20899, "", 1, {s2_115661}, 2))}; invoke(t281993, NM(16), SITE(189289), t281994, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t281992, uint32_t(1)); })}; call(G.money_5705, undefined, t281991, uint32_t(1)); })})); spread(t281989, ({ const Value t281999 = ({ const Value t281997 = ({ const Value t281995 = global(NM(50), SITE(189290)); ({ const Value t281996[] = {get(s2_115661, NM(2163), SITE(189291))}; invoke(t281995, NM(71), SITE(189292), t281996, uint32_t(1)); }); }); ({ const Value t281998[] = {Value(function(w20900, "", 1, {}, 2))}; invoke(t281997, NM(70), SITE(189293), t281998, uint32_t(1)); }); }); ({ const Value t282000[] = {Value(function(w20901, "", 1, {}, 2))}; invoke(t281999, NM(16), SITE(189294), t282000, uint32_t(1)); }); })); Value{t281989}; }), listed({made(SHAPE(848), {TX(16674), (less(get(s2_115661, NM(2105), SITE(189295)), Value(0.0), 0) ? TX(16675) : TX(2)), ({ Arr* t282001 = array(4); spread(t282001, (less(get(s2_115661, NM(2105), SITE(189300)), Value(0.0), 0) ? listed({({ const Value t282002[] = {TX(16676), listed({TX(16677)}), made(SHAPE(2899), {Value(((-num(get(s2_115661, NM(2105), SITE(189296)))) + 500.0)), glue({TX(16678), ({ const Value t282003[] = {({ Value t282008 = ({ const Value t282007 = ({ Value t282005; t282005 = ({ const Value t282006 = get(s2_115661, NM(2174), SITE(189297)); if (t282006.none()) goto L282004; get(t282006, NM(12), SITE(189298)); }); L282004: t282005; }); truthy(t282007) ? t282007 : Value(0.0); }); add(t282008, Value((((-num(get(s2_115661, NM(2105), SITE(189299)))) + 500.0) * 1.12))); })}; call(G.money_5705, undefined, t282003, uint32_t(1)); }), TX(2883)}), Value(true)})}; call(G.ch_5962, undefined, t282002, uint32_t(3)); })}) : Value(array()))); spread(t282001, (truthy(({ const Value t282015 = get(s2_115661, NM(2174), SITE(189306)); !truthy(t282015) ? t282015 : Value(less(get(s2_115661, NM(2105), SITE(189307)), Value(0.0), 1)); })) ? ({ const Value t282013 = ({ const Value t282011 = ({ Arr* t282009 = array(1); spread(t282009, ({ const Value t282010[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_115661, NM(2174), SITE(189301)), NM(12), SITE(189302)))))})}; construct(global(NM(306), SITE(189303)), t282010, uint32_t(1)); })); Value{t282009}; }); ({ const Value t282012[] = {Value(function(w20902, "", 1, {s2_115661}, 2))}; invoke(t282011, NM(70), SITE(189304), t282012, uint32_t(1)); }); }); ({ const Value t282014[] = {Value(function(w20903, "", 1, {s2_115661}, 2))}; invoke(t282013, NM(16), SITE(189305), t282014, uint32_t(1)); }); }) : Value(array()))); spread(t282001, (truthy(({ const Value t282019 = get(s2_115661, NM(2174), SITE(189309)); truthy(t282019) ? t282019 : Value(less(get(s2_115661, NM(2105), SITE(189310)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t282017 = ({ const Value t282016[] = {s2_115661}; call(G.loanSizes_5908, undefined, t282016, uint32_t(1)); }); ({ const Value t282018[] = {Value(function(w20904, "", 1, {s2_115661}, 2))}; invoke(t282017, NM(16), SITE(189308), t282018, uint32_t(1)); }); }))); spread(t282001, (truthy(bad_115662) ? listed({({ const Value t282020[] = {TX(16679), listed({TX(3232)}), made(SHAPE(850), {TX(16680)})}; call(G.ch_5962, undefined, t282020, uint32_t(3)); })}) : Value(array()))); Value{t282001}; })}), made(SHAPE(848), {TX(16681), glue({(({ Value t282022 = get(s2_115661, NM(2272), SITE(189315)); less(t282022, ({ const Value t282021[] = {s2_115661}; call(G.stamp2_5819, undefined, t282021, uint32_t(1)); }), 1); }) ? TX(16682) : (truthy(get(s2_115661, NM(2270), SITE(189314))) ? glue({get(s2_115661, NM(2271), SITE(189311)), TX(16683), (less(get(s2_115661, NM(2271), SITE(189312)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16684), Value(Jround(((Jpow(1.45, num(get(s2_115661, NM(2270), SITE(189313)))) - 1.0) * 100.0))), TX(16685)}) : TX(16686)))}), Value(array())}), made(SHAPE(873), {Value(1.0), TX(16687), ({ Value t282023 = G.LEVELNAME_5760; element(t282023, get(s2_115661, NM(702), SITE(189316))); }), TX(16688), ({ const Value t282024 = G.LEVELNAME_5760; ({ const Value t282025[] = {Value(function(w20905, "", 2, {s2_115661}, 2))}; invoke(t282024, NM(16), SITE(189317), t282025, uint32_t(1)); }); })})})});
}
// way 175716
Value w20942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115736 = c[0]; const Value t282146 = c[1]; needObject(t282146); Value began_115737 = get(t282146, NM(3055), SITE(189449)); Value held6_115738 = get(t282146, NM(1567), SITE(189450)); Value done2_115739 = get(t282146, NM(1072), SITE(189451)); 
const Value t282147 = get(self, NM(3849), SITE(189452)); needObject(t282147); Value S44_115740 = get(t282147, NM(846), SITE(189453)); Value l_115741 = ({ const Value t282149 = ({ Value t282148 = G.LEVELS3_4795; element(t282148, get(run9_115736, NM(702), SITE(189454))); }); truthy(t282149) ? t282149 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282150 = self; ({ const Value t282151[] = {made(SHAPE(2904), {Value(true), made(SHAPE(1224), {get(run9_115736, NM(702), SITE(189455))}), get(run9_115736, NM(91), SITE(189456)), get(run9_115736, NM(1137), SITE(189457)), began_115737, held6_115738, done2_115739, Value(2.0), Value(84.0)})}; invoke(t282150, NM(137), SITE(189458), t282151, uint32_t(1)); }); });
(void)({ const Value t282152 = get(run9_115736, NM(702), SITE(189459)); set(S44_115740, NM(702), t282152, SITE(189460)); t282152; });
(void)({ const Value t282159 = ({ Obj* t282153 = object(7); copyInto(t282153, get(l_115741, NM(76), SITE(189461))); t282153->put(NM(63), get(get(S44_115740, NM(2536), SITE(189462)), NM(63), SITE(189463))); t282153->put(NM(189), get(get(S44_115740, NM(2536), SITE(189464)), NM(189), SITE(189465))); copyInto(t282153, ({ const Value t282154 = global(NM(50), SITE(189466)); ({ const Value t282155[] = {({ const Value t282156 = G.TASTE_4794; ({ const Value t282157[] = {Value(function(w20943, "", 1, {S44_115740}, 2))}; invoke(t282156, NM(16), SITE(189467), t282157, uint32_t(1)); }); })}; invoke(t282154, NM(1380), SITE(189468), t282155, uint32_t(1)); }); })); t282153->put(NM(476), ({ const Value t282158 = get(S44_115740, NM(2571), SITE(189469)); truthy(t282158) ? t282158 : get(get(l_115741, NM(76), SITE(189470)), NM(476), SITE(189471)); })); t282153->put(NM(2537), Value(2.0)); t282153->put(NM(2345), Value(1.0)); Value{t282153}; }); set(S44_115740, NM(2536), t282159, SITE(189472)); t282159; });
(void)({ const Value t282160 = TX(2); set(S44_115740, NM(1221), t282160, SITE(189473)); t282160; });
if (!truthy(({ const Value t282161 = get(self, NM(3849), SITE(189474)); ({ const Value t282162[] = {made(SHAPE(2905), {get(run9_115736, NM(80), SITE(189475)), get(run9_115736, NM(702), SITE(189476)), lengthOf(get(get(run9_115736, NM(1139), SITE(189477)), NM(2588), SITE(189478)), SITE(189479)), get(run9_115736, NM(1139), SITE(189480))})}; invoke(t282161, NM(2528), SITE(189481), t282162, uint32_t(1)); }); }))) {
{
(void)({ const bool t282163 = true; set(get(S44_115740, NM(680), SITE(189482)), NM(143), Value(t282163), SITE(189483)); t282163; });
(void)({ const Value t282164 = self; invoke(t282164, NM(40), SITE(189484), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t282165 = true; set(get(S44_115740, NM(680), SITE(189485)), NM(220), Value(t282165), SITE(189486)); t282165; });
(void)({ Value t282167 = get(S44_115740, NM(680), SITE(189489)); ({ const Value t282166 = get(get(run9_115736, NM(1139), SITE(189487)), NM(2588), SITE(189488)); set(t282167, NM(2588), t282166, SITE(189490)); t282166; }); });
return Value(true);
}
// covered 177616
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value p_116313 = c[0]; Value t283717 = c[1]; if (t283717.undef()) t283717 = Value(object()); Value s2_116314 = t283717; 
(void)({ const Value t283718 = p_116313; ({ const Value t283719[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t283718, NM(239), SITE(191124), t283719, uint32_t(3)); }); });
for (Walk t283720(listed({Value(0.24), Value(0.92)})); t283720.next();) { Value a2_116315 = t283720.now();
{
(void)({ const Value t283721 = p_116313; ({ const Value t283722[] = {listed({listed({a2_116315, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4376), Value(0.05)}; invoke(t283721, NM(570), SITE(191125), t283722, uint32_t(3)); }); });
(void)({ const Value t283723 = p_116313; ({ const Value t283724[] = {a2_116315, Value(0.04), Value(0.04), G.IRON_6068}; invoke(t283723, NM(171), SITE(191126), t283724, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116314, NM(294), SITE(191127)))) {
{
(void)({ const Value t283725 = p_116313; ({ const Value t283726[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4376), Value(0.07)}; invoke(t283725, NM(570), SITE(191128), t283726, uint32_t(3)); }); });
(void)({ const Value t283727 = p_116313; ({ const Value t283728[] = {Value(0.58), Value(0.92), Value(function(w21190, "", 1, {}, 2))}; invoke(t283727, NM(664), SITE(191129), t283728, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t283729 = p_116313; ({ const Value t283730[] = {TX(16834), ({ const Value t283731 = p_116313; ({ const Value t283732[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16835)}), listed({Value(0.5), G.SHEET3_6067}), listed({Value(1.0), TX(6493)})}; invoke(t283731, NM(127), SITE(191130), t283732, uint32_t(7)); }); })}; invoke(t283729, NM(550), SITE(191131), t283730, uint32_t(2)); }); });
(void)({ const Value t283733[] = {p_116313, listed({TX(16836), TX(16837), TX(16838), TX(16839), TX(16840)})}; call(G.folds_6077, undefined, t283733, uint32_t(2)); });
(void)({ const Value t283734 = p_116313; ({ const Value t283735[] = {Value(0.58), Value(0.9), Value(function(w21191, "", 1, {}, 2)), Value(0.03)}; invoke(t283734, NM(664), SITE(191132), t283735, uint32_t(4)); }); });
return undefined;
}
// host 178532
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6146;
}
// function 179696
Value w21463(const Call& c) { (void)c;   const double o_116927 = num(c.fn->held_()[0]);  Value p2_116931 = c[0]; 
(void)({ const Value t285399 = p2_116931; ({ const Value t285400[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17060), Value(0.012)}; invoke(t285399, NM(117), SITE(192344), t285400, uint32_t(3)); }); });
(void)({ const Value t285401 = p2_116931; ({ const Value t285402[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4444)}; invoke(t285401, NM(61), SITE(192345), t285402, uint32_t(5)); }); });
(void)({ const Value t285403 = p2_116931; ({ const Value t285404[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_116927 > 0.3) ? TX(16901) : TX(16756))}; invoke(t285403, NM(171), SITE(192346), t285404, uint32_t(4)); }); });
(void)({ const Value t285405 = p2_116931; ({ const Value t285406[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17061), Value(0.005)}; invoke(t285405, NM(117), SITE(192347), t285406, uint32_t(3)); }); });
(void)({ const Value t285407 = p2_116931; ({ const Value t285408[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4204)}; invoke(t285407, NM(171), SITE(192348), t285408, uint32_t(4)); }); });
if ((o_116927 > 0.3)) {
{
(void)({ const Value t285409 = p2_116931; ({ const Value t285410[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_116927))}; invoke(t285409, NM(524), SITE(192349), t285410, uint32_t(5)); }); });
(void)({ const Value t285411 = p2_116931; ({ const Value t285412[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_116927)), Value(1.6)}; invoke(t285411, NM(524), SITE(192350), t285412, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179906
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117011 = c[0]; 
const Value t285602 = c2_117011; needObject(t285602); Value P15_117012 = get(t285602, NM(876), SITE(192546)); double x_117013 = (num(get(P15_117012, NM(715), SITE(192547))) - 0.9); Value g_117014 = ({ const Value t285603[] = {TX(4643), ({ const Value t285604[] = {P15_117012}; call(G.door3_6182, undefined, t285604, uint32_t(1)); })}; construct(G.Way2_6032, t285603, uint32_t(2)); }); Value h4_117015 = ({ const Value t285605[] = {TX(3153), get(P15_117012, NM(715), SITE(192548))}; construct(G.Way2_6032, t285605, uint32_t(2)); });
(void)({ const Value t285608 = ({ const Value t285606 = g_117014; ({ const Value t285607[] = {Value(Jmax((x_117013 - 0.35), num(add(get(P15_117012, NM(12), SITE(192549)), Value(0.42))))), Value(0.8), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t285606, NM(1127), SITE(192550), t285607, uint32_t(3)); }); }); ({ const Value t285609[] = {Value(1.0)}; invoke(t285608, NM(169), SITE(192551), t285609, uint32_t(1)); }); });
Value t0_117016 = get(g_117014, NM(174), SITE(192552));
(void)({ const Value t285616 = ({ const Value t285614 = ({ const Value t285612 = ({ const Value t285610 = g_117014; ({ const Value t285611[] = {TX(497), Value(3.0)}; invoke(t285610, NM(1131), SITE(192553), t285611, uint32_t(2)); }); }); ({ const Value t285613[] = {TX(1209), Value(3.4)}; invoke(t285612, NM(1131), SITE(192554), t285613, uint32_t(2)); }); }); ({ const Value t285615[] = {TX(272), Value(1.6)}; invoke(t285614, NM(1131), SITE(192555), t285615, uint32_t(2)); }); }); ({ const Value t285617[] = {TX(1261), Value(1.6)}; invoke(t285616, NM(1131), SITE(192556), t285617, uint32_t(2)); }); });
Value t1_117017 = get(g_117014, NM(174), SITE(192557));
(void)({ const Value t285621 = ({ const Value t285618 = g_117014; ({ const Value t285619[] = {({ const Value t285620[] = {P15_117012}; call(G.door3_6182, undefined, t285620, uint32_t(1)); }), Value(1.0), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t285618, NM(1127), SITE(192558), t285619, uint32_t(3)); }); }); ({ const Value t285622[] = {Value(1.0)}; invoke(t285621, NM(101), SITE(192559), t285622, uint32_t(1)); }); });
(void)({ const Value t285635 = ({ const Value t285633 = ({ const Value t285631 = ({ const Value t285629 = ({ const Value t285627 = ({ const Value t285625 = ({ const Value t285623 = h4_117015; ({ const Value t285624[] = {Value((num(t0_117016) - 0.2))}; invoke(t285623, NM(1142), SITE(192560), t285624, uint32_t(1)); }); }); ({ const Value t285626[] = {Value((-1.0))}; invoke(t285625, NM(169), SITE(192561), t285626, uint32_t(1)); }); }); ({ const Value t285628[] = {TX(1396), Value(3.0)}; invoke(t285627, NM(1131), SITE(192562), t285628, uint32_t(2)); }); }); ({ const Value t285630[] = {TX(117), Value(1.6)}; invoke(t285629, NM(1131), SITE(192563), t285630, uint32_t(2)); }); }); ({ const Value t285632[] = {TX(1383), Value(1.8)}; invoke(t285631, NM(1131), SITE(192564), t285632, uint32_t(2)); }); }); ({ const Value t285634[] = {TX(1209), Value(2.4)}; invoke(t285633, NM(1131), SITE(192565), t285634, uint32_t(2)); }); }); invoke(t285635, NM(101), SITE(192566), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {({ const Value t285636[] = {g_117014, h4_117015}; call(G.longest_6033, undefined, t285636, uint32_t(2)); }), listed({listed({add(t0_117016, Value(0.3)), TX(4643), TX(17086)}), listed({add(t0_117016, Value(6.8)), TX(4643), TX(17087)})}), listed({listed({add(t0_117016, Value(5.9)), TX(17088), Value(0.0), Value(0.2), add(t0_117016, Value(10.0))})}), Value(function(w21501, "at", 1, {g_117014, t0_117016, t1_117017, Value(x_117013), P15_117012, h4_117015}, 0))});
}
// function 179916
Value w21502(const Call& c) { (void)c;   const Value a2_117021 = c.fn->held_()[0]; const Value t_117018 = c.fn->held_()[1]; const Value run9_117020 = c.fn->held_()[2]; const Value t1_117017 = c.fn->held_()[3];  Value p_117022 = c[0]; 
return ({ const Value t285642 = p_117022; ({ const Value t285643[] = {a2_117021, Value(0.0), Value(function(w21503, "", 1, {t_117018, run9_117020}, 2)), Value(0.0), Value((less(t_117018, t1_117017, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t285642, NM(664), SITE(192572), t285643, uint32_t(6)); }); });
}
// at 179934
Value w21505(const Call& c) { (void)c;   const Value g_117028 = c.fn->held_()[0]; const Value h4_117029 = c.fn->held_()[1]; const Value t1_117032 = c.fn->held_()[2];  Value t_117033 = c[0]; 
Value m3_117034 = ({ const Value t285677 = g_117028; ({ const Value t285678[] = {t_117033}; invoke(t285677, NM(81), SITE(192591), t285678, uint32_t(1)); }); });
return made(SHAPE(2950), {({ const Value t285679 = h4_117029; ({ const Value t285680[] = {t_117033}; invoke(t285679, NM(81), SITE(192592), t285680, uint32_t(1)); }); }), listed({m3_117034}), (truthy(({ const bool t285681 = less(t_117033, t1_117032, 3); !t285681 ? Value(t285681) : m3_117034; })) ? listed({Value(function(w21506, "", 1, {m3_117034}, 2))}) : Value(array()))});
}
// function 179936
Value w21507(const Call& c) { (void)c;     Value p2_117036 = c[0]; 
for (Walk t285684(listed({Value((-0.12)), Value(0.12)})); t285684.next();) { Value a2_117037 = t285684.now();
(void)({ const Value t285685 = p2_117036; ({ const Value t285686[] = {listed({listed({Value((-1.05)), a2_117037}), listed({Value(1.05), a2_117037})}), TX(4611), Value(0.03)}; invoke(t285685, NM(570), SITE(192595), t285686, uint32_t(3)); }); });
}
{ double n3_117038 = 0.0;
for (; (n3_117038 < 8.0); (n3_117038 = (n3_117038 + 1.0))) {
(void)({ const Value t285688 = p2_117036; ({ const Value t285689[] = {Value(((-0.9) + (n3_117038 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1900)}; invoke(t285688, NM(61), SITE(192596), t285689, uint32_t(5)); }); });
} }
return undefined;
}
// shadesOn 180169
Value w21561(const Call& c) { (void)c;     Value p_117139 = c[0]; Value t285989 = c[1]; if (t285989.undef()) t285989 = Value(1.0); Value s2_117140 = t285989; 
(void)({ const Value t285990 = p_117139; ({ const Value t285991[] = {Value(((-0.07) * num(s2_117140))), Value(0.0), Value((0.06 * num(s2_117140))), Value((0.034 * num(s2_117140))), TX(14576), Value(0.0), Value(0.01)}; invoke(t285990, NM(61), SITE(192794), t285991, uint32_t(7)); }); });
(void)({ const Value t285992 = p_117139; ({ const Value t285993[] = {Value((0.01 * num(s2_117140))), Value(0.0), Value((0.06 * num(s2_117140))), Value((0.034 * num(s2_117140))), TX(14576), Value(0.0), Value(0.01)}; invoke(t285992, NM(61), SITE(192795), t285993, uint32_t(7)); }); });
(void)({ const Value t285994 = p_117139; ({ const Value t285995[] = {listed({listed({Value(((-0.07) * num(s2_117140))), Value((0.03 * num(s2_117140)))}), listed({Value((0.07 * num(s2_117140))), Value((0.03 * num(s2_117140)))})}), TX(14576), Value((0.008 * num(s2_117140)))}; invoke(t285994, NM(117), SITE(192796), t285995, uint32_t(3)); }); });
return undefined;
}
// function 180361
Value w21588(const Call& c) { (void)c;     Value c2_117222 = c[0]; 
{ double n3_117223 = 0.0;
for (; (n3_117223 < 9.0); (n3_117223 = (n3_117223 + 1.0))) {
{
Value u_117224 = ({ Value t286300 = get(c2_117222, NM(174), SITE(192970)); f417(t286300, 0.05, n3_117223, Value(9.0), undefined); });
(void)({ const Value t286301 = get(c2_117222, NM(124), SITE(192971)); ({ const Value t286302[] = {({ const Value t286303 = c2_117222; ({ const Value t286304[] = {Value(({ double t286307 = ({ double t286305 = (num(get(get(c2_117222, NM(876), SITE(192972)), NM(186), SITE(192973))) - 0.9); (t286305 + (n3_117223 * 0.22)); }); (t286307 + (0.1 * std::sin(num(({ Value t286306 = get(c2_117222, NM(174), SITE(192974)); add(t286306, Value(n3_117223)); }))))); }))}; invoke(t286303, NM(477), SITE(192975), t286304, uint32_t(1)); }); }), Value(({ Value t286309 = get(get(c2_117222, NM(789), SITE(192976)), NM(8), SITE(192977)); (num(t286309) - ({ double t286308 = (0.4 + (num(u_117224) * 1.7)); (t286308 * num(get(get(c2_117222, NM(789), SITE(192978)), NM(152), SITE(192979)))); })); })), Value(function(w21589, "", 1, {u_117224}, 2))}; invoke(t286301, NM(81), SITE(192980), t286302, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180568
Value w21624(const Call& c) { (void)c;   const double top3_117349 = num(c.fn->held_()[0]);  Value q2_117359 = c[0]; 
return Value(less(element(q2_117359, 1.0), Value((top3_117349 - 0.06)), 1));
}
// begin 183026
Value w21911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118105 = c[0]; Value v_118106 = c[1]; 
Value lag_118107 = ({ const Value t288366 = ({ const Value t288365 = get(c2_118105, NM(4398), SITE(194521)); truthy(t288365) ? t288365 : get(c2_118105, NM(4399), SITE(194522)); }); truthy(t288366) ? t288366 : Value(0.0); }); double w_118108 = (({ Value t288368 = ({ const Value t288367 = v_118106; invoke(t288367, NM(2966), SITE(194523), nullptr, uint32_t(0)); }); (num(t288368) - num(get(get(v_118106, NM(806), SITE(194524)), NM(140), SITE(194525)))); }) - num(lag_118107)); Value g_118109 = ({ const Value t288369 = c2_118105; invoke(t288369, NM(4041), SITE(194526), nullptr, uint32_t(0)); }); Value p_118110 = ({ Value t288371; t288371 = ({ const Value t288372 = c2_118105; const Value t288373 = get(t288372, NM(4051), SITE(194527)); if (t288373.none()) goto L288370; call(t288373, t288372, nullptr, uint32_t(0)); }); L288370: t288371; }); Value s2_118111 = ({ const Value t288374 = c2_118105; invoke(t288374, NM(4046), SITE(194528), nullptr, uint32_t(0)); }); double from4_118112 = Jmax(0.0, (-w_118108)); Value a2_118113 = add(get(c2_118105, NM(4023), SITE(194529)), Value(Jmax(0.0, w_118108)));
(void)({ const Value t288377 = ({ const Value t288375 = get(self, NM(4395), SITE(194530)); ({ const Value t288376[] = {get(v_118106, NM(126), SITE(194531))}; invoke(t288375, NM(75), SITE(194532), t288376, uint32_t(1)); }); }); set(s2_118111, NM(1781), t288377, SITE(194533)); t288377; });
if (truthy(get(get(v_118106, NM(806), SITE(194534)), NM(1144), SITE(194535)))) {
{
(void)({ const bool t288378 = true; set(s2_118111, NM(1144), Value(t288378), SITE(194536)); t288378; });
(void)({ const Value t288379 = get(get(v_118106, NM(806), SITE(194539)), NM(1144), SITE(194540)); const Value t288380 = listOf(t288379); ({ const Value t288381 = element(t288380, 0.0); set(s2_118111, NM(4055), t288381, SITE(194537)); t288381; }); ({ const Value t288382 = element(t288380, 1.0); set(s2_118111, NM(4056), t288382, SITE(194538)); t288382; }); t288379; });
}
}
if ((!truthy(get(get(v_118106, NM(806), SITE(194541)), NM(1144), SITE(194542))) && less(Value(from4_118112), get(get(v_118106, NM(806), SITE(194543)), NM(103), SITE(194544)), 3))) {
{
(void)({ const bool t288383 = true; set(v_118106, NM(1135), Value(t288383), SITE(194545)); t288383; });
(void)({ const Value t288384 = null; set(v_118106, NM(1061), t288384, SITE(194546)); t288384; });
return undefined;
}
}
Value mid6_118114 = ({ const bool t288385 = (from4_118112 > 0.02); t288385 ? Value(t288385) : get(get(v_118106, NM(806), SITE(194547)), NM(1144), SITE(194548)); });
(void)({ const Value t288386 = get(g_118109, NM(870), SITE(194549)); ({ const Value t288387[] = {(truthy(mid6_118114) ? Value(0.0) : get(v_118106, NM(739), SITE(194550))), a2_118113}; invoke(t288386, NM(4048), SITE(194551), t288387, uint32_t(2)); }); });
if (truthy(mid6_118114)) {
(void)({ const Value t288388 = get(g_118109, NM(870), SITE(194552)); ({ const Value t288389[] = {get(v_118106, NM(739), SITE(194553)), add(a2_118113, Value(0.03))}; invoke(t288388, NM(4049), SITE(194554), t288389, uint32_t(2)); }); });
}
if (truthy(get(get(v_118106, NM(171), SITE(194555)), NM(1499), SITE(194556)))) {
{
Value f3_118116 = ({ const Value t288390 = c2_118105; invoke(t288390, NM(4042), SITE(194557), nullptr, uint32_t(0)); });
(void)({ const Value t288391 = TX(14426); set(f3_118116, NM(199), t288391, SITE(194558)); t288391; });
(void)({ Value t288393 = get(f3_118116, NM(4043), SITE(194561)); ({ const double t288392 = ((5200.0 * (1.0 - num(get(get(v_118106, NM(171), SITE(194559)), NM(1499), SITE(194560))))) + 700.0); set(t288393, NM(114), Value(t288392), SITE(194562)); t288392; }); });
(void)({ const double t288394 = 0.5; set(get(f3_118116, NM(1253), SITE(194563)), NM(114), Value(t288394), SITE(194564)); t288394; });
(void)({ const Value t288395 = s2_118111; ({ const Value t288396[] = {f3_118116}; invoke(t288395, NM(4033), SITE(194565), t288396, uint32_t(1)); }); });
(void)({ const Value t288397 = f3_118116; ({ const Value t288398[] = {g_118109}; invoke(t288397, NM(4033), SITE(194566), t288398, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288399 = s2_118111; ({ const Value t288400[] = {g_118109}; invoke(t288399, NM(4033), SITE(194567), t288400, uint32_t(1)); }); });
}
Value to2_118115 = ({ const Value t288401 = self; ({ const Value t288402[] = {c2_118105}; invoke(t288401, NM(143), SITE(194568), t288402, uint32_t(1)); }); });
if (truthy(p_118110)) {
{
(void)({ Value t288404 = get(p_118110, NM(971), SITE(194570)); ({ const Value t288403 = get(v_118106, NM(81), SITE(194569)); set(t288404, NM(114), t288403, SITE(194571)); t288403; }); });
(void)({ const Value t288405 = g_118109; ({ const Value t288406[] = {p_118110}; invoke(t288405, NM(4033), SITE(194572), t288406, uint32_t(1)); }); });
}
}
(void)({ const Value t288408 = ({ const Value t288407 = p_118110; truthy(t288407) ? t288407 : g_118109; }); ({ const Value t288409[] = {get(to2_118115, NM(628), SITE(194573))}; invoke(t288408, NM(4033), SITE(194574), t288409, uint32_t(1)); }); });
if (truthy(get(to2_118115, NM(754), SITE(194575)))) {
(void)({ const Value t288410 = g_118109; ({ const Value t288411[] = {get(to2_118115, NM(754), SITE(194576))}; invoke(t288410, NM(4033), SITE(194577), t288411, uint32_t(1)); }); });
}
(void)({ const Value t288412 = Value(function(w21912, "", 0, {v_118106, s2_118111, g_118109, p_118110}, 2)); set(s2_118111, NM(4053), t288412, SITE(194578)); t288412; });
(void)({ const Value t288413 = s2_118111; ({ const Value t288414[] = {a2_118113, Value(from4_118112)}; invoke(t288413, NM(1139), SITE(194579), t288414, uint32_t(2)); }); });
(void)({ const Value t288415 = global(NM(50), SITE(194580)); ({ const Value t288416[] = {v_118106, made(SHAPE(3006), {s2_118111, g_118109, a2_118113, Value(from4_118112), c2_118105})}; invoke(t288415, NM(55), SITE(194581), t288416, uint32_t(2)); }); });
return undefined;
}
// function 183620
Value w21993(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118355 = c[0]; 
return ({ const Value t289554 = p2_118355; ({ const Value t289555[] = {get(G22_118305, NM(2133), SITE(195731)), Value(0.0), Value(function(w21994, "", 1, {Value(up6_118313), G22_118305}, 2))}; invoke(t289554, NM(664), SITE(195732), t289555, uint32_t(3)); }); });
}
// function 185058
Value w22232(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119058 = c.fn->held_()[0]; const double jolt_119065 = num(c.fn->held_()[1]); const Value car3_119061 = c.fn->held_()[2]; const Value c2_119057 = c.fn->held_()[3]; const double u_119062 = num(c.fn->held_()[4]); const Value T6_119059 = c.fn->held_()[5]; const Value L5_119060 = c.fn->held_()[6];  Value p2_119066 = c[0]; 
(void)({ const Value t291233 = p2_119066; ({ const Value t291234[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t291233, NM(239), SITE(197057), t291234, uint32_t(4)); }); });
double door5_119067 = ({ Value t291237 = ({ const Value t291235[] = {t_119058, Value(3.35), Value(3.75)}; call(G.st3_6391, undefined, t291235, uint32_t(3)); }); (num(t291237) - num(({ const Value t291236[] = {t_119058, Value((G.SIT2_6413 + 0.1)), Value((G.SIT2_6413 + 0.35))}; call(G.st3_6391, undefined, t291236, uint32_t(3)); }))); }); bool sat_119068 = less(t_119058, Value(G.SIT2_6413), 1);
(void)({ const Value t291238[] = {p2_119066, Value(0.0), Value(0.0), Value(function(w22233, "", 2, {Value(jolt_119065), car3_119061, Value(door5_119067), Value(sat_119068), c2_119057}, 2))}; call(G.px2_6398, undefined, t291238, uint32_t(4)); });
if (((u_119062 < 1.0) || less(t_119058, Value(G.PULL_6412), 1))) {
(void)({ const Value t291239[] = {p2_119066, Value((less(t_119058, Value(0.0), 2) ? 0.0 : u_119062)), T6_119059}; call(G.cloth3_6420, undefined, t291239, uint32_t(3)); });
}
(void)({ const Value t291240[] = {p2_119066, c2_119057, Value(false)}; call(G.hens_6423, undefined, t291240, uint32_t(3)); });
if ((less(t_119058, Value(G.SIT2_6413), 0) && less(L5_119060, Value(0.01), 1))) {
{
Value m3_119074 = undefined;
if (less(t_119058, Value(2.75), 0)) {
{
double x_119075 = ((-1.36) - (0.28 * u_119062));
(void)(m3_119074 = made(SHAPE(3050), {Value(x_119075), Value(1.0), (less(t_119058, Value(G.PULL_6412), 0) ? TX(500) : TX(1383)), t_119058, Value((-0.04))}));
if ((u_119062 < 0.97)) {
(void)({ Value t291241 = m3_119074; f6104(t291241, Value(((-1.1) - (0.3 * u_119062))), Value(1.04), made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ const Value t291242 = TX(1209); set(m3_119074, NM(361), t291242, SITE(197058)); t291242; });
}
}
} else {
(void)(m3_119074 = ({ Value t291243 = listed({listed({Value(2.75), Value((-1.64)), TX(500)}), listed({Value(3.95), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})})}); f6103(t_119058, TX(3344), t291243, made(SHAPE(3051), {Value((-0.06))})); }));
}
if (less(t_119058, Value(3.95), 1)) {
{
Value q2_119076 = ({ const Value t291244[] = {t_119058, Value(3.95), Value(G.SIT2_6413)}; call(G.st3_6391, undefined, t291244, uint32_t(3)); });
(void)(m3_119074 = made(SHAPE(3052), {Value((1.05 + (0.2 * num(q2_119076)))), Value(((-0.06) + (0.1 * num(q2_119076)))), Value(1.0), TX(500), made(SHAPE(3053), {({ const Value t291245[] = {Value(0.9), Value(0.62), q2_119076}; call(G.mix31_6389, undefined, t291245, uint32_t(3)); }), Value((0.45 * num(q2_119076))), listed({listed({Value((0.1 + (0.2 * num(q2_119076)))), Value((0.12 * num(q2_119076)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t291246[] = {p2_119066, m3_119074, G.UNCLE_6411, T6_119059}; call(G.who2_6400, undefined, t291246, uint32_t(4)); });
}
}
if (less(L5_119060, Value(1.0), 0)) {
{
(void)({ Value t291248 = get(p2_119066, NM(7), SITE(197059)); ({ const Value t291247 = glue({TX(17485), Value((0.93 * (1.0 - num(L5_119060)))), TX(22)}); set(t291248, NM(27), t291247, SITE(197060)); t291247; }); });
(void)({ const Value t291249 = get(p2_119066, NM(7), SITE(197061)); ({ const Value t291250[] = {Value(G.D0_6416), Value(G.FLOOR4_6419), Value(({ double t291251 = G.D1_6417; (t291251 - G.D0_6416); })), Value(({ double t291252 = G.DH2_6418; (t291252 - G.FLOOR4_6419); }))}; invoke(t291249, NM(46), SITE(197062), t291250, uint32_t(4)); }); });
}
}
return undefined;
}
// function 185134
Value w22242(const Call& c) { (void)c;   const double say6_119090 = num(c.fn->held_()[0]); const Value c2_119081 = c.fn->held_()[1];  Value x_119126 = c[0]; 
return f5460(x_119126, TX(17490), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119090 * 5.0)), ((4.4 - say6_119090) * 4.0)), Value((truthy(get(c2_119081, NM(433), SITE(197096))) ? 150.0 : 128.0)));
}
// function 185432
Value w22287(const Call& c) { (void)c;     Value p2_119301 = c[0]; 
return ({ const Value t291864 = p2_119301; ({ const Value t291865[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t291864, NM(524), SITE(197438), t291865, uint32_t(6)); }); });
}
// function 185455
Value w22291(const Call& c) { (void)c;   Box* s2_119307 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119307->v = Value(Jmod((num(s2_119307->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 185512
Value w22298(const Call& c) { (void)c;     Value u_119330 = c[0]; 
return listed({Value(({ double t291905 = ((-0.046) + (num(u_119330) * 0.078)); (t291905 + (0.007 * std::sin((num(u_119330) * 31.0)))); })), Value(({ double t291908 = (0.0025 + ({ double t291907 = ({ double t291906 = (0.011 * (1.0 - (0.55 * num(u_119330)))); (t291906 + (less(u_119330, Value(0.16), 0) ? 0.008 : 0.0)); }); (t291907 * std::sin(((num(u_119330) * 31.0) + 1.2))); })); (t291908 + (0.004 * std::sin((num(u_119330) * 9.0)))); }))});
}
// clock 186134
Value w22352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292852 = self; needObject(t292852); Value x_119617 = get(t292852, NM(7), SITE(198417)); Value L5_119618 = get(t292852, NM(207), SITE(198418)); Value T6_119619 = get(t292852, NM(790), SITE(198419)); Value q2_119620 = get(L5_119618, NM(2211), SITE(198420)); Value p_119621 = ({ const Value t292853[] = {x_119617, get(q2_119620, NM(61), SITE(198421))}; construct(G.Pen5_6441, t292853, uint32_t(2)); });
(void)({ const Value t292854 = p_119621; ({ const Value t292855[] = {add(get(q2_119620, NM(7), SITE(198422)), Value(2.0)), add(get(q2_119620, NM(8), SITE(198423)), Value(3.0)), Value(function(w22353, "", 1, {}, 2))}; invoke(t292854, NM(81), SITE(198424), t292855, uint32_t(3)); }); });
(void)({ const Value t292856 = p_119621; ({ const Value t292857[] = {get(q2_119620, NM(7), SITE(198425)), get(q2_119620, NM(8), SITE(198426)), Value(function(w22354, "", 1, {T6_119619}, 2))}; invoke(t292856, NM(81), SITE(198427), t292857, uint32_t(3)); }); });
return undefined;
}
// function 187047
Value w22492(const Call& c) { (void)c;   const Value z_120126 = c.fn->held_()[0];  Value o2_120134 = c[0]; 
return ({ Value t294124 = ({ Value t294123 = element(z_120126, o2_120134); add(t294123, element(z_120126, add(o2_120134, Value(1.0)))); }); add(t294124, element(z_120126, add(o2_120134, Value(2.0)))); });
}
// bar3 187396
Value w22539(const Call& c) { (void)c;     Value p_120397 = c[0]; Value w_120398 = c[1]; Value y02_120399 = c[2]; 
(void)({ const Value t294641 = p_120397; ({ const Value t294642[] = {Value((-0.1)), Value((num(y02_120399) - 0.1)), add(w_120398, Value(0.2)), Value(((0.99 - num(y02_120399)) + 0.06)), ({ const Value t294643 = p_120397; ({ const Value t294644[] = {Value(0.0), y02_120399, Value(0.0), Value(0.95), listed({Value(0.0), TX(17844)}), listed({Value(1.0), TX(17845)})}; invoke(t294643, NM(127), SITE(199568), t294644, uint32_t(6)); }); }), Value(0.0)}; invoke(t294641, NM(61), SITE(199569), t294642, uint32_t(6)); }); });
{ double a2_120400 = 0.5;
for (; less(Value(a2_120400), w_120398, 0); (void)(a2_120400 = (a2_120400 + 0.72))) {
(void)({ const Value t294646 = p_120397; ({ const Value t294647[] = {listed({listed({Value(a2_120400), y02_120399}), listed({Value(a2_120400), Value(0.93)})}), TX(17846), Value(0.012)}; invoke(t294646, NM(117), SITE(199570), t294647, uint32_t(3)); }); });
} }
(void)({ const Value t294648 = p_120397; ({ const Value t294649[] = {Value((-0.1)), Value(0.93), add(w_120398, Value(0.2)), Value(0.06), ({ const Value t294650 = p_120397; ({ const Value t294651[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17847)}), listed({Value(1.0), TX(17848)})}; invoke(t294650, NM(127), SITE(199571), t294651, uint32_t(6)); }); })}; invoke(t294648, NM(61), SITE(199572), t294649, uint32_t(5)); }); });
return undefined;
}
// function 187782
Value w22599(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120571 = c.fn->held_()[0]; const double r4_120575 = num(c.fn->held_()[1]); const double l_120574 = num(c.fn->held_()[2]);  Value p2_120578 = c[0]; 
return ({ const Value t295128[] = {p2_120578, t_120571, TX(4878), listed({listed({Value(2.7), Value(r4_120575)}), listed({Value(4.9), Value(l_120574)}), listed({Value(9.0), Value(l_120574)})}), Value(object())}; call(G.walk4_6527, undefined, t295128, uint32_t(5)); });
}
// function 188145
Value w22656(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120735 = c[0]; 
(void)({ const Value t295545 = p2_120735; ({ const Value t295546[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t295545, NM(239), SITE(199940), t295546, uint32_t(3)); }); });
(void)({ const Value t295547[] = {p2_120735, Value(1.0)}; call(G.lying_2414, undefined, t295547, uint32_t(2)); });
return undefined;
}
// function 188340
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120819 = c[0]; 
(void)({ const Value t295836 = p2_120819; ({ const Value t295837[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17610), G.INK21_6516}; invoke(t295836, NM(61), SITE(200033), t295837, uint32_t(6)); }); });
(void)({ const Value t295838 = p2_120819; ({ const Value t295839[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4376), Value(0.0)}; invoke(t295838, NM(61), SITE(200034), t295839, uint32_t(6)); }); });
(void)({ const Value t295840[] = {p2_120819, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6550, undefined, t295840, uint32_t(5)); });
{ double i_120820 = 0.0;
for (; (i_120820 < 12.0); (i_120820 = (i_120820 + 1.0))) {
(void)({ const Value t295842 = p2_120819; ({ const Value t295843[] = {Value((0.05 + (Jmod(i_120820, 4.0) * 0.085))), Value((0.06 + (double(i32((i_120820 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18018), Value(0.0)}; invoke(t295842, NM(61), SITE(200035), t295843, uint32_t(6)); }); });
} }
return undefined;
}
// eye4 188996
Value w22764(const Call& c) { Globals& G = *now_; (void)c;     Value p_121063 = c[0]; Value a2_121064 = c[1]; Value y_121065 = c[2]; Value t296395 = c[3]; if (t296395.undef()) t296395 = Value(object()); Value o_121066 = t296395; 
(void)({ const Value t296396 = p_121063; ({ const Value t296397[] = {Value((num(a2_121064) - 0.035)), y_121065, Value(0.07), Value(0.5), TX(1840)}; invoke(t296396, NM(61), SITE(200349), t296397, uint32_t(5)); }); });
(void)({ const Value t296398 = p_121063; ({ const Value t296399[] = {Value((num(a2_121064) - 0.13)), add(y_121065, Value(0.5)), Value(0.26), Value(0.17), TX(4784), G.INK22_6571, Value(0.02)}; invoke(t296398, NM(61), SITE(200350), t296399, uint32_t(7)); }); });
(void)({ const Value t296400 = p_121063; ({ const Value t296401[] = {add(a2_121064, Value(0.06)), add(y_121065, Value(0.585)), Value(0.045), TX(18107)}; invoke(t296400, NM(171), SITE(200351), t296401, uint32_t(4)); }); });
(void)({ const Value t296402 = p_121063; ({ const Value t296403[] = {add(a2_121064, Value(0.06)), add(y_121065, Value(0.585)), Value(0.022), (equal(get(o_121066, NM(220), SITE(200352)), Value(0.0)) ? TX(18108) : TX(6101)), Value(0.0)}; invoke(t296402, NM(171), SITE(200353), t296403, uint32_t(5)); }); });
return undefined;
}
// function 189188
Value w22803(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121215 = c.fn->held_()[0];  Value p2_121217 = c[0]; 
return ({ const Value t296750[] = {p2_121217, t_121215, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6531, undefined, t296750, uint32_t(6)); });
}
// tape 189438
Value w22845(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297066[] = {Value(1.7), Value(0.1), Value(function(w22846, "", 4, {}, 2)), made(SHAPE(3130), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18214), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6614, undefined, t297066, uint32_t(4)); });
}
// function 189464
Value w22849(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121335 = c[0]; 
return ({ const Value t297124[] = {p2_121335, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6595, undefined, t297124, uint32_t(4)); });
}
// live 189765
Value w22903(const Call& c) { Globals& G = *now_; (void)c;     Value p_121450 = c[0]; Value t_121451 = c[1]; Value q2_121452 = c[2]; 
(void)({ const Value t297537[] = {p_121450, Value(3.55), Value(1.0)}; call(G.bike2_6612, undefined, t297537, uint32_t(3)); });
(void)({ const Value t297538 = q2_121452; ({ const Value t297539[] = {p_121450, t_121451, TX(3233), Value(1.95), made(SHAPE(3149), {Value(1.0), TX(499)})}; invoke(t297538, NM(2189), SITE(200873), t297539, uint32_t(5)); }); });
(void)({ const Value t297540[] = {p_121450, t_121451, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6593, undefined, t297540, uint32_t(5)); });
return undefined;
}
// back 189779
Value w22906(const Call& c) { Globals& G = *now_; (void)c;     Value p_121454 = c[0]; Value w_121455 = c[1]; Value h4_121456 = c[2]; 
(void)({ const Value t297545[] = {p_121454, w_121455, h4_121456, ({ Obj* t297546 = object(5); copyInto(t297546, G.NIGHTFIELD_6613); t297546->put(NM(2512), Value(1.0)); t297546->put(NM(2513), Value(5.2)); t297546->put(NM(2514), Value(0.42)); t297546->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297546}; })}; call(G.strip3_6608, undefined, t297545, uint32_t(4)); });
(void)({ const Value t297547 = p_121454; ({ const Value t297548[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18217), Value(0.0)}; invoke(t297547, NM(61), SITE(200876), t297548, uint32_t(6)); }); });
(void)({ const Value t297549 = p_121454; ({ const Value t297550[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5928), Value(0.05)}; invoke(t297549, NM(570), SITE(200877), t297550, uint32_t(3)); }); });
(void)({ const Value t297551 = p_121454; ({ const Value t297552[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5875), G.INK22_6571, Value(0.03)}; invoke(t297551, NM(61), SITE(200878), t297552, uint32_t(7)); }); });
{ double i_121457 = 0.0;
for (; (i_121457 < 4.0); (i_121457 = (i_121457 + 1.0))) {
(void)({ const Value t297554 = p_121454; ({ const Value t297555[] = {Value(4.42), Value((1.44 - (i_121457 * 0.15))), Value(0.045), ((i_121457 == 3.0) ? TX(18310) : TX(18311)), Value(0.0)}; invoke(t297554, NM(171), SITE(200879), t297555, uint32_t(5)); }); });
} }
return undefined;
}
// live 189786
Value w22907(const Call& c) { Globals& G = *now_; (void)c;     Value p_121458 = c[0]; Value t_121459 = c[1]; Value q2_121460 = c[2]; 
Value s2_121461 = ({ const Value t297556 = q2_121460; ({ const Value t297557[] = {TX(772)}; invoke(t297556, NM(2516), SITE(200880), t297557, uint32_t(1)); }); }); double a2_121462 = (less(s2_121461, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t297558[] = {(truthy(({ const Value t297559 = get(q2_121460, NM(780), SITE(200881)); truthy(t297559) ? t297559 : get(q2_121460, NM(1820), SITE(200882)); })) ? Value(9.0) : t_121459), Value(0.2), Value(1.8)}; call(G.st5_6473, undefined, t297558, uint32_t(3)); }))))) : (truthy(get(q2_121460, NM(780), SITE(200883))) ? 5.4 : (3.1 + ((2.6 * num(s2_121461)) * num(s2_121461)))));
if (less(s2_121461, Value(0.0), 3)) {
(void)({ const Value t297560 = p_121458; ({ const Value t297561[] = {Value(4.42), Value(0.99), Value(0.05), TX(18312), Value(0.0)}; invoke(t297560, NM(171), SITE(200884), t297561, uint32_t(5)); }); });
}
if ((a2_121462 < 9.0)) {
{
(void)({ const Value t297562[] = {p_121458, made(SHAPE(1199), {Value(14.0), Value(1.0)}), Value(a2_121462), Value(1.0), made(SHAPE(3150), {Value(1.0), Value((a2_121462 * 3.0)), Value(false)})}; call(G.auto_6530, undefined, t297562, uint32_t(5)); });
(void)({ const Value t297563 = q2_121460; ({ const Value t297564[] = {p_121458, t_121459, TX(3233), Value((a2_121462 - 0.2)), made(SHAPE(3151), {Value(1.0), Value(1.0), (less(s2_121461, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1320), Value(0.0), made(SHAPE(1731), {Value(0.47), Value((less(s2_121461, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t297563, NM(2189), SITE(200885), t297564, uint32_t(6)); }); });
(void)({ const Value t297565 = p_121458; ({ const Value t297566[] = {Value((a2_121462 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t297565, NM(524), SITE(200886), t297566, uint32_t(6)); }); });
}
}
return undefined;
}
// over 189885
Value w22926(const Call& c) { (void)c;     Value p_121503 = c[0]; 
(void)({ const Value t297693 = p_121503; ({ const Value t297694[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4784), Value(0.015)}; invoke(t297693, NM(117), SITE(200934), t297694, uint32_t(3)); }); });
(void)({ const Value t297695 = p_121503; ({ const Value t297696[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t297695, NM(524), SITE(200935), t297696, uint32_t(5)); }); });
(void)({ const Value t297697 = p_121503; ({ const Value t297698[] = {Value(1.6), Value(2.36), Value(0.045), TX(17541), Value(0.0)}; invoke(t297697, NM(171), SITE(200936), t297698, uint32_t(5)); }); });
return undefined;
}
// table 190106
Value w22958(const Call& c) { (void)c;     Value q2_121588 = c[0]; 
return made(SHAPE(3119), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4707), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4707), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4896), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4707), Value((-8.0)), Value(0.3)})}), Value(function(w22959, "back", 3, {}, 2)), Value(function(w22960, "live", 3, {}, 2)), Value(function(w22968, "over", 1, {}, 2))});
}
// function 190496
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121826 = c[0]; 
(void)({ const Value t298540 = p2_121826; ({ const Value t298541[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17728), G.INK22_6571, Value(0.004)}; invoke(t298540, NM(549), SITE(201324), t298541, uint32_t(7)); }); });
(void)({ const Value t298542 = p2_121826; ({ const Value t298543[] = {TX(18478), TX(17728), G.INK22_6571, Value(0.004)}; invoke(t298542, NM(550), SITE(201325), t298543, uint32_t(4)); }); });
(void)({ const Value t298544 = p2_121826; ({ const Value t298545[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4031), Value(0.0)}; invoke(t298544, NM(61), SITE(201326), t298545, uint32_t(6)); }); });
return undefined;
}
// what 190741
Value w23087(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_121998 = truthy(c.fn->held_()[0]);  Value p2_122000 = c[0]; Value h4_122001 = c[1]; 
if (chain3_121998) {
{ double i_122002 = 0.0;
for (; (i_122002 < 9.0); (i_122002 = (i_122002 + 1.0))) {
(void)({ const Value t298946 = p2_122000; ({ const Value t298947[] = {({ Value t298949 = add(element(h4_122001, 0.0), Value(0.09)); add(t298949, Value((0.04 * num(({ const Value t298948[] = {Value((i_122002 * 2.4))}; call(G.sin12_6574, undefined, t298948, uint32_t(1)); }))))); }), Value(({ double t298950 = (num(element(h4_122001, 1.0)) - 0.02); (t298950 - (i_122002 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4469), Value(0.009)}; invoke(t298946, NM(549), SITE(201522), t298947, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t298951 = p2_122000; ({ const Value t298952[] = {listed({listed({add(element(h4_122001, 0.0), Value(0.1)), add(element(h4_122001, 1.0), Value(0.06))}), listed({add(element(h4_122001, 0.0), Value(0.12)), Value((-0.95))})}), TX(18533), Value(0.024)}; invoke(t298951, NM(570), SITE(201523), t298952, uint32_t(3)); }); });
(void)({ const Value t298953 = p2_122000; ({ const Value t298954[] = {add(element(h4_122001, 0.0), Value(0.06)), add(element(h4_122001, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6571, Value(0.032)}; invoke(t298953, NM(275), SITE(201524), t298954, uint32_t(7)); }); });
(void)({ const Value t298955 = p2_122000; ({ const Value t298956[] = {add(element(h4_122001, 0.0), Value(0.06)), add(element(h4_122001, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18533), Value(0.022)}; invoke(t298955, NM(275), SITE(201525), t298956, uint32_t(7)); }); });
}
}
return undefined;
}
// towerclock 191007
Value w23138(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122160 = c[0]; 
return ({ const Value t299337[] = {Value(1.7), Value(0.0), Value(function(w23139, "", 3, {}, 2)), made(SHAPE(3185), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4896), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4712), Value((-8.0)), Value(0.5)})}), Value(function(w23140, "live", 3, {}, 2)), Value(function(w23141, "over", 1, {}, 2))})}; call(G.FLAT3_6614, undefined, t299337, uint32_t(4)); });
}
// hang 191335
Value w23191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122323 = c[0]; 
Value d_122324 = ({ const Value t299807 = get(self, NM(605), SITE(202108)); ({ const Value t299808[] = {TX(18624)}; invoke(t299807, NM(2574), SITE(202109), t299808, uint32_t(1)); }); });
if (!truthy(d_122324)) {
return undefined;
}
(void)({ const Value t299809 = d_122324; ({ const Value t299810[] = {get(get(self, NM(4232), SITE(202110)), NM(476), SITE(202111))}; invoke(t299809, NM(2685), SITE(202112), t299810, uint32_t(1)); }); });
(void)({ Value t299812 = get(get(get(self, NM(4232), SITE(202114)), NM(476), SITE(202115)), NM(105), SITE(202116)); ({ const Value t299811 = get(t_122323, NM(80), SITE(202113)); set(t299812, NM(2342), t299811, SITE(202117)); t299811; }); });
(void)({ const double t299813 = (-1.0); set(get(get(self, NM(4232), SITE(202118)), NM(476), SITE(202119)), NM(4447), Value(t299813), SITE(202120)); t299813; });
(void)({ const Value t299814 = self; ({ const Value t299815[] = {get(self, NM(4232), SITE(202121)), ({ const Value t299816 = get(self, NM(3849), SITE(202122)); ({ const Value t299817[] = {get(t_122323, NM(80), SITE(202123))}; invoke(t299816, NM(2201), SITE(202124), t299817, uint32_t(1)); }); })}; invoke(t299814, NM(716), SITE(202125), t299815, uint32_t(2)); }); });
return undefined;
}
// function 192390
Value w23399(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192434
Value w23409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_122941 = c.fn->held_()[0];   
return ({ const bool t301437 = !truthy(get(el2_122941, NM(1158), SITE(203256))); !t301437 ? Value(t301437) : ({ const Value t301436 = self; invoke(t301436, NM(4253), SITE(203257), nullptr, uint32_t(0)); }); });
}
// play 192577
Value w23426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_122987 = ({ Value t301625; t301625 = ({ const Value t301626 = get(self, NM(113), SITE(203459)); if (t301626.none()) goto L301624; invoke(t301626, NM(224), SITE(203460), nullptr, uint32_t(0)); }); L301624: t301625; });
if (!truthy(({ Value t301628; t301628 = ({ const Value t301629 = get(self, NM(113), SITE(203461)); if (t301629.none()) goto L301627; lengthOf(t301629, SITE(203462)); }); L301627: t301628; }))) {
(void)({ const Value t301630 = null; set(self, NM(113), t301630, SITE(203463)); t301630; });
}
if (truthy(({ const Value t301631 = f3_122987; !truthy(t301631) ? t301631 : Value(!truthy(get(get(self, NM(605), SITE(203464)), NM(1158), SITE(203465)))); }))) {
(void)({ const Value t301632 = get(self, NM(767), SITE(203466)); ({ const Value t301633[] = {f3_122987, Value(function(w23427, "", 0, {self}, 2))}; invoke(t301632, NM(137), SITE(203467), t301633, uint32_t(2)); }); });
}
return undefined;
}
// function 192970
Value w23535(const Call& c) { (void)c;   const Value main_123190 = c.fn->held_()[0]; const Value home2_123193 = c.fn->held_()[1];  Value c2_123214 = c[0]; 
return Value((!equal(c2_123214, main_123190) && !equal(c2_123214, home2_123193)));
}
// function 193483
Value w23653(const Call& c) { Globals& G = *now_; (void)c;     Value t_123440 = c[0]; Value sec7_123441 = c[1]; Value who3_123442 = c[2]; 
Value e_123443 = ({ const Value t303305[] = {TX(14083)}; call(G.__6732, undefined, t303305, uint32_t(1)); });
(void)({ const Value t303306[] = {G.capT_6785}; call(global(NM(1327), SITE(205256)), undefined, t303306, uint32_t(1)); });
(void)({ const bool t303307 = !truthy(t_123440); set(e_123443, NM(1158), Value(t303307), SITE(205257)); t303307; });
if (!truthy(t_123440)) {
return undefined;
}
(void)({ const Value t303308 = t_123440; set(e_123443, NM(109), t303308, SITE(205258)); t303308; });
if (truthy(who3_123442)) {
{
Value b_123444 = ({ const Value t303309 = global(NM(5), SITE(205259)); ({ const Value t303310[] = {TX(74)}; invoke(t303309, NM(41), SITE(205260), t303310, uint32_t(1)); }); });
(void)({ const Value t303311 = who3_123442; set(b_123444, NM(109), t303311, SITE(205261)); t303311; });
(void)({ const Value t303312 = e_123443; ({ const Value t303313[] = {b_123444, TX(67)}; invoke(t303312, NM(4478), SITE(205262), t303313, uint32_t(2)); }); });
}
}
(void)(G.capT_6785 = ({ const Value t303314[] = {Value(function(w23654, "", 0, {e_123443}, 2)), Value((num(sec7_123441) * 1000.0))}; call(global(NM(223), SITE(205263)), undefined, t303314, uint32_t(2)); }));
return undefined;
}
// function 193504
Value w23658(const Call& c) { Globals& G = *now_; (void)c;     Value h4_123445 = c[0]; 
return ({ const Value t303323 = G.store4_5144; ({ const Value t303324[] = {TX(19160), h4_123445}; invoke(t303323, NM(76), SITE(205273), t303324, uint32_t(2)); }); });
}
// far7 194040
Value w23687(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t303724 = element(G.FULL4_6819, 0.0); Jmax(num(t303724), num(({ const Value t303718 = global(NM(14), SITE(205610)); ({ Arr* t303719 = array(2); t303719->push(element(G.FULL4_6819, 1.0)); spread(t303719, ({ const Value t303722 = listed({({ const Value t303720[] = {TX(5104)}; call(G.__6732, undefined, t303720, uint32_t(1)); }), ({ const Value t303721[] = {TX(5105)}; call(G.__6732, undefined, t303721, uint32_t(1)); })}); ({ const Value t303723[] = {Value(function(w23688, "", 1, {}, 2))}; invoke(t303722, NM(16), SITE(205611), t303723, uint32_t(1)); }); })); const Value t303719r = invoke(t303718, NM(134), SITE(205612), t303719->a, uint32_t(t303719->n)); keep(t303719); t303719r; }); }))); }));
}
// gearAuto 194685
Value w23782(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304235 = !less(get(get(G.host4_6740, NM(219), SITE(206122)), NM(38), SITE(206123)), Value(0.0), 1); !t304235 ? Value(t304235) : get(G.S43_6759, NM(1904), SITE(206124)); }))) {
return call(G.down4_6929, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304236 = true; set(G.S43_6759, NM(1877), Value(t304236), SITE(206125)); t304236; });
(void)({ const Value t304237 = G.host4_6740; ({ const Value t304238[] = {TX(5198), made(SHAPE(119), {Value((less(get(get(G.host4_6740, NM(219), SITE(206126)), NM(38), SITE(206127)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t304237, NM(2527), SITE(206128), t304238, uint32_t(2)); }); });
return undefined;
}
// cols2 195173
Value w23860(const Call& c) { (void)c;     Value c2_123696 = restArgs(c, 0); 
return ({ const Value t304605 = ({ const Value t304603 = c2_123696; ({ const Value t304604[] = {Value(function(w23861, "", 1, {}, 2))}; invoke(t304603, NM(16), SITE(206450), t304604, uint32_t(1)); }); }); ({ const Value t304606[] = {TX(2)}; invoke(t304605, NM(17), SITE(206451), t304606, uint32_t(1)); }); });
}
// still_ 196508
Value w24147(const Call& c) { (void)c;     Value e_124054 = c[0]; 
return Value((equal(({ Value t306261; t306261 = ({ const Value t306262 = get(e_124054, NM(2561), SITE(207839)); if (t306262.none()) goto L306260; get(t306262, NM(4512), SITE(207840)); }); L306260: t306261; }), TX(19783)) && !truthy(({ const Value t306263 = get(e_124054, NM(109), SITE(207841)); invoke(t306263, NM(328), SITE(207842), nullptr, uint32_t(0)); }))));
}
// function 196603
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6958, undefined, nullptr, uint32_t(0));
}
// function 196886
Value w24214(const Call& c) { Globals& G = *now_; (void)c;     Value v_124107 = c[0]; Value ix_124108 = c[1]; Value nr_124109 = c[2]; 
if ((Jmod(num(nr_124109), 2.0) == 0.0)) {
(void)({ const Value t306542 = G.traces2_6748; ({ const Value t306543[] = {v_124107, ix_124108, Value(equal(get(G.S43_6759, NM(1221), SITE(208008)), TX(2385)))}; invoke(t306542, NM(2), SITE(208009), t306543, uint32_t(3)); }); });
}
Value t_124110 = element(v_124107, get(ix_124108, NM(174), SITE(208010))); Value k_124111 = element(v_124107, get(ix_124108, NM(1991), SITE(208011))); double goal_124112 = (less(get(G.U_21, NM(152), SITE(208012)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124110, get(G.trip3_7161, NM(174), SITE(208013)), 0)) {
(void)({ const double t306544 = 0.0; set(G.trip3_7161, NM(1237), Value(t306544), SITE(208014)); t306544; });
}
if (less(k_124111, Value(1.0), 0)) {
{
(void)({ const double t306545 = 0.0; set(G.trip3_7161, NM(1237), Value(t306545), SITE(208015)); t306545; });
(void)({ const double t306546 = 0.0; set(G.trip3_7161, NM(13), Value(t306546), SITE(208016)); t306546; });
}
} else {
{
if (!truthy(get(G.trip3_7161, NM(1237), SITE(208017)))) {
{
(void)({ const Value t306547 = t_124110; set(G.trip3_7161, NM(1237), t306547, SITE(208018)); t306547; });
(void)({ const Value t306548 = null; set(G.trip3_7161, NM(219), t306548, SITE(208019)); t306548; });
}
}
if ((looseEqual(get(G.trip3_7161, NM(219), SITE(208020)), null) && less(k_124111, Value(goal_124112), 3))) {
(void)({ Value t306554 = G.trip3_7161; ({ const double t306553 = ({ Value t306552 = (less(get(G.trip3_7161, NM(152), SITE(208025)), Value(goal_124112), 0) ? ({ Value t306551 = get(G.trip3_7161, NM(174), SITE(208021)); add(t306551, Value(({ double t306550 = ({ double t306549 = (num(t_124110) - num(get(G.trip3_7161, NM(174), SITE(208022)))); (t306549 * (goal_124112 - num(get(G.trip3_7161, NM(152), SITE(208023))))); }); (t306550 / Jmax(0.001, (num(k_124111) - num(get(G.trip3_7161, NM(152), SITE(208024)))))); }))); }) : t_124110); (num(t306552) - num(get(G.trip3_7161, NM(1237), SITE(208026)))); }); set(t306554, NM(219), Value(t306553), SITE(208027)); t306553; }); });
}
(void)({ Value t306556 = G.trip3_7161; ({ const double t306555 = Jmax(num(get(G.trip3_7161, NM(13), SITE(208028))), num(k_124111)); set(t306556, NM(13), Value(t306555), SITE(208029)); t306555; }); });
}
}
(void)({ const Value t306557 = t_124110; set(G.trip3_7161, NM(174), t306557, SITE(208030)); t306557; });
(void)({ const Value t306558 = k_124111; set(G.trip3_7161, NM(152), t306558, SITE(208031)); t306558; });
return undefined;
}
// onmessage 197769
Value w24268(const Call& c) { Globals& G = *now_; (void)c;     Value e_124173 = c[0]; 
if (truthy(get(get(e_124173, NM(235), SITE(208294)), NM(2253), SITE(208295)))) {
{
(void)(G.open10_7187 = Value(({ Value t306768 = G.open10_7187; (num(t306768) - num(get(get(e_124173, NM(235), SITE(208296)), NM(2253), SITE(208297)))); })));
(void)call(G.wake6_7195, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7196 = ({ const Value t306769 = G.row8_7196; ({ const Value t306770[] = {Value(function(w24269, "", 0, {e_124173}, 2))}; invoke(t306769, NM(1332), SITE(208298), t306770, uint32_t(1)); }); }));
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)w394, "townfolk.js:46 function"},
{(const void*)w489, "germanykit.js:16 roof"},
{(const void*)f539, "germanyview.js:105 dyke"},
{(const void*)w568, "germanydom.js:26 function"},
{(const void*)f572, "germanydom.js:38 modern"},
{(const void*)f593, "alpsview.js:27 done2"},
{(const void*)f614, "window.js:11 man4"},
{(const void*)w680, "road.js:73 function"},
{(const void*)f797, "road.js:197 blind"}, {(const void*)w797, "road.js:197 blind"},
{(const void*)f834, "groves.js:34 at19"},
{(const void*)f942, "figure.js:157 bone2"}, {(const void*)w942, "figure.js:157 bone2"},
{(const void*)w1006, "figure.js:211 sticks"},
{(const void*)f1130, "wildkin.js:79 face3"},
{(const void*)w1172, "stationroom.js:15 function"},
{(const void*)f1262, "roadstop.js:196 filler"},
{(const void*)g1607, "stationwild.js:50 function"}, {(const void*)w1607, "stationwild.js:50 function"},
{(const void*)w1621, "stationwild.js:55 function"},
{(const void*)w1654, "stationwild.js:62 function"},
{(const void*)w1740, "stationrest.js:71 function"},
{(const void*)w1832, "stationmoon.js:17 function"},
{(const void*)w1853, "stationmoon.js:25 function"},
{(const void*)f1938, "africabeasts.js:103 limb4"},
{(const void*)f1946, "roadherd.js:73 board2"},
{(const void*)f1995, "clouds.js:247 put7"},
{(const void*)w2067, "roadcut.js:17 function"},
{(const void*)w2165, "roadpaint.js:69 function"},
{(const void*)w2167, "roadpaint.js:70 function"},
{(const void*)w2169, "roadpaint.js:72 function"},
{(const void*)f2335, "roadview.js:461 ribs3"},
{(const void*)f2373, "roadview.js:521 inBed"},
{(const void*)f2399, "roadview.js:570 put7"},
{(const void*)w2452, "roadview.js:656 tone"},
{(const void*)f2467, "roadview.js:725 top3"},
{(const void*)f2611, "roadview.js:226 coastOf"},
{(const void*)f2647, "roadview.js:330 standing5"},
{(const void*)w2680, "roadview.js:836 function"},
{(const void*)w2695, "roadview.js:914 function"},
{(const void*)w2725, "alpsvillage.js:34 function"},
{(const void*)f2757, "tow.js:13 on2"},
{(const void*)w2870, "nevadaland.js:128 function"},
{(const void*)f2903, "nevadaland.js:180 suburbWall"},
{(const void*)w2938, "nevadacity.js:133 function"},
{(const void*)w2941, "nevadacity.js:141 function"},
{(const void*)f2946, "nevadacity.js:154 r4"}, {(const void*)w2946, "nevadacity.js:154 r4"},
{(const void*)f2980, "africalittles.js:6 graze"},
{(const void*)f3007, "africaview.js:97 r4"}, {(const void*)w3007, "africaview.js:97 r4"},
{(const void*)w3173, "asiaplaces.js:69 function"},
{(const void*)w3200, "asiaplaces.js:133 function"},
{(const void*)w3339, "floridaplaces.js:96 function"},
{(const void*)w3401, "moontown.js:139 function"},
{(const void*)w3478, "mooncity.js:110 function"},
{(const void*)w3506, "mooncity.js:129 function"},
{(const void*)f3569, "mooncity.js:205 at19"},
{(const void*)f3580, "mooncity.js:223 overDome"},
{(const void*)w3654, "moonlockview.js:90 function"},
{(const void*)f3701, "dreamview.js:38 r4"},
{(const void*)f3759, "japankit.js:144 path4"},
{(const void*)f3901, "japantokyo.js:226 H7"},
{(const void*)w3910, "japantokyo.js:234 function"},
{(const void*)w3935, "japantowns.js:40 function"},
{(const void*)f3960, "japansights.js:59 templegate"}, {(const void*)w3960, "japansights.js:59 templegate"},
{(const void*)f3970, "japansights.js:82 yakatabune"}, {(const void*)w3970, "japansights.js:82 yakatabune"},
{(const void*)f4068, "coarse.js:95 base11"},
{(const void*)f4086, "bridges.js:41 stream4"},
{(const void*)w4228, "gorge.js:73 function"},
{(const void*)w4230, "gorge.js:74 function"},
{(const void*)w4295, "sown.js:51 function"},
{(const void*)f4349, "gallery.js:15 F6"},
{(const void*)f4454, "sites.js:315 g"},
{(const void*)f4587, "form3.js:68 push"},
{(const void*)f4654, "form3.js:118 cuts2"},
{(const void*)f4694, "form3.js:174 b1"},
{(const void*)f4711, "form3.js:201 M7"},
{(const void*)w4739, "houses.js:28 sheet"},
{(const void*)f4778, "lineup.js:19 gap2"},
{(const void*)w4810, "cast.js:50 function"},
{(const void*)f4902, "gate.js:27 slab4"},
{(const void*)w4961, "cliffs.js:8 function"},
{(const void*)f4965, "cliffs.js:15 X"},
{(const void*)w4991, "wetland.js:17 function"},
{(const void*)w5004, "skin.js:13 front"},
{(const void*)w5078, "solid.js:27 shape10"},
{(const void*)w5133, "solid.js:73 function"},
{(const void*)f5187, "solid.js:98 P15"},
{(const void*)w5231, "solid.js:145 function"},
{(const void*)w5315, "rear.js:31 function"},
{(const void*)w5384, "carbook.js:18 table11"},
{(const void*)f5436, "body.js:52 lean4"},
{(const void*)w5466, "board.js:20 function"},
{(const void*)w5489, "board.js:67 function"},
{(const void*)f5574, "builder.js:116 plan9"},
{(const void*)w5866, "career.js:695 function"},
{(const void*)w5920, "career.js:843 function"},
{(const void*)w5994, "career.js:948 function"},
{(const void*)w6096, "shopmarta.js:21 function"},
{(const void*)w6121, "shopunder.js:33 at"},
{(const void*)w6179, "shopollie.js:89 function"},
{(const void*)w6197, "shopollie.js:132 function"},
{(const void*)w6241, "shopdrive.js:40 function"},
{(const void*)w6259, "shopdrive.js:51 function"},
{(const void*)w6324, "shophome.js:109 function"},
{(const void*)w6360, "shopshed.js:130 function"},
{(const void*)f6562, "shopacts.js:44 service"}, {(const void*)w6562, "shopacts.js:44 service"},
{(const void*)w6692, "shopdeal.js:100 function"},
{(const void*)f6813, "main.js:71 loadCar"},
{(const void*)f6819, "main.js:97 sets"}, {(const void*)w6819, "main.js:97 sets"},
{(const void*)w6924, "shim.js:2 createElement"},
{(const void*)w7000, "draw.js:132 function"},
{(const void*)w7003, "draw.js:134 function"},
{(const void*)w7020, "draw.js:192 swap"},
{(const void*)f7136, "draw.js:363 val"},
{(const void*)w7141, "draw.js:377 draw"},
{(const void*)w7238, "dials2.js:230 live"},
{(const void*)w7283, "dials2.js:344 max"},
{(const void*)w7442, "dials.js:169 function"},
{(const void*)w7697, "clocks.js:99 on"},
{(const void*)w7744, "clocks.js:238 units"},
{(const void*)f7751, "clocks.js:248 mixed"},
{(const void*)w7909, "motion.js:73 both"},
{(const void*)w8228, "traffic.js:321 nose"},
{(const void*)w8237, "traffic.js:348 LOG"},
{(const void*)w8305, "traffic.js:469 nose"},
{(const void*)w8435, "traffic.js:670 first"},
{(const void*)w8445, "eight.js:4 pts"},
{(const void*)f8507, "eight.js:578 key7"},
{(const void*)f8512, "eight.js:632 tube8"},
{(const void*)w8562, "bones.js:29 fine"},
{(const void*)w8648, "carart.js:1474 function"},
{(const void*)w8702, "young.js:13 function"},
{(const void*)w8737, "young.js:261 bonnet"},
{(const void*)w8739, "young.js:274 draw"},
{(const void*)w8914, "icons.js:7 el"},
{(const void*)w9215, "room.js:25 p"},
{(const void*)w9216, "room.js:25 function"},
{(const void*)w9295, "eight.js:74 after"},
{(const void*)w9303, "eight.js:94 after"},
{(const void*)w9410, "form.js:21 less"},
{(const void*)w9498, "townside.js:87 function"},
{(const void*)w9534, "mould.js:8 function"},
{(const void*)w9606, "germanyview.js:86 function"},
{(const void*)w9674, "germanydom.js:21 stone"},
{(const void*)w9698, "germanydom.js:58 function"},
{(const void*)w9814, "germanystation.js:81 shop"},
{(const void*)w9906, "alpsview.js:134 marterl"},
{(const void*)w10001, "germanysights.js:108 tablefort"},
{(const void*)w10177, "germanylittles.js:59 signpost"},
{(const void*)w10497, "roadroom.js:15 feel"},
{(const void*)w10545, "roadhand.js:42 stays_"},
{(const void*)w10608, "roadpast.js:9 heavy"},
{(const void*)w10710, "traffic.js:185 function"},
{(const void*)f10784, "roadage.js:88 line10"}, {(const void*)w10784, "roadage.js:88 line10"},
{(const void*)w10873, "figure.js:25 lick"},
{(const void*)w10952, "figure.js:105 tree"},
{(const void*)g11309, "stationlocal.js:16 function"}, {(const void*)w11309, "stationlocal.js:16 function"},
{(const void*)g11384, "stationplays.js:90 function"}, {(const void*)w11384, "stationplays.js:90 function"},
{(const void*)g11418, "stationplays.js:110 function"}, {(const void*)w11418, "stationplays.js:110 function"},
{(const void*)w11457, "stationmoon.js:7 group5"},
{(const void*)w11555, "stationlife.js:151 function"},
{(const void*)f11632, "stationlife.js:246 X"}, {(const void*)w11632, "stationlife.js:246 X"},
{(const void*)w11639, "stationlife.js:248 function"},
{(const void*)w11697, "stationlife.js:267 mower"},
{(const void*)f11749, "roadherd.js:47 cost"},
{(const void*)w11785, "shopthings.js:1 boxjack"},
{(const void*)w11792, "shopthings.js:1 clutch"},
{(const void*)w11911, "clouds.js:92 function"},
{(const void*)w12071, "wild.js:135 function"},
{(const void*)w12103, "weatherview.js:62 dress"},
{(const void*)w12192, "shopthings.js:60 creeper"},
{(const void*)w12208, "shopthings.js:97 bottles"},
{(const void*)w12253, "shopthings.js:137 drainer"},
{(const void*)w12425, "light.js:186 constructor"},
{(const void*)w12443, "roadview.js:21 hexOf2"},
{(const void*)w12449, "roadview.js:60 gorgeAt"},
{(const void*)f12815, "nevadaview.js:12 Y"}, {(const void*)w12815, "nevadaview.js:12 Y"},
{(const void*)w12896, "nevadaview.js:233 function"},
{(const void*)w12954, "nevadaview.js:300 shoetree"},
{(const void*)w13043, "nevadaland.js:147 function"},
{(const void*)w13182, "nevadasights.js:88 function"},
{(const void*)w13206, "nevadasights.js:117 shorehouses"},
{(const void*)w13306, "nevadalittles.js:72 movieset"},
{(const void*)w13373, "nevadalittles.js:149 prospector"},
{(const void*)w13442, "nevadacity.js:72 function"},
{(const void*)w13469, "nevadacity.js:146 LIGHTS"},
{(const void*)w13590, "africalittles.js:36 r"},
{(const void*)w13614, "africalittles.js:48 leopard"},
{(const void*)w13743, "africaview.js:69 pinnacles"},
{(const void*)w13778, "stalls.js:15 function"},
{(const void*)f13840, "africamarket.js:33 pot2"},
{(const void*)w13869, "africamarket.js:81 loading"},
{(const void*)f13879, "asiaview.js:11 Y"}, {(const void*)w13879, "asiaview.js:11 Y"},
{(const void*)w14178, "asiaplaces.js:243 function"},
{(const void*)w14191, "africaplaces.js:8 shadow2"},
{(const void*)w14242, "africaplaces.js:150 ksar"},
{(const void*)w14317, "africa.js:9 day11"},
{(const void*)w14447, "asiabazaar.js:76 function"},
{(const void*)w14464, "asia.js:17 softly"},
{(const void*)w14476, "asia.js:34 id"},
{(const void*)w14500, "asia.js:150 function"},
{(const void*)w14529, "floridaview.js:30 sabal"},
{(const void*)w14566, "floridaview.js:157 function"},
{(const void*)w14585, "floridaview.js:182 airboats"},
{(const void*)w14607, "floridaview.js:210 rocketpark"},
{(const void*)w14610, "floridaview.js:212 waterslides"},
{(const void*)w14864, "floridaplaces.js:278 function"},
{(const void*)w14990, "moonlock.js:25 roomAt"},
{(const void*)w15006, "moonplace.js:24 function"},
{(const void*)w15039, "moonstamp.js:33 kept"},
{(const void*)w15149, "moontown.js:100 stall"},
{(const void*)f15307, "moonsights.js:9 r4"},
{(const void*)w15358, "moonstation.js:72 function"},
{(const void*)w15384, "dreamview.js:95 matOf"},
{(const void*)w15415, "dreamview.js:130 function"},
{(const void*)w15443, "dream.js:6 S18"},
{(const void*)w15472, "japankit.js:16 susuki"},
{(const void*)w15557, "japantokyo.js:21 function"},
{(const void*)w15571, "japantokyo.js:87 mirror8"},
{(const void*)w15600, "japantokyo.js:230 cityGlow"},
{(const void*)w15641, "japanplaces.js:30 sobaya"},
{(const void*)w15678, "japanplaces.js:63 oysterrafts"},
{(const void*)w15751, "japanlittles.js:55 keitruckpark"},
{(const void*)w15820, "japanlittles.js:121 netpile"},
{(const void*)w15918, "japan.js:77 species"},
{(const void*)w15925, "japan.js:91 function"},
{(const void*)w15971, "stamps.js:15 breathe"},
{(const void*)w15993, "stamps.js:34 pick"},
{(const void*)w16000, "stamps.js:43 tree"},
{(const void*)w16001, "stamps.js:44 function"},
{(const void*)w16004, "stamps.js:51 grow"},
{(const void*)w16074, "terraces.js:4 mid4"},
{(const void*)w16076, "shuto.js:4 function"},
{(const void*)w16100, "roofs.js:47 function"},
{(const void*)f16114, "roofs.js:70 head6"},
{(const void*)w16269, "sites.js:83 hut"},
{(const void*)f16307, "sites.js:138 line10"},
{(const void*)w16387, "mend.js:9 coat2"},
{(const void*)w16434, "close.js:17 function"},
{(const void*)w16468, "moon.js:26 narrow"},
{(const void*)f16582, "moon.js:130 mine7"},
{(const void*)w16616, "moon.js:155 o"},
{(const void*)w16619, "moon.js:155 function"},
{(const void*)w16682, "moon.js:180 darkAt"},
{(const void*)f16717, "moon.js:234 add11"},
{(const void*)w16805, "lineup.js:5 mix9"},
{(const void*)w16832, "loose.js:44 spark"},
{(const void*)w16897, "scene.js:38 toFro3"},
{(const void*)f16974, "scene.js:172 F6"},
{(const void*)w17116, "scene.js:291 o"},
{(const void*)w17233, "scene.js:454 bare"},
{(const void*)w17236, "scene.js:460 function"},
{(const void*)w17257, "sky.js:36 got"},
{(const void*)w17313, "skin.js:6 soft8"},
{(const void*)w17331, "out.js:6 function"},
{(const void*)w17410, "maker.js:25 function"},
{(const void*)w17517, "moonview.js:75 function"},
{(const void*)w17584, "others.js:21 shows2"},
{(const void*)f17587, "others.js:34 n3"},
{(const void*)w17662, "view.js:13 behind_"},
{(const void*)w17674, "view.js:27 trail"},
{(const void*)f17702, "view.js:76 twice"},
{(const void*)w17810, "cab.js:66 function"},
{(const void*)w17847, "glass.js:86 function"},
{(const void*)w17855, "glass.js:95 function"},
{(const void*)w17859, "glass.js:98 function"},
{(const void*)w17862, "fork.js:13 lensOf"},
{(const void*)w17877, "heat.js:17 draw"},
{(const void*)w17900, "scene.js:131 dust"},
{(const void*)w17924, "scene.js:159 script"},
{(const void*)f18011, "scene.js:540 gone2"},
{(const void*)w18181, "strip.js:92 above"},
{(const void*)w18261, "garage.js:41 function"},
{(const void*)w18271, "garage.js:57 function"},
{(const void*)w18300, "ground.js:24 stretch2"},
{(const void*)w18301, "ground.js:37 at14"},
{(const void*)w18309, "together.js:6 net3"},
{(const void*)w18341, "link.js:40 places"},
{(const void*)w18562, "crowd.js:251 hush"},
{(const void*)w18592, "crowd.js:310 function"},
{(const void*)w18635, "surroundlife.js:46 function"},
{(const void*)w18643, "surroundlife.js:54 function"},
{(const void*)w18694, "surroundlife.js:108 function"},
{(const void*)w18806, "surroundlife.js:210 function"},
{(const void*)w18860, "surround.js:72 function"},
{(const void*)w18876, "surround.js:89 function"},
{(const void*)w18881, "surround.js:94 function"},
{(const void*)w18940, "surround.js:156 function"},
{(const void*)w18942, "surround.js:160 function"},
{(const void*)w19203, "announcer.js:39 function"},
{(const void*)g19216, "announcer.js:62 open11"}, {(const void*)w19216, "announcer.js:62 open11"},
{(const void*)g19221, "announcer.js:64 function"}, {(const void*)w19221, "announcer.js:64 function"},
{(const void*)w19232, "announcer.js:70 function"},
{(const void*)w19238, "announcer.js:76 pick"},
{(const void*)w19278, "announcer.js:108 wipe"},
{(const void*)w19283, "announcer.js:113 function"},
{(const void*)w19532, "board.js:116 clock3"},
{(const void*)w19552, "roaddock.js:33 function"},
{(const void*)f19773, "tour.js:256 draw5"},
{(const void*)w19807, "tour.js:333 function"},
{(const void*)w19825, "jpg.js:42 wave"},
{(const void*)w19885, "hello.js:101 paints"},
{(const void*)w19958, "others.js:20 fill"},
{(const void*)w20041, "story.js:45 tease"},
{(const void*)w20098, "story.js:150 log"},
{(const void*)w20132, "story.js:222 log"},
{(const void*)w20168, "story.js:276 lines"},
{(const void*)w20311, "story.js:518 function"},
{(const void*)w20339, "career.js:28 row7"},
{(const void*)w20340, "career.js:79 carName"},
{(const void*)w20365, "career.js:168 edgeOf4"},
{(const void*)w20392, "career.js:223 bodyBill"},
{(const void*)w20412, "career.js:247 function"},
{(const void*)w20501, "career.js:466 function"},
{(const void*)w20682, "career.js:641 level"},
{(const void*)w20695, "career.js:652 weekSum"},
{(const void*)w20730, "career.js:823 gapText"},
{(const void*)w20739, "career.js:896 dials"},
{(const void*)w20801, "career.js:1007 function"},
{(const void*)w20867, "career.js:1037 function"},
{(const void*)w20898, "career.js:1056 bank"},
{(const void*)w20942, "careerrun.js:30 way"},
{(const void*)w21189, "shopollie.js:35 covered"},
{(const void*)w21345, "shophome.js:1 host"},
{(const void*)w21463, "shophome.js:89 function"},
{(const void*)w21500, "shophome.js:130 function"},
{(const void*)w21502, "shophome.js:130 function"},
{(const void*)w21505, "shophome.js:131 at"},
{(const void*)w21507, "shophome.js:131 function"},
{(const void*)w21561, "shopshed.js:36 shadesOn"},
{(const void*)w21588, "shopshed.js:59 function"},
{(const void*)w21624, "shopshed.js:101 function"},
{(const void*)w21911, "shopsound.js:49 begin"},
{(const void*)w21993, "shop.js:92 function"},
{(const void*)w22232, "firstplaces.js:79 function"},
{(const void*)w22242, "firstplaces.js:95 function"},
{(const void*)w22287, "firstplaces.js:162 function"},
{(const void*)w22291, "firstevening.js:7 function"},
{(const void*)w22298, "firstevening.js:29 function"},
{(const void*)w22352, "firstevening.js:145 clock"},
{(const void*)w22492, "lastweek.js:54 function"},
{(const void*)w22539, "weekcard.js:51 bar3"},
{(const void*)w22599, "weekcard.js:111 function"},
{(const void*)w22656, "weekcard.js:147 function"},
{(const void*)w22691, "weekcard.js:173 function"},
{(const void*)w22764, "storyart.js:28 eye4"},
{(const void*)w22803, "storyart.js:63 function"},
{(const void*)w22845, "storyart.js:95 tape"},
{(const void*)w22849, "storyart.js:95 function"},
{(const void*)w22903, "storyart.js:122 live"},
{(const void*)w22906, "storyart.js:123 back"},
{(const void*)w22907, "storyart.js:124 live"},
{(const void*)w22926, "storyart.js:132 over"},
{(const void*)w22958, "storyart.js:145 table"},
{(const void*)w23031, "storyart.js:189 function"},
{(const void*)w23087, "storyart.js:208 what"},
{(const void*)w23138, "storyart.js:228 towerclock"},
{(const void*)w23191, "storyview.js:39 hang"},
{(const void*)w23399, "careerview.js:70 function"},
{(const void*)w23409, "careerview.js:72 function"},
{(const void*)w23426, "careerview.js:104 play"},
{(const void*)w23535, "careerview.js:216 function"},
{(const void*)w23653, "main.js:93 function"},
{(const void*)w23658, "main.js:95 function"},
{(const void*)w23687, "main.js:216 far7"},
{(const void*)w23782, "main.js:310 gearAuto"},
{(const void*)w23860, "main.js:394 cols2"},
{(const void*)w24147, "main.js:628 still_"},
{(const void*)w24191, "main.js:640 function"},
{(const void*)w24214, "main.js:677 function"},
{(const void*)w24268, "makerwork.js:5 onmessage"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
