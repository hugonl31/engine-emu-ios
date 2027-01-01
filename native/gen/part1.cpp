#include "game.hpp"
// function 12082
Value w110(const Call& c) { (void)c;     Value p_9364 = c[0]; 
return element(p_9364, 0.0);
}
// bezierCurveTo 23631
Value w266(const Call& c) { (void)c;   const Value o_10534 = c.fn->held_()[0]; const double c2_10529 = num(c.fn->held_()[1]); const double d_10530 = num(c.fn->held_()[2]);  Value a2_10540 = c[0]; Value b_10541 = c[1]; Value e_10542 = c[2]; Value g_10543 = c[3]; Value x_10544 = c[4]; Value y_10545 = c[5]; 
return ({ const Value t3691 = o_10534; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10540, b_10541, c2_10529, d_10530)); spread(t3692, f263(e_10542, g_10543, c2_10529, d_10530)); spread(t3692, f263(x_10544, y_10545, c2_10529, d_10530)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// seam 24239
Value f321(Value q2_10875, double w_10876, double al_10877, Value lit8_10756, Value lum2_10742, Value ctx_10721, Value o_10726, double u_10747, Value base11_10749, Value topL_10752, Value footL_10753, Value fill_10741, Value d_10728) { 
if ((!truthy(q2_10875) || !truthy(lengthOf(lit8_10756, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10742, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10721, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10876), Value((al_10877 * 0.85)), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4574 = ctx_10721; ({ const Value t4575[] = {q2_10875}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10726, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10876 > 1.3)); }))) {
(void)f320(q2_10875, (w_10876 * 0.8), (al_10877 * 0.38), 0.0, lit8_10756, ctx_10721, u_10747, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728, base11_10749);
}
return undefined;
}
// dyke 40899
Value f539(Value K2_12489, Value i0_12490, Value N8_12491, Value x02_12492, Value dx_12493, Value SP_12494, Value Y_12495) { Globals& G = *now_; 
const Value t7807 = K2_12489; needObject(t7807); Value c2_12496 = get(t7807, NM(186), SITE(4900)); Value L5_12497 = get(t7807, NM(207), SITE(4901)); Value world_12498 = get(t7807, NM(500), SITE(4902)); Value land2_12499 = get(t7807, NM(104), SITE(4903)); Value PX_12500 = get(t7807, NM(592), SITE(4904)); Value PY_12501 = get(t7807, NM(593), SITE(4905)); Value css12_12502 = get(t7807, NM(555), SITE(4906)); Value mixc18_12503 = get(t7807, NM(556), SITE(4907)); Value tone3_12504 = get(t7807, NM(372), SITE(4908)); Value on14_12506 = Value(array());
{ double i_12511 = double(i32(num(i0_12490)) & i32(1.0));
for (; less(Value(i_12511), N8_12491, 0); (void)(i_12511 = (i_12511 + 2.0))) {
{
double X_12512 = (num(add(i0_12490, Value(i_12511))) * num(dx_12493));
(void)({ const Value t7809 = on14_12506; ({ const Value t7810[] = {listed({add(x02_12492, Value((i_12511 * num(SP_12494)))), element(Y_12495, i_12511), Value(({ Value t7815 = ({ const Value t7811 = land2_12499; ({ const Value t7812[] = {Value(X_12512)}; invoke(t7811, NM(90), SITE(4909), t7812, uint32_t(1)); }); }); (num(t7815) * num(({ const Value t7813 = world_12498; ({ const Value t7814[] = {Value(X_12512), Value(function(w541, "", 1, {}, 2))}; invoke(t7813, NM(267), SITE(4910), t7814, uint32_t(2)); }); }))); })), ({ const Value t7816[] = {Value(X_12512), Value(112.0)}; call(PX_12500, undefined, t7816, uint32_t(2)); }), f540(X_12512, PY_12501, land2_12499)})}; invoke(t7809, NM(2), SITE(4911), t7810, uint32_t(1)); }); });
}
} }
double a2_12507 = (-1.0);
{ double i_12514 = 0.0;
for (; ({ double t7818 = i_12514; less(Value(t7818), lengthOf(on14_12506, SITE(4912)), 2); }); (i_12514 = (i_12514 + 1.0))) {
{
Value q2_12515 = ({ const Value t7819 = element(on14_12506, i_12514); !truthy(t7819) ? t7819 : Value(less(element(element(on14_12506, i_12514), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7820 = q2_12515; !truthy(t7820) ? t7820 : Value((a2_12507 < 0.0)); }))) {
(void)(a2_12507 = i_12514);
}
if (truthy(({ const Value t7821 = q2_12515; truthy(t7821) ? t7821 : Value((a2_12507 < 0.0)); }))) {
continue;
}
Value l_12516 = ({ const Value t7822 = on14_12506; ({ const Value t7823[] = {Value(a2_12507), Value(i_12514)}; invoke(t7822, NM(74), SITE(4913), t7823, uint32_t(2)); }); });
(void)(a2_12507 = (-1.0));
if (less(lengthOf(l_12516, SITE(4914)), Value(3.0), 0)) {
continue;
}
Value col_12517 = ({ const Value t7824[] = {Value(150.0), ({ const Value t7825 = K2_12489; ({ const Value t7826[] = {({ const Value t7827 = L5_12497; ({ const Value t7828[] = {({ const Value t7829 = K2_12489; ({ const Value t7830[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7829, NM(628), SITE(4915), t7830, uint32_t(1)); }); })}; invoke(t7827, NM(193), SITE(4916), t7828, uint32_t(1)); }); })}; invoke(t7825, NM(584), SITE(4917), t7826, uint32_t(1)); }); })}; call(tone3_12504, undefined, t7824, uint32_t(2)); });
(void)({ const Value t7831 = c2_12496; invoke(t7831, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t7832 = l_12516; ({ const Value t7833[] = {Value(function(w542, "", 2, {c2_12496}, 2))}; invoke(t7832, NM(21), SITE(4919), t7833, uint32_t(1)); }); });
for (Walk t7834(({ const Value t7836 = ({ const Value t7835 = l_12516; invoke(t7835, NM(74), SITE(4920), nullptr, uint32_t(0)); }); invoke(t7836, NM(59), SITE(4921), nullptr, uint32_t(0)); })); t7834.next();) { Value p_12524 = t7834.now();
(void)({ const Value t7837 = c2_12496; ({ const Value t7838[] = {element(p_12524, 3.0), element(p_12524, 4.0)}; invoke(t7837, NM(276), SITE(4922), t7838, uint32_t(2)); }); });
}
(void)({ const Value t7839 = c2_12496; invoke(t7839, NM(277), SITE(4923), nullptr, uint32_t(0)); });
double y02_12518 = num(({ const Value t7840 = global(NM(14), SITE(4924)); ({ Arr* t7841 = array(1); spread(t7841, ({ const Value t7842 = l_12516; ({ const Value t7843[] = {Value(function(w543, "", 1, {}, 2))}; invoke(t7842, NM(16), SITE(4925), t7843, uint32_t(1)); }); })); const Value t7841r = invoke(t7840, NM(134), SITE(4926), t7841->a, uint32_t(t7841->n)); keep(t7841); t7841r; }); })); double y12_12519 = num(({ const Value t7844 = global(NM(14), SITE(4927)); ({ Arr* t7845 = array(1); spread(t7845, ({ const Value t7846 = l_12516; ({ const Value t7847[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7846, NM(16), SITE(4928), t7847, uint32_t(1)); }); })); const Value t7845r = invoke(t7844, NM(130), SITE(4929), t7845->a, uint32_t(t7845->n)); keep(t7845); t7845r; }); })); Value g_12520 = ({ const Value t7848 = c2_12496; ({ const Value t7849[] = {Value(0.0), Value(y02_12518), Value(0.0), Value(y12_12519)}; invoke(t7848, NM(301), SITE(4930), t7849, uint32_t(4)); }); });
(void)({ const Value t7850 = g_12520; ({ const Value t7851[] = {Value(0.0), ({ const Value t7852[] = {({ const Value t7853[] = {col_12517, get(L5_12497, NM(49), SITE(4931)), Value(0.1)}; call(mixc18_12503, undefined, t7853, uint32_t(3)); })}; call(css12_12502, undefined, t7852, uint32_t(1)); })}; invoke(t7850, NM(45), SITE(4932), t7851, uint32_t(2)); }); });
(void)({ const Value t7854 = g_12520; ({ const Value t7855[] = {Value(1.0), ({ const Value t7856[] = {({ const Value t7857[] = {col_12517, get(L5_12497, NM(104), SITE(4933)), Value(0.22)}; call(mixc18_12503, undefined, t7857, uint32_t(3)); })}; call(css12_12502, undefined, t7856, uint32_t(1)); })}; invoke(t7854, NM(45), SITE(4934), t7855, uint32_t(2)); }); });
(void)({ const Value t7858 = g_12520; set(c2_12496, NM(27), t7858, SITE(4935)); t7858; });
(void)({ const Value t7859 = c2_12496; invoke(t7859, NM(204), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7860 = c2_12496; invoke(t7860, NM(119), SITE(4937), nullptr, uint32_t(0)); });
(void)({ const Value t7861 = l_12516; ({ const Value t7862[] = {Value(function(w545, "", 2, {c2_12496}, 2))}; invoke(t7861, NM(21), SITE(4938), t7862, uint32_t(1)); }); });
(void)({ const Value t7867 = ({ const Value t7863[] = {({ const Value t7864[] = {get(K2_12489, NM(49), SITE(4939)), ({ const Value t7865 = L5_12497; ({ const Value t7866[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7865, NM(193), SITE(4940), t7866, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12503, undefined, t7864, uint32_t(3)); }), Value(0.9)}; call(css12_12502, undefined, t7863, uint32_t(2)); }); set(c2_12496, NM(289), t7867, SITE(4941)); t7867; });
(void)({ const double t7868 = 1.2; set(c2_12496, NM(290), Value(t7868), SITE(4942)); t7868; });
(void)({ const Value t7869 = c2_12496; invoke(t7869, NM(291), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = c2_12496; invoke(t7870, NM(119), SITE(4944), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = l_12516; ({ const Value t7872[] = {Value(function(w546, "", 2, {c2_12496}, 2))}; invoke(t7871, NM(21), SITE(4945), t7872, uint32_t(1)); }); });
(void)({ const Value t7875 = ({ const Value t7873[] = {({ const Value t7874[] = {col_12517, get(L5_12497, NM(104), SITE(4946)), Value(0.5)}; call(mixc18_12503, undefined, t7874, uint32_t(3)); }), Value(0.45)}; call(css12_12502, undefined, t7873, uint32_t(2)); }); set(c2_12496, NM(289), t7875, SITE(4947)); t7875; });
(void)({ const double t7876 = 0.7; set(c2_12496, NM(290), Value(t7876), SITE(4948)); t7876; });
(void)({ const Value t7877 = c2_12496; invoke(t7877, NM(291), SITE(4949), nullptr, uint32_t(0)); });
}
} }
double G22_12508 = 640.0; Value s2_12509 = get(K2_12489, NM(103), SITE(4950));
{ double i_12532 = std::floor(((num(s2_12509) - 160.0) / G22_12508));
for (; ({ double t7879 = i_12532; (t7879 <= std::ceil((num(add(s2_12509, Value(420.0))) / G22_12508))); }); (i_12532 = (i_12532 + 1.0))) {
{
double X_12533 = (({ double t7881 = i_12532; (t7881 + (0.7 * num(({ const Value t7880[] = {get(world_12498, NM(492), SITE(4951)), Value(1500.0), Value(i_12532)}; call(G.hash_268, undefined, t7880, uint32_t(3)); })))); }) * G22_12508);
if ((less(({ const Value t7882 = land2_12499; ({ const Value t7883[] = {Value(X_12533)}; invoke(t7882, NM(90), SITE(4952), t7883, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7884 = world_12498; ({ const Value t7885[] = {Value(X_12533), Value(function(w547, "", 1, {}, 2))}; invoke(t7884, NM(267), SITE(4953), t7885, uint32_t(2)); }); })))) {
continue;
}
Value xa_12534 = ({ const Value t7886[] = {Value(X_12533), Value(149.0)}; call(PX_12500, undefined, t7886, uint32_t(2)); }); Value xb_12535 = ({ const Value t7887[] = {Value(X_12533), Value(112.0)}; call(PX_12500, undefined, t7887, uint32_t(2)); }); Value ya_12536 = ({ const Value t7888[] = {({ const Value t7889 = land2_12499; ({ const Value t7890[] = {Value(X_12533), Value(149.0)}; invoke(t7889, NM(81), SITE(4954), t7890, uint32_t(2)); }); }), Value(149.0)}; call(PY_12501, undefined, t7888, uint32_t(2)); }); Value yb_12537 = f540(X_12533, PY_12501, land2_12499);
(void)({ const Value t7891 = c2_12496; invoke(t7891, NM(119), SITE(4955), nullptr, uint32_t(0)); });
for (Walk t7892(listed({Value((-1.0)), Value(1.0)})); t7892.next();) { Value d_12539 = t7892.now();
{
(void)({ const Value t7893 = c2_12496; ({ const Value t7894[] = {add(xa_12534, Value((num(d_12539) * 2.0))), ya_12536}; invoke(t7893, NM(326), SITE(4956), t7894, uint32_t(2)); }); });
(void)({ const Value t7895 = c2_12496; ({ const Value t7896[] = {add(xb_12535, Value((num(d_12539) * 2.8))), yb_12537}; invoke(t7895, NM(276), SITE(4957), t7896, uint32_t(2)); }); });
}
}
{ double e_12540 = 1.0;
for (; (e_12540 < 9.0); (e_12540 = (e_12540 + 1.0))) {
{
double u_12541 = (e_12540 / 9.0); Value w_12542 = ({ const Value t7898[] = {Value(2.0), Value(2.8), Value(u_12541)}; call(G.mix3_265, undefined, t7898, uint32_t(3)); });
(void)({ const Value t7899 = c2_12496; ({ const Value t7900[] = {Value((num(({ const Value t7901[] = {xa_12534, xb_12535, Value(u_12541)}; call(G.mix3_265, undefined, t7901, uint32_t(3)); })) - num(w_12542))), ({ const Value t7902[] = {ya_12536, yb_12537, Value(u_12541)}; call(G.mix3_265, undefined, t7902, uint32_t(3)); })}; invoke(t7899, NM(326), SITE(4958), t7900, uint32_t(2)); }); });
(void)({ const Value t7903 = c2_12496; ({ const Value t7904[] = {add(({ const Value t7905[] = {xa_12534, xb_12535, Value(u_12541)}; call(G.mix3_265, undefined, t7905, uint32_t(3)); }), w_12542), ({ const Value t7906[] = {ya_12536, yb_12537, Value(u_12541)}; call(G.mix3_265, undefined, t7906, uint32_t(3)); })}; invoke(t7903, NM(276), SITE(4959), t7904, uint32_t(2)); }); });
}
} }
(void)({ const Value t7910 = ({ const Value t7907[] = {({ const Value t7908[] = {get(L5_12497, NM(49), SITE(4960)), ({ const Value t7909[] = {Value(150.0)}; call(tone3_12504, undefined, t7909, uint32_t(1)); }), Value(0.3)}; call(mixc18_12503, undefined, t7908, uint32_t(3)); }), Value(0.75)}; call(css12_12502, undefined, t7907, uint32_t(2)); }); set(c2_12496, NM(289), t7910, SITE(4961)); t7910; });
(void)({ const double t7911 = 0.8; set(c2_12496, NM(290), Value(t7911), SITE(4962)); t7911; });
(void)({ const Value t7912 = c2_12496; invoke(t7912, NM(291), SITE(4963), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 48530
Value w668(const Call& c) { (void)c;     Value q2_13431 = c[0]; 
return Value((((equal(get(q2_13431, NM(83), SITE(6168)), TX(61)) || equal(get(q2_13431, NM(83), SITE(6169)), TX(495))) || equal(get(q2_13431, NM(83), SITE(6170)), TX(62))) || equal(get(q2_13431, NM(83), SITE(6171)), TX(369))));
}
// function 50446
Value w875(const Call& c) { (void)c;     Value p_14632 = c[0]; Value n3_14633 = c[1]; 
return add(p_14632, n3_14633);
}
// function 58454
Value w1091(const Call& c) { (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15686 = c.fn->held_()[1];  Value g2_15687 = c[0]; 
Value k2_15688 = c2_15418->v;
(void)(c2_15418->v = g2_15687);
(void)call(f3_15686, undefined, nullptr, uint32_t(0));
(void)(c2_15418->v = k2_15688);
return undefined;
}
// face3 59960
Value f1130(Value c2_16078, Value K2_16079, Value q2_16080, Value skin4_16081, Value base11_16082) { Globals& G = *now_; 
double e_16083 = (truthy(get(q2_16080, NM(1006), SITE(10787))) ? 0.024 : 0.032);
(void)({ const Value t17025 = c2_16078; invoke(t17025, NM(119), SITE(10788), nullptr, uint32_t(0)); });
for (Walk t17026(listed({Value((-1.0)), Value(1.0)})); t17026.next();) { Value s2_16084 = t17026.now();
{
(void)({ const Value t17027 = c2_16078; ({ const Value t17028[] = {Value(((num(s2_16084) * (truthy(get(q2_16080, NM(1006), SITE(10789))) ? 0.078 : 0.082)) + e_16083)), Value(0.085)}; invoke(t17027, NM(326), SITE(10790), t17028, uint32_t(2)); }); });
(void)({ const Value t17029 = c2_16078; ({ const Value t17030[] = {Value((num(s2_16084) * (truthy(get(q2_16080, NM(1006), SITE(10791))) ? 0.078 : 0.082))), Value(0.085), Value((e_16083 * 0.8)), Value(e_16083), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17029, NM(324), SITE(10792), t17030, uint32_t(7)); }); });
}
}
(void)({ const Value t17031 = K2_16079; invoke(t17031, NM(48), SITE(10793), nullptr, uint32_t(0)); });
(void)({ const Value t17032 = K2_16079; ({ const Value t17033[] = {(truthy(get(q2_16080, NM(1006), SITE(10794))) ? ({ const Value t17034[] = {base11_16082, TX(1036), Value(0.25)}; call(G.blend3_1878, undefined, t17034, uint32_t(3)); }) : ({ const Value t17035[] = {skin4_16081, base11_16082, Value(0.25)}; call(G.blend3_1878, undefined, t17035, uint32_t(3)); }))}; invoke(t17032, NM(204), SITE(10795), t17033, uint32_t(1)); }); });
if (truthy(get(q2_16080, NM(1006), SITE(10796)))) {
{
(void)({ const Value t17036 = c2_16078; invoke(t17036, NM(119), SITE(10797), nullptr, uint32_t(0)); });
double n3_16085 = 22.0;
{ double i_16086 = 0.0;
for (; (i_16086 <= n3_16085); (i_16086 = (i_16086 + 1.0))) {
{
double a2_16087 = ({ double t17038 = (i_16086 / n3_16085); (t17038 * G.TAU18_1915); }); double k_16088 = (truthy(double(i32(i_16086) & i32(1.0))) ? 1.1 : 0.97); double low9_16089 = (less(({ const Value t17039[] = {Value(a2_16087)}; call(G.sin5_1916, undefined, t17039, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17040 = c2_16078; const Value t17041 = element(t17040, (truthy(i_16086) ? TX(257) : TX(258))); ({ const Value t17042[] = {Value(((num(({ const Value t17043[] = {Value(a2_16087)}; call(G.cos4_1917, undefined, t17043, uint32_t(1)); })) * 0.096) * k_16088)), Value((0.072 + (((num(({ const Value t17044[] = {Value(a2_16087)}; call(G.sin5_1916, undefined, t17044, uint32_t(1)); })) * 0.1) * k_16088) * low9_16089)))}; call(t17041, t17040, t17042, uint32_t(2)); }); });
}
} }
(void)({ const Value t17045 = c2_16078; invoke(t17045, NM(277), SITE(10798), nullptr, uint32_t(0)); });
(void)({ const Value t17046 = K2_16079; invoke(t17046, NM(48), SITE(10799), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = K2_16079; ({ const Value t17048[] = {({ const Value t17049[] = {base11_16082, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t17049, uint32_t(3)); })}; invoke(t17047, NM(204), SITE(10800), t17048, uint32_t(1)); }); });
}
}
(void)({ const Value t17050 = c2_16078; invoke(t17050, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t17051 = c2_16078; ({ const Value t17052[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17051, NM(324), SITE(10802), t17052, uint32_t(7)); }); });
if (!truthy(get(q2_16080, NM(1006), SITE(10803)))) {
(void)({ const Value t17053 = K2_16079; invoke(t17053, NM(48), SITE(10804), nullptr, uint32_t(0)); });
}
(void)({ const Value t17054 = K2_16079; ({ const Value t17055[] = {base11_16082}; invoke(t17054, NM(204), SITE(10805), t17055, uint32_t(1)); }); });
(void)({ const Value t17056 = c2_16078; invoke(t17056, NM(119), SITE(10806), nullptr, uint32_t(0)); });
(void)({ const Value t17057[] = {c2_16078, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1925, undefined, t17057, uint32_t(2)); });
(void)({ const Value t17058 = K2_16079; ({ const Value t17059[] = {skin4_16081}; invoke(t17058, NM(204), SITE(10807), t17059, uint32_t(1)); }); });
(void)({ const Value t17060 = c2_16078; invoke(t17060, NM(119), SITE(10808), nullptr, uint32_t(0)); });
(void)({ const Value t17061 = c2_16078; ({ const Value t17062[] = {Value((-0.05)), Value(0.12)}; invoke(t17061, NM(326), SITE(10809), t17062, uint32_t(2)); }); });
(void)({ const Value t17063 = c2_16078; ({ const Value t17064[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17063, NM(327), SITE(10810), t17064, uint32_t(4)); }); });
(void)({ const Value t17065 = c2_16078; ({ const Value t17066[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17065, NM(327), SITE(10811), t17066, uint32_t(4)); }); });
(void)({ const Value t17067 = K2_16079; ({ const Value t17068[] = {({ const Value t17069[] = {base11_16082, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17069, uint32_t(3)); }), Value(0.011)}; invoke(t17067, NM(451), SITE(10812), t17068, uint32_t(2)); }); });
for (Walk t17070(listed({Value((-1.0)), Value(1.0)})); t17070.next();) { Value s2_16090 = t17070.now();
(void)({ const Value t17071 = K2_16079; ({ const Value t17072[] = {Value((num(s2_16090) * 0.027)), Value(0.096), Value(0.0105), TX(1025)}; invoke(t17071, NM(287), SITE(10813), t17072, uint32_t(4)); }); });
}
if (truthy(get(K2_16079, NM(450), SITE(10814)))) {
{
(void)({ const Value t17073 = c2_16078; invoke(t17073, NM(119), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t17074 = c2_16078; ({ const Value t17075[] = {Value((-0.008)), Value(0.05)}; invoke(t17074, NM(326), SITE(10816), t17075, uint32_t(2)); }); });
(void)({ const Value t17076 = c2_16078; ({ const Value t17077[] = {Value((-0.004)), Value(0.044)}; invoke(t17076, NM(276), SITE(10817), t17077, uint32_t(2)); }); });
(void)({ const Value t17078 = c2_16078; ({ const Value t17079[] = {Value(0.008), Value(0.05)}; invoke(t17078, NM(326), SITE(10818), t17079, uint32_t(2)); }); });
(void)({ const Value t17080 = c2_16078; ({ const Value t17081[] = {Value(0.004), Value(0.044)}; invoke(t17080, NM(276), SITE(10819), t17081, uint32_t(2)); }); });
(void)({ const Value t17082 = K2_16079; ({ const Value t17083[] = {TX(1026), Value(0.006)}; invoke(t17082, NM(451), SITE(10820), t17083, uint32_t(2)); }); });
(void)({ const Value t17084 = c2_16078; invoke(t17084, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16078; ({ const Value t17086[] = {Value((-0.024)), Value(0.024)}; invoke(t17085, NM(326), SITE(10822), t17086, uint32_t(2)); }); });
(void)({ const Value t17087 = c2_16078; ({ const Value t17088[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17087, NM(327), SITE(10823), t17088, uint32_t(4)); }); });
(void)({ const Value t17089 = K2_16079; ({ const Value t17090[] = {TX(1027), Value(0.0055)}; invoke(t17089, NM(451), SITE(10824), t17090, uint32_t(2)); }); });
}
}
return undefined;
}
// bird 60688
Value f1149(Value c2_16295, Value x_16296, Value y_16297, Value r4_16298, Value f3_16299, Value up6_16300, Value bank7_16301, Value kind3_16302, Value way4_16303, Value neck_16304) { if (missing(up6_16300)) up6_16300 = Value(1.0); if (missing(bank7_16301)) bank7_16301 = Value(0.0); if (missing(kind3_16302)) kind3_16302 = Value(0.0); if (missing(way4_16303)) way4_16303 = Value(0.0); if (missing(neck_16304)) neck_16304 = Value(0.42); 
if (truthy(({ const Value t17834 = way4_16303; !truthy(t17834) ? t17834 : Value(less(r4_16298, Value(1.6), 1)); }))) {
{
double q2_16307 = std::fabs(num(way4_16303)); double g_16308 = Jsign(num(way4_16303)); double d_16309 = ((g_16308 * num(r4_16298)) * (0.35 + (0.65 * q2_16307))); double a3_16310 = (({ double t17835 = ((std::sin(num(f3_16299)) * 0.8) * num(up6_16300)); (t17835 - (0.26 * (1.0 - num(up6_16300)))); }) * num(r4_16298)); double t2_16311 = ((num(bank7_16301) * num(r4_16298)) * 0.3); double open11_16312 = (num(r4_16298) * (0.95 - (0.75 * q2_16307))); double root_16313 = (num(r4_16298) * 0.17); double bow4_16314 = ((-num(r4_16298)) * 0.16);
for (Walk t17836(listed({Value((-1.0)), Value(1.0)})); t17836.next();) { Value e_16318 = t17836.now();
{
double k2_16319 = (less(e_16318, Value(0.0), 1) ? 0.86 : 1.0); double tx_16320 = ({ double t17838 = ({ Value t17837 = add(x_16296, Value((num(e_16318) * open11_16312))); (num(t17837) - (((g_16308 * num(r4_16298)) * 0.3) * q2_16307)); }); (t17838 + (less(e_16318, Value(0.0), 1) ? (((g_16308 * num(r4_16298)) * 0.26) * q2_16307) : 0.0)); }); Value ty_16321 = ({ Value t17839 = add(y_16297, Value((a3_16310 * k2_16319))); add(t17839, Value((num(e_16318) * (-t2_16311)))); });
(void)({ const Value t17840 = c2_16295; ({ const Value t17841[] = {add(x_16296, Value(((g_16308 * root_16313) * 1.2))), y_16297}; invoke(t17840, NM(326), SITE(11324), t17841, uint32_t(2)); }); });
(void)({ const Value t17842 = c2_16295; ({ const Value t17843[] = {Value(({ double t17844 = (num(add(add(x_16296, Value((g_16308 * root_16313))), Value(tx_16320))) / 2.0); (t17844 + ((g_16308 * num(r4_16298)) * 0.1)); })), Value(((num(add(y_16297, ty_16321)) / 2.0) + bow4_16314)), Value(tx_16320), ty_16321}; invoke(t17842, NM(327), SITE(11325), t17843, uint32_t(4)); }); });
if (less(r4_16298, Value(3.0), 1)) {
(void)({ const Value t17845 = c2_16295; ({ const Value t17846[] = {Value(({ double t17847 = (((num(x_16296) - (g_16308 * root_16313)) + tx_16320) / 2.0); (t17847 - ((g_16308 * num(r4_16298)) * 0.04)); })), Value(((num(add(y_16297, ty_16321)) / 2.0) + (bow4_16314 * 0.3))), Value((num(x_16296) - ((g_16308 * root_16313) * 1.3))), y_16297}; invoke(t17845, NM(327), SITE(11326), t17846, uint32_t(4)); }); });
}
}
}
double n3_16315 = (d_16309 * num(neck_16304)); double l_16316 = (d_16309 * 0.5); double k_16317 = (num(r4_16298) * 0.1);
(void)({ const Value t17848 = c2_16295; ({ const Value t17849[] = {Value((num(x_16296) - l_16316)), add(y_16297, Value((num(r4_16298) * 0.04)))}; invoke(t17848, NM(326), SITE(11327), t17849, uint32_t(2)); }); });
(void)({ const Value t17850 = c2_16295; ({ const Value t17851[] = {x_16296, Value((num(y_16297) - (k_16317 * 0.6))), add(x_16296, Value(n3_16315)), Value((num(y_16297) - (num(r4_16298) * 0.05)))}; invoke(t17850, NM(327), SITE(11328), t17851, uint32_t(4)); }); });
if (less(r4_16298, Value(3.0), 1)) {
(void)({ const Value t17852 = c2_16295; ({ const Value t17853[] = {add(x_16296, Value((d_16309 * 0.05))), add(y_16297, Value((k_16317 * 1.5))), Value((num(x_16296) - l_16316)), add(y_16297, Value((num(r4_16298) * 0.04)))}; invoke(t17852, NM(327), SITE(11329), t17853, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16305 = ({ double t17855 = (((std::sin(num(f3_16299)) * num(r4_16298)) * 0.6) * num(up6_16300)); (t17855 - ({ double t17854 = (num(r4_16298) * (equal(kind3_16302, Value(2.0)) ? 0.16 : 0.22)); (t17854 * (1.0 - num(up6_16300))); })); }); double t_16306 = ((num(bank7_16301) * num(r4_16298)) * 0.3);
(void)({ const Value t17856 = c2_16295; ({ const Value t17857[] = {Value((num(x_16296) - num(r4_16298))), add(add(y_16297, Value(a2_16305)), Value(t_16306))}; invoke(t17856, NM(326), SITE(11330), t17857, uint32_t(2)); }); });
(void)({ const Value t17858 = c2_16295; ({ const Value t17859[] = {Value((num(x_16296) - (num(r4_16298) * 0.45))), Value((({ double t17860 = (num(y_16297) - (num(r4_16298) * 0.3)); (t17860 - (truthy(up6_16300) ? ((std::sin(num(f3_16299)) * num(r4_16298)) * 0.12) : 0.0)); }) + (t_16306 * 0.4))), x_16296, y_16297}; invoke(t17858, NM(327), SITE(11331), t17859, uint32_t(4)); }); });
(void)({ const Value t17861 = c2_16295; ({ const Value t17862[] = {add(x_16296, Value((num(r4_16298) * 0.45))), Value((({ double t17863 = (num(y_16297) - (num(r4_16298) * 0.3)); (t17863 - (truthy(up6_16300) ? ((std::sin(num(f3_16299)) * num(r4_16298)) * 0.12) : 0.0)); }) - (t_16306 * 0.4))), add(x_16296, r4_16298), Value((num(add(y_16297, Value(a2_16305))) - t_16306))}; invoke(t17861, NM(327), SITE(11332), t17862, uint32_t(4)); }); });
if ((equal(kind3_16302, Value(2.0)) && less(r4_16298, Value(4.0), 1))) {
{
(void)({ const Value t17864 = c2_16295; ({ const Value t17865[] = {x_16296, Value((num(y_16297) - (num(r4_16298) * 0.05)))}; invoke(t17864, NM(326), SITE(11333), t17865, uint32_t(2)); }); });
(void)({ const Value t17866 = c2_16295; ({ const Value t17867[] = {add(x_16296, Value((num(r4_16298) * 0.02))), add(y_16297, Value((num(r4_16298) * 0.2)))}; invoke(t17866, NM(276), SITE(11334), t17867, uint32_t(2)); }); });
(void)({ const Value t17868 = c2_16295; ({ const Value t17869[] = {Value((num(x_16296) - num(r4_16298))), add(add(y_16297, Value(a2_16305)), Value(t_16306))}; invoke(t17868, NM(326), SITE(11335), t17869, uint32_t(2)); }); });
(void)({ const Value t17870 = c2_16295; ({ const Value t17871[] = {Value((num(x_16296) - (num(r4_16298) * 1.08))), Value(({ Value t17872 = add(add(y_16297, Value(a2_16305)), Value(t_16306)); (num(t17872) - (num(r4_16298) * 0.1)); }))}; invoke(t17870, NM(276), SITE(11336), t17871, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16295; ({ const Value t17874[] = {add(x_16296, r4_16298), Value((num(add(y_16297, Value(a2_16305))) - t_16306))}; invoke(t17873, NM(326), SITE(11337), t17874, uint32_t(2)); }); });
(void)({ const Value t17875 = c2_16295; ({ const Value t17876[] = {add(x_16296, Value((num(r4_16298) * 1.08))), Value(({ double t17877 = (num(add(y_16297, Value(a2_16305))) - t_16306); (t17877 - (num(r4_16298) * 0.1)); }))}; invoke(t17875, NM(276), SITE(11338), t17876, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1149(const Call& c) { (void)c;  return Value(f1149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 61851
Value w1203(const Call& c) { (void)c;   const Value x_16664 = c.fn->held_()[0]; const Value w_16666 = c.fn->held_()[1]; const Value m3_16668 = c.fn->held_()[2]; const Value y_16665 = c.fn->held_()[3]; const Value h4_16667 = c.fn->held_()[4];  Value __16669 = c[0]; Value e_16670 = c[1]; 
return listed({listed({add(x_16664, Value(((num(add(e_16670, Value(1.0))) * num(w_16666)) / num(m3_16668)))), y_16665}), listed({add(x_16664, Value(((num(add(e_16670, Value(1.0))) * num(w_16666)) / num(m3_16668)))), add(y_16665, h4_16667)})});
}
// function 64518
Value w1444(const Call& c) { (void)c;   const Value S44_17579 = c.fn->held_()[0];  Value a2_17581 = c[0]; Value i_17582 = c[1]; 
return ({ const Value t21842 = a2_17581; ({ const Value t21843[] = {add(Value((num(get(S44_17579, NM(7), SITE(13857))) - 1.0)), i_17582), get(S44_17579, NM(493), SITE(13858))}; invoke(t21842, NM(1127), SITE(13859), t21843, uint32_t(2)); }); });
}
// function 64627
Value w1463(const Call& c) { (void)c;     Value S44_17622 = c[0]; 
return ({ Obj* t22044 = object(3); copyInto(t22044, ({ const Value t22045 = S44_17622; ({ const Value t22046[] = {TX(1165)}; invoke(t22045, NM(425), SITE(14009), t22046, uint32_t(1)); }); })); t22044->put(NM(297), Value(4.0)); t22044->put(NM(469), ({ const Value t22047 = S44_17622; ({ const Value t22048[] = {TX(1284), TX(1395), TX(1283)}; invoke(t22047, NM(1128), SITE(14010), t22048, uint32_t(3)); }); })); Value{t22044}; });
}
// function 64725
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17660 = c[0]; 
Value s2_17661 = ({ const Value t22280 = S44_17660; ({ const Value t22281[] = {Value((-1.0)), Value(1.0)}; invoke(t22280, NM(1128), SITE(14173), t22281, uint32_t(2)); }); }); Value o_17662 = ({ const Value t22282 = S44_17660; ({ const Value t22283[] = {TX(1331), null, made(SHAPE(287), {(less(s2_17661, Value(0.0), 1) ? Value((num(element(get(S44_17660, NM(603), SITE(14174)), 0.0)) - 2.0)) : add(element(get(S44_17660, NM(603), SITE(14175)), 1.0), Value(2.0))), get(S44_17660, NM(493), SITE(14176))})}; invoke(t22282, NM(1130), SITE(14177), t22283, uint32_t(3)); }); });
(void)({ const Value t22284 = s2_17661; set(o_17662, NM(370), t22284, SITE(14178)); t22284; });
Value a2_17663 = ({ const Value t22285 = S44_17660; ({ const Value t22286[] = {TX(1131), (less(s2_17661, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22285, NM(1129), SITE(14179), t22286, uint32_t(2)); }); });
(void)({ const Value t22287 = TX(88); set(a2_17663, NM(84), t22287, SITE(14180)); t22287; });
(void)(co_await Each{({ const Value t22288 = S44_17660; ({ const Value t22289[] = {({ const Value t22290 = o_17662; ({ const Value t22291[] = {Value((num(get(S44_17660, NM(7), SITE(14181))) - num(s2_17661))), get(S44_17660, NM(493), SITE(14182)), made(SHAPE(270), {Value(1.4)})}; invoke(t22290, NM(1127), SITE(14183), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_17663; ({ const Value t22293[] = {({ Value t22294 = get(S44_17660, NM(7), SITE(14184)); add(t22294, Value((num(s2_17661) * 0.4))); }), get(S44_17660, NM(493), SITE(14185))}; invoke(t22292, NM(1127), SITE(14186), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(292), SITE(14187), t22289, uint32_t(2)); }); })});
(void)({ const double t22295 = (-num(s2_17661)); set(a2_17663, NM(370), Value(t22295), SITE(14188)); t22295; });
(void)({ const double t22296 = 0.2; set(o_17662, NM(990), Value(t22296), SITE(14189)); t22296; });
(void)(co_await Each{({ const Value t22297 = a2_17663; ({ const Value t22298[] = {TX(498), Value(2.4)}; invoke(t22297, NM(1131), SITE(14190), t22298, uint32_t(2)); }); })});
(void)({ const Value t22299 = ({ 0.0; undefined; }); set(a2_17663, NM(84), t22299, SITE(14191)); t22299; });
(void)({ const Value t22300 = S44_17660; ({ const Value t22301[] = {TX(1440), Value((-14.0)), a2_17663}; invoke(t22300, NM(1113), SITE(14192), t22301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22302 = a2_17663; ({ const Value t22303[] = {TX(1382), Value(1.6)}; invoke(t22302, NM(1131), SITE(14193), t22303, uint32_t(2)); }); })});
(void)({ const Value t22304 = S44_17660; ({ const Value t22305[] = {({ const Value t22306 = Value(function(w1483, "", 0, {o_17662, s2_17661, S44_17660}, 0)); call(t22306, undefined, nullptr, uint32_t(0)); })}; invoke(t22304, NM(453), SITE(14194), t22305, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22307 = a2_17663; ({ const Value t22308[] = {Value((-num(s2_17661))), made(SHAPE(281), {Value(true)})}; invoke(t22307, NM(143), SITE(14195), t22308, uint32_t(2)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64828
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17328 = c.fn->held_()[0]; Value S44_17694 = c[0]; 
Value a2_17695 = ({ const Value t22494 = S44_17694; ({ const Value t22495[] = {({ const Value t22496 = S44_17694; ({ const Value t22497[] = {TX(1126), ({ Obj* t22498 = object(2); copyInto(t22498, CREW_17328); t22498->put(NM(890), ({ 0.0; undefined; })); Value{t22498}; })}; invoke(t22496, NM(425), SITE(14315), t22497, uint32_t(2)); }); }), TX(13)}; invoke(t22494, NM(1129), SITE(14316), t22495, uint32_t(2)); }); }); Value b_17696 = ({ const Value t22499 = S44_17694; ({ const Value t22500[] = {({ const Value t22501 = S44_17694; ({ const Value t22502[] = {TX(1126), ({ Obj* t22503 = object(3); copyInto(t22503, CREW_17328); t22503->put(NM(890), ({ 0.0; undefined; })); t22503->put(NM(297), Value(0.0)); Value{t22503}; })}; invoke(t22501, NM(425), SITE(14317), t22502, uint32_t(2)); }); }), TX(13)}; invoke(t22499, NM(1129), SITE(14318), t22500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22504 = S44_17694; ({ const Value t22505[] = {({ const Value t22506 = a2_17695; ({ const Value t22507[] = {add(get(S44_17694, NM(7), SITE(14319)), Value(0.6)), get(S44_17694, NM(493), SITE(14320)), made(SHAPE(281), {Value(true)})}; invoke(t22506, NM(1127), SITE(14321), t22507, uint32_t(3)); }); }), ({ const Value t22508 = b_17696; ({ const Value t22509[] = {Value((num(get(S44_17694, NM(7), SITE(14322))) - 0.6)), get(S44_17694, NM(493), SITE(14323)), made(SHAPE(281), {Value(true)})}; invoke(t22508, NM(1127), SITE(14324), t22509, uint32_t(3)); }); })}; invoke(t22504, NM(292), SITE(14325), t22505, uint32_t(2)); }); })});
(void)({ const double t22511 = ({ const double t22510 = 1.0; set(b_17696, NM(370), Value(t22510), SITE(14326)); t22510; }); set(a2_17695, NM(370), Value(t22511), SITE(14327)); t22511; });
(void)(co_await Each{({ const Value t22512 = S44_17694; ({ const Value t22513[] = {({ const Value t22514 = a2_17695; ({ const Value t22515[] = {TX(1413), Value(3.0)}; invoke(t22514, NM(1131), SITE(14328), t22515, uint32_t(2)); }); }), ({ const Value t22516 = b_17696; ({ const Value t22517[] = {TX(1364), Value(3.4)}; invoke(t22516, NM(1131), SITE(14329), t22517, uint32_t(2)); }); })}; invoke(t22512, NM(292), SITE(14330), t22513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22518 = S44_17694; ({ const Value t22519[] = {({ const Value t22520 = a2_17695; ({ const Value t22521[] = {TX(1364), Value(3.4)}; invoke(t22520, NM(1131), SITE(14331), t22521, uint32_t(2)); }); }), ({ const Value t22522 = b_17696; ({ const Value t22523[] = {TX(1364), Value(3.4)}; invoke(t22522, NM(1131), SITE(14332), t22523, uint32_t(2)); }); })}; invoke(t22518, NM(292), SITE(14333), t22519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22524 = a2_17695; ({ const Value t22525[] = {TX(499), Value(1.5)}; invoke(t22524, NM(1131), SITE(14334), t22525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22526 = S44_17694; ({ const Value t22527[] = {({ const Value t22528 = a2_17695; ({ const Value t22529[] = {TX(78)}; invoke(t22528, NM(143), SITE(14335), t22529, uint32_t(1)); }); }), ({ const Value t22530 = b_17696; ({ const Value t22531[] = {TX(78)}; invoke(t22530, NM(143), SITE(14336), t22531, uint32_t(1)); }); })}; invoke(t22526, NM(292), SITE(14337), t22527, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65448
Value w1586(const Call& c) { (void)c;   const Value S44_17883 = c.fn->held_()[0]; const Value D11_17885 = c.fn->held_()[1];  Value a2_17901 = c[0]; Value i_17902 = c[1]; 
return ({ const Value t24070 = Value(function(w1587, "", 0, {S44_17883, i_17902, a2_17901, D11_17885}, 0)); call(t24070, undefined, nullptr, uint32_t(0)); });
}
// function 66637
Value w1717(const Call& c) { (void)c;   const Value S44_18210 = c.fn->held_()[0];  Value i_18214 = c[0]; 
Value a2_18215 = ({ const Value t26356 = S44_18210; ({ const Value t26357[] = {({ const Value t26358 = S44_18210; ({ const Value t26359[] = {TX(1119), TX(1342), TX(1165)}; invoke(t26358, NM(1128), SITE(16867), t26359, uint32_t(3)); }); }), TX(13)}; invoke(t26356, NM(1129), SITE(16868), t26357, uint32_t(2)); }); });
(void)({ const Value t26360 = a2_18215; const Value t26362 = get(t26360, NM(7), SITE(16869)); const double t26363 = (num(t26362) - (num(i_18214) * 1.8)); set(t26360, NM(7), Value(t26363), SITE(16870)); t26363; });
(void)({ const double t26364 = 4.0; set(a2_18215, NM(297), Value(t26364), SITE(16871)); t26364; });
(void)({ const Value t26365 = (truthy(i_18214) ? TX(1676) : TX(1299)); set(a2_18215, NM(469), t26365, SITE(16872)); t26365; });
return a2_18215;
}
// function 66859
Value w1739(const Call& c) { (void)c;     Value a2_18279 = c[0]; 
return ({ const Value t26798 = a2_18279; ({ const Value t26799[] = {TX(1364), Value(3.0)}; invoke(t26798, NM(1131), SITE(17180), t26799, uint32_t(2)); }); });
}
// function 66897
static Sleeper g1743(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18281 = c.fn->held_()[0]; const Value g_18285 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26877 = S44_18281; ({ const Value t26878[] = {Value(0.8)}; invoke(t26877, NM(1069), SITE(17231), t26878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26879 = g_18285; ({ const Value t26880[] = {Value((-1.0)), made(SHAPE(270), {Value(0.95)})}; invoke(t26879, NM(143), SITE(17232), t26880, uint32_t(2)); }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66923
static Sleeper g1749(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18297 = c[0]; 
Value a2_18298 = ({ const Value t26932 = S44_18297; ({ const Value t26933[] = {TX(1131), ({ const Value t26934 = S44_18297; ({ const Value t26935[] = {TX(13), TX(9)}; invoke(t26934, NM(1128), SITE(17265), t26935, uint32_t(2)); }); })}; invoke(t26932, NM(1129), SITE(17266), t26933, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26936 = a2_18298; ({ const Value t26937[] = {get(S44_18297, NM(7), SITE(17267)), get(S44_18297, NM(493), SITE(17268))}; invoke(t26936, NM(1127), SITE(17269), t26937, uint32_t(2)); }); })});
const Value t26939 = listOf(({ const Value t26938[] = {S44_18297}; call(G.snack_2159, undefined, t26938, uint32_t(1)); })); Value has10_18299 = element(t26939, 0.0); Value p_18300 = element(t26939, 1.0);
(void)(co_await Each{({ const Value t26940 = a2_18298; ({ const Value t26941[] = {p_18300, ({ const Value t26942 = S44_18297; ({ const Value t26943[] = {Value(8.0), Value(16.0)}; invoke(t26942, NM(126), SITE(17270), t26943, uint32_t(2)); }); }), made(SHAPE(184), {has10_18299, TX(1620)})}; invoke(t26940, NM(1131), SITE(17271), t26941, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26944[] = {S44_18297, a2_18298, ({ const Value t26945 = S44_18297; ({ const Value t26946[] = {Value(10.0), Value(25.0)}; invoke(t26945, NM(126), SITE(17272), t26946, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t26944, uint32_t(3)); })});
if (truthy(({ const Value t26947 = S44_18297; ({ const Value t26948[] = {Value(0.3)}; invoke(t26947, NM(124), SITE(17273), t26948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26949[] = {S44_18297, a2_18298, Value(14.0)}; call(G.smoker_7504, undefined, t26949, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t26950 = a2_18298; invoke(t26950, NM(143), SITE(17274), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 66974
Value f1754(Value id_18332, double r4_18333, Value o_18334, Value f3_18335, Value P15_18324) { 
return f1753(id_18332, r4_18333, ({ Obj* t27009 = object(2); t27009->put(NM(81), TX(55)); copyInto(t27009, o_18334); Value{t27009}; }), f3_18335, P15_18324);
}
// function 68831
Value w1828(const Call& c) { (void)c;   const Value S44_18599 = c.fn->held_()[0];  Value a2_18606 = c[0]; 
return ({ const Value t28768 = a2_18606; ({ const Value t28769[] = {({ const Value t28770 = S44_18599; ({ const Value t28771[] = {TX(1413), TX(1261), TX(1209), TX(286)}; invoke(t28770, NM(1128), SITE(18440), t28771, uint32_t(4)); }); }), Value(2.6)}; invoke(t28768, NM(1131), SITE(18441), t28769, uint32_t(2)); }); });
}
// function 69221
Value w1895(const Call& c) { (void)c;   const Value P15_18745 = c.fn->held_()[0]; const Value l_18747 = c.fn->held_()[1];  Value x_18761 = c[0]; Value q2_18762 = c[1]; 
if (less(f1894(add(Value(50.0), q2_18762), P15_18745), Value(0.16), 3)) {
(void)({ Value t29582 = add(x_18761, Value((1.6 * (num(f1894(add(Value(80.0), q2_18762), P15_18745)) - 0.5)))); f1893(TX(691), t29582, Value((27.2 - (1.2 * num(f1894(add(Value(90.0), q2_18762), P15_18745))))), 0.22, 0.2, undefined, l_18747); });
}
return undefined;
}
// function 69236
Value w1898(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18779 = c.fn->held_()[0];  Value t_18781 = c[0]; 
return Value(less(({ const Value t29626[] = {Value((num(x2_18779) - num(t_18781)))}; call(G.abs7_2170, undefined, t29626, uint32_t(1)); }), Value(1.6), 0));
}
// function 79880
Value w2144(const Call& c) { (void)c;   const Value z_21124 = c.fn->held_()[0]; const Value w_21125 = c.fn->held_()[1]; const Value noise4_21097 = c.fn->held_()[2]; const Value sd_21101 = c.fn->held_()[3];  Value X_21128 = c[0]; 
return ({ Value t34261 = add(z_21124, w_21125); add(t34261, Value((0.16 * num(({ const Value t34260[] = {sd_21101, Value((1750.0 + double(i32(num(z_21124)) | i32(0.0)))), Value((num(X_21128) / 19.0))}; call(noise4_21097, undefined, t34260, uint32_t(3)); }))))); });
}
// function 84126
Value w2407(const Call& c) { (void)c;     Value w2_23430 = c[0]; 
return get(w2_23430, NM(69), SITE(25216));
}
// function 82049
Value w2613(const Call& c) { (void)c;   const Value q2_24756 = c.fn->held_()[0];  Value a2_24758 = c[0]; Value i_24759 = c[1]; 
return Value(({ double t43191 = std::fabs((num(a2_24758) - num(element(get(q2_24756, NM(81), SITE(27265)), i_24759)))); (t43191 > (less(i_24759, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// standing5 82598
Value f2647(double n3_24883, Value z_24884, Value x02_24885, double N8_24886, bool deep5_24887, Value front7_24888, Box* c2_22021, Box* Y_22189, Box* SP_22124, Box* bot_22055, Box* ROW8_22084, Value st6_22024, Value trees4_22231, Value world_22023, Box* RG_22035, Box* ra_22074, Box* rb_22075, Value fronts14_22225, Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* smear_22123, Box* WX_22080, Box* land2_22039, Box* blocked_22179, Box* PX_22057, Box* PY_22058, Box* bare6_22070, Box* GOLDS_22108, Box* L5_22079, Box* SUN2_22081, Box* SOFT11_22082, Box* onGround_22085, Box* seaNow_22147, Box* CASTS_22083, Box* LEAFS2_22107, Box* doy_22068, Box* autumn2_22069, Box* tone3_22122, Box* frost_22112, Box* ground8_22115, Box* mo_22028, Box* airy2_22120, Box* sunD_22062, Box* white2_22073, Box* line10_22118, Box* yh_22054, Box* H0_22051, Box* tunnels_22175, Box* stations_22176, Box* here3_22049, Box* snowy7_22111, Box* behind6_22064, Box* sunX_22063, Box* w_22026, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* k_22041, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* sunEl_22061, Box* snow2_22071, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* dry6_22113, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
(void)({ const Value t43434 = Value(function(w2648, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), x02_24885, Value(reinterpret_cast<uint64_t>(Y_22189), 0), Value(N8_24886), Value(reinterpret_cast<uint64_t>(SP_22124), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0)}, 2)); set(ROW8_22084->v, NM(13), t43434, SITE(27434)); t43434; });
if (deep5_24887) {
} else {
if (truthy(element(G.SLOT_2664, n3_24883))) {
{
if (!less(z_24884, get(st6_22024, NM(484), SITE(27435)), 0)) {
(void)f2382(Value(n3_24883), z_24884, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, WX_22080, land2_22039, world_22023, RG_22035, blocked_22179, st6_22024, PX_22057, PY_22058, bot_22055, bare6_22070, GOLDS_22108, L5_22079, SUN2_22081, SOFT11_22082, onGround_22085, seaNow_22147, CASTS_22083, LEAFS2_22107, doy_22068, autumn2_22069, c2_22021, tone3_22122, frost_22112, ground8_22115, mo_22028, airy2_22120, sunD_22062, white2_22073, line10_22118, yh_22054, H0_22051, ROW8_22084, tunnels_22175, stations_22176, here3_22049, snowy7_22111, behind6_22064, sunX_22063, w_22026);
}
if (truthy(({ const Value t43435 = front7_24888; !truthy(t43435) ? t43435 : get(get(world_22023, NM(104), SITE(27436)), NM(1106), SITE(27437)); }))) {
(void)call(front7_24888, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2370(Value(n3_24883), z_24884, CASTS_22083, c2_22021, ROW8_22084, smear_22123, f3_22042, dz_22034, L5_22079, SUN2_22081, SOFT11_22082, carX_22052, s2_22044, yh_22054, H0_22051);
}
}
if (equal(z_24884, Value(150.0))) {
(void)f2409(150.0, false, world_22023, s2_22044, right2_22056, carX_22052, dz_22034, f3_22042, box11_22022, tone3_22122, L5_22079, airy2_22120, smear_22123, st6_22024, PX_22057, RG_22035, land2_22039, PY_22058, c2_22021, ground8_22115, here3_22049, yh_22054, H0_22051);
}
if (equal(z_24884, Value(68.0))) {
{
(void)f2409(59.0, true, world_22023, s2_22044, right2_22056, carX_22052, dz_22034, f3_22042, box11_22022, tone3_22122, L5_22079, airy2_22120, smear_22123, st6_22024, PX_22057, RG_22035, land2_22039, PY_22058, c2_22021, ground8_22115, here3_22049, yh_22054, H0_22051);
if (truthy(({ const Value t43436 = get(element(RG_22035->v, ra_22074->v), NM(487), SITE(27438)); truthy(t43436) ? t43436 : get(element(RG_22035->v, rb_22075->v), NM(487), SITE(27439)); }))) {
{
if (truthy(get(get(world_22023, NM(104), SITE(27440)), NM(1483), SITE(27441)))) { (void)({ const Value t43437 = get(world_22023, NM(104), SITE(27442)); ({ const Value t43438[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)}; invoke(t43437, NM(1483), SITE(27443), t43438, uint32_t(1)); }); });
 } else { (void)f2368(f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, world_22023, near15_22173, clearOf_22180, PX_22057, PY_22058, line10_22118, c2_22021, L5_22079, hour_22097, win3_22101, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, kit__22129);
 }
}
}
}
}
return undefined;
}
// function 86060
Value w2680(const Call& c) { (void)c;   const Value laneZ2_22287 = c.fn->held_()[0]; Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22023 = c.fn->held_()[2]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22022 = c.fn->held_()[6]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22086 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22085 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22024 = c.fn->held_()[27]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22050 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25088 = c[0]; 
return listed({f2679(o_25088, world_22023), Value(function(w2681, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22290), 0), o_25088, laneZ2_22287, world_22023, Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(mo_22028), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(need3_22087), 0), Value(reinterpret_cast<uint64_t>(bore2_22086), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22082), 0), Value(reinterpret_cast<uint64_t>(onGround_22085), 0), st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), Value(reinterpret_cast<uint64_t>(eye5_22050), 0), Value(reinterpret_cast<uint64_t>(note2_22127), 0), Value(reinterpret_cast<uint64_t>(rests_22025), 0), Value(reinterpret_cast<uint64_t>(LIT6_22164), 0), Value(reinterpret_cast<uint64_t>(facing_22066), 0), Value(reinterpret_cast<uint64_t>(w_22026), 0)}, 2))});
}
// r4 91217
Value f2808(Value n3_25863, Value world_25839, Box* i_25857) { Globals& G = *now_; 
return ({ const Value t45101[] = {get(world_25839, NM(492), SITE(28623)), add(Value(1900.0), n3_25863), i_25857->v}; call(G.hash_268, undefined, t45101, uint32_t(3)); });
}
// function 91749
Value w2844(const Call& c) { (void)c;   const Value d_26153 = c.fn->held_()[0];  Value i_26157 = c[0]; 
return Value(less(element(d_26153, i_26157), Value(0.03), 1));
}
// function 91764
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26171 = c.fn->held_()[0]; const Value x02_26167 = c.fn->held_()[1]; const Value SP_26169 = c.fn->held_()[2]; const Value Y_26170 = c.fn->held_()[3]; const Value d_26177 = c.fn->held_()[4]; const Value sd_26174 = c.fn->held_()[5]; const Value i0_26165 = c.fn->held_()[6]; const double m3_26175 = num(c.fn->held_()[7]); const Value K2_26162 = c.fn->held_()[8]; const Value z_26164 = c.fn->held_()[9];  Value a2_26181 = c[0]; Value b_26182 = c[1]; 
{ Value e_26183 = a2_26181;
for (; less(e_26183, b_26182, 2); (e_26183 = Value((num(e_26183) + 1.0)))) {
(void)({ const Value t45764 = c2_26171; const Value t45765 = element(t45764, (equal(e_26183, a2_26181) ? TX(258) : TX(257))); ({ const Value t45766[] = {add(x02_26167, Value((num(e_26183) * num(SP_26169)))), Value(({ Value t45769 = element(Y_26170, e_26183); (num(t45769) - (({ double t45768 = Jmin(1.0, (num(element(d_26177, e_26183)) * 5.0)); (t45768 * (9.0 + (17.0 * num(({ const Value t45767[] = {sd_26174, Value(1826.0), add(i0_26165, e_26183)}; call(G.hash_268, undefined, t45767, uint32_t(3)); }))))); }) * m3_26175)); }))}; call(t45765, t45764, t45766, uint32_t(2)); }); });
} }
{ Value e_26184 = b_26182;
for (; less(e_26184, a2_26181, 3); (e_26184 = Value((num(e_26184) - 1.0)))) {
(void)({ const Value t45771 = c2_26171; ({ const Value t45772[] = {add(x02_26167, Value((num(e_26184) * num(SP_26169)))), Value(({ Value t45776 = ({ const Value t45773 = K2_26162; ({ const Value t45774[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(29007)), Value(1.5)), z_26164}; invoke(t45773, NM(593), SITE(29008), t45774, uint32_t(2)); }); }); Jmin(num(t45776), num(({ Value t45775 = element(Y_26170, e_26184); add(t45775, Value((((Jmin(1.0, (num(element(d_26177, e_26184)) * 2.0)) * num(z_26164)) * 0.1) * m3_26175))); }))); }))}; invoke(t45771, NM(276), SITE(29009), t45772, uint32_t(2)); }); });
} }
(void)({ const Value t45777 = c2_26171; invoke(t45777, NM(277), SITE(29010), nullptr, uint32_t(0)); });
return undefined;
}
// function 92261
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26468 = c.fn->held_()[0];  Value P15_26469 = c[0]; Value r4_26470 = c[1]; Value i_26471 = c[2]; Value X_26472 = c[3]; Value Q6_26473 = c[4]; Value K3_26474 = c[5]; Value on14_26475 = c[6]; 
Value k_26476 = ({ const Value t46424[] = {Value(0.0)}; call(r4_26470, undefined, t46424, uint32_t(1)); }); double s2_26477 = double(i32(num(i_26471)) & i32(1023.0));
if (less(k_26476, Value(0.74), 0)) {
{
(void)({ const Value t46425 = P15_26469; ({ const Value t46426[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46427[] = {Value(1.0)}; call(r4_26470, undefined, t46427, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46425, NM(562), SITE(29375), t46426, uint32_t(3)); }); });
(void)({ const Value t46428 = P15_26469; ({ const Value t46429[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46428, NM(562), SITE(29376), t46429, uint32_t(3)); }); });
(void)({ const Value t46430 = get(get(P15_26469, NM(1195), SITE(29377)), NM(186), SITE(29378)); invoke(t46430, NM(35), SITE(29379), nullptr, uint32_t(0)); });
(void)({ Value t46434 = ({ const Value t46431 = global(NM(50), SITE(29380)); ({ const Value t46432[] = {P15_26469, Value(object())}; invoke(t46431, NM(55), SITE(29381), t46432, uint32_t(2)); }); }); f2894(t46434, 19.5, s2_26477, less(({ const Value t46433[] = {Value(2.0)}; call(r4_26470, undefined, t46433, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46435 = get(get(P15_26469, NM(1195), SITE(29382)), NM(186), SITE(29383)); invoke(t46435, NM(40), SITE(29384), nullptr, uint32_t(0)); });
if (less(({ const Value t46436[] = {Value(3.0)}; call(r4_26470, undefined, t46436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46437[] = {P15_26469, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46438[] = {Value(4.0)}; call(r4_26470, undefined, t46438, uint32_t(1)); }))))), Value(double(i32(s2_26477) & i32(15.0)))}; call(G.palm2_2703, undefined, t46437, uint32_t(5)); });
} else {
if (less(({ const Value t46439[] = {Value(3.0)}; call(r4_26470, undefined, t46439, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46440 = P15_26469; ({ const Value t46441[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26477)}; invoke(t46440, NM(574), SITE(29385), t46441, uint32_t(5)); }); });
}
}
{ double e_26478 = 0.0;
for (; (e_26478 < 3.0); (e_26478 = (e_26478 + 1.0))) {
if (less(({ const Value t46443[] = {Value((10.0 + e_26478))}; call(r4_26470, undefined, t46443, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46444 = P15_26469; ({ const Value t46445[] = {Value((3.2 + (e_26478 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46446[] = {Value((14.0 + e_26478))}; call(r4_26470, undefined, t46446, uint32_t(1)); }))))), TX(24), Value(e_26478)}; invoke(t46444, NM(574), SITE(29386), t46445, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46447[] = {Value(7.0)}; call(r4_26470, undefined, t46447, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46448 = P15_26469; ({ const Value t46449[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26469, NM(190), SITE(29387)), Value(1.0)}; invoke(t46448, NM(210), SITE(29388), t46449, uint32_t(3)); }); });
(void)({ const Value t46450 = P15_26469; ({ const Value t46451[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46450, NM(476), SITE(29389), t46451, uint32_t(5)); }); });
(void)({ const Value t46452 = P15_26469; ({ const Value t46453[] = {TX(2131), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46452, NM(39), SITE(29390), t46453, uint32_t(5)); }); });
}
}
if (less(({ const Value t46454[] = {K3_26474}; call(G.doyOf_1165, undefined, t46454, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26479 = 0.0;
for (; (e_26479 < 14.0); (e_26479 = (e_26479 + 1.0))) {
(void)({ const Value t46456 = P15_26469; ({ const Value t46457[] = {Value(e_26479), Value((3.1 + (less(({ const Value t46458[] = {Value(3.0)}; call(r4_26470, undefined, t46458, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46459 = G.HUES2_2911; element(t46459, Jmod(e_26479, 7.0)); })}; invoke(t46456, NM(133), SITE(29391), t46457, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26476, Value(0.9), 0)) {
{
(void)({ const Value t46460 = P15_26469; ({ const Value t46461[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46460, NM(476), SITE(29392), t46461, uint32_t(5)); }); });
(void)({ const Value t46462 = P15_26469; ({ const Value t46463[] = {({ const Value t46464 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46465[] = {Value(function(w2902, "", 1, {}, 2))}; invoke(t46464, NM(16), SITE(29393), t46465, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46462, NM(210), SITE(29394), t46463, uint32_t(3)); }); });
for (Walk t46466(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46466.next();) { Value a2_26481 = t46466.now();
(void)({ const Value t46467 = P15_26469; ({ const Value t46468[] = {a2_26481, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46467, NM(476), SITE(29395), t46468, uint32_t(5)); }); });
}
{ double e_26482 = 0.0;
for (; (e_26482 < 4.0); (e_26482 = (e_26482 + 1.0))) {
(void)({ const Value t46470 = P15_26469; ({ const Value t46471[] = {Value((2.0 + (e_26482 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26482)}; invoke(t46470, NM(574), SITE(29396), t46471, uint32_t(5)); }); });
} }
(void)({ const Value t46472[] = {P15_26469, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26477) & i32(15.0)))}; call(G.palm2_2703, undefined, t46472, uint32_t(5)); });
(void)({ const Value t46473[] = {P15_26469, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26477 + 4.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46473, uint32_t(5)); });
(void)({ const Value t46474 = P15_26469; ({ const Value t46475[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2932, Jmod(s2_26477, 5.0)), element(G.ROOFS3_2933, Jmod(s2_26477, 4.0)), Value(2.0), Value(0.5)}; invoke(t46474, NM(282), SITE(29397), t46475, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46476 = P15_26469; ({ const Value t46477[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46476, NM(476), SITE(29398), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26469; ({ const Value t46479[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46478, NM(476), SITE(29399), t46479, uint32_t(6)); }); });
(void)({ const Value t46480 = P15_26469; ({ const Value t46481[] = {element(listed({TX(2132), TX(2133), TX(2134), TX(2135)}), double(i32(s2_26477) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46480, NM(39), SITE(29400), t46481, uint32_t(5)); }); });
(void)({ const Value t46482 = P15_26469; ({ const Value t46483[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_1157, Value(0.3)}; invoke(t46482, NM(572), SITE(29401), t46483, uint32_t(5)); }); });
(void)({ const Value t46484[] = {P15_26469, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26477) & i32(15.0)))}; call(G.palm2_2703, undefined, t46484, uint32_t(5)); });
(void)({ const Value t46485[] = {P15_26469, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26477 + 6.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46485, uint32_t(5)); });
{ double e_26483 = 0.0;
for (; (e_26483 < 3.0); (e_26483 = (e_26483 + 1.0))) {
(void)({ const Value t46487 = P15_26469; ({ const Value t46488[] = {Value((17.0 + (e_26483 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26483)}; invoke(t46487, NM(574), SITE(29402), t46488, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26468; undefined; });
(void)({ Q6_26473; undefined; });
(void)({ X_26472; undefined; });
return undefined;
}
// function 92304
Value w2904(const Call& c) { (void)c;   const double X_26494 = num(c.fn->held_()[0]); const double G22_26488 = num(c.fn->held_()[1]);  Value t_26497 = c[0]; 
return Value(((equal(get(t_26497, NM(83), SITE(29428)), TX(492)) && less(Value(X_26494), add(get(t_26497, NM(103), SITE(29429)), Value(60.0)), 1)) && ((X_26494 + G22_26488) < (num(get(t_26497, NM(101), SITE(29430))) - 60.0))));
}
// glitterFronts 96803
Value f2934(Value K2_26766, Value cells4_26767) { 
Value L5_26768 = get(K2_26766, NM(207), SITE(29707)); Value d_26769 = get(L5_26768, NM(65), SITE(29708));
(void)({ const Value t47018[] = {K2_26766, TX(2119), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2935, "", 7, {L5_26768, d_26769}, 2))}; call(cells4_26767, undefined, t47018, uint32_t(6)); });
return undefined;
}
Value w2934(const Call& c) { (void)c;  return Value(f2934(c[0], c[1])); }
// digger 96880
Value f2941(Value K2_26806, Value P15_26807, double a2_26808, double b_26809, Value C7_26810) { Globals& G = *now_; 
double u_26811 = (0.5 + (0.5 * std::sin((num(get(K2_26806, NM(502), SITE(29780))) * 1.2)))); double h4_26812 = 11.0; Value q2_26813 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47191 = P15_26807; ({ const Value t47192[] = {listed({listed({Value((a2_26808 - 1.6)), Value(b_26809)}), listed({Value((a2_26808 - 1.4)), Value((b_26809 + 4.4))}), listed({Value((a2_26808 - 2.0)), Value((b_26809 + 7.4))}), listed({Value((a2_26808 + 2.0)), Value((b_26809 + 7.4))}), listed({Value((a2_26808 + 1.4)), Value((b_26809 + 4.4))}), listed({Value((a2_26808 + 1.6)), Value(b_26809)})}), q2_26813}; invoke(t47191, NM(562), SITE(29781), t47192, uint32_t(2)); }); });
(void)({ const Value t47193 = P15_26807; ({ const Value t47194[] = {Value(a2_26808), Value((b_26809 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47193, NM(349), SITE(29782), t47194, uint32_t(4)); }); });
(void)({ const Value t47195 = P15_26807; ({ const Value t47196[] = {listed({listed({Value((a2_26808 - 2.4)), Value((b_26809 + 9.2))}), listed({Value((a2_26808 - 1.2)), Value((b_26809 + 9.6))}), listed({Value((a2_26808 - 1.0)), Value((b_26809 + 10.9))}), listed({Value((a2_26808 + 1.0)), Value((b_26809 + 10.9))}), listed({Value((a2_26808 + 1.2)), Value((b_26809 + 9.6))}), listed({Value((a2_26808 + 2.4)), Value((b_26809 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47195, NM(562), SITE(29783), t47196, uint32_t(2)); }); });
double hx7_26814 = (a2_26808 + 4.4); double hy2_26815 = ((b_26809 + 5.0) + (3.0 * u_26811));
(void)({ const Value t47197[] = {K2_26806, P15_26807, listed({listed({listed({Value((a2_26808 + 1.8)), Value((b_26809 + 7.0))}), listed({Value((a2_26808 + 3.4)), Value(((b_26809 + 6.0) + (1.4 * u_26811)))}), listed({Value(hx7_26814), Value(hy2_26815)})}), listed({listed({Value((a2_26808 - 1.8)), Value((b_26809 + 7.0))}), listed({Value((a2_26808 - 3.0)), Value((b_26809 + 5.0))}), listed({Value((a2_26808 - 1.4)), Value((b_26809 + 4.6))})})}), get(G.NEON2_2822, NM(1107), SITE(29784)), Value(2.4)}; call(G.tube5_2827, undefined, t47197, uint32_t(5)); });
(void)({ const Value t47198 = P15_26807; ({ const Value t47199[] = {listed({listed({Value((hx7_26814 - 1.0)), Value(hy2_26815)}), listed({Value((hx7_26814 - 0.7)), Value((hy2_26815 - 0.5))}), listed({Value((hx7_26814 + 1.1)), Value((hy2_26815 - 0.5))}), listed({Value((hx7_26814 + 1.4)), Value(hy2_26815)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47198, NM(562), SITE(29785), t47199, uint32_t(2)); }); });
{ double e_26816 = 0.0;
for (; (e_26816 < 4.0); (e_26816 = (e_26816 + 1.0))) {
(void)({ const Value t47201 = P15_26807; ({ const Value t47202[] = {Value(((hx7_26814 - 0.6) + (e_26816 * 0.5))), Value((hy2_26815 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47203 = (num(get(K2_26806, NM(502), SITE(29786))) * 3.0); (t47203 + e_26816); })))))}; invoke(t47201, NM(133), SITE(29787), t47202, uint32_t(5)); }); });
} }
(void)({ const Value t47204[] = {K2_26806, P15_26807, listed({listed({listed({Value((a2_26808 - 1.6)), Value(b_26809)}), listed({Value((a2_26808 - 1.4)), Value((b_26809 + 4.4))}), listed({Value((a2_26808 - 2.0)), Value((b_26809 + 7.4))}), listed({Value((a2_26808 + 2.0)), Value((b_26809 + 7.4))}), listed({Value((a2_26808 + 1.4)), Value((b_26809 + 4.4))}), listed({Value((a2_26808 + 1.6)), Value(b_26809)})}), ({ const Value t47205[] = {Value(12.0), Value(function(w2942, "", 1, {Value(a2_26808), Value(b_26809)}, 2))}; call(G.ring2_3029, undefined, t47205, uint32_t(2)); })}), C7_26810, Value(1.5)}; call(G.tube5_2827, undefined, t47204, uint32_t(5)); });
(void)({ h4_26812; undefined; });
return undefined;
}
// tint4 97971
Value f2987(Value q2_27128, Value K2_27118) { 
return ({ const Value t47855 = K2_27118; ({ const Value t47856[] = {({ const Value t47857 = K2_27118; ({ const Value t47858[] = {({ const Value t47859 = get(K2_27118, NM(207), SITE(30226)); ({ const Value t47860[] = {({ const Value t47861 = K2_27118; ({ const Value t47862[] = {q2_27128}; invoke(t47861, NM(1594), SITE(30227), t47862, uint32_t(1)); }); })}; invoke(t47859, NM(193), SITE(30228), t47860, uint32_t(1)); }); }), get(get(K2_27118, NM(207), SITE(30229)), NM(104), SITE(30230)), Value(0.15)}; invoke(t47857, NM(556), SITE(30231), t47858, uint32_t(3)); }); })}; invoke(t47855, NM(555), SITE(30232), t47856, uint32_t(1)); }); });
}
Value w2987(const Call& c) { (void)c; const Value K2_27118 = c.fn->held_()[0]; return Value(f2987(c[0], K2_27118)); }
// heaven2 99557
Value f3025(Value E2_27369) { Globals& G = *now_; 
const Value t48464 = E2_27369; needObject(t48464); Value c2_27370 = get(t48464, NM(186), SITE(30572)); Value css12_27371 = get(t48464, NM(555), SITE(30573)); Value mixc18_27372 = get(t48464, NM(556), SITE(30574)); Value L5_27373 = get(t48464, NM(207), SITE(30575)); Value box11_27374 = get(t48464, NM(476), SITE(30576)); Value right2_27375 = get(t48464, NM(595), SITE(30577)); Value yh_27376 = get(t48464, NM(856), SITE(30578)); Value time_27377 = get(t48464, NM(502), SITE(30579)); Value here3_27378 = get(t48464, NM(501), SITE(30580)); Value world_27379 = get(t48464, NM(500), SITE(30581)); Value s2_27380 = get(t48464, NM(103), SITE(30582)); Value PX_27381 = get(t48464, NM(592), SITE(30583)); Value PY_27382 = get(t48464, NM(593), SITE(30584)); Value f3_27383 = get(t48464, NM(116), SITE(30585)); double on14_27384 = ({ double t48472 = ({ double t48470 = ({ Value t48468 = ({ const Value t48465 = world_27379; ({ const Value t48466[] = {s2_27380, Value(function(w3026, "", 1, {}, 2))}; invoke(t48465, NM(267), SITE(30586), t48466, uint32_t(2)); }); }); (num(t48468) * (1.0 - (0.75 * num(({ const Value t48467[] = {get(here3_27378, NM(641), SITE(30587)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48467, uint32_t(3)); }))))); }); (t48470 * (1.0 - num(({ const Value t48469[] = {get(here3_27378, NM(489), SITE(30588)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48469, uint32_t(3)); })))); }); (t48472 * num(({ const Value t48471[] = {get(here3_27378, NM(531), SITE(30589)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48471, uint32_t(3)); }))); });
if ((on14_27384 < 0.03)) {
return undefined;
}
double z_27385 = 52000.0; double J4_27386 = 230000.0; double j_27387 = Jround(((num(s2_27380) - 4000.0) / J4_27386)); double X_27388 = (((j_27387 * J4_27386) + 4000.0) + (9000.0 * (num(({ const Value t48473[] = {get(world_27379, NM(492), SITE(30590)), Value(1820.0), Value(j_27387)}; call(G.hash_268, undefined, t48473, uint32_t(3)); })) - 0.5))); Value x_27389 = ({ const Value t48474[] = {Value(X_27388), Value(z_27385)}; call(PX_27381, undefined, t48474, uint32_t(2)); }); double m3_27390 = (num(f3_27383) / z_27385);
if ((less(x_27389, Value((num(get(box11_27374, NM(7), SITE(30591))) - 330.0)), 0) || less(x_27389, add(right2_27375, Value(330.0)), 1))) {
return undefined;
}
Value base11_27391 = get(here3_27378, NM(42), SITE(30592)); Value rock3_27393 = ({ const Value t48475[] = {({ const Value t48476[] = {({ const Value t48477 = L5_27373; ({ const Value t48478[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48477, NM(193), SITE(30593), t48478, uint32_t(1)); }); }), get(L5_27373, NM(579), SITE(30594)), Value((0.46 + (0.1 * num(get(L5_27373, NM(576), SITE(30595))))))}; call(mixc18_27372, undefined, t48476, uint32_t(3)); }), get(L5_27373, NM(104), SITE(30596)), Value((0.55 * (1.0 - num(get(L5_27373, NM(576), SITE(30597))))))}; call(mixc18_27372, undefined, t48475, uint32_t(3)); }); Value snow2_27394 = ({ const Value t48479[] = {({ const Value t48480[] = {get(L5_27373, NM(579), SITE(30598)), ({ const Value t48481 = L5_27373; ({ const Value t48482[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48481, NM(193), SITE(30599), t48482, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27373, NM(576), SITE(30600))))))}; call(mixc18_27372, undefined, t48480, uint32_t(3)); }), get(L5_27373, NM(524), SITE(30601)), Value((0.45 * num(get(L5_27373, NM(1431), SITE(30602)))))}; call(mixc18_27372, undefined, t48479, uint32_t(3)); });
(void)({ const Value t48483 = c2_27370; invoke(t48483, NM(35), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const double t48484 = on14_27384; set(c2_27370, NM(30), Value(t48484), SITE(30604)); t48484; });
Value dome3_27396 = Value(array());
{ double e_27405 = 0.0;
for (; (e_27405 <= 44.0); (e_27405 = (e_27405 + 1.0))) {
{
double a2_27406 = ((-34.0) + ((e_27405 * 68.0) / 44.0)); double q2_27407 = std::fabs(a2_27406); Value h4_27408 = ((q2_27407 < 1.9) ? Value((5820.0 + (f3029(0.0, a2_27406, world_27379) * 0.6))) : ((q2_27407 < 7.0) ? ({ const Value t48486[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27407 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48486, uint32_t(3)); }) : ({ const Value t48487[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27407 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48487, uint32_t(3)); })));
(void)({ const Value t48488 = dome3_27396; ({ const Value t48489[] = {listed({Value(a2_27406), add(h4_27408, Value((f3029(1.0, a2_27406, world_27379) * ((q2_27407 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48488, NM(2), SITE(30605), t48489, uint32_t(1)); }); });
}
} }
Value g_27397 = ({ const Value t48490 = c2_27370; ({ const Value t48491[] = {Value(0.0), ({ const Value t48492[] = {add(base11_27391, Value((4800.0 * 1.12))), Value(z_27385)}; call(PY_27382, undefined, t48492, uint32_t(2)); }), Value(0.0), yh_27376}; invoke(t48490, NM(301), SITE(30606), t48491, uint32_t(4)); }); });
(void)({ const Value t48493 = g_27397; ({ const Value t48494[] = {Value(0.0), ({ const Value t48495[] = {rock3_27393}; call(css12_27371, undefined, t48495, uint32_t(1)); })}; invoke(t48493, NM(45), SITE(30607), t48494, uint32_t(2)); }); });
(void)({ const Value t48496 = g_27397; ({ const Value t48497[] = {Value(0.55), ({ const Value t48498[] = {({ const Value t48499[] = {rock3_27393, get(L5_27373, NM(579), SITE(30608)), Value(0.35)}; call(mixc18_27372, undefined, t48499, uint32_t(3)); })}; call(css12_27371, undefined, t48498, uint32_t(1)); })}; invoke(t48496, NM(45), SITE(30609), t48497, uint32_t(2)); }); });
(void)({ const Value t48500 = g_27397; ({ const Value t48501[] = {Value(1.0), ({ const Value t48502[] = {get(L5_27373, NM(579), SITE(30610)), Value(0.0)}; call(css12_27371, undefined, t48502, uint32_t(2)); })}; invoke(t48500, NM(45), SITE(30611), t48501, uint32_t(2)); }); });
(void)({ const Value t48503 = g_27397; set(c2_27370, NM(27), t48503, SITE(30612)); t48503; });
(void)({ const Value t48504 = c2_27370; invoke(t48504, NM(119), SITE(30613), nullptr, uint32_t(0)); });
(void)f3027(({ Arr* t48505 = array(3); spread(t48505, dome3_27396); t48505->push(listed({Value(34.0), Value(900.0)})); t48505->push(listed({Value((-34.0)), Value(900.0)})); Value{t48505}; }), c2_27370, x_27389, m3_27390, PY_27382, base11_27391, z_27385);
(void)({ const Value t48506 = c2_27370; invoke(t48506, NM(277), SITE(30614), nullptr, uint32_t(0)); });
(void)({ const Value t48507 = c2_27370; invoke(t48507, NM(204), SITE(30615), nullptr, uint32_t(0)); });
(void)({ const Value t48508 = c2_27370; invoke(t48508, NM(119), SITE(30616), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27370, x_27389, m3_27390, PY_27382, base11_27391, z_27385);
(void)({ const Value t48509 = c2_27370; invoke(t48509, NM(277), SITE(30617), nullptr, uint32_t(0)); });
(void)({ const Value t48510 = c2_27370; invoke(t48510, NM(204), SITE(30618), nullptr, uint32_t(0)); });
(void)({ const Value t48511 = c2_27370; invoke(t48511, NM(119), SITE(30619), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27370, x_27389, m3_27390, PY_27382, base11_27391, z_27385);
(void)({ const Value t48512 = c2_27370; invoke(t48512, NM(277), SITE(30620), nullptr, uint32_t(0)); });
(void)({ const Value t48514 = ({ const Value t48513[] = {snow2_27394, Value(0.95)}; call(css12_27371, undefined, t48513, uint32_t(2)); }); set(c2_27370, NM(27), t48514, SITE(30621)); t48514; });
(void)({ const Value t48515 = c2_27370; invoke(t48515, NM(204), SITE(30622), nullptr, uint32_t(0)); });
(void)({ const Value t48516 = c2_27370; invoke(t48516, NM(119), SITE(30623), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27370, x_27389, m3_27390, PY_27382, base11_27391, z_27385);
(void)({ const Value t48517 = c2_27370; invoke(t48517, NM(277), SITE(30624), nullptr, uint32_t(0)); });
(void)({ const Value t48520 = ({ const Value t48518[] = {({ const Value t48519[] = {get(L5_27373, NM(104), SITE(30625)), get(L5_27373, NM(13), SITE(30626)), Value(0.4)}; call(mixc18_27372, undefined, t48519, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27373, NM(575), SITE(30627)))))))}; call(css12_27371, undefined, t48518, uint32_t(2)); }); set(c2_27370, NM(27), t48520, SITE(30628)); t48520; });
(void)({ const Value t48521 = c2_27370; invoke(t48521, NM(204), SITE(30629), nullptr, uint32_t(0)); });
{ double e_27409 = 0.0;
for (; (e_27409 < 9.0); (e_27409 = (e_27409 + 1.0))) {
{
double a2_27410 = ({ double t48525 = ((-20.0) + (e_27409 * 5.0)); (t48525 + Jmod(({ double t48524 = (num(time_27377) * 0.02); (t48524 + (num(({ const Value t48523[] = {Value(e_27409), Value(5.0)}; call(G.hash_268, undefined, t48523, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27411 = (3300.0 + (500.0 * num(({ const Value t48526[] = {Value(e_27409), Value(7.0)}; call(G.hash_268, undefined, t48526, uint32_t(2)); })))); Value X1_27412 = add(x_27389, Value(((a2_27410 * 1000.0) * m3_27390))); Value Y1_27413 = ({ const Value t48527[] = {add(base11_27391, Value(((h4_27411 - 1000.0) * 1.12))), Value(z_27385)}; call(PY_27382, undefined, t48527, uint32_t(2)); }); double w_27414 = (16.0 + (26.0 * num(({ const Value t48528[] = {Value(e_27409), Value(8.0)}; call(G.hash_268, undefined, t48528, uint32_t(2)); }))));
(void)({ const Value t48529 = c2_27370; invoke(t48529, NM(119), SITE(30630), nullptr, uint32_t(0)); });
(void)({ const Value t48530 = c2_27370; ({ const Value t48531[] = {X1_27412, Y1_27413, Value(w_27414), Value((1.8 + (2.0 * num(({ const Value t48532[] = {Value(e_27409), Value(9.0)}; call(G.hash_268, undefined, t48532, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48530, NM(324), SITE(30631), t48531, uint32_t(7)); }); });
(void)({ const Value t48535 = ({ const Value t48533[] = {({ const Value t48534[] = {get(L5_27373, NM(579), SITE(30632)), G.WHITE12_3085, Value((0.5 * num(get(L5_27373, NM(576), SITE(30633)))))}; call(mixc18_27372, undefined, t48534, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27378, NM(533), SITE(30634))))))}; call(css12_27371, undefined, t48533, uint32_t(2)); }); set(c2_27370, NM(27), t48535, SITE(30635)); t48535; });
(void)({ const Value t48536 = c2_27370; invoke(t48536, NM(204), SITE(30636), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48537 = c2_27370; invoke(t48537, NM(40), SITE(30637), nullptr, uint32_t(0)); });
return undefined;
}
Value w3025(const Call& c) { (void)c;  return Value(f3025(c[0])); }
// r4 101346
Value f3115(double n3_28084, Value sd_28048, Value k_28081) { Globals& G = *now_; 
return ({ const Value t49916[] = {sd_28048, Value((1920.0 + n3_28084)), k_28081}; call(G.hash_268, undefined, t49916, uint32_t(3)); });
}
// r4 101393
Value f3117(double n3_28107, Value sd_28048, Value q2_28101, Box* e_28102) { Globals& G = *now_; 
return ({ const Value t49918[] = {sd_28048, Value((1930.0 + n3_28107)), element(q2_28101, 3.0), e_28102->v}; call(G.hash_268, undefined, t49918, uint32_t(4)); });
}
// r4 105494
Value f3244(Value n3_29313, Value world_29290, Box* i_29307) { Globals& G = *now_; 
return ({ const Value t52526[] = {get(world_29290, NM(492), SITE(32874)), add(Value(2550.0), n3_29313), i_29307->v}; call(G.hash_268, undefined, t52526, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value world_29290 = c.fn->held_()[0]; Box* i_29307 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3244(c[0], world_29290, i_29307)); }
// fronts9 105525
Value f3252(Value K2_29334) { Globals& G = *now_; 
Value t_29335 = ({ const Value t52590 = get(K2_29334, NM(450), SITE(32895)); ({ const Value t52591[] = {Value(function(w3253, "", 1, {K2_29334}, 2))}; invoke(t52590, NM(208), SITE(32896), t52591, uint32_t(1)); }); }); Value look7_29336 = ({ const Value t52595 = t_29335; !truthy(t52595) ? t52595 : get(get(({ const Value t52592 = get(K2_29334, NM(500), SITE(32897)); ({ const Value t52593[] = {Value((num(({ Value t52594 = get(t_29335, NM(103), SITE(32898)); add(t52594, get(t_29335, NM(101), SITE(32899))); })) / 2.0))}; invoke(t52592, NM(480), SITE(32900), t52593, uint32_t(1)); }); }), NM(329), SITE(32901)), NM(256), SITE(32902)); });
if (equal(look7_29336, TX(2230))) {
(void)f3243(K2_29334, 7.4, G.medinahouse_7721, 0.95, G.ROOM6_3313);
} else {
if (equal(look7_29336, TX(2231))) {
(void)f3243(K2_29334, 8.2, G.coralhouse_7722, 0.94, G.ROOM6_3313);
} else {
if (equal(look7_29336, TX(601))) {
(void)f3243(K2_29334, 25.0, G.cityblock_7723, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29336, TX(2178))) {
(void)f3243(K2_29334, 10.4, G.bazaar_7683, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29336, TX(2179))) {
(void)f3243(K2_29334, 8.6, G.clayhouse_7725, 0.95, G.ROOM6_3313);
} else {
(void)({ const Value t52596 = G.view4_3132; ({ const Value t52597[] = {K2_29334}; invoke(t52596, NM(1483), SITE(32903), t52597, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3252(const Call& c) { (void)c;  return Value(f3252(c[0])); }
// lay2 115577
Value w3398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30697 = c[0]; Value key7_30698 = c[1]; Value w_30699 = c[2]; Value lo_30700 = c[3]; Value hi_30701 = c[4]; Value x_30702 = c[5]; Value y_30703 = c[6]; Value m3_30704 = c[7]; Value paint4_30705 = c[8]; Value t55664 = c[9]; if (t55664.undef()) t55664 = get(get(K2_30697, NM(207), SITE(34698)), NM(65), SITE(34699)); Value n3_30706 = t55664; Value t55665 = c[10]; if (t55665.undef()) t55665 = Value(object()); const Value t55666 = t55665; needObject(t55666); Value t55667 = get(t55666, NM(993), SITE(34700)); if (t55667.undef()) t55667 = Value(false); Value down5_30707 = t55667; Value t55668 = get(t55666, NM(60), SITE(34701)); if (t55668.undef()) t55668 = Value(1.0); Value a2_30708 = t55668; Value t55669 = get(t55666, NM(1192), SITE(34702)); if (t55669.undef()) t55669 = Value(false); Value flip4_30709 = t55669; 
if (truthy(get(K2_30697, NM(1720), SITE(34703)))) {
{
(void)({ const Value t55670 = K2_30697; ({ const Value t55671[] = {TX(2296), made(SHAPE(547), {key7_30698, w_30699, lo_30700, hi_30701, x_30702, Value((1.0 / num(m3_30704))), Value((-num(y_30703))), paint4_30705, down5_30707, a2_30708, flip4_30709})}; invoke(t55670, NM(1720), SITE(34704), t55671, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55673 = ({ Value t55672 = x_30702; add(t55672, Value(((num(w_30699) * num(m3_30704)) / 2.0))); }); less(t55673, Value((num(get(get(K2_30697, NM(476), SITE(34705)), NM(7), SITE(34706))) - 2.0)), 0); }) || ({ double t55675 = ({ Value t55674 = x_30702; (num(t55674) - ((num(w_30699) * num(m3_30704)) / 2.0)); }); less(Value(t55675), add(get(K2_30697, NM(595), SITE(34707)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55676 = K2_30697; needObject(t55676); Value c2_30710 = get(t55676, NM(186), SITE(34708)); Value S44_30711 = f3396(key7_30698, w_30699, lo_30700, hi_30701, m3_30704, paint4_30705); Value o_30712 = get(c2_30710, NM(30), SITE(34709));
if (!truthy(S44_30711)) {
{
(void)({ const Value t55677 = c2_30710; invoke(t55677, NM(35), SITE(34710), nullptr, uint32_t(0)); });
(void)({ const Value t55678 = c2_30710; ({ const Value t55679[] = {x_30702, y_30703}; invoke(t55678, NM(187), SITE(34711), t55679, uint32_t(2)); }); });
(void)({ const Value t55680 = c2_30710; ({ const Value t55681[] = {(truthy(flip4_30709) ? Value((-num(m3_30704))) : m3_30704), (truthy(down5_30707) ? m3_30704 : Value((-num(m3_30704))))}; invoke(t55680, NM(188), SITE(34712), t55681, uint32_t(2)); }); });
(void)({ const double t55682 = (num(o_30712) * num(a2_30708)); set(c2_30710, NM(30), Value(t55682), SITE(34713)); t55682; });
(void)({ const Value t55683[] = {({ const Value t55684[] = {c2_30710, Value((less(n3_30706, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30704)))}; construct(G.Brush_3634, t55684, uint32_t(3)); })}; call(paint4_30705, undefined, t55683, uint32_t(1)); });
(void)({ const Value t55685 = c2_30710; invoke(t55685, NM(40), SITE(34714), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55686 = down5_30707; truthy(t55686) ? t55686 : flip4_30709; }))) {
{
(void)({ const Value t55687 = c2_30710; invoke(t55687, NM(35), SITE(34715), nullptr, uint32_t(0)); });
(void)({ const Value t55688 = c2_30710; ({ const Value t55689[] = {x_30702, y_30703}; invoke(t55688, NM(187), SITE(34716), t55689, uint32_t(2)); }); });
(void)({ const Value t55690 = c2_30710; ({ const Value t55691[] = {Value((truthy(flip4_30709) ? (-1.0) : 1.0)), Value((truthy(down5_30707) ? (-1.0) : 1.0))}; invoke(t55690, NM(188), SITE(34717), t55691, uint32_t(2)); }); });
(void)(x_30702 = (y_30703 = Value(0.0)));
}
}
double X_30713 = ({ Value t55692 = x_30702; (num(t55692) - ((num(get(S44_30711, NM(4), SITE(34718))) / 2.0) * num(m3_30704))); }); double Y_30714 = ({ Value t55693 = y_30703; (num(t55693) - (num(get(S44_30711, NM(145), SITE(34719))) * num(m3_30704))); }); double W9_30715 = (num(get(S44_30711, NM(4), SITE(34720))) * num(m3_30704)); double H7_30716 = (num(get(S44_30711, NM(140), SITE(34721))) * num(m3_30704));
(void)({ const double t55694 = (num(o_30712) * num(a2_30708)); set(c2_30710, NM(30), Value(t55694), SITE(34722)); t55694; });
if ((less(n3_30706, Value(0.995), 0) || less(a2_30708, Value(1.0), 0))) {
(void)({ const Value t55695 = c2_30710; ({ const Value t55696[] = {get(S44_30711, NM(576), SITE(34723)), Value(X_30713), Value(Y_30714), Value(W9_30715), Value(H7_30716)}; invoke(t55695, NM(47), SITE(34724), t55696, uint32_t(5)); }); });
}
if (less(n3_30706, Value(0.005), 1)) {
{
(void)({ const double t55697 = ((num(o_30712) * num(a2_30708)) * num(n3_30706)); set(c2_30710, NM(30), Value(t55697), SITE(34725)); t55697; });
(void)({ const Value t55698 = c2_30710; ({ const Value t55699[] = {get(S44_30711, NM(607), SITE(34726)), Value(X_30713), Value(Y_30714), Value(W9_30715), Value(H7_30716)}; invoke(t55698, NM(47), SITE(34727), t55699, uint32_t(5)); }); });
}
}
(void)({ const Value t55700 = o_30712; set(c2_30710, NM(30), t55700, SITE(34728)); t55700; });
if (truthy(({ const Value t55701 = down5_30707; truthy(t55701) ? t55701 : flip4_30709; }))) {
(void)({ const Value t55702 = c2_30710; invoke(t55702, NM(40), SITE(34729), nullptr, uint32_t(0)); });
}
return undefined;
}
// fig 116642
Value w3404(const Call& c) { (void)c;   const Value K2_30717 = c.fn->held_()[0]; const double z_30722 = num(c.fn->held_()[1]); const Value Q6_30718 = c.fn->held_()[2]; const Value i_30724 = c.fn->held_()[3];  Value k_30741 = c[0]; Value x_30742 = c[1]; Value y_30743 = c[2]; Value t55737 = c[3]; if (t55737.undef()) t55737 = Value(object()); Value o_30744 = t55737; 
return f3442(K2_30717, null, Value(z_30722), ({ Obj* t55738 = object(4); copyInto(t55738, f3439(Value(f3400(k_30741, Q6_30718, i_30724)))); copyInto(t55738, o_30744); t55738->put(NM(80), Value(Jmod(f3400(k_30741, Q6_30718, i_30724), 97.0))); t55738->put(NM(81), listed({x_30742, y_30743})); Value{t55738}; }), MISSING);
}
// function 116781
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30817 = c.fn->held_()[0];  Value B14_30825 = c[0]; 
return ({ const Value t55914 = G.TOWER2_3641; const Value t55915 = element(t55914, get(D11_30817, NM(83), SITE(34885))); ({ const Value t55916[] = {B14_30825, get(D11_30817, NM(4), SITE(34886)), get(D11_30817, NM(140), SITE(34887)), get(D11_30817, NM(1723), SITE(34888))}; call(t55915, t55914, t55916, uint32_t(4)); }); });
}
// floor6 116830
Value f3426(Value K2_30890, Value Q6_30891, Value z_30892, Value col_30893, double drop4_30894) { Globals& G = *now_; if (missing(drop4_30894)) drop4_30894 = 0.0; 
if (truthy(get(K2_30890, NM(1720), SITE(34963)))) {
return undefined;
}
const Value t56027 = listOf(({ const Value t56026[] = {K2_30890, z_30892, Value(4.0)}; call(G.span3_3681, undefined, t56026, uint32_t(3)); })); Value x02_30895 = element(t56027, 0.0); Value x12_30896 = element(t56027, 1.0); double a2_30897 = Jmax(num(x02_30895), (num(({ const Value t56028 = Q6_30891; ({ const Value t56029[] = {z_30892}; invoke(t56028, NM(60), SITE(34964), t56029, uint32_t(1)); }); })) - 9.0)); double b_30898 = Jmin(num(x12_30896), num(add(({ const Value t56030 = Q6_30891; ({ const Value t56031[] = {z_30892}; invoke(t56030, NM(129), SITE(34965), t56031, uint32_t(1)); }); }), Value(9.0))));
if ((b_30898 <= a2_30897)) {
return undefined;
}
const Value t56032 = K2_30890; needObject(t56032); Value c2_30899 = get(t56032, NM(186), SITE(34966)); double G22_30900 = Jmax(6.0, (num(z_30892) * 0.06));
(void)({ const Value t56033 = c2_30899; invoke(t56033, NM(119), SITE(34967), nullptr, uint32_t(0)); });

(void)({ const Value t56034 = c2_30899; ({ const Value t56035[] = {({ const Value t56036 = K2_30890; ({ const Value t56037[] = {Value(a2_30897), z_30892}; invoke(t56036, NM(592), SITE(34968), t56037, uint32_t(2)); }); }), f3427(a2_30897, K2_30890, Q6_30891, drop4_30894, z_30892)}; invoke(t56034, NM(326), SITE(34969), t56035, uint32_t(2)); }); });
{ double X_30904 = (std::ceil((a2_30897 / G22_30900)) * G22_30900);
for (; (X_30904 < b_30898); (void)(X_30904 = (X_30904 + G22_30900))) {
(void)({ const Value t56039 = c2_30899; ({ const Value t56040[] = {({ const Value t56041 = K2_30890; ({ const Value t56042[] = {Value(X_30904), z_30892}; invoke(t56041, NM(592), SITE(34970), t56042, uint32_t(2)); }); }), f3427(X_30904, K2_30890, Q6_30891, drop4_30894, z_30892)}; invoke(t56039, NM(276), SITE(34971), t56040, uint32_t(2)); }); });
} }
(void)({ const Value t56043 = c2_30899; ({ const Value t56044[] = {({ const Value t56045 = K2_30890; ({ const Value t56046[] = {Value(b_30898), z_30892}; invoke(t56045, NM(592), SITE(34972), t56046, uint32_t(2)); }); }), f3427(b_30898, K2_30890, Q6_30891, drop4_30894, z_30892)}; invoke(t56043, NM(276), SITE(34973), t56044, uint32_t(2)); }); });
double zb_30902 = Jmax(37.0, (num(z_30892) * 0.45));
(void)({ const Value t56047 = c2_30899; ({ const Value t56048[] = {({ Value t56053 = ({ const Value t56049 = K2_30890; ({ const Value t56050[] = {Value(Jmin(b_30898, num(({ const Value t56051 = Q6_30891; ({ const Value t56052[] = {Value(zb_30902)}; invoke(t56051, NM(129), SITE(34974), t56052, uint32_t(1)); }); })))), Value(zb_30902)}; invoke(t56049, NM(592), SITE(34975), t56050, uint32_t(2)); }); }); add(t56053, Value((less(Value(b_30898), x12_30896, 0) ? 0.0 : 60.0))); }), add(get(K2_30890, NM(591), SITE(34976)), Value(2.0))}; invoke(t56047, NM(276), SITE(34977), t56048, uint32_t(2)); }); });
(void)({ const Value t56054 = c2_30899; ({ const Value t56055[] = {Value(({ Value t56060 = ({ const Value t56056 = K2_30890; ({ const Value t56057[] = {Value(Jmax(a2_30897, num(({ const Value t56058 = Q6_30891; ({ const Value t56059[] = {Value(zb_30902)}; invoke(t56058, NM(60), SITE(34978), t56059, uint32_t(1)); }); })))), Value(zb_30902)}; invoke(t56056, NM(592), SITE(34979), t56057, uint32_t(2)); }); }); (num(t56060) - (less(Value(a2_30897), x02_30895, 1) ? 0.0 : 60.0)); })), add(get(K2_30890, NM(591), SITE(34980)), Value(2.0))}; invoke(t56054, NM(276), SITE(34981), t56055, uint32_t(2)); }); });
(void)({ const Value t56061 = c2_30899; invoke(t56061, NM(277), SITE(34982), nullptr, uint32_t(0)); });
(void)({ const Value t56064 = (equal(Value(kindOf(col_30893)), TX(523)) ? col_30893 : ({ const Value t56062 = K2_30890; ({ const Value t56063[] = {col_30893}; invoke(t56062, NM(555), SITE(34983), t56063, uint32_t(1)); }); })); set(c2_30899, NM(27), t56064, SITE(34984)); t56064; });
(void)({ const Value t56065[] = {Value(function(w3428, "", 0, {c2_30899}, 2))}; call(G.plain2_1087, undefined, t56065, uint32_t(1)); });
return undefined;
}
// function 116845
Value w3428(const Call& c) { (void)c;   const Value c2_30899 = c.fn->held_()[0];   
return ({ const Value t56070 = c2_30899; invoke(t56070, NM(204), SITE(34987), nullptr, uint32_t(0)); });
}
// span 118389
Value w3600(const Call& c) { (void)c;   const Value a2_31971 = c.fn->held_()[0]; const Value b_31972 = c.fn->held_()[1];  Value z_31979 = c[0]; Value pad3_31980 = c[1]; 
return listed({Value((num(a2_31971) - num(pad3_31980))), add(b_31972, pad3_31980)});
}
// function 120440
Value w3691(const Call& c) { (void)c;   Box* q2_32722 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32723 = c[0]; Value e_32724 = c[1]; 
return listed({Value(((-24.6) + (num(e_32724) * 0.54))), Value(({ double t60324 = (0.02 + (num(q2_32722->v) * 0.035)); (t60324 + (0.012 * std::sin(num(({ double t60323 = (num(e_32724) * 0.9); add(Value(t60323), q2_32722->v); }))))); }))});
}
// function 122381
Value w3762(const Call& c) { (void)c;     Value q2_33284 = c[0]; 
return ({ const Value t61447 = get(q2_33284, NM(1671), SITE(38282)); truthy(t61447) ? t61447 : Value(0.0); });
}
// function 122654
Value w3790(const Call& c) { (void)c;   const double G22_33481 = num(c.fn->held_()[0]); const Value s2_33492 = c.fn->held_()[1];  Value p_33505 = c[0]; Value q2_33506 = c[1]; 
return Value(({ double t61851 = std::fabs(((num(add(q2_33506, Value(0.5))) * G22_33481) - num(s2_33492))); (t61851 - std::fabs(((num(add(p_33505, Value(0.5))) * G22_33481) - num(s2_33492)))); }));
}
// function 124209
Value w3941(const Call& c) { (void)c;   const double a2_34534 = num(c.fn->held_()[0]); const double w_34535 = num(c.fn->held_()[1]);  Value __34552 = c[0]; Value e_34553 = c[1]; 
return listed({listed({Value(((a2_34534 + 0.3) + ((num(e_34553) * (w_34535 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34534 + 0.3) + ((num(e_34553) * (w_34535 - 0.6)) / 8.0))), Value(2.6)})});
}
// patch3 129725
Value f4124(Value sc_36098, Value L5_36099, Value l_36100, Value side8_36101, Value o_36102, double j_36103) { 
Value W9_36104 = get(o_36102, NM(997), SITE(41671)); Value K2_36105 = ({ const Value t67865 = l_36100; ({ const Value t67866[] = {Value(function(w4125, "", 1, {}, 2))}; invoke(t67865, NM(16), SITE(41672), t67866, uint32_t(1)); }); }); Value wet7_36106 = ({ const Value t67867 = l_36100; ({ const Value t67868[] = {Value(function(w4126, "", 2, {}, 2)), Value(0.0)}; invoke(t67867, NM(132), SITE(41673), t67868, uint32_t(2)); }); });
if (equal(wet7_36106, Value(4.0))) {
{
(void)f4121(L5_36099, l_36100, 1.0, Value(function(w4127, "", 0, {o_36102}, 2)), W9_36104, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36106)) {
{
(void)f4177(sc_36098, L5_36099, l_36100, side8_36101, o_36102);
return undefined;
}
}
(void)f4128(sc_36098, L5_36099, l_36100, K2_36105, side8_36101, o_36102, j_36103);
return undefined;
}
// tri2 130033
Value w4205(const Call& c) { (void)c;   const Value L5_36419 = c.fn->held_()[0]; const Value w_36436 = c.fn->held_()[1];  Value l_36459 = restArgs(c, 0); 
(void)({ const Value t68437 = l_36459; ({ const Value t68438[] = {Value(function(w4206, "", 2, {L5_36419, w_36436}, 2))}; invoke(t68437, NM(21), SITE(42212), t68438, uint32_t(1)); }); });
return undefined;
}
// function 130225
Value w4238(const Call& c) { (void)c;   const double X_36780 = num(c.fn->held_()[0]);  Value q2_36796 = c[0]; 
return Value((std::fabs((X_36780 - num(get(q2_36796, NM(103), SITE(42583))))) < 150.0));
}
// function 130260
Value w4248(const Call& c) { (void)c;   const double X_36831 = num(c.fn->held_()[0]);  Value q2_36850 = c[0]; 
return Value((less(Value(X_36831), get(q2_36850, NM(103), SITE(42650)), 1) && less(Value(X_36831), get(q2_36850, NM(101), SITE(42651)), 0)));
}
// roof5 131104
bool f4333(Value T6_37487, Value sc_37488, Value L5_37489, Value i_37490, Value out10_37491, Value acc_37492) { Globals& G = *now_; 
Value k_37493 = ({ const Value t70095[] = {get(get(get(sc_37488, NM(4), SITE(43310)), NM(104), SITE(43311)), NM(80), SITE(43312)), i_37490}; call(G.kindOf2_1303, undefined, t70095, uint32_t(2)); }); Value S44_37494 = element(G.SLABS_1268, k_37493); Value f3_37495 = (truthy(S44_37494) ? Value(function(w4334, "", 0, {T6_37487, sc_37488, L5_37489, i_37490, S44_37494}, 2)) : element(G.BUILD2_4285, k_37493));
(void)({ Value t70097; t70097 = ({ const Value t70098 = G.BESIDE3_4288; const Value t70099 = element(t70098, k_37493); if (t70099.none()) goto L70096; ({ const Value t70100[] = {T6_37487, sc_37488, L5_37489, i_37490}; call(t70099, t70098, t70100, uint32_t(4)); }); }); L70096: t70097; });
if (equal(k_37493, TX(176))) {
{ Value s2_37499 = add(get(i_37490, NM(103), SITE(43313)), Value(17.0));
for (; ({ Value t70102 = s2_37499; less(t70102, add(get(i_37490, NM(103), SITE(43314)), Value(80.0)), 0); }); (void)(s2_37499 = add(s2_37499, Value(7.875)))) {
{ double o_37500 = 28.5;
for (; (o_37500 < 50.0); (void)(o_37500 = (o_37500 + 5.5))) {
{

(void)({ const Value t70104 = L5_37489; ({ const Value t70105[] = {({ Value t70106 = s2_37499; f4335(t70106, o_37500, T6_37487); }), ({ Value t70107 = s2_37499; f4335(t70107, (o_37500 + 5.5), T6_37487); }), ({ Value t70108 = add(s2_37499, Value(7.875)); f4335(t70108, (o_37500 + 5.5), T6_37487); }), ({ Value t70109 = add(s2_37499, Value(7.875)); f4335(t70109, o_37500, T6_37487); }), ({ const Value t70110 = sc_37488; ({ const Value t70111[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70110, NM(584), SITE(43315), t70111, uint32_t(1)); }); }), Value(3.0)}; invoke(t70104, NM(1749), SITE(43316), t70105, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37495)) {
return false;
}
Value y_37496 = ({ const Value t70112[] = {T6_37487, sc_37488, L5_37489, i_37490, acc_37492}; call(f3_37495, undefined, t70112, uint32_t(5)); }); const Value t70113 = T6_37487; needObject(t70113); Value a2_37497 = get(t70113, NM(60), SITE(43317)); Value m3_37498 = get(i_37490, NM(103), SITE(43318));
for (Walk t70114((truthy(S44_37494) ? listed({add(get(S44_37494, NM(60), SITE(43319)), Value(2.0)), Value((num(get(S44_37494, NM(129), SITE(43320))) - 2.0))}) : (equal(k_37493, TX(563)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37493, TX(554)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37493, TX(562)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70114.next();) { Value s2_37504 = t70114.now();
for (Walk t70115((truthy(S44_37494) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70115.next();) { Value o_37505 = t70115.now();
{
if ((equal(k_37493, TX(558)) && !truthy(s2_37504))) {
continue;
}
double h4_37506 = (num((truthy(S44_37494) ? ({ const Value t70116 = S44_37494; ({ const Value t70117[] = {o_37505}; invoke(t70116, NM(140), SITE(43321), t70117, uint32_t(1)); }); }) : (equal(k_37493, TX(563)) ? ({ const Value t70118 = G.FLYING_1288; ({ const Value t70119[] = {o_37505}; invoke(t70118, NM(140), SITE(43322), t70119, uint32_t(1)); }); }) : (equal(k_37493, TX(562)) ? ({ const Value t70120 = G.FAMILY_1290; ({ const Value t70121[] = {o_37505}; invoke(t70120, NM(140), SITE(43323), t70121, uint32_t(1)); }); }) : ({ const Value t70124 = y_37496; !t70124.none() ? t70124 : ({ const Value t70122 = G.SWEPT_1304; ({ const Value t70123[] = {s2_37504, o_37505}; invoke(t70122, NM(140), SITE(43324), t70123, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37493, TX(559))) {
(void)({ const Value t70125[] = {L5_37489, listed({({ const Value t70126[] = {add(add(m3_37498, s2_37504), Value(0.8)), Value((num(o_37505) - 0.3)), Value(h4_37506)}; call(a2_37497, undefined, t70126, uint32_t(3)); }), ({ const Value t70127[] = {add(add(m3_37498, s2_37504), Value(0.8)), add(o_37505, Value(0.3)), Value(h4_37506)}; call(a2_37497, undefined, t70127, uint32_t(3)); }), ({ const Value t70128[] = {Value((num(add(m3_37498, s2_37504)) - 0.8)), add(o_37505, Value(0.3)), Value(h4_37506)}; call(a2_37497, undefined, t70128, uint32_t(3)); }), ({ const Value t70129[] = {Value((num(add(m3_37498, s2_37504)) - 0.8)), Value((num(o_37505) - 0.3)), Value(h4_37506)}; call(a2_37497, undefined, t70129, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t70125, uint32_t(2)); });
}
(void)({ const Value t70130 = get(out10_37491, NM(197), SITE(43325)); ({ const Value t70131[] = {made(SHAPE(674), {({ const Value t70132[] = {add(m3_37498, s2_37504), o_37505, Value((h4_37506 - 0.08))}; call(a2_37497, undefined, t70132, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70133[] = {add(m3_37498, s2_37504), o_37505, Value(0.06)}; call(a2_37497, undefined, t70133, uint32_t(3)); })})}; invoke(t70130, NM(2), SITE(43326), t70131, uint32_t(1)); }); });
}
}
}
return true;
}
// bush2 134485
Value f4443(Value K2_38424, Value X_38425, double d_38426) { Globals& G = *now_; 
Value c2_38427 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71601 = K2_38424; ({ const Value t71602[] = {listed({listed({X_38425, Value(1.05), Value(d_38426)}), listed({add(X_38425, Value(2.2)), Value(0.85), Value(d_38426)}), listed({add(X_38425, Value(2.2)), Value(1.75), Value(d_38426)}), listed({add(X_38425, Value(0.2)), Value(1.6), Value(d_38426)})}), c2_38427}; invoke(t71601, NM(169), SITE(44086), t71602, uint32_t(2)); }); });
(void)({ const Value t71603 = K2_38424; ({ const Value t71604[] = {listed({listed({add(X_38425, Value(2.2)), Value(0.85), Value(d_38426)}), listed({add(X_38425, Value(7.6)), Value(1.45), Value(d_38426)}), listed({add(X_38425, Value(7.6)), Value(1.75), Value(d_38426)}), listed({add(X_38425, Value(2.2)), Value(1.75), Value(d_38426)})}), ({ const Value t71605[] = {c2_38427, Value(0.95)}; call(G.dim10_4378, undefined, t71605, uint32_t(2)); })}; invoke(t71603, NM(169), SITE(44087), t71604, uint32_t(2)); }); });
(void)({ const Value t71606 = K2_38424; ({ const Value t71607[] = {add(X_38425, Value(0.3)), add(X_38425, Value(7.4)), Value(1.32), Value(1.42), Value((d_38426 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71606, NM(621), SITE(44088), t71607, uint32_t(6)); }); });
(void)({ const Value t71608 = K2_38424; ({ const Value t71609[] = {listed({listed({add(X_38425, Value(1.5)), Value(1.75), Value(d_38426)}), listed({add(X_38425, Value(3.7)), Value(1.7), Value(d_38426)}), listed({add(X_38425, Value(3.4)), Value(2.35), Value(d_38426)}), listed({add(X_38425, Value(1.9)), Value(2.35), Value(d_38426)})}), get(G.C2_4379, NM(228), SITE(44089))}; invoke(t71608, NM(169), SITE(44090), t71609, uint32_t(2)); }); });
(void)({ const Value t71610 = K2_38424; ({ const Value t71611[] = {add(X_38425, Value(1.7)), add(X_38425, Value(3.3)), Value((d_38426 - 5.2)), Value((d_38426 + 5.2)), Value(2.5), Value(2.5), c2_38427}; invoke(t71610, NM(700), SITE(44091), t71611, uint32_t(7)); }); });
(void)({ const Value t71612 = K2_38424; ({ const Value t71613[] = {add(X_38425, Value(1.7)), add(X_38425, Value(3.3)), Value(2.4), Value(2.52), Value((d_38426 - 5.2)), ({ const Value t71614[] = {c2_38427, Value(0.8)}; call(G.dim10_4378, undefined, t71614, uint32_t(2)); })}; invoke(t71612, NM(621), SITE(44092), t71613, uint32_t(6)); }); });
(void)({ const Value t71615 = K2_38424; ({ const Value t71616[] = {listed({listed({add(X_38425, Value(6.7)), Value(1.6), Value(d_38426)}), listed({add(X_38425, Value(7.6)), Value(1.6), Value(d_38426)}), listed({add(X_38425, Value(7.8)), Value(2.9), Value(d_38426)}), listed({add(X_38425, Value(7.2)), Value(2.9), Value(d_38426)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71615, NM(169), SITE(44093), t71616, uint32_t(2)); }); });
(void)({ const Value t71617 = K2_38424; ({ const Value t71618[] = {add(X_38425, Value(1.5)), Value(0.35), Value(0.35), Value((d_38426 - 0.3)), get(G.C2_4379, NM(979), SITE(44094))}; invoke(t71617, NM(349), SITE(44095), t71618, uint32_t(5)); }); });
(void)({ const Value t71619 = K2_38424; ({ const Value t71620[] = {add(X_38425, Value(1.5)), Value(0.5), Value((d_38426 - 0.28)), add(X_38425, Value(2.2)), Value(0.95), Value(d_38426), Value(0.08), get(G.C2_4379, NM(1847), SITE(44096))}; invoke(t71619, NM(146), SITE(44097), t71620, uint32_t(8)); }); });
(void)({ const Value t71621 = K2_38424; ({ const Value t71622[] = {add(X_38425, Value(7.4)), Value(1.05), Value(0.14), Value(d_38426), get(G.C2_4379, NM(979), SITE(44098))}; invoke(t71621, NM(349), SITE(44099), t71622, uint32_t(5)); }); });
(void)({ const Value t71623 = K2_38424; ({ const Value t71624[] = {Value((num(X_38425) - 0.12)), Value((num(X_38425) - 0.04)), Value(0.5), Value(2.2), Value(d_38426), get(G.C2_4379, NM(65), SITE(44100))}; invoke(t71623, NM(621), SITE(44101), t71624, uint32_t(6)); }); });
return undefined;
}
// function 137390
Value w4592(const Call& c) { (void)c;   const Value l_39560 = c.fn->held_()[0];  Value a2_39576 = c[0]; Value b_39577 = c[1]; 
return Value(({ double t73610 = ({ Value t73608 = get(element(l_39560, b_39577), NM(4), SITE(45349)); (num(t73608) * num(get(element(l_39560, b_39577), NM(140), SITE(45350)))); }); (t73610 - ({ Value t73609 = get(element(l_39560, a2_39576), NM(4), SITE(45351)); (num(t73609) * num(get(element(l_39560, a2_39576), NM(140), SITE(45352)))); })); }));
}
// function 137609
Value w4615(const Call& c) { (void)c;   const Value st6_39631 = c.fn->held_()[0];  Value y_39653 = c[0]; Value i_39654 = c[1]; 
return Value((num(y_39653) - num(element(st6_39631, i_39654))));
}
// function 137687
Value w4634(const Call& c) { (void)c;   const Value s2_39677 = c.fn->held_()[0]; const double N8_39749 = num(c.fn->held_()[1]);  Value __39756 = c[0]; Value i_39757 = c[1]; 
return ({ Value t74105 = get(s2_39677, NM(321), SITE(45812)); add(t74105, Value(({ Value t74104 = get(s2_39677, NM(4), SITE(45813)); (num(t74104) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39757)) / N8_39749))))); }))); });
}
// P32 137724
Value f4649(Value t_39826, Value w2_39827, Value y2_39828, double xs_39798, Value z_39799) { 
return listed({Value((xs_39798 + (num(w2_39827) * std::sin(num(t_39826))))), y2_39828, Value((num(z_39799) - (num(w2_39827) * std::cos(num(t_39826)))))});
}
// function 137799
Value w4661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39677 = c.fn->held_()[0]; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39914 = c[0]; 
return Value(((((((!equal(q2_39914, s2_39677) && ({ Value t74202 = get(q2_39914, NM(126), SITE(45873)); less(t74202, get(s2_39677, NM(126), SITE(45874)), 1); })) && ({ Value t74204 = ({ const Value t74203[] = {get(q2_39914, NM(321), SITE(45875)), get(q2_39914, NM(322), SITE(45876)), get(s2_39677, NM(321), SITE(45877)), get(s2_39677, NM(322), SITE(45878))}; call(G.cross4_4505, undefined, t74203, uint32_t(4)); }); less(t74204, Value((less(get(s2_39677, NM(140), SITE(45880)), Value(30.0), 1) ? (0.25 * num(get(s2_39677, NM(4), SITE(45879)))) : 0.1)), 1); })) && ({ Value t74205 = get(q2_39914, NM(369), SITE(45881)); less(t74205, add(get(s2_39677, NM(368), SITE(45882)), Value(2.0)), 1); })) && ({ Value t74206 = get(q2_39914, NM(129), SITE(45883)); less(t74206, add(B14_39689->v, Value(0.2)), 0); })) && less(get(q2_39914, NM(140), SITE(45884)), Value(2.0), 1)) && !(less(get(s2_39677, NM(140), SITE(45885)), Value(20.0), 1) && ({ Value t74208 = get(q2_39914, NM(368), SITE(45886)); less(t74208, ({ Value t74207 = get(s2_39677, NM(368), SITE(45887)); add(t74207, Value((0.8 * num(get(s2_39677, NM(140), SITE(45888)))))); }), 1); }))));
}
// function 137907
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39661 = c.fn->held_()[0]; const Value c1_39662 = c.fn->held_()[1];  Value v_40040 = c[0]; 
return ({ const Value t74307[] = {v_40040, c0_39661, c1_39662}; call(G.clamp4_264, undefined, t74307, uint32_t(3)); });
}
// b1 137939
Value f4695(Value q2_40070) { 
return (truthy(get(q2_40070, NM(302), SITE(46077))) ? get(get(q2_40070, NM(302), SITE(46071)), NM(129), SITE(46072)) : ({ Value t74447 = get(get(q2_40070, NM(103), SITE(46073)), NM(129), SITE(46074)); add(t74447, get(get(q2_40070, NM(103), SITE(46075)), NM(1074), SITE(46076))); }));
}
// function 138214
Value w4723(const Call& c) { (void)c;     Value s2_40253 = c[0]; 
return Value(!truthy(get(s2_40253, NM(176), SITE(46298))));
}
// box11 139448
Value f4814(double a2_40844, double b_40845, double d_40846, double f3_40847, Value col_40848, Value tone3_40812, Value c2_40807, Value x_40808, double e_40842, Value y_40809, Value m3_40810, Value line10_40813) { 
(void)({ const Value t75804 = ({ const Value t75803[] = {col_40848}; call(tone3_40812, undefined, t75803, uint32_t(1)); }); set(c2_40807, NM(27), t75804, SITE(47185)); t75804; });
(void)({ const Value t75805 = c2_40807; invoke(t75805, NM(119), SITE(47186), nullptr, uint32_t(0)); });
(void)({ const Value t75806 = c2_40807; ({ const Value t75807[] = {add(x_40808, Value((a2_40844 * e_40842))), Value((num(y_40809) - (d_40846 * num(m3_40810))))}; invoke(t75806, NM(326), SITE(47187), t75807, uint32_t(2)); }); });
(void)({ const Value t75808 = c2_40807; ({ const Value t75809[] = {add(x_40808, Value((b_40845 * e_40842))), Value((num(y_40809) - (d_40846 * num(m3_40810))))}; invoke(t75808, NM(276), SITE(47188), t75809, uint32_t(2)); }); });
(void)({ const Value t75810 = c2_40807; ({ const Value t75811[] = {add(x_40808, Value((b_40845 * e_40842))), Value((num(y_40809) - (f3_40847 * num(m3_40810))))}; invoke(t75810, NM(276), SITE(47189), t75811, uint32_t(2)); }); });
(void)({ const Value t75812 = c2_40807; ({ const Value t75813[] = {add(x_40808, Value((a2_40844 * e_40842))), Value((num(y_40809) - (f3_40847 * num(m3_40810))))}; invoke(t75812, NM(276), SITE(47190), t75813, uint32_t(2)); }); });
(void)({ const Value t75814 = c2_40807; invoke(t75814, NM(277), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = c2_40807; invoke(t75815, NM(204), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t75816 = line10_40813; set(c2_40807, NM(289), t75816, SITE(47193)); t75816; });
(void)({ const double t75817 = 0.8; set(c2_40807, NM(290), Value(t75817), SITE(47194)); t75817; });
(void)({ const Value t75818 = c2_40807; invoke(t75818, NM(291), SITE(47195), nullptr, uint32_t(0)); });
return undefined;
}
// function 140618
Value w4970(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41815 = c.fn->held_()[0]; const Value l_41828 = c.fn->held_()[1]; const double i2_41876 = num(c.fn->held_()[2]); const double z_41824 = num(c.fn->held_()[3]);  Value v_41877 = c[0]; 
return Value((num(v_41877) * (1.0 + (0.1 * num(({ const Value t77478[] = {sd_41815, Value(1620.0), Value((num(get(element(l_41828, i2_41876), NM(103), SITE(48183))) / 33.0)), Value((z_41824 / 9.0))}; call(G.noise2_270, undefined, t77478, uint32_t(4)); }))))));
}
// shape10 144167
Value w5083(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42457 = c[0]; const Value t78231 = c[1]; needObject(t78231); Value side8_42458 = get(t78231, NM(271), SITE(48607)); Value E2_42459 = get(t78231, NM(225), SITE(48608)); Value body3_42460 = get(t78231, NM(6), SITE(48609)); Box* trim2_42461 = box(get(t78231, NM(328), SITE(48610))); Value big4_42462 = get(t78231, NM(34), SITE(48611)); Box* more8_42463 = box(get(t78231, NM(171), SITE(48612))); 
Value at19_42464 = ({ const Value t78237 = get(side8_42458, NM(426), SITE(48613)); !truthy(t78237) ? t78237 : ({ const Value t78236 = ({ const Value t78235 = ({ Value t78233; t78233 = ({ const Value t78234 = get(E2_42459, NM(1573), SITE(48614)); if (t78234.none()) goto L78232; get(t78234, NM(271), SITE(48615)); }); L78232: t78233; }); truthy(t78235) ? t78235 : get(get(side8_42458, NM(426), SITE(48616)), NM(271), SITE(48617)); }); truthy(t78236) ? t78236 : get(E2_42459, NM(271), SITE(48618)); }); }); Value dusk5_42465 = ({ const Value t78240 = get(side8_42458, NM(426), SITE(48619)); !truthy(t78240) ? t78240 : ({ Obj* t78238 = object(2); copyInto(t78238, get(side8_42458, NM(426), SITE(48620))); t78238->put(NM(81), Value(({ Value t78239 = element(get(get(side8_42458, NM(426), SITE(48621)), NM(846), SITE(48622)), 5.0); (num(t78239) * (equal(at19_42464, TX(9)) ? 1.0 : (equal(at19_42464, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78238}; }); }); Value crew3_42466 = get(side8_42458, NM(1943), SITE(48623));
if (truthy(crew3_42466)) {
(void)(more8_42463->v = ({ Obj* t78241 = object(2); copyInto(t78241, more8_42463->v); t78241->put(NM(172), Value(true)); Value{t78241}; }));
}
if (truthy(({ const Value t78242 = get(side8_42458, NM(363), SITE(48624)); truthy(t78242) ? t78242 : get(side8_42458, NM(170), SITE(48625)); }))) {
(void)(more8_42463->v = ({ Obj* t78243 = object(2); copyInto(t78243, more8_42463->v); t78243->put(NM(172), Value(true)); Value{t78243}; }));
}
if (truthy(({ const Value t78244 = get(E2_42459, NM(417), SITE(48626)); !truthy(t78244) ? t78244 : trim2_42461->v; }))) {
{
(void)(more8_42463->v = ({ Obj* t78245 = object(2); copyInto(t78245, more8_42463->v); t78245->put(NM(417), trim2_42461->v); Value{t78245}; }));
(void)(trim2_42461->v = null);
}
}
(void)({ Value t78246 = trim2_42461->v; if (!truthy(t78246)) { t78246 = get(E2_42459, NM(328), SITE(48627)); trim2_42461->v = t78246; } t78246; });
Value ink2_42467 = trim2_42461->v;
if (((!truthy(get(side8_42458, NM(484), SITE(48628))) && !truthy(get(E2_42459, NM(760), SITE(48629)))) && !truthy(get(E2_42459, NM(328), SITE(48630))))) {
(void)(trim2_42461->v = null);
}
double S44_42468 = (truthy(big4_42462) ? 2048.0 : 1024.0); Value own9_42469 = ({ const Value t78248 = ({ const Value t78247 = big4_42462; !truthy(t78247) ? t78247 : get(E2_42459, NM(164), SITE(48631)); }); !truthy(t78248) ? t78248 : Value(!truthy(get(E2_42459, NM(212), SITE(48632)))); }); double TT_42470 = (truthy(own9_42469) ? (S44_42468 * 1.5) : S44_42468); Value atlas2_42471 = ({ const Value t78249[] = {Value(S44_42468), Value(TT_42470)}; call(G.sheet5_4749, undefined, t78249, uint32_t(2)); }); Value w_42472 = get(E2_42459, NM(4), SITE(48633)); double h4_42473 = ({ Value t78251 = get(E2_42459, NM(140), SITE(48634)); Jmax(num(t78251), num(({ const Value t78250 = get(side8_42458, NM(227), SITE(48635)); truthy(t78250) ? t78250 : Value(0.0); }))); }); Value len3_42474 = get(side8_42458, NM(85), SITE(48636)); double half6_42475 = (S44_42468 / 2.0); double kS_42476 = Jmin((S44_42468 / num(add(len3_42474, Value(6.0)))), ((S44_42468 * 0.3) / ((h4_42473 * 1.06) + 4.0))); double sideY_42477 = (S44_42468 * 0.32); double tw_42478 = (S44_42468 / 3.0); double th2_42479 = (S44_42468 * 0.33); double kE_42480 = Jmin((tw_42478 / ((num(w_42472) * 1.08) + 4.0)), (th2_42479 / ((h4_42473 * 1.05) + 3.0))); Value c2_42481 = atlas2_42471;
(void)({ half6_42475; undefined; });
(void)({ const Value t78252 = c2_42481; invoke(t78252, NM(35), SITE(48637), nullptr, uint32_t(0)); });
(void)({ const Value t78253 = c2_42481; invoke(t78253, NM(119), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78254 = c2_42481; ({ const Value t78255[] = {Value(0.0), Value(0.0), Value(S44_42468), Value(sideY_42477)}; invoke(t78254, NM(120), SITE(48639), t78255, uint32_t(4)); }); });
(void)({ const Value t78256 = c2_42481; invoke(t78256, NM(121), SITE(48640), nullptr, uint32_t(0)); });
(void)({ const Value t78257 = c2_42481; ({ const Value t78258[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42476)), Value((sideY_42477 - 3.0))}; invoke(t78257, NM(118), SITE(48641), t78258, uint32_t(6)); }); });
(void)({ const Value t78259 = side8_42458; ({ const Value t78260[] = {c2_42481, Value(kS_42476)}; invoke(t78259, NM(451), SITE(48642), t78260, uint32_t(2)); }); });
if (truthy(({ const Value t78264 = get(E2_42459, NM(212), SITE(48643)); !truthy(t78264) ? t78264 : ({ Value t78262; t78262 = ({ const Value t78263 = more8_42463->v; if (t78263.none()) goto L78261; get(t78263, NM(1950), SITE(48644)); }); L78261: t78262; }); }))) {
{
(void)({ const Value t78265 = c2_42481; ({ const Value t78266[] = {Value(kS_42476), Value(0.0), Value(0.0), Value((-kS_42476)), Value((3.0 * kS_42476)), Value((sideY_42477 - 3.0))}; invoke(t78265, NM(118), SITE(48645), t78266, uint32_t(6)); }); });
(void)({ Value t78269 = ({ const Value t78267[] = {c2_42481, ({ Obj* t78268 = object(3); copyInto(t78268, more8_42463->v); t78268->put(NM(6), body3_42460); t78268->put(NM(328), ink2_42467); Value{t78268}; })}; construct(G.Pen3_4745, t78267, uint32_t(2)); }); f78(t78269, get(more8_42463->v, NM(1950), SITE(48646)), TX(79)); });
}
}
(void)({ const Value t78270 = c2_42481; invoke(t78270, NM(40), SITE(48647), nullptr, uint32_t(0)); });
Value Ol_42482 = (truthy(({ const Value t78272 = get(E2_42459, NM(212), SITE(48649)); truthy(t78272) ? t78272 : get(E2_42459, NM(1951), SITE(48650)); })) ? null : f5067(side8_42458, h4_42473, c2_42481, S44_42468, kS_42476, (sideY_42477 - 3.0), element(({ const Value t78271 = get(E2_42459, NM(153), SITE(48648)); truthy(t78271) ? t78271 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42459, NM(212), SITE(48651))) && !truthy(get(E2_42459, NM(1951), SITE(48652))))) {
{
(void)({ const Value t78273 = c2_42481; invoke(t78273, NM(35), SITE(48653), nullptr, uint32_t(0)); });
(void)({ const Value t78274 = TX(2730); set(c2_42481, NM(517), t78274, SITE(48654)); t78274; });
(void)({ const Value t78275 = c2_42481; ({ const Value t78276[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78275, NM(118), SITE(48655), t78276, uint32_t(6)); }); });
Value g_42524 = ({ const Value t78277 = c2_42481; ({ const Value t78278[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42477)}; invoke(t78277, NM(301), SITE(48656), t78278, uint32_t(4)); }); });
(void)({ const Value t78279 = g_42524; ({ const Value t78280[] = {Value(0.0), ({ const Value t78281[] = {body3_42460}; call(G.css5_4750, undefined, t78281, uint32_t(1)); })}; invoke(t78279, NM(45), SITE(48657), t78280, uint32_t(2)); }); });
(void)({ const Value t78282 = g_42524; ({ const Value t78283[] = {Value(0.6), ({ const Value t78284[] = {body3_42460}; call(G.css5_4750, undefined, t78284, uint32_t(1)); })}; invoke(t78282, NM(45), SITE(48658), t78283, uint32_t(2)); }); });
(void)({ const Value t78285 = g_42524; ({ const Value t78286[] = {Value(1.0), ({ const Value t78287[] = {({ const Value t78288 = body3_42460; ({ const Value t78289[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78288, NM(16), SITE(48659), t78289, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78287, uint32_t(1)); })}; invoke(t78285, NM(45), SITE(48660), t78286, uint32_t(2)); }); });
if (truthy(get(E2_42459, NM(1952), SITE(48661)))) {
{
(void)({ const Value t78291 = ({ const Value t78290[] = {get(E2_42459, NM(1952), SITE(48662))}; call(G.css5_4750, undefined, t78290, uint32_t(1)); }); set(c2_42481, NM(27), t78291, SITE(48663)); t78291; });
(void)({ const Value t78292 = c2_42481; ({ const Value t78293[] = {Value(0.0), Value(0.0), Value(S44_42468), Value(((sideY_42477 - 3.0) - (num(get(E2_42459, NM(138), SITE(48664))) * kS_42476)))}; invoke(t78292, NM(46), SITE(48665), t78293, uint32_t(4)); }); });
}
}
(void)({ const Value t78294 = g_42524; set(c2_42481, NM(27), t78294, SITE(48666)); t78294; });
double y02_42525 = (truthy(get(E2_42459, NM(145), SITE(48669))) ? ((sideY_42477 - 3.0) - (num(element(({ const Value t78295 = get(E2_42459, NM(141), SITE(48667)); ({ const Value t78296[] = {Value((-1.0))}; invoke(t78295, NM(81), SITE(48668), t78296, uint32_t(1)); }); }), 1.0)) * kS_42476)) : 0.0);
(void)({ const Value t78297 = c2_42481; ({ const Value t78298[] = {Value(0.0), Value(y02_42525), Value(S44_42468), Value((sideY_42477 - y02_42525))}; invoke(t78297, NM(46), SITE(48670), t78298, uint32_t(4)); }); });
(void)({ const Value t78299 = c2_42481; invoke(t78299, NM(40), SITE(48671), nullptr, uint32_t(0)); });
}
}
bool hang3_42483 = (((!truthy(get(E2_42459, NM(212), SITE(48672))) && !truthy(get(E2_42459, NM(1951), SITE(48673)))) && !truthy(get(E2_42459, NM(1953), SITE(48674)))) && less(element(element(get(E2_42459, NM(141), SITE(48675)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42484 = ({ const Value t78303 = ({ const bool t78302 = (!truthy(get(E2_42459, NM(212), SITE(48676))) && !truthy(get(E2_42459, NM(1951), SITE(48677)))); !t78302 ? Value(t78302) : ({ const Value t78301 = ({ const Value t78300 = get(E2_42459, NM(145), SITE(48678)); truthy(t78300) ? t78300 : Value(hang3_42483); }); truthy(t78301) ? t78301 : get(E2_42459, NM(1953), SITE(48679)); }); }); !truthy(t78303) ? t78303 : Value(!truthy(get(E2_42459, NM(390), SITE(48680)))); });
Value feet4_42485 = Value(array()); Value note2_42486 = Value(array()); Value notef_42487 = Value(array()); Value wheels2_42488 = Value(array()); Value wheelsF_42489 = Value(array()); Value pipes_42490 = Value(array()); double kA_42491 = (truthy(({ const Value t78304 = crew3_42466; !truthy(t78304) ? t78304 : get(E2_42459, NM(212), SITE(48681)); })) ? Jmin(kE_42480, ((sideY_42477 - 2.0) / ((h4_42473 * 1.05) + 3.0))) : 0.0); double xA_42492 = (S44_42468 - tw_42478);
(void)f5085(0.0, 0.0, get(E2_42459, NM(148), SITE(48682)), null, note2_42486, undefined, xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490);
(void)({ Value t78305 = get(E2_42459, NM(148), SITE(48683)); f5085(1.0, 0.0, t78305, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490); });
(void)({ Value t78306 = get(E2_42459, NM(148), SITE(48684)); f5085(2.0, 0.0, t78306, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490); });
(void)f5085(0.0, 1.0, get(E2_42459, NM(149), SITE(48685)), null, notef_42487, undefined, xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490);
(void)({ Value t78307 = get(E2_42459, NM(149), SITE(48686)); f5085(1.0, 1.0, t78307, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490); });
if (truthy(kA_42491)) {
(void)f5085(0.0, 0.0, get(E2_42459, NM(148), SITE(48687)), null, null, Value(true), xA_42492, tw_42478, sideY_42477, th2_42479, c2_42481, E2_42459, body3_42460, cut3_42484, kE_42480, kA_42491, more8_42463, ink2_42467, dusk5_42465, side8_42458, note2_42486, wheels2_42488, wheelsF_42489, pipes_42490);
}
if (truthy(get(E2_42459, NM(308), SITE(48688)))) {
for (Walk t78308(get(E2_42459, NM(308), SITE(48689))); t78308.next();) { Value t_42560 = t78308.now();
(void)({ const Value t78309 = pipes_42490; ({ const Value t78310[] = {t_42560}; invoke(t78309, NM(2), SITE(48690), t78310, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78312 = ({ const Value t78311 = get(E2_42459, NM(173), SITE(48691)); truthy(t78311) ? t78311 : get(E2_42459, NM(1088), SITE(48692)); }); truthy(t78312) ? t78312 : lengthOf(pipes_42490, SITE(48693)); }))) {
{
(void)({ const Value t78313 = c2_42481; ({ const Value t78314[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78313, NM(118), SITE(48694), t78314, uint32_t(6)); }); });
(void)({ const Value t78315 = TX(2731); set(c2_42481, NM(27), t78315, SITE(48695)); t78315; });
(void)({ const Value t78316 = c2_42481; ({ const Value t78317[] = {Value(13.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78316, NM(46), SITE(48696), t78317, uint32_t(4)); }); });
(void)({ const Value t78318 = TX(2732); set(c2_42481, NM(27), t78318, SITE(48697)); t78318; });
(void)({ const Value t78319 = c2_42481; ({ const Value t78320[] = {Value(26.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78319, NM(46), SITE(48698), t78320, uint32_t(4)); }); });
if (truthy(({ Value t78322; t78322 = ({ const Value t78323 = get(E2_42459, NM(173), SITE(48699)); if (t78323.none()) goto L78321; get(t78323, NM(186), SITE(48700)); }); L78321: t78322; }))) {
{
(void)({ const Value t78324 = get(get(E2_42459, NM(173), SITE(48701)), NM(186), SITE(48702)); set(c2_42481, NM(27), t78324, SITE(48703)); t78324; });
(void)({ const Value t78325 = c2_42481; ({ const Value t78326[] = {Value(39.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78325, NM(46), SITE(48704), t78326, uint32_t(4)); }); });
}
}
Value g_42561 = ({ const Value t78327 = c2_42481; ({ const Value t78328[] = {Value(0.0), Value((S44_42468 - 12.0)), Value(0.0), Value(S44_42468)}; invoke(t78327, NM(301), SITE(48705), t78328, uint32_t(4)); }); });
(void)({ const Value t78329 = g_42561; ({ const Value t78330[] = {Value(0.0), TX(2733)}; invoke(t78329, NM(45), SITE(48706), t78330, uint32_t(2)); }); });
(void)({ const Value t78331 = g_42561; ({ const Value t78332[] = {Value(1.0), TX(2734)}; invoke(t78331, NM(45), SITE(48707), t78332, uint32_t(2)); }); });
(void)({ const Value t78333 = g_42561; set(c2_42481, NM(27), t78333, SITE(48708)); t78333; });
(void)({ const Value t78334 = c2_42481; ({ const Value t78335[] = {Value(0.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78334, NM(46), SITE(48709), t78335, uint32_t(4)); }); });
Value g1_42562 = ({ const Value t78336 = c2_42481; ({ const Value t78337[] = {Value(0.0), Value((S44_42468 - 12.0)), Value(0.0), Value(S44_42468)}; invoke(t78336, NM(301), SITE(48710), t78337, uint32_t(4)); }); });
(void)({ const Value t78338 = g1_42562; ({ const Value t78339[] = {Value(0.0), TX(2735)}; invoke(t78338, NM(45), SITE(48711), t78339, uint32_t(2)); }); });
(void)({ const Value t78340 = g1_42562; ({ const Value t78341[] = {Value(0.42), TX(2736)}; invoke(t78340, NM(45), SITE(48712), t78341, uint32_t(2)); }); });
(void)({ const Value t78342 = g1_42562; ({ const Value t78343[] = {Value(0.58), TX(2737)}; invoke(t78342, NM(45), SITE(48713), t78343, uint32_t(2)); }); });
(void)({ const Value t78344 = g1_42562; ({ const Value t78345[] = {Value(1.0), TX(2738)}; invoke(t78344, NM(45), SITE(48714), t78345, uint32_t(2)); }); });
(void)({ const Value t78346 = g1_42562; set(c2_42481, NM(27), t78346, SITE(48715)); t78346; });
(void)({ const Value t78347 = c2_42481; ({ const Value t78348[] = {Value(52.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78347, NM(46), SITE(48716), t78348, uint32_t(4)); }); });
Value g2_42563 = ({ const Value t78349 = c2_42481; ({ const Value t78350[] = {Value(0.0), Value((S44_42468 - 12.0)), Value(0.0), Value(S44_42468)}; invoke(t78349, NM(301), SITE(48717), t78350, uint32_t(4)); }); });
(void)({ const Value t78351 = g2_42563; ({ const Value t78352[] = {Value(0.0), TX(2739)}; invoke(t78351, NM(45), SITE(48718), t78352, uint32_t(2)); }); });
(void)({ const Value t78353 = g2_42563; ({ const Value t78354[] = {Value(0.5), TX(2740)}; invoke(t78353, NM(45), SITE(48719), t78354, uint32_t(2)); }); });
(void)({ const Value t78355 = g2_42563; ({ const Value t78356[] = {Value(1.0), TX(2741)}; invoke(t78355, NM(45), SITE(48720), t78356, uint32_t(2)); }); });
(void)({ const Value t78357 = g2_42563; set(c2_42481, NM(27), t78357, SITE(48721)); t78357; });
(void)({ const Value t78358 = c2_42481; ({ const Value t78359[] = {Value(65.0), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78358, NM(46), SITE(48722), t78359, uint32_t(4)); }); });
}
}
Box* hood_42494 = box(null);
if (truthy(Ol_42482)) {
{

double m3_42565 = (num(len3_42474) * 0.3);
{ double q2_42568 = m3_42565;
for (; ({ double t78361 = q2_42568; (t78361 < (num(len3_42474) * 0.7)); }); (void)(q2_42568 = (q2_42568 + 2.0))) {
if (({ Value t78362 = f5093(q2_42568, Ol_42482, len3_42474); less(t78362, add(f5093(m3_42565, Ol_42482, len3_42474), Value(0.5)), 1); })) {
(void)(m3_42565 = q2_42568);
}
} }

while ((({ double t78363 = m3_42565; (t78363 > (num(len3_42474) * 0.12)); }) && (f5094(m3_42565, Ol_42482, len3_42474) < 0.32))) {
(void)(m3_42565 = (m3_42565 - 2.0));
}
while ((({ double t78364 = m3_42565; (t78364 > (num(len3_42474) * 0.1)); }) && (f5094(m3_42565, Ol_42482, len3_42474) > 0.26))) {
(void)(m3_42565 = (m3_42565 - 2.0));
}
(void)(hood_42494->v = made(SHAPE(764), {({ const Value t78368 = ({ Value t78366; t78366 = ({ const Value t78367 = get(E2_42459, NM(164), SITE(48723)); if (t78367.none()) goto L78365; get(t78367, NM(302), SITE(48724)); }); L78365: t78366; }); truthy(t78368) ? t78368 : Value(m3_42565); })}));
}
}
Value Hd_42495 = ({ const Value t78369 = hood_42494->v; !truthy(t78369) ? t78369 : get(E2_42459, NM(164), SITE(48725)); }); Value Lh_42496 = (truthy(hood_42494->v) ? add(get(hood_42494->v, NM(302), SITE(48726)), Value(14.0)) : Value(0.0)); double zH_42497 = (num(len3_42474) - num(Lh_42496)); Value HB_42498 = (truthy(own9_42469) ? listed({Value(0.0), Value(S44_42468), Value(1400.0), Value((S44_42468 / 2.0))}) : listed({Value((tw_42478 * 2.0)), Value((sideY_42477 + th2_42479)), Value(tw_42478), Value(th2_42479)})); double kH_42499 = ({ double t78372 = ({ Value t78370 = element(HB_42498, 2.0); (num(t78370) / ((num(w_42472) * 1.04) + 4.0)); }); Jmin(t78372, ({ Value t78371 = element(HB_42498, 3.0); (num(t78371) / num(add(Lh_42496, Value(8.0)))); })); }); Value xH_42500 = ({ Value t78373 = element(HB_42498, 0.0); add(t78373, Value((num(element(HB_42498, 2.0)) / 2.0))); }); double yH_42501 = (num(({ Value t78374 = element(HB_42498, 1.0); add(t78374, element(HB_42498, 3.0)); })) - 3.0); Value uH_42502 = Value(function(w5095, "uH", 1, {xH_42500, Value(kH_42499), Value(S44_42468), Value(yH_42501), Value(zH_42497), Value(TT_42470)}, 2)); Value wideH_42504 = Value(function(w5097, "wideH", 1, {Value(zH_42497), E2_42459, w_42472, len3_42474, Ol_42482}, 2)); Value form2_42505 = Value(array());
if (truthy(Hd_42495)) {
{
(void)({ const Value t78375 = c2_42481; invoke(t78375, NM(35), SITE(48727), nullptr, uint32_t(0)); });
(void)({ const Value t78376 = c2_42481; ({ const Value t78377[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78376, NM(118), SITE(48728), t78377, uint32_t(6)); }); });
(void)({ const Value t78378 = c2_42481; invoke(t78378, NM(119), SITE(48729), nullptr, uint32_t(0)); });
(void)({ const Value t78379 = c2_42481; ({ Arr* t78380 = array(1); spread(t78380, HB_42498); const Value t78380r = invoke(t78379, NM(120), SITE(48730), t78380->a, uint32_t(t78380->n)); keep(t78380); t78380r; }); });
(void)({ const Value t78381 = c2_42481; invoke(t78381, NM(121), SITE(48731), nullptr, uint32_t(0)); });
(void)({ const Value t78382 = c2_42481; ({ const Value t78383[] = {Value(kH_42499), Value(0.0), Value(0.0), Value((-kH_42499)), xH_42500, Value(yH_42501)}; invoke(t78382, NM(118), SITE(48732), t78383, uint32_t(6)); }); });
Value P15_42578 = ({ const Value t78384[] = {c2_42481, ({ Obj* t78385 = object(3); copyInto(t78385, more8_42463->v); t78385->put(NM(6), body3_42460); t78385->put(NM(328), ink2_42467); Value{t78385}; })}; construct(G.Pen3_4745, t78384, uint32_t(2)); });
(void)({ const Value t78386 = null; set(get(P15_42578, NM(171), SITE(48733)), NM(66), t78386, SITE(48734)); t78386; });
if (truthy(own9_42469)) {
(void)({ const Value t78387 = form2_42505; set(get(P15_42578, NM(171), SITE(48735)), NM(655), t78387, SITE(48736)); t78387; });
}
if (truthy(({ const Value t78388 = trim2_42461->v; !truthy(t78388) ? t78388 : get(E2_42459, NM(760), SITE(48737)); }))) {
(void)({ Value t78390 = get(P15_42578, NM(152), SITE(48738)); ({ const Value t78389 = trim2_42461->v; set(t78390, NM(6), t78389, SITE(48739)); t78389; }); });
}
(void)({ Value t78392; t78392 = ({ const Value t78393 = get(E2_42459, NM(164), SITE(48740)); const Value t78394 = get(t78393, NM(451), SITE(48741)); if (t78394.none()) goto L78391; ({ const Value t78395[] = {P15_42578, Lh_42496, wideH_42504}; call(t78394, t78393, t78395, uint32_t(3)); }); }); L78391: t78392; });
(void)({ const Value t78396 = c2_42481; invoke(t78396, NM(40), SITE(48742), nullptr, uint32_t(0)); });
}
}
Value wide0_42507 = (truthy(({ const Value t78399 = own9_42469; !truthy(t78399) ? t78399 : Hd_42495; })) ? ({ const Value t78397 = global(NM(122), SITE(48743)); ({ const Value t78398[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42496)) + 2.0))}), Value(function(w5099, "", 2, {wideH_42504, Lh_42496, Value(zH_42497), E2_42459, w_42472, len3_42474, Ol_42482}, 2))}; invoke(t78397, NM(123), SITE(48744), t78398, uint32_t(2)); }); }) : null); Value wideOf4_42508 = ({ const Value t78402 = wide0_42507; !truthy(t78402) ? t78402 : ({ const Value t78400 = wide0_42507; ({ const Value t78401[] = {Value(function(w5100, "", 2, {wide0_42507}, 2))}; invoke(t78400, NM(16), SITE(48745), t78401, uint32_t(1)); }); }); }); Value liftH_42509 = (!truthy(wideOf4_42508) ? null : Value(function(w5101, "", 2, {Lh_42496, wideOf4_42508, form2_42505, E2_42459}, 2)));
Value lid6_42510 = null; Box* topH_42511 = box(null); double lineAt_42512 = 0.0;
if (truthy(liftH_42509)) {
{
double xN_42598 = 1424.0; double wN_42599 = (S44_42468 - xN_42598); double kN_42600 = ({ double t78403 = (wN_42599 / ((num(w_42472) * 1.04) + 4.0)); Jmin(t78403, (((S44_42468 / 2.0) - 6.0) / num(add(Lh_42496, Value(8.0))))); }); double cN_42601 = (xN_42598 + (wN_42599 / 2.0)); double yN_42602 = (TT_42470 - 3.0); double hN_42603 = std::ceil((num(add(Lh_42496, Value(8.0))) * kN_42600)); Value im_42604 = ({ const Value t78404 = c2_42481; ({ const Value t78405[] = {Value(wN_42599), Value((S44_42468 / 2.0))}; invoke(t78404, NM(871), SITE(48746), t78405, uint32_t(2)); }); }); Value D11_42605 = get(im_42604, NM(235), SITE(48747));
(void)({ const Value t78406 = D11_42605; ({ const Value t78407[] = {Value(255.0)}; invoke(t78406, NM(204), SITE(48748), t78407, uint32_t(1)); }); });
{ double i_42613 = 0.0;
for (; ({ double t78409 = i_42613; less(Value(t78409), lengthOf(D11_42605, SITE(48749)), 0); }); (void)(i_42613 = (i_42613 + 4.0))) {
(void)({ double t78412 = i_42613; ({ const double t78411 = ({ const double t78410 = 128.0; put(D11_42605, Value((i_42613 + 1.0)), Value(t78410)); t78410; }); put(D11_42605, Value(t78412), Value(t78411)); t78411; }); });
} }
double nx_42606 = std::ceil((wN_42599 / 2.0)); Value l_42607 = ({ const Value t78413[] = {Value(((nx_42606 + 2.0) * (hN_42603 + 2.0)))}; construct(global(NM(205), SITE(48750)), t78413, uint32_t(1)); });
{ double j_42614 = 0.0;
for (; (j_42614 < (hN_42603 + 2.0)); (j_42614 = (j_42614 + 1.0))) {
{ double i_42615 = 0.0;
for (; (i_42615 < (nx_42606 + 2.0)); (i_42615 = (i_42615 + 1.0))) {
(void)({ double t78419 = ({ double t78417 = (j_42614 * (nx_42606 + 2.0)); (t78417 + i_42615); }); ({ const Value t78418 = ({ const Value t78416[] = {Value(((i_42615 - 1.0) / kN_42600)), Value(((j_42614 - 1.0) / kN_42600))}; call(liftH_42509, undefined, t78416, uint32_t(2)); }); put(l_42607, Value(t78419), t78418); t78418; }); });
} }
} }

{ double j_42621 = 1.0;
for (; (j_42621 <= hN_42603); (j_42621 = (j_42621 + 1.0))) {
{ double i_42622 = 1.0;
for (; (i_42622 <= nx_42606); (i_42622 = (i_42622 + 1.0))) {
{
double q2_42623 = ({ double t78422 = (j_42621 * (nx_42606 + 2.0)); (t78422 + i_42622); }); double a3_42624 = ((({ Value t78423 = element(l_42607, (q2_42623 + 1.0)); (num(t78423) - num(element(l_42607, (q2_42623 - 1.0)))); }) * kN_42600) / 2.0); double b_42625 = ((({ Value t78424 = element(l_42607, ((q2_42623 + nx_42606) + 2.0)); (num(t78424) - num(element(l_42607, ((q2_42623 - nx_42606) - 2.0)))); }) * kN_42600) / 2.0); double Y_42626 = Jround((((S44_42468 / 2.0) - 3.0) - (j_42621 - 1.0))); double X_42627 = (i_42622 - 1.0);
if (((Y_42626 < 0.0) || (Y_42626 >= (S44_42468 / 2.0)))) {
continue;
}
if ((((cN_42601 - xN_42598) + X_42627) < wN_42599)) {
(void)f5102((std::floor((wN_42599 / 2.0)) + X_42627), Y_42626, a3_42624, b_42625, wN_42599, D11_42605);
}
if (truthy(({ const double t78425 = X_42627; !truthy(t78425) ? Value(t78425) : Value((((wN_42599 / 2.0) - X_42627) >= 0.0)); }))) {
(void)f5102((std::floor((wN_42599 / 2.0)) - X_42627), Y_42626, (-a3_42624), b_42625, wN_42599, D11_42605);
}
}
} }
} }
(void)({ const Value t78426 = c2_42481; ({ const Value t78427[] = {im_42604, Value(xN_42598), Value(S44_42468)}; invoke(t78426, NM(243), SITE(48751), t78427, uint32_t(3)); }); });
double k_42609 = (kN_42600 / kH_42499);
(void)(lid6_42510 = listed({Value(((cN_42601 - (num(xH_42500) * k_42609)) / S44_42468)), Value(((yN_42602 - (yH_42501 * k_42609)) / TT_42470)), Value(k_42609), Value(k_42609)}));
Box* z0_42610 = box(Value((num(len3_42474) - num(get(hood_42494->v, NM(302), SITE(48752))))));
while ((less(z0_42610->v, Value((zH_42497 + 1.0)), 1) && (({ Value t78428 = f5096(Value((num(z0_42610->v) - 3.0)), Ol_42482, len3_42474); (num(t78428) - num(f5096(z0_42610->v, Ol_42482, len3_42474))); }) < 0.9))) {
(z0_42610->v = Value((num(z0_42610->v) - 1.0)));
}
(void)(lineAt_42512 = num(z0_42610->v));
double n3_42611 = (std::floor((num(len3_42474) - num(z0_42610->v))) - 1.0);
Box* a2_42612 = box(({ const Value t78429 = global(NM(122), SITE(48753)); ({ const Value t78430[] = {made(SHAPE(6), {Value((n3_42611 + 1.0))}), Value(function(w5103, "", 2, {Ol_42482, Value(reinterpret_cast<uint64_t>(z0_42610), 0)}, 2))}; invoke(t78429, NM(123), SITE(48754), t78430, uint32_t(2)); }); }));
{ double p_42630 = 0.0;
for (; (p_42630 < 2.0); (p_42630 = (p_42630 + 1.0))) {
(void)(a2_42612->v = ({ const Value t78432 = a2_42612->v; ({ const Value t78433[] = {Value(function(w5104, "", 2, {Value(n3_42611), Value(reinterpret_cast<uint64_t>(a2_42612), 0)}, 2))}; invoke(t78432, NM(16), SITE(48755), t78433, uint32_t(1)); }); }));
} }
(void)(topH_42511->v = Value(function(w5105, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42610), 0), Value(n3_42611), Value(zH_42497), Ol_42482, Value(reinterpret_cast<uint64_t>(a2_42612), 0)}, 2)));
}
}
if (truthy(({ const Value t78437 = ({ const Value t78436 = ({ const Value t78435 = ({ const Value t78434 = Ol_42482; !truthy(t78434) ? t78434 : Value(!equal(get(E2_42459, NM(1954), SITE(48756)), Value(0.0))); }); !truthy(t78435) ? t78435 : Value(!truthy(get(E2_42459, NM(145), SITE(48757)))); }); !truthy(t78436) ? t78436 : Value(!truthy(get(E2_42459, NM(1955), SITE(48758)))); }); !truthy(t78437) ? t78437 : Value(less(element(element(get(E2_42459, NM(141), SITE(48759)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42641 = ({ const Value t78438 = get(E2_42459, NM(1954), SITE(48760)); truthy(t78438) ? t78438 : Value(11.0); }); Value over25_42644 = ({ const Value t78439 = get(E2_42459, NM(138), SITE(48761)); truthy(t78439) ? t78439 : Value(90.0); }); Value runs5_42645 = listed({Value(array())}); Value P05_42646 = ({ const Value t78440 = trim2_42461->v; truthy(t78440) ? t78440 : body3_42460; }); double wide4_42647 = std::ceil(((num(len3_42474) * 0.5) * kS_42476)); double y02_42648 = Jmax(0.0, std::floor(((sideY_42477 - 3.0) - ((h4_42473 * 1.06) * kS_42476)))); Value seen4_42649 = get(({ const Value t78441 = c2_42481; ({ const Value t78442[] = {Value(0.0), Value(y02_42648), Value(wide4_42647), Value((std::ceil(((sideY_42477 - 3.0) - ((num(over25_42644) - 4.0) * kS_42476))) - y02_42648))}; invoke(t78441, NM(242), SITE(48762), t78442, uint32_t(4)); }); }), NM(235), SITE(48763));
{ double z_42659 = (num(len3_42474) * 0.02);
for (; ({ double t78444 = z_42659; (t78444 < (num(len3_42474) * 0.48)); }); (void)(z_42659 = (z_42659 + 2.0))) {
{
Value y_42660 = f5107(z_42659, E2_42459, Ol_42482, len3_42474); double k_42661 = (({ Value t78445 = f5107((z_42659 + 5.0), E2_42459, Ol_42482, len3_42474); (num(t78445) - num(f5107((z_42659 - 5.0), E2_42459, Ol_42482, len3_42474))); }) / 10.0);
if ((less(y_42660, add(over25_42644, Value(1.0)), 1) && (k_42661 > 0.13))) {
(void)({ const Value t78448 = ({ const Value t78446 = runs5_42645; ({ const Value t78447[] = {Value((-1.0))}; invoke(t78446, NM(81), SITE(48764), t78447, uint32_t(1)); }); }); ({ const Value t78449[] = {listed({Value(z_42659), y_42660, Value(((num(d_42641) * f5106(z_42659, E2_42459)) * Jhypot(1.0, k_42661)))})}; invoke(t78448, NM(2), SITE(48765), t78449, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78450 = runs5_42645; ({ const Value t78451[] = {Value((-1.0))}; invoke(t78450, NM(81), SITE(48766), t78451, uint32_t(1)); }); }), SITE(48767)))) {
(void)({ const Value t78452 = runs5_42645; ({ const Value t78453[] = {Value(array())}; invoke(t78452, NM(2), SITE(48768), t78453, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78454 = c2_42481; invoke(t78454, NM(35), SITE(48769), nullptr, uint32_t(0)); });
(void)({ const Value t78455 = c2_42481; ({ const Value t78456[] = {Value(kS_42476), Value(0.0), Value(0.0), Value((-kS_42476)), Value((3.0 * kS_42476)), Value((sideY_42477 - 3.0))}; invoke(t78455, NM(118), SITE(48770), t78456, uint32_t(6)); }); });
for (Walk t78457(runs5_42645); t78457.next();) { Value l_42662 = t78457.now();
if (less(lengthOf(l_42662, SITE(48771)), Value(6.0), 1)) {
{
const Value t78460 = listOf(({ const Value t78458 = l_42662; ({ const Value t78459[] = {Value((-1.0))}; invoke(t78458, NM(81), SITE(48772), t78459, uint32_t(1)); }); })); Value z_42663 = element(t78460, 0.0); Value y_42664 = element(t78460, 1.0); Value v_42665 = element(t78460, 2.0);
(void)({ const Value t78461 = l_42662; ({ const Value t78462[] = {listed({add(z_42663, Value(7.0)), f5096(add(z_42663, Value(7.0)), Ol_42482, len3_42474), Value((num(v_42665) * 0.8))})}; invoke(t78461, NM(2), SITE(48773), t78462, uint32_t(1)); }); });
Value col_42666 = P05_42646;
{ double i_42667 = 0.0;
for (; ({ double t78464 = i_42667; (t78464 < (num(lengthOf(l_42662, SITE(48774))) - 1.0)); }); (i_42667 = (i_42667 + 1.0))) {
{
const Value t78465 = listOf(element(l_42662, i_42667)); Value a2_42668 = element(t78465, 0.0); Value b_42669 = element(t78465, 1.0); Value e_42670 = element(t78465, 2.0); const Value t78466 = listOf(element(l_42662, (i_42667 + 1.0))); Value a1_42671 = element(t78466, 0.0); Value b1_42672 = element(t78466, 1.0); Value e1_42673 = element(t78466, 2.0); double lo_42674 = ({ double t78467 = (num(b_42669) - num(e_42670)); Jmax(t78467, num(add(over25_42644, Value(0.5)))); }); double lo1_42675 = ({ double t78468 = (num(b1_42672) - num(e1_42673)); Jmax(t78468, num(add(over25_42644, Value(0.5)))); });
(void)(col_42666 = ({ const Value t78469 = f5108(a2_42668, (lo_42674 - 2.0), sideY_42477, kS_42476, y02_42648, wide4_42647, seen4_42649, P05_42646); truthy(t78469) ? t78469 : col_42666; }));
(void)({ const Value t78471 = ({ const Value t78470[] = {col_42666}; call(G.css5_4750, undefined, t78470, uint32_t(1)); }); set(c2_42481, NM(27), t78471, SITE(48775)); t78471; });
(void)({ const Value t78472 = c2_42481; invoke(t78472, NM(119), SITE(48776), nullptr, uint32_t(0)); });
(void)({ const Value t78473 = c2_42481; ({ const Value t78474[] = {a2_42668, add(b_42669, Value(3.0))}; invoke(t78473, NM(326), SITE(48777), t78474, uint32_t(2)); }); });
(void)({ const Value t78475 = c2_42481; ({ const Value t78476[] = {add(a1_42671, Value(0.4)), add(b1_42672, Value(3.0))}; invoke(t78475, NM(276), SITE(48778), t78476, uint32_t(2)); }); });
(void)({ const Value t78477 = c2_42481; ({ const Value t78478[] = {add(a1_42671, Value(0.4)), Value(lo1_42675)}; invoke(t78477, NM(276), SITE(48779), t78478, uint32_t(2)); }); });
(void)({ const Value t78479 = c2_42481; ({ const Value t78480[] = {a2_42668, Value(lo_42674)}; invoke(t78479, NM(276), SITE(48780), t78480, uint32_t(2)); }); });
(void)({ const Value t78481 = c2_42481; invoke(t78481, NM(277), SITE(48781), nullptr, uint32_t(0)); });
(void)({ const Value t78482 = c2_42481; invoke(t78482, NM(204), SITE(48782), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78483 = c2_42481; invoke(t78483, NM(40), SITE(48783), nullptr, uint32_t(0)); });
}
}
Value V5_42515 = Value(array()); Value put7_42516 = Value(function(w5112, "put7", 5, {V5_42515, len3_42474}, 2));
if (truthy(get(E2_42459, NM(1951), SITE(48784)))) {
{
}
} else {
if (truthy(get(E2_42459, NM(212), SITE(48785)))) {
{
double X_42686 = ((num(w_42472) * 0.54) + 1.0); double Y_42687 = (h4_42473 * 1.04);

if (!truthy(crew3_42466)) {
{
(void)f5113(Value((num(len3_42474) * 0.42)), 0.0, 1.0, X_42686, Y_42687, put7_42516, V5_42515, len3_42474, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470);
(void)f5113(Value((num(len3_42474) * 0.58)), 1.0, (-1.0), X_42686, Y_42687, put7_42516, V5_42515, len3_42474, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470);
}
} else {
{
Value J4_42702 = get(element(crew3_42466, 0.0), NM(800), SITE(48786)); double grip2_42703 = ({ Value t78484 = element(get(element(get(J4_42702, NM(257), SITE(48787)), 0.0), NM(183), SITE(48788)), 0.0); (num(t78484) - num(get(side8_42458, NM(123), SITE(48789)))); }); double hip_42704 = ({ Value t78485 = element(get(J4_42702, NM(246), SITE(48790)), 0.0); (num(t78485) - num(get(side8_42458, NM(123), SITE(48791)))); });
(void)f5113(({ const Value t78486[] = {Value((hip_42704 - 17.0)), Value(3.0), len3_42474}; call(G.clamp4_264, undefined, t78486, uint32_t(3)); }), 0.0, 1.0, X_42686, Y_42687, put7_42516, V5_42515, len3_42474, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470);
(void)f5113(Value((grip2_42703 + 1.5)), 1.0, (-1.0), X_42686, Y_42687, put7_42516, V5_42515, len3_42474, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470);
double z_42705 = (grip2_42703 - 1.0); Value a2_42707 = listed({Value((-X_42686)), Value(0.0), Value(z_42705)}); Value b_42708 = listed({Value(X_42686), Value(0.0), Value(z_42705)}); Value d_42709 = listed({Value(X_42686), Value(Y_42687), Value(z_42705)}); Value e_42710 = listed({Value((-X_42686)), Value(Y_42687), Value(z_42705)});
for (Walk t78487(listed({a2_42707, b_42708, d_42709, a2_42707, d_42709, e_42710})); t78487.next();) { Value p_42712 = t78487.now();
(void)({ Value t78488 = f5115(p_42712, xA_42492, tw_42478, kA_42491, S44_42468, sideY_42477, TT_42470); f5112(p_42712, t78488, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42515, len3_42474); });
}
}
}
Value l_42689 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42474}), listed({Value(0.0), Value(Y_42687), len3_42474}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42687), len3_42474}), listed({Value(0.0), Value(Y_42687), Value(0.0)})});
for (Walk t78489(l_42689); t78489.next();) { Value p_42713 = t78489.now();
(void)({ Value t78491 = ({ Value t78490 = element(p_42713, 2.0); f5110(t78490, element(p_42713, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); }); f5112(p_42713, t78491, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42515, len3_42474); });
}
if (truthy(({ const Value t78492[] = {({ Value t78494; t78494 = ({ const Value t78495 = more8_42463->v; if (t78495.none()) goto L78493; get(t78495, NM(1950), SITE(48792)); }); L78493: t78494; })}; call(G.has_411, undefined, t78492, uint32_t(1)); }))) {
{
Value T6_42714 = listed({Value((tw_42478 * 2.0)), Value((sideY_42477 + th2_42479)), Value((tw_42478 - 6.0))});
(void)({ const Value t78496[] = {get(more8_42463->v, NM(1950), SITE(48793)), c2_42481, T6_42714, ({ const Value t78497[] = {c2_42481, ({ Obj* t78498 = object(3); copyInto(t78498, more8_42463->v); t78498->put(NM(6), body3_42460); t78498->put(NM(328), ink2_42467); Value{t78498}; })}; construct(G.Pen3_4745, t78497, uint32_t(2)); })}; call(G.paintLoad_7226, undefined, t78496, uint32_t(4)); });
(void)({ const Value t78499[] = {get(more8_42463->v, NM(1950), SITE(48794)), put7_42516, ({ Arr* t78500 = array(3); spread(t78500, T6_42714); t78500->push(Value(S44_42468)); t78500->push(Value(TT_42470)); Value{t78500}; })}; call(G.haul_7227, undefined, t78499, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42715 = Ol_42482; Value W9_42716 = Value(function(w5116, "W9", 1, {E2_42459}, 2)); Value shut3_42717 = ({ const Value t78506 = ({ const Value t78503 = ({ const Value t78502 = ({ const Value t78501 = get(side8_42458, NM(484), SITE(48795)); !truthy(t78501) ? t78501 : Value(!truthy(get(E2_42459, NM(145), SITE(48796)))); }); !truthy(t78502) ? t78502 : Value(!truthy(get(E2_42459, NM(1955), SITE(48797)))); }); !truthy(t78503) ? t78503 : Value(!truthy(get(E2_42459, NM(1953), SITE(48798)))); }); !truthy(t78506) ? t78506 : Value(!truthy(({ const Value t78504 = get(side8_42458, NM(236), SITE(48799)); ({ const Value t78505[] = {Value(function(w5117, "", 1, {E2_42459, len3_42474}, 2))}; invoke(t78504, NM(73), SITE(48800), t78505, uint32_t(1)); }); }))); }); Value sill3_42718 = (truthy(shut3_42717) ? element(({ const Value t78509 = ({ const Value t78507 = global(NM(122), SITE(48801)); ({ const Value t78508[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5118, "", 2, {O2_42715, len3_42474}, 2))}; invoke(t78507, NM(123), SITE(48802), t78508, uint32_t(2)); }); }); ({ const Value t78510[] = {Value(function(w5119, "", 2, {}, 2))}; invoke(t78509, NM(78), SITE(48803), t78510, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42719 = (truthy(shut3_42717) ? Value(Jmin(num(element(element(get(E2_42459, NM(141), SITE(48804)), 0.0), 1.0)), Jmax(12.0, num(sill3_42718)))) : element(element(get(E2_42459, NM(141), SITE(48805)), 0.0), 1.0)); Value roof6_42720 = element(({ const Value t78511 = get(E2_42459, NM(141), SITE(48806)); ({ const Value t78512[] = {Value((-1.0))}; invoke(t78511, NM(81), SITE(48807), t78512, uint32_t(1)); }); }), 1.0); Value bay4_42721 = ({ Value t78514; t78514 = ({ const Value t78515 = get(E2_42459, NM(1955), SITE(48808)); if (t78515.none()) goto L78513; get(t78515, NM(7), SITE(48809)); }); L78513: t78514; }); Value xs_42722 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42762 = 1.0;
for (; (i_42762 < 36.0); (i_42762 = (i_42762 + 1.0))) {
(void)({ const Value t78517 = xs_42722; ({ const Value t78518[] = {Value((0.06 + ((0.88 * i_42762) / 36.0)))}; invoke(t78517, NM(2), SITE(48810), t78518, uint32_t(1)); }); });
} }
(void)({ const Value t78519 = xs_42722; ({ const Value t78520[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78519, NM(2), SITE(48811), t78520, uint32_t(6)); }); });
Value tub_42723 = get(E2_42459, NM(1956), SITE(48812));
if (truthy(tub_42723)) {
{
Value b_42763 = ({ const Value t78521 = get(E2_42459, NM(123), SITE(48813)); truthy(t78521) ? t78521 : Value(0.0); });
for (Walk t78522(listed({Value((num(element(get(tub_42723, NM(493), SITE(48814)), 0.0)) - 0.6)), add(element(get(tub_42723, NM(493), SITE(48815)), 0.0), Value(0.6)), Value((num(element(get(tub_42723, NM(493), SITE(48816)), 1.0)) - 0.6)), add(element(get(tub_42723, NM(493), SITE(48817)), 1.0), Value(0.6))})); t78522.next();) { Value z_42764 = t78522.now();
(void)({ const Value t78523 = xs_42722; ({ const Value t78524[] = {Value(({ double t78525 = (num(z_42764) - num(b_42763)); (t78525 / (num(len3_42474) - num(b_42763))); }))}; invoke(t78523, NM(2), SITE(48818), t78524, uint32_t(1)); }); });
}
(void)({ const Value t78526 = xs_42722; ({ const Value t78527[] = {Value(function(w5120, "", 2, {}, 2))}; invoke(t78526, NM(78), SITE(48819), t78527, uint32_t(1)); }); });
}
}
if (truthy(liftH_42509)) {
{
Value b_42767 = ({ const Value t78528 = get(E2_42459, NM(123), SITE(48820)); truthy(t78528) ? t78528 : Value(0.0); }); Value l_42768 = Value(array());
{ double z_42769 = (zH_42497 + 2.0);
for (; ({ double t78531 = z_42769; (t78531 < (num(len3_42474) - 6.0)); }); (void)(z_42769 = ({ double t78529 = z_42769; (t78529 + ((z_42769 < (zH_42497 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78532 = l_42768; ({ const Value t78533[] = {Value(({ double t78534 = (z_42769 - num(b_42767)); (t78534 / (num(len3_42474) - num(b_42767))); }))}; invoke(t78532, NM(2), SITE(48821), t78533, uint32_t(1)); }); });
} }
for (Walk t78535(l_42768); t78535.next();) { Value u_42770 = t78535.now();
if (truthy(({ const Value t78536 = xs_42722; ({ const Value t78537[] = {Value(function(w5121, "", 1, {u_42770}, 2))}; invoke(t78536, NM(597), SITE(48822), t78537, uint32_t(1)); }); }))) {
(void)({ const Value t78538 = xs_42722; ({ const Value t78539[] = {u_42770}; invoke(t78538, NM(2), SITE(48823), t78539, uint32_t(1)); }); });
}
}
(void)({ const Value t78540 = xs_42722; ({ const Value t78541[] = {Value(function(w5122, "", 2, {}, 2))}; invoke(t78540, NM(78), SITE(48824), t78541, uint32_t(1)); }); });
}
}

Box* hem_42725 = box(null);
if (truthy(({ const Value t78542 = shut3_42717; !truthy(t78542) ? t78542 : Value(!truthy(get(E2_42459, NM(889), SITE(48825)))); }))) {
{
double b_42779 = 1000000000.0;
{ double z_42780 = 1.0;
for (; (z_42780 < 18.0); (z_42780 = (z_42780 + 1.0))) {
(void)(b_42779 = ({ double t78548 = b_42779; Jmin(t78548, num(element(({ const Value t78544 = O2_42715; ({ const Value t78545[] = {({ Value t78547 = ({ const Value t78546 = get(E2_42459, NM(123), SITE(48826)); truthy(t78546) ? t78546 : Value(0.0); }); add(t78547, Value(z_42780)); })}; invoke(t78544, NM(81), SITE(48827), t78545, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42725->v = listed({add(({ const Value t78549 = get(E2_42459, NM(123), SITE(48828)); truthy(t78549) ? t78549 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42719), b_42779))}));
}
}
double M7_42726 = 12.0; Value TOP17_42727 = (truthy(liftH_42509) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42459, NM(1956), SITE(48829))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42728 = ({ const Value t78550 = get(E2_42459, NM(123), SITE(48830)); truthy(t78550) ? t78550 : Value(0.0); }); Value ring7_42730 = ({ const Value t78551 = xs_42722; ({ const Value t78552[] = {Value(function(w5125, "", 1, {back0_42728, len3_42474, E2_42459, Value(M7_42726), W9_42716, TOP17_42727, tub_42723, O2_42715, Value(reinterpret_cast<uint64_t>(topH_42511), 0), base11_42719, Value(reinterpret_cast<uint64_t>(hem_42725), 0), roof6_42720, bay4_42721}, 2))}; invoke(t78551, NM(16), SITE(48831), t78552, uint32_t(1)); }); });
Value n3_42732 = lengthOf(ring7_42730, SITE(48832)); Value m3_42733 = lengthOf(element(ring7_42730, 0.0), SITE(48833)); Value nor_42734 = ({ const Value t78553 = ring7_42730; ({ const Value t78554[] = {Value(function(w5127, "", 2, {ring7_42730, n3_42732, m3_42733, Value(M7_42726)}, 2))}; invoke(t78553, NM(16), SITE(48834), t78554, uint32_t(1)); }); });
const Value t78556 = listOf(({ const Value t78555 = get(E2_42459, NM(153), SITE(48835)); truthy(t78555) ? t78555 : listed({Value(17.0), Value(33.0)}); })); Value pz_42735 = element(t78556, 0.0); Value py2_42736 = element(t78556, 1.0);
Value open11_42738 = ({ const Value t78557 = get(side8_42458, NM(236), SITE(48836)); ({ const Value t78558[] = {Value(function(w5132, "", 1, {E2_42459, len3_42474}, 2))}; invoke(t78557, NM(70), SITE(48837), t78558, uint32_t(1)); }); });
Value face7_42740 = Value(function(w5135, "face7", 9, {open11_42738, E2_42459, tub_42723, len3_42474, w_42472, big4_42462, side8_42458, Value(reinterpret_cast<uint64_t>(trim2_42461), 0), bay4_42721, Hd_42495, Value(zH_42497), uH_42502, put7_42516, pz_42735, py2_42736, V5_42515, Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470), Value(kS_42476)}, 2));
if ((!truthy(lengthOf(open11_42738, SITE(48838))) && !truthy(get(side8_42458, NM(294), SITE(48839))))) {
{ double i_42848 = 0.0;
for (; less(Value(i_42848), n3_42732, 0); (i_42848 = (i_42848 + 1.0))) {
{ double j_42849 = 1.0;
for (; (j_42849 < M7_42726); (j_42849 = (j_42849 + 1.0))) {
{
const Value t78562 = listOf(({ Value t78561 = element(ring7_42730, i_42848); element(t78561, j_42849); })); Value x_42850 = element(t78562, 0.0); Value y_42851 = element(t78562, 1.0); Value z_42852 = element(t78562, 2.0);
if (less(x_42850, Value(1.0), 1)) {
(void)({ Value t78571 = element(nor_42734, i_42848); double t78572 = j_42849; ({ const Value t78570 = ({ const Value t78563[] = {listed({Value(1.0), ({ const Value t78564[] = {Value((({ Value t78565 = f5145(Value((num(y_42851) - 2.0)), z_42852, W9_42716, E2_42459, len3_42474); (num(t78565) - num(f5145(add(y_42851, Value(2.0)), z_42852, W9_42716, E2_42459, len3_42474))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78564, uint32_t(3)); }), Value(({ Value t78569 = ({ const Value t78566[] = {Value((({ Value t78567 = f5145(y_42851, Value((num(z_42852) - 2.0)), W9_42716, E2_42459, len3_42474); (num(t78567) - num(f5145(y_42851, add(z_42852, Value(2.0)), W9_42716, E2_42459, len3_42474))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78566, uint32_t(3)); }); (num(t78569) - (truthy(i_42848) ? (({ double t78568 = i_42848; (t78568 == (num(n3_42732) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4753, undefined, t78563, uint32_t(1)); }); put(t78571, Value(t78572), t78570); t78570; }); });
}
}
} }
} }
}
Value X__42742 = Value(function(w5147, "X_", 2, {W9_42716, E2_42459, len3_42474}, 2)); Value skin4_42743 = (truthy(({ const Value t78575 = lengthOf(open11_42738, SITE(48842)); truthy(t78575) ? t78575 : get(side8_42458, NM(294), SITE(48843)); })) ? null : ({ const Value t78573[] = {made(SHAPE(765), {W9_42716, X__42742, Value(function(w5148, "plan", 1, {E2_42459, len3_42474}, 2)), len3_42474, back0_42728, base11_42719, roof6_42720, ({ const Value t78574 = get(E2_42459, NM(138), SITE(48840)); truthy(t78574) ? t78574 : Value(90.0); }), get(E2_42459, NM(1941), SITE(48841))})}; call(G.seams_8138, undefined, t78573, uint32_t(1)); })); Value kind3_42744 = Value(array());
if (truthy(skin4_42743)) {
{ double i_42860 = 0.0;
for (; ({ double t78577 = i_42860; (t78577 < (num(n3_42732) - 1.0)); }); (i_42860 = (i_42860 + 1.0))) {
{
Value a2_42861 = ({ Value t78578 = element(nor_42734, i_42860); element(t78578, (num(m3_42733) - 1.0)); }); Value b_42862 = ({ Value t78579 = element(nor_42734, (i_42860 + 1.0)); element(t78579, (num(m3_42733) - 1.0)); }); Value N8_42863 = ({ const Value t78580[] = {listed({Value(0.0), ({ Value t78581 = element(a2_42861, 1.0); add(t78581, element(b_42862, 1.0)); }), ({ Value t78582 = element(a2_42861, 2.0); add(t78582, element(b_42862, 2.0)); })})}; call(G.norm2_4753, undefined, t78580, uint32_t(1)); }); double y_42864 = (num(({ Value t78585 = element(({ Value t78583 = element(ring7_42730, i_42860); element(t78583, (num(m3_42733) - 1.0)); }), 1.0); add(t78585, element(({ Value t78584 = element(ring7_42730, (i_42860 + 1.0)); element(t78584, (num(m3_42733) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42865 = less(Value(y_42864), add(({ const Value t78586 = get(E2_42459, NM(138), SITE(48844)); truthy(t78586) ? t78586 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78587 = kind3_42744; ({ const Value t78588[] = {Value((({ double t78592 = (-num(element(N8_42863, 2.0))); less(Value(t78592), (over25_42865 ? ({ const Value t78590 = get(E2_42459, NM(245), SITE(48845)); truthy(t78590) ? t78590 : Value(0.2); }) : ({ const Value t78591 = get(E2_42459, NM(700), SITE(48846)); truthy(t78591) ? t78591 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42863, 2.0), Value((over25_42865 ? 0.16 : 0.5)), 1) && (({ Value t78589 = element(N8_42863, 2.0); less(t78589, Value((num(element(N8_42863, 1.0)) * 0.9)), 1); }) || over25_42865)) ? 2.0 : 0.0)))}; invoke(t78587, NM(2), SITE(48847), t78588, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78593 = skin4_42743; !truthy(t78593) ? t78593 : tub_42723; }))) {
{
{ double i_42866 = 0.0;
for (; ({ double t78595 = i_42866; (t78595 < (num(n3_42732) - 1.0)); }); (i_42866 = (i_42866 + 1.0))) {
if ((({ Value t78596 = f5146(Value(i_42866), ring7_42730); less(t78596, Value((num(element(get(tub_42723, NM(493), SITE(48848)), 0.0)) - 3.0)), 1); }) && ({ Value t78597 = f5146(Value(i_42866), ring7_42730); less(t78597, add(element(get(tub_42723, NM(493), SITE(48849)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78598 = 0.0; put(kind3_42744, Value(i_42866), Value(t78598)); t78598; });
}
} }
}
}
if (truthy(skin4_42743)) {
{
Value e_42867 = ({ const Value t78599 = kind3_42744; ({ const Value t78600[] = {Value(0.0)}; invoke(t78599, NM(229), SITE(48850), t78600, uint32_t(1)); }); }); Value g_42868 = ({ const Value t78601 = kind3_42744; ({ const Value t78602[] = {Value(1.0), e_42867}; invoke(t78601, NM(229), SITE(48851), t78602, uint32_t(2)); }); });
if (((less(e_42867, Value(0.0), 1) && less(g_42868, Value(0.0), 1)) && ({ Value t78603 = f5146(g_42868, ring7_42730); less(t78603, Value((num(len3_42474) / 2.0)), 0); }))) {
{ double i_42869 = 0.0;
for (; less(Value(i_42869), e_42867, 0); (i_42869 = (i_42869 + 1.0))) {
{
Value a2_42870 = ({ Value t78605 = element(nor_42734, i_42869); element(t78605, (num(m3_42733) - 1.0)); }); Value b_42871 = ({ Value t78606 = element(nor_42734, (i_42869 + 1.0)); element(t78606, (num(m3_42733) - 1.0)); }); Value N8_42872 = ({ const Value t78607[] = {listed({Value(0.0), ({ Value t78608 = element(a2_42870, 1.0); add(t78608, element(b_42871, 1.0)); }), ({ Value t78609 = element(a2_42870, 2.0); add(t78609, element(b_42871, 2.0)); })})}; call(G.norm2_4753, undefined, t78607, uint32_t(1)); });
if (({ double t78611 = (-num(element(N8_42872, 2.0))); less(Value(t78611), ({ const Value t78610 = get(E2_42459, NM(700), SITE(48852)); truthy(t78610) ? t78610 : Value(0.6); }), 0); })) {
(void)({ const double t78612 = 0.0; put(kind3_42744, Value(i_42869), Value(t78612)); t78612; });
}
}
} }
}
}
}
if (truthy(liftH_42509)) {
{

double i_42874 = (num(n3_42732) - 1.0);
while (((i_42874 > 0.0) && ({ Value t78613 = f5146(Value(i_42874), ring7_42730); less(t78613, Value((num(len3_42474) - (num(get(hood_42494->v, NM(302), SITE(48853))) * 0.55))), 1); }))) {
(i_42874 = (i_42874 - 1.0));
}
while ((((i_42874 > 0.0) && !f5149(i_42874, skin4_42743, kind3_42744, nor_42734, m3_42733, ring7_42730, E2_42459)) && less(f5146(Value(i_42874), ring7_42730), Value((zH_42497 - 6.0)), 1))) {
(i_42874 = (i_42874 - 1.0));
}
(void)({ Value t78617 = hood_42494->v; ({ const double t78616 = ({ double t78615 = ({ Value t78614 = f5146(Value((i_42874 + 1.0)), ring7_42730); Jmax(num(t78614), (lineAt_42512 + 4.0)); }); (t78615 - (num(len3_42474) - num(get(hood_42494->v, NM(302), SITE(48854))))); }); set(t78617, NM(191), Value(t78616), SITE(48855)); t78616; }); });
for (Walk t78618(ring7_42730); t78618.next();) { Value l_42880 = t78618.now();
{ double j_42881 = (M7_42726 + 1.0);
for (; less(Value(j_42881), m3_42733, 0); (j_42881 = (j_42881 + 1.0))) {
if (({ Value t78620 = element(element(l_42880, j_42881), 2.0); less(t78620, Value((num(f5146(Value((i_42874 + 1.0)), ring7_42730)) - 0.1)), 1); })) {
(void)({ const Value t78621 = element(l_42880, j_42881); const Value t78622 = Value(1.0); const Value t78623 = element(t78621, t78622); const Value t78624 = add(t78623, ({ const Value t78625[] = {element(element(l_42880, j_42881), 0.0), Value((num(element(element(l_42880, j_42881), 2.0)) - zH_42497))}; call(liftH_42509, undefined, t78625, uint32_t(2)); })); put(t78621, t78622, t78624); t78624; });
}
} }
}
}
}


if (truthy(skin4_42743)) {
{
Value us_42920 = ({ const Value t78626 = xs_42722; ({ const Value t78627[] = {Value(function(w5166, "", 1, {back0_42728, len3_42474}, 2))}; invoke(t78626, NM(16), SITE(48856), t78627, uint32_t(1)); }); }); Value edge7_42921 = Value(function(w5167, "edge7", 1, {n3_42732, us_42920, kind3_42744, Hd_42495, Value(zH_42497), own9_42469, bay4_42721, skin4_42743, O2_42715, len3_42474, Value(reinterpret_cast<uint64_t>(topH_42511), 0), base11_42719, E2_42459, Value(reinterpret_cast<uint64_t>(hem_42725), 0), roof6_42720}, 2));
(void)({ const Value t78628 = get(skin4_42743, NM(13), SITE(48857)); set(edge7_42921, NM(227), t78628, SITE(48858)); t78628; });
Value Y_42922 = ({ const Value t78629 = global(NM(122), SITE(48859)); ({ const Value t78630[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42720) - num(base11_42719))) + 1.0))}), Value(function(w5168, "", 2, {base11_42719}, 2))}; invoke(t78629, NM(123), SITE(48860), t78630, uint32_t(2)); }); }); Value fst_42924 = f5169(1.0, Y_42922, len3_42474, back0_42728, base11_42719, O2_42715, topH_42511, E2_42459, hem_42725, roof6_42720, bay4_42721); Value lst_42925 = f5169((-1.0), Y_42922, len3_42474, back0_42728, base11_42719, O2_42715, topH_42511, E2_42459, hem_42725, roof6_42720, bay4_42721);
Value joints_42927 = Value(array());
{ double i_42950 = 1.0;
for (; ({ double t78632 = i_42950; (t78632 < (num(n3_42732) - 1.0)); }); (i_42950 = (i_42950 + 1.0))) {
if (((({ Value t78633 = element(us_42920, i_42950); less(t78633, Value((num(len3_42474) / 2.0)), 0); }) && ({ Value t78634 = element(kind3_42744, i_42950); !equal(t78634, element(kind3_42744, (i_42950 - 1.0))); })) && equal(({ Value t78635 = element(kind3_42744, i_42950); add(t78635, element(kind3_42744, (i_42950 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78636 = joints_42927; ({ const Value t78637[] = {listed({element(({ Value t78638 = element(ring7_42730, i_42950); element(t78638, (num(m3_42733) - 1.0)); }), 1.0), Value((truthy(element(kind3_42744, i_42950)) ? (-1.0) : 1.0))})}; invoke(t78636, NM(2), SITE(48861), t78637, uint32_t(1)); }); });
}
} }
(void)({ const Value t78639[] = {c2_42481, made(SHAPE(766), {get(side8_42458, NM(484), SITE(48862)), Value(S44_42468), Value(std::floor((sideY_42477 + (2.0 * th2_42479)))), made(SHAPE(767), {Value(kS_42476), Value((3.0 * kS_42476)), Value((sideY_42477 - 3.0))}), len3_42474, base11_42719, ({ const Value t78640 = get(E2_42459, NM(138), SITE(48863)); truthy(t78640) ? t78640 : Value(90.0); }), body3_42460, trim2_42461->v, ({ const Value t78642 = ({ const Value t78641 = get(E2_42459, NM(760), SITE(48864)); truthy(t78641) ? t78641 : get(E2_42459, NM(138), SITE(48865)); }); truthy(t78642) ? t78642 : Value(90.0); }), edge7_42921, f5171(fst_42924, base11_42719), f5171(lst_42925, base11_42719), ({ const Value t78643 = get(E2_42459, NM(153), SITE(48866)); truthy(t78643) ? t78643 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78644 = get(E2_42459, NM(485), SITE(48867)); truthy(t78644) ? t78644 : Value(array()); }), joints_42927, (truthy(get(E2_42459, NM(889), SITE(48868))) ? Value(function(w5173, "", 1, {E2_42459, O2_42715}, 2)) : (truthy(hem_42725->v) ? Value(function(w5174, "", 1, {O2_42715, Value(reinterpret_cast<uint64_t>(hem_42725), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42480), Value(((sideY_42477 + th2_42479) - 2.0)), Value((tw_42478 / 2.0)), Value(1.0), listed({Value((tw_42478 / 2.0)), Value((tw_42478 * 1.5)), Value((tw_42478 * 2.5))}), get(skin4_42743, NM(148), SITE(48869)), Value(function(w5175, "wide", 1, {X__42742, skin4_42743, W9_42716, E2_42459, len3_42474}, 2))}), made(SHAPE(768), {Value(kE_42480), Value(((sideY_42477 + (2.0 * th2_42479)) - 2.0)), Value((tw_42478 / 2.0)), Value((-1.0)), listed({Value((tw_42478 / 2.0)), Value((tw_42478 * 1.5))}), get(skin4_42743, NM(149), SITE(48870)), Value(function(w5176, "wide", 1, {X__42742, skin4_42743, W9_42716, E2_42459, len3_42474}, 2))})})})}; call(G.weld_8140, undefined, t78639, uint32_t(2)); });
for (Walk t78645(({ const Value t78646 = get(E2_42459, NM(1957), SITE(48871)); truthy(t78646) ? t78646 : Value(array()); })); t78645.next();) { Value g_42955 = t78645.now();
{
(void)({ const Value t78647 = c2_42481; ({ const Value t78648[] = {Value(kS_42476), Value(0.0), Value(0.0), Value((-kS_42476)), Value((3.0 * kS_42476)), Value((sideY_42477 - 3.0))}; invoke(t78647, NM(118), SITE(48872), t78648, uint32_t(6)); }); });
(void)({ const Value t78651 = ({ const Value t78649[] = {({ const Value t78650[] = {get(g_42955, NM(186), SITE(48873)), body3_42460}; call(G.ruby_390, undefined, t78650, uint32_t(2)); })}; call(G.css5_4750, undefined, t78649, uint32_t(1)); }); set(c2_42481, NM(27), t78651, SITE(48874)); t78651; });
(void)({ const Value t78652 = c2_42481; invoke(t78652, NM(119), SITE(48875), nullptr, uint32_t(0)); });
for (Walk t78653(get(g_42955, NM(81), SITE(48876))); t78653.next();) { const Value t78654 = listOf(t78653.now()); Value z_42956 = element(t78654, 0.0); Value y_42957 = element(t78654, 1.0);
(void)({ const Value t78655 = c2_42481; ({ const Value t78656[] = {z_42956, y_42957}; invoke(t78655, NM(276), SITE(48877), t78656, uint32_t(2)); }); });
}
(void)({ const Value t78657 = c2_42481; invoke(t78657, NM(277), SITE(48878), nullptr, uint32_t(0)); });
(void)({ const Value t78658 = c2_42481; invoke(t78658, NM(204), SITE(48879), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78659 = trim2_42461->v; !truthy(t78659) ? t78659 : get(E2_42459, NM(1040), SITE(48880)); }))) {
{
{ double e_42958 = 1.0;
for (; ({ double t78661 = e_42958; less(Value(t78661), lengthOf(get(E2_42459, NM(1040), SITE(48881)), SITE(48882)), 0); }); (e_42958 = (e_42958 + 1.0))) {
if (less(element(({ Value t78662 = get(E2_42459, NM(1040), SITE(48883)); element(t78662, e_42958); }), 1.0), Value(60.0), 0)) {
{
const Value t78664 = listOf(({ Value t78663 = get(E2_42459, NM(1040), SITE(48884)); element(t78663, (e_42958 - 1.0)); })); Value z0_42959 = element(t78664, 0.0); Value x02_42960 = element(t78664, 1.0); const Value t78666 = listOf(({ Value t78665 = get(E2_42459, NM(1040), SITE(48885)); element(t78665, e_42958); })); Value z1_42961 = element(t78666, 0.0); Value x12_42962 = element(t78666, 1.0); double L5_42963 = ({ double t78667 = (num(z1_42961) - num(z0_42959)); Jhypot(t78667, (num(x12_42962) - num(x02_42960))); }); double N8_42964 = std::floor((L5_42963 / 9.0)); double dz_42965 = ((num(z1_42961) - num(z0_42959)) / L5_42963); double dx_42966 = ((num(x12_42962) - num(x02_42960)) / L5_42963);
{ double q2_42975 = 0.0;
for (; (q2_42975 < N8_42964); (q2_42975 = (q2_42975 + 1.0))) {
for (Walk t78669(listed({Value(1.0), Value((-1.0))})); t78669.next();) { Value s2_42976 = t78669.now();
{
Value a2_42977 = listed({add(z0_42959, Value((dz_42965 * ((q2_42975 * 9.0) + 2.0)))), add(x02_42960, Value((dx_42966 * ((q2_42975 * 9.0) + 2.0))))}); Value b_42978 = listed({add(element(a2_42977, 0.0), Value((dz_42965 * 5.0))), add(element(a2_42977, 1.0), Value((dx_42966 * 5.0)))}); Value l_42979 = ({ const Value t78670 = listed({listed({a2_42977, Value((-1.2))}), listed({b_42978, Value((-1.2))}), listed({b_42978, Value(1.2)}), listed({a2_42977, Value(1.2)})}); ({ const Value t78671[] = {Value(function(w5179, "", 1, {Value(dx_42966), Value(dz_42965), s2_42976, n3_42732, m3_42733, Value(M7_42726), ring7_42730}, 2))}; invoke(t78670, NM(16), SITE(48886), t78671, uint32_t(1)); }); }); Value g_42980 = s2_42976;
for (Walk t78672((less(g_42980, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78672.next();) { Value i_42985 = t78672.now();
(void)({ Value t78673 = element(l_42979, i_42985); Value t78674 = listed({Value((18.0 / S44_42468)), Value(((S44_42468 - 6.0) / TT_42470))}); f5112(t78673, t78674, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42515, len3_42474); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42747 = Value(function(w5180, "flip4", 1, {}, 2));
for (Walk t78675(listed({Value(1.0), Value((-1.0))})); t78675.next();) { Value sx_42987 = t78675.now();
{
Value q2_42988 = (less(sx_42987, Value(0.0), 1) ? Value(function(w5181, "", 1, {}, 2)) : flip4_42747);
{ double i_42990 = 0.0;
for (; ({ double t78677 = i_42990; (t78677 < (num(n3_42732) - 1.0)); }); (i_42990 = (i_42990 + 1.0))) {
{ double j_42991 = 0.0;
for (; ({ double t78679 = j_42991; (t78679 < (num(m3_42733) - 1.0)); }); (j_42991 = (j_42991 + 1.0))) {
{
Value l_42992 = listed({listed({Value(i_42990), Value(j_42991)}), listed({Value(i_42990), Value((j_42991 + 1.0))}), listed({Value((i_42990 + 1.0)), Value((j_42991 + 1.0))}), listed({Value((i_42990 + 1.0)), Value(j_42991)})});
if (truthy(skin4_42743)) {
(void)({ Value t78682 = ({ const Value t78680 = l_42992; ({ const Value t78681[] = {Value(function(w5182, "", 1, {q2_42988, ring7_42730, nor_42734}, 2))}; invoke(t78680, NM(16), SITE(48887), t78681, uint32_t(1)); }); }); double t78683 = i_42990; f5157(t78682, sx_42987, t78683, j_42991, trim2_42461, E2_42459, kind3_42744, M7_42726, tub_42723, skin4_42743, own9_42469, zH_42497, bay4_42721, Hd_42495, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479); });
} else {
(void)({ Arr* t78684 = array(3); spread(t78684, ({ const Value t78685 = l_42992; ({ const Value t78686[] = {Value(function(w5183, "", 1, {q2_42988, ring7_42730}, 2))}; invoke(t78685, NM(16), SITE(48888), t78686, uint32_t(1)); }); })); spread(t78684, ({ const Value t78687 = l_42992; ({ const Value t78688[] = {Value(function(w5184, "", 1, {q2_42988, nor_42734}, 2))}; invoke(t78687, NM(16), SITE(48889), t78688, uint32_t(1)); }); })); t78684->push(sx_42987); const Value t78684r = call(face7_42740, undefined, t78684->a, uint32_t(t78684->n)); keep(t78684); t78684r; });
}
}
} }
} }
if (truthy(({ const Value t78689 = own9_42469; !truthy(t78689) ? t78689 : Hd_42495; }))) {
{
{ double i_42999 = 0.0;
for (; ({ double t78691 = i_42999; (t78691 < (num(n3_42732) - 1.0)); }); (i_42999 = (i_42999 + 1.0))) {
if (less(f5146(Value(i_42999), ring7_42730), Value(zH_42497), 1)) {
{ double j_43000 = (M7_42726 - 2.0);
for (; (j_43000 < (M7_42726 + 2.0)); (j_43000 = (j_43000 + 1.0))) {
{
Value l_43001 = ({ const Value t78693 = listed({listed({Value(i_42999), Value(j_43000)}), listed({Value(i_42999), Value((j_43000 + 1.0))}), listed({Value((i_42999 + 1.0)), Value((j_43000 + 1.0))}), listed({Value((i_42999 + 1.0)), Value(j_43000)})}); ({ const Value t78694[] = {Value(function(w5185, "", 1, {q2_42988, ring7_42730, nor_42734}, 2))}; invoke(t78693, NM(16), SITE(48890), t78694, uint32_t(1)); }); });
(void)f5150(l_43001, Value(0.0), sx_42987, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
}
} }
}
} }
}
}
for (Walk t78695(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42732) - 1.0)), Value(1.0), Value(1.0)})})); t78695.next();) { const Value t78696 = listOf(t78695.now()); Value i_43005 = element(t78696, 0.0); Value r4_43006 = element(t78696, 1.0); Value dir_43007 = element(t78696, 2.0);
{ double j_43008 = 0.0;
for (; ({ double t78698 = j_43008; (t78698 < (num(m3_42733) - 1.0)); }); (j_43008 = (j_43008 + 1.0))) {
{
Value a2_43009 = ({ const Value t78699[] = {({ Value t78700 = element(ring7_42730, i_43005); element(t78700, j_43008); })}; call(q2_42988, undefined, t78699, uint32_t(1)); }); Value b_43010 = ({ const Value t78701[] = {({ Value t78702 = element(ring7_42730, i_43005); element(t78702, (j_43008 + 1.0)); })}; call(q2_42988, undefined, t78701, uint32_t(1)); }); Value e_43011 = listed({Value(0.0), element(b_43010, 1.0), element(a2_43009, 2.0)}); Value g_43012 = listed({Value(0.0), element(a2_43009, 1.0), element(a2_43009, 2.0)}); Value l_43014 = listed({a2_43009, b_43010, e_43011, a2_43009, e_43011, g_43012}); bool bent2_43015 = less(({ const Value t78703[] = {get(E2_42459, NM(142), SITE(48891)), Value((truthy(i_43005) ? 1.0 : 0.0))}; call(G.line6_4752, undefined, t78703, uint32_t(2)); }), Value(0.975), 0); Value na_43016 = ({ const Value t78704[] = {({ Value t78705 = element(nor_42734, i_43005); element(t78705, j_43008); })}; call(q2_42988, undefined, t78704, uint32_t(1)); }); Value nb_43017 = ({ const Value t78706[] = {({ Value t78707 = element(nor_42734, i_43005); element(t78707, (j_43008 + 1.0)); })}; call(q2_42988, undefined, t78706, uint32_t(1)); });
if (((num(sx_42987) * num(dir_43007)) > 0.0)) {
(void)({ const Value t78708 = l_43014; invoke(t78708, NM(59), SITE(48892), nullptr, uint32_t(0)); });
}
for (Walk t78709(l_43014); t78709.next();) { Value p_43019 = t78709.now();
(void)({ Value t78711 = f5186(p_43019, r4_43006, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); double t78712 = (truthy(r4_43006) ? 2.0 : 1.0); f5112(p_43019, t78711, Value(0.0), Value(t78712), ((bent2_43015 && equal(p_43019, a2_43009)) ? na_43016 : ((bent2_43015 && equal(p_43019, b_43010)) ? nb_43017 : ({ const Value t78710[] = {listed({Value((num(element(p_43019, 0.0)) * 0.004)), Value(0.0), dir_43007})}; call(G.norm2_4753, undefined, t78710, uint32_t(1)); }))), V5_42515, len3_42474); });
}
}
} }
}
{ double i_43020 = 0.0;
for (; ({ double t78714 = i_43020; (t78714 < (num(n3_42732) - 1.0)); }); (i_43020 = (i_43020 + 1.0))) {
{
Value a2_43021 = ({ const Value t78715[] = {element(element(ring7_42730, i_43020), 0.0)}; call(q2_42988, undefined, t78715, uint32_t(1)); }); Value b_43022 = ({ const Value t78716[] = {element(element(ring7_42730, (i_43020 + 1.0)), 0.0)}; call(q2_42988, undefined, t78716, uint32_t(1)); }); Value l_43023 = listed({a2_43021, b_43022, listed({Value(0.0), element(b_43022, 1.0), element(b_43022, 2.0)}), a2_43021, listed({Value(0.0), element(b_43022, 1.0), element(b_43022, 2.0)}), listed({Value(0.0), element(a2_43021, 1.0), element(a2_43021, 2.0)})});
if (less(sx_42987, Value(0.0), 0)) {
(void)({ const Value t78717 = l_43023; invoke(t78717, NM(59), SITE(48893), nullptr, uint32_t(0)); });
}
double wall6_43024 = (({ double t78721 = std::fabs(({ Value t78719 = element(b_43022, 1.0); (num(t78719) - num(element(a2_43021, 1.0))); })); (t78721 > (std::fabs(({ Value t78720 = element(b_43022, 2.0); (num(t78720) - num(element(a2_43021, 2.0))); })) * 0.8)); }) ? (({ double t78718 = i_43020; (t78718 < (num(n3_42732) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78722(l_43023); t78722.next();) { Value p_43025 = t78722.now();
if (truthy(wall6_43024)) {
(void)({ Value t78724 = ({ Value t78723 = ((wall6_43024 == 2.0) ? Value((-num(element(p_43025, 0.0)))) : element(p_43025, 0.0)); f5111(t78723, element(p_43025, 1.0), Value((wall6_43024 - 1.0)), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }); f5112(p_43025, t78724, Value(0.0), Value(wall6_43024), listed({Value(0.0), Value(0.0), Value(((wall6_43024 == 2.0) ? 1.0 : (-1.0)))}), V5_42515, len3_42474); });
} else {
(void)({ Value t78725 = listed({Value(0.0), Value(0.0)}); f5112(p_43025, t78725, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42515, len3_42474); });
}
}
}
} }
}
}
if (truthy(({ const Value t78726 = shut3_42717; !truthy(t78726) ? t78726 : get(E2_42459, NM(889), SITE(48894)); }))) {
{
double last4_43026 = num(({ const Value t78727 = global(NM(14), SITE(48895)); ({ Arr* t78728 = array(2); t78728->push(add(back0_42728, Value(38.0))); spread(t78728, ({ const Value t78729 = get(side8_42458, NM(236), SITE(48896)); ({ const Value t78730[] = {Value(function(w5187, "", 1, {}, 2))}; invoke(t78729, NM(16), SITE(48897), t78730, uint32_t(1)); }); })); const Value t78728r = invoke(t78727, NM(134), SITE(48898), t78728->a, uint32_t(t78728->n)); keep(t78728); t78728r; }); }));
{ double i_43028 = 0.0;
for (; (({ double t78732 = i_43028; (t78732 < (num(n3_42732) - 1.0)); }) && less(element(element(element(ring7_42730, i_43028), 0.0), 2.0), Value(last4_43026), 0)); (i_43028 = (i_43028 + 1.0))) {
{
const Value t78733 = listOf(listed({element(element(ring7_42730, i_43028), 0.0), element(element(ring7_42730, (i_43028 + 1.0)), 0.0)})); Value a2_43029 = element(t78733, 0.0); Value b_43030 = element(t78733, 1.0); double g_43031 = ({ Value t78734 = element(b_43030, 2.0); (num(t78734) - num(element(a2_43029, 2.0))); }); Value v_43032 = ({ const Value t78735[] = {listed({Value(0.0), Value((-g_43031)), Value((({ Value t78736 = element(b_43030, 1.0); (num(t78736) - num(element(a2_43029, 1.0))); }) - 0.2))})}; call(G.norm2_4753, undefined, t78735, uint32_t(1)); }); Value l_43033 = listed({listed({Value((-num(element(a2_43029, 0.0)))), element(a2_43029, 1.0), element(a2_43029, 2.0)}), a2_43029, b_43030, listed({Value((-num(element(b_43030, 0.0)))), element(b_43030, 1.0), element(b_43030, 2.0)})});
for (Walk t78737(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78737.next();) { Value e_43034 = t78737.now();
(void)({ Value t78739 = element(l_43033, e_43034); f5112(t78739, ({ Value t78738 = element(element(l_43033, e_43034), 0.0); f5111(t78738, element(element(l_43033, e_43034), 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }), Value(0.0), Value(1.0), v_43032, V5_42515, len3_42474); });
}
}
} }
}
}
(void)({ const Value t78740 = get(side8_42458, NM(236), SITE(48899)); ({ const Value t78741[] = {Value(function(w5188, "", 1, {len3_42474, E2_42459, wheelsF_42489, wheels2_42488, w_42472, skin4_42743, X__42742, big4_42462, feet4_42485, put7_42516, W9_42716, V5_42515, Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2))}; invoke(t78740, NM(21), SITE(48900), t78741, uint32_t(1)); }); });
if (truthy(get(E2_42459, NM(1955), SITE(48901)))) {
for (Walk t78742(get(get(E2_42459, NM(1955), SITE(48902)), NM(798), SITE(48903))); t78742.next();) { Value p_43067 = t78742.now();
for (Walk t78743((truthy(get(p_43067, NM(81), SITE(48904))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78743.next();) { Value m4_43068 = t78743.now();
{
double X_43069 = (num(({ const Value t78744 = get(p_43067, NM(81), SITE(48905)); truthy(t78744) ? t78744 : Value(0.0); })) * num(m4_43068)); const Value t78745 = listOf(get(p_43067, NM(4), SITE(48906))); Value w0_43070 = element(t78745, 0.0); Value w1_43071 = element(t78745, 1.0); Value l_43072 = get(p_43067, NM(49), SITE(48907)); Value tex3_43074 = Value(function(w5195, "tex3", 1, {Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2));
if (truthy(get(p_43067, NM(61), SITE(48908)))) {
{
Value rings4_43086 = ({ const Value t78746 = l_43072; ({ const Value t78747[] = {Value(function(w5196, "", 2, {l_43072, Value(X_43069), w0_43070, p_43067, w1_43071}, 2))}; invoke(t78746, NM(16), SITE(48909), t78747, uint32_t(1)); }); });
{ double i_43103 = 0.0;
for (; ({ double t78749 = i_43103; (t78749 < (num(lengthOf(rings4_43086, SITE(48910))) - 1.0)); }); (i_43103 = (i_43103 + 1.0))) {
{ double j_43104 = 0.0;
for (; ({ double t78751 = j_43104; (t78751 < (num(lengthOf(element(rings4_43086, i_43103), SITE(48911))) - 1.0)); }); (j_43104 = (j_43104 + 1.0))) {
(void)f5197(listed({({ Value t78752 = element(rings4_43086, i_43103); element(t78752, j_43104); }), ({ Value t78753 = element(rings4_43086, (i_43103 + 1.0)); element(t78753, j_43104); }), ({ Value t78754 = element(rings4_43086, (i_43103 + 1.0)); element(t78754, (j_43104 + 1.0)); }), ({ Value t78755 = element(rings4_43086, i_43103); element(t78755, (j_43104 + 1.0)); })}), put7_42516, V5_42515, len3_42474);
} }
} }
Value e0_43088 = element(rings4_43086, 0.0); Value n0_43089 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43105 = 0.0;
for (; ({ double t78757 = j_43105; (t78757 < (num(lengthOf(e0_43088, SITE(48912))) - 1.0)); }); (j_43105 = (j_43105 + 1.0))) {
for (Walk t78758(listed({listed({Value(X_43069), get(p_43067, NM(8), SITE(48913)), element(element(l_43072, 0.0), 0.0)}), element(element(e0_43088, j_43105), 0.0), element(element(e0_43088, (j_43105 + 1.0)), 0.0)})); t78758.next();) { Value v_43106 = t78758.now();
(void)f5112(v_43106, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43089, V5_42515, len3_42474);
}
} }
Value e1_43090 = ({ const Value t78759 = rings4_43086; ({ const Value t78760[] = {Value((-1.0))}; invoke(t78759, NM(81), SITE(48914), t78760, uint32_t(1)); }); });
{ double j_43107 = 0.0;
for (; ({ double t78762 = j_43107; (t78762 < (num(lengthOf(e1_43090, SITE(48915))) - 1.0)); }); (j_43107 = (j_43107 + 1.0))) {
for (Walk t78763(listed({element(element(e1_43090, (j_43107 + 1.0)), 0.0), element(element(e1_43090, j_43107), 0.0), listed({Value(X_43069), get(p_43067, NM(8), SITE(48916)), element(({ const Value t78764 = l_43072; ({ const Value t78765[] = {Value((-1.0))}; invoke(t78764, NM(81), SITE(48917), t78765, uint32_t(1)); }); }), 0.0)})})); t78763.next();) { Value v_43108 = t78763.now();
(void)({ Value t78767 = ({ double t78766 = (-num(element(v_43108, 0.0))); f5111(Value(t78766), element(v_43108, 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }); f5112(v_43108, t78767, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42515, len3_42474); });
}
} }
continue;
}
}
{ double i_43109 = 0.0;
for (; ({ double t78769 = i_43109; (t78769 < (num(lengthOf(l_43072, SITE(48918))) - 1.0)); }); (i_43109 = (i_43109 + 1.0))) {
{
const Value t78770 = listOf(element(l_43072, i_43109)); Value a3_43110 = element(t78770, 0.0); Value ta2_43111 = element(t78770, 1.0); const Value t78771 = listOf(element(l_43072, (i_43109 + 1.0))); Value b2_43112 = element(t78771, 0.0); Value tb2_43113 = element(t78771, 1.0); Value slope2_43114 = ({ const Value t78772[] = {listed({Value(0.0), Value((num(b2_43112) - num(a3_43110))), Value((equal(a3_43110, b2_43112) ? 0.0 : (num(ta2_43111) - num(tb2_43113))))})}; call(G.norm2_4753, undefined, t78772, uint32_t(1)); });
for (Walk t78773(listed({Value(1.0), Value((-1.0))})); t78773.next();) { Value s2_43115 = t78773.now();
(void)({ Value t78775 = listed({listed({Value((X_43069 + (num(s2_43115) * num(w0_43070)))), get(p_43067, NM(8), SITE(48919)), a3_43110}), listed({Value((X_43069 + (num(s2_43115) * num(w0_43070)))), get(p_43067, NM(8), SITE(48920)), b2_43112}), listed({Value((X_43069 + (num(s2_43115) * num(w1_43071)))), tb2_43113, b2_43112}), listed({Value((X_43069 + (num(s2_43115) * num(w1_43071)))), ta2_43111, a3_43110})}); f5194(t78775, tex3_43074, 0.0, 0.0, ({ const Value t78774[] = {listed({s2_43115, Value(0.25), Value(0.0)})}; call(G.norm2_4753, undefined, t78774, uint32_t(1)); }), put7_42516, V5_42515, len3_42474); });
}
(void)({ Value t78776 = listed({listed({Value((X_43069 - num(w1_43071))), ta2_43111, a3_43110}), listed({add(Value(X_43069), w1_43071), ta2_43111, a3_43110}), listed({add(Value(X_43069), w1_43071), tb2_43113, b2_43112}), listed({Value((X_43069 - num(w1_43071))), tb2_43113, b2_43112})}); Value t78777 = Value(function(w5198, "", 1, {p_43067, Value(X_43069), w1_43071, Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2)); f5194(t78776, t78777, (truthy(get(p_43067, NM(145), SITE(48921))) ? 0.0 : 1.0), 0.0, slope2_43114, put7_42516, V5_42515, len3_42474); });
}
} }
const Value t78778 = listOf(element(l_43072, 0.0)); Value a2_43075 = element(t78778, 0.0); Value ta_43076 = element(t78778, 1.0); const Value t78781 = listOf(({ const Value t78779 = l_43072; ({ const Value t78780[] = {Value((-1.0))}; invoke(t78779, NM(81), SITE(48922), t78780, uint32_t(1)); }); })); Value b_43077 = element(t78781, 0.0); Value tb_43078 = element(t78781, 1.0);
(void)({ Value t78782 = listed({listed({Value((X_43069 - num(w0_43070))), get(p_43067, NM(8), SITE(48923)), a2_43075}), listed({add(Value(X_43069), w0_43070), get(p_43067, NM(8), SITE(48924)), a2_43075}), listed({add(Value(X_43069), w1_43071), ta_43076, a2_43075}), listed({Value((X_43069 - num(w1_43071))), ta_43076, a2_43075})}); Value t78783 = Value(function(w5199, "", 1, {p_43067, a2_43075, Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2)); double t78784 = (truthy(get(p_43067, NM(145), SITE(48925))) ? 0.0 : 1.0); f5194(t78782, t78783, t78784, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42516, V5_42515, len3_42474); });
(void)({ Value t78785 = listed({listed({Value((X_43069 - num(w0_43070))), get(p_43067, NM(8), SITE(48926)), b_43077}), listed({add(Value(X_43069), w0_43070), get(p_43067, NM(8), SITE(48927)), b_43077}), listed({add(Value(X_43069), w1_43071), tb_43078, b_43077}), listed({Value((X_43069 - num(w1_43071))), tb_43078, b_43077})}); Value t78786 = Value(function(w5200, "", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)); f5194(t78785, t78786, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42516, V5_42515, len3_42474); });
}
}
}
}
if (truthy(({ const Value t78787 = Hd_42495; !truthy(t78787) ? t78787 : Value(!truthy(own9_42469)); }))) {
for (Walk t78788(({ const Value t78789 = get(get(E2_42459, NM(164), SITE(48928)), NM(1958), SITE(48929)); truthy(t78789) ? t78789 : Value(array()); })); t78788.next();) { Value g_43119 = t78788.now();
for (Walk t78790((truthy(get(g_43119, NM(81), SITE(48930))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78790.next();) { Value m4_43120 = t78790.now();
{
double X_43121 = (num(({ const Value t78791 = get(g_43119, NM(81), SITE(48931)); truthy(t78791) ? t78791 : Value(0.0); })) * num(m4_43120)); Value l_43122 = ({ const Value t78792 = get(g_43119, NM(49), SITE(48932)); ({ const Value t78793[] = {Value(function(w5201, "", 1, {Value(zH_42497), Ol_42482, len3_42474}, 2))}; invoke(t78792, NM(16), SITE(48933), t78793, uint32_t(1)); }); }); const Value t78794 = listOf(get(g_43119, NM(4), SITE(48934))); Value w0_43124 = element(t78794, 0.0); Value w1_43125 = element(t78794, 1.0);
{ double i_43132 = 0.0;
for (; ({ double t78796 = i_43132; (t78796 < (num(lengthOf(l_43122, SITE(48935))) - 1.0)); }); (i_43132 = (i_43132 + 1.0))) {
{
const Value t78797 = listOf(element(l_43122, i_43132)); Value a2_43133 = element(t78797, 0.0); Value ta_43134 = element(t78797, 1.0); Value fa_43135 = element(t78797, 2.0); const Value t78798 = listOf(element(l_43122, (i_43132 + 1.0))); Value b_43136 = element(t78798, 0.0); Value tb_43137 = element(t78798, 1.0); Value fb2_43138 = element(t78798, 2.0);
for (Walk t78799(listed({Value(1.0), Value((-1.0))})); t78799.next();) { Value s2_43139 = t78799.now();
(void)({ Value t78801 = listed({listed({Value((X_43121 + (num(s2_43139) * num(w0_43124)))), fa_43135, a2_43133}), listed({Value((X_43121 + (num(s2_43139) * num(w0_43124)))), fb2_43138, b_43136}), listed({Value((X_43121 + (num(s2_43139) * num(w1_43125)))), tb_43137, b_43136}), listed({Value((X_43121 + (num(s2_43139) * num(w1_43125)))), ta_43134, a2_43133})}); f5202(t78801, 1.0, ({ const Value t78800[] = {listed({s2_43139, Value(0.7), Value(0.0)})}; call(G.norm2_4753, undefined, t78800, uint32_t(1)); }), put7_42516, V5_42515, len3_42474); });
}
(void)({ Value t78803 = listed({listed({Value((X_43121 - num(w1_43125))), ta_43134, a2_43133}), listed({add(Value(X_43121), w1_43125), ta_43134, a2_43133}), listed({add(Value(X_43121), w1_43125), tb_43137, b_43136}), listed({Value((X_43121 - num(w1_43125))), tb_43137, b_43136})}); f5202(t78803, 1.0, ({ const Value t78802[] = {listed({Value(0.0), Value((num(b_43136) - num(a2_43133))), Value((num(ta_43134) - num(tb_43137)))})}; call(G.norm2_4753, undefined, t78802, uint32_t(1)); }), put7_42516, V5_42515, len3_42474); });
}
} }
for (Walk t78804(listed({listed({element(l_43122, 0.0), Value((-1.0))}), listed({({ const Value t78806 = l_43122; ({ const Value t78807[] = {Value((-1.0))}; invoke(t78806, NM(81), SITE(48936), t78807, uint32_t(1)); }); }), Value(1.0)})})); t78804.next();) { const Value t78805 = listOf(t78804.now()); Value e_43140 = element(t78805, 0.0); Value n4_43141 = element(t78805, 1.0);
{
const Value t78808 = listOf(e_43140); Value z_43142 = element(t78808, 0.0); Value t_43143 = element(t78808, 1.0); Value f3_43144 = element(t78808, 2.0);
(void)({ Value t78809 = listed({listed({Value((X_43121 - num(w0_43124))), f3_43144, z_43142}), listed({add(Value(X_43121), w0_43124), f3_43144, z_43142}), listed({add(Value(X_43121), w1_43125), t_43143, z_43142}), listed({Value((X_43121 - num(w1_43125))), t_43143, z_43142})}); f5202(t78809, 1.0, listed({Value(0.0), Value(0.2), n4_43141}), put7_42516, V5_42515, len3_42474); });
if (truthy(({ const bool t78810 = less(n4_43141, Value(0.0), 1); !t78810 ? Value(t78810) : get(g_43119, NM(1028), SITE(48937)); }))) {
(void)({ Value t78811 = listed({listed({Value((X_43121 - (num(w0_43124) * 0.9))), add(f3_43144, Value(2.5)), add(z_43142, Value(0.4))}), listed({Value((X_43121 + (num(w0_43124) * 0.9))), add(f3_43144, Value(2.5)), add(z_43142, Value(0.4))}), listed({Value((X_43121 + (num(w1_43125) * 0.9))), Value((num(t_43143) - 1.4)), add(z_43142, Value(0.4))}), listed({Value((X_43121 - (num(w1_43125) * 0.9))), Value((num(t_43143) - 1.4)), add(z_43142, Value(0.4))})}); f5202(t78811, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42516, V5_42515, len3_42474); });
}
}
}
}
}
}
}
for (Walk t78812(({ const Value t78814 = get(E2_42459, NM(1953), SITE(48938)); truthy(t78814) ? t78814 : Value(array()); })); t78812.next();) { const Value t78813 = listOf(t78812.now()); Value z_43145 = element(t78813, 0.0); Value x02_43146 = element(t78813, 1.0); Value x12_43147 = element(t78813, 2.0); Value y02_43148 = element(t78813, 3.0); Value y12_43149 = element(t78813, 4.0);
for (Walk t78815(listed({Value(1.0), Value((-1.0))})); t78815.next();) { Value s2_43150 = t78815.now();
{
Value q2_43151 = listed({listed({Value((num(s2_43150) * num(x02_43146))), y02_43148, z_43145}), listed({Value((num(s2_43150) * num(x12_43147))), y02_43148, z_43145}), listed({Value((num(s2_43150) * num(x12_43147))), y12_43149, z_43145}), listed({Value((num(s2_43150) * num(x02_43146))), y12_43149, z_43145})});
for (Walk t78816(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78816.next();) { Value i_43152 = t78816.now();
(void)({ Value t78818 = element(q2_43151, i_43152); Value t78819 = ({ Value t78817 = element(element(q2_43151, i_43152), 0.0); f5111(t78817, element(element(q2_43151, i_43152), 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }); f5112(t78818, t78819, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42515, len3_42474); });
}
}
}
}
if (truthy(get(E2_42459, NM(706), SITE(48939)))) {
{
Value G22_43153 = get(E2_42459, NM(706), SITE(48940)); Value a2_43154 = ({ const Value t78820 = get(side8_42458, NM(236), SITE(48941)); ({ const Value t78821[] = {Value(function(w5203, "", 2, {}, 2))}; invoke(t78820, NM(132), SITE(48942), t78821, uint32_t(1)); }); }); double N8_43155 = 12.0;
for (Walk t78822(listed({Value(1.0), Value((-1.0))})); t78822.next();) { Value s2_43163 = t78822.now();
{ double e_43164 = 0.0;
for (; (e_43164 < N8_43155); (e_43164 = (e_43164 + 1.0))) {
for (Walk t78824(listed({listed({get(G22_43153, NM(61), SITE(48943)), get(G22_43153, NM(61), SITE(48944)), element(get(G22_43153, NM(7), SITE(48945)), 0.0), element(get(G22_43153, NM(7), SITE(48946)), 1.0), Value(1.0), null}), listed({Value((num(get(G22_43153, NM(61), SITE(48947))) - 7.0)), Value((num(get(G22_43153, NM(61), SITE(48948))) - 7.0)), element(get(G22_43153, NM(7), SITE(48949)), 0.0), element(get(G22_43153, NM(7), SITE(48950)), 1.0), Value(4.0), null}), listed({get(G22_43153, NM(61), SITE(48951)), Value((num(get(G22_43153, NM(61), SITE(48952))) - 7.0)), element(get(G22_43153, NM(7), SITE(48953)), 1.0), element(get(G22_43153, NM(7), SITE(48954)), 1.0), Value(1.0), listed({s2_43163, Value(0.25), Value(0.0)})})})); t78824.next();) { const Value t78825 = listOf(t78824.now()); Value r0_43165 = element(t78825, 0.0); Value r12_43166 = element(t78825, 1.0); Value x02_43167 = element(t78825, 2.0); Value x12_43168 = element(t78825, 3.0); Value k_43169 = element(t78825, 4.0); Value n4_43170 = element(t78825, 5.0);
{
Value q2_43171 = listed({({ double t78826 = e_43164; f5204(t78826, r0_43165, (num(s2_43163) * num(x02_43167)), G22_43153, N8_43155, a2_43154); }), ({ double t78827 = (e_43164 + 1.0); f5204(t78827, r0_43165, (num(s2_43163) * num(x02_43167)), G22_43153, N8_43155, a2_43154); }), ({ double t78828 = (e_43164 + 1.0); f5204(t78828, r12_43166, (num(s2_43163) * num(x12_43168)), G22_43153, N8_43155, a2_43154); }), ({ double t78829 = e_43164; f5204(t78829, r12_43166, (num(s2_43163) * num(x12_43168)), G22_43153, N8_43155, a2_43154); })});
for (Walk t78830(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78830.next();) { Value i_43172 = t78830.now();
(void)({ Value t78832 = element(element(q2_43171, i_43172), 0.0); Value t78833 = listed({Value(0.0), Value(0.0)}); f5112(t78832, t78833, k_43169, Value(0.0), ({ const Value t78831 = n4_43170; truthy(t78831) ? t78831 : element(element(q2_43171, i_43172), 1.0); }), V5_42515, len3_42474); });
}
}
}
} }
}
}
}

if (hang3_42483) {
for (Walk t78834(listed({listed({Value(0.0), note2_42486, wheels2_42488, Value(2.0)}), listed({Value(1.0), notef_42487, wheelsF_42489, Value((num(len3_42474) - 2.0))})})); t78834.next();) { const Value t78835 = listOf(t78834.now()); Value r4_43181 = element(t78835, 0.0); Value l_43182 = element(t78835, 1.0); Value ws_43183 = element(t78835, 2.0); Value z_43184 = element(t78835, 3.0);
{
Value y12_43185 = add(element(element(get(E2_42459, NM(141), SITE(48955)), 0.0), 1.0), Value(1.0)); double in__43186 = num(({ const Value t78836 = global(NM(14), SITE(48956)); ({ Arr* t78837 = array(2); t78837->push(Value((num(w_42472) / 2.0))); spread(t78837, ({ const Value t78838 = ws_43183; ({ const Value t78839[] = {Value(function(w5206, "", 1, {}, 2))}; invoke(t78838, NM(16), SITE(48957), t78839, uint32_t(1)); }); })); const Value t78837r = invoke(t78836, NM(134), SITE(48958), t78837->a, uint32_t(t78837->n)); keep(t78837); t78837r; }); })); double top3_43187 = num(({ const Value t78840 = global(NM(14), SITE(48959)); ({ Arr* t78841 = array(2); t78841->push(Value(0.0)); spread(t78841, ({ const Value t78842 = ws_43183; ({ const Value t78843[] = {Value(function(w5207, "", 1, {}, 2))}; invoke(t78842, NM(16), SITE(48960), t78843, uint32_t(1)); }); })); const Value t78841r = invoke(t78840, NM(130), SITE(48961), t78841->a, uint32_t(t78841->n)); keep(t78841); t78841r; }); }));
(void)f5205(z_43184, (-in__43186), in__43186, Jmax(24.0, (num(y12_43185) * (truthy(r4_43181) ? 0.62 : 0.45))), y12_43185, r4_43181, put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474);
if ((top3_43187 < (num(y12_43185) - 8.0))) {
for (Walk t78844(listed({Value(1.0), Value((-1.0))})); t78844.next();) { Value s2_43190 = t78844.now();
(void)({ double t78845 = (num(s2_43190) * in__43186); f5205(z_43184, t78845, ((num(s2_43190) * num(w_42472)) / 2.0), top3_43187, y12_43185, r4_43181, put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474); });
}
} else {
for (Walk t78846(l_43182); t78846.next();) { Value q2_43191 = t78846.now();
{
const Value t78847 = listOf(get(q2_43191, NM(476), SITE(48962))); Value a2_43192 = element(t78847, 0.0); Value b_43193 = element(t78847, 1.0); Value d_43194 = element(t78847, 2.0); Value e_43195 = element(t78847, 3.0);
if ((less(b_43193, y12_43185, 0) && less(d_43194, Value(in__43186), 1))) {
for (Walk t78848(listed({Value(1.0), Value((-1.0))})); t78848.next();) { Value s2_43196 = t78848.now();
(void)({ double t78849 = (num(s2_43196) * Jmax(in__43186, (num(a2_43192) - 3.0))); double t78850 = (num(s2_43196) * num(add(d_43194, Value(3.0)))); double t78851 = (num(b_43193) - 3.0); f5205(z_43184, t78849, t78850, t78851, Value(Jmin(num(y12_43185), num(add(e_43195, Value(3.0))))), r4_43181, put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78852 = get(E2_42459, NM(145), SITE(48963)); !truthy(t78852) ? t78852 : Value(!truthy(tub_42723)); }))) {
{
double y02_43197 = (num(roof6_42720) - 1.5); double Y1_43198 = (h4_42473 * 1.02); double N8_43199 = std::ceil(((Y1_43198 - y02_43197) * kS_42476)); Value d_43200 = get(({ const Value t78853 = c2_42481; ({ const Value t78854[] = {Value(0.0), Value(0.0), Value(S44_42468), Value(std::ceil(sideY_42477))}; invoke(t78853, NM(242), SITE(48964), t78854, uint32_t(4)); }); }), NM(235), SITE(48965)); Value top3_43201 = Value(array());
double z0_43203 = 1000000000.0; double z1_43204 = (-1.0);
double dz_43205 = 4.0;
(void)({ N8_43199; undefined; });
{ double z_43208 = 0.0;
for (; less(Value(z_43208), len3_42474, 2); (void)(z_43208 = (z_43208 + dz_43205))) {
{
double t_43209 = 0.0;
{ double y_43210 = Jmin(Y1_43198, ((sideY_42477 - 6.0) / kS_42476));
for (; ({ double t78857 = y_43210; less(Value(t78857), add(roof6_42720, Value(5.0)), 1); }); (void)(y_43210 = (y_43210 - 1.5))) {
if (({ double t78858 = z_43208; f5208(t78858, y_43210, d_43200, sideY_42477, kS_42476, S44_42468); })) {
{
(void)(t_43209 = y_43210);
break;
}
}
} }
(void)({ const Value t78859 = top3_43201; ({ const Value t78860[] = {Value(t_43209)}; invoke(t78859, NM(2), SITE(48966), t78860, uint32_t(1)); }); });
if (truthy(t_43209)) {
{
(void)(z0_43203 = ({ double t78861 = z0_43203; Jmin(t78861, z_43208); }));
(void)(z1_43204 = ({ double t78862 = z1_43204; Jmax(t78862, z_43208); }));
}
}
}
} }
if ((z1_43204 >= 0.0)) {
{
Value e_43211 = get(({ const Value t78863 = c2_42481; ({ const Value t78864[] = {Value(0.0), Value(std::floor(sideY_42477)), Value(std::floor(tw_42478)), Value(std::floor(th2_42479))}; invoke(t78863, NM(242), SITE(48967), t78864, uint32_t(4)); }); }), NM(235), SITE(48968)); double W_2_43212 = std::floor(tw_42478);
double X_43213 = 0.0;
{ Value y_43220 = add(roof6_42720, Value(8.0));
for (; less(y_43220, Value(Y1_43198), 0); (void)(y_43220 = add(y_43220, Value(3.0)))) {
{
double py3_43221 = Jround(((th2_42479 - 2.0) - (num(y_43220) * kE_42480)));
if ((py3_43221 < 0.0)) {
break;
}
{ double x_43222 = std::floor((num(w_42472) * 0.54));
for (; ({ double t78867 = x_43222; (t78867 > X_43213); }); (x_43222 = (x_43222 - 1.0))) {
{
double px3_43223 = Jround(((tw_42478 / 2.0) + (x_43222 * kE_42480)));
if (((px3_43223 < W_2_43212) && less(element(e_43211, ((((py3_43221 * W_2_43212) + px3_43223) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43213 = x_43222);
break;
}
}
}
} }
}
} }
(void)(X_43213 = ({ double t78869 = ({ const double t78868 = X_43213; truthy(t78868) ? t78868 : (num(w_42472) * 0.3); }); Jmin(t78869, (num(w_42472) * 0.5)); }));
double H7_43214 = num(({ const Value t78870 = global(NM(14), SITE(48969)); ({ Arr* t78871 = array(1); spread(t78871, top3_43201); const Value t78871r = invoke(t78870, NM(130), SITE(48970), t78871->a, uint32_t(t78871->n)); keep(t78871); t78871r; }); }));
Box* run9_43215 = box(Value(0.0)); Box* best2_43216 = box(Value(0.0)); Box* end2_43217 = box(Value(0.0));
(void)({ const Value t78872 = top3_43201; ({ const Value t78873[] = {Value(function(w5209, "", 2, {roof6_42720, Value(H7_43214), Value(reinterpret_cast<uint64_t>(run9_43215), 0), top3_43201, Value(dz_43205), Value(reinterpret_cast<uint64_t>(best2_43216), 0), Value(reinterpret_cast<uint64_t>(end2_43217), 0)}, 2))}; invoke(t78872, NM(21), SITE(48971), t78873, uint32_t(1)); }); });
bool covered2_43218 = less(best2_43216->v, Value(70.0), 1); double wide4_43219 = (num(w_42472) * 0.54);
(void)f5205(Value((z0_43203 + 1.0)), (-wide4_43219), wide4_43219, y02_43197, Value(Y1_43198), Value(0.0), put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474);
if (truthy(get(E2_42459, NM(1959), SITE(48972)))) {
for (Walk t78874(get(get(E2_42459, NM(1959), SITE(48973)), NM(1067), SITE(48974))); t78874.next();) { const Value t78875 = listOf(t78874.now()); Value a2_43226 = element(t78875, 0.0); Value b_43227 = element(t78875, 1.0); Value z_43228 = element(t78875, 2.0); Value zt_43229 = element(t78875, 3.0); Value t78876 = element(t78875, 4.0); if (t78876.undef()) t78876 = a2_43226; Value A3_43230 = t78876; Value t78877 = element(t78875, 5.0); if (t78877.undef()) t78877 = b_43227; Value B14_43231 = t78877;
{
Value q2_43232 = listed({listed({Value((-wide4_43219)), a2_43226, z_43228, A3_43230}), listed({Value(wide4_43219), a2_43226, z_43228, A3_43230}), listed({Value(wide4_43219), b_43227, zt_43229, B14_43231}), listed({Value((-wide4_43219)), b_43227, zt_43229, B14_43231})});
for (Walk t78878(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78878.next();) { Value i_43233 = t78878.now();
(void)({ Value t78881 = listed({element(element(q2_43232, i_43233), 0.0), element(element(q2_43232, i_43233), 3.0), element(element(q2_43232, i_43233), 2.0)}); Value t78882 = ({ double t78879 = (-num(element(element(q2_43232, i_43233), 0.0))); f5111(Value(t78879), element(element(q2_43232, i_43233), 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }); f5112(t78881, t78882, Value(0.25), Value(2.0), ({ const Value t78880[] = {listed({Value(0.0), Value((num(z_43228) - num(zt_43229))), Value((num(B14_43231) - num(A3_43230)))})}; call(G.norm2_4753, undefined, t78880, uint32_t(1)); }), V5_42515, len3_42474); });
}
}
}
} else {
(void)f5205(Value((z1_43204 - 1.0)), (-wide4_43219), wide4_43219, y02_43197, Value(Y1_43198), Value(1.0), put7_42516, tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470, V5_42515, len3_42474);
}
if (truthy(({ Value t78884; t78884 = ({ const Value t78885 = get(E2_42459, NM(1959), SITE(48975)); if (t78885.none()) goto L78883; get(t78885, NM(160), SITE(48976)); }); L78883: t78884; }))) {
{
const Value t78886 = listOf(get(get(E2_42459, NM(1959), SITE(48977)), NM(160), SITE(48978))); Value a2_43234 = element(t78886, 0.0); Value b_43235 = element(t78886, 1.0); Value x_43236 = element(t78886, 2.0);
{ double i_43237 = std::ceil((num(a2_43234) / dz_43205));
for (; less(Value((i_43237 * dz_43205)), b_43235, 0); (i_43237 = (i_43237 + 1.0))) {
{
Value s2_43238 = element(top3_43201, i_43237); Value t_43239 = element(top3_43201, (i_43237 + 1.0)); Value n4_43240 = ({ const Value t78888[] = {listed({Value(0.0), Value(dz_43205), Value((num(s2_43238) - num(t_43239)))})}; call(G.norm2_4753, undefined, t78888, uint32_t(1)); }); Value l_43241 = listed({listed({Value((-num(x_43236))), s2_43238, Value((i_43237 * dz_43205))}), listed({x_43236, s2_43238, Value((i_43237 * dz_43205))}), listed({x_43236, t_43239, Value(((i_43237 * dz_43205) + dz_43205))}), listed({Value((-num(x_43236))), s2_43238, Value((i_43237 * dz_43205))}), listed({x_43236, t_43239, Value(((i_43237 * dz_43205) + dz_43205))}), listed({Value((-num(x_43236))), t_43239, Value(((i_43237 * dz_43205) + dz_43205))})});
if (truthy(({ const Value t78889 = s2_43238; !truthy(t78889) ? t78889 : t_43239; }))) {
for (Walk t78890(l_43241); t78890.next();) { Value p_43242 = t78890.now();
(void)f5112(p_43242, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43240, V5_42515, len3_42474);
}
}
}
} }
}
}
if (truthy(({ Value t78892; t78892 = ({ const Value t78893 = get(E2_42459, NM(1959), SITE(48979)); if (t78893.none()) goto L78891; get(t78893, NM(621), SITE(48980)); }); L78891: t78892; }))) {
{
const Value t78894 = listOf(get(get(E2_42459, NM(1959), SITE(48981)), NM(621), SITE(48982))); Value z_43243 = element(t78894, 0.0); Value x_43244 = element(t78894, 1.0); Value a2_43245 = element(t78894, 2.0); Value b_43246 = element(t78894, 3.0); Value q2_43247 = listed({listed({Value((-num(x_43244))), a2_43245, z_43243}), listed({x_43244, a2_43245, z_43243}), listed({x_43244, b_43246, z_43243}), listed({Value((-num(x_43244))), b_43246, z_43243})});
for (Walk t78895(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78895.next();) { Value i_43248 = t78895.now();
(void)({ Value t78896 = element(q2_43247, i_43248); Value t78897 = listed({Value(0.0), Value(0.0)}); f5112(t78896, t78897, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42515, len3_42474); });
}
}
}
for (Walk t78898((covered2_43218 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78898.next();) { Value s2_43249 = t78898.now();
{
double x_43250 = (num(s2_43249) * (X_43213 - 2.0)); Value q2_43251 = listed({listed({Value(x_43250), Value(y02_43197), Value(0.0)}), listed({Value(x_43250), Value(y02_43197), len3_42474}), listed({Value(x_43250), Value(Y1_43198), len3_42474}), listed({Value(x_43250), Value(Y1_43198), Value(0.0)})});
for (Walk t78899(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78899.next();) { Value i_43252 = t78899.now();
(void)({ Value t78902 = element(q2_43251, i_43252); Value t78903 = ({ Value t78900 = element(element(q2_43251, i_43252), 2.0); f5110(t78900, element(element(q2_43251, i_43252), 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); }); f5112(t78902, t78903, Value(0.25), Value(0.0), listed({({ const Value t78901 = s2_43249; truthy(t78901) ? t78901 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42515, len3_42474); });
}
}
}
if (covered2_43218) {
{ double i_43253 = (({ Value t78905 = end2_43217->v; (num(t78905) - (num(best2_43216->v) / dz_43205)); }) + 1.0);
for (; ({ double t78906 = i_43253; less(Value(t78906), end2_43217->v, 0); }); (i_43253 = (i_43253 + 1.0))) {
{
Value a2_43254 = element(top3_43201, i_43253); Value b_43255 = element(top3_43201, (i_43253 + 1.0)); Value l_43256 = listed({listed({Value((-X_43213)), a2_43254, Value((i_43253 * dz_43205))}), listed({Value(X_43213), a2_43254, Value((i_43253 * dz_43205))}), listed({Value(X_43213), b_43255, Value(((i_43253 * dz_43205) + dz_43205))}), listed({Value((-X_43213)), a2_43254, Value((i_43253 * dz_43205))}), listed({Value(X_43213), b_43255, Value(((i_43253 * dz_43205) + dz_43205))}), listed({Value((-X_43213)), b_43255, Value(((i_43253 * dz_43205) + dz_43205))})});
for (Walk t78907(l_43256); t78907.next();) { Value p_43257 = t78907.now();
(void)({ Value t78909 = ({ Value t78908 = element(p_43257, 2.0); f5110(t78908, Value((num(element(p_43257, 1.0)) - 2.5)), kS_42476, S44_42468, sideY_42477, TT_42470); }); f5112(p_43257, t78909, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42515, len3_42474); });
}
}
} }
}
}
}
}
}
Value shine5_42749 = listed({Value((18.0 / S44_42468)), Value(((S44_42468 - 6.0) / TT_42470))}); Value rod4_42750 = listed({Value((32.0 / S44_42468)), Value(((S44_42468 - 6.0) / TT_42470))}); Value out__42751 = Value(function(w5210, "out_", 4, {}, 2)); Value back6_42753 = Value(function(w5214, "back6", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2));
for (Walk t78910(({ const Value t78911 = get(E2_42459, NM(1088), SITE(48983)); truthy(t78911) ? t78911 : Value(array()); })); t78910.next();) { Value g_43275 = t78910.now();
for (Walk t78912((truthy(get(g_43275, NM(844), SITE(48984))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78912.next();) { Value s2_43276 = t78912.now();
{
Value k_43277 = ({ const Value t78913 = get(g_43275, NM(152), SITE(48985)); !t78913.none() ? t78913 : Value(1.0); }); Value R6_43278 = ({ const Value t78914 = get(g_43275, NM(81), SITE(48986)); ({ const Value t78915[] = {Value(function(w5215, "", 1, {s2_43276}, 2))}; invoke(t78914, NM(16), SITE(48987), t78915, uint32_t(1)); }); });
{ double i_43284 = 0.0;
for (; ({ double t78917 = i_43284; (t78917 < (num(lengthOf(R6_43278, SITE(48988))) - 1.0)); }); (i_43284 = (i_43284 + 1.0))) {
for (Walk t78918(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43276, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43276))), Value(0.0), Value(0.0)})})})); t78918.next();) { const Value t78919 = listOf(t78918.now()); Value a2_43285 = element(t78919, 0.0); Value b_43286 = element(t78919, 1.0); Value n4_43287 = element(t78919, 2.0);
{
Value q2_43288 = listed({element(element(R6_43278, i_43284), a2_43285), element(element(R6_43278, i_43284), b_43286), element(element(R6_43278, (i_43284 + 1.0)), b_43286), element(element(R6_43278, (i_43284 + 1.0)), a2_43285)}); double u_43289 = ({ Value t78920 = element(element(q2_43288, 3.0), 2.0); (num(t78920) - num(element(element(q2_43288, 0.0), 2.0))); }); double y_43290 = ({ Value t78921 = element(element(q2_43288, 3.0), 1.0); (num(t78921) - num(element(element(q2_43288, 0.0), 1.0))); });
if (truthy(({ const Value t78922 = get(g_43275, NM(148), SITE(48989)); !truthy(t78922) ? t78922 : Value(!truthy(a2_43285)); }))) {
(void)f5213(q2_43288, Value(0.0), n4_43287, back6_42753, 1.0, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474);
} else {
(void)({ Value t78927 = (truthy(get(g_43275, NM(945), SITE(48990))) ? Value(0.25) : k_43277); Value t78928 = (truthy(get(g_43275, NM(945), SITE(48992))) ? ({ const Value t78923 = n4_43287; ({ const Value t78924[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t78923, NM(16), SITE(48991), t78924, uint32_t(1)); }); }) : (truthy(element(n4_43287, 2.0)) ? ({ const Value t78925[] = {listed({Value(0.0), Value(((-u_43289) * num(element(n4_43287, 2.0)))), Value((y_43290 * num(element(n4_43287, 2.0))))})}; call(G.norm2_4753, undefined, t78925, uint32_t(1)); }) : n4_43287)); f5213(q2_43288, t78927, t78928, ({ const Value t78926 = get(g_43275, NM(945), SITE(48993)); !truthy(t78926) ? t78926 : Value(function(w5217, "", 0, {rod4_42750}, 2)); }), MISSING, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474); });
}
}
}
} }
(void)({ Value t78932 = ({ const Value t78929 = R6_43278; ({ const Value t78930[] = {Value((-1.0))}; invoke(t78929, NM(81), SITE(48994), t78930, uint32_t(1)); }); }); Value t78933 = (truthy(get(g_43275, NM(945), SITE(48995))) ? Value(0.25) : k_43277); Value t78934 = listed({Value(0.0), Value((truthy(get(g_43275, NM(945), SITE(48996))) ? 0.001 : 1.0)), Value(0.0)}); f5213(t78932, t78933, t78934, ({ const Value t78931 = get(g_43275, NM(945), SITE(48997)); !truthy(t78931) ? t78931 : Value(function(w5218, "", 0, {rod4_42750}, 2)); }), MISSING, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474); });
}
}
}
if ((!truthy(get(E2_42459, NM(145), SITE(48998))) && !truthy(get(side8_42458, NM(294), SITE(48999))))) {
for (Walk t78935(pipes_42490); t78935.next();) { const Value t78936 = listOf(t78935.now()); Value x_43292 = element(t78936, 0.0); Value y_43293 = element(t78936, 1.0); Value r4_43294 = element(t78936, 2.0); Value ry_43295 = element(t78936, 3.0); Value both2_43296 = element(t78936, 4.0);
for (Walk t78937((truthy(both2_43296) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78937.next();) { Value s2_43297 = t78937.now();
{
Value T6_43298 = ({ const Value t78938 = get(E2_42459, NM(473), SITE(49000)); truthy(t78938) ? t78938 : Value(object()); }); double N8_43299 = 14.0; double X_43300 = (num(x_43292) * num(s2_43297)); double yy_43301 = Jmax(num(y_43293), num(add(base11_42719, Value(1.0))));
Value z_43302 = back0_42728;
if (({ Value t78939 = get(T6_43298, NM(493), SITE(49001)); !equal(t78939, ({ 0.0; undefined; })); })) {
(void)(z_43302 = get(T6_43298, NM(493), SITE(49002)));
} else {
{
while ((({ Value t78940 = z_43302; less(t78940, add(back0_42728, Value(60.0)), 0); }) && ({ Value t78941 = f5147(Value(yy_43301), z_43302, W9_42716, E2_42459, len3_42474); less(t78941, Value((std::fabs(num(x_43292)) + (num(r4_43294) * 0.6))), 0); }))) {
(void)(z_43302 = add(z_43302, Value(0.5)));
}
Value e_43307 = add(z_43302, Value(24.0));
Value q2_43308 = z_43302;
while ((less(q2_43308, e_43307, 0) && ({ Value t78942 = element(f5124(q2_43308, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720, bay4_42721), 1.0); less(t78942, add(y_43293, Value((num(ry_43295) * 0.5))), 1); }))) {
(void)(q2_43308 = add(q2_43308, Value(0.5)));
}
if (less(q2_43308, e_43307, 0)) {
(void)(z_43302 = q2_43308);
}
(void)(z_43302 = Value(({ Value t78944 = z_43302; (num(t78944) - num(({ const Value t78943 = get(T6_43298, NM(143), SITE(49003)); !t78943.none() ? t78943 : Value(2.0); }))); })));
}
}
Value z1_43303 = ({ Value t78946 = z_43302; add(t78946, ({ const Value t78945 = get(T6_43298, NM(85), SITE(49004)); truthy(t78945) ? t78945 : Value(26.0); })); }); bool dark5_43306 = equal(get(T6_43298, NM(152), SITE(49005)), Value(3.0));
{ double t_43313 = 0.0;
for (; (t_43313 < N8_43299); (t_43313 = (t_43313 + 1.0))) {
{
Value n0_43314 = listed({Value(std::cos((((t_43313 / N8_43299) * 2.0) * M_PI))), Value(std::sin((((t_43313 / N8_43299) * 2.0) * M_PI))), Value(0.0)}); Value n12_43315 = listed({Value(std::cos(((((t_43313 + 1.0) / N8_43299) * 2.0) * M_PI))), Value(std::sin(((((t_43313 + 1.0) / N8_43299) * 2.0) * M_PI))), Value(0.0)}); Value a2_43317 = f5220(t_43313, T6_43298, S44_42468, N8_43299, TT_42470); Value b_43318 = f5220((t_43313 + 1.0), T6_43298, S44_42468, N8_43299, TT_42470); Value B14_43319 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t78950 = listed({({ double t78948 = t_43313; f5219(t78948, 1.0, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), ({ double t78949 = (t_43313 + 1.0); f5219(t78949, 1.0, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), f5219((t_43313 + 1.0), 1.0, z1_43303, X_43300, N8_43299, r4_43294, y_43293, ry_43295), f5219(t_43313, 1.0, z1_43303, X_43300, N8_43299, r4_43294, y_43293, ry_43295)}); Value t78951 = (dark5_43306 ? null : listed({a2_43317, b_43318, b_43318, a2_43317})); f5221(t78950, t78951, (dark5_43306 ? 3.0 : 0.0), listed({n0_43314, n12_43315, n12_43315, n0_43314}), out__42751, put7_42516, V5_42515, len3_42474); });
(void)({ Value t78956 = listed({({ double t78952 = t_43313; f5219(t78952, 1.0, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), ({ double t78953 = (t_43313 + 1.0); f5219(t78953, 1.0, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), ({ double t78954 = (t_43313 + 1.0); f5219(t78954, 0.84, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), ({ double t78955 = t_43313; f5219(t78955, 0.84, z_43302, X_43300, N8_43299, r4_43294, y_43293, ry_43295); })}); Value t78957 = (dark5_43306 ? null : listed({shine5_42749, shine5_42749, shine5_42749, shine5_42749})); f5221(t78956, t78957, (dark5_43306 ? 3.0 : 0.0), listed({B14_43319, B14_43319, B14_43319, B14_43319}), out__42751, put7_42516, V5_42515, len3_42474); });
Value l_43320 = listed({listed({Value(X_43300), y_43293, add(z_43302, Value(0.5))}), ({ double t78958 = t_43313; f5219(t78958, 0.86, add(z_43302, Value(0.5)), X_43300, N8_43299, r4_43294, y_43293, ry_43295); }), ({ double t78959 = (t_43313 + 1.0); f5219(t78959, 0.86, add(z_43302, Value(0.5)), X_43300, N8_43299, r4_43294, y_43293, ry_43295); })});
for (Walk t78960((truthy(({ const Value t78961[] = {element(l_43320, 0.0), element(l_43320, 1.0), element(l_43320, 2.0), B14_43319}; call(out__42751, undefined, t78961, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t78960.next();) { Value i_43326 = t78960.now();
(void)({ Value t78962 = element(l_43320, i_43326); f5112(t78962, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43319, V5_42515, len3_42474); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42459, NM(173), SITE(49006)))) {
{
Value M_2_43327 = ({ Obj* t78963 = object(3); t78963->put(NM(4), Value(20.0)); t78963->put(NM(140), Value(13.0)); copyInto(t78963, get(E2_42459, NM(173), SITE(49007))); Value{t78963}; });
(void)({ const Value t78965 = M_2_43327; Value t78964 = get(t78965, NM(7), SITE(49008)); if (t78964.none()) { t78964 = Value((({ double t78969 = ({ Value t78968 = f5116(Value(({ Value t78966 = get(M_2_43327, NM(8), SITE(49010)); (num(t78966) - (num(get(M_2_43327, NM(140), SITE(49011))) * 0.3)); })), E2_42459); (num(t78968) * num(({ const Value t78967[] = {get(E2_42459, NM(142), SITE(49012)), Value((num(get(M_2_43327, NM(493), SITE(49013))) / num(len3_42474)))}; call(G.line6_4752, undefined, t78967, uint32_t(2)); }))); }); (t78969 + (num(get(M_2_43327, NM(4), SITE(49014))) / 2.0)); }) + 2.0)); set(t78965, NM(7), t78964, SITE(49009)); } t78964; });
double N8_43328 = 14.0; Value own10_43329 = ({ const Value t78970 = get(M_2_43327, NM(186), SITE(49015)); !truthy(t78970) ? t78970 : listed({Value((45.0 / S44_42468)), Value(((S44_42468 - 6.0) / TT_42470))}); }); Value k_43330 = (truthy(own10_43329) ? Value(5.0) : ({ const Value t78971 = get(M_2_43327, NM(152), SITE(49016)); !t78971.none() ? t78971 : Value(1.0); })); Value d_43331 = ({ const Value t78972 = get(M_2_43327, NM(550), SITE(49017)); truthy(t78972) ? t78972 : Value(9.0); }); Value foot8_43332 = ({ const Value t78974 = get(M_2_43327, NM(191), SITE(49018)); !t78974.none() ? t78974 : Value(({ Value t78973 = get(M_2_43327, NM(8), SITE(49019)); (num(t78973) - (num(get(M_2_43327, NM(140), SITE(49020))) * 0.3)); })); }); Value rim4_43333 = Value(function(w5222, "rim4", 3, {Value(N8_43328), M_2_43327}, 2)); double in__43334 = (({ Value t78976 = f5116(foot8_43332, E2_42459); (num(t78976) * num(({ const Value t78975[] = {get(E2_42459, NM(142), SITE(49021)), Value((num(get(M_2_43327, NM(493), SITE(49022))) / num(len3_42474)))}; call(G.line6_4752, undefined, t78975, uint32_t(2)); }))); }) - 3.0);
for (Walk t78977(listed({Value(1.0), Value((-1.0))})); t78977.next();) { Value s2_43343 = t78977.now();
{
Value m4_43344 = Value(function(w5224, "m4", 1, {s2_43343}, 2)); Value L5_43345 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43331) * 0.35))}), listed({Value(0.86), Value((num(d_43331) * 0.75))}), listed({Value(0.55), d_43331})});
{ double t_43349 = 0.0;
for (; (t_43349 < N8_43328); (t_43349 = (t_43349 + 1.0))) {
{

{ double i_43353 = 0.0;
for (; (i_43353 < 3.0); (i_43353 = (i_43353 + 1.0))) {
{
Value l_43354 = listed({listed({Value(t_43349), Value(i_43353)}), listed({Value((t_43349 + 1.0)), Value(i_43353)}), listed({Value((t_43349 + 1.0)), Value((i_43353 + 1.0))}), listed({Value(t_43349), Value((i_43353 + 1.0))})}); Value q2_43355 = ({ const Value t78980 = l_43354; ({ const Value t78981[] = {Value(function(w5226, "", 1, {m4_43344, rim4_43333, L5_43345, s2_43343}, 2))}; invoke(t78980, NM(16), SITE(49023), t78981, uint32_t(1)); }); }); Value ns_43356 = ({ const Value t78982 = l_43354; ({ const Value t78983[] = {Value(function(w5227, "", 1, {s2_43343, Value(N8_43328)}, 2))}; invoke(t78982, NM(16), SITE(49024), t78983, uint32_t(1)); }); });
for (Walk t78984((truthy(({ const Value t78985[] = {element(q2_43355, 0.0), element(q2_43355, 1.0), element(q2_43355, 2.0), ({ double t78986 = (t_43349 + 0.5); f5225(Value(t78986), Value(i_43353), s2_43343, N8_43328); })}; call(out__42751, undefined, t78985, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t78984.next();) { Value e_43361 = t78984.now();
(void)({ Value t78988 = element(q2_43355, e_43361); Value t78989 = (equal(k_43330, Value(5.0)) ? ({ const Value t78987 = own10_43329; truthy(t78987) ? t78987 : shine5_42749; }) : listed({Value(0.0), Value(0.0)})); Value t78990 = (equal(k_43330, Value(5.0)) ? Value(0.0) : k_43330); f5112(t78988, t78989, t78990, Value(0.0), element(ns_43356, e_43361), V5_42515, len3_42474); });
}
}
} }
for (Walk t78991(listed({listed({Value(1.0), Value(0.0), k_43330, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5228, "", 1, {s2_43343, M_2_43327, Value(S44_42468), Value(TT_42470)}, 2))}), listed({Value(0.55), d_43331, k_43330, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t78991.next();) { const Value t78992 = listOf(t78991.now()); Value f3_43363 = element(t78992, 0.0); Value dz_43364 = element(t78992, 1.0); Value kk_43365 = element(t78992, 2.0); Value n4_43366 = element(t78992, 3.0); Value uv_43367 = element(t78992, 4.0);
{
Value q2_43368 = ({ const Value t78995 = listed({listed({get(M_2_43327, NM(7), SITE(49025)), get(M_2_43327, NM(8), SITE(49026)), add(get(M_2_43327, NM(493), SITE(49027)), dz_43364)}), ({ const Value t78993[] = {f3_43363, dz_43364, Value(t_43349)}; call(rim4_43333, undefined, t78993, uint32_t(3)); }), ({ const Value t78994[] = {f3_43363, dz_43364, Value((t_43349 + 1.0))}; call(rim4_43333, undefined, t78994, uint32_t(3)); })}); ({ const Value t78996[] = {m4_43344}; invoke(t78995, NM(16), SITE(49028), t78996, uint32_t(1)); }); }); Value e_43369 = (equal(f3_43363, Value(0.84)) ? null : Value((equal(f3_43363, Value(1.0)) ? 0.0 : 3.0))); Value ns_43370 = listed({n4_43366, (equal(e_43369, null) ? n4_43366 : f5225(Value(t_43349), e_43369, s2_43343, N8_43328)), (equal(e_43369, null) ? n4_43366 : f5225(Value((t_43349 + 1.0)), e_43369, s2_43343, N8_43328))}); Value w3_43371 = (truthy(({ Arr* t78997 = array(2); spread(t78997, q2_43368); t78997->push(n4_43366); const Value t78997r = call(out__42751, undefined, t78997->a, uint32_t(t78997->n)); keep(t78997); t78997r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t78998(w3_43371); t78998.next();) { Value i_43372 = t78998.now();
(void)({ Value t79001 = element(q2_43368, i_43372); Value t79002 = (truthy(uv_43367) ? ({ const Value t78999[] = {element(q2_43368, i_43372)}; call(uv_43367, undefined, t78999, uint32_t(1)); }) : (equal(kk_43365, Value(5.0)) ? ({ const Value t79000 = own10_43329; truthy(t79000) ? t79000 : shine5_42749; }) : listed({Value(0.0), Value(0.0)}))); Value t79003 = (equal(kk_43365, Value(5.0)) ? Value(0.0) : kk_43365); f5112(t79001, t79002, t79003, Value(0.0), element(ns_43370, i_43372), V5_42515, len3_42474); });
}
}
}
}
} }
double x12_43346 = ({ Value t79004 = get(M_2_43327, NM(7), SITE(49029)); (num(t79004) - (num(get(M_2_43327, NM(4), SITE(49030))) * 0.3)); }); Value th__43347 = ({ const Value t79005 = get(M_2_43327, NM(270), SITE(49031)); truthy(t79005) ? t79005 : Value(3.0); });
if ((x12_43346 > in__43334)) {
(void)({ Value t79006 = listed({f5224(listed({Value(in__43334), foot8_43332, add(get(M_2_43327, NM(493), SITE(49032)), Value(1.0))}), s2_43343), f5224(listed({Value(x12_43346), foot8_43332, add(get(M_2_43327, NM(493), SITE(49033)), Value(1.0))}), s2_43343), f5224(listed({Value(x12_43346), add(foot8_43332, th__43347), add(get(M_2_43327, NM(493), SITE(49034)), Value(1.0))}), s2_43343), f5224(listed({Value(in__43334), add(foot8_43332, th__43347), add(get(M_2_43327, NM(493), SITE(49035)), Value(1.0))}), s2_43343)}); Value t79007 = (truthy(own10_43329) ? Value(3.0) : k_43330); f5213(t79006, t79007, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474); });
(void)({ Value t79010 = listed({f5224(listed({Value(in__43334), add(foot8_43332, th__43347), add(get(M_2_43327, NM(493), SITE(49036)), Value(1.0))}), s2_43343), f5224(listed({Value(x12_43346), add(foot8_43332, th__43347), add(get(M_2_43327, NM(493), SITE(49037)), Value(1.0))}), s2_43343), f5224(listed({Value(x12_43346), add(foot8_43332, th__43347), ({ Value t79008 = get(M_2_43327, NM(493), SITE(49038)); add(t79008, Value((num(d_43331) * 0.7))); })}), s2_43343), f5224(listed({Value(in__43334), add(foot8_43332, th__43347), ({ Value t79009 = get(M_2_43327, NM(493), SITE(49039)); add(t79009, Value((num(d_43331) * 0.7))); })}), s2_43343)}); Value t79011 = (truthy(own10_43329) ? Value(3.0) : k_43330); f5213(t79010, t79011, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474); });
(void)({ Value t79016 = listed({f5224(listed({Value(in__43334), foot8_43332, ({ Value t79012 = get(M_2_43327, NM(493), SITE(49040)); add(t79012, Value((num(d_43331) * 0.7))); })}), s2_43343), f5224(listed({Value(x12_43346), foot8_43332, ({ Value t79013 = get(M_2_43327, NM(493), SITE(49041)); add(t79013, Value((num(d_43331) * 0.7))); })}), s2_43343), f5224(listed({Value(x12_43346), add(foot8_43332, th__43347), ({ Value t79014 = get(M_2_43327, NM(493), SITE(49042)); add(t79014, Value((num(d_43331) * 0.7))); })}), s2_43343), f5224(listed({Value(in__43334), add(foot8_43332, th__43347), ({ Value t79015 = get(M_2_43327, NM(493), SITE(49043)); add(t79015, Value((num(d_43331) * 0.7))); })}), s2_43343)}); Value t79017 = (truthy(own10_43329) ? Value(3.0) : k_43330); f5213(t79016, t79017, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42751, put7_42516, shine5_42749, V5_42515, len3_42474); });
}
}
}
}
}
for (Walk t79018(({ Arr* t79019 = array(2); t79019->push(get(E2_42459, NM(390), SITE(49044))); spread(t79019, ({ const Value t79020 = get(E2_42459, NM(94), SITE(49045)); truthy(t79020) ? t79020 : Value(array()); })); Value{t79019}; })); t79018.next();) { Value g_43373 = t79018.now();
if (truthy(g_43373)) {
{
const Value t79023 = listOf(({ const Value t79021 = get(g_43373, NM(7), SITE(49046)); ({ const Value t79022[] = {Value(function(w5229, "", 1, {side8_42458}, 2))}; invoke(t79021, NM(16), SITE(49047), t79022, uint32_t(1)); }); })); Value z0_43374 = element(t79023, 0.0); Value z1_43375 = element(t79023, 1.0); double X_43376 = (num(get(g_43373, NM(4), SITE(49048))) / 2.0); Value y02_43377 = get(g_43373, NM(8), SITE(49049)); Value y12_43378 = ({ Value t79024 = get(g_43373, NM(8), SITE(49050)); add(t79024, get(g_43373, NM(174), SITE(49051))); }); Value box11_43379 = listed({listed({listed({Value((-X_43376)), y02_43377, z0_43374}), listed({Value(X_43376), y02_43377, z0_43374}), listed({Value(X_43376), y12_43378, z0_43374}), listed({Value((-X_43376)), y12_43378, z0_43374}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43376)), y12_43378, z0_43374}), listed({Value(X_43376), y12_43378, z0_43374}), listed({Value(X_43376), y12_43378, z1_43375}), listed({Value((-X_43376)), y12_43378, z1_43375}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43376), y02_43377, z1_43375}), listed({Value((-X_43376)), y02_43377, z1_43375}), listed({Value((-X_43376)), y12_43378, z1_43375}), listed({Value(X_43376), y12_43378, z1_43375}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43376), y02_43377, z0_43374}), listed({Value(X_43376), y02_43377, z1_43375}), listed({Value(X_43376), y12_43378, z1_43375}), listed({Value(X_43376), y12_43378, z0_43374}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43376)), y02_43377, z1_43375}), listed({Value((-X_43376)), y02_43377, z0_43374}), listed({Value((-X_43376)), y12_43378, z0_43374}), listed({Value((-X_43376)), y12_43378, z1_43375}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79025(box11_43379); t79025.next();) { const Value t79026 = listOf(t79025.now()); Value a2_43381 = element(t79026, 0.0); Value b_43382 = element(t79026, 1.0); Value e_43383 = element(t79026, 2.0); Value d_43384 = element(t79026, 3.0); Value nn_43385 = element(t79026, 4.0); Value how_43386 = element(t79026, 5.0);
for (Walk t79027(listed({a2_43381, b_43382, e_43383, a2_43381, e_43383, d_43384})); t79027.next();) { Value p_43387 = t79027.now();
if (({ Value t79028 = get(g_43373, NM(152), SITE(49052)); !equal(t79028, ({ 0.0; undefined; })); })) {
(void)({ Value t79029 = listed({Value(0.0), Value(0.0)}); f5112(p_43387, t79029, get(g_43373, NM(152), SITE(49053)), Value(0.0), nn_43385, V5_42515, len3_42474); });
} else {
(void)({ Value t79032 = (equal(how_43386, Value(1.0)) ? ({ Value t79030 = element(p_43387, 0.0); f5111(t79030, element(p_43387, 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }) : (equal(how_43386, Value(2.0)) ? ({ double t79031 = (-num(element(p_43387, 0.0))); f5111(Value(t79031), element(p_43387, 1.0), Value(1.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); }) : listed({Value(0.0), Value(0.0)}))); double t79033 = ((equal(how_43386, Value(1.0)) || equal(how_43386, Value(2.0))) ? 0.0 : 1.0); f5112(p_43387, t79032, Value(t79033), Value((equal(how_43386, Value(1.0)) ? 1.0 : (equal(how_43386, Value(2.0)) ? 2.0 : 0.0))), nn_43385, V5_42515, len3_42474); });
}
}
}
}
}
}
}
}
}
Value man4_42517 = get(side8_42458, NM(363), SITE(49054)); Value fit5_42518 = ({ const Value t79037 = ({ Value t79035; t79035 = ({ const Value t79036 = get(E2_42459, NM(1956), SITE(49055)); if (t79036.none()) goto L79034; get(t79036, NM(1960), SITE(49056)); }); L79034: t79035; }); truthy(t79037) ? t79037 : get(E2_42459, NM(1960), SITE(49057)); });
if (truthy(({ const Value t79041 = ({ const Value t79040 = ({ const Value t79039 = ({ const Value t79038 = crew3_42466; truthy(t79038) ? t79038 : man4_42517; }); truthy(t79039) ? t79039 : fit5_42518; }); truthy(t79040) ? t79040 : get(side8_42458, NM(170), SITE(49058)); }); truthy(t79041) ? t79041 : get(E2_42459, NM(1951), SITE(49059)); }))) {
{
Value names6_43388 = Value(array());
(void)({ const Value t79042 = c2_42481; ({ const Value t79043[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79042, NM(118), SITE(49060), t79043, uint32_t(6)); }); });

double x02_43390 = ({ const double t79058 = ({ Value t79057 = ({ Value t79052 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79052, ({ const Value t79051 = ({ const Value t79050 = ({ Value t79045; t79045 = ({ const Value t79046 = get(E2_42459, NM(1573), SITE(49061)); if (t79046.none()) goto L79044; get(t79046, NM(271), SITE(49062)); }); L79044: t79045; }); truthy(t79050) ? t79050 : ({ Value t79048; t79048 = ({ const Value t79049 = get(E2_42459, NM(1956), SITE(49063)); if (t79049.none()) goto L79047; get(t79049, NM(271), SITE(49064)); }); L79047: t79048; }); }); truthy(t79051) ? t79051 : TX(13); })); }); (num(t79057) * num(({ const Value t79056 = ({ Value t79054; t79054 = ({ const Value t79055 = get(E2_42459, NM(1956), SITE(49065)); if (t79055.none()) goto L79053; get(t79055, NM(7), SITE(49066)); }); L79053: t79054; }); truthy(t79056) ? t79056 : Value(0.0); }))); }); truthy(t79058) ? t79058 : 0.0; }); Value from4_43391 = ({ const Value t79059 = get(side8_42458, NM(123), SITE(49067)); !t79059.none() ? t79059 : Value(((-num(len3_42474)) / 2.0)); }); Value at__43392 = Value(object()); Value V32_43393 = Value(function(w5232, "V32", 1, {from4_43391}, 2)); Value N36_43394 = Value(function(w5233, "N36", 1, {}, 2));
for (Walk t79060(({ const Value t79061 = crew3_42466; truthy(t79061) ? t79061 : Value(array()); })); t79060.next();) { Value q2_43429 = t79060.now();
(void)({ Value t79062 = get(q2_43429, NM(800), SITE(49068)); f199(t79062, f5234(get(q2_43429, NM(504), SITE(49069)), Value(0.0), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474), q2_43429); });
}
for (Walk t79063(({ const Value t79064 = get(side8_42458, NM(170), SITE(49070)); truthy(t79064) ? t79064 : Value(array()); })); t79063.next();) { Value q2_43430 = t79063.now();
(void)({ Value t79066 = get(q2_43430, NM(800), SITE(49071)); f199(t79066, ({ Value t79065 = get(q2_43430, NM(504), SITE(49072)); f5234(t79065, get(q2_43430, NM(493), SITE(49073)), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474); }), q2_43430); });
}
if (truthy(({ const Value t79067 = man4_42517; !truthy(t79067) ? t79067 : Value(!truthy(get(man4_42517, NM(172), SITE(49074)))); }))) {
{
if (truthy(get(E2_42459, NM(1956), SITE(49075)))) {
(void)({ Value t79068 = get(man4_42517, NM(800), SITE(49076)); f199(t79068, f5234(get(man4_42517, NM(504), SITE(49077)), Value(x02_43390), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474), man4_42517); });
} else {
(void)({ Value t79069 = get(man4_42517, NM(800), SITE(49078)); f208(t79069, f5234(get(man4_42517, NM(504), SITE(49079)), Value(0.0), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474), man4_42517); });
}
}
}
Value tube8_43396 = Value(function(w5240, "tube8", 5, {at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, Value(S44_42468), Value(TT_42470), V5_42515, len3_42474}, 2)); Value wheel6_43397 = Value(function(w5241, "wheel6", 0, {at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, Value(S44_42468), Value(TT_42470), V5_42515, len3_42474}, 2));
Value pic4_43399 = Value(function(w5244, "pic4", 3, {N36_43394, V32_43393, put7_42516, Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470), V5_42515, len3_42474}, 2));
if (truthy(fit5_42518)) {
(void)({ const Value t79070[] = {tube8_43396, wheel6_43397, Value(x02_43390), pic4_43399, (truthy(({ const Value t79072 = get(side8_42458, NM(484), SITE(49080)); !truthy(t79072) ? t79072 : trim2_42461->v; })) ? ({ const Value t79071[] = {trim2_42461->v}; call(G.css5_4750, undefined, t79071, uint32_t(1)); }) : TX(2742))}; call(fit5_42518, undefined, t79070, uint32_t(5)); });
}
if (truthy(get(E2_42459, NM(1951), SITE(49081)))) {
{
Value F6_43447 = f5234(Value(object()), Value(0.0), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474);
(void)({ const Value t79073 = E2_42459; ({ const Value t79074[] = {made(SHAPE(770), {tube8_43396, wheel6_43397, Value(function(w5245, "sheet", 3, {F6_43447}, 2)), pic4_43399, Value(function(w5249, "feet", 0, {feet4_42485, len3_42474}, 2))})}; invoke(t79073, NM(1951), SITE(49082), t79074, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79076 = ({ const Value t79075 = hood_42494->v; !truthy(t79075) ? t79075 : Hd_42495; }); !truthy(t79076) ? t79076 : liftH_42509; }))) {
{
Value m3_43468 = get(hood_42494->v, NM(302), SITE(49083));
(void)(hood_42494->v = made(SHAPE(771), {Value(((-((num(len3_42474) / 2.0) - num(m3_43468))) / 100.0)), Value((num(get(hood_42494->v, NM(191), SITE(49084))) / 100.0)), ({ const Value t79077 = get(get(E2_42459, NM(164), SITE(49085)), NM(158), SITE(49086)); !t79077.none() ? t79077 : Value(0.24); }), ({ const Value t79078 = get(get(E2_42459, NM(164), SITE(49087)), NM(145), SITE(49088)); truthy(t79078) ? t79078 : Value(0.0); }), ({ const Value t79079 = global(NM(122), SITE(49089)); ({ const Value t79080[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43468) - 2.0) / 5.0)))}), Value(function(w5252, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42511), 0), len3_42474, m3_43468, liftH_42509, Ol_42482}, 2))}; invoke(t79079, NM(123), SITE(49090), t79080, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42494->v)) {
{
double m3_43475 = (num(get(hood_42494->v, NM(302), SITE(49091))) / 100.0); double y02_43476 = f5253(get(hood_42494->v, NM(302), SITE(49092)), len3_42474, Ol_42482);
double a2_43478 = 0.34;
while (((a2_43478 > 0.15) && (f5254(a2_43478, m3_43475, y02_43476, hood_42494, len3_42474, Ol_42482) > 0.37))) {
(void)(a2_43478 = (a2_43478 - 0.02));
}
while (((a2_43478 < 1.3) && (f5254(a2_43478, m3_43475, y02_43476, hood_42494, len3_42474, Ol_42482) < 0.13))) {
(void)(a2_43478 = (a2_43478 + 0.03));
}
(void)(hood_42494->v = made(SHAPE(772), {Value((-((num(len3_42474) / 200.0) - m3_43475))), Value(((y02_43476 + a2_43478) - 0.34))}));
}
}
}
if (truthy(({ Value t79082; t79082 = ({ const Value t79083 = get(E2_42459, NM(1955), SITE(49093)); if (t79083.none()) goto L79081; get(t79083, NM(287), SITE(49094)); }); L79081: t79082; }))) {
(void)(hood_42494->v = made(SHAPE(773), {Value((({ Value t79084 = element(get(get(E2_42459, NM(1955), SITE(49095)), NM(287), SITE(49096)), 0.0); (num(t79084) - (num(len3_42474) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42459, NM(1955), SITE(49097)), NM(287), SITE(49098)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79085 = element(get(get(E2_42459, NM(1955), SITE(49099)), NM(287), SITE(49100)), 2.0); truthy(t79085) ? t79085 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79087; t79087 = ({ const Value t79088 = more8_42463->v; if (t79088.none()) goto L79086; get(t79088, NM(143), SITE(49101)); }); L79086: t79087; }))) {
(void)({ const Value t79089 = more8_42463->v; ({ const Value t79090[] = {made(SHAPE(774), {put7_42516, c2_42481, Value(S44_42468), Value(TT_42470), len3_42474, Value(function(w5255, "top", 1, {Ol_42482, Value(h4_42473), len3_42474}, 2))})}; invoke(t79089, NM(143), SITE(49102), t79090, uint32_t(1)); }); });
}
Value tex2_42519 = ({ const Value t79091 = gl_42457; ({ const Value t79092[] = {Value(S44_42468), Value(TT_42470)}; invoke(t79091, NM(1434), SITE(49103), t79092, uint32_t(2)); }); });
(void)({ const Value t79093 = gl_42457; ({ const Value t79094[] = {tex2_42519, get(c2_42481, NM(1618), SITE(49104))}; invoke(t79093, NM(204), SITE(49105), t79094, uint32_t(2)); }); });

Value tails2_42522 = f5257(note2_42486, 1.0, V5_42515, len3_42474, E2_42459); Value high4_42523 = ({ const Value t79095 = tails2_42522; ({ const Value t79096[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t79095, NM(70), SITE(49106), t79096, uint32_t(1)); }); });
if (truthy(({ const Value t79100 = ({ const Value t79097 = lengthOf(high4_42523, SITE(49107)); !truthy(t79097) ? t79097 : Value(!truthy(get(E2_42459, NM(212), SITE(49108)))); }); !truthy(t79100) ? t79100 : Value(!truthy(({ const Value t79098 = tails2_42522; ({ const Value t79099[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t79098, NM(73), SITE(49109), t79099, uint32_t(1)); }); }))); }))) {
{
Value o_43513 = ({ const Value t79101 = high4_42523; ({ const Value t79102[] = {Value(function(w5261, "", 2, {}, 2))}; invoke(t79101, NM(132), SITE(49110), t79102, uint32_t(1)); }); }); const Value t79106 = listOf(({ double t79105 = ({ double t79103 = std::fabs(num(get(o_43513, NM(7), SITE(49111)))); (t79103 - Jmin(0.05, (num(get(o_43513, NM(61), SITE(49112))) * 0.5))); }); f5256(t79105, ({ Value t79104 = get(o_43513, NM(8), SITE(49113)); (num(t79104) - (num(get(o_43513, NM(61), SITE(49114))) * 0.45)); }), 1.0, undefined, V5_42515, len3_42474, E2_42459); })); Value x_43514 = element(t79106, 0.0); Value y_43515 = element(t79106, 1.0); Value z_43516 = element(t79106, 2.0);
(void)({ const Value t79107 = tails2_42522; ({ const Value t79108[] = {made(SHAPE(775), {TX(144), x_43514, y_43515, Value(Jmin(0.05, (num(get(o_43513, NM(61), SITE(49115))) * 0.5))), z_43516})}; invoke(t79107, NM(2), SITE(49116), t79108, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79109 = gl_42457; ({ const Value t79110[] = {TX(2743), ({ const Value t79111[] = {V5_42515}; construct(global(NM(205), SITE(49117)), t79111, uint32_t(1)); })}; invoke(t79109, NM(1889), SITE(49118), t79110, uint32_t(2)); }); }), tex2_42519, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42474) / 100.0)), Value((num(w_42472) / 100.0)), Value((h4_42473 / 100.0)), Value(!!truthy(get(E2_42459, NM(212), SITE(49119)))), Value(!!truthy(get(E2_42459, NM(393), SITE(49120)))), Value(!!truthy(crew3_42466)), Value((num(({ const Value t79117 = ({ const Value t79116 = get(E2_42459, NM(212), SITE(49121)); !truthy(t79116) ? t79116 : ({ Value t79115 = G.LONG_399; element(t79115, ({ Value t79113; t79113 = ({ const Value t79114 = more8_42463->v; if (t79114.none()) goto L79112; get(t79114, NM(1950), SITE(49122)); }); L79112: t79113; })); }); }); truthy(t79117) ? t79117 : Value(0.0); })) / 100.0)), hood_42494->v, lid6_42510, ({ const Value t79118 = body3_42460; ({ const Value t79119[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t79118, NM(16), SITE(49123), t79119, uint32_t(1)); }); }), ({ const Value t79121 = ({ const Value t79120 = trim2_42461->v; truthy(t79120) ? t79120 : body3_42460; }); ({ const Value t79122[] = {Value(function(w5263, "", 1, {}, 2))}; invoke(t79121, NM(16), SITE(49124), t79122, uint32_t(1)); }); }), tails2_42522, f5257(notef_42487, (-1.0), V5_42515, len3_42474, E2_42459), ({ const Value t79123 = get(side8_42458, NM(236), SITE(49125)); ({ const Value t79124[] = {Value(function(w5264, "", 1, {len3_42474}, 2))}; invoke(t79123, NM(16), SITE(49126), t79124, uint32_t(1)); }); }), feet4_42485, Value(function(w5265, "free", 0, {gl_42457, tex2_42519}, 2))});
}
// X 144222
double f5087(Value v_42541, double x_42533, double tw_42478, double kE_42480) { 
return ((x_42533 + (tw_42478 / 2.0)) + (num(v_42541) * kE_42480));
}
// f3 144522
Value w5137(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// m4 144922
Value f5224(Value p_43348, Value s2_43343) { 
return listed({Value((num(s2_43343) * num(element(p_43348, 0.0)))), element(p_43348, 1.0), element(p_43348, 2.0)});
}
Value w5224(const Call& c) { (void)c; const Value s2_43343 = c.fn->held_()[0]; return Value(f5224(c[0], s2_43343)); }
// rowsOf 145857
Value f5277(Value o_43599, double room9_43600) { if (missing(room9_43600)) room9_43600 = Jmin(364.0, (num(global(NM(9), SITE(49579))) - 76.0)); 


for (Walk t80015(listed({Value(14.0), Value(6.0)})); t80015.next();) { Value pad3_43617 = t80015.now();
{
Value c2_43618 = ({ Value t80016 = lengthOf(o_43599, SITE(49580)); f5282(t80016, f5280(o_43599, pad3_43617, room9_43600)); });
if (truthy(c2_43618)) {
return f5278(o_43599, c2_43618, Value(function(w5283, "", 0, {}, 2)));
}
}
}
Value top3_43604 = ({ const Value t80017 = o_43599; ({ const Value t80018[] = {Value(function(w5284, "", 1, {}, 2))}; invoke(t80017, NM(70), SITE(49581), t80018, uint32_t(1)); }); }); Value rest5_43605 = ({ const Value t80019 = o_43599; ({ const Value t80020[] = {Value(function(w5285, "", 1, {}, 2))}; invoke(t80019, NM(70), SITE(49582), t80020, uint32_t(1)); }); });
if (truthy(({ const Value t80021 = lengthOf(top3_43604, SITE(49583)); !truthy(t80021) ? t80021 : lengthOf(rest5_43605, SITE(49584)); }))) {
for (Walk t80022(listed({Value(14.0), Value(6.0)})); t80022.next();) { Value pad3_43621 = t80022.now();
{
Value c2_43622 = ({ Value t80023 = lengthOf(rest5_43605, SITE(49585)); f5282(t80023, f5280(rest5_43605, pad3_43621, room9_43600)); });
if (truthy(({ const Value t80024 = c2_43622; !truthy(t80024) ? t80024 : Value(less(c2_43622, lengthOf(top3_43604, SITE(49586)), 1)); }))) {
return ({ Value t80026 = ({ Arr* t80025 = array(2); spread(t80025, top3_43604); spread(t80025, rest5_43605); Value{t80025}; }); double t80027 = (num(c2_43622) * num(lengthOf(top3_43604, SITE(49587)))); f5278(t80026, Value(t80027), Value(function(w5286, "", 1, {top3_43604, c2_43622}, 2))); });
}
}
}
}
return ({ double t80028 = f5280(o_43599, Value(14.0), room9_43600); f5278(o_43599, Value(t80028), Value(function(w5287, "", 0, {}, 2))); });
}
// function 154426
Value w5375(const Call& c) { (void)c;   const Value x_44403 = c.fn->held_()[0]; const Value P15_44418 = c.fn->held_()[1];  const Value t81777 = listOf(c[0]); Value X_44442 = element(t81777, 0.0); Value Y_44443 = element(t81777, 1.0); Value n3_44444 = c[1]; 
return ({ const Value t81778 = x_44403; const Value t81779 = element(t81778, (truthy(n3_44444) ? TX(257) : TX(258))); ({ Arr* t81780 = array(1); spread(t81780, ({ const Value t81781[] = {X_44442, Value((num(Y_44443) - 0.5))}; call(P15_44418, undefined, t81781, uint32_t(2)); })); const Value t81780r = call(t81779, t81778, t81780->a, uint32_t(t81780->n)); keep(t81780); t81780r; }); });
}
// function 156287
Value w5424(const Call& c) { (void)c;     Value a2_44689 = c[0]; Value v_44690 = c[1]; 
return add(a2_44689, Value((num(v_44690) * num(v_44690))));
}
// function 164541
Value w5474(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45078 = c[0]; 
return ({ const Value t83003[] = {get(q2_45078, NM(91), SITE(51700))}; call(G.first2_5438, undefined, t83003, uint32_t(1)); });
}
// function 164676
Value w5485(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45136 = c.fn->held_()[0];  Value k_45143 = c[0]; 
return ({ const Value t83072[] = {L5_45136, k_45143}; call(G.of3_5449, undefined, t83072, uint32_t(2)); });
}
// function 164690
Value w5487(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45144 = c.fn->held_()[0]; Box* z_45155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45157 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45162 = c[0]; 
return ({ const Value t83093[] = {x_45144, q2_45162, z_45155->v, nz_45156->v, short2_45157->v}; call(G.wideOf2_5450, undefined, t83093, uint32_t(5)); });
}
// function 170746
Value w5623(const Call& c) { (void)c;   const Value d_45787 = c.fn->held_()[0];  Value g_45791 = c[0]; 
return Value(({ Value t84401 = get(g_45791, NM(1137), SITE(53097)); !equal(t84401, get(d_45787, NM(80), SITE(53098))); }));
}
// away3 172225
Value f5701(Value s2_46030, Value half6_46031, Value D11_45896, Value TRIPS_45918) { 
if ((!truthy(get(s2_46030, NM(2197), SITE(53636))) || ({ Value t84964 = ({ const Value t84962 = D11_45896; ({ const Value t84963[] = {s2_46030}; invoke(t84962, NM(1455), SITE(53637), t84963, uint32_t(1)); }); }); less(t84964, get(get(s2_46030, NM(2197), SITE(53638)), NM(81), SITE(53639)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_45918, Jmod(({ Value t84966 = get(s2_46030, NM(678), SITE(53640)); (num(t84966) - std::ceil(({ Value t84965 = get(get(s2_46030, NM(2197), SITE(53641)), NM(81), SITE(53642)); (num(t84965) / num(get(D11_45896, NM(2209), SITE(53643)))); }))); }), 4.0)), half6_46031);
}
Value w5701(const Call& c) { (void)c; const Value D11_45896 = c.fn->held_()[0]; const Value TRIPS_45918 = c.fn->held_()[1]; return Value(f5701(c[0], c[1], D11_45896, TRIPS_45918)); }
// entrants 172954
Value f5780(Value s2_46341, Value cls_46342) { Globals& G = *now_; 
Value n3_46343 = ({ const Value t85770 = ({ const Value t85768 = global(NM(50), SITE(54384)); ({ const Value t85769[] = {G.RIVALS_5773}; invoke(t85768, NM(112), SITE(54385), t85769, uint32_t(1)); }); }); ({ const Value t85771[] = {Value(function(w5781, "", 1, {cls_46342, s2_46341}, 2))}; invoke(t85770, NM(70), SITE(54386), t85771, uint32_t(1)); }); });
return ({ const Value t85776 = ({ Arr* t85772 = array(2); spread(t85772, n3_46343); spread(t85772, ({ const Value t85774 = ({ const Value t85773[] = {s2_46341, element(get(s2_46341, NM(2160), SITE(54387)), cls_46342)}; call(G.shuffle_5717, undefined, t85773, uint32_t(2)); }); ({ const Value t85775[] = {Value(function(w5782, "", 1, {}, 2))}; invoke(t85774, NM(16), SITE(54388), t85775, uint32_t(1)); }); })); Value{t85772}; }); ({ const Value t85777[] = {Value(0.0), Value(16.0)}; invoke(t85776, NM(74), SITE(54389), t85777, uint32_t(2)); }); });
}
// slow5 173136
Value f5813(Value part3_46439, double v_46440, Value c2_46404) { 
(void)({ const double t86213 = ({ double t86212 = Jmin(num(element(c2_46404, part3_46439)), 2.0); Jmax(t86212, (num(element(c2_46404, part3_46439)) - v_46440)); }); put(c2_46404, part3_46439, Value(t86213)); t86213; });
return undefined;
}
// function 174713
Value w5903(const Call& c) { (void)c;     Value x_46744 = c[0]; 
return get(x_46744, NM(116), SITE(55727));
}
// function 175169
Value w5928(const Call& c) { (void)c;     Value x_46879 = c[0]; 
return ({ const Value t87987 = regex(TX(3815), ""); ({ const Value t87988[] = {x_46879}; invoke(t87987, NM(72), SITE(56569), t87988, uint32_t(1)); }); });
}
// function 175473
Value w5980(const Call& c) { (void)c;   const Value can5_47020 = c.fn->held_()[0];  Value r4_47024 = c[0]; 
return Value(!equal(r4_47024, element(can5_47020, 0.0)));
}
// lying3 177476
Value f6110(Value id_47493, Value c2_47494, Value ACTS3_47495) { 
const Value t89680 = c2_47494; needObject(t89680); Value G22_47496 = get(t89680, NM(703), SITE(57888));
if (truthy(get(G22_47496, NM(461), SITE(57889)))) {
return null;
}
Value who3_47497 = get(c2_47494, NM(425), SITE(57890));
if ((equal(id_47493, TX(3005)) || equal(id_47493, TX(3006)))) {
return (equal(get(G22_47496, NM(83), SITE(57891)), TX(766)) ? f6117(c2_47494, id_47493) : f6111(c2_47494, id_47493));
}
if (truthy(({ const bool t89681 = equal(id_47493, TX(4239)); !t89681 ? Value(t89681) : ACTS3_47495; }))) {
return f6123(c2_47494, ACTS3_47495);
}
if (equal(id_47493, TX(4240))) {
return f6129(c2_47494);
}
if (truthy(({ const Value t89684 = ({ const Value t89683 = ({ const bool t89682 = !equal(get(G22_47496, NM(83), SITE(57892)), TX(766)); !t89682 ? Value(t89682) : get(G22_47496, NM(1933), SITE(57893)); }); !truthy(t89683) ? t89683 : Value((equal(id_47493, TX(1563)) || equal(id_47493, TX(3019)))); }); !truthy(t89684) ? t89684 : ACTS3_47495; }))) {
return f6136(c2_47494, id_47493, ACTS3_47495);
}
return null;
}
// function 177924
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47630 = c.fn->held_()[0];  Value p2_47693 = c[0]; 
(void)({ const Value t90071 = p2_47693; ({ const Value t90072[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4304)}; invoke(t90071, NM(61), SITE(58098), t90072, uint32_t(5)); }); });
{ double r4_47694 = 0.0;
for (; (r4_47694 < 4.0); (r4_47694 = (r4_47694 + 1.0))) {
{ double c2_47695 = 0.0;
for (; (c2_47695 < 6.0); (c2_47695 = (c2_47695 + 1.0))) {
{
double n3_47696 = ({ double t90075 = (r4_47694 * 6.0); (t90075 + c2_47695); }); double a2_47697 = (0.01 + (c2_47695 * 0.198)); double b_47698 = (0.5 - (r4_47694 * 0.163)); bool out10_47699 = equal(Value(n3_47696), ({ const Value t90076 = get(s2_47630, NM(137), SITE(58099)); !t90076.none() ? t90076 : Value(9.0); }));
(void)({ const Value t90077 = p2_47693; ({ const Value t90078[] = {Value(a2_47697), Value(b_47698), Value(0.186), Value(0.15), ({ const Value t90079 = p2_47693; ({ const Value t90080[] = {Value(0.0), Value(b_47698), Value(0.0), Value((b_47698 + 0.15)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(4306)})}; invoke(t90079, NM(127), SITE(58100), t90080, uint32_t(6)); }); })}; invoke(t90077, NM(61), SITE(58101), t90078, uint32_t(5)); }); });
(void)({ const Value t90081 = p2_47693; ({ const Value t90082[] = {Value((a2_47697 + 0.025)), Value((b_47698 + 0.075)), Value(0.136), Value(0.048), TX(4307), TX(4308), Value(0.005)}; invoke(t90081, NM(61), SITE(58102), t90082, uint32_t(7)); }); });
(void)({ const Value t90083 = p2_47693; ({ const Value t90084[] = {element(G.LABEL_6087, n3_47696), Value((a2_47697 + 0.093)), Value((b_47698 + 0.087)), Value((less(lengthOf(element(G.LABEL_6087, n3_47696), SITE(58103)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4309)}; invoke(t90083, NM(174), SITE(58104), t90084, uint32_t(5)); }); });
(void)({ const Value t90085 = p2_47693; ({ const Value t90086[] = {Value((a2_47697 + 0.093)), Value((b_47698 + 0.035)), Value(0.012), G.BRASS_6069}; invoke(t90085, NM(171), SITE(58105), t90086, uint32_t(4)); }); });
if (out10_47699) {
{
(void)({ const Value t90087 = p2_47693; ({ const Value t90088[] = {Value((a2_47697 - 0.006)), Value((b_47698 - 0.012)), Value(0.198), Value(0.03), TX(4310)}; invoke(t90087, NM(61), SITE(58106), t90088, uint32_t(5)); }); });
(void)({ const Value t90089 = p2_47693; ({ const Value t90090[] = {Value(a2_47697), Value((b_47698 + 0.138)), Value(0.186), Value(0.02), TX(4311), Value(0.0)}; invoke(t90089, NM(61), SITE(58107), t90090, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 179594
Value w6285(const Call& c) { (void)c;   const Value s2_48066 = c.fn->held_()[0];  Value p3_48123 = c[0]; 
(void)({ Value t91440 = ({ const Value t91439 = get(s2_48066, NM(2399), SITE(58806)); !t91439.none() ? t91439 : Value(0.0); }); f6006(p3_48123, t91440, made(SHAPE(1037), {get(s2_48066, NM(2445), SITE(58807))})); });
return undefined;
}
// function 179620
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48076 = c.fn->held_()[0];  Value p2_48137 = c[0]; 
(void)({ const Value t91479 = p2_48137; ({ const Value t91480[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4563)}; invoke(t91479, NM(61), SITE(58825), t91480, uint32_t(5)); }); });
(void)({ const Value t91481 = p2_48137; ({ const Value t91482[] = {TX(4564), Value(0.21), Value(0.185), Value(0.036), TX(4351)}; invoke(t91481, NM(174), SITE(58826), t91482, uint32_t(5)); }); });
{ double n3_48138 = 0.0;
for (; (n3_48138 < 6.0); (n3_48138 = (n3_48138 + 1.0))) {
{
double a2_48139 = (0.05 + (n3_48138 * 0.064));
(void)({ const Value t91484 = p2_48137; ({ const Value t91485[] = {Value(a2_48139), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6141, TX(4161), Value(0.006)}; invoke(t91484, NM(275), SITE(58827), t91485, uint32_t(7)); }); });
if (({ double t91486 = n3_48138; (t91486 < Jmin(6.0, num(get(H7_48076, NM(1508), SITE(58828))))); })) {
{
(void)({ const Value t91487 = p2_48137; ({ const Value t91488[] = {Value(a2_48139), Value(0.115), Value(0.018), Value(0.0), TX(1864), Value(0.006)}; invoke(t91487, NM(171), SITE(58829), t91488, uint32_t(6)); }); });
(void)({ const Value t91489 = p2_48137; ({ const Value t91490[] = {Value((a2_48139 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1900)}; invoke(t91489, NM(61), SITE(58830), t91490, uint32_t(5)); }); });
(void)({ const Value t91491 = p2_48137; ({ const Value t91492[] = {Value((a2_48139 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91493 = listed({TX(4205), TX(1938), TX(4541), TX(4565), TX(4566), TX(2643)}); element(t91493, n3_48138); }), Value(1.0), Value(0.005)}; invoke(t91491, NM(61), SITE(58831), t91492, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 179743
Value w6323(const Call& c) { (void)c;     Value p2_48183 = c[0]; 
return ({ const Value t91667 = p2_48183; ({ const Value t91668[] = {Value(0.0), Value(0.0), Value(function(w6324, "", 1, {}, 2))}; invoke(t91667, NM(664), SITE(58917), t91668, uint32_t(3)); }); });
}
// stops 180974
Value f6411(Value c2_48452, Value d_48453) { 
const Value t92350 = c2_48452; needObject(t92350); Value P15_48454 = get(t92350, NM(876), SITE(59296)); Value G22_48455 = get(t92350, NM(703), SITE(59297)); bool v_48456 = equal(get(d_48453, NM(152), SITE(59298)), TX(4685)); double dead2_48458 = 1.6; Value X_48459 = (v_48456 ? add(get(G22_48455, NM(166), SITE(59299)), Value(0.35)) : add(get(G22_48455, NM(186), SITE(59300)), Value(0.1))); double len3_48460 = 11.5;
return made(SHAPE(1058), {Value(len3_48460), listed({Value(0.6)}), Value((v_48456 ? dead2_48458 : (len3_48460 - 0.2))), (v_48456 ? listed({Value(7.0)}) : Value(array())), Value(function(w6414, "view", 1, {Value(v_48456), G22_48455, P15_48454}, 2)), (v_48456 ? Value(array()) : listed({listed({Value(7.6), TX(4644), TX(4712)})})), ({ Arr* t92351 = array(3); t92351->push(listed({Value(dead2_48458), TX(268), Value(5.0), Value(0.3)})); spread(t92351, (v_48456 ? Value(array()) : listed({listed({Value((dead2_48458 - 0.05)), TX(4709), Value(6.0), Value(0.4), Value((dead2_48458 + 0.9))}), listed({Value((dead2_48458 + 0.9)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((dead2_48458 + 0.91)), TX(4246), Value(2.0), Value(0.5)})}))); t92351->push(listed({Value(4.5), TX(1580)})); Value{t92351}; }), Value(function(w6415, "at", 1, {G22_48455, Value(v_48456), X_48459, P15_48454, Value(dead2_48458), d_48453}, 0))});
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// at 181041
Value w6436(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48520 = c.fn->held_()[0]; const Value X_48524 = c.fn->held_()[1]; const Value P15_48519 = c.fn->held_()[2]; const Value d_48518 = c.fn->held_()[3]; const double dies_48522 = num(c.fn->held_()[4]); const Value pitch_48525 = c.fn->held_()[5]; const double len3_48523 = num(c.fn->held_()[6]);  Value t_48528 = c[0]; 
double dx_48529 = f6434(t_48528); Value m3_48530 = ({ Value t92439 = listed({listed({Value(0.0), get(G22_48520, NM(186), SITE(59365)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48520, NM(186), SITE(59366))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(6.4), X_48524, TX(1442), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), X_48524, TX(1237), made(SHAPE(272), {Value((-1.0))})})}); f6108(t_48528, TX(3154), t92439, Value(object())); }); Value h4_48531 = ({ Value t92440 = listed({listed({Value(0.0), add(get(P15_48519, NM(595), SITE(59367)), Value(0.5)), TX(500)}), listed({Value(5.0), add(get(P15_48519, NM(595), SITE(59368)), Value(0.5)), TX(500)}), listed({Value(8.0), add(X_48524, Value(0.8)), TX(1375), made(SHAPE(181), {TX(4715)})})}); f6108(t_48528, TX(4644), t92440, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(h4_48531, NM(361), SITE(59369)), TX(1375))) {
{
(void)eraseName(h4_48531, NM(84));
}
}
return made(SHAPE(1060), {({ Obj* t92441 = object(8); t92441->put(NM(557), Value(dx_48529)); t92441->put(NM(362), Value(less(t_48528, Value(4.5), 0))); t92441->put(NM(374), Value((dx_48529 / num(get(get(G22_48520, NM(149), SITE(59370)), NM(61), SITE(59371)))))); t92441->put(NM(735), Value((dx_48529 / num(get(get(G22_48520, NM(149), SITE(59372)), NM(61), SITE(59373)))))); t92441->put(NM(723), Value(0.0)); copyInto(t92441, ({ const Value t92442[] = {d_48518}; call(G.low7_6217, undefined, t92442, uint32_t(1)); })); t92441->put(NM(98), Value(true)); t92441->put(NM(2437), Value((less(t_48528, Value(dies_48522), 0) ? (0.014 * std::sin((num(t_48528) * 60.0))) : 0.0))); Value{t92441}; }), ({ const Value t92443 = listed({(truthy(get(m3_48530, NM(1135), SITE(59374))) ? null : m3_48530), h4_48531}); ({ const Value t92444[] = {global(NM(332), SITE(59375))}; invoke(t92443, NM(70), SITE(59376), t92444, uint32_t(1)); }); }), listed({({ const Value t92445[] = {d_48518, G22_48520, pitch_48525, Value(dx_48529), Value(0.0), made(SHAPE(1066), {Value((0.9 * (1.0 - num(({ const Value t92446[] = {t_48528, Value(4.0), Value(10.0)}; call(G.S37_6195, undefined, t92446, uint32_t(3)); })))))})}; call(G.ghost_6220, undefined, t92445, uint32_t(6)); })}), Value(function(w6437, "fx", 2, {G22_48520, t_48528, Value(len3_48523), Value(dx_48529)}, 2)), listed({Value(function(w6438, "", 1, {h4_48531}, 2))})});
}
// view 181101
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48595 = c.fn->held_()[0];  Value t_48604 = c[0]; 
return listed({({ const Value t92558[] = {add(get(P15_48595, NM(186), SITE(59455)), Value(0.6)), Value((num(get(P15_48595, NM(186), SITE(59456))) - 0.1)), ({ const Value t92559[] = {t_48604, Value(1.0), Value(3.0)}; call(G.S37_6195, undefined, t92559, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92558, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 181129
Value w6469(const Call& c) { Globals& G = *now_; (void)c;   const double half__48629 = num(c.fn->held_()[0]); const Value P15_48625 = c.fn->held_()[1]; const Value X_48627 = c.fn->held_()[2]; const double hit3_48628 = num(c.fn->held_()[3]);  Value t_48634 = c[0]; 
double dx_48635 = f6467(t_48634, hit3_48628); bool second4_48636 = less(t_48634, Value(half__48629), 1); double s2_48637 = (num(t_48634) - half__48629); Value up6_48638 = (second4_48636 ? ({ const Value t92615[] = {Value(s2_48637), Value(2.2), Value(4.2)}; call(G.S37_6195, undefined, t92615, uint32_t(3)); }) : Value(0.0)); bool off3_48639 = (s2_48637 > 3.8); Value lx2_48640 = (second4_48636 ? ({ Value t92619 = ({ const Value t92616[] = {add(get(P15_48625, NM(595), SITE(59509)), Value(2.4)), add(X_48627, Value(1.72)), ({ const Value t92617[] = {Value(s2_48637), Value(0.0), Value(2.0)}; call(G.S37_6195, undefined, t92617, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92616, uint32_t(3)); }); add(t92619, Value((num(({ const Value t92618[] = {Value(s2_48637), Value(4.8), Value(7.0)}; call(G.S37_6195, undefined, t92618, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48641 = Value(array());
if (!second4_48636) {
{
if (less(t_48634, Value(3.8), 1)) {
(void)({ const Value t92620 = M7_48641; ({ const Value t92621[] = {({ Obj* t92622 = object(3); copyInto(t92622, ({ Value t92623 = listed({listed({Value(0.0), Value((num(X_48627) - 3.0)), TX(500)}), listed({Value(5.6), Value((num(X_48627) - 3.0)), TX(1413)}), listed({Value(6.6), Value((num(X_48627) - 3.0)), TX(4243)})}); f6108(t_48634, TX(4728), t92623, Value(object())); })); t92622->put(NM(8), Value(0.0)); t92622->put(NM(370), Value((less(t_48634, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92622}; })}; invoke(t92620, NM(2), SITE(59510), t92621, uint32_t(1)); }); });
}
(void)({ const Value t92624 = M7_48641; ({ const Value t92625[] = {({ Value t92626 = listed({listed({Value(0.0), add(X_48627, Value(1.5)), TX(500)}), listed({Value(2.2), add(X_48627, Value(1.5)), TX(1382)}), listed({Value(4.2), add(X_48627, Value(1.5)), TX(500)}), listed({Value(5.4), add(X_48627, Value(1.3)), TX(1209)})}); f6108(t_48634, TX(4729), t92626, made(SHAPE(272), {Value((-1.0))})); })}; invoke(t92624, NM(2), SITE(59511), t92625, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92627 = M7_48641; ({ const Value t92628[] = {made(SHAPE(1077), {TX(4729), Value((num(get(P15_48625, NM(186), SITE(59512))) - 1.9)), Value(1.0), TX(1234), t_48634}), made(SHAPE(1077), {TX(4728), Value((num(get(P15_48625, NM(186), SITE(59513))) - 1.2)), Value((-1.0)), TX(1235), t_48634}), made(SHAPE(1077), {TX(3636), Value((num(get(P15_48625, NM(186), SITE(59514))) - 2.8)), Value(1.0), TX(1235), add(t_48634, Value(1.0))}), made(SHAPE(1081), {TX(3051), add(lx2_48640, Value(1.25)), Value((-1.0)), TX(2385), t_48634, Value(0.72), Value(1.0), TX(4730)})}; invoke(t92627, NM(2), SITE(59515), t92628, uint32_t(4)); }); });
}
}
return made(SHAPE(1082), {Value(1.0), made(SHAPE(1083), {Value(dx_48635)}), M7_48641, listed({Value(function(w6470, "", 1, {X_48627, Value(dx_48635), t_48634, Value(off3_48639)}, 2))}), made(SHAPE(8), {up6_48638}), listed({Value(function(w6472, "", 1, {P15_48625, t_48634}, 2))}), listed({Value(function(w6473, "", 1, {Value(second4_48636), lx2_48640, t_48634, up6_48638, Value(off3_48639), P15_48625}, 2))}), Value(function(w6479, "fx", 2, {t_48634, Value(hit3_48628), X_48627}, 2))});
}
// function 181382
Value w6533(const Call& c) { (void)c;   const double dy_48819 = num(c.fn->held_()[0]); const Value run9_48824 = c.fn->held_()[1]; const Value G22_48809 = c.fn->held_()[2]; const Value drip2_48818 = c.fn->held_()[3]; const Value deep4_48826 = c.fn->held_()[4]; const Value lit8_48827 = c.fn->held_()[5];  Value p_48843 = c[0]; 
for (Walk t93005(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93005.next();) { const Value t93006 = listOf(t93005.now()); Value dx_48844 = element(t93006, 0.0); Value l_48845 = element(t93006, 1.0); Value w_48846 = element(t93006, 2.0);
{
double y_48847 = (dy_48819 - ({ double t93007 = (num(l_48845) * num(run9_48824)); (t93007 * (truthy(get(G22_48809, NM(461), SITE(59785))) ? 0.36 : 1.0)); }));
(void)({ const Value t93008 = p_48843; ({ const Value t93009[] = {listed({listed({add(drip2_48818, dx_48844), Value(dy_48819)}), listed({add(drip2_48818, dx_48844), Value(y_48847)})}), deep4_48826, w_48846}; invoke(t93008, NM(117), SITE(59786), t93009, uint32_t(3)); }); });
(void)({ const Value t93010 = p_48843; ({ const Value t93011[] = {add(drip2_48818, dx_48844), Value(y_48847), Value((num(w_48846) * 0.95)), deep4_48826, Value(0.0)}; invoke(t93010, NM(171), SITE(59787), t93011, uint32_t(5)); }); });
(void)({ const Value t93012 = p_48843; ({ const Value t93013[] = {Value(({ Value t93014 = add(drip2_48818, dx_48844); (num(t93014) - (num(w_48846) * 0.3)); })), Value((y_48847 + (num(w_48846) * 0.2))), Value((num(w_48846) * 0.3)), lit8_48827, Value(0.0)}; invoke(t93012, NM(171), SITE(59788), t93013, uint32_t(5)); }); });
}
}
return undefined;
}
// at 181766
Value w6617(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49173 = c.fn->held_()[0]; const double mx_49176 = num(c.fn->held_()[1]); const double wx_49177 = num(c.fn->held_()[2]); const double wy_49178 = num(c.fn->held_()[3]); const bool cage_49179 = truthy(c.fn->held_()[4]);  Value t_49180 = c[0]; 
Value arc2_49181 = ({ const Value t93624 = ({ const Value t93622[] = {t_49180, Value(0.5), Value(1.5)}; call(G.on9_6254, undefined, t93622, uint32_t(3)); }); truthy(t93624) ? t93624 : ({ const Value t93623[] = {t_49180, Value(1.8), Value(3.0)}; call(G.on9_6254, undefined, t93623, uint32_t(3)); }); }); double f3_49182 = (truthy(arc2_49181) ? (0.55 + (0.45 * std::fabs(({ double t93625 = std::sin((num(t_49180) * 91.0)); (t93625 * std::sin(((num(t_49180) * 57.0) + 1.0))); })))) : 0.0); Value m3_49183 = ({ Value t93626 = get(c2_49173, NM(425), SITE(60115)); Value t93627 = listed({listed({Value(0.0), Value(mx_49176), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.2), Value(mx_49176), TX(2327), made(SHAPE(181), {TX(4241)})}), listed({Value(4.1), Value(mx_49176), TX(4243)})}); f6108(t_49180, t93626, t93627, made(SHAPE(272), {Value(1.0)})); });
if (less(t_49180, Value(3.2), 0)) {
(void)f6109(m3_49183, Value((wx_49177 - 0.16)), Value(((wy_49178 + 0.02) + (0.012 * std::sin((num(t_49180) * 21.0))))), undefined);
} else {
(void)f6109(m3_49183, Value((wx_49177 - 0.14)), Value(((wy_49178 + 0.03) + (0.04 * num(({ const Value t93628[] = {Value(Jmin(num(t_49180), 4.1)), Value(3.27)}; call(G.swing2_6030, undefined, t93628, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1138), {made(SHAPE(1139), {Value(1.0), ({ const Value t93629[] = {Value((num(t_49180) / 3.0))}; call(G.clamp51_6250, undefined, t93629, uint32_t(1)); }), Value(cage_49179), Value(f3_49182)}), listed({m3_49183}), made(SHAPE(1140), {Value(wx_49177), Value(wy_49178), Value(f3_49182)}), Value(function(w6618, "fx", 3, {arc2_49181, Value(wx_49177), Value(wy_49178), t_49180}, 2))});
}
// function 181865
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49275 = num(c.fn->held_()[0]); const double y02_49261 = num(c.fn->held_()[1]); const double y12_49262 = num(c.fn->held_()[2]); const Value t_49268 = c.fn->held_()[3]; const Value y_49273 = c.fn->held_()[4]; const double F6_49259 = num(c.fn->held_()[5]);  Value p2_49279 = c[0]; 
return ({ const Value t93773[] = {p2_49279, Value((num((truthy(jack2_49275) ? ({ const Value t93774[] = {Value(y02_49261), Value(y12_49262), ({ const Value t93775[] = {t_49268, Value(7.9), Value(8.4)}; call(G.S39_6253, undefined, t93775, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93774, uint32_t(3)); }) : y_49273)) - F6_49259))}; call(G.boxjack_2433, undefined, t93773, uint32_t(2)); });
}
// function 184174
Value w6673(const Call& c) { (void)c;     Value q2_49445 = c[0]; 
return element(q2_49445, 1.0);
}
// home 184497
Value f6720(Value c2_49631, Value d_49632) { Globals& G = *now_; 
const Value t94450 = c2_49631; needObject(t94450); Value P15_49633 = get(t94450, NM(876), SITE(60732)); Value G22_49634 = get(t94450, NM(703), SITE(60733)); bool first4_49635 = equal(get(d_49632, NM(83), SITE(60734)), TX(4896)); Value a2_49636 = ({ const Value t94451[] = {P15_49633, Value(1.7)}; call(G.spot6_6371, undefined, t94451, uint32_t(2)); }); double stop2_49637 = 3.2; double len3_49638 = 6.6; Value small11_49640 = ({ const Value t94452 = get(G22_49634, NM(461), SITE(60735)); truthy(t94452) ? t94452 : Value(equal(get(G22_49634, NM(83), SITE(60736)), TX(772))); }); Value who3_49641 = (first4_49635 ? listed({listed({TX(3158), Value(0.0)})}) : G.crew2_6370);
return made(SHAPE(1072), {Value(len3_49638), listed({Value(0.62)}), Value(4.1), Value(function(w6722, "view", 1, {G22_49634, a2_49636}, 2)), Value(array()), (first4_49635 ? listed({listed({Value(1.0), TX(1419), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4897), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4897), Value((-1.0)), Value(0.3)})})), Value(function(w6723, "at", 1, {G22_49634, small11_49640, who3_49641, a2_49636, d_49632, Value(first4_49635), Value(stop2_49637)}, 0))});
}
Value w6720(const Call& c) { (void)c;  return Value(f6720(c[0], c[1])); }
// function 197574
Value w6911(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97557 = G.tour_7080; ({ const Value t97558[] = {t_50377->v}; invoke(t97557, NM(451), SITE(63936), t97558, uint32_t(1)); }); });
}
// begin3 197753
static Sleeper g6923(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97615 = c[0]; if (t97615.undef()) t97615 = Value(true); Value sound_50399 = t97615; 
if (truthy(get(G.S43_6763, NM(2547), SITE(63987)))) {
co_return undefined;
}
(void)({ const bool t97616 = true; set(G.S43_6763, NM(2547), Value(t97616), SITE(63988)); t97616; });
(void)({ const bool t97618 = true; set(({ const Value t97617[] = {TX(5365)}; call(G.__6736, undefined, t97617, uint32_t(1)); }), NM(1158), Value(t97618), SITE(63989)); t97618; });
(void)({ const Value t97619 = get(G.body2_6737, NM(18), SITE(63990)); ({ const Value t97620[] = {TX(3560)}; invoke(t97619, NM(2582), SITE(63991), t97620, uint32_t(1)); }); });
(void)({ const Value t97621 = G.host4_6744; ({ const Value t97622[] = {TX(5367), made(SHAPE(119), {Value(false)})}; invoke(t97621, NM(2528), SITE(63992), t97622, uint32_t(2)); }); });
if (truthy(get(G.host4_6744, NM(2205), SITE(63993)))) {
(void)({ const Value t97623 = G.host4_6744; ({ const Value t97624[] = {Value(false)}; invoke(t97623, NM(1568), SITE(63994), t97624, uint32_t(1)); }); });
} else {
if (truthy(sound_50399)) {
{
(void)(co_await Wait{({ const Value t97625 = G.host4_6744; invoke(t97625, NM(2650), SITE(63995), nullptr, uint32_t(0)); })});
(void)({ const bool t97626 = true; set(G.pa_6745, NM(1306), Value(t97626), SITE(63996)); t97626; });
(void)({ const Value t97628 = ({ const Value t97627 = G.stand8_6746; invoke(t97627, NM(818), SITE(63997), nullptr, uint32_t(0)); }); ({ const Value t97629[] = {G.sets_8450}; invoke(t97628, NM(1332), SITE(63998), t97629, uint32_t(1)); }); });
}
}
}
{ bool t97632 = false; Value t97631; try {
(void)({ Value t97638 = G.S43_6763; ({ const Value t97637 = (co_await Wait{({ Value t97634; t97634 = ({ const Value t97635 = get(global(NM(2651), SITE(63999)), NM(2652), SITE(64000)); if (t97635.none()) goto L97633; ({ const Value t97636[] = {TX(396)}; invoke(t97635, NM(2653), SITE(64001), t97636, uint32_t(1)); }); }); L97633: t97634; })}); set(t97638, NM(1184), t97637, SITE(64002)); t97637; }); });
}
 catch (Thrown& t97630) { t97632 = true; t97631 = t97630.v; } if (t97632) { 
} }
co_return undefined;
}
Value w6923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dynoGrid 114
Value w6957(const Call& c) { (void)c;     Value idle5_50437 = c[0]; Value redline_50438 = c[1]; Value t97696 = c[2]; if (t97696.undef()) t97696 = Value(1.0); Value limiter_50439 = t97696; Value t97697 = c[3]; if (t97697.undef()) t97697 = Value(22.0); Value n3_50440 = t97697; 
double a2_50441 = ({ double t97698 = (num(idle5_50437) * 1.3); Jmax(t97698, (num(redline_50438) * 0.2)); }); double b_50442 = (num(redline_50438) * Jmax(1.0, Jmin(num(limiter_50439), 1.2)));
return ({ const Value t97699 = global(NM(122), SITE(64059)); ({ const Value t97700[] = {made(SHAPE(6), {n3_50440}), Value(function(w6958, "", 2, {Value(a2_50441), Value(b_50442), n3_50440}, 2))}; invoke(t97699, NM(123), SITE(64060), t97700, uint32_t(2)); }); });
}
// function 819
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50705 = c.fn->held_()[0]; const Value fz_50716 = c.fn->held_()[1];  const Value t98482 = listOf(c[0]); Value name_50723 = element(t98482, 0.0); Value text2_50724 = element(t98482, 1.0); Value unit5_50725 = element(t98482, 2.0); Value most2_50726 = element(t98482, 4.0); 
(void)({ const Value t98484 = ({ const Value t98483[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98483, uint32_t(2)); }); set(x_50705, NM(26), t98484, SITE(64830)); t98484; });
Value a2_50727 = get(({ const Value t98485 = x_50705; ({ const Value t98486[] = {name_50723}; invoke(t98485, NM(28), SITE(64831), t98486, uint32_t(1)); }); }), NM(29), SITE(64832));
(void)({ const Value t98488 = ({ const Value t98487[] = {fz_50716, Value(600.0)}; call(G.F_31, undefined, t98487, uint32_t(2)); }); set(x_50705, NM(26), t98488, SITE(64833)); t98488; });
Value b_50728 = get(({ const Value t98489 = x_50705; ({ const Value t98490[] = {Value(toStr(({ const Value t98491 = most2_50726; !t98491.none() ? t98491 : text2_50724; })))}; invoke(t98489, NM(28), SITE(64834), t98490, uint32_t(1)); }); }), NM(29), SITE(64835));
(void)({ const Value t98493 = ({ const Value t98492[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98492, uint32_t(2)); }); set(x_50705, NM(26), t98493, SITE(64836)); t98493; });
return Value(Jmax(num(a2_50727), num(add(b_50728, (truthy(unit5_50725) ? add(Value(4.0), get(({ const Value t98494 = x_50705; ({ const Value t98495[] = {unit5_50725}; invoke(t98494, NM(28), SITE(64837), t98495, uint32_t(1)); }); }), NM(29), SITE(64838))) : Value(0.0))))));
}
// pick7 1540
Value f7161(Value e_51301, Value t_51302, double n3_51287, Value skip_51283, Value from4_51286) { 
Value l2_51303 = Value(array());
{ double i_51304 = 0.0;
for (; (i_51304 <= n3_51287); (i_51304 = (i_51304 + 1.0))) {
if (((!truthy(({ const Value t99610 = skip_51283; !truthy(t99610) ? t99610 : Value((i_51304 == n3_51287)); })) && less(Value((i_51304 * 10.0)), from4_51286, 3)) && (less(Value((i_51304 * 10.0)), t_51302, 2) ? (Jmod(((i_51304 * 10.0) - num(from4_51286)), num(e_51301)) == 0.0) : (({ double t99611 = ((i_51304 * 10.0) - num(t_51302)); Jmod(t99611, (2.0 * num(e_51301))); }) == 0.0)))) {
(void)({ const Value t99612 = l2_51303; ({ const Value t99613[] = {Value(i_51304)}; invoke(t99612, NM(2), SITE(65831), t99613, uint32_t(1)); }); });
}
} }
return l2_51303;
}
// back 2716
Value w7253(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_51925 = c[0]; Value S44_51926 = c[1]; Value D11_51927 = c[2]; 
Value W9_51928 = TX(4408); Value st6_51929 = made(SHAPE(1321), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_51930 = TX(5925);
(void)({ const Value t101328 = p_51925; ({ const Value t101329[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101330 = p_51925; ({ const Value t101331[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101330, NM(335), SITE(66837), t101331, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101328, NM(581), SITE(66838), t101329, uint32_t(5)); }); });
(void)({ const Value t101332 = p_51925; ({ const Value t101333[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101332, NM(581), SITE(66839), t101333, uint32_t(5)); }); });
for (Walk t101334(listed({Value((-1.0)), Value(1.0)})); t101334.next();) { Value k_51931 = t101334.now();
{
Value T6_51932 = listed({Value((num(k_51931) * 66.0)), Value((-58.0)), Value((num(k_51931) * 104.0)), Value((-46.0)), Value((num(k_51931) * 166.0)), Value(24.0), Value((num(k_51931) * 166.0)), Value(46.0), Value((num(k_51931) * 126.0)), Value(66.0), Value((num(k_51931) * 66.0)), Value(72.0), Value((num(k_51931) * 10.0)), Value(60.0), Value((num(k_51931) * 4.0)), Value(6.0), Value((num(k_51931) * 10.0)), Value((-46.0))});
(void)({ const Value t101335 = p_51925; ({ const Value t101336[] = {T6_51932, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(652), Value(5.0)}; invoke(t101335, NM(581), SITE(66840), t101336, uint32_t(5)); }); });
(void)({ const Value t101337 = p_51925; ({ const Value t101338[] = {T6_51932, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101337, NM(581), SITE(66841), t101338, uint32_t(5)); }); });
(void)({ const Value t101339 = p_51925; ({ const Value t101340[] = {Value((num(k_51931) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101339, NM(349), SITE(66842), t101340, uint32_t(4)); }); });
(void)({ const Value t101341 = p_51925; ({ const Value t101342[] = {Value((num(k_51931) * 66.0)), Value(6.0), Value(55.4), TX(672), TX(5928)}; invoke(t101341, NM(914), SITE(66843), t101342, uint32_t(5)); }); });
(void)({ const Value t101343 = p_51925; ({ const Value t101344[] = {Value((num(k_51931) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_51930}; invoke(t101343, NM(48), SITE(66844), t101344, uint32_t(5)); }); });
}
}
(void)({ const Value t101345 = p_51925; ({ const Value t101346[] = {S44_51926, Value(53.0), made(SHAPE(1295), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_51928, W9_51928, W9_51928}), TX(5929)})}; invoke(t101345, NM(2733), SITE(66845), t101346, uint32_t(3)); }); });
(void)({ const Value t101347 = p_51925; ({ const Value t101348[] = {S44_51926, get(S44_51926, NM(24), SITE(66846)), get(S44_51926, NM(130), SITE(66847)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101347, NM(1112), SITE(66848), t101348, uint32_t(6)); }); });
(void)({ const Value t101349 = p_51925; ({ const Value t101350[] = {S44_51926, Value(37.0), Value(9.6), W9_51928, made(SHAPE(1296), {st6_51929, TX(5547)})}; invoke(t101349, NM(2734), SITE(66849), t101350, uint32_t(5)); }); });
(void)({ const Value t101351 = p_51925; ({ const Value t101352[] = {add(TX(5584), get(S44_51926, NM(2735), SITE(66850))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1299), {Value(46.0)})}; invoke(t101351, NM(440), SITE(66851), t101352, uint32_t(6)); }); });
(void)({ const Value t101353[] = {p_51925, Value(66.0), Value(6.0), Value(53.0), f7153(D11_51927, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101354 = object(2); copyInto(t101354, st6_51929); t101354->put(NM(4), Value(0.62)); Value{t101354}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51246, undefined, t101353, uint32_t(6)); });
(void)({ const Value t101355 = p_51925; ({ const Value t101356[] = {get(U2_51227, NM(126), SITE(66852)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101355, NM(440), SITE(66853), t101356, uint32_t(5)); }); });
for (Walk t101357(listed({Value((-1.0)), Value(1.0)})); t101357.next();) { Value k_51933 = t101357.now();
(void)({ const Value t101358 = p_51925; ({ const Value t101359[] = {Value(((num(k_51933) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101358, NM(154), SITE(66854), t101359, uint32_t(8)); }); });
}
(void)({ const Value t101360 = get(self, NM(1253), SITE(66855)); ({ const Value t101361[] = {Value(function(w7254, "", 2, {clk2_51216, p_51925, W9_51928}, 2))}; invoke(t101360, NM(21), SITE(66856), t101361, uint32_t(1)); }); });
return undefined;
}
// back 3013
Value w7277(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_52109 = c[0]; Value S44_52110 = c[1]; Value D11_52111 = c[2]; 
Value W9_52112 = TX(5772); Value st6_52113 = made(SHAPE(1269), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t101793 = p_52109; ({ const Value t101794[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t101795 = p_52109; ({ const Value t101796[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(6009), TX(6010), TX(6011)}; invoke(t101795, NM(335), SITE(67107), t101796, uint32_t(7)); }); }), TX(6012), Value(1.4)}; invoke(t101793, NM(581), SITE(67108), t101794, uint32_t(5)); }); });
{ double i_52114 = 0.0;
for (; (i_52114 < 60.0); (i_52114 = (i_52114 + 1.0))) {
(void)({ const Value t101798 = p_52109; ({ const Value t101799[] = {TX(6013), Value(0.7), Value(((-180.0) + Jmod((i_52114 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_52114 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_52114 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_52114 * 37.0), 14.0)))}; invoke(t101798, NM(49), SITE(67109), t101799, uint32_t(6)); }); });
} }
(void)({ const Value t101800 = p_52109; ({ const Value t101801[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5544), TX(6014), Value(1.0)}; invoke(t101800, NM(581), SITE(67110), t101801, uint32_t(5)); }); });
for (Walk t101802(({ Arr* t101804 = array(3); t101804->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t101804->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t101804, ({ const Value t101805 = get(self, NM(1253), SITE(67111)); ({ const Value t101806[] = {Value(function(w7278, "", 1, {}, 2))}; invoke(t101805, NM(16), SITE(67112), t101806, uint32_t(1)); }); })); Value{t101804}; })); t101802.next();) { const Value t101803 = listOf(t101802.now()); Value x_52116 = element(t101803, 0.0); Value y_52117 = element(t101803, 1.0); Value r4_52118 = element(t101803, 2.0);
{
(void)({ const Value t101807 = p_52109; ({ const Value t101808[] = {x_52116, y_52117, r4_52118, Value(1.4), TX(6015)}; invoke(t101807, NM(48), SITE(67113), t101808, uint32_t(5)); }); });
(void)({ const Value t101809 = p_52109; ({ const Value t101810[] = {x_52116, y_52117, Value((num(r4_52118) - 1.0)), TX(5685)}; invoke(t101809, NM(349), SITE(67114), t101810, uint32_t(4)); }); });
}
}
(void)({ const Value t101811 = p_52109; ({ const Value t101812[] = {S44_52110, get(S44_52110, NM(24), SITE(67115)), get(S44_52110, NM(130), SITE(67116)), Value(52.4), Value(4.0), TX(5951)}; invoke(t101811, NM(1112), SITE(67117), t101812, uint32_t(6)); }); });
(void)({ const Value t101813 = p_52109; ({ const Value t101814[] = {S44_52110, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52112, W9_52112, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101813, NM(2733), SITE(67118), t101814, uint32_t(3)); }); });
(void)({ const Value t101815 = p_52109; ({ const Value t101816[] = {S44_52110, Value(40.0), Value(10.6), W9_52112, made(SHAPE(1296), {st6_52113, TX(5795)})}; invoke(t101815, NM(2734), SITE(67119), t101816, uint32_t(5)); }); });
(void)({ const Value t101817 = p_52109; ({ const Value t101818[] = {add(add(TX(5534), get(S44_52110, NM(2735), SITE(67120))), TX(5953)), Value(58.0), Value(22.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101817, NM(440), SITE(67121), t101818, uint32_t(6)); }); });
(void)({ const Value t101819[] = {p_52109, Value((-58.0)), Value(4.0), Value(55.0), f7153(D11_52111, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st6_52113, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_51246, undefined, t101819, uint32_t(6)); });
(void)({ const Value t101820 = p_52109; ({ const Value t101821[] = {get(U2_51227, NM(126), SITE(67122)), Value((-58.0)), Value(22.0), Value(6.4), TX(5950)}; invoke(t101820, NM(440), SITE(67123), t101821, uint32_t(5)); }); });
for (Walk t101822(({ const Value t101825 = get(self, NM(1253), SITE(67124)); invoke(t101825, NM(71), SITE(67125), nullptr, uint32_t(0)); })); t101822.next();) { const Value t101823 = listOf(t101822.now()); Value i_52119 = element(t101823, 0.0); const Value t101824 = listOf(element(t101823, 1.0)); Value X_52120 = element(t101824, 0.0); Value y_52121 = element(t101824, 1.0); Value n3_52122 = element(t101824, 2.0); Value a2_52123 = element(t101824, 3.0); Value b_52124 = element(t101824, 4.0); Value r4_52125 = element(t101824, 5.0);
{
double f3_52126 = (num(r4_52125) / 26.0);
{ double k_52127 = 0.0;
for (; (k_52127 <= 8.0); (k_52127 = (k_52127 + 1.0))) {
{
Value w_52128 = ({ const Value t101827[] = {Value(((-120.0) + (30.0 * k_52127)))}; call(clk2_51216, undefined, t101827, uint32_t(1)); }); double c2_52129 = std::cos(num(w_52128)); double s2_52130 = std::sin(num(w_52128)); bool q2_52131 = (Jmod(k_52127, 4.0) == 0.0);
(void)({ const Value t101828 = p_52109; ({ const Value t101829[] = {((less(i_52119, Value(2.0), 0) ? (k_52127 == 8.0) : (equal(i_52119, Value(4.0)) && (k_52127 == 0.0))) ? TX(5954) : W9_52112), Value((q2_52131 ? 1.9 : 1.0)), add(X_52120, Value((c2_52129 * num(r4_52125)))), add(y_52121, Value((s2_52130 * num(r4_52125)))), add(X_52120, Value(((c2_52129 * (q2_52131 ? 20.0 : 22.6)) * f3_52126))), add(y_52121, Value(((s2_52130 * (q2_52131 ? 20.0 : 22.6)) * f3_52126)))}; invoke(t101828, NM(49), SITE(67126), t101829, uint32_t(6)); }); });
}
} }
if (truthy(n3_52122)) {
{
(void)({ const Value t101830 = p_52109; ({ const Value t101831[] = {a2_52123, Value((num(X_52120) - (14.0 * f3_52126))), add(y_52121, Value((14.0 * f3_52126))), Value(6.0), W9_52112, ({ Obj* t101832 = object(2); copyInto(t101832, st6_52113); t101832->put(NM(1960), Value((16.0 * f3_52126))); Value{t101832}; })}; invoke(t101830, NM(2732), SITE(67127), t101831, uint32_t(6)); }); });
(void)({ const Value t101833 = p_52109; ({ const Value t101834[] = {b_52124, add(X_52120, Value((14.0 * f3_52126))), add(y_52121, Value((14.0 * f3_52126))), Value(6.0), W9_52112, ({ Obj* t101835 = object(2); copyInto(t101835, st6_52113); t101835->put(NM(1960), Value((16.0 * f3_52126))); Value{t101835}; })}; invoke(t101833, NM(2732), SITE(67128), t101834, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101836 = p_52109; ({ const Value t101837[] = {a2_52123, Value((num(X_52120) - 10.0)), add(y_52121, Value(8.0)), Value(6.4), W9_52112, made(SHAPE(185), {Value(5.0)})}; invoke(t101836, NM(440), SITE(67129), t101837, uint32_t(6)); }); });
(void)({ const Value t101838 = p_52109; ({ const Value t101839[] = {b_52124, add(X_52120, Value(10.0)), add(y_52121, Value(8.0)), Value(6.4), W9_52112, made(SHAPE(185), {Value(5.0)})}; invoke(t101838, NM(440), SITE(67130), t101839, uint32_t(6)); }); });
}
}
(void)({ const Value t101840 = p_52109; ({ const Value t101841[] = {({ const Value t101842 = n3_52122; truthy(t101842) ? t101842 : TX(5491); }), X_52120, add(y_52121, Value((21.5 * f3_52126))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101840, NM(440), SITE(67131), t101841, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3072
Value w7282(const Call& c) { (void)c;     Value r4_52152 = c[0]; 
return Value((std::ceil(((num(r4_52152) * 1.1) / 1000.0)) * 1000.0));
}
// max 3471
Value w7322(const Call& c) { (void)c;     Value r4_52414 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52414) * 1.1) / 1000.0)) * 1000.0)));
}
// function 3562
Value w7332(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52493 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52498 = c.fn->held_()[3]; const Value hub2_52499 = c.fn->held_()[4];  Value f3_52500 = c[0]; Value i_52501 = c[1]; 
const Value t102656 = listOf(element(get(self, NM(1253), SITE(67599)), i_52501)); Value X_52502 = element(t102656, 0.0); Value y_52503 = element(t102656, 1.0); Value d_52504 = element(t102656, 2.0);
(void)({ const Value t102657 = p_52493; ({ const Value t102658[] = {X_52502, y_52503, ({ const Value t102659[] = {Value((num(d_52504) * (90.0 - (96.0 * num(({ const Value t102660[] = {f3_52500, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102660, uint32_t(3)); }))))))}; call(clk2_51216, undefined, t102659, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52498, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102657, NM(1512), SITE(67600), t102658, uint32_t(9)); }); });
(void)({ const Value t102661 = p_52493; ({ const Value t102662[] = {X_52502, y_52503, Value(7.0), hub2_52499}; invoke(t102661, NM(349), SITE(67601), t102662, uint32_t(4)); }); });
return undefined;
}
// oil 4365
Value w7354(const Call& c) { (void)c;     Value p_52595 = c[0]; Value x_52596 = c[1]; Value y_52597 = c[2]; Value h4_52598 = c[3]; Value c2_52599 = c[4]; Value w_52600 = c[5]; 
double q2_52601 = (num(h4_52598) / 2.0);
(void)({ const Value t102934 = p_52595; ({ const Value t102935[] = {c2_52599, w_52600, Value((num(x_52596) - q2_52601)), Value((num(y_52597) - (q2_52601 * 0.3))), Value((num(x_52596) - (q2_52601 * 0.6))), Value((num(y_52597) - (q2_52601 * 0.1))), Value((num(x_52596) - (q2_52601 * 0.6))), add(y_52597, Value((q2_52601 * 0.55))), add(x_52596, Value((q2_52601 * 0.35))), add(y_52597, Value((q2_52601 * 0.55))), add(x_52596, Value(q2_52601)), Value((num(y_52597) - (q2_52601 * 0.35))), add(x_52596, Value((q2_52601 * 0.45))), Value((num(y_52597) - (q2_52601 * 0.1))), Value((num(x_52596) - (q2_52601 * 0.6))), Value((num(y_52597) - (q2_52601 * 0.1)))}; invoke(t102934, NM(49), SITE(67763), t102935, uint32_t(16)); }); });
(void)({ const Value t102936 = p_52595; ({ const Value t102937[] = {c2_52599, w_52600, Value((num(x_52596) - (q2_52601 * 0.1))), Value((num(y_52597) - (q2_52601 * 0.1))), Value((num(x_52596) - (q2_52601 * 0.1))), Value((num(y_52597) - (q2_52601 * 0.45)))}; invoke(t102936, NM(49), SITE(67764), t102937, uint32_t(6)); }); });
(void)({ const Value t102938 = p_52595; ({ const Value t102939[] = {c2_52599, w_52600, Value((num(x_52596) - (q2_52601 * 0.35))), Value((num(y_52597) - (q2_52601 * 0.45))), add(x_52596, Value((q2_52601 * 0.15))), Value((num(y_52597) - (q2_52601 * 0.45)))}; invoke(t102938, NM(49), SITE(67765), t102939, uint32_t(6)); }); });
(void)({ const Value t102940 = p_52595; ({ const Value t102941[] = {add(x_52596, Value(q2_52601)), add(y_52597, Value((q2_52601 * 0.15))), Value((q2_52601 * 0.14)), c2_52599}; invoke(t102940, NM(349), SITE(67766), t102941, uint32_t(4)); }); });
return undefined;
}
// has10 4567
double f7373(Value k_52771, Value ch2_52762) { Globals& G = *now_; 
return (truthy(({ Value t103202; t103202 = ({ const Value t103203 = element(G.STAR_143, ch2_52762); if (t103203.none()) goto L103201; ({ const Value t103204[] = {k_52771}; invoke(t103203, NM(443), SITE(67945), t103204, uint32_t(1)); }); }); L103201: t103202; })) ? 1.0 : 0.0);
}
// rect 4643
Value w7380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52814 = c[0]; Value t_52815 = c[1]; Value w_52816 = c[2]; Value h4_52817 = c[3]; Value c2_52818 = c[4]; 
(void)({ const Value t103278 = c2_52818; set(get(self, NM(7), SITE(67995)), NM(27), t103278, SITE(67996)); t103278; });
(void)({ const Value t103279 = get(self, NM(7), SITE(67997)); ({ const Value t103280[] = {l_52814, t_52815, w_52816, h4_52817}; invoke(t103279, NM(46), SITE(67998), t103280, uint32_t(4)); }); });
return undefined;
}
// back 5998
Value w7512(const Call& c) { (void)c; Value self = c.self;    Value p_53495 = c[0]; Value S44_53496 = c[1]; 
(void)({ const Value t105282 = p_53495; ({ const Value t105283[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(676), TX(6215), Value(1.6)}; invoke(t105282, NM(581), SITE(69283), t105283, uint32_t(5)); }); });
(void)({ const Value t105284 = p_53495; ({ const Value t105285[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105284, NM(581), SITE(69284), t105285, uint32_t(4)); }); });
for (Walk t105286(listed({Value((-1.0)), Value(1.0)})); t105286.next();) { Value m3_53498 = t105286.now();
{
(void)({ const Value t105287 = self; ({ const Value t105288[] = {p_53495, m3_53498, Value(0.0), Value(1.0), TX(6462)}; invoke(t105287, NM(390), SITE(69285), t105288, uint32_t(5)); }); });
(void)({ const Value t105289 = self; ({ const Value t105290[] = {p_53495, m3_53498, Value(({ Value t105291 = get(S44_53496, NM(24), SITE(69286)); (num(t105291) / num(get(S44_53496, NM(130), SITE(69287)))); })), Value(1.0), TX(6463)}; invoke(t105289, NM(390), SITE(69288), t105290, uint32_t(5)); }); });
}
}
double st6_53497 = ({ Value t105294 = get(S44_53496, NM(2755), SITE(69289)); (num(t105294) * ((({ Value t105293 = get(S44_53496, NM(130), SITE(69294)); (num(t105293) / num(get(S44_53496, NM(2755), SITE(69295)))); }) > 9.0) ? (less(get(p_53495, NM(152), SITE(69290)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105292 = get(S44_53496, NM(130), SITE(69291)); (num(t105292) / num(get(S44_53496, NM(2755), SITE(69292)))); }) > 6.0) && less(get(p_53495, NM(152), SITE(69293)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53499 = 0.0;
for (; ({ double t105296 = v_53499; less(Value(t105296), get(S44_53496, NM(130), SITE(69296)), 2); }); (void)(v_53499 = (v_53499 + st6_53497))) {
{
double f3_53500 = ({ double t105297 = v_53499; (t105297 / num(get(S44_53496, NM(130), SITE(69297)))); }); const Value t105300 = listOf(({ const Value t105298 = self; ({ const Value t105299[] = {Value(f3_53500), Value(1.0)}; invoke(t105298, NM(81), SITE(69298), t105299, uint32_t(2)); }); })); Value a2_53501 = element(t105300, 0.0); Value b_53502 = element(t105300, 1.0); Value z_53503 = (({ double t105301 = v_53499; less(Value(t105301), get(S44_53496, NM(24), SITE(69299)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105302 = p_53495; ({ const Value t105303[] = {Value(toStr(Value(({ double t105304 = v_53499; (t105304 / num(get(S44_53496, NM(2735), SITE(69300)))); })))), ((f3_53500 < 0.4) ? Value((num(a2_53501) - 9.0)) : a2_53501), ((f3_53500 < 0.4) ? add(b_53502, Value(((f3_53500 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53502) - 9.5))), Value((9.6 + (f3_53500 * 2.0))), z_53503, made(SHAPE(1313), {Value(700.0)})}; invoke(t105302, NM(39), SITE(69301), t105303, uint32_t(6)); }); });
(void)({ const Value t105305 = p_53495; ({ const Value t105306[] = {Value(toStr(Value(({ double t105307 = v_53499; (t105307 / num(get(S44_53496, NM(2735), SITE(69302)))); })))), Value(((f3_53500 < 0.4) ? (9.0 - num(a2_53501)) : (-num(a2_53501)))), ((f3_53500 < 0.4) ? add(b_53502, Value(((f3_53500 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53502) - 9.5))), Value((9.6 + (f3_53500 * 2.0))), z_53503, made(SHAPE(1313), {Value(700.0)})}; invoke(t105305, NM(39), SITE(69303), t105306, uint32_t(6)); }); });
}
} }
(void)({ const Value t105308 = p_53495; ({ const Value t105309[] = {add(add(TX(5534), get(S44_53496, NM(2735), SITE(69304))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105308, NM(440), SITE(69305), t105309, uint32_t(5)); }); });
for (Walk t105310(listed({listed({Value((-1.0)), TX(650)}), listed({Value(1.0), TX(5976)})})); t105310.next();) { const Value t105311 = listOf(t105310.now()); Value q2_53504 = element(t105311, 0.0); Value n3_53505 = element(t105311, 1.0);
(void)({ const Value t105312 = p_53495; ({ const Value t105313[] = {n3_53505, Value((num(q2_53504) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53495, NM(152), SITE(69306)))))), TX(6465)}; invoke(t105312, NM(653), SITE(69307), t105313, uint32_t(5)); }); });
}
return undefined;
}
// function 7165
Value w7637(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54038 = c.fn->held_()[0]; const Value quiet4_54047 = c.fn->held_()[1]; const Value none2_54049 = c.fn->held_()[2]; const Value D11_54039 = c.fn->held_()[3]; const Value S44_54040 = c.fn->held_()[4]; const Value t_54035 = c.fn->held_()[5]; const Value o_54036 = c.fn->held_()[6]; const double rpm_54066 = num(c.fn->held_()[7]); const bool on14_54052 = truthy(c.fn->held_()[8]); const Value L5_54051 = c.fn->held_()[9]; const Value v_54073 = c.fn->held_()[10]; const double first4_54061 = num(c.fn->held_()[11]); const Value last4_54060 = c.fn->held_()[12]; const Value said2_54075 = c.fn->held_()[13]; const Value lit8_54074 = c.fn->held_()[14];  Value k_54097 = c[0]; Value i_54098 = c[1]; 
Value p_54099 = ({ const Value t107043[] = {x_54038, k_54097}; construct(G.Pen_147, t107043, uint32_t(2)); });
(void)({ const Value t107044 = get(self, NM(219), SITE(70662)); set(p_54099, NM(382), t107044, SITE(70663)); t107044; });
(void)({ const Value t107045 = quiet4_54047; set(p_54099, NM(2335), t107045, SITE(70664)); t107045; });
(void)({ const Value t107046 = none2_54049; set(p_54099, NM(1890), t107046, SITE(70665)); t107046; });
if (!truthy(i_54098)) {
(void)({ const Value t107047 = self; ({ const Value t107048[] = {p_54099, D11_54039, S44_54040, t_54035, o_54036, Value(rpm_54066), Value(on14_54052), Value((truthy(get(element(get(L5_54051, NM(2767), SITE(70668)), 0.0), NM(61), SITE(70669))) ? (num(get(element(get(L5_54051, NM(2767), SITE(70666)), 0.0), NM(61), SITE(70667))) / num(k_54097)) : 0.0))}; invoke(t107047, NM(1215), SITE(70670), t107048, uint32_t(8)); }); });
} else {
(void)({ const double t107049 = 0.0; set(v_54073, NM(2637), Value(t107049), SITE(70671)); t107049; });
}
(void)({ const bool t107050 = (first4_54061 < 0.5); set(p_54099, NM(607), Value(t107050), SITE(70672)); t107050; });
(void)({ const Value t107051 = (((less(last4_54060, Value(0.97), 0) && !truthy(get(D11_54039, NM(2170), SITE(70673)))) && !truthy(get(D11_54039, NM(2757), SITE(70674)))) ? Value(array()) : null); set(p_54099, NM(484), t107051, SITE(70675)); t107051; });
Value f3_54100 = element(get(L5_54051, NM(2767), SITE(70676)), i_54098);
if (truthy(said2_54075)) {
{
(void)({ const double t107053 = (truthy(get(f3_54100, NM(61), SITE(70679))) ? (({ Value t107052 = get(f3_54100, NM(302), SITE(70677)); (num(t107052) - num(get(f3_54100, NM(7), SITE(70678)))); }) / num(k_54097)) : 0.0); set(said2_54075, NM(7), Value(t107053), SITE(70680)); t107053; });
(void)({ const double t107055 = (truthy(get(f3_54100, NM(61), SITE(70683))) ? (({ Value t107054 = get(f3_54100, NM(186), SITE(70681)); (num(t107054) - num(get(f3_54100, NM(8), SITE(70682)))); }) / num(k_54097)) : 0.0); set(said2_54075, NM(8), Value(t107055), SITE(70684)); t107055; });
(void)({ const double t107056 = (truthy(get(f3_54100, NM(61), SITE(70686))) ? (num(get(f3_54100, NM(61), SITE(70685))) / num(k_54097)) : 999.0); set(said2_54075, NM(61), Value(t107056), SITE(70687)); t107056; });
}
}
(void)({ const Value t107057 = said2_54075; set(p_54099, NM(774), t107057, SITE(70688)); t107057; });
(void)({ const Value t107058 = get(D11_54039, NM(1015), SITE(70689)); ({ const Value t107059[] = {D11_54039, p_54099, S44_54040, self, v_54073}; invoke(t107058, NM(516), SITE(70690), t107059, uint32_t(5)); }); });
(void)({ const Value t107060 = null; set(p_54099, NM(774), t107060, SITE(70691)); t107060; });
(void)({ Value t107062; t107062 = ({ const Value t107063 = get(D11_54039, NM(149), SITE(70692)); if (t107063.none()) goto L107061; ({ const Value t107064[] = {D11_54039, p_54099, S44_54040, self}; invoke(t107063, NM(516), SITE(70693), t107064, uint32_t(4)); }); }); L107061: t107062; });
(void)({ const Value t107065 = get(p_54099, NM(484), SITE(70694)); put(lit8_54074, i_54098, t107065); t107065; });
(void)({ const Value t107066 = null; set(p_54099, NM(484), t107066, SITE(70695)); t107066; });
return undefined;
}
// ink 7225
Value w7640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54115 = c[0]; Value D11_54116 = c[1]; Value S44_54117 = c[2]; Value L5_54118 = c[3]; Value n3_54119 = c[4]; Value f3_54120 = c[5]; Value face7_54121 = c[6]; 
Value s2_54122 = get(self, NM(103), SITE(70698)); Value b_54123 = ({ const Value t107075 = self; Value t107074 = get(t107075, NM(66), SITE(70699)); if (!truthy(t107074)) { t107074 = ({ const Value t107076 = global(NM(5), SITE(70701)); ({ const Value t107077[] = {TX(19)}; invoke(t107076, NM(41), SITE(70702), t107077, uint32_t(1)); }); }); set(t107075, NM(66), t107074, SITE(70700)); } t107074; });
if (!truthy(get(self, NM(2769), SITE(70703)))) {
{
(void)({ const bool t107078 = true; set(self, NM(2769), Value(t107078), SITE(70704)); t107078; });
(void)({ const Value t107079 = get(get(s2_54122, NM(605), SITE(70705)), NM(29), SITE(70706)); set(b_54123, NM(29), t107079, SITE(70707)); t107079; });
(void)({ const Value t107080 = get(get(s2_54122, NM(605), SITE(70708)), NM(42), SITE(70709)); set(b_54123, NM(42), t107080, SITE(70710)); t107080; });
Value c2_54124 = ({ const Value t107081 = b_54123; ({ const Value t107082[] = {TX(20)}; invoke(t107081, NM(43), SITE(70711), t107082, uint32_t(1)); }); });
(void)({ const Value t107083 = c2_54124; invoke(t107083, NM(35), SITE(70712), nullptr, uint32_t(0)); });
(void)({ const Value t107084 = c2_54124; ({ const Value t107085[] = {get(s2_54122, NM(550), SITE(70713)), Value(0.0), Value(0.0), get(s2_54122, NM(550), SITE(70714)), Value(0.0), Value(0.0)}; invoke(t107084, NM(118), SITE(70715), t107085, uint32_t(6)); }); });
(void)({ const Value t107086 = c2_54124; ({ const Value t107087[] = {Value(0.0), Value(0.0), get(s2_54122, NM(4), SITE(70716)), get(s2_54122, NM(140), SITE(70717))}; invoke(t107086, NM(1927), SITE(70718), t107087, uint32_t(4)); }); });
(void)({ const Value t107088 = self; ({ const Value t107089[] = {c2_54124, L5_54118, Value(function(w7641, "", 1, {n3_54119, c2_54124, s2_54122, face7_54121, D11_54116, S44_54117, self}, 2))}; invoke(t107088, NM(1170), SITE(70719), t107089, uint32_t(3)); }); });
(void)({ const Value t107090 = c2_54124; invoke(t107090, NM(40), SITE(70720), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107091 = f3_54120; set(x_54115, NM(30), t107091, SITE(70721)); t107091; });
(void)({ const Value t107092 = x_54115; ({ const Value t107093[] = {b_54123, Value(0.0), Value(0.0), get(s2_54122, NM(4), SITE(70722)), get(s2_54122, NM(140), SITE(70723))}; invoke(t107092, NM(47), SITE(70724), t107093, uint32_t(5)); }); });
(void)({ const double t107094 = 1.0; set(x_54115, NM(30), Value(t107094), SITE(70725)); t107094; });
return undefined;
}
// function 8050
Value w7743(const Call& c) { (void)c;   const Value dial_54540 = c.fn->held_()[0]; Box* best2_54550 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54544 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54551 = c[0]; Value j_54552 = c[1]; 
double d_54553 = ({ double t107866 = ({ Value t107864 = get(c3_54551, NM(7), SITE(71471)); (num(t107864) - num(element(dial_54540, 0.0))); }); Jhypot(t107866, ({ Value t107865 = get(c3_54551, NM(8), SITE(71472)); (num(t107865) - num(element(dial_54540, 1.0))); })); });
if (truthy(({ const Value t107870 = ({ const Value t107868 = ({ const Value t107867 = get(c3_54551, NM(2176), SITE(71473)); truthy(t107867) ? t107867 : Value((equal(get(c3_54551, NM(152), SITE(71474)), TX(6760)) && less(get(c3_54551, NM(4), SITE(71475)), Value(9.0), 1))); }); !truthy(t107868) ? t107868 : Value(less(Value(d_54553), best2_54550->v, 0)); }); !truthy(t107870) ? t107870 : Value(less(Value(d_54553), ({ const Value t107869 = get(c3_54551, NM(61), SITE(71476)); truthy(t107869) ? t107869 : Value((num(get(c3_54551, NM(4), SITE(71477))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54550->v = Value(d_54553));
(void)(n3_54544->v = j_54552);
}
}
return undefined;
}
// say 8937
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55018 = c[0]; 
(void)({ const Value t109193 = self; invoke(t109193, NM(442), SITE(72761), nullptr, uint32_t(0)); });
(void)({ const Value t109194 = words2_55018; set(self, NM(2854), t109194, SITE(72762)); t109194; });
(void)({ const double t109195 = 6.0; set(self, NM(12), Value(t109195), SITE(72763)); t109195; });
return undefined;
}
// oursAt 9541
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55173 = c[0]; Value out10_55174 = c[1]; 
return Value((less(out10_55174, Value(0.0), 0) ? (2.4 * num(out10_55174)) : ({ double t109479 = (G.LANE_288 * num(out10_55174)); (t109479 + ({ Value t109478 = get(q2_55173, NM(1422), SITE(72905)); (num(t109478) * Jmax(0.0, Jmin(1.0, ((num(out10_55174) - num(get(q2_55173, NM(126), SITE(72906)))) + 1.0)))); })); })));
}
// function 10438
Value w7957(const Call& c) { (void)c;   const Value r4_55658 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55658, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55658, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55658, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55658, undefined, nullptr, uint32_t(0)))});
}
// function 10516
Value w7967(const Call& c) { (void)c;   const Value g_55724 = c.fn->held_()[0];  const Value t110543 = listOf(c[0]); Value c2_55725 = element(t110543, 0.0); Value p_55726 = element(t110543, 1.0); 
return ({ const Value t110544 = g_55724; ({ const Value t110545[] = {p_55726, c2_55725}; invoke(t110544, NM(45), SITE(73726), t110545, uint32_t(2)); }); });
}
// function 10687
Value w7996(const Call& c) { (void)c;   const double k_55830 = num(c.fn->held_()[0]);  Value v_55831 = c[0]; 
return Value(Jmin(255.0, (num(v_55831) * k_55830)));
}
// function 11066
Value w8036(const Call& c) { (void)c;   const double rise_56018 = num(c.fn->held_()[0]);  const Value t110937 = listOf(c[0]); Value z_56022 = element(t110937, 0.0); Value h4_56023 = element(t110937, 1.0); 
return listed({z_56022, add(h4_56023, Value(rise_56018))});
}
// nose 13075
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56478 = c[0]; 
Value v_56479 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56478, v_56479, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113054 = P15_56478; ({ const Value t113055[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113054, NM(117), SITE(74477), t113055, uint32_t(4)); }); });
(void)({ const Value t113056[] = {P15_56478, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113056, uint32_t(3)); });
(void)({ const Value t113057 = P15_56478; ({ const Value t113058[] = {({ const Value t113059[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113059, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113057, NM(116), SITE(74478), t113058, uint32_t(2)); }); });
(void)({ const Value t113060 = P15_56478; ({ const Value t113061[] = {({ const Value t113062[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113062, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113060, NM(117), SITE(74479), t113061, uint32_t(4)); }); });
Value d_56480 = ({ const Value t113063[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113063, uint32_t(5)); });
(void)({ const Value t113064[] = {P15_56478, d_56480, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113064, uint32_t(4)); });
(void)({ const Value t113065[] = {P15_56478, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113065, uint32_t(9)); });
for (Walk t113066(listed({Value(72.0), Value(94.0)})); t113066.next();) { Value x_56481 = t113066.now();
(void)({ const Value t113067 = P15_56478; ({ const Value t113068[] = {TX(117), ({ const Value t113069[] = {Value((num(x_56481) - 9.0)), Value(84.0), add(x_56481, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113069, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113067, NM(133), SITE(74480), t113068, uint32_t(3)); }); });
(void)({ const Value t113070 = P15_56478; ({ const Value t113071[] = {({ const Value t113072[] = {Value((num(x_56481) - 9.0)), Value(84.0), add(x_56481, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113072, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113070, NM(128), SITE(74481), t113071, uint32_t(4)); }); });
}
(void)({ const Value t113073 = P15_56478; ({ const Value t113074[] = {TX(143), ({ const Value t113075[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113075, uint32_t(5)); })}; invoke(t113073, NM(133), SITE(74482), t113074, uint32_t(2)); }); });
(void)({ const Value t113076[] = {P15_56478, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7234, undefined, t113076, uint32_t(7)); });
(void)({ const Value t113077[] = {P15_56478, Value(66.0), TX(121)}; call(G.plate_7235, undefined, t113077, uint32_t(3)); });
(void)({ const Value t113078 = P15_56478; ({ const Value t113079[] = {({ const Value t113080[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113080, uint32_t(5)); }), TX(149)}; invoke(t113078, NM(129), SITE(74483), t113079, uint32_t(2)); }); });
return undefined;
}
// face 13162
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56490 = c[0]; 
(void)({ const Value t113165 = P15_56490; ({ const Value t113166[] = {({ const Value t113167[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113167, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113165, NM(116), SITE(74509), t113166, uint32_t(3)); }); });
return undefined;
}
// back 14165
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56658 = c[0]; 
(void)({ const Value t114061 = P15_56658; ({ const Value t114062[] = {({ const Value t114063[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114063, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114061, NM(117), SITE(74769), t114062, uint32_t(4)); }); });
(void)({ const Value t114064 = P15_56658; ({ const Value t114065[] = {({ const Value t114066[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114066, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114064, NM(116), SITE(74770), t114065, uint32_t(2)); }); });
Value f3_56659 = ({ const Value t114067[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114067, uint32_t(4)); });
(void)({ const Value t114068 = P15_56658; ({ const Value t114069[] = {f3_56659, TX(129)}; invoke(t114068, NM(116), SITE(74771), t114069, uint32_t(2)); }); });
(void)({ const Value t114070 = P15_56658; ({ const Value t114071[] = {f3_56659, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114070, NM(127), SITE(74772), t114071, uint32_t(4)); }); });
(void)({ const Value t114072 = P15_56658; ({ const Value t114073[] = {f3_56659, Value(0.8), TX(70), Value(0.7)}; invoke(t114072, NM(117), SITE(74773), t114073, uint32_t(4)); }); });
(void)({ const Value t114074 = P15_56658; ({ const Value t114075[] = {({ const Value t114076[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114076, uint32_t(5)); }), TX(128)}; invoke(t114074, NM(116), SITE(74774), t114075, uint32_t(2)); }); });
(void)({ const Value t114077 = P15_56658; ({ const Value t114078[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114077, NM(128), SITE(74775), t114078, uint32_t(4)); }); });
(void)({ const Value t114079 = P15_56658; ({ const Value t114080[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114079, NM(128), SITE(74776), t114080, uint32_t(4)); }); });
(void)({ const Value t114081 = P15_56658; ({ const Value t114082[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114081, NM(128), SITE(74777), t114082, uint32_t(4)); }); });
Value g_56660 = ({ const Value t114083[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114083, uint32_t(4)); });
(void)({ const Value t114084 = P15_56658; ({ const Value t114085[] = {g_56660, TX(128)}; invoke(t114084, NM(116), SITE(74778), t114085, uint32_t(2)); }); });
(void)({ const Value t114086 = P15_56658; ({ const Value t114087[] = {g_56660, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114086, NM(127), SITE(74779), t114087, uint32_t(4)); }); });
(void)({ const Value t114088 = P15_56658; ({ const Value t114089[] = {g_56660, Value(0.8), TX(70), Value(0.7)}; invoke(t114088, NM(117), SITE(74780), t114089, uint32_t(4)); }); });
Value h4_56661 = ({ const Value t114090[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114090, uint32_t(4)); });
(void)({ const Value t114091 = P15_56658; ({ const Value t114092[] = {h4_56661, TX(129)}; invoke(t114091, NM(116), SITE(74781), t114092, uint32_t(2)); }); });
(void)({ const Value t114093 = P15_56658; ({ const Value t114094[] = {h4_56661, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114093, NM(127), SITE(74782), t114094, uint32_t(4)); }); });
(void)({ const Value t114095 = P15_56658; ({ const Value t114096[] = {h4_56661, Value(0.8), TX(70), Value(0.7)}; invoke(t114095, NM(117), SITE(74783), t114096, uint32_t(4)); }); });
(void)({ const Value t114097[] = {P15_56658, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114097, uint32_t(7)); });
(void)f131(P15_56658, 98.0, made(SHAPE(1429), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// function 14462
Value w8312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56721 = c.fn->held_()[0]; const Value O2_56722 = c.fn->held_()[1];   
{ double j_56723 = 0.0;
for (; (j_56723 < 9.0); (j_56723 = (j_56723 + 1.0))) {
{ double i_56724 = (-10.0);
for (; (i_56724 < 11.0); (i_56724 = (i_56724 + 1.0))) {
{
double x_56725 = ({ double t114355 = (i_56724 * 12.0); (t114355 + (double(i32(j_56723) & i32(1.0)) * 6.0)); }); double y_56726 = (294.0 + (j_56723 * 8.4)); double q2_56727 = Jmod((({ double t114356 = (i_56724 * 7.0); (t114356 + (j_56723 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114357 = P15_56721; ({ const Value t114358[] = {({ const Value t114359[] = {Value(x_56725), Value(y_56726), Value(6.6)}; call(G.ov3_446, undefined, t114359, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56727)}; invoke(t114357, NM(116), SITE(74864), t114358, uint32_t(2)); }); });
(void)({ const Value t114360 = P15_56721; ({ const Value t114361[] = {({ const Value t114362[] = {Value((x_56725 + 1.4)), Value((y_56726 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114362, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114360, NM(116), SITE(74865), t114361, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114363 = P15_56721; ({ const Value t114364[] = {O2_56722, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114363, NM(127), SITE(74866), t114364, uint32_t(4)); }); });
return undefined;
}
// leg 14938
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56813 = c[0]; Value h4_56814 = c[1]; Value k_56815 = c[2]; Value f3_56816 = c[3]; Value col_56817 = c[4]; Value t114921 = c[5]; if (t114921.undef()) t114921 = Value(15.0); Value w_56818 = t114921; Value t114922 = c[6]; if (t114922.undef()) t114922 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56819 = t114922; 
if (truthy(({ const Value t114923 = P15_56813; invoke(t114923, NM(200), SITE(75044), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114924 = P15_56813; ({ const Value t114925[] = {glue({TX(89), element(f3_56816, 0.0), TX(1), add(element(f3_56816, 1.0), Value(5.0)), TX(69), element(k_56815, 0.0), TX(1), element(k_56815, 1.0)}), Value((num(w_56818) * 0.82)), col_56817, Value(1.0)}; invoke(t114924, NM(128), SITE(75045), t114925, uint32_t(4)); }); });
(void)({ const Value t114926 = P15_56813; ({ const Value t114927[] = {glue({TX(89), element(h4_56814, 0.0), TX(1), element(h4_56814, 1.0), TX(69), element(k_56815, 0.0), TX(1), element(k_56815, 1.0)}), w_56818, col_56817, Value(1.0)}; invoke(t114926, NM(128), SITE(75046), t114927, uint32_t(4)); }); });
(void)({ const Value t114928 = P15_56813; ({ const Value t114929[] = {glue({TX(89), ({ Value t114930 = element(f3_56816, 0.0); add(t114930, Value((num(w_56818) * 0.2))); }), TX(1), add(element(f3_56816, 1.0), Value(6.0)), TX(69), ({ Value t114931 = element(k_56815, 0.0); add(t114931, Value((num(w_56818) * 0.22))); }), TX(1), element(k_56815, 1.0), TX(69), ({ Value t114932 = element(h4_56814, 0.0); add(t114932, Value((num(w_56818) * 0.2))); }), TX(1), add(element(h4_56814, 1.0), Value(2.0))}), Value((num(w_56818) * 0.3)), TX(70), Value(0.22)}; invoke(t114928, NM(128), SITE(75047), t114929, uint32_t(4)); }); });
(void)({ const Value t114933 = P15_56813; ({ const Value t114934[] = {({ const Value t114935[] = {Value((num(element(f3_56816, 0.0)) - 5.0)), Value((num(element(f3_56816, 1.0)) - 4.0)), add(element(f3_56816, 0.0), Value(6.0)), add(element(f3_56816, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t114935, uint32_t(5)); }), shoe_56819}; invoke(t114933, NM(129), SITE(75048), t114934, uint32_t(2)); }); });
return undefined;
}
// n2 16237
Value w8449(const Call& c) { (void)c;     Value v_57076 = c[0]; 
return Value((Jround((num(v_57076) * 100.0)) / 100.0));
}
// q2 17252
Value f8493(Value t_57341, Value k_57339) { Globals& G = *now_; 
return ({ const Value t118596[] = {({ const Value t118601 = ({ const Value t118599 = ({ const Value t118597 = t_57341; ({ const Value t118598[] = {TX(67)}; invoke(t118597, NM(20), SITE(76315), t118598, uint32_t(1)); }); }); ({ const Value t118600[] = {Value(function(w8494, "", 1, {k_57339}, 2))}; invoke(t118599, NM(16), SITE(76316), t118600, uint32_t(1)); }); }); ({ const Value t118602[] = {TX(67)}; invoke(t118601, NM(17), SITE(76317), t118602, uint32_t(1)); }); })}; call(G.s_576, undefined, t118596, uint32_t(1)); });
}
// ARM 19717
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57757 = c[0]; 
return listed({({ const Value t121078[] = {get(a2_57757, NM(259), SITE(77213)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121078, uint32_t(3)); }), ({ const Value t121079[] = {({ const Value t121080[] = {get(a2_57757, NM(259), SITE(77214)), get(a2_57757, NM(605), SITE(77215)), Value(0.3)}; call(G.at2_635, undefined, t121080, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121079, uint32_t(3)); }), ({ const Value t121081[] = {({ const Value t121082[] = {get(a2_57757, NM(259), SITE(77216)), get(a2_57757, NM(605), SITE(77217)), Value(0.75)}; call(G.at2_635, undefined, t121082, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121081, uint32_t(3)); }), ({ const Value t121083[] = {({ const Value t121084[] = {get(a2_57757, NM(259), SITE(77218)), get(a2_57757, NM(605), SITE(77219)), Value(0.96)}; call(G.at2_635, undefined, t121084, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121083, uint32_t(3)); }), ({ const Value t121085[] = {({ const Value t121086[] = {get(a2_57757, NM(605), SITE(77220)), get(a2_57757, NM(2879), SITE(77221)), Value(0.12)}; call(G.at2_635, undefined, t121086, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121085, uint32_t(3)); }), ({ const Value t121087[] = {({ const Value t121088[] = {get(a2_57757, NM(605), SITE(77222)), get(a2_57757, NM(2879), SITE(77223)), Value(0.4)}; call(G.at2_635, undefined, t121088, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121087, uint32_t(3)); }), ({ const Value t121089[] = {({ const Value t121090[] = {get(a2_57757, NM(605), SITE(77224)), get(a2_57757, NM(2879), SITE(77225)), Value(0.97)}; call(G.at2_635, undefined, t121090, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121089, uint32_t(3)); })});
}
// function 20089
Value w8617(const Call& c) { (void)c;     Value q2_57895 = c[0]; 
return ({ const Value t121367 = q2_57895; invoke(t121367, NM(328), SITE(77414), nullptr, uint32_t(0)); });
}
// function 23999
Value w8660(const Call& c) { (void)c;     Value a2_58047 = c[0]; 
return element(a2_58047, 0.0);
}
// function 25435
Value w8707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58162 = c[0]; 
return ({ const Value t121949[] = {({ const Value t121950[] = {s2_58162}; call(G.list_734, undefined, t121950, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t121949, uint32_t(2)); });
}
// fit 25990
Value w8737(const Call& c) { (void)c;     Value tube8_58354 = c[0]; Value wheel6_58355 = c[1]; 
for (Walk t123103(listed({Value(0.0), Value(145.0)})); t123103.next();) { Value x_58356 = t123103.now();
{
(void)({ const Value t123104[] = {listed({listed({x_58356, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58356, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58354, undefined, t123104, uint32_t(3)); });
for (Walk t123105(listed({Value((-38.0)), Value(38.0)})); t123105.next();) { Value z_58357 = t123105.now();
{
(void)({ const Value t123106[] = {listed({listed({x_58356, Value(13.0), Value((num(z_58357) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58356, Value(13.0), Value((num(z_58357) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58356, Value(13.0), add(z_58357, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58356, Value(13.0), add(z_58357, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2710), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58354, undefined, t123106, uint32_t(5)); });
(void)({ const Value t123107[] = {listed({listed({x_58356, Value(13.0), Value((num(z_58357) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58356, Value(13.0), add(z_58357, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58354, undefined, t123107, uint32_t(5)); });
(void)({ const Value t123108[] = {listed({listed({x_58356, Value(13.0), Value((num(z_58357) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58356, Value(13.0), add(z_58357, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58354, undefined, t123108, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123109[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58354, undefined, t123109, uint32_t(3)); });
(void)({ const Value t123110[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58354, undefined, t123110, uint32_t(3)); });
(void)({ const Value t123111[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58355, undefined, t123111, uint32_t(4)); });
return undefined;
}
// ell 28249
Value w8847(const Call& c) { (void)c;     Value x_58795 = c[0]; Value y_58796 = c[1]; Value a2_58797 = c[2]; Value t126613 = c[3]; if (t126613.undef()) t126613 = a2_58797; Value b_58798 = t126613; 
return glue({TX(89), Value((num(x_58795) - num(a2_58797))), TX(1), y_58796, TX(6931), a2_58797, TX(1), b_58798, TX(2757), Value((2.0 * num(a2_58797))), TX(6932), a2_58797, TX(1), b_58798, TX(2757), Value(((-2.0) * num(a2_58797))), TX(6905)});
}
// function 29569
Value w8904(const Call& c) { (void)c;     const Value t128877 = listOf(c[0]); Value q2_59111 = element(t128877, 0.0); Value a2_59112 = element(t128877, 1.0); 
return listed({q2_59111, (less(a2_59112, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59112)))});
}
// draw 35261
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60747 = c[0]; Value L5_60748 = c[1]; Value X_60749 = c[2]; 
Value q2_60750 = ({ const Value t138954[] = {Value((num(L5_60748) * 0.5))}; call(X_60749, undefined, t138954, uint32_t(1)); });
(void)({ const Value t138955[] = {P15_60747, Value((num(q2_60750) * 0.52)), Value((num(q2_60750) * 0.44)), Value(4.0), Value((num(L5_60748) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1486), {Value((num(L5_60748) * 0.3)), Value((num(L5_60748) * 0.5))})}; call(G.swell_923, undefined, t138955, uint32_t(8)); });
(void)({ const Value t138956[] = {P15_60747, Value((num(q2_60750) * 0.72)), Value((num(L5_60748) * 0.3)), Value((num(L5_60748) * 0.62)), Value((num(q2_60750) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t138956, uint32_t(6)); });
(void)({ const Value t138957[] = {P15_60747, listed({listed({Value((-31.0)), Value((num(L5_60748) * 0.42))}), listed({Value(31.0), Value((num(L5_60748) * 0.42))}), listed({Value(35.0), Value((num(L5_60748) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60748) * 0.6))})}), made(SHAPE(1488), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t138957, uint32_t(3)); });
(void)({ const Value t138958 = P15_60747; ({ const Value t138959[] = {glue({TX(89), ({ const Value t138960[] = {Value((-num(q2_60750)))}; call(G.N3_922, undefined, t138960, uint32_t(1)); }), TX(1), ({ const Value t138961[] = {Value((num(L5_60748) * 0.8))}; call(G.N3_922, undefined, t138961, uint32_t(1)); }), TX(69), ({ const Value t138962[] = {q2_60750}; call(G.N3_922, undefined, t138962, uint32_t(1)); }), TX(1), ({ const Value t138963[] = {Value((num(L5_60748) * 0.8))}; call(G.N3_922, undefined, t138963, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138958, NM(117), SITE(83940), t138959, uint32_t(4)); }); });
(void)({ const Value t138964 = P15_60747; ({ const Value t138965[] = {glue({TX(89), ({ const Value t138966[] = {Value((num(q2_60750) * 0.46))}; call(G.N3_922, undefined, t138966, uint32_t(1)); }), TX(6916), ({ const Value t138967[] = {Value((num(q2_60750) * 0.46))}; call(G.N3_922, undefined, t138967, uint32_t(1)); }), TX(1), ({ const Value t138968[] = {Value((num(L5_60748) * 0.8))}; call(G.N3_922, undefined, t138968, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138964, NM(128), SITE(83941), t138965, uint32_t(4)); }); });
for (Walk t138969(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t138969.next();) { const Value t138970 = listOf(t138969.now()); Value x_60751 = element(t138970, 0.0); Value y_60752 = element(t138970, 1.0);
(void)({ const Value t138971 = P15_60747; ({ const Value t138972[] = {({ const Value t138973[] = {Value(((num(q2_60750) * num(x_60751)) - 1.5)), Value(((num(L5_60748) * num(y_60752)) - 1.5)), Value(((num(q2_60750) * num(x_60751)) + 1.5)), Value(((num(L5_60748) * num(y_60752)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t138973, uint32_t(5)); }), TX(116)}; invoke(t138971, NM(129), SITE(83942), t138972, uint32_t(2)); }); });
}
return undefined;
}
// draw 35525
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60934 = c[0]; Value L5_60935 = c[1]; Value X_60936 = c[2]; 
Value q2_60937 = ({ const Value t139409[] = {Value((num(L5_60935) * 0.5))}; call(X_60936, undefined, t139409, uint32_t(1)); });
(void)({ const Value t139410 = P15_60934; ({ const Value t139411[] = {({ const Value t139412[] = {Value(((-num(q2_60937)) * 0.05)), Value((num(L5_60935) * 0.36)), Value((num(q2_60937) * 0.05)), Value((num(L5_60935) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139412, uint32_t(5)); }), Value((num(L5_60935) * 0.34)), Value((num(L5_60935) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139410, NM(127), SITE(83999), t139411, uint32_t(4)); }); });
(void)({ const Value t139413 = P15_60934; ({ const Value t139414[] = {glue({TX(89), ({ const Value t139415[] = {Value(((-num(q2_60937)) * 0.5))}; call(G.N3_922, undefined, t139415, uint32_t(1)); }), TX(1), ({ const Value t139416[] = {Value((num(L5_60935) * 0.3))}; call(G.N3_922, undefined, t139416, uint32_t(1)); }), TX(69), ({ const Value t139417[] = {Value((num(q2_60937) * 0.5))}; call(G.N3_922, undefined, t139417, uint32_t(1)); }), TX(1), ({ const Value t139418[] = {Value((num(L5_60935) * 0.3))}; call(G.N3_922, undefined, t139418, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139413, NM(117), SITE(84000), t139414, uint32_t(4)); }); });
for (Walk t139419(listed({Value((-1.0)), Value(1.0)})); t139419.next();) { Value s2_60938 = t139419.now();
{
(void)({ const Value t139420 = P15_60934; ({ const Value t139421[] = {({ const Value t139422[] = {Value((less(s2_60938, Value(0.0), 1) ? (num(q2_60937) * 0.6) : ((-num(q2_60937)) * 0.98))), Value(0.0), Value((less(s2_60938, Value(0.0), 1) ? (num(q2_60937) * 0.98) : ((-num(q2_60937)) * 0.6))), Value((num(L5_60935) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139422, uint32_t(5)); }), Value(0.0), Value((num(L5_60935) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139420, NM(127), SITE(84001), t139421, uint32_t(4)); }); });
(void)({ const Value t139423 = P15_60934; ({ const Value t139424[] = {glue({TX(89), ({ const Value t139425[] = {Value(((num(s2_60938) * num(q2_60937)) * 0.56))}; call(G.N3_922, undefined, t139425, uint32_t(1)); }), TX(1), ({ const Value t139426[] = {Value((num(L5_60935) * 0.06))}; call(G.N3_922, undefined, t139426, uint32_t(1)); }), TX(90), ({ const Value t139427[] = {Value(((num(s2_60938) * num(q2_60937)) * 0.52))}; call(G.N3_922, undefined, t139427, uint32_t(1)); }), TX(1), ({ const Value t139428[] = {Value((num(L5_60935) * 0.5))}; call(G.N3_922, undefined, t139428, uint32_t(1)); }), TX(67), ({ const Value t139429[] = {Value(((num(s2_60938) * num(q2_60937)) * 0.44))}; call(G.N3_922, undefined, t139429, uint32_t(1)); }), TX(1), ({ const Value t139430[] = {Value((num(L5_60935) * 0.86))}; call(G.N3_922, undefined, t139430, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139423, NM(117), SITE(84002), t139424, uint32_t(4)); }); });
}
}
return undefined;
}
// sink 35807
Value w9261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61263 = c[0]; 
return Value(({ Value t140023 = ({ const Value t140021 = self; ({ const Value t140022[] = {u2_61263}; invoke(t140021, NM(13), SITE(84287), t140022, uint32_t(1)); }); }); (num(t140023) - (less(u2_61263, get(self, NM(2887), SITE(84288)), 0) ? 0.0 : 1.6)); }));
}
// one3 37404
Value w9348(const Call& c) { (void)c;     Value d_61545 = c[0]; Value t141834 = c[1]; if (t141834.undef()) t141834 = Value(object()); Value more8_61546 = t141834; 
return ({ Obj* t141835 = object(3); t141835->put(NM(126), Value(1.0)); t141835->put(NM(550), d_61545); copyInto(t141835, more8_61546); Value{t141835}; });
}
// function 38508
Value w9443(const Call& c) { (void)c;   const Value kind3_61834 = c.fn->held_()[0]; const Value round14_61835 = c.fn->held_()[1];  Value __61836 = c[0]; Value n3_61837 = c[1]; 
bool crown3_61838 = equal(kind3_61834, TX(11595)); bool stone3_61839 = equal(kind3_61834, TX(25)); double N8_61840 = (stone3_61839 ? 6.0 : 13.0); double ry_61843 = (crown3_61838 ? 0.4 : (stone3_61839 ? 0.56 : 0.56)); double cy_61844 = (ry_61843 - 1.0); Value F6_61845 = made(SHAPE(1509), {construct(global(NM(274), SITE(85472)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85473)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85474)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85475)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85476)), nullptr, uint32_t(0)), n3_61837});

(void)f9446(get(F6_61845, NM(6), SITE(85477)), 0.0, cy_61844, 1.0, ry_61843, ((crown3_61838 || stone3_61839) ? 1.0 : 0.86), N8_61840, round14_61835, crown3_61838, stone3_61839, n3_61837, kind3_61834);
(void)f9446(get(F6_61845, NM(440), SITE(85478)), 0.0, (cy_61844 - (ry_61843 * 0.26)), 0.78, (ry_61843 * 0.66), 1.0, N8_61840, round14_61835, crown3_61838, stone3_61839, n3_61837, kind3_61834);
if (crown3_61838) {
{
(void)({ const Value t142277 = get(F6_61845, NM(1108), SITE(85479)); ({ const Value t142278[] = {Value((-0.045)), Value(cy_61844), Value(0.09), Value((-cy_61844))}; invoke(t142277, NM(120), SITE(85480), t142278, uint32_t(4)); }); });
}
}
{ double e_61857 = 0.0;
for (; (e_61857 < 7.0); (e_61857 = (e_61857 + 1.0))) {
{
double u_61858 = ((num(f9444((20.0 + e_61857), n3_61837, kind3_61834)) - 0.5) * 1.3); double v_61859 = (cy_61844 + (((num(f9444((30.0 + e_61857), n3_61837, kind3_61834)) - 0.7) * 1.1) * ry_61843)); double w_61860 = (0.1 + (0.1 * num(f9444((40.0 + e_61857), n3_61837, kind3_61834))));
(void)({ const Value t142280 = get(F6_61845, NM(2906), SITE(85481)); ({ const Value t142281[] = {Value((u_61858 - w_61860)), Value(v_61859)}; invoke(t142280, NM(326), SITE(85482), t142281, uint32_t(2)); }); });
(void)({ const Value t142282 = get(F6_61845, NM(2906), SITE(85483)); ({ const Value t142283[] = {Value(u_61858), Value((v_61859 - (w_61860 * 0.8))), Value((u_61858 + w_61860)), Value((v_61859 + (w_61860 * 0.15)))}; invoke(t142282, NM(327), SITE(85484), t142283, uint32_t(4)); }); });
}
} }
{ double e_61861 = 0.0;
for (; (e_61861 < 11.0); (e_61861 = (e_61861 + 1.0))) {
{
double u_61862 = ((num(f9444((50.0 + e_61861), n3_61837, kind3_61834)) - 0.5) * 1.6); double v_61863 = (cy_61844 + (((num(f9444((62.0 + e_61861), n3_61837, kind3_61834)) - 0.72) * 1.3) * ry_61843)); double w_61864 = (0.07 * (0.7 + (0.6 * num(f9444((74.0 + e_61861), n3_61837, kind3_61834)))));
(void)({ const Value t142285 = get(F6_61845, NM(943), SITE(85485)); ({ const Value t142286[] = {Value((u_61862 + w_61864)), Value(v_61863)}; invoke(t142285, NM(326), SITE(85486), t142286, uint32_t(2)); }); });
(void)({ const Value t142287 = get(F6_61845, NM(943), SITE(85487)); ({ const Value t142288[] = {Value(u_61862), Value(v_61863), Value(w_61864), Value((w_61864 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142287, NM(324), SITE(85488), t142288, uint32_t(7)); }); });
}
} }
return F6_61845;
}
// fill 38691
Value f9482(Value col_62036, Value css12_61989, Value c2_61987) { 
(void)({ const Value t142674 = ({ const Value t142673[] = {col_62036}; call(css12_61989, undefined, t142673, uint32_t(1)); }); set(c2_61987, NM(27), t142674, SITE(85730)); t142674; });
(void)({ const Value t142675 = c2_61987; invoke(t142675, NM(204), SITE(85731), nullptr, uint32_t(0)); });
return undefined;
}
// pick 40054
Value w9555(const Call& c) { (void)c;     Value r4_62372 = c[0]; const Value t143120 = listOf(c[1]); Value a2_62373 = element(t143120, 0.0); Value b_62374 = element(t143120, 1.0); 
return add(a2_62373, Value(((num(b_62374) - num(a2_62373)) * num(r4_62372))));
}
// function 41171
Value w9651(const Call& c) { (void)c;     Value __62961 = c[0]; Value e_62962 = c[1]; 
return listed({Value((14.0 + (num(e_62962) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// age2 41358
Value f9665(Value k2_63039, Value used_63026) { 
return ({ const Value t144762 = used_63026; ({ const Value t144763[] = {k2_63039}; invoke(t144762, NM(230), SITE(87192), t144763, uint32_t(1)); }); });
}
// q2 41640
Value f9690(Value R6_63152) { 
return get(R6_63152, NM(2915), SITE(87373));
}
Value w9690(const Call& c) { (void)c;  return Value(f9690(c[0])); }
// sure 41645
Value w9693(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63140 = c.fn->held_()[0]; const Value z_63142 = c.fn->held_()[1];  Value g_63155 = c[0]; 
return ({ const Value t145015[] = {K2_63140, Value((equal(z_63142, Value(900.0)) ? 620.0 : 330.0)), g_63155, Value(104.0)}; call(G.kindAt_1233, undefined, t145015, uint32_t(4)); });
}
// zu 41728
Value f9710(Value u_63239, double z0_63212, Value B14_63211) { Globals& G = *now_; 
return ({ const Value t145285[] = {Value(z0_63212), B14_63211, u_63239}; call(G.mix3_265, undefined, t145285, uint32_t(3)); });
}
// german 42095
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value i_63400 = c[0]; 
if (equal(get(i_63400, NM(256), SITE(87815)), TX(555))) {
return ((Jmod(num(({ const Value t145688 = get(i_63400, NM(741), SITE(87817)); !t145688.none() ? t145688 : ({ const Value t145687 = get(i_63400, NM(492), SITE(87818)); truthy(t145687) ? t145687 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145686 = ({ Value t145685 = G.AGE_1281; element(t145685, get(i_63400, NM(650), SITE(87816))); }); truthy(t145686) ? t145686 : TX(11663); }));
}
Value u_63401 = ({ const Value t145689[] = {({ const Value t145690 = get(i_63400, NM(492), SITE(87819)); truthy(t145690) ? t145690 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145689, uint32_t(2)); }); bool odd3_63402 = !(Jmod(num(({ const Value t145692 = get(i_63400, NM(741), SITE(87820)); !t145692.none() ? t145692 : ({ const Value t145691 = get(i_63400, NM(492), SITE(87821)); truthy(t145691) ? t145691 : Value(0.0); }); })), 2.0) == 0.0); Value t_63403 = ({ const Value t145693 = G.STREETS_1280; ({ const Value t145694[] = {get(i_63400, NM(650), SITE(87822))}; invoke(t145693, NM(84), SITE(87823), t145694, uint32_t(1)); }); }); Value l_63404 = ({ const Value t145695 = G.LOWLAND_1278; ({ const Value t145696[] = {get(i_63400, NM(650), SITE(87824))}; invoke(t145695, NM(84), SITE(87825), t145696, uint32_t(1)); }); });
if (odd3_63402) {
return (truthy(({ const bool t145697 = less(u_63401, Value(0.85), 0); t145697 ? Value(t145697) : get(i_63400, NM(177), SITE(87826)); })) ? TX(562) : TX(2));
}
double c2_63405 = (truthy(({ const Value t145700 = t_63403; truthy(t145700) ? t145700 : ({ const Value t145698 = G.STEEP_1279; ({ const Value t145699[] = {get(i_63400, NM(650), SITE(87827))}; invoke(t145698, NM(84), SITE(87828), t145699, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63404) ? 0.7 : 0.35)); double f3_63406 = (truthy(c2_63405) ? (truthy(l_63404) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145701 = less(u_63401, Value(f3_63406), 0); t145701 ? Value(t145701) : get(i_63400, NM(177), SITE(87829)); })) ? TX(563) : (less(u_63401, Value((f3_63406 + c2_63405)), 0) ? TX(554) : TX(2)));
}
// function 42164
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value x_63453 = c[0]; 
return ({ Value t145808 = ({ const Value t145806 = G.SWEPT_1304; ({ const Value t145807[] = {x_63453, Value(19.4)}; invoke(t145806, NM(140), SITE(87899), t145807, uint32_t(2)); }); }); add(t145808, get(G.SWEPT_1304, NM(68), SITE(87900))); });
}
// farm 42935
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63861 = c[0]; Value i_63862 = c[1]; Value T6_63863 = c[2]; 
const Value t146876 = T6_63863; needObject(t146876); Value m3_63864 = get(t146876, NM(302), SITE(88544)); Value r4_63865 = get(t146876, NM(61), SITE(88545));
(void)({ Value t146878 = get(T6_63863, NM(477), SITE(88546)); Value t146879 = add(get(T6_63863, NM(8), SITE(88547)), Value(1.0)); f583(K2_63861, t146878, t146879, m3_63864, made(SHAPE(1541), {Value((14.0 + (4.0 * num(({ const Value t146877[] = {Value(1.0)}; call(r4_63865, undefined, t146877, uint32_t(1)); }))))), Value(2.0), get(i_63862, NM(492), SITE(88548)), Value(true), get(T6_63863, NM(559), SITE(88549)), get(T6_63863, NM(49), SITE(88550))})); });
(void)({ const Value t146880[] = {K2_63861, ({ Value t146881 = get(T6_63863, NM(477), SITE(88551)); add(t146881, Value((24.0 * num(m3_63864)))); }), add(get(T6_63863, NM(8), SITE(88552)), Value(1.0)), Value((num(m3_63864) * 1.5)), add(get(i_63862, NM(492), SITE(88553)), Value(1.0)), get(T6_63863, NM(559), SITE(88554))}; call(G.hut_1350, undefined, t146880, uint32_t(6)); });
if (less(({ const Value t146882[] = {Value(2.0)}; call(r4_63865, undefined, t146882, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146883 = K2_63861; needObject(t146883); Value c2_63866 = get(t146883, NM(186), SITE(88555));
(void)({ const Value t146886 = ({ const Value t146884 = T6_63863; ({ const Value t146885[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146884, NM(559), SITE(88556), t146885, uint32_t(1)); }); }); set(c2_63866, NM(27), t146886, SITE(88557)); t146886; });
(void)({ const Value t146887 = get(T6_63863, NM(49), SITE(88558)); set(c2_63866, NM(289), t146887, SITE(88559)); t146887; });
(void)({ const Value t146888 = c2_63866; invoke(t146888, NM(119), SITE(88560), nullptr, uint32_t(0)); });
(void)({ const Value t146889 = c2_63866; ({ const Value t146890[] = {Value(({ Value t146891 = get(T6_63863, NM(477), SITE(88561)); (num(t146891) - (6.0 * num(m3_63864))); })), Value(({ Value t146892 = get(T6_63863, NM(8), SITE(88562)); (num(t146892) - (9.0 * num(m3_63864))); })), Value((3.6 * num(m3_63864))), Value((9.4 * num(m3_63864)))}; invoke(t146889, NM(120), SITE(88563), t146890, uint32_t(4)); }); });
(void)({ const Value t146893 = c2_63866; ({ const Value t146894[] = {Value(({ Value t146895 = get(T6_63863, NM(477), SITE(88564)); (num(t146895) - (4.2 * num(m3_63864))); })), Value(({ Value t146896 = get(T6_63863, NM(8), SITE(88565)); (num(t146896) - (9.0 * num(m3_63864))); })), Value((1.8 * num(m3_63864))), Value(M_PI), Value(0.0)}; invoke(t146893, NM(275), SITE(88566), t146894, uint32_t(5)); }); });
(void)({ const Value t146897 = c2_63866; invoke(t146897, NM(204), SITE(88567), nullptr, uint32_t(0)); });
(void)({ const Value t146898 = c2_63866; invoke(t146898, NM(291), SITE(88568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// land_ 43433
Value w9901(const Call& c) { (void)c;     Value K2_64196 = c[0]; Value z_64197 = c[1]; Value q2_64198 = c[2]; Value t147769 = c[3]; if (t147769.undef()) t147769 = Value(1.0); Value a2_64199 = t147769; 
return ({ const Value t147770 = K2_64196; ({ const Value t147771[] = {({ const Value t147772 = K2_64196; ({ const Value t147773[] = {z_64197, ({ const Value t147774 = K2_64196; ({ const Value t147775[] = {({ const Value t147776 = get(K2_64196, NM(207), SITE(89175)); ({ const Value t147777[] = {q2_64198}; invoke(t147776, NM(193), SITE(89176), t147777, uint32_t(1)); }); }), a2_64199}; invoke(t147774, NM(584), SITE(89177), t147775, uint32_t(2)); }); })}; invoke(t147772, NM(372), SITE(89178), t147773, uint32_t(2)); }); })}; invoke(t147770, NM(555), SITE(89179), t147771, uint32_t(1)); }); });
}
// wedding 43961
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64389 = c[0]; Value q2_64390 = c[1]; Value T6_64391 = c[2]; 
const Value t148458 = K2_64389; needObject(t148458); Value c2_64392 = get(t148458, NM(186), SITE(89699));
double n3_64393 = 7.0;
(void)({ const Value t148459 = K2_64389; ({ const Value t148460[] = {get(q2_64390, NM(103), SITE(89700)), get(q2_64390, NM(493), SITE(89701)), made(SHAPE(1552), {TX(11704), TX(11704), TX(518), Value(1.0)})}; invoke(t148459, NM(505), SITE(89702), t148460, uint32_t(3)); }); });
const Value t148463 = listOf(({ const Value t148461 = T6_64391; ({ const Value t148462[] = {add(get(q2_64390, NM(103), SITE(89703)), Value(0.8))}; invoke(t148461, NM(81), SITE(89704), t148462, uint32_t(1)); }); })); Value x_64394 = element(t148463, 0.0); Value y_64395 = element(t148463, 1.0); Value m3_64396 = get(T6_64391, NM(302), SITE(89705));
(void)({ const Value t148466 = ({ const Value t148464 = T6_64391; ({ const Value t148465[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148464, NM(204), SITE(89706), t148465, uint32_t(1)); }); }); set(c2_64392, NM(27), t148466, SITE(89707)); t148466; });
(void)({ const Value t148467 = get(T6_64391, NM(190), SITE(89708)); set(c2_64392, NM(289), t148467, SITE(89709)); t148467; });
(void)({ const double t148468 = 0.8; set(c2_64392, NM(290), Value(t148468), SITE(89710)); t148468; });
(void)({ const Value t148469 = c2_64392; invoke(t148469, NM(119), SITE(89711), nullptr, uint32_t(0)); });
(void)({ const Value t148470 = c2_64392; ({ const Value t148471[] = {Value((num(x_64394) - (0.14 * num(m3_64396)))), Value((num(y_64395) - (1.4 * num(m3_64396))))}; invoke(t148470, NM(326), SITE(89712), t148471, uint32_t(2)); }); });
(void)({ const Value t148472 = c2_64392; ({ const Value t148473[] = {add(x_64394, Value((0.14 * num(m3_64396)))), Value((num(y_64395) - (1.4 * num(m3_64396))))}; invoke(t148472, NM(276), SITE(89713), t148473, uint32_t(2)); }); });
(void)({ const Value t148474 = c2_64392; ({ const Value t148475[] = {add(x_64394, Value((0.55 * num(m3_64396)))), y_64395}; invoke(t148474, NM(276), SITE(89714), t148475, uint32_t(2)); }); });
(void)({ const Value t148476 = c2_64392; ({ const Value t148477[] = {Value((num(x_64394) - (0.55 * num(m3_64396)))), y_64395}; invoke(t148476, NM(276), SITE(89715), t148477, uint32_t(2)); }); });
(void)({ const Value t148478 = c2_64392; invoke(t148478, NM(277), SITE(89716), nullptr, uint32_t(0)); });
(void)({ const Value t148479 = c2_64392; invoke(t148479, NM(204), SITE(89717), nullptr, uint32_t(0)); });
(void)({ const Value t148480 = c2_64392; invoke(t148480, NM(291), SITE(89718), nullptr, uint32_t(0)); });
(void)({ const Value t148483 = ({ const Value t148481 = T6_64391; ({ const Value t148482[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148481, NM(204), SITE(89719), t148482, uint32_t(1)); }); }); set(c2_64392, NM(27), t148483, SITE(89720)); t148483; });
(void)({ const Value t148484 = c2_64392; invoke(t148484, NM(119), SITE(89721), nullptr, uint32_t(0)); });
(void)({ const Value t148485 = c2_64392; ({ const Value t148486[] = {x_64394, Value((num(y_64395) - (1.58 * num(m3_64396)))), Value((0.13 * num(m3_64396))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148485, NM(275), SITE(89722), t148486, uint32_t(5)); }); });
(void)({ const Value t148487 = c2_64392; invoke(t148487, NM(204), SITE(89723), nullptr, uint32_t(0)); });
{ double j_64397 = 0.0;
for (; (j_64397 < n3_64393); (j_64397 = (j_64397 + 1.0))) {
(void)({ const Value t148489 = K2_64389; ({ const Value t148490[] = {({ Value t148491 = get(q2_64390, NM(103), SITE(89724)); add(t148491, Value(((j_64397 < 3.0) ? ((-2.0) - (j_64397 * 0.9)) : (1.0 + (j_64397 * 0.8))))); }), get(q2_64390, NM(493), SITE(89725)), ({ Obj* t148492 = object(5); copyInto(t148492, ({ const Value t148493 = K2_64389; ({ const Value t148494[] = {({ Value t148495 = get(q2_64390, NM(495), SITE(89726)); add(t148495, Value(j_64397)); })}; invoke(t148493, NM(631), SITE(89727), t148494, uint32_t(1)); }); })); t148492->put(NM(361), ((Jmod(j_64397, 3.0) == 1.0) ? TX(1413) : TX(500))); t148492->put(NM(84), ((Jmod(j_64397, 3.0) == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t148492->put(NM(370), Value(((j_64397 < 3.0) ? 1.0 : (-1.0)))); t148492->put(NM(152), Value(((j_64397 == 5.0) ? 0.65 : 1.0))); Value{t148492}; })}; invoke(t148489, NM(505), SITE(89728), t148490, uint32_t(3)); }); });
} }
(void)({ const Value t148496 = K2_64389; ({ const Value t148497[] = {made(SHAPE(1553), {TX(265), Value((num(get(q2_64390, NM(103), SITE(89729))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11705), Value(0.0), Value(1.0)}), get(q2_64390, NM(493), SITE(89730)), get(T6_64391, NM(1558), SITE(89731))}; invoke(t148496, NM(1596), SITE(89732), t148497, uint32_t(3)); }); });
return undefined;
}
// function 43986
Value w9928(const Call& c) { (void)c;   const Value K2_64398 = c.fn->held_()[0]; const Value q2_64399 = c.fn->held_()[1]; const Value P15_64401 = c.fn->held_()[2]; const Value T6_64400 = c.fn->held_()[3];  Value k_64402 = c[0]; Value j_64403 = c[1]; 
return ({ const Value t148508 = K2_64398; ({ const Value t148509[] = {made(SHAPE(520), {k_64402, Value((num(({ Value t148510 = get(q2_64399, NM(103), SITE(89739)); add(t148510, Value((num(j_64403) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64401, Jmod(num(add(j_64403, Value(double(i32(num(get(q2_64399, NM(495), SITE(89740)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64399, NM(493), SITE(89741)), get(T6_64400, NM(1558), SITE(89742))}; invoke(t148508, NM(1596), SITE(89743), t148509, uint32_t(3)); }); });
}
// manor 45468
Value w10010(const Call& c) { (void)c;     Value K2_65119 = c[0]; Value i_65120 = c[1]; Value T6_65121 = c[2]; 
Value P15_65122 = f477(K2_65119, T6_65121, made(SHAPE(1529), {Value(1.0)})); Value wall6_65123 = ({ Value t150756 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150756, double(i32((num(({ const Value t150754 = T6_65121; ({ const Value t150755[] = {Value(1.0)}; invoke(t150754, NM(61), SITE(91215), t150755, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150757 = P15_65122; ({ const Value t150758[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_65123, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150757, NM(282), SITE(91216), t150758, uint32_t(8)); }); });
(void)({ const Value t150759 = P15_65122; ({ const Value t150760[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_65120, NM(492), SITE(91217)), made(SHAPE(1566), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150759, NM(569), SITE(91218), t150760, uint32_t(10)); }); });
(void)({ const Value t150761 = P15_65122; ({ const Value t150762[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_65123}; invoke(t150761, NM(476), SITE(91219), t150762, uint32_t(5)); }); });
(void)({ const Value t150763 = P15_65122; ({ const Value t150764[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150763, NM(562), SITE(91220), t150764, uint32_t(2)); }); });
{ double e_65124 = 0.0;
for (; (e_65124 < 5.0); (e_65124 = (e_65124 + 1.0))) {
(void)({ const Value t150766 = P15_65122; ({ const Value t150767[] = {Value(((-6.9) + (e_65124 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150766, NM(476), SITE(91221), t150767, uint32_t(5)); }); });
} }
(void)({ const Value t150768 = P15_65122; ({ const Value t150769[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_65120, NM(492), SITE(91222)), Value(1.0))}; invoke(t150768, NM(569), SITE(91223), t150769, uint32_t(9)); }); });
(void)({ const Value t150770 = P15_65122; ({ const Value t150771[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150770, NM(476), SITE(91224), t150771, uint32_t(5)); }); });
(void)({ const Value t150772 = P15_65122; ({ const Value t150773[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150772, NM(349), SITE(91225), t150773, uint32_t(4)); }); });
for (Walk t150774(listed({Value((-16.0)), Value(14.0)})); t150774.next();) { Value a2_65125 = t150774.now();
(void)({ const Value t150775 = P15_65122; ({ const Value t150776[] = {a2_65125, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150775, NM(476), SITE(91226), t150776, uint32_t(5)); }); });
}
(void)({ const Value t150777 = P15_65122; ({ const Value t150778[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150777, NM(574), SITE(91227), t150778, uint32_t(5)); }); });
(void)({ const Value t150779 = P15_65122; ({ const Value t150780[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150779, NM(574), SITE(91228), t150780, uint32_t(5)); }); });
(void)({ const Value t150781 = P15_65122; ({ const Value t150782[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150781, NM(574), SITE(91229), t150782, uint32_t(5)); }); });
(void)({ const Value t150783 = P15_65122; ({ const Value t150784[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150783, NM(567), SITE(91230), t150784, uint32_t(3)); }); });
if (less(get(T6_65121, NM(302), SITE(91231)), Value(1.2), 1)) {
(void)({ const Value t150785 = P15_65122; ({ const Value t150786[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_65119, NM(613), SITE(91232)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150785, NM(564), SITE(91233), t150786, uint32_t(5)); }); });
}
return undefined;
}
// umbrella 47258
Value w10155(const Call& c) { (void)c;     Value P15_65873 = c[0]; Value a2_65874 = c[1]; Value h4_65875 = c[2]; Value w_65876 = c[3]; Value q2_65877 = c[4]; 
(void)({ const Value t152561 = P15_65873; ({ const Value t152562[] = {listed({listed({listed({a2_65874, Value(0.0)}), listed({a2_65874, h4_65875})})}), get(P15_65873, NM(190), SITE(92341)), Value(1.0)}; invoke(t152561, NM(210), SITE(92342), t152562, uint32_t(3)); }); });
(void)({ const Value t152563 = P15_65873; ({ const Value t152564[] = {listed({listed({Value((num(a2_65874) - num(w_65876))), Value((num(h4_65875) - 0.5))}), listed({Value((num(a2_65874) - (num(w_65876) * 0.5))), Value((num(h4_65875) - 0.05))}), listed({a2_65874, add(h4_65875, Value(0.15))}), listed({add(a2_65874, Value((num(w_65876) * 0.5))), Value((num(h4_65875) - 0.05))}), listed({add(a2_65874, w_65876), Value((num(h4_65875) - 0.5))})}), q2_65877}; invoke(t152563, NM(562), SITE(92343), t152564, uint32_t(2)); }); });
return undefined;
}
// quayanglers 47363
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65941 = c[0]; Value q2_65942 = c[1]; Value T6_65943 = c[2]; 
Value P15_65944 = f477(K2_65941, T6_65943, undefined); Value R6_65945 = ({ const Value t152726 = get(({ Value t152724 = get(K2_65941, NM(646), SITE(92426)); element(t152724, get(K2_65941, NM(647), SITE(92427))); }), NM(701), SITE(92428)); truthy(t152726) ? t152726 : get(({ Value t152725 = get(K2_65941, NM(646), SITE(92429)); element(t152725, get(K2_65941, NM(649), SITE(92430))); }), NM(701), SITE(92431)); });
if (((!truthy(({ const Value t152727[] = {K2_65941}; call(G.out_1443, undefined, t152727, uint32_t(1)); })) || !truthy(R6_65945)) || ({ Value t152730 = ({ const Value t152728 = get(K2_65941, NM(104), SITE(92432)); ({ const Value t152729[] = {get(q2_65942, NM(103), SITE(92433)), Value(100.0)}; invoke(t152728, NM(81), SITE(92434), t152729, uint32_t(2)); }); }); less(t152730, add(get(R6_65945, NM(702), SITE(92435)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65947 = 0.0;
for (; (e_65947 < 3.0); (e_65947 = (e_65947 + 1.0))) {
{
double a2_65948 = ((e_65947 - 1.0) * 4.4);
(void)({ const Value t152732[] = {K2_65941, q2_65942, Value(a2_65948), made(SHAPE(1583), {(truthy(double(i32(e_65947) & i32(1.0))) ? TX(530) : TX(1320)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65947) & i32(1.0)))), ({ Value t152733 = listed({TX(839), TX(11750), TX(1511)}); element(t152733, e_65947); })}), Value(e_65947)}; call(G.one5_1445, undefined, t152732, uint32_t(5)); });
(void)({ const Value t152734 = P15_65944; ({ const Value t152735[] = {listed({listed({listed({Value((a2_65948 - 0.4)), Value(0.9)}), listed({Value((a2_65948 - 2.4)), Value(3.1)}), listed({Value((a2_65948 - 3.6)), Value(3.4)})})}), get(P15_65944, NM(190), SITE(92436)), Value(0.9)}; invoke(t152734, NM(210), SITE(92437), t152735, uint32_t(3)); }); });
(void)({ const Value t152736 = P15_65944; ({ const Value t152737[] = {Value((a2_65948 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152736, NM(476), SITE(92438), t152737, uint32_t(5)); }); });
}
} }
const Value t152738 = K2_65941; needObject(t152738); Value c2_65946 = get(t152738, NM(186), SITE(92439));
(void)({ const Value t152739 = c2_65946; invoke(t152739, NM(119), SITE(92440), nullptr, uint32_t(0)); });
{ double e_65949 = 0.0;
for (; (e_65949 < 4.0); (e_65949 = (e_65949 + 1.0))) {
(void)({ const Value t152741 = K2_65941; ({ const Value t152742[] = {c2_65946, ({ const Value t152743 = P15_65944; ({ const Value t152744[] = {Value((std::sin(({ double t152745 = (num(get(K2_65941, NM(502), SITE(92441))) * 0.5); (t152745 + (e_65949 * 2.0)); })) * 6.0))}; invoke(t152743, NM(477), SITE(92442), t152744, uint32_t(1)); }); }), ({ const Value t152746 = P15_65944; ({ const Value t152747[] = {Value((6.0 + (1.5 * std::sin(({ double t152748 = (num(get(K2_65941, NM(502), SITE(92443))) * 0.8); (t152748 + e_65949); })))))}; invoke(t152746, NM(560), SITE(92444), t152747, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65944, NM(302), SITE(92445))))), Value(({ double t152749 = (num(get(K2_65941, NM(502), SITE(92446))) * 19.0); (t152749 + e_65949); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152741, NM(1604), SITE(92447), t152742, uint32_t(8)); }); });
} }
(void)({ const Value t152750 = get(T6_65943, NM(190), SITE(92448)); set(c2_65946, NM(289), t152750, SITE(92449)); t152750; });
(void)({ const double t152751 = 1.1; set(c2_65946, NM(290), Value(t152751), SITE(92450)); t152751; });
(void)({ const Value t152752 = c2_65946; invoke(t152752, NM(291), SITE(92451), nullptr, uint32_t(0)); });
return undefined;
}
// function 49265
Value w10260(const Call& c) { (void)c;     Value R6_66421 = c[0]; 
return Value((equal(get(R6_66421, NM(1633), SITE(93203)), TX(2137)) ? 1.0 : 0.0));
}
// woodAt 49338
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value w_66436 = c[0]; Value X_66437 = c[1]; Value d_66438 = c[2]; Value side8_66439 = c[3]; 
Value e_66440 = f833(w_66436, X_66437, side8_66439);
return (less(e_66440, Value(900.0), 1) ? Value(0.0) : ({ const Value t153998[] = {d_66438, Value((num(e_66440) - 1.0)), add(e_66440, Value(3.5))}; call(G.ease_267, undefined, t153998, uint32_t(3)); }));
}
// step 50685
Value w10360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66708 = c[0]; Value s2_66709 = c[1]; Value v_66710 = c[2]; Value here3_66711 = c[3]; const Value t154495 = c[4]; needObject(t154495); Value off3_66712 = get(t154495, NM(442), SITE(93477)); Value special_66713 = get(t154495, NM(1511), SITE(93478)); Value odd3_66714 = get(t154495, NM(2947), SITE(93479)); Value idler_66715 = get(t154495, NM(2948), SITE(93480)); 
const Value t154496 = self; needObject(t154496); Value Q6_66716 = get(t154496, NM(1253), SITE(93481)); Value T6_66717 = get(t154496, NM(790), SITE(93482)); Value t_66718 = get(T6_66717, NM(502), SITE(93483)); double kmh_66719 = (num(v_66710) * 3.6); double me_66720 = (num(get(T6_66717, NM(85), SITE(93484))) / 2.0);
(void)({ const double t154498 = Jmax(0.0, ({ Value t154497 = get(self, NM(2247), SITE(93485)); (num(t154497) - (num(dt_66708) / 13.0)); })); set(self, NM(2247), Value(t154498), SITE(93486)); t154498; });
(void)({ const double t154500 = Jmax(0.0, ({ Value t154499 = get(self, NM(2414), SITE(93487)); (num(t154499) - (num(dt_66708) / 9.0)); })); set(self, NM(2414), Value(t154500), SITE(93488)); t154500; });
{ double i_66725 = (num(lengthOf(get(self, NM(2162), SITE(93489)), SITE(93490))) - 1.0);
for (; (i_66725 >= 0.0); (i_66725 = (i_66725 - 1.0))) {
{
Value q2_66726 = ({ Value t154502 = get(self, NM(2162), SITE(93491)); element(t154502, i_66725); });
if ((({ const Value t154503 = q2_66726; const Value t154505 = get(t154503, NM(174), SITE(93492)); const double t154506 = (num(t154505) - num(dt_66708)); set(t154503, NM(174), Value(t154506), SITE(93493)); t154506; }) <= 0.0)) {
{
(void)({ const Value t154507 = get(self, NM(2162), SITE(93494)); ({ const Value t154508[] = {Value(i_66725), Value(1.0)}; invoke(t154507, NM(526), SITE(93495), t154508, uint32_t(2)); }); });
if (truthy(({ const Value t154509 = get(T6_66717, NM(117), SITE(93496)); ({ const Value t154510[] = {get(q2_66726, NM(171), SITE(93497))}; invoke(t154509, NM(443), SITE(93498), t154510, uint32_t(1)); }); }))) {
(void)({ const Value t154511 = q2_66726; ({ const Value t154512[] = {get(q2_66726, NM(171), SITE(93499))}; invoke(t154511, NM(1131), SITE(93500), t154512, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t154514 = self; Value t154513 = get(t154514, NM(2946), SITE(93501)); if (t154513.none()) { t154513 = Value(({ Value t154518 = ({ const Value t154515 = self; invoke(t154515, NM(1383), SITE(93503), nullptr, uint32_t(0)); }); (num(t154518) * num(({ const Value t154516 = self; ({ const Value t154517[] = {get(Q6_66716, NM(1110), SITE(93504))}; invoke(t154516, NM(1069), SITE(93505), t154517, uint32_t(1)); }); }))); })); set(t154514, NM(2946), t154513, SITE(93502)); } t154513; });
(void)({ const Value t154520 = self; Value t154519 = get(t154520, NM(2945), SITE(93506)); if (t154519.none()) { t154519 = Value(({ Value t154524 = ({ const Value t154521 = self; invoke(t154521, NM(1383), SITE(93508), nullptr, uint32_t(0)); }); (num(t154524) * num(({ const Value t154522 = self; ({ const Value t154523[] = {get(Q6_66716, NM(1901), SITE(93509))}; invoke(t154522, NM(1069), SITE(93510), t154523, uint32_t(1)); }); }))); })); set(t154520, NM(2945), t154519, SITE(93507)); } t154519; });
(void)({ const Value t154526 = self; Value t154525 = get(t154526, NM(2944), SITE(93511)); if (t154525.none()) { t154525 = Value(0.0); set(t154526, NM(2944), t154525, SITE(93512)); } t154525; });
(void)({ const Value t154527 = self; const Value t154529 = get(t154527, NM(2944), SITE(93513)); const double t154530 = (num(t154529) - num(dt_66708)); set(t154527, NM(2944), Value(t154530), SITE(93514)); t154530; });
bool fast_66721 = ((less(Value(kmh_66719), get(get(Q6_66716, NM(1110), SITE(93515)), NM(2949), SITE(93516)), 1) && !truthy(off3_66712)) && !equal(get(here3_66711, NM(733), SITE(93517)), Value(0.0)));
if (fast_66721) {
(void)({ const Value t154531 = self; const Value t154533 = get(t154531, NM(2946), SITE(93518)); const double t154534 = (num(t154533) - num(dt_66708)); set(t154531, NM(2946), Value(t154534), SITE(93519)); t154534; });
}
Value known5_66722 = ({ const Value t154537 = ({ const Value t154536 = ({ const Value t154535 = special_66713; !truthy(t154535) ? t154535 : Value((kmh_66719 > 25.0)); }); !truthy(t154536) ? t154536 : Value((kmh_66719 < 190.0)); }); !truthy(t154537) ? t154537 : Value(!truthy(off3_66712)); });
if (truthy(known5_66722)) {
(void)({ const Value t154538 = self; const Value t154540 = get(t154538, NM(2945), SITE(93520)); const double t154541 = (num(t154540) - num(dt_66708)); set(t154538, NM(2945), Value(t154541), SITE(93521)); t154541; });
}
Value tear_66723 = ({ const Value t154544 = ({ const Value t154543 = ({ const Value t154542 = get(here3_66711, NM(487), SITE(93522)); !truthy(t154542) ? t154542 : Value(!truthy(off3_66712)); }); !truthy(t154543) ? t154543 : Value(less(get(here3_66711, NM(733), SITE(93523)), Value(0.0), 1)); }); !truthy(t154544) ? t154544 : Value((kmh_66719 > Jmax(75.0, (1.5 * num(get(here3_66711, NM(733), SITE(93524))))))); });
(void)({ const Value t154546 = self; Value t154545 = get(t154546, NM(2950), SITE(93525)); if (t154545.none()) { t154545 = Value((2.0 + (3.0 * num(({ const Value t154547 = self; invoke(t154547, NM(1383), SITE(93527), nullptr, uint32_t(0)); }))))); set(t154546, NM(2950), t154545, SITE(93526)); } t154545; });
if (truthy(tear_66723)) {
(void)({ const Value t154548 = self; const Value t154550 = get(t154548, NM(2950), SITE(93528)); const double t154551 = (num(t154550) - num(dt_66708)); set(t154548, NM(2950), Value(t154551), SITE(93529)); t154551; });
}
Value way4_66724 = ({ const Value t154553 = self; Value t154552 = get(t154553, NM(474), SITE(93530)); if (t154552.none()) { t154552 = ({ const Value t154554[] = {get(get(Q6_66716, NM(1110), SITE(93532)), NM(2075), SITE(93533)), ({ const Value t154555 = self; invoke(t154555, NM(1383), SITE(93534), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154554, uint32_t(2)); }); set(t154553, NM(474), t154552, SITE(93531)); } t154552; });
for (Walk t154556(get(T6_66717, NM(117), SITE(93535))); t154556.next();) { Value o_66727 = t154556.now();
{
if (truthy(({ const Value t154557 = get(o_66727, NM(780), SITE(93536)); truthy(t154557) ? t154557 : get(o_66727, NM(822), SITE(93537)); }))) {
continue;
}
double d_66728 = (num(get(o_66727, NM(103), SITE(93538))) - num(s2_66709)); double rel_66729 = (({ Value t154558 = get(o_66727, NM(296), SITE(93539)); (num(t154558) * num(get(o_66727, NM(370), SITE(93540)))); }) - num(v_66710)); double ttc_66730 = (((rel_66729 * d_66728) < 0.0) ? ((-d_66728) / rel_66729) : 99.0); Value was_66731 = ({ const Value t154559 = get(o_66727, NM(2951), SITE(93541)); !t154559.none() ? t154559 : Value(99.0); });
(void)({ const double t154560 = ttc_66730; set(o_66727, NM(2951), Value(t154560), SITE(93542)); t154560; });
if (truthy(({ const Value t154564 = ({ const Value t154561 = get(T6_66717, NM(393), SITE(93543)); !truthy(t154561) ? t154561 : Value(less(v_66710, Value(3.0), 1)); }); !truthy(t154564) ? t154564 : Value(!truthy(({ const Value t154562 = G.SILENT_1614; ({ const Value t154563[] = {get(o_66727, NM(152), SITE(93544))}; invoke(t154562, NM(84), SITE(93545), t154563, uint32_t(1)); }); }))); }))) {
{
bool first4_66733 = ((({ Value t154565 = get(o_66727, NM(2416), SITE(93546)); equal(t154565, ({ 0.0; undefined; })); }) && (ttc_66730 < 1.7)) && (less(get(o_66727, NM(370), SITE(93547)), Value(0.0), 0) ? (d_66728 > 0.0) : (d_66728 < 0.0)));
if ((first4_66733 || (((less(get(o_66727, NM(370), SITE(93548)), Value(0.0), 1) && (d_66728 < (-4.0))) && (d_66728 > ((-30.0) - (num(v_66710) * 0.5)))) && (({ const double t154568 = (num(({ const Value t154567 = get(o_66727, NM(2416), SITE(93549)); !t154567.none() ? t154567 : Value((0.4 + (2.0 * num(({ const Value t154566 = self; invoke(t154566, NM(1383), SITE(93550), nullptr, uint32_t(0)); }))))); })) - num(dt_66708)); set(o_66727, NM(2416), Value(t154568), SITE(93551)); t154568; }) < 0.0)))) {
{
(void)({ const double t154570 = (9.0 + (22.0 * num(({ const Value t154569 = self; invoke(t154569, NM(1383), SITE(93552), nullptr, uint32_t(0)); })))); set(o_66727, NM(2416), Value(t154570), SITE(93553)); t154570; });
(void)({ const Value t154571 = self; ({ const Value t154572[] = {o_66727, Value(true)}; invoke(t154571, NM(1090), SITE(93554), t154572, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t154573 = off3_66712; truthy(t154573) ? t154573 : Value(less(t_66718, get(self, NM(2335), SITE(93555)), 0)); }))) {
continue;
}

if (truthy(({ const Value t154577 = ({ const Value t154575 = ({ const Value t154574 = tear_66723; !truthy(t154574) ? t154574 : Value(less(get(self, NM(2950), SITE(93556)), Value(0.0), 0)); }); !truthy(t154575) ? t154575 : Value(f10361(element(G.LEAD3_1624, way4_66724), was_66731, ttc_66730)); }); !truthy(t154577) ? t154577 : Value((less(get(o_66727, NM(370), SITE(93557)), Value(0.0), 0) || less(({ const Value t154576 = self; invoke(t154576, NM(1383), SITE(93558), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t154578 = self; ({ const Value t154579[] = {o_66727, ({ const Value t154580 = self; ({ const Value t154581[] = {way4_66724}; invoke(t154580, NM(1437), SITE(93559), t154581, uint32_t(1)); }); }), TX(492)}; invoke(t154578, NM(2943), SITE(93560), t154579, uint32_t(3)); }); }))) {
{
(void)({ const double t154585 = ({ double t154584 = (4.0 + (9.0 * num(({ const Value t154582 = self; invoke(t154582, NM(1383), SITE(93561), nullptr, uint32_t(0)); })))); (t154584 * num(({ const Value t154583[] = {Value((90.0 / kmh_66719)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t154583, uint32_t(3)); }))); }); set(self, NM(2950), Value(t154585), SITE(93562)); t154585; });
(void)({ const Value t154586 = null; set(self, NM(474), t154586, SITE(93563)); t154586; });
(void)({ const Value t154587 = add(t_66718, Value(2.5)); set(self, NM(2335), t154587, SITE(93564)); t154587; });
return undefined;
}
}
}
}
if (((((fast_66721 && less(get(self, NM(2946), SITE(93565)), Value(0.0), 0)) && f10361(element(G.LEAD3_1624, way4_66724), was_66731, ttc_66730)) && less(get(o_66727, NM(370), SITE(93566)), Value(0.0), 0)) && !truthy(get(here3_66711, NM(487), SITE(93567))))) {
{
if (truthy(({ const Value t154588 = self; ({ const Value t154589[] = {o_66727, way4_66724, TX(5424)}; invoke(t154588, NM(2943), SITE(93568), t154589, uint32_t(3)); }); }))) {
{
(void)({ const Value t154592 = ({ const Value t154590 = self; ({ const Value t154591[] = {get(Q6_66716, NM(1110), SITE(93569))}; invoke(t154590, NM(1069), SITE(93570), t154591, uint32_t(1)); }); }); set(self, NM(2946), t154592, SITE(93571)); t154592; });
(void)({ const Value t154593 = null; set(self, NM(474), t154593, SITE(93572)); t154593; });
(void)({ const Value t154594 = add(t_66718, Value(20.0)); set(self, NM(2335), t154594, SITE(93573)); t154594; });
return undefined;
}
}
}
}
if (truthy(({ const Value t154599 = ({ const Value t154597 = ({ const Value t154596 = ({ const Value t154595 = known5_66722; !truthy(t154595) ? t154595 : Value(less(get(o_66727, NM(370), SITE(93574)), Value(0.0), 0)); }); !truthy(t154596) ? t154596 : Value(less(get(self, NM(2945), SITE(93575)), Value(0.0), 0)); }); !truthy(t154597) ? t154597 : Value(f10361(Value(0.7), was_66731, ttc_66730)); }); !truthy(t154599) ? t154599 : Value(less(({ const Value t154598 = self; invoke(t154598, NM(1383), SITE(93576), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t154600 = self; ({ const Value t154601[] = {o_66727, Value((less(({ const Value t154602 = self; invoke(t154602, NM(1383), SITE(93577), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1621 : G.TAP_1618)), TX(11813)}; invoke(t154600, NM(2943), SITE(93578), t154601, uint32_t(3)); }); }))) {
{
if (less(({ const Value t154603 = self; invoke(t154603, NM(1383), SITE(93579), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t154604 = 0.8; set(o_66727, NM(66), Value(t154604), SITE(93580)); t154604; });
}
(void)({ const Value t154607 = ({ const Value t154605 = self; ({ const Value t154606[] = {get(Q6_66716, NM(1901), SITE(93581))}; invoke(t154605, NM(1069), SITE(93582), t154606, uint32_t(1)); }); }); set(self, NM(2945), t154607, SITE(93583)); t154607; });
(void)({ const Value t154608 = add(t_66718, Value(20.0)); set(self, NM(2335), t154608, SITE(93584)); t154608; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// edge 52580
Value w10522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67521 = c[0]; Value side8_67522 = c[1]; 
Value T6_67523 = get(self, NM(790), SITE(95655)); Value h4_67524 = ({ const Value t156567[] = {o_67521}; call(G.halfOf_1700, undefined, t156567, uint32_t(1)); });
double free4_67525 = 9.0;
{ double k_67527 = 0.0;
for (; (k_67527 < 5.0); (k_67527 = (k_67527 + 1.0))) {
(void)(free4_67525 = ({ double t156574 = free4_67525; Jmin(t156574, num((truthy(get(T6_67523, NM(588), SITE(95661))) ? ({ const Value t156569 = get(T6_67523, NM(588), SITE(95656)); ({ const Value t156570[] = {({ Value t156573 = get(o_67521, NM(103), SITE(95657)); add(t156573, Value((({ double t156572 = ({ double t156571 = k_67527; (t156571 * num(get(o_67521, NM(296), SITE(95658)))); }); (t156572 * num(get(o_67521, NM(370), SITE(95659)))); }) * 0.7))); }), side8_67522}; invoke(t156569, NM(1407), SITE(95660), t156570, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_67526 = ({ const Value t156575 = get(T6_67523, NM(4), SITE(95662)); ({ const Value t156576[] = {get(o_67521, NM(103), SITE(95663))}; invoke(t156575, NM(497), SITE(95664), t156576, uint32_t(1)); }); });
return (less(side8_67522, Value(0.0), 1) ? add(Value(({ Value t156578 = ({ const Value t156577[] = {q2_67526}; call(G.nearOf_298, undefined, t156577, uint32_t(1)); }); (num(t156578) - free4_67525); })), h4_67524) : Value((num(({ Value t156580 = ({ const Value t156579[] = {q2_67526}; call(G.farOf_299, undefined, t156579, uint32_t(1)); }); add(t156580, Value(free4_67525)); })) - num(h4_67524))));
}
// need 53825
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68145 = c[0]; Value t158367 = c[1]; if (t158367.undef()) t158367 = Value((truthy(({ const Value t158368[] = {o_68145}; call(G.heavy_1729, undefined, t158368, uint32_t(1)); })) ? (G.AIR4_1725 + 0.1) : G.AIR4_1725)); Value air_68146 = t158367; 
return Value(({ Value t158371 = add(({ Value t158370 = get(self, NM(1314), SITE(97502)); add(t158370, ({ const Value t158369[] = {o_68145}; call(G.halfOf_1700, undefined, t158369, uint32_t(1)); })); }), air_68146); (num(t158371) / G.LANE4_1723); }));
}
// back 54082
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68262 = c[0]; Value A3_68263 = c[1]; Value gap3_68264 = c[2]; Value v_68265 = c[3]; 
if (truthy(({ const Value t158761 = ({ const Value t158758 = ({ const Value t158757 = ({ const Value t158756 = ({ const Value t158754 = self; ({ const Value t158755[] = {o_68262}; invoke(t158754, NM(159), SITE(97932), t158755, uint32_t(1)); }); }); truthy(t158756) ? t158756 : Value(less(gap3_68264, Value(1.6), 1)); }); truthy(t158757) ? t158757 : Value(less(gap3_68264, Value((-1.5)), 0)); }); truthy(t158758) ? t158758 : Value(!less(get(A3_68263, NM(158), SITE(97933)), Value(1.5), 1)); }); truthy(t158761) ? t158761 : Value(({ Value t158760 = ({ const Value t158759 = get(o_68262, NM(3064), SITE(97934)); truthy(t158759) ? t158759 : Value(0.0); }); less(t158760, Value(G.BACK_1728), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68262, NM(3064), SITE(97935)), Value(0.0), 1)) {
({ const Value t158762 = get(self, NM(1972), SITE(97936)); const Value t158764 = get(t158762, NM(3048), SITE(97937)); const double t158765 = (num(t158764) + 1.0); set(t158762, NM(3048), Value(t158765), SITE(97938)); t158765; });
}
return Value(({ double t158766 = ((num(v_68265) * 1.15) - 0.3); Jmax(t158766, ((num(gap3_68264) - 1.6) * 2.5)); }));
}
// function 54227
Value w10647(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t158851 = self; invoke(t158851, NM(1383), SITE(97996), nullptr, uint32_t(0)); });
}
// pace 54247
Value w10651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68295 = c[0]; 
return (truthy(get(p_68295, NM(487), SITE(98036))) ? get(get(get(self, NM(790), SITE(98024)), NM(1110), SITE(98025)), NM(487), SITE(98026)) : ({ const Value t158873 = ({ const Value t158872 = ({ const bool t158870 = !equal(get(p_68295, NM(695), SITE(98027)), TX(621)); !t158870 ? Value(t158870) : get(({ Value t158869 = get(get(get(self, NM(4), SITE(98028)), NM(104), SITE(98029)), NM(675), SITE(98030)); element(t158869, get(p_68295, NM(650), SITE(98031))); }), NM(746), SITE(98032)); }); truthy(t158872) ? t158872 : ({ Value t158871 = get(get(self, NM(790), SITE(98033)), NM(1110), SITE(98034)); element(t158871, get(p_68295, NM(695), SITE(98035))); }); }); truthy(t158873) ? t158873 : Value(25.0); }));
}
// comes 54490
Value w10680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68430 = c[0]; Value secs2_68431 = c[1]; 
Value E2_68432 = add(({ Value t159279 = ({ const Value t159277 = self; ({ const Value t159278[] = {o_68430}; invoke(t159277, NM(3066), SITE(98426), t159278, uint32_t(1)); }); }); add(t159279, Value((num(get(o_68430, NM(85), SITE(98427))) / 2.0))); }), Value(10.0));
return ({ const Value t159280 = get(self, NM(117), SITE(98428)); ({ const Value t159281[] = {Value(function(w10681, "", 1, {o_68430, secs2_68431, E2_68432}, 2))}; invoke(t159280, NM(73), SITE(98429), t159281, uint32_t(1)); }); });
}
// beasts 54799
Value w10706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68567 = null;
for (Walk t159725(get(self, NM(2985), SITE(99044))); t159725.next();) { Value h4_68568 = t159725.now();
if (truthy(({ const Value t159727 = ({ const Value t159726 = get(h4_68568, NM(491), SITE(99045)); !truthy(t159726) ? t159726 : Value(!truthy(get(h4_68568, NM(189), SITE(99046)))); }); !truthy(t159727) ? t159727 : get(h4_68568, NM(1219), SITE(99047)); }))) {
{
double d_68569 = (({ double t159730 = ({ double t159729 = ({ Value t159728 = get(h4_68568, NM(103), SITE(99048)); (num(t159728) - num(get(h4_68568, NM(295), SITE(99049)))); }); (t159729 - num(get(self, NM(103), SITE(99050)))); }); (t159730 - (num(get(self, NM(85), SITE(99051))) / 2.0)); }) - 4.0);
if ((((d_68569 > (-3.0)) && (d_68569 < 520.0)) && (!truthy(r4_68567) || less(Value(d_68569), get(r4_68567, NM(550), SITE(99052)), 0)))) {
(void)(r4_68567 = made(SHAPE(1668), {Value(Jmax(d_68569, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_68567;
}
// back 55911
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value z_68877 = c[0]; Value b_68878 = c[1]; Value shops_68879 = c[2]; 
return ((less(z_68877, b_68878, 1) && ({ double t160915 = (num(shops_68879) - num(b_68878)); (t160915 > G.NEAR3_1799); })) ? add(b_68878, Value(({ double t160914 = ({ double t160913 = (num(z_68877) - num(b_68878)); (t160913 * G.NEAR3_1799); }); (t160914 / (num(shops_68879) - num(b_68878))); }))) : z_68877);
}
// function 56196
Value w10796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69076 = c.fn->held_()[0]; const Value j_69021 = c.fn->held_()[1]; Box* i_69080 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69081 = c[0]; 
return ({ const Value t161363[] = {get(self, NM(492), SITE(100851)), add(Value(({ double t161364 = (G.SALT_1818 + 100.0); (t161364 + (num(e_69076) * 12.0)); })), q2_69081), j_69021, i_69080->v}; call(G.hash_268, undefined, t161363, uint32_t(4)); });
}
// bumps 56517
Value w10853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69431 = c[0]; Value b_69432 = c[1]; 
Value out10_69433 = Value(array());
{ Box* j_69434 = box(({ const Value t161942[] = {Value((num(a2_69431) / G.CELL6_1813))}; call(G.floor_1820, undefined, t161942, uint32_t(1)); }));
for (bool t161941 = false;; t161941 = true) { if (t161941) { j_69434 = box(j_69434->v); (j_69434->v = Value((num(j_69434->v) + 1.0)));
 } if (!less(Value(({ Value t161943 = j_69434->v; (num(t161943) * G.CELL6_1813); })), b_69432, 0)) break;
for (Walk t161944(({ const Value t161945 = self; ({ const Value t161946[] = {get(self, NM(365), SITE(101012)), j_69434->v, Value(function(w10854, "", 0, {Value(reinterpret_cast<uint64_t>(j_69434), 0), self}, 2)), Value(200.0)}; invoke(t161945, NM(400), SITE(101013), t161946, uint32_t(4)); }); })); t161944.next();) { Value s2_69442 = t161944.now();
if (((less(s2_69442, a2_69431, 3) && less(s2_69442, b_69432, 0)) && (!truthy(lengthOf(out10_69433, SITE(101014))) || ((num(s2_69442) - num(({ const Value t161947 = out10_69433; ({ const Value t161948[] = {Value((-1.0))}; invoke(t161947, NM(81), SITE(101015), t161948, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t161949 = out10_69433; ({ const Value t161950[] = {s2_69442}; invoke(t161949, NM(2), SITE(101016), t161950, uint32_t(1)); }); });
}
}
} }
return out10_69433;
}
// head 56691
Value w10936(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1856, Value(0.0)});
}
// edge3 61088
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value d_70142 = c[0]; Value side8_70143 = c[1]; 
return Value((30.0 - num(({ const Value t163222[] = {({ Value t163226 = ({ const Value t163223[] = {d_70142, get(G.STOP_1480, NM(442), SITE(101620))}; call(G.lat_2008, undefined, t163223, uint32_t(2)); }); add(t163226, Value((2.2 * (({ Value t163225 = ({ const Value t163224[] = {d_70142}; call(G.abs5_1992, undefined, t163224, uint32_t(1)); }); less(t163225, Value((num(get(G.STOP_1480, NM(123), SITE(101621))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163227[] = {d_70142, add(get(G.STOP_1480, NM(442), SITE(101622)), side8_70143)}; call(G.lat_2008, undefined, t163227, uint32_t(2)); })}; call(G.max6_1996, undefined, t163222, uint32_t(2)); }))));
}
// function 62163
Value w11206(const Call& c) { (void)c;   const Value B14_70509 = c.fn->held_()[0]; const Value P15_70511 = c.fn->held_()[1];  Value q2_70521 = c[0]; Value e_70522 = c[1]; 
{ double g_70523 = 0.0;
for (; (g_70523 < 3.0); (g_70523 = (g_70523 + 1.0))) {
(void)({ const Value t164432 = B14_70509; ({ const Value t164433[] = {Value(({ double t164434 = ((-6.0) + (num(e_70522) * 1.05)); (t164434 + (g_70523 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70523) & i32(1.0))))), Value(0.15), ({ const Value t164435[] = {q2_70521}; call(P15_70511, undefined, t164435, uint32_t(1)); })}; invoke(t164432, NM(349), SITE(102445), t164433, uint32_t(4)); }); });
} }
return undefined;
}
// function 62186
Value w11208(const Call& c) { (void)c;     Value v_70539 = c[0]; 
return Value((num(v_70539) * 0.86));
}
// function 63639
static Sleeper g11314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_70989 = c.fn->held_()[0]; const Value o_70990 = c.fn->held_()[1]; Value S44_70991 = c[0]; 
Value s2_70992 = ({ const Value t165989 = S44_70991; ({ const Value t165990[] = {Value((-1.0)), Value(1.0)}; invoke(t165989, NM(1128), SITE(103730), t165990, uint32_t(2)); }); }); Value X_70993 = ({ const Value t165991 = Value(function(w11315, "", 1, {S44_70991}, 2)); ({ const Value t165992[] = {Value(({ Value t166002 = ({ const Value t165996 = ({ Value t165994; t165994 = ({ const Value t165995 = get(get(S44_70991, NM(1136), SITE(103731)), NM(214), SITE(103732)); if (t165995.none()) goto L165993; element(t165995, 0.0); }); L165993: t165994; }); !t165996.none() ? t165996 : Value((-12.0)); }); Jmax(num(t166002), ({ Value t166001 = ({ const Value t166000 = ({ Value t165998; t165998 = ({ const Value t165999 = get(get(S44_70991, NM(1136), SITE(103733)), NM(214), SITE(103734)); if (t165999.none()) goto L165997; element(t165999, 1.0); }); L165997: t165998; }); !t166000.none() ? t166000 : Value(12.0); }); Jmin(num(t166001), num(get(S44_70991, NM(7), SITE(103735)))); })); }))}; call(t165991, undefined, t165992, uint32_t(1)); }); }); Value y_70994 = ({ const Value t166008 = ({ Value t166004; t166004 = ({ const Value t166005 = get(S44_70991, NM(1136), SITE(103736)); const Value t166006 = get(t166005, NM(565), SITE(103737)); if (t166006.none()) goto L166003; ({ const Value t166007[] = {X_70993}; call(t166006, t166005, t166007, uint32_t(1)); }); }); L166003: t166004; }); !t166008.none() ? t166008 : Value(5.45); }); Value b_70995 = ({ const Value t166009 = S44_70991; ({ const Value t166010[] = {kind3_70989, null, made(SHAPE(1765), {Value((num(X_70993) - (num(s2_70992) * 15.0))), Value(14.25), add(y_70994, ({ const Value t166011 = S44_70991; ({ const Value t166012[] = {Value(2.5), Value(6.0)}; invoke(t166011, NM(126), SITE(103738), t166012, uint32_t(2)); }); })), s2_70992, ({ const Value t166013 = get(o_70990, NM(152), SITE(103739)); truthy(t166013) ? t166013 : Value(1.0); }), Value(0.02)})}; invoke(t166009, NM(1130), SITE(103740), t166010, uint32_t(3)); }); });
(void)({ const bool t166014 = true; set(S44_70991, NM(62), Value(t166014), SITE(103741)); t166014; });
(void)(co_await Each{({ const Value t166015 = b_70995; ({ const Value t166016[] = {X_70993, y_70994, made(SHAPE(342), {Value(true)})}; invoke(t166015, NM(1146), SITE(103742), t166016, uint32_t(3)); }); })});
Value T6_70996 = ({ const Value t166017 = S44_70991; ({ const Value t166018[] = {Value(18.0), Value(55.0)}; invoke(t166017, NM(126), SITE(103743), t166018, uint32_t(2)); }); });
{ double t_70998 = 0.0;
for (; less(Value(t_70998), T6_70996, 0); (void)(t_70998 = (t_70998 + 4.0))) {
{
if ((t_70998 > 13.0)) {
(void)({ const bool t166020 = false; set(S44_70991, NM(62), Value(t166020), SITE(103744)); t166020; });
}
if (truthy(({ const Value t166023 = ({ const Value t166021 = S44_70991; ({ const Value t166022[] = {Value(0.35)}; invoke(t166021, NM(124), SITE(103745), t166022, uint32_t(1)); }); }); !truthy(t166023) ? t166023 : get(o_70990, NM(1113), SITE(103746)); }))) {
(void)({ const Value t166024 = S44_70991; ({ const Value t166025[] = {({ const Value t166026 = S44_70991; ({ const Value t166027[] = {get(o_70990, NM(1113), SITE(103747))}; invoke(t166026, NM(1128), SITE(103748), t166027, uint32_t(1)); }); }), ({ const Value t166028 = get(o_70990, NM(1114), SITE(103749)); truthy(t166028) ? t166028 : Value((-16.0)); }), b_70995}; invoke(t166024, NM(1113), SITE(103750), t166025, uint32_t(3)); }); });
}
if (truthy(({ const Value t166029 = S44_70991; ({ const Value t166030[] = {Value(0.3)}; invoke(t166029, NM(124), SITE(103751), t166030, uint32_t(1)); }); }))) {
(void)({ const double t166031 = (-num(get(b_70995, NM(370), SITE(103752)))); set(b_70995, NM(370), Value(t166031), SITE(103753)); t166031; });
}
(void)({ const double t166034 = (truthy(({ const Value t166032 = S44_70991; ({ const Value t166033[] = {Value(0.3)}; invoke(t166032, NM(124), SITE(103754), t166033, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_70995, NM(990), Value(t166034), SITE(103755)); t166034; });
(void)(co_await Each{({ const Value t166035 = S44_70991; ({ const Value t166036[] = {({ const Value t166037 = S44_70991; ({ const Value t166038[] = {Value(2.0), Value(5.0)}; invoke(t166037, NM(126), SITE(103756), t166038, uint32_t(2)); }); })}; invoke(t166035, NM(1069), SITE(103757), t166036, uint32_t(1)); }); })});
if (truthy(({ const Value t166039 = get(get(S44_70991, NM(219), SITE(103758)), NM(1012), SITE(103759)); truthy(t166039) ? t166039 : Value(less(get(get(S44_70991, NM(219), SITE(103760)), NM(1153), SITE(103761)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t166040 = S44_70991; ({ const Value t166041[] = {Value(0.06)}; invoke(t166040, NM(124), SITE(103762), t166041, uint32_t(1)); }); }))) {
(void)({ const Value t166042 = S44_70991; ({ const Value t166043[] = {TX(1449), get(b_70995, NM(7), SITE(103763)), Value(14.0), Value(60.0), made(SHAPE(286), {Value(0.08)})}; invoke(t166042, NM(1140), SITE(103764), t166043, uint32_t(5)); }); });
}
}
} }
(void)({ const double t166044 = 0.0; set(b_70995, NM(990), Value(t166044), SITE(103765)); t166044; });
(void)(co_await Each{({ const Value t166045 = b_70995; ({ const Value t166046[] = {({ Value t166049 = get(b_70995, NM(7), SITE(103766)); add(t166049, Value((num(({ const Value t166047 = S44_70991; ({ const Value t166048[] = {Value((-1.0)), Value(1.0)}; invoke(t166047, NM(1128), SITE(103767), t166048, uint32_t(2)); }); })) * 17.0))); }), add(y_70994, ({ const Value t166050 = S44_70991; ({ const Value t166051[] = {Value(3.0), Value(7.0)}; invoke(t166050, NM(126), SITE(103768), t166051, uint32_t(2)); }); })), made(SHAPE(343), {Value(false)})}; invoke(t166045, NM(1146), SITE(103769), t166046, uint32_t(3)); }); })});
(void)({ const bool t166052 = true; set(b_70995, NM(1135), Value(t166052), SITE(103770)); t166052; });
co_return undefined;
}
Value w11314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68333
static Sleeper g11415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71276 = c[0]; 
if ((!truthy(get(S44_71276, NM(1062), SITE(105047))) || less(get(get(S44_71276, NM(1062), SITE(105048)), NM(493), SITE(105049)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71277 = ({ const Value t167824 = S44_71276; ({ const Value t167825[] = {({ const Value t167826 = S44_71276; ({ const Value t167827[] = {TX(1399), TX(1168), TX(1574)}; invoke(t167826, NM(1128), SITE(105050), t167827, uint32_t(3)); }); }), TX(13)}; invoke(t167824, NM(1129), SITE(105051), t167825, uint32_t(2)); }); }); Value m3_71278 = ({ const Value t167828 = S44_71276; ({ const Value t167829[] = {({ const Value t167830 = S44_71276; ({ const Value t167831[] = {TX(1342), TX(1119), TX(53)}; invoke(t167830, NM(1128), SITE(105052), t167831, uint32_t(3)); }); }), TX(13)}; invoke(t167828, NM(1129), SITE(105053), t167829, uint32_t(2)); }); });
(void)({ const Value t167832 = m3_71278; const Value t167834 = get(t167832, NM(7), SITE(105054)); const double t167835 = (num(t167834) - 1.4); set(t167832, NM(7), Value(t167835), SITE(105055)); t167835; });
(void)({ const Value t167836 = S44_71276; ({ const Value t167837[] = {({ const Value t167838 = m3_71278; ({ const Value t167839[] = {Value((({ Value t167840 = get(get(S44_71276, NM(1062), SITE(105056)), NM(7), SITE(105057)); (num(t167840) - (num(get(get(S44_71276, NM(1062), SITE(105058)), NM(85), SITE(105059))) / 2.0)); }) - 1.6)), get(G.Z_2151, NM(450), SITE(105060))}; invoke(t167838, NM(1127), SITE(105061), t167839, uint32_t(2)); }); })}; invoke(t167836, NM(453), SITE(105062), t167837, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167841 = k_71277; ({ const Value t167842[] = {Value((({ Value t167843 = get(get(S44_71276, NM(1062), SITE(105063)), NM(7), SITE(105064)); (num(t167843) - (num(get(get(S44_71276, NM(1062), SITE(105065)), NM(85), SITE(105066))) / 2.0)); }) - 0.5)), get(G.Z_2151, NM(450), SITE(105067)), made(SHAPE(281), {Value(true)})}; invoke(t167841, NM(1127), SITE(105068), t167842, uint32_t(3)); }); })});
(void)({ const double t167844 = 1.0; set(k_71277, NM(370), Value(t167844), SITE(105069)); t167844; });
(void)(co_await Each{({ const Value t167845 = k_71277; ({ const Value t167846[] = {TX(925), Value(2.5)}; invoke(t167845, NM(1131), SITE(105070), t167846, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167847 = k_71277; ({ const Value t167848[] = {TX(1404), Value(3.0)}; invoke(t167847, NM(1131), SITE(105071), t167848, uint32_t(2)); }); })});
Value t_71279 = Value(0.0);
while ((less(t_71279, Value(5.0), 0) && less(get(get(S44_71276, NM(219), SITE(105072)), NM(1153), SITE(105073)), Value(0.5), 0))) {
(void)(t_71279 = ({ Value t167849 = t_71279; add(t167849, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71276, NM(219), SITE(105074)), NM(1153), SITE(105075)), Value(0.5), 3)) {
{
(void)({ const Value t167850 = S44_71276; ({ const Value t167851[] = {TX(1412), Value((-16.0)), k_71277}; invoke(t167850, NM(1113), SITE(105076), t167851, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167852 = k_71277; ({ const Value t167853[] = {TX(1236), Value(3.0)}; invoke(t167852, NM(1131), SITE(105077), t167853, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167854 = k_71277; ({ const Value t167855[] = {TX(1413), Value(2.0)}; invoke(t167854, NM(1131), SITE(105078), t167855, uint32_t(2)); }); })});
}
(void)({ const double t167856 = 1.0; set(m3_71278, NM(370), Value(t167856), SITE(105079)); t167856; });
(void)(co_await Each{({ const Value t167857 = m3_71278; ({ const Value t167858[] = {TX(1413), Value(1.6)}; invoke(t167857, NM(1131), SITE(105080), t167858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167859 = S44_71276; ({ const Value t167860[] = {({ const Value t167861 = k_71277; ({ const Value t167862[] = {Value((-1.0))}; invoke(t167861, NM(143), SITE(105081), t167862, uint32_t(1)); }); }), ({ const Value t167863 = m3_71278; ({ const Value t167864[] = {Value((-1.0))}; invoke(t167863, NM(143), SITE(105082), t167864, uint32_t(1)); }); })}; invoke(t167859, NM(292), SITE(105083), t167860, uint32_t(2)); }); })});
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68431
static Sleeper g11424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71303 = c[0]; 
Value L5_71304 = get(get(S44_71303, NM(219), SITE(105178)), NM(104), SITE(105179)); Value k_71305 = (equal(L5_71304, TX(47)) ? TX(1451) : (equal(L5_71304, TX(493)) ? TX(1327) : (equal(L5_71304, TX(509)) ? TX(1482) : (truthy(({ const Value t168006 = S44_71303; ({ const Value t168007[] = {Value(0.5)}; invoke(t168006, NM(124), SITE(105180), t168007, uint32_t(1)); }); })) ? TX(11929) : TX(11930))))); bool walks2_71306 = equal(k_71305, TX(1482)); Value n3_71307 = ({ const Value t168008 = S44_71303; ({ const Value t168009[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168008, NM(1128), SITE(105181), t168009, uint32_t(3)); }); }); Value l_71308 = Value(array()); Value c2_71309 = ({ const Value t168010 = S44_71303; ({ const Value t168011[] = {TX(1140), get(S44_71303, NM(7), SITE(105182)), get(S44_71303, NM(493), SITE(105183)), Value(30.0)}; invoke(t168010, NM(1140), SITE(105184), t168011, uint32_t(4)); }); }); Value side8_71310 = ({ const Value t168012 = S44_71303; ({ const Value t168013[] = {Value((-1.0)), Value(1.0)}; invoke(t168012, NM(1128), SITE(105185), t168013, uint32_t(2)); }); });
(void)({ c2_71309; undefined; });
{ double i_71314 = 0.0;
for (; less(Value(i_71314), n3_71307, 0); (i_71314 = (i_71314 + 1.0))) {
(void)({ const Value t168015 = l_71308; ({ const Value t168016[] = {({ const Value t168017 = S44_71303; ({ const Value t168018[] = {k_71305, null, made(SHAPE(1768), {(walks2_71306 ? (less(side8_71310, Value(0.0), 1) ? Value(({ double t168019 = (num(element(get(S44_71303, NM(603), SITE(105186)), 0.0)) - 1.0); (t168019 - (i_71314 * 0.6)); })) : ({ Value t168020 = add(element(get(S44_71303, NM(603), SITE(105187)), 1.0), Value(1.0)); add(t168020, Value((i_71314 * 0.6))); })) : Value(({ Value t168021 = get(S44_71303, NM(7), SITE(105188)); (num(t168021) - (num(side8_71310) * (9.0 + (i_71314 * 1.3)))); }))), ({ Value t168024 = get(S44_71303, NM(493), SITE(105189)); add(t168024, ({ const Value t168022 = S44_71303; ({ const Value t168023[] = {Value((-0.3)), Value(0.3)}; invoke(t168022, NM(126), SITE(105190), t168023, uint32_t(2)); }); })); }), (walks2_71306 ? Value(0.0) : ({ const Value t168025 = S44_71303; ({ const Value t168026[] = {Value(4.0), Value(6.0)}; invoke(t168025, NM(126), SITE(105191), t168026, uint32_t(2)); }); })), (equal(k_71305, TX(11930)) ? ({ const Value t168027 = S44_71303; ({ const Value t168028[] = {Value(1.15), Value(1.3)}; invoke(t168027, NM(126), SITE(105192), t168028, uint32_t(2)); }); }) : Value(1.0)), side8_71310})}; invoke(t168017, NM(1130), SITE(105193), t168018, uint32_t(3)); }); })}; invoke(t168015, NM(2), SITE(105194), t168016, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168029 = S44_71303; ({ Arr* t168030 = array(1); spread(t168030, ({ const Value t168031 = l_71308; ({ const Value t168032[] = {Value(function(w11425, "", 2, {S44_71303, n3_71307, Value(walks2_71306)}, 2))}; invoke(t168031, NM(16), SITE(105195), t168032, uint32_t(1)); }); })); const Value t168030r = invoke(t168029, NM(292), SITE(105196), t168030->a, uint32_t(t168030->n)); keep(t168030); t168030r; }); })});
Value jobs_71311 = ({ const Value t168033 = l_71308; ({ const Value t168034[] = {Value(function(w11427, "", 1, {S44_71303}, 2))}; invoke(t168033, NM(16), SITE(105197), t168034, uint32_t(1)); }); });
Value q2_71312 = ({ const Value t168035 = jobs_71311; ({ const Value t168036[] = {Value(function(w11429, "", 1, {S44_71303}, 2))}; invoke(t168035, NM(16), SITE(105198), t168036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168037 = S44_71303; ({ const Value t168038[] = {Value(function(w11430, "", 0, {q2_71312, S44_71303}, 2)), Value(40.0)}; invoke(t168037, NM(1142), SITE(105199), t168038, uint32_t(2)); }); })});
for (Walk t168039(q2_71312); t168039.next();) { Value j_71322 = t168039.now();
(void)({ const bool t168040 = true; set(j_71322, NM(1072), Value(t168040), SITE(105200)); t168040; });
}
Value to2_71313 = ({ const Value t168041 = S44_71303; ({ const Value t168042[] = {Value((-1.0)), Value(1.0)}; invoke(t168041, NM(1128), SITE(105201), t168042, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168043 = S44_71303; ({ Arr* t168044 = array(1); spread(t168044, ({ const Value t168045 = l_71308; ({ const Value t168046[] = {Value(function(w11432, "", 2, {S44_71303, Value(walks2_71306), to2_71313}, 2))}; invoke(t168045, NM(16), SITE(105202), t168046, uint32_t(1)); }); })); const Value t168044r = invoke(t168043, NM(292), SITE(105203), t168044->a, uint32_t(t168044->n)); keep(t168044); t168044r; }); })});
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 70012
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value g_71670 = c[0]; Value s2_71671 = c[1]; Value z_71672 = c[2]; Value w_71673 = c[3]; Value more8_71674 = c[4]; 
double X_71675 = (num(s2_71671) - num(get(g_71670, NM(103), SITE(106374)))); double Y_71676 = ({ double t169533 = (30.0 - num(z_71672)); (t169533 - num(get(g_71670, NM(442), SITE(106375)))); }); Value a2_71677 = ({ const Value t169534 = get(g_71670, NM(847), SITE(106376)); truthy(t169534) ? t169534 : Value(0.0); }); double c2_71678 = std::cos(num(a2_71677)); double q2_71679 = std::sin(num(a2_71677));
return Value((less(({ const Value t169535[] = {Value(((Y_71676 * c2_71678) - (X_71675 * q2_71679)))}; call(G.abs8_2190, undefined, t169535, uint32_t(1)); }), w_71673, 0) && ({ Value t169537 = ({ const Value t169536[] = {Value(((X_71675 * c2_71678) + (Y_71676 * q2_71679)))}; call(G.abs8_2190, undefined, t169536, uint32_t(1)); }); less(t169537, add(Value((num(get(g_71670, NM(85), SITE(106377))) / 2.0)), more8_71674), 0); })));
}
// function 70273
Value w11581(const Call& c) { (void)c;   const Value H7_71784 = c.fn->held_()[0];  Value p_71797 = c[0]; 
return element(element(H7_71784, get(p_71797, NM(80), SITE(106872))), 0.0);
}
// function 70361
Value w11604(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71881 = c.fn->held_()[0]; const Value P15_71873 = c.fn->held_()[1]; const Value b_71882 = c.fn->held_()[2];  const Value t170162 = c[0]; needObject(t170162); Value e_71883 = get(t170162, NM(476), SITE(107050)); 
double X_71884 = ({ Value t170163 = add(a2_71881, P15_71873); (num(t170163) - num(get(e_71883, NM(7), SITE(107051)))); }); double Y_71885 = ({ double t170164 = (30.0 - num(b_71882)); (t170164 - num(get(e_71883, NM(8), SITE(107052)))); });
return Value((({ Value t170167 = ({ const Value t170165[] = {Value(({ double t170166 = (X_71884 * num(get(e_71883, NM(186), SITE(107053)))); (t170166 + (Y_71885 * num(get(e_71883, NM(103), SITE(107054))))); }))}; call(G.abs8_2190, undefined, t170165, uint32_t(1)); }); less(t170167, add(get(e_71883, NM(60), SITE(107055)), Value(0.25)), 0); }) && ({ Value t170170 = ({ const Value t170168[] = {Value(({ double t170169 = (Y_71885 * num(get(e_71883, NM(186), SITE(107056)))); (t170169 - (X_71884 * num(get(e_71883, NM(103), SITE(107057))))); }))}; call(G.abs8_2190, undefined, t170168, uint32_t(1)); }); less(t170170, add(get(e_71883, NM(129), SITE(107058)), Value(0.25)), 0); })));
}
// function 70478
Value w11631(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71970 = c.fn->held_()[0]; const Value k_71971 = c.fn->held_()[1];  Value q2_71973 = c[0]; 
Value o_71974 = ({ const Value t170391[] = {q2_71973}; call(G.hx4_2195, undefined, t170391, uint32_t(1)); }); Value d_71975 = ({ const Value t170392 = K2_71970; ({ const Value t170393[] = {({ const Value t170394 = get(K2_71970, NM(207), SITE(107226)); ({ const Value t170395[] = {o_71974}; invoke(t170394, NM(193), SITE(107227), t170395, uint32_t(1)); }); }), get(get(K2_71970, NM(207), SITE(107228)), NM(104), SITE(107229)), Value((0.25 * num(get(get(K2_71970, NM(207), SITE(107230)), NM(65), SITE(107231)))))}; invoke(t170392, NM(556), SITE(107232), t170393, uint32_t(3)); }); });
return ({ const Value t170396 = K2_71970; ({ const Value t170397[] = {(truthy(k_71971) ? ({ const Value t170398 = K2_71970; ({ const Value t170399[] = {d_71975, listed({Value((num(element(o_71974, 0.0)) * 0.7)), Value((num(element(o_71974, 1.0)) * 0.63)), Value((num(element(o_71974, 2.0)) * 0.52))}), Value(({ double t170400 = (0.8 * num(k_71971)); (t170400 * num(get(get(K2_71970, NM(207), SITE(107233)), NM(65), SITE(107234)))); }))}; invoke(t170398, NM(556), SITE(107235), t170399, uint32_t(3)); }); }) : d_71975)}; invoke(t170396, NM(555), SITE(107236), t170397, uint32_t(1)); }); });
}
// oval 70583
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  Value u_72017 = c[0]; Value v_72018 = c[1]; Value w_72019 = c[2]; Value h4_72020 = c[3]; Value col_72021 = c[4]; 
(void)({ const Value t170468 = c2_71988; invoke(t170468, NM(119), SITE(107281), nullptr, uint32_t(0)); });
(void)({ const Value t170469 = c2_71988; ({ const Value t170470[] = {f11637(u_72017, x_71984, m3_71986, d_71989), Value(f11638(v_72018, y_71985, m3_71986)), Value((num(w_72019) * num(m3_71986))), Value((num(h4_72020) * num(m3_71986))), Value(0.0), Value(0.0), Value(G.TAU20_2193)}; invoke(t170469, NM(324), SITE(107282), t170470, uint32_t(7)); }); });
(void)({ const Value t170471 = col_72021; set(c2_71988, NM(27), t170471, SITE(107283)); t170471; });
(void)({ const Value t170472 = c2_71988; invoke(t170472, NM(204), SITE(107284), nullptr, uint32_t(0)); });
return undefined;
}
// bag 70727
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72212 = c[0]; Value a2_72213 = c[1]; Value x_72214 = c[2]; Value y_72215 = c[3]; Value m3_72216 = c[4]; Value t_72217 = c[5]; Value line10_72218 = c[6]; 
return ({ const Value t170710 = ({ const Value t170709[] = {K2_72212, a2_72213, x_72214, y_72215, m3_72216, line10_72218}; call(G.pen2_2212, undefined, t170709, uint32_t(6)); }); ({ const Value t170711[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t170712[] = {({ const Value t170713 = get(a2_72213, NM(512), SITE(107383)); truthy(t170713) ? t170713 : TX(820); })}; call(t_72217, undefined, t170712, uint32_t(1)); })}; invoke(t170710, NM(476), SITE(107384), t170711, uint32_t(5)); }); });
}
// flowers 70781
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72342 = c[0]; Value a2_72343 = c[1]; Value x_72344 = c[2]; Value y_72345 = c[3]; Value m3_72346 = c[4]; Value t_72347 = c[5]; 
Value P15_72348 = ({ const Value t170821[] = {K2_72342, a2_72343, x_72344, y_72345, m3_72346}; call(G.pen2_2212, undefined, t170821, uint32_t(5)); });
{ double i_72349 = 0.0;
for (; (i_72349 < 6.0); (i_72349 = (i_72349 + 1.0))) {
{
(void)({ const Value t170823 = P15_72348; ({ const Value t170824[] = {listed({listed({Value(((i_72349 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72349 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t170825[] = {TX(844)}; call(t_72347, undefined, t170825, uint32_t(1)); }), Value(0.015)}; invoke(t170823, NM(49), SITE(107421), t170824, uint32_t(3)); }); });
(void)({ const Value t170826 = P15_72348; ({ const Value t170827[] = {Value(((i_72349 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t170828[] = {({ Value t170829 = listed({TX(845), TX(846), TX(12001)}); element(t170829, Jmod(i_72349, 3.0)); })}; call(t_72347, undefined, t170828, uint32_t(1)); }), Value(false)}; invoke(t170826, NM(349), SITE(107422), t170827, uint32_t(5)); }); });
}
} }
return undefined;
}
// horn 70956
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72497 = c[0]; Value a2_72498 = c[1]; Value x_72499 = c[2]; Value y_72500 = c[3]; Value m3_72501 = c[4]; Value t_72502 = c[5]; 
Value P15_72503 = ({ const Value t171125[] = {K2_72497, a2_72498, x_72499, y_72500, m3_72501}; call(G.pen2_2212, undefined, t171125, uint32_t(5)); });
(void)({ const Value t171126 = P15_72503; ({ const Value t171127[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171128[] = {TX(885)}; call(t_72502, undefined, t171128, uint32_t(1)); }), Value(0.09)}; invoke(t171126, NM(49), SITE(107606), t171127, uint32_t(3)); }); });
(void)({ const Value t171129 = P15_72503; ({ const Value t171130[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171131[] = {TX(885)}; call(t_72502, undefined, t171131, uint32_t(1)); })}; invoke(t171129, NM(581), SITE(107607), t171130, uint32_t(2)); }); });
return undefined;
}
// a2 72120
Value f11737(Value v_72695, double s2_72696, Value f3_72690, Value n3_72692) { if (missing(s2_72696)) s2_72696 = 1.0; 
return ({ const Value t171847[] = {listed({Value(((num(element(v_72695, 0.0)) * num(n3_72692)) * s2_72696)), Value(((num(element(v_72695, 1.0)) * num(n3_72692)) * s2_72696)), Value(((num(element(v_72695, 2.0)) * num(n3_72692)) * s2_72696))})}; call(f3_72690, undefined, t171847, uint32_t(1)); });
}
// hub 72601
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2417;
}
// stand 72620
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2418;
}
// function 78189
Value w12233(const Call& c) { (void)c;   const Value p_75625 = c.fn->held_()[0]; const Value w_75628 = c.fn->held_()[1];  const Value t178627 = listOf(c[0]); Value t_75631 = element(t178627, 0.0); Value y_75632 = element(t178627, 1.0); Value z_75633 = element(t178627, 2.0); Value c2_75634 = element(t178627, 3.0); 
return ({ const Value t178628 = p_75625; ({ const Value t178629[] = {t_75631, Value((num(w_75628) / 2.0)), y_75632, z_75633, ({ const Value t178630 = c2_75634; truthy(t178630) ? t178630 : TX(12178); })}; invoke(t178628, NM(174), SITE(113228), t178629, uint32_t(5)); }); });
}
// ease1 79318
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value x_75982 = c[0]; Value a2_75983 = c[1]; Value b_75984 = c[2]; 
Value t_75985 = ({ const Value t179343[] = {Value(({ double t179344 = (num(x_75982) - num(a2_75983)); (t179344 / (num(b_75984) - num(a2_75983))); }))}; call(G.clamp4_264, undefined, t179343, uint32_t(1)); });
return Value(({ double t179345 = (num(t_75985) * num(t_75985)); (t179345 * (3.0 - (2.0 * num(t_75985)))); }));
}
// due2 79416
double f12362(double i_76057, Value e_76053, Value rnd5_76051) { 
double n3_76058 = 0.0;
while (less(element(e_76053, i_76057), Value(0.0), 1)) {
{
(void)({ const Value t179474 = e_76053; const Value t179475 = Value(i_76057); const Value t179476 = element(t179474, t179475); const double t179477 = (num(t179476) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))))); put(t179474, t179475, Value(t179477)); t179477; });
(n3_76058 = (n3_76058 + 1.0));
}
}
return Jmin(n3_76058, 8.0);
}
// hexOf2 81142
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76529 = c[0]; 
return add(TX(1788), ({ const Value t180437 = ({ const Value t180435 = Value(({ double t180434 = ({ double t180432 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t180430[] = {element(c2_76529, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180430, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t180432 + double(int32_t(u32(num(({ const Value t180431[] = {element(c2_76529, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180431, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t180434 + double(i32(num(({ const Value t180433[] = {element(c2_76529, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180433, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t180436[] = {Value(16.0)}; invoke(t180435, NM(1193), SITE(114347), t180436, uint32_t(1)); }); }); ({ const Value t180438[] = {Value(1.0)}; invoke(t180437, NM(74), SITE(114348), t180438, uint32_t(1)); }); }));
}
// tan 81521
Value w12475(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76738 = c.fn->held_()[0]; const Value H7_76753 = c.fn->held_()[1];  Value q2_76757 = c[0]; 
return Value(((num(({ const Value t180955 = self; ({ const Value t180956[] = {get(i_76738, NM(103), SITE(114688)), q2_76757}; invoke(t180955, NM(81), SITE(114689), t180956, uint32_t(2)); }); })) - num(H7_76753)) / num(q2_76757)));
}
// poplar 81661
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76856 = c[0]; 
Value l_76857 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_76858 = 0.0;
for (; (i_76858 <= 6.0); (i_76858 = (i_76858 + 1.0))) {
(void)({ const Value t181109 = l_76857; ({ const Value t181110[] = {listed({Value(({ double t181112 = (-(0.085 + (0.03 * num(({ const Value t181111[] = {s2_76856, Value(i_76858)}; call(G.hash_268, undefined, t181111, uint32_t(2)); }))))); (t181112 * std::sin((M_PI * (0.12 + ((0.88 * i_76858) / 6.0))))); })), Value((0.1 + ((0.9 * i_76858) / 6.0)))})}; invoke(t181109, NM(2), SITE(114777), t181110, uint32_t(1)); }); });
} }
{ double i_76859 = 5.0;
for (; (i_76859 >= 0.0); (i_76859 = (i_76859 - 1.0))) {
(void)({ const Value t181114 = l_76857; ({ const Value t181115[] = {listed({Value(({ double t181117 = (0.085 + (0.03 * num(({ const Value t181116[] = {s2_76856, Value(i_76859), Value(1.0)}; call(G.hash_268, undefined, t181116, uint32_t(3)); })))); (t181117 * std::sin((M_PI * (0.12 + ((0.88 * i_76859) / 6.0))))); })), Value((0.1 + ((0.9 * i_76859) / 6.0)))})}; invoke(t181114, NM(2), SITE(114778), t181115, uint32_t(1)); }); });
} }
(void)({ const Value t181118 = l_76857; ({ const Value t181119[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181118, NM(2), SITE(114779), t181119, uint32_t(1)); }); });
(void)({ const Value t181120 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_76857, NM(52), t181120, SITE(114780)); t181120; });
return l_76857;
}
// afloat2 86789
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77024 = c[0]; Value i_77025 = c[1]; Value T6_77026 = c[2]; Value v_77027 = c[3]; Value way4_77028 = c[4]; Value t181434 = c[5]; if (t181434.undef()) t181434 = get(i_77025, NM(493), SITE(114941)); Value z_77029 = t181434; 
Value R6_77030 = ({ const Value t181435[] = {K2_77024}; call(G.river3_2693, undefined, t181435, uint32_t(1)); });
if (!truthy(R6_77030)) {
return null;
}
double dir_77031 = (less(({ const Value t181436 = T6_77026; ({ const Value t181437[] = {Value(2.0)}; invoke(t181436, NM(61), SITE(114942), t181437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77032 = ({ Value t181441 = get(i_77025, NM(103), SITE(114943)); add(t181441, (truthy(v_77027) ? ({ const Value t181438[] = {K2_77024, way4_77028, v_77027, ({ const Value t181439 = T6_77026; ({ const Value t181440[] = {Value(3.0)}; invoke(t181439, NM(61), SITE(114944), t181440, uint32_t(1)); }); }), Value(dir_77031)}; call(G.run3_1163, undefined, t181438, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77033 = ({ const Value t181442[] = {Value(({ Value t181445 = get(R6_77030, NM(702), SITE(114945)); (num(t181445) - num(({ const Value t181443 = get(K2_77024, NM(104), SITE(114946)); ({ const Value t181444[] = {x_77032, z_77029}; invoke(t181443, NM(81), SITE(114947), t181444, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t181442, uint32_t(3)); }); double m3_77034 = ({ Value t181446 = get(K2_77024, NM(116), SITE(114948)); (num(t181446) / num(add(z_77029, get(K2_77024, NM(587), SITE(114949))))); }); Value X_77035 = ({ const Value t181447 = K2_77024; ({ const Value t181448[] = {x_77032, z_77029}; invoke(t181447, NM(592), SITE(114950), t181448, uint32_t(2)); }); });
if (less(deep4_77033, Value(0.03), 0)) {
return null;
}
(void)({ const Value t181449 = get(K2_77024, NM(186), SITE(114951)); const Value t181451 = get(t181449, NM(30), SITE(114952)); const double t181452 = (num(t181451) * num(deep4_77033)); set(t181449, NM(30), Value(t181452), SITE(114953)); t181452; });
return made(SHAPE(1886), {Value(dir_77031), X_77035, Value(m3_77034), ({ Obj* t181453 = object(4); copyInto(t181453, T6_77026); t181453->put(NM(477), X_77035); t181453->put(NM(8), ({ const Value t181454 = K2_77024; ({ const Value t181455[] = {get(R6_77030, NM(702), SITE(114954)), z_77029}; invoke(t181454, NM(593), SITE(114955), t181455, uint32_t(2)); }); })); t181453->put(NM(302), Value(m3_77034)); Value{t181453}; })});
}
// borgo 86936
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77166 = c[0]; Value i_77167 = c[1]; Value T6_77168 = c[2]; 
Value A3_77169 = (truthy(({ const Value t181707[] = {K2_77166}; call(G.river3_2693, undefined, t181707, uint32_t(1)); })) ? ({ const Value t181706[] = {K2_77166, i_77167, T6_77168, Value(12.0)}; call(G.across_2699, undefined, t181706, uint32_t(4)); }) : made(SHAPE(1887), {T6_77168}));
if (!truthy(A3_77169)) {
return undefined;
}
Value P15_77170 = ({ const Value t181708[] = {K2_77166, get(A3_77169, NM(790), SITE(115075)), made(SHAPE(272), {Value((less(({ const Value t181709 = T6_77168; ({ const Value t181710[] = {Value(1.0)}; invoke(t181709, NM(61), SITE(115076), t181710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181708, uint32_t(3)); }); double n3_77171 = (11.0 + double(i32((num(({ const Value t181711 = T6_77168; ({ const Value t181712[] = {Value(2.0)}; invoke(t181711, NM(61), SITE(115077), t181712, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77172 = 3.0;
for (; (q2_77172 >= 0.0); (q2_77172 = (q2_77172 - 1.0))) {
{
double k_77173 = (n3_77171 - (q2_77172 * 2.0));
{ double e_77174 = 0.0;
for (; (e_77174 < k_77173); (e_77174 = (e_77174 + 1.0))) {
{
double a2_77175 = ({ double t181718 = ((e_77174 - (k_77173 / 2.0)) * 11.4); (t181718 + (5.0 * num(({ const Value t181715 = T6_77168; ({ const Value t181716[] = {Value(({ double t181717 = (q2_77172 * 20.0); (t181717 + e_77174); }))}; invoke(t181715, NM(61), SITE(115078), t181716, uint32_t(1)); }); })))); }); double b_77176 = ({ double t181721 = (q2_77172 * 8.5); (t181721 + (2.5 * num(({ const Value t181719 = T6_77168; ({ const Value t181720[] = {Value((40.0 + e_77174)), Value(q2_77172)}; invoke(t181719, NM(61), SITE(115079), t181720, uint32_t(2)); }); })))); });
if (less(({ const Value t181722 = T6_77168; ({ const Value t181723[] = {Value((60.0 + e_77174)), Value(q2_77172)}; invoke(t181722, NM(61), SITE(115080), t181723, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t181724[] = {P15_77170, Value((a2_77175 + 4.0)), Value(b_77176), Value(13.0), Value(double(i32(e_77174) & i32(3.0)))}; call(G.cypress_2702, undefined, t181724, uint32_t(5)); });
continue;
}
}
(void)({ const Value t181725[] = {P15_77170, Value(a2_77175), Value((b_77176 - (5.0 * double((q2_77172 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t181726 = T6_77168; ({ const Value t181727[] = {Value((80.0 + e_77174)), Value(q2_77172)}; invoke(t181726, NM(61), SITE(115081), t181727, uint32_t(2)); }); }))))), Value(({ double t181730 = (2.0 + double(i32((num(({ const Value t181728 = T6_77168; ({ const Value t181729[] = {Value((90.0 + e_77174)), Value(q2_77172)}; invoke(t181728, NM(61), SITE(115082), t181729, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t181730 + ((q2_77172 > 0.0) ? 1.0 : 0.0)); })), ({ Value t181732 = ({ Value t181731 = get(i_77167, NM(492), SITE(115083)); add(t181731, Value((e_77174 * 7.0))); }); add(t181732, Value((q2_77172 * 41.0))); }), made(SHAPE(1888), {Value(((q2_77172 == 0.0) && less(get(T6_77168, NM(302), SITE(115084)), Value(0.8), 1)))})}; call(G.casa_2705, undefined, t181725, uint32_t(7)); });
}
} }
if ((q2_77172 == 2.0)) {
(void)({ const Value t181733[] = {P15_77170, Value((6.0 + (20.0 * (num(({ const Value t181734 = T6_77168; ({ const Value t181735[] = {Value(4.0)}; invoke(t181734, NM(61), SITE(115085), t181735, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77167, NM(492), SITE(115086)), Value(double(i32((num(({ const Value t181736 = T6_77168; ({ const Value t181737[] = {Value(5.0)}; invoke(t181736, NM(61), SITE(115087), t181737, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2706, undefined, t181733, uint32_t(7)); });
}
}
} }
(void)({ const Value t181738 = P15_77170; ({ const Value t181739[] = {Value(((-n3_77171) * 6.0)), Value((-1.6)), Value((n3_77171 * 12.4)), Value(2.0), G.STONE2_2696}; invoke(t181738, NM(476), SITE(115088), t181739, uint32_t(5)); }); });
{ double e_77177 = 0.0;
for (; truthy(({ const bool t181741 = (e_77177 < 7.0); !t181741 ? Value(t181741) : get(A3_77169, NM(329), SITE(115089)); })); (e_77177 = (e_77177 + 1.0))) {
{
double a2_77178 = (((-n3_77171) * 5.6) + ((e_77177 * n3_77171) * 1.8));
(void)({ const Value t181742 = P15_77170; ({ const Value t181743[] = {listed({listed({Value(a2_77178), Value((-1.5))}), listed({Value((a2_77178 + 0.6)), Value((-2.6))}), listed({Value((a2_77178 + 5.0)), Value((-2.6))}), listed({Value((a2_77178 + 6.0)), Value((-1.4))})}), ({ Value t181744 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t181744, Jmod(e_77177, 3.0)); }), Value(false)}; invoke(t181742, NM(562), SITE(115090), t181743, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77169, NM(329), SITE(115091)))) {
(void)({ const Value t181745[] = {K2_77166, P15_77170, Value(((-n3_77171) * 6.0)), Value((n3_77171 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1168, undefined, t181745, uint32_t(6)); });
}
return undefined;
}
// at19 87463
Value f12579(double u_77501, Value i_77487, double z1_77494, Value K2_77486, Value s0_77493, double dir_77489) { 
double z_77502 = ({ Value t182802 = get(i_77487, NM(493), SITE(115750)); (num(t182802) * Jpow((z1_77494 / num(get(i_77487, NM(493), SITE(115751)))), u_77501)); }); double m3_77503 = ({ Value t182803 = get(K2_77486, NM(116), SITE(115752)); (num(t182803) / num(add(Value(z_77502), get(K2_77486, NM(587), SITE(115753))))); }); Value a2_77504 = add(s0_77493, Value((dir_77489 * (13.0 + (0.42 * (z_77502 - num(get(i_77487, NM(493), SITE(115754)))))))));
return made(SHAPE(1891), {Value(m3_77503), ({ const Value t182804 = K2_77486; ({ const Value t182805[] = {a2_77504, Value(z_77502)}; invoke(t182804, NM(592), SITE(115755), t182805, uint32_t(2)); }); }), ({ const Value t182806 = K2_77486; ({ const Value t182807[] = {({ const Value t182808 = get(K2_77486, NM(104), SITE(115756)); ({ const Value t182809[] = {a2_77504, Value(z_77502)}; invoke(t182808, NM(81), SITE(115757), t182809, uint32_t(2)); }); }), Value(z_77502)}; invoke(t182806, NM(593), SITE(115758), t182807, uint32_t(2)); }); })});
}
// room2 87663
Value w12602(const Call& c) { (void)c;     Value K2_77626 = c[0]; Value X_77627 = c[1]; Value wide4_77628 = c[2]; 
return ({ const Value t183052 = get(K2_77626, NM(450), SITE(115928)); ({ const Value t183053[] = {Value(function(w12603, "", 1, {X_77627, wide4_77628}, 2))}; invoke(t183052, NM(73), SITE(115929), t183053, uint32_t(1)); }); });
}
// single 88090
Value w12662(const Call& c) { (void)c;     Value f3_77897 = c[0]; 
return Value(function(w12663, "", 3, {f3_77897}, 2));
}
// share 88133
Value w12671(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77933 = c.fn->held_()[0]; const Value K2_77924 = c.fn->held_()[1];  Value X_77941 = c[0]; 
return Value(({ Value t183911 = ({ const Value t183907[] = {({ const Value t183908[] = {sd_77933, Value(1671.0), Value((num(X_77941) / 640.0))}; call(G.noise_269, undefined, t183908, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t183907, uint32_t(3)); }); (num(t183911) * num(({ const Value t183909 = get(K2_77924, NM(500), SITE(116424)); ({ const Value t183910[] = {X_77941, Value(function(w12672, "", 1, {}, 2))}; invoke(t183909, NM(267), SITE(116425), t183910, uint32_t(2)); }); }))); }));
}
// function 88407
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     const Value t184054 = listOf(c[0]); Value k_78068 = element(t184054, 0.0); Value f3_78069 = element(t184054, 1.0); 
return listed({k_78068, (truthy(({ const Value t184056 = G.FLOAT_2770; ({ const Value t184057[] = {k_78068}; invoke(t184056, NM(443), SITE(116538), t184057, uint32_t(1)); }); })) ? f3_78069 : ({ const Value t184055[] = {f3_78069}; call(G.ashore_2771, undefined, t184055, uint32_t(1)); }))});
}
// roped 88992
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78308 = c[0]; Value q2_78309 = c[1]; Value T6_78310 = c[2]; 
if (!truthy(({ const Value t184502[] = {K2_78308}; call(G.out4_2789, undefined, t184502, uint32_t(1)); }))) {
return undefined;
}
Value g_78311 = ({ const Value t184503[] = {K2_78308, Value(60.0), Value(0.8), Value((num(({ const Value t184504 = T6_78310; ({ const Value t184505[] = {Value(1.0)}; invoke(t184504, NM(61), SITE(116824), t184505, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184503, uint32_t(4)); }); Value P15_78312 = f477(K2_78308, T6_78310, undefined); Value l_78313 = Value(array());
{ double e_78315 = 0.0;
for (; (e_78315 < 5.0); (e_78315 = (e_78315 + 1.0))) {
{
double X_78316 = ({ Value t184509 = ({ Value t184507 = get(q2_78309, NM(103), SITE(116825)); add(t184507, get(g_78311, NM(7), SITE(116826))); }); (num(t184509) - (({ Value t184508 = get(g_78311, NM(370), SITE(116827)); (num(t184508) * e_78315); }) * 2.6)); }); const Value t184512 = listOf(({ const Value t184510 = T6_78310; ({ const Value t184511[] = {Value(X_78316)}; invoke(t184510, NM(81), SITE(116828), t184511, uint32_t(1)); }); })); Value x_78317 = element(t184512, 0.0); Value y_78318 = element(t184512, 1.0);
(void)({ const Value t184513 = K2_78308; ({ const Value t184514[] = {Value(X_78316), get(q2_78309, NM(493), SITE(116829)), ({ Obj* t184515 = object(6); copyInto(t184515, ({ const Value t184516 = K2_78308; ({ const Value t184517[] = {({ Value t184518 = get(q2_78309, NM(495), SITE(116830)); add(t184518, Value(e_78315)); })}; invoke(t184516, NM(631), SITE(116831), t184517, uint32_t(1)); }); })); t184515->put(NM(496), Value(({ double t184519 = (num(get(g_78311, NM(474), SITE(116832))) * 4.4); (t184519 + e_78315); }))); t184515->put(NM(370), get(g_78311, NM(370), SITE(116833))); t184515->put(NM(84), TX(511)); t184515->put(NM(297), Value(1.0)); t184515->put(NM(469), ({ Value t184520 = listed({TX(12480), TX(12481), TX(12482)}); element(t184520, Jmod(e_78315, 3.0)); })); Value{t184515}; })}; invoke(t184513, NM(505), SITE(116834), t184514, uint32_t(3)); }); });
(void)({ const Value t184521 = l_78313; ({ const Value t184522[] = {listed({x_78317, Value((num(y_78318) - (0.95 * num(get(T6_78310, NM(302), SITE(116835))))))})}; invoke(t184521, NM(2), SITE(116836), t184522, uint32_t(1)); }); });
}
} }
const Value t184523 = K2_78308; needObject(t184523); Value c2_78314 = get(t184523, NM(186), SITE(116837));
(void)({ const Value t184524 = c2_78314; invoke(t184524, NM(119), SITE(116838), nullptr, uint32_t(0)); });
(void)({ const Value t184525 = l_78313; ({ const Value t184526[] = {Value(function(w12763, "", 2, {l_78313, c2_78314, T6_78310}, 2))}; invoke(t184525, NM(21), SITE(116839), t184526, uint32_t(1)); }); });
(void)({ const Value t184529 = ({ const Value t184527 = T6_78310; ({ const Value t184528[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t184527, NM(204), SITE(116840), t184528, uint32_t(1)); }); }); set(c2_78314, NM(289), t184529, SITE(116841)); t184529; });
(void)({ const double t184530 = 1.0; set(c2_78314, NM(290), Value(t184530), SITE(116842)); t184530; });
(void)({ const Value t184531 = c2_78314; invoke(t184531, NM(291), SITE(116843), nullptr, uint32_t(0)); });
(void)({ P15_78312; undefined; });
return undefined;
}
// area 89608
Value w12821(const Call& c) { (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value ink2_78520 = c.fn->held_()[3]; const Value x_78517 = c.fn->held_()[4]; const Value m3_78519 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value l_78527 = c[0]; Value f3_78528 = c[1]; Value t185007 = c[2]; if (t185007.undef()) t185007 = Value(true); Value s2_78529 = t185007; 
(void)({ const Value t185008 = c2_78522; invoke(t185008, NM(119), SITE(117139), nullptr, uint32_t(0)); });
{ double i_78530 = 0.0;
for (; ({ double t185010 = i_78530; less(Value(t185010), lengthOf(l_78527, SITE(117140)), 0); }); (i_78530 = (i_78530 + 1.0))) {
(void)({ const Value t185011 = c2_78522; const Value t185012 = element(t185011, (truthy(i_78530) ? TX(257) : TX(258))); ({ const Value t185013[] = {f12819(element(element(l_78527, i_78530), 0.0), x_78517, m3_78519, dir_78521), Value(f12820(element(element(l_78527, i_78530), 1.0), y_78518, m3_78519))}; call(t185012, t185011, t185013, uint32_t(2)); }); });
} }
(void)({ const Value t185014 = c2_78522; invoke(t185014, NM(277), SITE(117141), nullptr, uint32_t(0)); });
(void)({ const Value t185015 = f3_78528; set(c2_78522, NM(27), t185015, SITE(117142)); t185015; });
(void)({ const Value t185016 = c2_78522; invoke(t185016, NM(204), SITE(117143), nullptr, uint32_t(0)); });
if (truthy(s2_78529)) {
{
(void)({ const Value t185017 = ink2_78520; set(c2_78522, NM(289), t185017, SITE(117144)); t185017; });
(void)({ const Value t185018 = c2_78522; invoke(t185018, NM(291), SITE(117145), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trailerRibs 89843
Value w12861(const Call& c) { (void)c;     Value a2_78727 = c[0]; Value b_78728 = c[1]; Value n3_78729 = c[2]; Value y02_78730 = c[3]; Value y12_78731 = c[4]; 
return ({ const Value t185306 = ({ const Value t185304 = global(NM(122), SITE(117257)); ({ const Value t185305[] = {made(SHAPE(6), {n3_78729}), Value(function(w12862, "", 2, {a2_78727, b_78728, n3_78729, y02_78730, y12_78731}, 2))}; invoke(t185304, NM(123), SITE(117258), t185305, uint32_t(2)); }); }); ({ const Value t185307[] = {TX(2)}; invoke(t185306, NM(17), SITE(117259), t185307, uint32_t(1)); }); });
}
// rig 89844
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value name_78734 = c[0]; Value high4_78735 = c[1]; Value box11_78736 = c[2]; Value ribs3_78737 = c[3]; 
(void)({ Value t185315 = G.RIG_2851; ({ const Value t185314 = listed({({ const Value t185312[] = {box11_78736}; call(G.P24_2821, undefined, t185312, uint32_t(1)); }), ({ const Value t185313[] = {ribs3_78737}; call(G.P24_2821, undefined, t185313, uint32_t(1)); })}); put(t185315, name_78734, t185314); t185314; }); });
(void)({ Value t185320 = made(SHAPE(1923), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2848, TX(12500)}); f2754(name_78734, t185320, made(SHAPE(1924), {Value(3.4), Value((-12.3)), high4_78735, ({ const Value t185316[] = {({ const Value t185317[] = {box11_78736, Value((-3.0))}; call(G.slide2_2813, undefined, t185317, uint32_t(2)); })}; call(G.P24_2821, undefined, t185316, uint32_t(1)); }), ({ const Value t185318[] = {({ const Value t185319[] = {ribs3_78737, Value((-3.0))}; call(G.slide2_2813, undefined, t185319, uint32_t(2)); })}; call(G.P24_2821, undefined, t185318, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// shoetree 91102
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79334 = c[0]; Value q2_79335 = c[1]; Value T6_79336 = c[2]; 
Value P15_79337 = ({ const Value t187349[] = {K2_79334, q2_79335, T6_79336}; call(G.straight2_2864, undefined, t187349, uint32_t(3)); }); const Value t187350 = K2_79334; needObject(t187350); Value c2_79338 = get(t187350, NM(186), SITE(118593)); Value wood5_79339 = ({ const Value t187351 = T6_79336; ({ const Value t187352[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t187351, NM(204), SITE(118594), t187352, uint32_t(1)); }); });
(void)({ const Value t187353 = T6_79336; ({ const Value t187354[] = {get(T6_79336, NM(7), SITE(118595)), get(T6_79336, NM(8), SITE(118596)), Value(3.4)}; invoke(t187353, NM(239), SITE(118597), t187354, uint32_t(3)); }); });
Value B14_79340 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t187355 = TX(225); set(c2_79338, NM(325), t187355, SITE(118598)); t187355; });
(void)({ const Value t187356 = P15_79337; ({ const Value t187357[] = {listed({({ const Value t187358 = element(B14_79340, 0.0); ({ const Value t187359[] = {Value(0.0), Value(3.0)}; invoke(t187358, NM(74), SITE(118599), t187359, uint32_t(2)); }); })}), wood5_79339, Value(Jmax(3.0, (0.5 * num(get(T6_79336, NM(302), SITE(118600))))))}; invoke(t187356, NM(210), SITE(118601), t187357, uint32_t(3)); }); });
(void)({ const Value t187360 = P15_79337; ({ const Value t187361[] = {B14_79340, wood5_79339, Value(Jmax(1.5, (0.16 * num(get(T6_79336, NM(302), SITE(118602))))))}; invoke(t187360, NM(210), SITE(118603), t187361, uint32_t(3)); }); });
(void)({ const Value t187362 = TX(241); set(c2_79338, NM(325), t187362, SITE(118604)); t187362; });
{ double j_79341 = 0.0;
for (; (j_79341 < 34.0); (j_79341 = (j_79341 + 1.0))) {
{
Value b_79342 = element(B14_79340, Jmod(j_79341, 7.0)); double e_79343 = double(i32((1.0 + ({ Value t187366 = ({ const Value t187364 = T6_79336; ({ const Value t187365[] = {Value((10.0 + j_79341))}; invoke(t187364, NM(61), SITE(118605), t187365, uint32_t(1)); }); }); (num(t187366) * (num(lengthOf(b_79342, SITE(118606))) - 1.0)); }))) | i32(0.0)); Value u_79344 = ({ const Value t187367 = T6_79336; ({ const Value t187368[] = {Value((50.0 + j_79341))}; invoke(t187367, NM(61), SITE(118607), t187368, uint32_t(1)); }); }); Value a2_79345 = ({ const Value t187369[] = {element(element(b_79342, (e_79343 - 1.0)), 0.0), element(({ const Value t187370 = element(b_79342, e_79343); truthy(t187370) ? t187370 : element(b_79342, (e_79343 - 1.0)); }), 0.0), u_79344}; call(G.mix3_265, undefined, t187369, uint32_t(3)); }); Value h4_79346 = ({ const Value t187371[] = {element(element(b_79342, (e_79343 - 1.0)), 1.0), element(({ const Value t187372 = element(b_79342, e_79343); truthy(t187372) ? t187372 : element(b_79342, (e_79343 - 1.0)); }), 1.0), u_79344}; call(G.mix3_265, undefined, t187371, uint32_t(3)); }); double l_79347 = (0.25 + (0.5 * num(({ const Value t187373 = T6_79336; ({ const Value t187374[] = {Value((90.0 + j_79341))}; invoke(t187373, NM(61), SITE(118608), t187374, uint32_t(1)); }); }))));
if (less(h4_79346, Value(1.8), 0)) {
continue;
}
double sw_79348 = (0.06 * std::sin(({ double t187375 = (num(get(K2_79334, NM(502), SITE(118609))) * 1.3); (t187375 + j_79341); })));
(void)({ const Value t187376 = P15_79337; ({ const Value t187377[] = {listed({listed({listed({a2_79345, h4_79346}), listed({add(a2_79345, Value(sw_79348)), Value((num(h4_79346) - l_79347))})})}), ({ const Value t187378 = K2_79334; ({ const Value t187379[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187378, NM(555), SITE(118610), t187379, uint32_t(2)); }); }), Value(0.6)}; invoke(t187376, NM(210), SITE(118611), t187377, uint32_t(3)); }); });
(void)({ const Value t187380 = P15_79337; ({ const Value t187381[] = {listed({listed({Value((num(add(a2_79345, Value(sw_79348))) - 0.07)), Value((num(h4_79346) - l_79347))}), listed({Value((num(add(a2_79345, Value(sw_79348))) - 0.07)), Value(((num(h4_79346) - l_79347) - 0.2))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.22)), Value(((num(h4_79346) - l_79347) - 0.2))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.2)), Value(((num(h4_79346) - l_79347) - 0.12))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.06)), Value((num(h4_79346) - l_79347))})}), ({ const Value t187382 = T6_79336; ({ const Value t187383[] = {({ Value t187386 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t187386, double(i32((num(({ const Value t187384 = T6_79336; ({ const Value t187385[] = {Value((130.0 + j_79341))}; invoke(t187384, NM(61), SITE(118612), t187385, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187382, NM(204), SITE(118613), t187383, uint32_t(1)); }); }), Value(false)}; invoke(t187380, NM(562), SITE(118614), t187381, uint32_t(3)); }); });
}
} }
return undefined;
}
// share 91815
Value w13023(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79624 = c.fn->held_()[0]; const Value K2_79615 = c.fn->held_()[1];  Value X_79625 = c[0]; Value zz_79626 = c[1]; 
return Value(({ Value t187904 = ({ const Value t187900[] = {sd_79624, X_79625, zz_79626}; call(G.mesa2_2888, undefined, t187900, uint32_t(3)); }); (num(t187904) * num(({ const Value t187902 = ({ const Value t187901[] = {K2_79615, TX(12355)}; call(G.share3_2893, undefined, t187901, uint32_t(2)); }); ({ const Value t187903[] = {X_79625}; call(t187902, undefined, t187903, uint32_t(1)); }); }))); }));
}
// hoodoos 93703
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80149 = c[0]; Value i_80150 = c[1]; Value T6_80151 = c[2]; 
Value P15_80152 = ({ const Value t188889[] = {K2_80149, T6_80151}; call(G.kit3_2978, undefined, t188889, uint32_t(2)); }); Value s2_80153 = get(i_80150, NM(492), SITE(119450)); double n3_80154 = 11.0;
(void)({ const Value t188890 = P15_80152; ({ const Value t188891[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t188892 = K2_80149; ({ const Value t188893[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t188892, NM(584), SITE(119451), t188893, uint32_t(2)); }); })}; invoke(t188890, NM(562), SITE(119452), t188891, uint32_t(2)); }); });
Value l_80155 = ({ const Value t188896 = ({ const Value t188894 = global(NM(122), SITE(119453)); ({ const Value t188895[] = {made(SHAPE(6), {Value(n3_80154)}), Value(function(w13152, "", 2, {s2_80153}, 2))}; invoke(t188894, NM(123), SITE(119454), t188895, uint32_t(2)); }); }); ({ const Value t188897[] = {Value(function(w13153, "", 2, {}, 2))}; invoke(t188896, NM(78), SITE(119455), t188897, uint32_t(1)); }); });
for (Walk t188898(l_80155); t188898.next();) { const Value t188899 = listOf(t188898.now()); Value a2_80160 = element(t188899, 0.0); Value h4_80161 = element(t188899, 1.0); Value w_80162 = element(t188899, 2.0); Value e_80163 = element(t188899, 3.0);
{
Value L5_80164 = Value(array()); Value R6_80165 = Value(array()); double k_80166 = 6.0;
{ double q2_80167 = 0.0;
for (; (q2_80167 <= k_80166); (q2_80167 = (q2_80167 + 1.0))) {
{
double u_80168 = (q2_80167 / k_80166); double t_80169 = (num(w_80162) * ((0.62 - (0.26 * u_80168)) + (0.16 * std::sin(num(add(Value((q2_80167 * 2.3)), e_80163))))));
(void)({ const Value t188901 = L5_80164; ({ const Value t188902[] = {listed({Value((num(a2_80160) - t_80169)), Value((num(h4_80161) * u_80168))})}; invoke(t188901, NM(2), SITE(119456), t188902, uint32_t(1)); }); });
(void)({ const Value t188903 = R6_80165; ({ const Value t188904[] = {listed({add(a2_80160, Value(t_80169)), Value((num(h4_80161) * u_80168))})}; invoke(t188903, NM(2), SITE(119457), t188904, uint32_t(1)); }); });
}
} }
(void)({ const Value t188905[] = {K2_80149, P15_80152, ({ Arr* t188906 = array(2); spread(t188906, L5_80164); spread(t188906, ({ const Value t188907 = R6_80165; invoke(t188907, NM(59), SITE(119458), nullptr, uint32_t(0)); })); Value{t188906}; }), ({ Value t188908 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t188908, Jmod(num(e_80163), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188905, uint32_t(6)); });
(void)({ const Value t188909 = P15_80152; ({ const Value t188910[] = {listed({listed({add(a2_80160, Value((num(w_80162) * 0.1))), Value(0.0)}), listed({add(a2_80160, Value((num(w_80162) * 0.1))), h4_80161}), listed({add(a2_80160, Value((num(w_80162) * 0.36))), h4_80161}), listed({add(a2_80160, Value((num(w_80162) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t188909, NM(215), SITE(119459), t188910, uint32_t(2)); }); });
(void)({ const Value t188911 = P15_80152; ({ const Value t188912[] = {listed({listed({Value((num(a2_80160) - (num(w_80162) * 0.7))), h4_80161}), listed({Value((num(a2_80160) - (num(w_80162) * 0.6))), add(h4_80161, Value((num(w_80162) * 0.5)))}), listed({a2_80160, add(h4_80161, Value((num(w_80162) * 0.74)))}), listed({add(a2_80160, Value((num(w_80162) * 0.66))), add(h4_80161, Value((num(w_80162) * 0.46)))}), listed({add(a2_80160, Value((num(w_80162) * 0.74))), h4_80161})}), ({ const Value t188913 = K2_80149; ({ const Value t188914[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t188913, NM(584), SITE(119460), t188914, uint32_t(2)); }); })}; invoke(t188911, NM(562), SITE(119461), t188912, uint32_t(2)); }); });
}
}
return undefined;
}
// function 96371
Value w13436(const Call& c) { (void)c;   const double s2_81837 = num(c.fn->held_()[0]);  Value u_81840 = c[0]; 
return listed({Value((s2_81837 * num(f13434((num(u_81840) * 56.0))))), Value(({ double t193389 = (num(u_81840) * 56.0); (t193389 - (truthy(u_81840) ? 0.0 : 8.0)); }))});
}
// raft 96721
Value f13467(double a2_82067, Value q2_82068, Value P15_82065) { 
(void)({ const Value t194046 = P15_82065; ({ const Value t194047[] = {listed({listed({Value((a2_82067 - 3.0)), Value(0.1)}), listed({Value((a2_82067 - 3.2)), Value(0.7)}), listed({Value((a2_82067 - 2.6)), Value(1.0)}), listed({Value((a2_82067 + 2.6)), Value(1.0)}), listed({Value((a2_82067 + 3.3)), Value(0.8)}), listed({Value((a2_82067 + 3.0)), Value(0.1)})}), q2_82068}; invoke(t194046, NM(562), SITE(122642), t194047, uint32_t(2)); }); });
(void)({ const Value t194048 = P15_82065; ({ const Value t194049[] = {listed({listed({listed({Value((a2_82067 - 2.8)), Value(0.55)}), listed({Value((a2_82067 + 2.9)), Value(0.55)})})}), ({ const Value t194050 = q2_82068; ({ const Value t194051[] = {Value(function(w13468, "", 1, {}, 2))}; invoke(t194050, NM(16), SITE(122643), t194051, uint32_t(1)); }); }), Value(1.0)}; invoke(t194048, NM(210), SITE(122644), t194049, uint32_t(3)); }); });
(void)({ const Value t194052 = P15_82065; ({ const Value t194053[] = {Value((a2_82067 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194052, NM(476), SITE(122645), t194053, uint32_t(5)); }); });
(void)({ const Value t194054 = P15_82065; ({ const Value t194055[] = {Value((a2_82067 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194054, NM(476), SITE(122646), t194055, uint32_t(5)); }); });
(void)({ const Value t194056 = P15_82065; ({ const Value t194057[] = {listed({listed({listed({Value((a2_82067 - 1.8)), Value(1.1)}), listed({Value((a2_82067 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82067 + 1.4)), Value(1.1)}), listed({Value((a2_82067 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194056, NM(210), SITE(122647), t194057, uint32_t(3)); }); });
return undefined;
}
// function 96906
Value w13475(const Call& c) { (void)c;     Value R6_82102 = c[0]; 
return Value((truthy(({ const Value t194111 = get(R6_82102, NM(821), SITE(122699)); truthy(t194111) ? t194111 : get(R6_82102, NM(3305), SITE(122700)); })) ? 1.0 : 0.0));
}
// palm3 97539
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82285 = c[0]; 
double lean6_82287 = (0.2 * (num(f13516(1.0, s2_82285)) - 0.5)); Value L5_82288 = Value(array()); Value W9_82289 = listed({({ const Value t194320[] = {Value(0.0), Value(0.0), Value((lean6_82287 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3055, undefined, t194320, uint32_t(6)); }), ({ const Value t194321[] = {Value((lean6_82287 * 0.5)), Value(0.5), Value(lean6_82287), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3055, undefined, t194321, uint32_t(6)); })}); double n3_82290 = 9.0;
{ double i_82292 = 0.0;
for (; (i_82292 < n3_82290); (i_82292 = (i_82292 + 1.0))) {
{
double a2_82293 = ({ double t194323 = ((-1.9) + ((3.8 * i_82292) / (n3_82290 - 1.0))); (t194323 + (0.16 * (num(f13516((3.0 + i_82292), s2_82285)) - 0.5))); }); double r4_82294 = (0.26 + (0.05 * num(f13516((20.0 + i_82292), s2_82285)))); double x_82295 = (lean6_82287 + (std::sin(a2_82293) * r4_82294)); double y_82296 = ((0.84 + ((std::cos(a2_82293) * r4_82294) * 0.62)) - (0.03 * std::fabs(a2_82293))); double cx_82297 = (lean6_82287 + ((std::sin(a2_82293) * r4_82294) * 0.55)); double cy_82298 = ((0.84 + ((std::cos(a2_82293) * r4_82294) * 0.62)) + 0.05);
(void)({ const Value t194324 = L5_82288; ({ const Value t194325[] = {listed({listed({Value(lean6_82287), Value(0.84)}), listed({Value(cx_82297), Value(cy_82298)}), listed({Value(x_82295), Value(y_82296)}), listed({Value((((cx_82297 * 0.96) + (lean6_82287 * 0.04)) + (std::cos(a2_82293) * 0.03))), Value((cy_82298 - 0.06))})})}; invoke(t194324, NM(2), SITE(122760), t194325, uint32_t(1)); }); });
}
} }
return ({ const Value t194326[] = {({ const Value t194327[] = {L5_82288, W9_82289}; call(G.many2_3054, undefined, t194327, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194326, uint32_t(2)); });
}
// rhinos 98101
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82672 = c[0]; Value q2_82673 = c[1]; Value T6_82674 = c[2]; 
(void)({ Value t194840 = ({ const Value t194839[] = {T6_82674, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194839, uint32_t(4)); }); f2981(K2_82672, q2_82673, T6_82674, TX(13039), t194840, 11.0, made(SHAPE(2026), {Value(1.4), Value(0.3)})); });
return undefined;
}
// goats 98252
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82808 = c[0]; Value q2_82809 = c[1]; Value T6_82810 = c[2]; 
(void)({ const Value t195210 = K2_82808; ({ const Value t195211[] = {q2_82809, TX(1142), made(SHAPE(1544), {({ const Value t195212[] = {T6_82810, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t195212, uint32_t(4)); }), Value(11.0)})}; invoke(t195210, NM(1570), SITE(123227), t195211, uint32_t(3)); }); });
if (less(({ const Value t195213 = T6_82810; ({ const Value t195214[] = {Value(5.0)}; invoke(t195213, NM(61), SITE(123228), t195214, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195215[] = {K2_82808, ({ const Value t195216[] = {K2_82808, get(q2_82809, NM(495), SITE(123229)), Value((-0.6))}; call(G.day10_3080, undefined, t195216, uint32_t(3)); }), Value(function(w13643, "", 0, {K2_82808, q2_82809}, 2))}; call(G.show_3082, undefined, t195215, uint32_t(3)); });
}
return undefined;
}
// rocks2 98602
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83028 = c[0]; Value P15_83029 = c[1]; Value mat5_83030 = c[2]; Value l_83031 = c[3]; Value s2_83032 = c[4]; Value t195912 = c[5]; if (t195912.undef()) t195912 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83033 = t195912; 
for (Walk t195913(l_83031); t195913.next();) { const Value t195914 = listOf(t195913.now()); Value x_83034 = element(t195914, 0.0); Value y_83035 = element(t195914, 1.0); Value r4_83036 = element(t195914, 2.0); Value t195915 = element(t195914, 3.0); if (t195915.undef()) t195915 = Value(0.8); Value k_83037 = t195915;
{
double n3_83038 = 11.0; Value g_83039 = Value(array());
{ double e_83040 = 0.0;
for (; (e_83040 < n3_83038); (e_83040 = (e_83040 + 1.0))) {
{
double a2_83041 = ({ double t195917 = (e_83040 / n3_83038); (t195917 * G.TAU39_3084); }); double q2_83042 = (num(r4_83036) * (0.9 + (0.2 * num(({ const Value t195918[] = {s2_83032, Value(e_83040), Value(Jround(({ double t195919 = (num(x_83034) * 7.0); (t195919 + (num(y_83035) * 13.0)); })))}; call(G.hash_268, undefined, t195918, uint32_t(3)); })))));
(void)({ const Value t195920 = g_83039; ({ const Value t195921[] = {listed({add(x_83034, Value((std::cos(a2_83041) * q2_83042))), Value(Jmax((-0.2), num(add(y_83035, Value(((std::sin(a2_83041) * q2_83042) * num(k_83037)))))))})}; invoke(t195920, NM(2), SITE(123682), t195921, uint32_t(1)); }); });
}
} }
(void)({ const Value t195922 = P15_83029; ({ const Value t195923[] = {g_83039, ({ const Value t195924[] = {({ const Value t195925 = K2_83028; ({ const Value t195926[] = {col_83033, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t195927[] = {s2_83032, Value(Jround(({ double t195928 = (num(x_83034) * 5.0); (t195928 + (num(r4_83036) * 9.0)); })))}; call(G.hash_268, undefined, t195927, uint32_t(2)); }))))}; invoke(t195925, NM(556), SITE(123683), t195926, uint32_t(3)); }); })}; call(mat5_83030, undefined, t195924, uint32_t(1)); })}; invoke(t195922, NM(562), SITE(123684), t195923, uint32_t(2)); }); });
(void)({ const Value t195929 = P15_83029; ({ const Value t195930[] = {listed({listed({add(x_83034, Value((num(r4_83036) * 0.15))), add(y_83035, Value(((num(r4_83036) * 0.75) * num(k_83037))))}), listed({add(x_83034, Value((num(r4_83036) * 0.7))), add(y_83035, Value(((num(r4_83036) * 0.55) * num(k_83037))))}), listed({add(x_83034, Value((num(r4_83036) * 0.95))), y_83035}), listed({add(x_83034, Value((num(r4_83036) * 0.7))), Value(Jmax((-0.2), (num(y_83035) - ((num(r4_83036) * 0.6) * num(k_83037)))))}), listed({add(x_83034, Value((num(r4_83036) * 0.1))), Value(Jmax((-0.2), (num(y_83035) - ((num(r4_83036) * 0.8) * num(k_83037)))))}), listed({add(x_83034, Value((num(r4_83036) * 0.45))), y_83035})}), ({ const Value t195931 = K2_83028; ({ const Value t195932[] = {G.BLACK10_3087, Value(0.15)}; invoke(t195931, NM(555), SITE(123685), t195932, uint32_t(2)); }); }), Value(false)}; invoke(t195929, NM(562), SITE(123686), t195930, uint32_t(3)); }); });
}
}
return undefined;
}
// kopje 98639
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83067 = c[0]; Value i_83068 = c[1]; Value T6_83069 = c[2]; 
if (!truthy(({ const Value t195977[] = {K2_83067, i_83068, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t195977, uint32_t(4)); }))) {
return undefined;
}
Value P15_83070 = ({ const Value t195978[] = {K2_83067, i_83068, T6_83069}; call(G.at9_3117, undefined, t195978, uint32_t(3)); }); double k_83071 = (1.0 + (0.8 * num(({ const Value t195979 = T6_83069; ({ const Value t195980[] = {Value(1.0)}; invoke(t195979, NM(61), SITE(123718), t195980, uint32_t(1)); }); })))); Value l_83072 = Value(array());
{ double e_83074 = 0.0;
for (; (e_83074 < 13.0); (e_83074 = (e_83074 + 1.0))) {
{
double u_83075 = ((num(({ const Value t195982 = T6_83069; ({ const Value t195983[] = {Value((10.0 + e_83074))}; invoke(t195982, NM(61), SITE(123719), t195983, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83076 = (((1.0 - std::fabs(u_83075)) * 13.0) * num(({ const Value t195984 = T6_83069; ({ const Value t195985[] = {Value((30.0 + e_83074))}; invoke(t195984, NM(61), SITE(123720), t195985, uint32_t(1)); }); })));
(void)({ const Value t195986 = l_83072; ({ const Value t195987[] = {listed({Value(((u_83075 * 17.0) * k_83071)), Value(y_83076), Value((((2.4 + (3.6 * num(({ const Value t195988 = T6_83069; ({ const Value t195989[] = {Value((50.0 + e_83074))}; invoke(t195988, NM(61), SITE(123721), t195989, uint32_t(1)); }); })))) * k_83071) * (1.0 - (0.3 * std::fabs(u_83075)))))})}; invoke(t195986, NM(2), SITE(123722), t195987, uint32_t(1)); }); });
}
} }
(void)({ const Value t195990 = l_83072; ({ const Value t195991[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83071))}), listed({Value(((-6.0) * k_83071)), Value(1.6), Value((4.6 * k_83071))}), listed({Value((7.0 * k_83071)), Value(1.8), Value((5.0 * k_83071))}), listed({Value((0.9 * k_83071)), Value((7.6 * k_83071)), Value((3.4 * k_83071)), Value(0.9)})}; invoke(t195990, NM(2), SITE(123723), t195991, uint32_t(4)); }); });
double top3_83073 = num(({ const Value t195992 = global(NM(14), SITE(123724)); ({ Arr* t195993 = array(1); spread(t195993, ({ const Value t195994 = l_83072; ({ const Value t195995[] = {Value(function(w13689, "", 1, {Value(k_83071)}, 2))}; invoke(t195994, NM(16), SITE(123725), t195995, uint32_t(1)); }); })); const Value t195993r = invoke(t195992, NM(130), SITE(123726), t195993->a, uint32_t(t195993->n)); keep(t195993); t195993r; }); }));
(void)({ const Value t195996 = l_83072; ({ const Value t195997[] = {listed({Value(k_83071), Value((top3_83073 + (2.0 * k_83071))), Value((2.4 * k_83071)), Value(0.95)})}; invoke(t195996, NM(2), SITE(123727), t195997, uint32_t(1)); }); });
(void)({ const Value t195998 = l_83072; ({ const Value t195999[] = {Value(function(w13690, "", 2, {}, 2))}; invoke(t195998, NM(78), SITE(123728), t195999, uint32_t(1)); }); });
(void)({ const Value t196000[] = {K2_83067, P15_83070, get(T6_83069, NM(559), SITE(123729)), l_83072, get(i_83068, NM(492), SITE(123730))}; call(G.rocks2_3122, undefined, t196000, uint32_t(5)); });
(void)({ double t196001 = (num(get(i_83068, NM(103), SITE(123731))) - (9.0 * k_83071)); double t196002 = (num(get(i_83068, NM(493), SITE(123732))) - 2.0); Value t196003 = get(i_83068, NM(492), SITE(123733)); f2980(K2_83067, TX(1980), Value(t196001), Value(t196002), Value(8.0), t196003, get(T6_83069, NM(559), SITE(123734)), undefined, undefined); });
(void)({ Value t196004 = add(get(i_83068, NM(103), SITE(123735)), Value((13.0 * k_83071))); double t196005 = (num(get(i_83068, NM(493), SITE(123736))) - 3.0); Value t196006 = get(i_83068, NM(492), SITE(123737)); f2980(K2_83067, TX(13073), t196004, Value(t196005), Value(3.0), t196006, get(T6_83069, NM(559), SITE(123738)), undefined, undefined); });
if (less(({ const Value t196007 = T6_83069; ({ const Value t196008[] = {Value(4.0)}; invoke(t196007, NM(61), SITE(123739), t196008, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196009[] = {K2_83067, ({ const Value t196010[] = {K2_83067, get(i_83068, NM(492), SITE(123740)), Value(0.0)}; call(G.day10_3080, undefined, t196010, uint32_t(3)); }), Value(function(w13691, "", 0, {K2_83067, i_83068, P15_83070, Value(top3_83073), Value(k_83071)}, 2))}; call(G.show_3082, undefined, t196009, uint32_t(3)); });
}
return undefined;
}
// function 98880
Value w13721(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83217 = c.fn->held_()[0]; const double x_83221 = num(c.fn->held_()[1]); const double R6_83222 = num(c.fn->held_()[2]); const Value K2_83214 = c.fn->held_()[3];   
return ({ const Value t196539 = P15_83217; ({ const Value t196540[] = {listed({listed({Value((x_83221 - (R6_83222 * 0.1))), Value((R6_83222 * 0.8))}), listed({Value((x_83221 - (R6_83222 * 0.05))), Value((R6_83222 * 1.69))}), listed({Value((x_83221 + (R6_83222 * 0.15))), Value((R6_83222 * 1.68))}), listed({Value((x_83221 + (R6_83222 * 0.1))), Value((R6_83222 * 0.8))})}), ({ const Value t196541 = K2_83214; ({ const Value t196542[] = {G.BLACK10_3087, Value(0.9)}; invoke(t196541, NM(555), SITE(124100), t196542, uint32_t(2)); }); }), Value(false)}; invoke(t196539, NM(562), SITE(124101), t196540, uint32_t(3)); }); });
}
// green2 99327
Value w13762(const Call& c) { (void)c;     Value K2_83518 = c[0]; 
return ({ const Value t197498 = ({ Value t197492; t197492 = ({ const Value t197493 = get(get(K2_83518, NM(500), SITE(124759)), NM(104), SITE(124760)); const Value t197494 = get(t197493, NM(3314), SITE(124761)); if (t197494.none()) goto L197491; ({ const Value t197495[] = {Value(Jmod(num(({ Value t197497 = ({ const Value t197496 = get(get(K2_83518, NM(500), SITE(124762)), NM(629), SITE(124763)); !t197496.none() ? t197496 : Value(0.0); }); add(t197497, Value((num(get(get(K2_83518, NM(268), SITE(124764)), NM(174), SITE(124765))) / 24.0))); })), 365.0))}; call(t197494, t197493, t197495, uint32_t(1)); }); }); L197491: t197492; }); !t197498.none() ? t197498 : Value(0.5); });
}
// function 104054
Value w14109(const Call& c) { (void)c;     const Value t202960 = listOf(c[0]); Value a2_85538 = element(t202960, 0.0); 
return listed({listed({a2_85538, Value(0.9)}), listed({a2_85538, Value(2.3)})});
}
// function 105716
Value w14235(const Call& c) { (void)c;     Value __86489 = c[0]; Value e_86490 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86490) * 2.0)))}), listed({Value((134.0 - (num(e_86490) * 13.0))), Value(15.0)})});
}
// ksar 105813
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86564 = c[0]; Value i_86565 = c[1]; Value T6_86566 = c[2]; 
const Value t205864 = T6_86566; needObject(t205864); Value r4_86567 = get(t205864, NM(61), SITE(129882)); Value P15_86568 = ({ const Value t205865[] = {K2_86564, T6_86566, ({ const Value t205866[] = {T6_86566}; call(G.flip2_3293, undefined, t205866, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205865, uint32_t(4)); }); Value base11_86569 = ({ Value t205868 = G.MUD_3307; element(t205868, double(i32((num(({ const Value t205867[] = {Value(2.0)}; call(r4_86567, undefined, t205867, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86570 = less(get(T6_86566, NM(302), SITE(129883)), Value(2.4), 1);
for (Walk t205869(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t205869.next();) { Value a2_86571 = t205869.now();
(void)({ Value t205872 = ({ Value t205870 = get(i_86565, NM(103), SITE(129884)); add(t205870, Value((num(get(P15_86568, NM(370), SITE(129885))) * num(a2_86571)))); }); Value t205873 = add(get(i_86565, NM(493), SITE(129886)), Value(2.0)); double t205874 = (9.0 + (3.0 * num(({ const Value t205871[] = {add(a2_86571, Value(70.0))}; call(r4_86567, undefined, t205871, uint32_t(1)); })))); double t205875 = double(i32(num(a2_86571)) & i32(7.0)); f2980(K2_86564, TX(13190), t205872, t205873, Value(t205874), Value(t205875), get(T6_86566, NM(559), SITE(129887)), undefined, undefined); });
}
{ Box* y_86572 = box(Value(3.0));
for (bool t205876 = false;; t205876 = true) { if (t205876) { y_86572 = box(y_86572->v); (y_86572->v = Value((num(y_86572->v) - 1.0)));
 } if (!less(y_86572->v, Value(0.0), 3)) break;
{ Box* e_86573 = box(Value(0.0));
for (bool t205877 = false;; t205877 = true) { if (t205877) { e_86573 = box(e_86573->v); (e_86573->v = Value((num(e_86573->v) + 1.0)));
 } if (!({ Value t205878 = e_86573->v; less(t205878, Value((9.0 - num(y_86572->v))), 0); })) break;
{
double a2_86575 = ({ double t205881 = ({ double t205880 = ({ Value t205879 = e_86573->v; (num(t205879) - ((8.0 - num(y_86572->v)) / 2.0)); }); (t205880 * (7.4 - (0.3 * num(y_86572->v)))); }); (t205881 + (1.4 * num(f14248(1.0, i_86565, y_86572, e_86573)))); }); double w_86576 = (5.0 + (3.0 * num(f14248(2.0, i_86565, y_86572, e_86573)))); double b_86577 = (num(y_86572->v) * 3.0); bool tower7_86578 = less(f14248(3.0, i_86565, y_86572, e_86573), Value(0.3), 0); double h4_86579 = (tower7_86578 ? (9.0 + (4.0 * num(f14248(4.0, i_86565, y_86572, e_86573)))) : (4.6 + (3.0 * num(f14248(4.0, i_86565, y_86572, e_86573))))); Value col_86580 = ({ const Value t205882 = T6_86566; ({ const Value t205883[] = {({ const Value t205884 = K2_86564; ({ const Value t205885[] = {base11_86569, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14248(5.0, i_86565, y_86572, e_86573))))}; invoke(t205884, NM(556), SITE(129888), t205885, uint32_t(3)); }); })}; invoke(t205882, NM(559), SITE(129889), t205883, uint32_t(1)); }); }); double ww_86581 = (tower7_86578 ? 4.4 : w_86576); double t_86582 = (ww_86581 * 0.1);
(void)({ const Value t205886 = P15_86568; ({ const Value t205887[] = {listed({listed({Value(((a2_86575 - (ww_86581 / 2.0)) - t_86582)), Value((b_86577 - 1.0))}), listed({Value(((a2_86575 - (ww_86581 / 2.0)) + t_86582)), Value((b_86577 + h4_86579))}), listed({Value(((a2_86575 + (ww_86581 / 2.0)) - t_86582)), Value((b_86577 + h4_86579))}), listed({Value(((a2_86575 + (ww_86581 / 2.0)) + t_86582)), Value((b_86577 - 1.0))})}), col_86580}; invoke(t205886, NM(562), SITE(129890), t205887, uint32_t(2)); }); });
if (tower7_86578) {
{
for (Walk t205888(listed({Value((-1.0)), Value(1.0)})); t205888.next();) { Value d_86584 = t205888.now();
(void)({ const Value t205889 = P15_86568; ({ const Value t205890[] = {listed({listed({Value((a2_86575 + (num(d_86584) * ((ww_86581 / 2.0) - t_86582)))), Value((b_86577 + h4_86579))}), listed({Value((a2_86575 + (num(d_86584) * ((ww_86581 / 2.0) - t_86582)))), Value(((b_86577 + h4_86579) + 1.3))}), listed({Value((a2_86575 + (num(d_86584) * (((ww_86581 / 2.0) - t_86582) - 0.5)))), Value(((b_86577 + h4_86579) + 0.9))}), listed({Value((a2_86575 + (num(d_86584) * (((ww_86581 / 2.0) - t_86582) - 0.9)))), Value((b_86577 + h4_86579))})}), col_86580}; invoke(t205889, NM(562), SITE(129891), t205890, uint32_t(2)); }); });
}
if (big4_86570) {
{
Value l_86585 = Value(array());
{ double k_86586 = 0.0;
for (; (k_86586 < 4.0); (k_86586 = (k_86586 + 1.0))) {
(void)({ const Value t205892 = l_86585; ({ const Value t205893[] = {listed({listed({Value(((a2_86575 - (ww_86581 * 0.28)) + ((k_86586 * ww_86581) * 0.19))), Value(((b_86577 + h4_86579) - 1.0))}), listed({Value(((a2_86575 - (ww_86581 * 0.28)) + ((k_86586 * ww_86581) * 0.19))), Value(((b_86577 + h4_86579) - 2.4))})})}; invoke(t205892, NM(2), SITE(129892), t205893, uint32_t(1)); }); });
} }
(void)({ const Value t205894 = P15_86568; ({ const Value t205895[] = {l_86585, ({ const Value t205896[] = {K2_86564, Value(0.34)}; call(G.shade8_3292, undefined, t205896, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86566, NM(302), SITE(129893))))))}; invoke(t205894, NM(210), SITE(129894), t205895, uint32_t(3)); }); });
(void)({ const Value t205897 = P15_86568; ({ const Value t205898[] = {listed({listed({listed({Value((a2_86575 - (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 0.5))}), listed({Value((a2_86575 + (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 0.5))})}), listed({listed({Value((a2_86575 - (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 2.9))}), listed({Value((a2_86575 + (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 2.9))})})}), ({ const Value t205899[] = {K2_86564, Value(0.22)}; call(G.shade8_3292, undefined, t205899, uint32_t(2)); }), Value(0.8)}; invoke(t205897, NM(210), SITE(129895), t205898, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t205900 = P15_86568; ({ const Value t205901[] = {Value((a2_86575 - 0.3)), Value((b_86577 + (h4_86579 * 0.5))), Value(0.6), Value(0.8), ({ const Value t205902[] = {K2_86564, f14248(6.0, i_86565, y_86572, e_86573), G.OIL_3289}; call(G.pane7_3173, undefined, t205902, uint32_t(3)); })}; invoke(t205900, NM(476), SITE(129896), t205901, uint32_t(5)); }); });
if (less(f14248(7.0, i_86565, y_86572, e_86573), Value(0.5), 0)) {
(void)({ const Value t205903 = P15_86568; ({ const Value t205904[] = {Value((a2_86575 + (ww_86581 * 0.2))), Value((b_86577 + (h4_86579 * 0.62))), Value(0.5), Value(0.6), ({ const Value t205905[] = {K2_86564, f14248(8.0, i_86565, y_86572, e_86573), G.OIL_3289}; call(G.pane7_3173, undefined, t205905, uint32_t(3)); })}; invoke(t205903, NM(476), SITE(129897), t205904, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t205906 = P15_86568; ({ const Value t205907[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t205908 = T6_86566; ({ const Value t205909[] = {base11_86569}; invoke(t205908, NM(559), SITE(129898), t205909, uint32_t(1)); }); })}; invoke(t205906, NM(562), SITE(129899), t205907, uint32_t(2)); }); });
(void)({ const Value t205910 = P15_86568; ({ const Value t205911[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t205912[] = {K2_86564, Value(0.55)}; call(G.shade8_3292, undefined, t205912, uint32_t(2)); })}; invoke(t205910, NM(747), SITE(129900), t205911, uint32_t(2)); }); });
if (less(get(get(K2_86564, NM(207), SITE(129901)), NM(65), SITE(129902)), Value(0.01), 1)) {
(void)({ const Value t205913[] = {K2_86564, P15_86568, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205913, uint32_t(6)); });
}
return undefined;
}
// byNorth 106560
Value w14342(const Call& c) { (void)c;     Value a2_87187 = c[0]; Value b_87188 = c[1]; Value t207538 = c[2]; if (t207538.undef()) t207538 = Value(1.0); Value most2_87189 = t207538; 
return Value(function(w14343, "", 1, {a2_87187, b_87188, most2_87189}, 2));
}
// function 108041
Value w14425(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87354 = c.fn->held_()[0]; const Value w_87355 = c.fn->held_()[1];  Value q2_87356 = c[0]; 
return Value(((equal(get(q2_87356, NM(83), SITE(131126)), TX(616)) && less(get(q2_87356, NM(493), SITE(131127)), Value(90.0), 0)) && ({ double t207978 = std::fabs((num(X_87354) - num(get(q2_87356, NM(103), SITE(131128))))); less(Value(t207978), add(({ const Value t207977 = ({ Value t207976 = G.WIDE6_3367; element(t207976, get(q2_87356, NM(478), SITE(131129))); }); truthy(t207977) ? t207977 : Value(9.0); }), w_87355), 0); })));
}
// turtlenest 110723
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88497 = c[0]; Value q2_88498 = c[1]; Value T6_88499 = c[2]; 
Value P15_88500 = ({ const Value t211114[] = {K2_88497, T6_88499}; call(G.small6_3422, undefined, t211114, uint32_t(2)); });
for (Walk t211115(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211115.next();) { Value a2_88501 = t211115.now();
(void)({ const Value t211116 = P15_88500; ({ const Value t211117[] = {listed({listed({listed({a2_88501, Value(0.0)}), listed({a2_88501, Value(1.1)})})}), ({ const Value t211118 = T6_88499; ({ const Value t211119[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211118, NM(204), SITE(132914), t211119, uint32_t(1)); }); }), Value(1.4)}; invoke(t211116, NM(210), SITE(132915), t211117, uint32_t(3)); }); });
}
(void)({ const Value t211120 = P15_88500; ({ const Value t211121[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211122 = T6_88499; ({ const Value t211123[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211122, NM(204), SITE(132916), t211123, uint32_t(1)); }); }), Value(1.2)}; invoke(t211120, NM(210), SITE(132917), t211121, uint32_t(3)); }); });
(void)({ const Value t211124 = P15_88500; ({ const Value t211125[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211126 = T6_88499; ({ const Value t211127[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211126, NM(204), SITE(132918), t211127, uint32_t(1)); }); })}; invoke(t211124, NM(476), SITE(132919), t211125, uint32_t(5)); }); });
(void)({ const Value t211128 = P15_88500; ({ const Value t211129[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211130 = T6_88499; ({ const Value t211131[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211130, NM(204), SITE(132920), t211131, uint32_t(1)); }); }), Value(false)}; invoke(t211128, NM(349), SITE(132921), t211129, uint32_t(5)); }); });
(void)({ const Value t211132 = P15_88500; ({ const Value t211133[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211134 = T6_88499; ({ const Value t211135[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211134, NM(204), SITE(132922), t211135, uint32_t(1)); }); }), Value(false)}; invoke(t211132, NM(349), SITE(132923), t211133, uint32_t(5)); }); });
(void)({ const Value t211136 = P15_88500; ({ const Value t211137[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211138 = T6_88499; ({ const Value t211139[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211138, NM(204), SITE(132924), t211139, uint32_t(1)); }); }), Value(1.2)}; invoke(t211136, NM(210), SITE(132925), t211137, uint32_t(3)); }); });
return undefined;
}
// function 110827
Value w14647(const Call& c) { (void)c;   const Value K2_88591 = c.fn->held_()[0]; const Value q2_88592 = c.fn->held_()[1];  Value X_88595 = c[0]; 
return ({ const Value t211349 = get(K2_88591, NM(104), SITE(133091)); ({ const Value t211350[] = {X_88595, get(q2_88592, NM(493), SITE(133092))}; invoke(t211349, NM(81), SITE(133093), t211350, uint32_t(2)); }); });
}
// tarpon 110853
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88611 = c[0]; Value q2_88612 = c[1]; Value T6_88613 = c[2]; 
double t_88614 = Jmod(num(({ double t211401 = (num(get(K2_88611, NM(502), SITE(133128))) * 0.16); add(Value(t211401), ({ const Value t211399 = T6_88613; ({ const Value t211400[] = {Value(1.0)}; invoke(t211399, NM(61), SITE(133129), t211400, uint32_t(1)); }); })); })), 1.0); double u_88615 = (t_88614 / 0.13);
if ((u_88615 > 1.0)) {
return undefined;
}
Value z_88616 = get(q2_88612, NM(493), SITE(133130)); double m3_88617 = ({ Value t211402 = get(K2_88611, NM(116), SITE(133131)); (num(t211402) / num(add(z_88616, get(K2_88611, NM(587), SITE(133132))))); }); const Value t211403 = K2_88611; needObject(t211403); Value c2_88618 = get(t211403, NM(186), SITE(133133)); Value x_88619 = ({ const Value t211404 = K2_88611; ({ const Value t211405[] = {add(get(q2_88612, NM(103), SITE(133134)), Value((u_88615 * 2.0))), z_88616}; invoke(t211404, NM(592), SITE(133135), t211405, uint32_t(2)); }); }); Value y_88620 = ({ const Value t211406 = K2_88611; ({ const Value t211407[] = {Value(0.0), z_88616}; invoke(t211406, NM(593), SITE(133136), t211407, uint32_t(2)); }); });
(void)({ const Value t211408 = c2_88618; invoke(t211408, NM(35), SITE(133137), nullptr, uint32_t(0)); });
(void)({ const Value t211409 = c2_88618; invoke(t211409, NM(119), SITE(133138), nullptr, uint32_t(0)); });
(void)({ const Value t211410 = c2_88618; ({ const Value t211411[] = {Value((num(x_88619) - 60.0)), Value((num(y_88620) - 90.0)), Value(120.0), Value(90.0)}; invoke(t211410, NM(120), SITE(133139), t211411, uint32_t(4)); }); });
(void)({ const Value t211412 = c2_88618; invoke(t211412, NM(121), SITE(133140), nullptr, uint32_t(0)); });
(void)({ const Value t211413 = c2_88618; ({ const Value t211414[] = {x_88619, Value((num(y_88620) - (((std::sin((M_PI * u_88615)) * 1.7) - 0.3) * m3_88617)))}; invoke(t211413, NM(187), SITE(133141), t211414, uint32_t(2)); }); });
(void)({ const Value t211415 = c2_88618; ({ const Value t211416[] = {Value(((-1.1) * std::cos((M_PI * u_88615))))}; invoke(t211415, NM(279), SITE(133142), t211416, uint32_t(1)); }); });
Value P15_88621 = ({ const Value t211417[] = {K2_88611, Value(0.0), Value(0.0), Value(m3_88617), get(T6_88613, NM(190), SITE(133143))}; call(G.pen5_3174, undefined, t211417, uint32_t(5)); });
(void)({ const Value t211418 = P15_88621; ({ const Value t211419[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t211420 = T6_88613; ({ const Value t211421[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t211420, NM(204), SITE(133144), t211421, uint32_t(1)); }); })}; invoke(t211418, NM(747), SITE(133145), t211419, uint32_t(2)); }); });
(void)({ const Value t211422 = c2_88618; invoke(t211422, NM(40), SITE(133146), nullptr, uint32_t(0)); });
(void)({ Value t211426 = get(K2_88611, NM(186), SITE(133150)); ({ const Value t211425 = ({ const Value t211423 = K2_88611; ({ const Value t211424[] = {G.WHITE17_3410, Value((0.5 * num(get(get(K2_88611, NM(207), SITE(133147)), NM(576), SITE(133148)))))}; invoke(t211423, NM(555), SITE(133149), t211424, uint32_t(2)); }); }); set(t211426, NM(27), t211425, SITE(133151)); t211425; }); });
(void)({ const Value t211427 = get(K2_88611, NM(186), SITE(133152)); ({ const Value t211428[] = {Value((num(x_88619) - m3_88617)), Value((num(y_88620) - 1.0)), Value((2.0 * m3_88617)), Value(1.4)}; invoke(t211427, NM(46), SITE(133153), t211428, uint32_t(4)); }); });
return undefined;
}
// function 112399
Value w14755(const Call& c) { (void)c;     Value __89233 = c[0]; Value e_89234 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89234) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89234) * 1.46))), Value(5.7)})});
}
// function 112752
Value w14781(const Call& c) { (void)c;   const Value d_89446 = c.fn->held_()[0];  Value __89447 = c[0]; Value e_89448 = c[1]; 
return listed({listed({Value((num(d_89446) * (1.3 + (num(e_89448) * 0.5)))), Value(0.4)}), listed({Value((num(d_89446) * (1.3 + (num(e_89448) * 0.5)))), Value((2.94 - (num(e_89448) * 0.06)))})});
}
// stiltcabin 113307
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89864 = c[0]; Value i_89865 = c[1]; Value T6_89866 = c[2]; 
Value P15_89867 = ({ const Value t215255[] = {K2_89864, T6_89866}; call(G.P04_3484, undefined, t215255, uint32_t(2)); }); const Value t215256 = T6_89866; needObject(t215256); Value mat5_89868 = get(t215256, NM(559), SITE(135319)); Value r4_89869 = get(t215256, NM(61), SITE(135320)); Value wd_89870 = ({ const Value t215257[] = {({ Value t215258 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215258, Jmod(num(get(i_89865, NM(492), SITE(135321))), 3.0)); })}; call(mat5_89868, undefined, t215257, uint32_t(1)); }); Value tin_89871 = ({ const Value t215259[] = {({ Value t215260 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215260, Jmod(double(i32(num(get(i_89865, NM(492), SITE(135322)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_89868, undefined, t215259, uint32_t(1)); });
(void)({ const double t215261 = 0.9; set(get(K2_89864, NM(186), SITE(135323)), NM(290), Value(t215261), SITE(135324)); t215261; });
(void)({ const Value t215262 = P15_89867; ({ const Value t215263[] = {({ const Value t215264 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215265[] = {Value(function(w14844, "", 1, {}, 2))}; invoke(t215264, NM(16), SITE(135325), t215265, uint32_t(1)); }); }), wd_89870, Value(Jmax(1.6, (0.3 * num(get(P15_89867, NM(302), SITE(135326))))))}; invoke(t215262, NM(210), SITE(135327), t215263, uint32_t(3)); }); });
(void)({ const Value t215266 = P15_89867; ({ const Value t215267[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_89870}; invoke(t215266, NM(476), SITE(135328), t215267, uint32_t(5)); }); });
(void)({ const Value t215268 = P15_89867; ({ const Value t215269[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_89870}; invoke(t215268, NM(476), SITE(135329), t215269, uint32_t(5)); }); });
if (less(get(P15_89867, NM(302), SITE(135330)), Value(3.0), 1)) {
(void)({ const Value t215270 = P15_89867; ({ const Value t215271[] = {({ const Value t215272[] = {P15_89867, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3524, undefined, t215272, uint32_t(6)); }), ({ const Value t215273[] = {K2_89864, Value(0.14)}; call(G.dark3_3486, undefined, t215273, uint32_t(2)); }), Value(0.7)}; invoke(t215270, NM(210), SITE(135331), t215271, uint32_t(3)); }); });
}
(void)({ const Value t215274 = P15_89867; ({ const Value t215275[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_89871}; invoke(t215274, NM(562), SITE(135332), t215275, uint32_t(2)); }); });
(void)({ const Value t215276 = P15_89867; ({ const Value t215277[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_89870, Value(1.5)}; invoke(t215276, NM(210), SITE(135333), t215277, uint32_t(3)); }); });
for (Walk t215278(listed({Value((-4.8)), Value(1.4)})); t215278.next();) { Value x_89873 = t215278.now();
(void)({ const Value t215279 = P15_89867; ({ const Value t215280[] = {x_89873, Value(3.2), Value(1.4), Value(1.2), ({ const Value t215281[] = {K2_89864, ({ const Value t215282[] = {add(x_89873, Value(9.0))}; call(r4_89869, undefined, t215282, uint32_t(1)); })}; call(G.pane7_3173, undefined, t215281, uint32_t(2)); })}; invoke(t215279, NM(476), SITE(135334), t215280, uint32_t(5)); }); });
}
(void)({ const Value t215283 = P15_89867; ({ const Value t215284[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t215285[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_89868, undefined, t215285, uint32_t(1)); })}; invoke(t215283, NM(476), SITE(135335), t215284, uint32_t(5)); }); });
(void)({ const Value t215286 = P15_89867; ({ const Value t215287[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t215288[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_89868, undefined, t215288, uint32_t(1)); })}; invoke(t215286, NM(747), SITE(135336), t215287, uint32_t(3)); }); });
(void)({ const Value t215289 = P15_89867; ({ const Value t215290[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_89870, Value(Jmax(1.5, (0.3 * num(get(P15_89867, NM(302), SITE(135337))))))}; invoke(t215289, NM(210), SITE(135338), t215290, uint32_t(3)); }); });
(void)({ const Value t215291[] = {K2_89864, P15_89867, Value((-21.0)), Value(5.0), ({ const Value t215292[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_89868, undefined, t215292, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t215291, uint32_t(6)); });
(void)({ const Value t215293[] = {K2_89864, P15_89867, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215293, uint32_t(6)); });
if (less(get(get(K2_89864, NM(207), SITE(135339)), NM(65), SITE(135340)), Value(0.02), 1)) {
{
(void)({ Value t215297 = get(K2_89864, NM(186), SITE(135344)); ({ const Value t215296 = ({ const Value t215294 = K2_89864; ({ const Value t215295[] = {G.WARM19_3477, Value((0.14 * num(get(get(K2_89864, NM(207), SITE(135341)), NM(65), SITE(135342)))))}; invoke(t215294, NM(555), SITE(135343), t215295, uint32_t(2)); }); }); set(t215297, NM(27), t215296, SITE(135345)); t215296; }); });
(void)({ const Value t215298 = get(K2_89864, NM(186), SITE(135346)); ({ const Value t215299[] = {({ const Value t215300 = P15_89867; ({ const Value t215301[] = {Value(3.6)}; invoke(t215300, NM(477), SITE(135347), t215301, uint32_t(1)); }); }), ({ const Value t215302 = P15_89867; ({ const Value t215303[] = {Value(0.0)}; invoke(t215302, NM(560), SITE(135348), t215303, uint32_t(1)); }); }), Value((2.0 * num(get(P15_89867, NM(302), SITE(135349))))), Value((3.0 * num(get(P15_89867, NM(302), SITE(135350)))))}; invoke(t215298, NM(46), SITE(135351), t215299, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t215306 = less(({ const Value t215304[] = {Value(3.0)}; call(r4_89869, undefined, t215304, uint32_t(1)); }), Value(0.7), 0); !t215306 ? Value(t215306) : ({ const Value t215305[] = {K2_89864}; call(G.day13_3489, undefined, t215305, uint32_t(1)); }); }))) {
{
(void)({ const Value t215307[] = {K2_89864, P15_89867, Value((-15.6)), Value(0.6), ({ const Value t215308[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_89868, undefined, t215308, uint32_t(1)); }), ({ const Value t215309[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89868, undefined, t215309, uint32_t(1)); })}; call(G.body_3494, undefined, t215307, uint32_t(6)); });
(void)({ const Value t215310 = P15_89867; ({ const Value t215311[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t215312[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_89868, undefined, t215312, uint32_t(1)); }), Value(0.9)}; invoke(t215310, NM(210), SITE(135352), t215311, uint32_t(3)); }); });
}
}
for (Walk t215313(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t215313.next();) { const Value t215314 = listOf(t215313.now()); Value x_89874 = element(t215314, 0.0); Value h4_89875 = element(t215314, 1.0);
(void)({ double t215316 = double(i32(num(add(get(i_89865, NM(492), SITE(135353)), x_89874))) & i32(1023.0)); f3284(K2_89864, P15_89867, x_89874, h4_89875, Value(t215316), ({ const Value t215315[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_89868, undefined, t215315, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// underAt 115325
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value w_90491 = c[0]; Value s2_90492 = c[1]; 
Value t_90493 = get(({ const Value t216653[] = {w_90491, s2_90492}; call(G.chapter_3605, undefined, t216653, uint32_t(2)); }), NM(176), SITE(136196));
return (truthy(({ const Value t216655 = ({ const Value t216654 = t_90493; !truthy(t216654) ? t216654 : Value(less(s2_90492, get(t_90493, NM(103), SITE(136197)), 3)); }); !truthy(t216655) ? t216655 : Value(less(s2_90492, get(t_90493, NM(101), SITE(136198)), 2)); })) ? t_90493 : null);
}
// path 115427
Value w15034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90565 = c[0]; 
const Value t216759 = self; needObject(t216759); Value c2_90566 = get(t216759, NM(186), SITE(136269));
(void)({ const Value t216760 = c2_90566; invoke(t216760, NM(119), SITE(136270), nullptr, uint32_t(0)); });
for (Walk t216761(l_90565); t216761.next();) { Value p_90567 = t216761.now();
if (less(lengthOf(p_90567, SITE(136271)), Value(2.0), 1)) { (void)({ const Value t216762 = c2_90566; ({ const Value t216763[] = {element(p_90567, 0.0), element(p_90567, 1.0), element(p_90567, 2.0), element(p_90567, 3.0)}; invoke(t216762, NM(327), SITE(136272), t216763, uint32_t(4)); }); });
 } else { (void)({ const Value t216764 = c2_90566; ({ const Value t216765[] = {element(p_90567, 0.0), element(p_90567, 1.0)}; invoke(t216764, NM(276), SITE(136273), t216765, uint32_t(2)); }); });
 }
}
return undefined;
}
// r4 115859
Value f15079(double i_90856, Value sd_90852) { Globals& G = *now_; 
return ({ const Value t217321[] = {sd_90852, Value(50.0), Value(i_90856)}; call(G.hash_268, undefined, t217321, uint32_t(3)); });
}
// css4 115891
Value w15084(const Call& c) { (void)c;     Value q2_90877 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_90877, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90877, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90877, 2.0))) | i32(0.0))), TX(22)});
}
// market 116035
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90983 = c[0]; Value w_90984 = c[1]; Value h4_90985 = c[2]; Value sd_90986 = c[3]; Value n3_90987 = c[4]; 
Value S44_90988 = listed({listed({TX(13569), G.TEAL_3627}), listed({TX(13570), G.AMBER_3628}), listed({TX(13571), G.WARM21_3624}), listed({TX(13572), G.ROSE_3626}), listed({TX(13573), G.VIOLET_3629}), listed({TX(13574), G.AMBER_3628}), listed({TX(13575), G.WARM21_3624}), listed({TX(13576), G.ROSE_3626}), listed({TX(13577), G.AMBER_3628}), listed({TX(13578), G.TEAL_3627}), listed({TX(13579), G.COOL2_3625}), listed({TX(13580), G.TEAL_3627}), listed({TX(13581), G.ROSE_3626}), listed({TX(13582), G.VIOLET_3629}), listed({TX(13583), G.COOL2_3625}), listed({TX(13584), G.TEAL_3627}), listed({TX(13585), G.AMBER_3628}), listed({TX(13586), G.WARM21_3624}), listed({TX(13587), G.AMBER_3628}), listed({TX(13588), G.ROSE_3626}), listed({TX(13589), G.COOL2_3625}), listed({TX(13590), G.VIOLET_3629})});
{ Box* s2_90989 = box(Value(0.0));
for (bool t217559 = false;; t217559 = true) { if (t217559) { s2_90989 = box(s2_90989->v); (s2_90989->v = Value((num(s2_90989->v) + 1.0)));
 } if (!less(s2_90989->v, Value(3.0), 0)) break;
{
double W9_90991 = 4.76; double x_90992 = ((-7.2) + (num(s2_90989->v) * 4.82)); double H7_90993 = ({ double t217560 = (num(h4_90985) - 1.4); (t217560 - (2.6 * num(f15100(1.0, sd_90986, s2_90989)))); }); Value wall6_90994 = ({ Value t217561 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t217561, std::floor((5.0 * num(f15100(2.0, sd_90986, s2_90989))))); }); const Value t217564 = listOf(({ const Value t217562[] = {S44_90988, ({ double t217563 = (num(n3_90987) * 3.0); add(Value(t217563), s2_90989->v); })}; call(G.nameAt_3657, undefined, t217562, uint32_t(2)); })); Value name_90995 = element(t217564, 0.0); Value q2_90996 = element(t217564, 1.0);
(void)({ const Value t217565 = B14_90983; ({ const Value t217566[] = {Value(x_90992), Value(0.0), Value(W9_90991), Value(H7_90993), wall6_90994}; invoke(t217565, NM(476), SITE(136622), t217566, uint32_t(5)); }); });
(void)({ const Value t217567 = B14_90983; ({ const Value t217568[] = {Value((x_90992 + 0.2)), Value(0.3), Value((W9_90991 - 0.4)), Value(2.6), ({ const Value t217569 = B14_90983; ({ const Value t217570[] = {G.WARM21_3624, Value(1.0), Value(0.5)}; invoke(t217569, NM(220), SITE(136623), t217570, uint32_t(3)); }); }), Value(0.6)}; invoke(t217567, NM(476), SITE(136624), t217568, uint32_t(6)); }); });
{ double e_91000 = 0.0;
for (; (e_91000 < 3.0); (e_91000 = (e_91000 + 1.0))) {
{
(void)({ const Value t217572 = B14_90983; ({ const Value t217573[] = {listed({listed({Value(((x_90992 + 0.3) + (e_91000 * 1.45))), Value(0.0)}), listed({Value(((x_90992 + 0.25) + (e_91000 * 1.45))), Value(0.8)}), listed({Value(((x_90992 + 1.6) + (e_91000 * 1.45))), Value(0.8)}), listed({Value(((x_90992 + 1.55) + (e_91000 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t217572, NM(562), SITE(136625), t217573, uint32_t(3)); }); });
{ double k_91001 = 0.0;
for (; (k_91001 < 7.0); (k_91001 = (k_91001 + 1.0))) {
(void)({ const Value t217575 = B14_90983; ({ const Value t217576[] = {Value(({ double t217577 = ((x_90992 + 0.4) + (e_91000 * 1.45)); (t217577 + (k_91001 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91001) & i32(1.0))))), Value(0.13), ({ const Value t217578[] = {B14_90983, ({ Value t217580 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t217580, Jmod(num(add(({ double t217579 = e_91000; add(Value(t217579), s2_90989->v); }), sd_90986)), 5.0)); }), Value(0.75)}; call(G.dim3_3650, undefined, t217578, uint32_t(3)); })}; invoke(t217575, NM(349), SITE(136626), t217576, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t217581 = B14_90983; ({ const Value t217582[] = {Value((x_90992 + 0.1)), Value(3.2), Value((W9_90991 - 0.2)), Value(0.8), (truthy(get(B14_90983, NM(126), SITE(136628))) ? ({ const Value t217583[] = {({ const Value t217584 = q2_90996; ({ const Value t217585[] = {Value(function(w15101, "", 1, {}, 2))}; invoke(t217584, NM(16), SITE(136627), t217585, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217583, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t217581, NM(476), SITE(136629), t217582, uint32_t(6)); }); });
(void)({ const Value t217586 = B14_90983; ({ const Value t217587[] = {name_90995, Value((x_90992 + (W9_90991 / 2.0))), Value(3.38), Value(0.52), q2_90996}; invoke(t217586, NM(39), SITE(136630), t217587, uint32_t(5)); }); });
Value A3_90997 = ({ Value t217588 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t217588, std::floor((4.0 * num(f15100(3.0, sd_90986, s2_90989))))); });
{ double e_91003 = 0.0;
for (; (e_91003 < 8.0); (e_91003 = (e_91003 + 1.0))) {
(void)({ const Value t217590 = B14_90983; ({ const Value t217591[] = {listed({listed({Value((x_90992 + ((e_91003 * W9_90991) / 8.0))), Value(3.15)}), listed({Value(((x_90992 - 0.15) + ((e_91003 * (W9_90991 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_90992 - 0.15) + (((e_91003 + 1.0) * (W9_90991 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_90992 + (((e_91003 + 1.0) * W9_90991) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91003) & i32(1.0))) ? A3_90997 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t217590, NM(562), SITE(136631), t217591, uint32_t(3)); }); });
} }
double f3_90998 = Jmax(1.0, std::floor(((H7_90993 - 4.4) / 2.8)));
{ double i_91004 = 0.0;
for (; (i_91004 < f3_90998); (i_91004 = (i_91004 + 1.0))) {
{
(void)({ const Value t217593[] = {B14_90983, Value((x_90992 + 0.5)), Value((4.6 + (i_91004 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15100((10.0 + i_91004), sd_90986, s2_90989), Value(0.7), 0))}; call(G.win2_3651, undefined, t217593, uint32_t(7)); });
(void)({ const Value t217594[] = {B14_90983, Value((x_90992 + 2.8)), Value((4.6 + (i_91004 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15100((14.0 + i_91004), sd_90986, s2_90989), Value(0.7), 0))}; call(G.win2_3651, undefined, t217594, uint32_t(7)); });
if (less(f15100((18.0 + i_91004), sd_90986, s2_90989), Value(0.6), 0)) {
{
double y_91005 = (6.5 + (i_91004 * 2.8));
(void)({ const Value t217595 = B14_90983; ({ const Value t217596[] = {listed({listed({Value((x_90992 + 0.2)), Value(y_91005)}), listed({Value(((x_90992 + W9_90991) - 0.2)), Value((y_91005 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t217595, NM(49), SITE(136632), t217596, uint32_t(3)); }); });
{ double k_91006 = 0.0;
for (; (k_91006 < 6.0); (k_91006 = (k_91006 + 1.0))) {
(void)({ const Value t217598 = B14_90983; ({ const Value t217599[] = {Value(((x_90992 + 0.4) + (k_91006 * 0.7))), Value(((y_91005 - 0.62) - (0.1 * double(i32(k_91006) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t217600[] = {B14_90983, ({ Value t217602 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t217602, double(i32(num(({ double t217601 = k_91006; add(Value(t217601), s2_90989->v); }))) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217600, uint32_t(2)); }), Value(0.0)}; invoke(t217598, NM(476), SITE(136633), t217599, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15100(4.0, sd_90986, s2_90989), Value(0.6), 0)) {
(void)({ const Value t217603 = B14_90983; ({ const Value t217604[] = {Value(x_90992), Value(H7_90993), Value(W9_90991), Value(0.9), add(sd_90986, s2_90989->v), Value(1.0)}; invoke(t217603, NM(97), SITE(136634), t217604, uint32_t(6)); }); });
} else {
{
(void)({ const Value t217605 = B14_90983; ({ const Value t217606[] = {Value((x_90992 + 1.0)), Value(H7_90993), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t217605, NM(476), SITE(136635), t217606, uint32_t(5)); }); });
(void)({ const Value t217607 = B14_90983; ({ const Value t217608[] = {Value((x_90992 + 1.2)), Value((H7_90993 + 0.3)), Value(1.2), Value(0.5), ({ const Value t217609 = B14_90983; ({ const Value t217610[] = {G.COOL2_3625, Value(0.7), Value(0.3)}; invoke(t217609, NM(220), SITE(136636), t217610, uint32_t(3)); }); })}; invoke(t217607, NM(476), SITE(136637), t217608, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// mixc5 116713
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91290 = c[0]; Value b_91291 = c[1]; Value t_91292 = c[2]; 
return listed({({ const Value t218368[] = {element(a2_91290, 0.0), element(b_91291, 0.0), t_91292}; call(G.mix3_265, undefined, t218368, uint32_t(3)); }), ({ const Value t218369[] = {element(a2_91290, 1.0), element(b_91291, 1.0), t_91292}; call(G.mix3_265, undefined, t218369, uint32_t(3)); }), ({ const Value t218370[] = {element(a2_91290, 2.0), element(b_91291, 2.0), t_91292}; call(G.mix3_265, undefined, t218370, uint32_t(3)); })});
}
// role 118875
Value w15262(const Call& c) { (void)c;     Value q2_91513 = c[0]; Value i_91514 = c[1]; 
return (less(get(q2_91513, NM(271), SITE(137360)), Value(0.0), 1) ? i_91514 : Value((less(get(q2_91513, NM(271), SITE(137359)), Value(0.0), 0) ? ((num(get(q2_91513, NM(1711), SITE(137358))) - 1.0) - num(i_91514)) : 4.0)));
}
// greenhouse 121091
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92388 = c[0]; Value i_92389 = c[1]; Value T6_92390 = c[2]; 
Value P15_92391 = ({ const Value t221147[] = {K2_92388, i_92389, T6_92390}; call(G.begin2_3838, undefined, t221147, uint32_t(3)); }); Value mat5_92392 = ({ const Value t221148[] = {K2_92388, T6_92390}; call(G.matOf_3855, undefined, t221148, uint32_t(2)); }); Value k_92393 = get(get(K2_92388, NM(207), SITE(138729)), NM(65), SITE(138730));
for (Walk t221149(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221149.next();) { const Value t221150 = listOf(t221149.now()); Value x_92394 = element(t221150, 0.0); Value R6_92395 = element(t221150, 1.0);
(void)f3718(K2_92388, P15_92391, x_92394, R6_92395, made(SHAPE(2196), {mat5_92392, add(get(i_92389, NM(492), SITE(138731)), x_92394), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221151 = P15_92391; ({ const Value t221152[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221153[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92392, undefined, t221153, uint32_t(1)); })}; invoke(t221151, NM(476), SITE(138732), t221152, uint32_t(5)); }); });
(void)({ const Value t221154 = P15_92391; ({ const Value t221155[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221156[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92392, undefined, t221156, uint32_t(1)); }), Value(true)}; invoke(t221154, NM(349), SITE(138733), t221155, uint32_t(5)); }); });
(void)({ const Value t221157 = P15_92391; ({ const Value t221158[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221159 = K2_92388; ({ const Value t221160[] = {({ const Value t221161 = K2_92388; ({ const Value t221162[] = {({ const Value t221163 = mat5_92392; ({ const Value t221164[] = {G.WHITE24_3828}; invoke(t221163, NM(1750), SITE(138734), t221164, uint32_t(1)); }); }), G.MINT2_3834, Value((0.7 * num(k_92393)))}; invoke(t221161, NM(556), SITE(138735), t221162, uint32_t(3)); }); }), Value(0.95)}; invoke(t221159, NM(555), SITE(138736), t221160, uint32_t(2)); }); })}; invoke(t221157, NM(39), SITE(138737), t221158, uint32_t(5)); }); });
(void)({ const Value t221165[] = {K2_92388, add(get(i_92389, NM(103), SITE(138738)), Value(24.0)), Value((num(get(i_92389, NM(493), SITE(138739))) - 2.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3848, undefined, t221165, uint32_t(4)); });
return undefined;
}
// suitrack 121320
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92545 = c[0]; Value q2_92546 = c[1]; Value T6_92547 = c[2]; 
Value P15_92548 = ({ const Value t221575[] = {K2_92545, T6_92547}; call(G.small8_3839, undefined, t221575, uint32_t(2)); }); Value f3_92549 = get(T6_92547, NM(204), SITE(139038));
(void)({ const Value t221576 = P15_92548; ({ const Value t221577[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t221578[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92549, undefined, t221578, uint32_t(1)); })}; invoke(t221576, NM(476), SITE(139039), t221577, uint32_t(5)); }); });
(void)({ const Value t221579 = P15_92548; ({ const Value t221580[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t221581[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92549, undefined, t221581, uint32_t(1)); })}; invoke(t221579, NM(476), SITE(139040), t221580, uint32_t(5)); }); });
(void)({ const Value t221582 = P15_92548; ({ const Value t221583[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t221584 = K2_92545; ({ const Value t221585[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221584, NM(555), SITE(139041), t221585, uint32_t(2)); }); })}; invoke(t221582, NM(39), SITE(139042), t221583, uint32_t(5)); }); });
for (Walk t221586(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t221586.next();) { Value x_92550 = t221586.now();
(void)({ Value t221592 = ({ const Value t221587 = P15_92548; ({ const Value t221588[] = {x_92550}; invoke(t221587, NM(477), SITE(139043), t221588, uint32_t(1)); }); }); Value t221593 = ({ const Value t221589 = P15_92548; ({ const Value t221590[] = {Value(0.25)}; invoke(t221589, NM(560), SITE(139044), t221590, uint32_t(1)); }); }); double t221594 = (num(get(T6_92547, NM(302), SITE(139045))) * 0.95); f3692(K2_92545, t221592, t221593, t221594, made(SHAPE(2203), {Value(1.0), Value(({ double t221591 = (num(get(q2_92546, NM(495), SITE(139046))) * 5.0); (t221591 + (num(x_92550) * 10.0)); })), TX(499), Value(true)})); });
}
return undefined;
}
// snow 121528
Value w15457(const Call& c) { (void)c;      
return Value(9000.0);
}
// sobaya 125001
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93632 = c[0]; Value i_93633 = c[1]; Value T6_93634 = c[2]; 
Value P15_93635 = ({ const Value t223492[] = {K2_93632, T6_93634}; call(G.at10_4012, undefined, t223492, uint32_t(2)); }); Value f3_93636 = ({ const Value t223493[] = {K2_93632}; call(G.near6_3171, undefined, t223493, uint32_t(1)); }); Value s2_93637 = get(i_93633, NM(492), SITE(139952)); Value wood5_93638 = ({ const Value t223494[] = {({ Value t223496 = G.WOOD5_4001; element(t223496, ({ const Value t223495[] = {s2_93637, Value(3.0)}; call(G.mod2_3958, undefined, t223495, uint32_t(2)); })); })}; call(f3_93636, undefined, t223494, uint32_t(1)); }); Value t_93639 = ({ const Value t223497[] = {K2_93632}; call(G.hourOf_3893, undefined, t223497, uint32_t(1)); }); bool open11_93640 = (less(t_93639, Value(10.5), 1) && less(t_93639, Value(20.5), 0));
(void)({ const Value t223498 = P15_93635; ({ const Value t223499[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t223500[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_93636, undefined, t223500, uint32_t(1)); })}; invoke(t223498, NM(476), SITE(139953), t223499, uint32_t(5)); }); });
(void)({ const Value t223501[] = {K2_93632, P15_93635, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_93638, s2_93637}; call(G.lattice2_4005, undefined, t223501, uint32_t(8)); });
(void)({ const Value t223502[] = {K2_93632, P15_93635, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_93638, add(s2_93637, Value(1.0))}; call(G.lattice2_4005, undefined, t223502, uint32_t(8)); });
(void)({ const Value t223503 = P15_93635; ({ const Value t223504[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t223505 = K2_93632; ({ const Value t223506[] = {({ const Value t223507 = K2_93632; ({ const Value t223508[] = {({ const Value t223509 = get(K2_93632, NM(207), SITE(139954)); ({ const Value t223510[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t223509, NM(193), SITE(139955), t223510, uint32_t(1)); }); }), G.WARM25_3885, Value((open11_93640 ? ((0.85 * num(({ const Value t223511[] = {K2_93632}; call(G.eve3_3904, undefined, t223511, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t223507, NM(556), SITE(139956), t223508, uint32_t(3)); }); })}; invoke(t223505, NM(555), SITE(139957), t223506, uint32_t(1)); }); })}; invoke(t223503, NM(476), SITE(139958), t223504, uint32_t(5)); }); });
if (open11_93640) {
(void)({ const Value t223512[] = {K2_93632, P15_93635, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2403)}; call(G.noren_3918, undefined, t223512, uint32_t(8)); });
}
(void)({ const Value t223513[] = {K2_93632, P15_93635, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t223514[] = {(less(({ const Value t223517 = T6_93634; ({ const Value t223518[] = {Value(1.0)}; invoke(t223517, NM(61), SITE(139959), t223518, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4027 : ({ Value t223516 = G.TILE5_4000; element(t223516, ({ const Value t223515[] = {s2_93637, Value(3.0)}; call(G.mod2_3958, undefined, t223515, uint32_t(2)); })); }))}; call(f3_93636, undefined, t223514, uint32_t(1)); }), made(SHAPE(2213), {Value(1.2), Value(less(({ const Value t223519 = T6_93634; ({ const Value t223520[] = {Value(1.0)}; invoke(t223519, NM(61), SITE(139960), t223520, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3913, undefined, t223513, uint32_t(8)); });
(void)({ const Value t223521[] = {K2_93632, P15_93635, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2422), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(613), {Value((open11_93640 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t223521, uint32_t(9)); });
(void)({ const Value t223522[] = {K2_93632, P15_93635, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2403), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(624), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_93640 ? 1.0 : 0.1))})}; call(G.pole2_4018, undefined, t223522, uint32_t(9)); });
{ double e_93641 = 0.0;
for (; (e_93641 < 3.0); (e_93641 = (e_93641 + 1.0))) {
(void)({ double t223526 = ((-9.0) - (e_93641 * 1.3)); Value t223527 = ({ Value t223524 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t223524, e_93641); }); f3966(K2_93632, P15_93635, t223526, 2.9, t223527, ({ Value t223525 = listed({TX(2403), TX(13690), TX(13691)}); element(t223525, e_93641); }), undefined); });
} }
(void)f3825(K2_93632, P15_93635, Value(7.6), s2_93637, MISSING);
(void)({ const Value t223528[] = {K2_93632, P15_93635, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_93640 ? 1.0 : 0.0))}; call(G.chochin_3917, undefined, t223528, uint32_t(10)); });
if (open11_93640) {
{
{ double e_93642 = 0.0;
for (; (e_93642 < 3.0); (e_93642 = (e_93642 + 1.0))) {
if (less(({ const Value t223530 = T6_93634; ({ const Value t223531[] = {Value((10.0 + e_93642))}; invoke(t223530, NM(61), SITE(139961), t223531, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t223532[] = {K2_93632, Value(({ double t223533 = (num(get(i_93633, NM(103), SITE(139962))) - 8.0); (t223533 + (e_93642 * 6.0)); })), Value((num(get(i_93633, NM(493), SITE(139963))) - 3.4)), ({ Value t223535 = listed({TX(2437), TX(2438), TX(2528), TX(137)}); element(t223535, ({ const Value t223534[] = {add(s2_93637, Value(e_93642)), Value(4.0)}; call(G.mod2_3958, undefined, t223534, uint32_t(2)); })); }), Value((truthy(double(i32(e_93642) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_93637, Value(e_93642))}; call(G.park3_4015, undefined, t223532, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// function 125484
Value w15690(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93985 = c.fn->held_()[0]; const double R6_93986 = num(c.fn->held_()[1]);  Value __93987 = c[0]; Value e_93988 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_93985, Value(((num(e_93988) * G.TAU54_3883) / 10.0))))) * R6_93986) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_93985, Value(((num(e_93988) * G.TAU54_3883) / 10.0))))) * R6_93986) * 1.08)))})});
}
// function 125538
Value w15696(const Call& c) { (void)c;   const double w_94025 = num(c.fn->held_()[0]);  Value __94030 = c[0]; Value e_94031 = c[1]; 
return listed({listed({Value((((-w_94025) / 2.0) + ((num(e_94031) * w_94025) / 5.0))), Value(4.1)}), listed({Value((((-w_94025) / 2.0) + ((num(e_94031) * w_94025) / 5.0))), Value(7.1)})});
}
// g 125666
double f15710(double x_94130) { 
return (((66.0 * std::exp((-Jpow(((x_94130 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94130 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// tint 126025
Value w15732(const Call& c) { (void)c;   const Value f3_94273 = c.fn->held_()[0];  Value q2_94278 = c[0]; 
return (((equal(Value(kindOf(q2_94278)), TX(523)) && equal(element(q2_94278, 0.0), TX(1788))) && equal(lengthOf(q2_94278, SITE(140906)), Value(7.0))) ? ({ const Value t225374[] = {f15730(q2_94278)}; call(f3_94273, undefined, t225374, uint32_t(1)); }) : q2_94278);
}
// honestystall 126207
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94396 = c[0]; Value q2_94397 = c[1]; Value T6_94398 = c[2]; 
Value P15_94399 = ({ const Value t225700[] = {K2_94396, T6_94398}; call(G.at11_4051, undefined, t225700, uint32_t(2)); }); Value f3_94400 = ({ const Value t225701[] = {K2_94396}; call(G.near6_3171, undefined, t225701, uint32_t(1)); }); Value d_94401 = ({ const Value t225702[] = {K2_94396}; call(G.dayOf2_3892, undefined, t225702, uint32_t(1)); }); Value G22_94402 = ((less(d_94401, Value(100.0), 0) || less(d_94401, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94401, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t225703 = T6_94398; ({ const Value t225704[] = {get(T6_94398, NM(7), SITE(141069)), get(T6_94398, NM(8), SITE(141070)), Value(1.4)}; invoke(t225703, NM(239), SITE(141071), t225704, uint32_t(3)); }); });
(void)({ const Value t225705 = P15_94399; ({ const Value t225706[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t225707[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94400, undefined, t225707, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94399, NM(302), SITE(141072))))))}; invoke(t225705, NM(210), SITE(141073), t225706, uint32_t(3)); }); });
for (Walk t225708(listed({Value(0.5), Value(1.05)})); t225708.next();) { Value y_94403 = t225708.now();
{
(void)({ const Value t225709 = P15_94399; ({ const Value t225710[] = {Value((-1.3)), y_94403, Value(2.6), Value(0.07), ({ const Value t225711[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94400, undefined, t225711, uint32_t(1)); })}; invoke(t225709, NM(476), SITE(141074), t225710, uint32_t(5)); }); });
{ double e_94404 = 0.0;
for (; (e_94404 < 8.0); (e_94404 = (e_94404 + 1.0))) {
(void)({ const Value t225713 = P15_94399; ({ const Value t225714[] = {({ const Value t225715[] = {({ Value t225716 = get(q2_94397, NM(495), SITE(141075)); add(t225716, Value(e_94404)); }), Value(((-1.1) + (e_94404 * 0.32))), add(y_94403, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t225715, uint32_t(7)); }), ({ const Value t225717[] = {element(G22_94402, Jmod(({ double t225718 = e_94404; (t225718 + (less(y_94403, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94400, undefined, t225717, uint32_t(1)); }), Value(false)}; invoke(t225713, NM(562), SITE(141076), t225714, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t225719 = P15_94399; ({ const Value t225720[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t225721[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94400, undefined, t225721, uint32_t(1)); })}; invoke(t225719, NM(562), SITE(141077), t225720, uint32_t(2)); }); });
(void)({ const Value t225722 = P15_94399; ({ const Value t225723[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t225724[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94400, undefined, t225724, uint32_t(1)); })}; invoke(t225722, NM(476), SITE(141078), t225723, uint32_t(5)); }); });
(void)({ const Value t225725 = P15_94399; ({ const Value t225726[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t225727[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94400, undefined, t225727, uint32_t(1)); })}; invoke(t225725, NM(39), SITE(141079), t225726, uint32_t(5)); }); });
(void)({ const Value t225728 = P15_94399; ({ const Value t225729[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t225730[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94400, undefined, t225730, uint32_t(1)); })}; invoke(t225728, NM(476), SITE(141080), t225729, uint32_t(5)); }); });
return undefined;
}
// one11 126449
Value f15781(Value X_94585, Value d_94586, Value u_94587, Value K2_94580, Value q2_94581, bool still13_94583, Value T6_94582) { Globals& G = *now_; 
(void)({ Value t226264 = get(q2_94581, NM(493), SITE(141405)); Value t226265 = get(q2_94581, NM(495), SITE(141406)); f4010(K2_94580, X_94585, t226264, t226265, made(SHAPE(2223), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94586, (still13_94583 ? ({ 0.0; undefined; }) : ({ const Value t226263[] = {u_94587}; call(G.step3_4056, undefined, t226263, uint32_t(1)); })), made(SHAPE(246), {Value(2.0), TX(13758), TX(1389)})})); });
Value P15_94588 = ({ const Value t226266[] = {K2_94580, ({ const Value t226267 = K2_94580; ({ const Value t226268[] = {X_94585, get(q2_94581, NM(493), SITE(141407))}; invoke(t226267, NM(592), SITE(141408), t226268, uint32_t(2)); }); }), ({ const Value t226269 = K2_94580; ({ const Value t226270[] = {({ const Value t226271 = get(K2_94580, NM(500), SITE(141409)); ({ const Value t226272[] = {X_94585}; invoke(t226271, NM(42), SITE(141410), t226272, uint32_t(1)); }); }), get(q2_94581, NM(493), SITE(141411))}; invoke(t226269, NM(593), SITE(141412), t226270, uint32_t(2)); }); }), get(T6_94582, NM(302), SITE(141413)), get(T6_94582, NM(190), SITE(141414)), d_94586}; call(G.pen6_3895, undefined, t226266, uint32_t(6)); });
(void)({ const Value t226273 = P15_94588; ({ const Value t226274[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t226276 = ({ const Value t226275[] = {K2_94580}; call(G.near6_3171, undefined, t226275, uint32_t(1)); }); ({ const Value t226277[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t226276, undefined, t226277, uint32_t(1)); }); })}; invoke(t226273, NM(562), SITE(141415), t226274, uint32_t(2)); }); });
if (still13_94583) {
(void)({ const Value t226278 = P15_94588; ({ const Value t226279[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t226281 = ({ const Value t226280[] = {K2_94580}; call(G.near6_3171, undefined, t226280, uint32_t(1)); }); ({ const Value t226282[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t226281, undefined, t226282, uint32_t(1)); }); }), Value(false)}; invoke(t226278, NM(349), SITE(141416), t226279, uint32_t(5)); }); });
}
return undefined;
}
Value w15781(const Call& c) { (void)c; const Value K2_94580 = c.fn->held_()[0]; const Value q2_94581 = c.fn->held_()[1]; const bool still13_94583 = truthy(c.fn->held_()[2]); const Value T6_94582 = c.fn->held_()[3]; return Value(f15781(c[0], c[1], c[2], K2_94580, q2_94581, still13_94583, T6_94582)); }
// function 126458
Value w15783(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94589 = c.fn->held_()[0]; const Value q2_94590 = c.fn->held_()[1]; const Value T6_94591 = c.fn->held_()[2];  Value X_94592 = c[0]; Value j_94593 = c[1]; Value dir_94594 = c[2]; Value u_94595 = c[3]; 
(void)({ Value t226287 = get(q2_94590, NM(493), SITE(141418)); Value t226288 = add(get(q2_94590, NM(495), SITE(141419)), j_94593); f4010(K2_94589, X_94592, t226287, t226288, made(SHAPE(2223), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94594, add(({ const Value t226286[] = {u_94595}; call(G.step3_4056, undefined, t226286, uint32_t(1)); }), j_94593), made(SHAPE(181), {TX(1389)})})); });
Value P15_94596 = ({ const Value t226289[] = {K2_94589, ({ const Value t226290 = K2_94589; ({ const Value t226291[] = {X_94592, get(q2_94590, NM(493), SITE(141420))}; invoke(t226290, NM(592), SITE(141421), t226291, uint32_t(2)); }); }), ({ const Value t226292 = K2_94589; ({ const Value t226293[] = {({ const Value t226294 = get(K2_94589, NM(500), SITE(141422)); ({ const Value t226295[] = {X_94592}; invoke(t226294, NM(42), SITE(141423), t226295, uint32_t(1)); }); }), get(q2_94590, NM(493), SITE(141424))}; invoke(t226292, NM(593), SITE(141425), t226293, uint32_t(2)); }); }), get(T6_94591, NM(302), SITE(141426)), get(T6_94591, NM(190), SITE(141427)), dir_94594}; call(G.pen6_3895, undefined, t226289, uint32_t(6)); });
(void)({ const Value t226296 = P15_94596; ({ const Value t226297[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t226299 = ({ const Value t226298[] = {K2_94589}; call(G.near6_3171, undefined, t226298, uint32_t(1)); }); ({ const Value t226300[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t226299, undefined, t226300, uint32_t(1)); }); })}; invoke(t226296, NM(562), SITE(141428), t226297, uint32_t(2)); }); });
(void)({ const Value t226301 = P15_94596; ({ const Value t226302[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t226304 = ({ const Value t226303[] = {K2_94589}; call(G.near6_3171, undefined, t226303, uint32_t(1)); }); ({ const Value t226305[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t226304, undefined, t226305, uint32_t(1)); }); }), Value(false)}; invoke(t226301, NM(476), SITE(141429), t226302, uint32_t(6)); }); });
return undefined;
}
// add9 127114
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value name_95087 = c[0]; Value q2_95088 = c[1]; Value can5_95089 = c[2]; 
for (Walk t227716(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t227716.next();) { Value k_95090 = t227716.now();
if (equal(Value(kindOf(element(q2_95088, k_95090))), TX(523))) {
(void)({ const Value t227718 = ({ const Value t227717[] = {element(q2_95088, k_95090)}; call(G.P29_4074, undefined, t227717, uint32_t(1)); }); put(q2_95088, k_95090, t227718); t227718; });
}
}
(void)({ const Value t227720 = G.CARS_1592; const Value t227721 = name_95087; Value t227719 = element(t227720, t227721); if (!truthy(t227719)) { t227719 = q2_95088; put(t227720, t227721, t227719); } t227719; });
(void)({ const Value t227723 = G.CAN_1626; const Value t227724 = name_95087; Value t227722 = element(t227723, t227724); if (!truthy(t227722)) { t227722 = can5_95089; put(t227723, t227724, t227722); } t227722; });
return undefined;
}
// species 127753
Value w15919(const Call& c) { (void)c;     Value r4_95321 = c[0]; 
return (less(r4_95321, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95321, Value(0.78), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95321, Value(0.9), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : listed({TX(1820), Value(5.0), Value(8.0)}))));
}
// run_ 128664
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95564 = c.fn->held_()[0]; Box* leaf4_95575 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95626 = c[0]; Value W10_95627 = c[1]; Value H8_95628 = c[2]; Value m4_95629 = c[3]; Value ox2_95630 = c[4]; Value oy2_95631 = c[5]; Value k2_95632 = c[6]; Value t228702 = c[7]; if (t228702.undef()) t228702 = k2_95632; Value k22_95633 = t228702; Value see3_95634 = c[8]; 
double f3_95635 = (num(m4_95629) * num(get(at19_95564, NM(493), SITE(142819)))); double low9_95636 = 0.5;
(void)({ const Value t228703 = c3_95626; ({ const Value t228704[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228703, NM(118), SITE(142820), t228704, uint32_t(6)); }); });
(void)({ const Value t228705 = c3_95626; ({ const Value t228706[] = {Value(0.0), Value(0.0), get(get(c3_95626, NM(1618), SITE(142821)), NM(29), SITE(142822)), get(get(c3_95626, NM(1618), SITE(142823)), NM(42), SITE(142824))}; invoke(t228705, NM(1927), SITE(142825), t228706, uint32_t(4)); }); });
(void)({ const Value t228707 = c3_95626; ({ const Value t228708[] = {k2_95632, Value(0.0), Value(0.0), k22_95633, Value(0.0), Value(0.0)}; invoke(t228707, NM(118), SITE(142826), t228708, uint32_t(6)); }); });
(void)({ const Value t228709 = self; ({ const Value t228710[] = {c3_95626, Value(4000.0), Value(3000.0), made(SHAPE(2237), {get(at19_95564, NM(103), SITE(142827)), Value((f3_95635 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w15987, "", 1, {at19_95564, c3_95626, k2_95632, k22_95633, ox2_95630, oy2_95631, see3_95634, Value(reinterpret_cast<uint64_t>(leaf4_95575), 0), Value(reinterpret_cast<uint64_t>(hue3_95574), 0), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), Value(reinterpret_cast<uint64_t>(draw5_95565), 0), m4_95629, Value(reinterpret_cast<uint64_t>(notes_95572), 0), self}, 2))}; invoke(t228709, NM(2040), SITE(142828), t228710, uint32_t(5)); }); });
return undefined;
}
// function 128893
Value w16013(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95721 = c.fn->held_()[0]; const double n3_95723 = num(c.fn->held_()[1]); const double z_95722 = num(c.fn->held_()[2]); const Value q2_95720 = c.fn->held_()[3]; const double high4_95725 = num(c.fn->held_()[4]); const double k_95726 = num(c.fn->held_()[5]);  Value K2_95729 = c[0]; 
(void)eraseName(c2_95721, NM(121));
Value land2_95730 = get(K2_95729, NM(104), SITE(143024)); Value keep4_95731 = get(land2_95730, NM(1109), SITE(143025)); Value slot_95732 = element(get(K2_95729, NM(1484), SITE(143026)), n3_95723); double i0_95733 = Jround((num(get(K2_95729, NM(103), SITE(143027))) / num(slot_95732))); Value id_95734 = ({ const Value t228914[] = {Value(512.0)}; construct(global(NM(1403), SITE(143028)), t228914, uint32_t(1)); }); Value v_95735 = ({ const Value t228916 = ({ const Value t228915[] = {Value(512.0)}; construct(global(NM(122), SITE(143029)), t228915, uint32_t(1)); }); ({ const Value t228917[] = {null}; invoke(t228916, NM(204), SITE(143030), t228917, uint32_t(1)); }); });
{ double i_95747 = (i0_95733 - 256.0);
for (; (i_95747 < (i0_95733 + 256.0)); (i_95747 = (i_95747 + 1.0))) {
(void)({ double t228920 = double(i32(i_95747) & i32(511.0)); ({ const double t228919 = i_95747; put(id_95734, Value(t228920), Value(t228919)); t228919; }); });
} }
Value H7_95736 = ({ const Value t228921 = land2_95730; ({ const Value t228922[] = {get(K2_95729, NM(103), SITE(143031)), Value(z_95722)}; invoke(t228921, NM(81), SITE(143032), t228922, uint32_t(2)); }); });
(void)({ const Value t228923 = made(SHAPE(469), {get(K2_95729, NM(103), SITE(143033)), H7_95736, get(q2_95720, NM(91), SITE(143034)), Value(high4_95725), Value((num(add(get(q2_95720, NM(1128), SITE(143035)), Value(0.5))) / 4.0)), get(q2_95720, NM(632), SITE(143036))}); put(v_95735, Value(double(i32(i0_95733) & i32(511.0))), t228923); t228923; });
(void)({ const Value t228926 = ({ const Value t228924 = get(K2_95729, NM(867), SITE(143037)); ({ const Value t228925[] = {Value(function(w16014, "", 0, {id_95734, v_95735}, 2))}; invoke(t228924, NM(16), SITE(143038), t228925, uint32_t(1)); }); }); set(land2_95730, NM(1109), t228926, SITE(143039)); t228926; });
Value x_95737 = ({ const Value t228927 = K2_95729; ({ const Value t228928[] = {get(K2_95729, NM(103), SITE(143040)), Value(z_95722)}; invoke(t228927, NM(592), SITE(143041), t228928, uint32_t(2)); }); }); Value y_95738 = add(({ const Value t228929 = K2_95729; ({ const Value t228930[] = {H7_95736, Value(z_95722)}; invoke(t228929, NM(593), SITE(143042), t228930, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t228931 = c2_95721; ({ const Value t228932[] = {Value(k_95726), Value(0.0), Value(0.0), Value(k_95726), Value(({ double t228933 = (G.TREE_4154 / 2.0); (t228933 - (num(x_95737) * k_95726)); })), Value(({ double t228934 = (G.TREE_4154 * 0.97); (t228934 - (num(y_95738) * k_95726)); }))}; invoke(t228931, NM(118), SITE(143043), t228932, uint32_t(6)); }); });
Value L5_95739 = get(K2_95729, NM(207), SITE(143044)); Value P15_95740 = get(L5_95739, NM(193), SITE(143045)); Value Q6_95741 = get(L5_95739, NM(66), SITE(143046)); Value S44_95742 = get(L5_95739, NM(239), SITE(143047)); Value W9_95743 = ({ const Value t228935[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_95740, undefined, t228935, uint32_t(1)); });
(void)({ const Value t228936 = Value(function(w16017, "", 1, {}, 2)); set(L5_95739, NM(193), t228936, SITE(143048)); t228936; });
(void)({ const Value t228937 = Value(function(w16018, "", 1, {Q6_95741, W9_95743}, 2)); set(L5_95739, NM(66), t228937, SITE(143049)); t228937; });
(void)({ const Value t228938 = Value(function(w16019, "", 1, {S44_95742, W9_95743}, 2)); set(L5_95739, NM(239), t228938, SITE(143050)); t228938; });
Value faces3_95745 = ({ const Value t228940 = ({ Value t228939 = get(K2_95729, NM(580), SITE(143051)); element(t228939, get(q2_95720, NM(91), SITE(143052))); }); truthy(t228940) ? t228940 : Value(array()); }); Value as_95746 = ({ const Value t228941 = faces3_95745; invoke(t228941, NM(74), SITE(143053), nullptr, uint32_t(0)); });
(void)({ const Value t228942 = as_95746; ({ const Value t228943[] = {Value(function(w16020, "", 2, {faces3_95745}, 2))}; invoke(t228942, NM(21), SITE(143054), t228943, uint32_t(1)); }); });
{ Finally fin_228944([&] {
(void)({ const Value t228945 = as_95746; ({ const Value t228946[] = {Value(function(w16021, "", 2, {faces3_95745}, 2))}; invoke(t228945, NM(21), SITE(143055), t228946, uint32_t(1)); }); });
(void)({ const Value t228947 = keep4_95731; set(land2_95730, NM(1109), t228947, SITE(143056)); t228947; });
(void)({ const Value t228948 = P15_95740; set(L5_95739, NM(193), t228948, SITE(143057)); t228948; });
(void)({ const Value t228949 = Q6_95741; set(L5_95739, NM(66), t228949, SITE(143058)); t228949; });
(void)({ const Value t228950 = S44_95742; set(L5_95739, NM(239), t228950, SITE(143059)); t228950; });
});
{
(void)({ const Value t228951 = K2_95729; ({ const Value t228952[] = {Value(n3_95723), Value(z_95722)}; invoke(t228951, NM(552), SITE(143060), t228952, uint32_t(2)); }); });
Value big4_95756 = ({ const Value t228954 = ({ Value t228953 = get(K2_95729, NM(580), SITE(143061)); element(t228953, add(get(q2_95720, NM(91), SITE(143062)), TX(536))); }); truthy(t228954) ? t228954 : faces3_95745; }); Value g_95757 = ({ const bool t228956 = (equal(element(get(q2_95720, NM(1566), SITE(143063)), 0.0), TX(2288)) && !equal(get(q2_95720, NM(91), SITE(143064)), TX(1982))); !t228956 ? Value(t228956) : element(big4_95756, std::floor(({ double t228955 = (num(add(get(q2_95720, NM(1128), SITE(143065)), Value(0.5))) / 4.0); (t228955 * num(lengthOf(big4_95756, SITE(143066)))); }))); });
if (truthy(({ const Value t228957 = g_95757; !truthy(t228957) ? t228957 : get(g_95757, NM(561), SITE(143067)); }))) {
{
(void)({ const Value t228958 = TX(13826); set(c2_95721, NM(27), t228958, SITE(143068)); t228958; });
double tall2_95758 = ({ Value t228963 = ({ const Value t228959 = K2_95729; ({ const Value t228960[] = {H7_95736, Value(z_95722)}; invoke(t228959, NM(593), SITE(143069), t228960, uint32_t(2)); }); }); (num(t228963) - num(({ const Value t228961 = K2_95729; ({ const Value t228962[] = {add(H7_95736, Value(high4_95725)), Value(z_95722)}; invoke(t228961, NM(593), SITE(143070), t228962, uint32_t(2)); }); }))); });
for (Walk t228964(get(g_95757, NM(561), SITE(143071))); t228964.next();) { Value l_95759 = t228964.now();
{
(void)({ const Value t228965 = c2_95721; invoke(t228965, NM(119), SITE(143072), nullptr, uint32_t(0)); });
(void)({ const Value t228966 = K2_95729; ({ const Value t228967[] = {c2_95721, l_95759, x_95737, y_95738, Value(tall2_95758)}; invoke(t228966, NM(581), SITE(143073), t228967, uint32_t(5)); }); });
(void)({ const Value t228968 = c2_95721; invoke(t228968, NM(204), SITE(143074), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// R_ 129700
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95869 = c[0]; Value K2_95870 = c[1]; 
return ({ const Value t229115 = K2_95870; Value t229114 = get(t229115, NM(365), SITE(143208)); if (t229114.none()) { t229114 = ({ const Value t229116[] = {({ const Value t229117 = sc_95869; ({ const Value t229118[] = {get(K2_95870, NM(619), SITE(143210)), Value(0.7)}; invoke(t229117, NM(584), SITE(143211), t229118, uint32_t(2)); }); }), get(K2_95870, NM(259), SITE(143212))}; call(G.dim5_4191, undefined, t229116, uint32_t(2)); }); set(t229115, NM(365), t229114, SITE(143209)); } t229114; });
}
// function 130642
Value w16084(const Call& c) { (void)c;     Value v_95952 = c[0]; 
return Value((num(v_95952) / 255.0));
}
// store 131044
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96344 = c[0]; Value sc_96345 = c[1]; Value L5_96346 = c[2]; Value i_96347 = c[3]; 
const Value t229794 = T6_96344; needObject(t229794); Value a2_96348 = get(t229794, NM(60), SITE(143542)); Value box11_96349 = get(t229794, NM(476), SITE(143543)); double m3_96350 = (num(get(i_96347, NM(103), SITE(143544))) - 11.6); double O2_96351 = 30.0; Value wood5_96352 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96353 = (num(({ const Value t229795 = global(NM(14), SITE(143545)); ({ Arr* t229796 = array(1); spread(t229796, ({ const Value t229797 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229798[] = {Value(function(w16134, "", 1, {T6_96344, Value(m3_96350), Value(O2_96351)}, 2))}; invoke(t229797, NM(206), SITE(143546), t229798, uint32_t(1)); }); })); const Value t229796r = invoke(t229795, NM(134), SITE(143547), t229796->a, uint32_t(t229796->n)); keep(t229796); t229796r; }); })) - 0.2);
for (Walk t229799(listed({Value((-1.25)), Value(1.25)})); t229799.next();) { Value x_96358 = t229799.now();
for (Walk t229800(listed({Value((-1.25)), Value(1.25)})); t229800.next();) { Value z_96359 = t229800.now();
(void)({ const Value t229801[] = {Value((num(add(Value(m3_96350), x_96358)) - 0.1)), add(add(Value(m3_96350), x_96358), Value(0.1)), Value((num(add(Value(O2_96351), z_96359)) - 0.1)), add(add(Value(O2_96351), z_96359), Value(0.1)), Value(g_96353), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96349, undefined, t229801, uint32_t(7)); });
}
}
for (Walk t229802(listed({Value((-1.25)), Value(1.25)})); t229802.next();) { Value z_96360 = t229802.now();
(void)({ const Value t229803[] = {L5_96346, a2_96348, listed({Value((m3_96350 - 1.25)), add(Value(O2_96351), z_96360), Value(0.4)}), listed({Value((m3_96350 + 1.25)), add(Value(O2_96351), z_96360), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4274, undefined, t229803, uint32_t(6)); });
}
double N8_96354 = 8.0;
{ double e_96364 = 0.0;
for (; (e_96364 < N8_96354); (e_96364 = (e_96364 + 1.0))) {
{
Value k_96365 = ({ Value t229805 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t229805, e_96364); });
(void)({ const Value t229806 = L5_96346; ({ const Value t229807[] = {f16136((e_96364 + 1.0), 1.65, 5.0, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.65, 5.0, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.65, 7.7, a2_96348, m3_96350, N8_96354, O2_96351), f16136((e_96364 + 1.0), 1.65, 7.7, a2_96348, m3_96350, N8_96354, O2_96351), ({ const Value t229808[] = {wood5_96352, k_96365}; call(G.dim6_4271, undefined, t229808, uint32_t(2)); }), Value(3.0)}; invoke(t229806, NM(1749), SITE(143548), t229807, uint32_t(6)); }); });
(void)({ const Value t229809 = L5_96346; ({ const Value t229810[] = {f16136((e_96364 + 1.0), 1.85, 7.6, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.85, 7.6, a2_96348, m3_96350, N8_96354, O2_96351), ({ const Value t229811[] = {Value(m3_96350), Value(O2_96351), Value(9.0)}; call(a2_96348, undefined, t229811, uint32_t(3)); }), ({ const Value t229812[] = {Value(m3_96350), Value(O2_96351), Value(9.0)}; call(a2_96348, undefined, t229812, uint32_t(3)); }), ({ const Value t229813 = sc_96345; ({ const Value t229814[] = {({ const Value t229815[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96365}; call(G.dim6_4271, undefined, t229815, uint32_t(2)); })}; invoke(t229813, NM(584), SITE(143549), t229814, uint32_t(1)); }); }), Value(3.0)}; invoke(t229809, NM(1749), SITE(143550), t229810, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131045
Value w16135(const Call& c) { (void)c;   const Value T6_96344 = c.fn->held_()[0]; const double m3_96350 = num(c.fn->held_()[1]); const Value x_96356 = c.fn->held_()[2]; const double O2_96351 = num(c.fn->held_()[3]);  Value z_96357 = c[0]; 
return ({ const Value t229818 = T6_96344; ({ const Value t229819[] = {add(Value(m3_96350), x_96356), add(Value(O2_96351), z_96357)}; invoke(t229818, NM(145), SITE(143552), t229819, uint32_t(2)); }); });
}
// speakers 132923
Value w16259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97060 = c[0]; Value d_97061 = c[1]; Value t230844 = c[2]; if (t230844.undef()) t230844 = Value(3.0); Value n3_97062 = t230844; 
(void)({ const Value t230845 = self; ({ const Value t230846[] = {X_97060, d_97061}; invoke(t230845, NM(81), SITE(144182), t230846, uint32_t(2)); }); });
{ double i_97063 = 0.0;
for (; less(Value(i_97063), n3_97062, 0); (i_97063 = (i_97063 + 1.0))) {
{
double y_97064 = (i_97063 * 1.02);
(void)({ const Value t230848 = self; ({ const Value t230849[] = {X_97060, add(X_97060, Value(1.2)), d_97061, add(d_97061, Value(0.9)), Value(y_97064), Value((y_97064 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t230848, NM(476), SITE(144183), t230849, uint32_t(7)); }); });
(void)({ const Value t230850 = self; ({ const Value t230851[] = {add(X_97060, Value(0.6)), Value((y_97064 + 0.4)), Value(0.34), Value((num(d_97061) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t230850, NM(349), SITE(144184), t230851, uint32_t(5)); }); });
(void)({ const Value t230852 = self; ({ const Value t230853[] = {add(X_97060, Value(0.6)), Value((y_97064 + 0.82)), Value(0.11), Value((num(d_97061) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t230852, NM(349), SITE(144185), t230853, uint32_t(5)); }); });
}
} }
return undefined;
}
// japan 135549
Value w16426(const Call& c) { (void)c;     Value R6_98041 = c[0]; 
return (truthy(get(R6_98041, NM(1695), SITE(145417))) ? ({ Arr* t233321 = array(4); spread(t233321, (truthy(get(R6_98041, NM(487), SITE(145416))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t233321->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t233321->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t233321->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t233321}; }) : null);
}
// function 136104
Value w16524(const Call& c) { (void)c;     Value f3_98513 = c[0]; 
return add(get(f3_98513, NM(1788), SITE(146054)), Value(0.8));
}
// function 136551
Value w16639(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0];  Value f3_99149 = c[0]; 
return add(({ const Value t235092[] = {f3_99149}; call(o_99139, undefined, t235092, uint32_t(1)); }), Value(0.7));
}
// falls 136571
Value w16651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99180 = c[0]; Value h4_99181 = c[1]; Value Q6_99182 = c[2]; Value l_99183 = c[3]; const Value t235127 = c[4]; needObject(t235127); Value X_99184 = get(t235127, NM(477), SITE(146526)); Value wide4_99185 = get(t235127, NM(4), SITE(146527)); Value H7_99186 = get(t235127, NM(542), SITE(146528)); Value a2_99187 = c[5]; Value b_99188 = c[6]; 
Value s2_99189 = ({ const Value t235128 = Q6_99182; ({ const Value t235129[] = {X_99184}; invoke(t235128, NM(103), SITE(146529), t235129, uint32_t(1)); }); }); const Value t235130 = k_99180; needObject(t235130); Value F6_99190 = get(t235130, NM(586), SITE(146530)); Value pt_99191 = get(t235130, NM(3429), SITE(146531));
if (((less(s2_99189, a2_99187, 0) || less(s2_99189, b_99188, 3)) || !truthy(get(self, NM(211), SITE(146532))))) {
return undefined;
}
Value f3_99192 = ({ const Value t235131[] = {s2_99189}; call(F6_99190, undefined, t235131, uint32_t(1)); }); double last4_99193 = (num(get(h4_99181, NM(64), SITE(146533))) - 34.0); double e_99194 = (num(wide4_99185) / 2.0); Value side8_99195 = get(Q6_99182, NM(271), SITE(146534)); Value col_99197 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235132(listed({listed({Value((e_99194 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99194 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99194 * 1.1)), Value(2.0), Value(0.3)})})); t235132.next();) { const Value t235133 = listOf(t235132.now()); Value d_99202 = element(t235133, 0.0); Value x_99203 = element(t235133, 1.0); Value c2_99204 = element(t235133, 2.0);
(void)({ const Value t235134 = self; ({ const Value t235135[] = {f16652(Value((-num(d_99202))), x_99203, H7_99186, pt_99191, f3_99192, side8_99195, last4_99193), f16652(d_99202, x_99203, H7_99186, pt_99191, f3_99192, side8_99195, last4_99193), ({ double t235136 = (num(d_99202) * 1.5); f16652(Value(t235136), add(x_99203, Value(3.0)), Value((-0.3)), pt_99191, f3_99192, side8_99195, last4_99193); }), ({ double t235137 = ((-num(d_99202)) * 1.5); f16652(Value(t235137), add(x_99203, Value(3.0)), Value((-0.3)), pt_99191, f3_99192, side8_99195, last4_99193); }), col_99197, c2_99204, c2_99204, Value((num(c2_99204) * 0.45)), Value((num(c2_99204) * 0.45))}; invoke(t235134, NM(1052), SITE(146535), t235135, uint32_t(9)); }); });
}
return undefined;
}
// lit32 137301
Value w16750(const Call& c) { (void)c;     Value L5_99699 = c[0]; Value r4_99700 = c[1]; 
double n3_99701 = 0.0;
for (Walk t235843(L5_99699); t235843.next();) { Value q2_99702 = t235843.now();
if (((((((((!equal(q2_99702, r4_99700) && ({ Value t235844 = get(q2_99702, NM(321), SITE(147188)); less(t235844, get(r4_99700, NM(321), SITE(147189)), 1); })) && ({ Value t235845 = get(q2_99702, NM(322), SITE(147190)); less(t235845, get(r4_99700, NM(322), SITE(147191)), 0); })) && ({ Value t235846 = get(q2_99702, NM(368), SITE(147192)); less(t235846, add(get(r4_99700, NM(368), SITE(147193)), Value(0.3)), 1); })) && ({ Value t235847 = get(q2_99702, NM(369), SITE(147194)); less(t235847, get(r4_99700, NM(369), SITE(147195)), 0); })) && less(get(q2_99702, NM(4), SITE(147196)), Value(0.5), 1)) && less(get(q2_99702, NM(4), SITE(147197)), Value(3.0), 0)) && less(get(q2_99702, NM(140), SITE(147198)), Value(0.7), 1)) && less(get(q2_99702, NM(140), SITE(147199)), Value(3.0), 0))) {
(n3_99701 = (n3_99701 + 1.0));
}
}
return Value(n3_99701);
}
// apartX 137932
Value w16776(const Call& c) { (void)c;     Value a2_99804 = c[0]; Value b_99805 = c[1]; 
return Value(({ double t236053 = ({ double t236049 = ({ Value t236047 = element(a2_99804, 0.0); (num(t236047) - num(element(b_99805, 2.0))); }); Jmax(Jmax(0.0, t236049), ({ Value t236048 = element(b_99805, 0.0); (num(t236048) - num(element(a2_99804, 2.0))); })); }); Jhypot(t236053, ({ double t236052 = ({ Value t236050 = element(a2_99804, 1.0); (num(t236050) - num(element(b_99805, 3.0))); }); Jmax(Jmax(0.0, t236052), ({ Value t236051 = element(b_99805, 1.0); (num(t236051) - num(element(a2_99804, 3.0))); })); })); }));
}
// finer 141481
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100696 = c[0]; 
if (truthy(({ const bool t237995 = !truthy(get(get(self, NM(174), SITE(148808)), NM(1746), SITE(148809))); t237995 ? Value(t237995) : get(get(self, NM(4), SITE(148810)), NM(482), SITE(148811)); }))) {
return Value(1.0);
}
Value M7_100697 = ({ const Value t237997 = self; Value t237996 = get(t237997, NM(3484), SITE(148812)); if (!truthy(t237996)) { t237996 = construct(global(NM(679), SITE(148814)), nullptr, uint32_t(0)); set(t237997, NM(3484), t237996, SITE(148813)); } t237996; });
Value n3_100698 = ({ const Value t237998 = M7_100697; ({ const Value t237999[] = {k_100696}; invoke(t237998, NM(75), SITE(148815), t237999, uint32_t(1)); }); });
if (({ Value t238000 = n3_100698; equal(t238000, ({ 0.0; undefined; })); })) {
{
double c2_100699 = 0.0;
{ double s2_100700 = ((num(k_100696) * G.PIECE_4679) - 10.0);
for (; ({ double t238003 = s2_100700; (t238003 <= (({ Value t238002 = add(k_100696, Value(1.0)); (num(t238002) * G.PIECE_4679); }) + 10.0)); }); (void)(s2_100700 = (s2_100700 + 5.0))) {
(void)(c2_100699 = ({ double t238006 = c2_100699; Jmax(t238006, std::fabs(num(get(({ const Value t238004 = get(self, NM(174), SITE(148816)); ({ const Value t238005[] = {Value(s2_100700), G.PT4_4716}; invoke(t238004, NM(81), SITE(148817), t238005, uint32_t(2)); }); }), NM(152), SITE(148818))))); }));
} }
if (less(get(M7_100697, NM(111), SITE(148819)), Value(400.0), 1)) {
(void)({ const Value t238007 = M7_100697; invoke(t238007, NM(530), SITE(148820), nullptr, uint32_t(0)); });
}
(void)({ const Value t238008 = M7_100697; ({ const Value t238009[] = {k_100696, (n3_100698 = ({ const Value t238010[] = {Value(c2_100699)}; call(G.manyOf_4718, undefined, t238010, uint32_t(1)); }))}; invoke(t238008, NM(76), SITE(148821), t238009, uint32_t(2)); }); });
}
}
return n3_100698;
}
// function 141847
Value w17060(const Call& c) { (void)c;     Value i_101015 = c[0]; 
return Value(equal(get(i_101015, NM(83), SITE(149517)), TX(644)));
}
// W9 142052
Value f17094(double a2_101193, double b2_101194, double y02_101195, double y12_101196, Value c3_101197, Value col_101186, Value L5_101148, Value R03_101160, Value p_101183) { if (missing(c3_101197)) c3_101197 = col_101186; 
return ({ const Value t239195 = L5_101148; ({ const Value t239196[] = {({ const Value t239197[] = {p_101183, Value(a2_101193), Value(y02_101195)}; call(R03_101160, undefined, t239197, uint32_t(3)); }), ({ const Value t239198[] = {p_101183, Value(b2_101194), Value(y02_101195)}; call(R03_101160, undefined, t239198, uint32_t(3)); }), ({ const Value t239199[] = {p_101183, Value(b2_101194), Value(y12_101196)}; call(R03_101160, undefined, t239199, uint32_t(3)); }), ({ const Value t239200[] = {p_101183, Value(a2_101193), Value(y12_101196)}; call(R03_101160, undefined, t239200, uint32_t(3)); }), c3_101197, Value(3.0)}; invoke(t239195, NM(1749), SITE(149885), t239196, uint32_t(6)); }); });
}
// span6 143624
Value w17288(const Call& c) { (void)c;     Value d_102462 = c[0]; 
Value n3_102463 = ({ const Value t241924 = ({ const Value t241922 = d_102462; ({ const Value t241923[] = {regex(TX(8175), "g")}; invoke(t241922, NM(309), SITE(152801), t241923, uint32_t(1)); }); }); ({ const Value t241925[] = {global(NM(305), SITE(152802))}; invoke(t241924, NM(16), SITE(152803), t241925, uint32_t(1)); }); });
if (truthy(({ const Value t241926 = regex(TX(72), ""); ({ const Value t241927[] = {d_102462}; invoke(t241926, NM(72), SITE(152804), t241927, uint32_t(1)); }); }))) {
return listed({element(n3_102463, 0.0), ({ Value t241928 = element(n3_102463, 0.0); add(t241928, Value((2.0 * num(element(n3_102463, 2.0))))); })});
}
Value l_102464 = Value(array());
{ double i_102465 = 0.0;
for (; ({ double t241930 = (i_102465 + 1.0); less(Value(t241930), lengthOf(n3_102463, SITE(152805)), 0); }); (void)(i_102465 = (i_102465 + 2.0))) {
(void)({ const Value t241931 = l_102464; ({ const Value t241932[] = {element(n3_102463, i_102465)}; invoke(t241931, NM(2), SITE(152806), t241932, uint32_t(1)); }); });
} }
return listed({({ const Value t241933 = global(NM(14), SITE(152807)); ({ Arr* t241934 = array(1); spread(t241934, l_102464); const Value t241934r = invoke(t241933, NM(134), SITE(152808), t241934->a, uint32_t(t241934->n)); keep(t241934); t241934r; }); }), ({ const Value t241935 = global(NM(14), SITE(152809)); ({ Arr* t241936 = array(1); spread(t241936, l_102464); const Value t241936r = invoke(t241935, NM(130), SITE(152810), t241936->a, uint32_t(t241936->n)); keep(t241936); t241936r; }); })});
}
// air 145427
Value w17412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102930 = c[0]; 
Value w_102931 = get(self, NM(4), SITE(153316));
if (!truthy(get(q2_102930, NM(602), SITE(153317)))) {
return undefined;
}
(void)({ const Value t242720 = ({ Obj* t242719 = object(3); copyInto(t242719, get(q2_102930, NM(602), SITE(153318))); t242719->put(NM(3190), Value(false)); t242719->put(NM(1286), null); Value{t242719}; }); set(w_102931, NM(693), t242720, SITE(153319)); t242720; });
if (truthy(get(self, NM(3556), SITE(153320)))) {
(void)({ Value t242722 = get(get(self, NM(3556), SITE(153322)), NM(4), SITE(153323)); ({ const Value t242721 = get(w_102931, NM(693), SITE(153321)); set(t242722, NM(693), t242721, SITE(153324)); t242721; }); });
}
Value F6_102932 = get(q2_102930, NM(501), SITE(153325));
if (truthy(F6_102932)) {
{
Value air_102933 = Value(function(w17413, "air", 1, {F6_102932}, 2));
(void)({ const Value t242723 = air_102933; set(w_102931, NM(756), t242723, SITE(153326)); t242723; });
if (truthy(get(self, NM(3556), SITE(153327)))) {
(void)({ const Value t242724 = air_102933; set(get(get(self, NM(3556), SITE(153328)), NM(4), SITE(153329)), NM(756), t242724, SITE(153330)); t242724; });
}
}
}
return undefined;
}
// function 145679
Value w17440(const Call& c) { (void)c;   const Value now4_103001 = c.fn->held_()[0];  const Value t243027 = listOf(c[0]); Value q2_103003 = element(t243027, 1.0); 
return ({ const Value t243028 = get(q2_103003, NM(798), SITE(153718)); !truthy(t243028) ? t243028 : Value(((num(now4_103001) - num(get(q2_103003, NM(446), SITE(153719)))) > 4000.0)); });
}
// function 145927
Value w17464(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103082 = c.fn->held_()[0];  const Value t243290 = listOf(c[0]); Value k_103084 = element(t243290, 0.0); Value n3_103085 = element(t243290, 3.0); 
return listed({n3_103085, (truthy(({ const Value t243292 = listed({TX(1563), TX(13953), TX(3302)}); ({ const Value t243293[] = {k_103084}; invoke(t243292, NM(443), SITE(153942), t243293, uint32_t(1)); }); })) ? ({ Value t243291 = G.DAMAGE_4791; element(t243291, element(r4_103082, k_103084)); }) : (equal(k_103084, TX(54)) ? Value((1.0 - num(element(r4_103082, k_103084)))) : element(r4_103082, k_103084)))});
}
// function 149132
Value w17725(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4873(self, st6_104478);
}
// function 150609
Value w17858(const Call& c) { (void)c;     Value s2_105614 = c[0]; Value a2_105615 = c[1]; 
return add(s2_105614, element(a2_105615, 0.0));
}
// function 150670
Value w17862(const Call& c) { (void)c;   const Value l_105672 = c.fn->held_()[0];  const Value t250007 = listOf(c[0]); Value a2_105673 = element(t250007, 0.0); Value b_105674 = element(t250007, 1.0); Value i_105675 = c[1]; 
return (truthy(i_105675) ? ({ const Value t250008 = l_105672; ({ const Value t250009[] = {a2_105673, b_105674}; invoke(t250008, NM(276), SITE(159814), t250009, uint32_t(2)); }); }) : ({ const Value t250010 = l_105672; ({ const Value t250011[] = {a2_105673, b_105674}; invoke(t250010, NM(326), SITE(159815), t250011, uint32_t(2)); }); }));
}
// lensOf 150779
Value w17873(const Call& c) { Globals& G = *now_; (void)c;     Value i_105726 = c[0]; 
return ({ Value t250040; t250040 = ({ const Value t250041 = element(G.BIKES3_4996, i_105726); if (t250041.none()) goto L250039; get(t250041, NM(145), SITE(159836)); }); L250039: t250040; });
}
// ease10 151138
Value w17892(const Call& c) { (void)c;     Value x_105839 = c[0]; 
return Value((less(x_105839, Value(0.0), 2) ? 0.0 : (less(x_105839, Value(1.0), 3) ? 1.0 : ({ double t250209 = (num(x_105839) * num(x_105839)); (t250209 * (3.0 - (2.0 * num(x_105839)))); }))));
}
// run5 151955
Value w17947(const Call& c) { (void)c;     Value x_106033 = c[0]; Value t250698 = c[1]; if (t250698.undef()) t250698 = Value(3.6); Value v_106034 = t250698; 
return made(SHAPE(2451), {TX(501), x_106033, Value(true), v_106034});
}
// writes 152592
Value w18006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106329 = c[0]; Value dt_106330 = c[1]; Value v_106331 = c[2]; Value w_106332 = c[3]; 
Value R6_106333 = get(self, NM(1971), SITE(161174)); Value g_106334 = get(self, NM(3449), SITE(161175)); Value x_106335 = ({ Value t251890 = get(self, NM(321), SITE(161176)); add(t251890, ({ const Value t251889 = get(self, NM(295), SITE(161177)); truthy(t251889) ? t251889 : Value(0.0); })); }); double m3_106336 = (num(({ Value t251891 = get(g_106334, NM(166), SITE(161178)); add(t251891, get(g_106334, NM(394), SITE(161179))); })) / 2.0); Value lock2_106337 = ({ const Value t251892 = get(t_106329, NM(1184), SITE(161180)); truthy(t251892) ? t251892 : Value(0.0); }); Value hot3_106338 = ({ const Value t251893[] = {Value(((num(({ const Value t251894 = get(t_106329, NM(2623), SITE(161181)); !t251894.none() ? t251894 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_5015, undefined, t251893, uint32_t(3)); }); double over25_106339 = (truthy(get(self, NM(2195), SITE(161182))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106332)) - std::fabs(num(v_106331)))) * (((num(w_106332) * num(v_106331)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106340 = equal(get(self, NM(83), SITE(161183)), TX(772)); bool foot8_106341 = less(({ const Value t251895 = get(t_106329, NM(392), SITE(161184)); truthy(t251895) ? t251895 : Value(0.0); }), Value(0.05), 1); Value tar5_106342 = ({ const Value t251896 = get(self, NM(1504), SITE(161185)); !t251896.none() ? t251896 : Value((truthy(get(self, NM(86), SITE(161186))) ? 0.0 : 1.0)); });
(void)({ const Value t251897 = R6_106333; ({ const Value t251898[] = {dt_106330}; invoke(t251897, NM(681), SITE(161187), t251898, uint32_t(1)); }); });
{ double a2_106343 = 0.0;
for (; (a2_106343 < 2.0); (a2_106343 = (a2_106343 + 1.0))) {
{
Value d_106344 = (truthy(a2_106343) ? get(g_106334, NM(149), SITE(161188)) : get(g_106334, NM(148), SITE(161189))); bool spins_106345 = (truthy(a2_106343) ? less(get(self, NM(2008), SITE(161190)), Value(0.0), 1) : !equal(get(self, NM(2008), SITE(161191)), Value(1.0))); bool held6_106346 = (foot8_106341 || (two11_106340 ? (a2_106343 == 1.0) : (a2_106343 == 0.0)));
(void)({ const Value t251900 = R6_106333; ({ const Value t251901[] = {Value(a2_106343), add(x_106335, d_106344), ({ Value t251905 = ({ const Value t251902 = get(self, NM(271), SITE(161192)); truthy(t251902) ? t251902 : Value(0.0); }); add(t251905, Value(({ Value t251904 = ({ const Value t251903 = get(self, NM(639), SITE(161193)); truthy(t251903) ? t251903 : Value(0.0); }); (num(t251904) * (num(d_106344) - m3_106336)); }))); }), (truthy(get(self, NM(2195), SITE(161197))) ? Value(0.0) : ({ const Value t251908 = ({ const Value t251906[] = {Value(Jmax(num((held6_106346 ? lock2_106337 : Value(0.0))), num(({ const Value t251907 = get(self, NM(1175), SITE(161194)); truthy(t251907) ? t251907 : Value(0.0); })))), Value((spins_106345 ? over25_106339 : 0.0)), Value(std::fabs(num(v_106331))), hot3_106338, tar5_106342}; call(G.black_4858, undefined, t251906, uint32_t(5)); }); truthy(t251908) ? t251908 : ((less(get(self, NM(3796), SITE(161196)), Value(0.0), 1) && (std::fabs(num(v_106331)) > 0.3)) ? get(self, NM(3796), SITE(161195)) : Value(0.0)); })), dt_106330}; invoke(t251900, NM(3797), SITE(161198), t251901, uint32_t(5)); }); });
}
} }
return undefined;
}
// step 153957
Value w18085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106986 = c[0]; 
if (((!truthy(get(self, NM(484), SITE(163026))) || less(get(self, NM(174), SITE(163027)), Value(0.0), 0)) || !less(dt_106986, Value(0.0), 1))) {
return get(self, NM(124), SITE(163028));
}
Value p_106987 = get(self, NM(124), SITE(163029)); Value C7_106988 = get(self, NM(186), SITE(163030)); Value L5_106989 = get(self, NM(484), SITE(163031)); Value k_106990 = get(self, NM(83), SITE(163032)); Value m3_106991 = get(self, NM(302), SITE(163033)); double n3_106992 = Jmax(1.0, std::ceil((num(dt_106986) / 0.004))); double h4_106993 = (num(dt_106986) / n3_106992);
(void)({ const Value t253881 = self; const Value t253883 = get(t253881, NM(174), SITE(163034)); const Value t253884 = add(t253883, dt_106986); set(t253881, NM(174), t253884, SITE(163035)); t253884; });
Value u_106994 = get(self, NM(174), SITE(163036));
(void)({ const Value t253885 = global(NM(50), SITE(163037)); ({ const Value t253886[] = {p_106987, G.REST4_5096}; invoke(t253885, NM(55), SITE(163038), t253886, uint32_t(2)); }); });
if (equal(k_106990, TX(2787))) {
{
Value c2_106995 = ({ const Value t253887[] = {get(self, NM(196), SITE(163039)), u_106994}; call(G.travel_4579, undefined, t253887, uint32_t(2)); });
(void)({ const Value t253888 = get(c2_106995, NM(557), SITE(163040)); set(L5_106989, NM(557), t253888, SITE(163041)); t253888; });
(void)({ const Value t253890 = ({ Value t253889 = get(c2_106995, NM(557), SITE(163042)); add(t253889, get(C7_106988, NM(148), SITE(163043))); }); set(L5_106989, NM(321), t253890, SITE(163044)); t253890; });
if ((!truthy(get(self, NM(3815), SITE(163045))) && less(u_106994, Value((num(get(c2_106995, NM(790), SITE(163046))) * 0.3)), 1))) {
{
(void)({ const bool t253891 = true; set(self, NM(3815), Value(t253891), SITE(163047)); t253891; });
(void)({ const double t253894 = (truthy(({ const Value t253892 = L5_106989; ({ const Value t253893[] = {c2_106995}; invoke(t253892, NM(1146), SITE(163049), t253893, uint32_t(1)); }); })) ? (less(element(get(self, NM(492), SITE(163048)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253894), SITE(163050)); t253894; });
}
}
(void)({ const Value t253895 = get(c2_106995, NM(557), SITE(163051)); set(p_106987, NM(642), t253895, SITE(163052)); t253895; });
(void)({ const Value t253896 = get(c2_106995, NM(116), SITE(163053)); set(p_106987, NM(1990), t253896, SITE(163054)); t253896; });
(void)({ const Value t253897 = self; ({ const Value t253898[] = {p_106987, u_106994, get(c2_106995, NM(203), SITE(163055)), Value((-num(({ const Value t253899[] = {c2_106995, u_106994, get(C7_106988, NM(83), SITE(163056)), Value(({ Value t253900 = get(C7_106988, NM(149), SITE(163057)); (num(t253900) - num(get(C7_106988, NM(148), SITE(163058)))); }))}; call(G.tail2_4580, undefined, t253899, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t253897, NM(875), SITE(163059), t253898, uint32_t(6)); }); });
if ((less(get(c2_106995, NM(203), SITE(163060)), Value(0.25), 1) && less(u_106994, Value(0.5), 1))) {
{ Value i_106996 = ({ const Value t253902 = L5_106989; ({ const Value t253903[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_106994) - 0.5)) * 0.25)))), dt_106986}; invoke(t253902, NM(669), SITE(163061), t253903, uint32_t(3)); }); });
for (; truthy(({ const double t253904 = num(i_106996); i_106996 = Value((t253904 - 1.0)); t253904; })); ) {
(void)({ const Value t253905 = L5_106989; ({ const Value t253906[] = {Value(1.0), Value(({ Value t253908 = ({ Value t253907 = get(c2_106995, NM(557), SITE(163062)); add(t253907, get(C7_106988, NM(2134), SITE(163063))); }); (num(t253908) - (num(get(c2_106995, NM(116), SITE(163064))) * 0.5)); })), Value((num(get(C7_106988, NM(140), SITE(163065))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t253909[] = {({ double t253910 = (num(u_106994) * 90.0); add(Value(t253910), i_106996); })}; call(G.rand_5094, undefined, t253909, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t253905, NM(1018), SITE(163066), t253906, uint32_t(7)); }); });
} }
}
(void)({ const bool t253911 = less(u_106994, Value(2.1), 1); set(self, NM(159), Value(t253911), SITE(163067)); t253911; });
}
} else {
if (equal(k_106990, TX(14075))) {
{
{ double i_106997 = 0.0;
for (; (i_106997 < n3_106992); (i_106997 = (i_106997 + 1.0))) {
(void)({ const Value t253913 = self; ({ const Value t253914[] = {Value(h4_106993), L5_106989}; invoke(t253913, NM(3818), SITE(163068), t253914, uint32_t(2)); }); });
} }
(void)({ const Value t253915 = get(m3_106991, NM(7), SITE(163069)); set(p_106987, NM(642), t253915, SITE(163070)); t253915; });
(void)({ const Value t253916 = get(m3_106991, NM(787), SITE(163071)); set(p_106987, NM(380), t253916, SITE(163072)); t253916; });
(void)({ const Value t253917 = get(self, NM(882), SITE(163073)); set(p_106987, NM(145), t253917, SITE(163074)); t253917; });
if (truthy(get(self, NM(993), SITE(163075)))) {
{
{ Value i_106998 = ({ const Value t253919 = L5_106989; ({ const Value t253920[] = {Value(1.0), Value((num(({ const Value t253921[] = {Value((num(get(m3_106991, NM(2863), SITE(163076))) / 12.0))}; call(G.clamp20_5088, undefined, t253921, uint32_t(1)); })) * 90.0)), dt_106986}; invoke(t253919, NM(669), SITE(163077), t253920, uint32_t(3)); }); });
for (; truthy(({ const double t253922 = num(i_106998); i_106998 = Value((t253922 - 1.0)); t253922; })); ) {
(void)({ const Value t253923 = L5_106989; ({ const Value t253924[] = {({ Value t253928 = get(m3_106991, NM(7), SITE(163078)); add(t253928, Value((({ double t253927 = (num(({ const Value t253925[] = {({ double t253926 = (num(u_106994) * 77.0); add(Value(t253926), i_106998); })}; call(G.rand_5094, undefined, t253925, uint32_t(1)); })) - 0.5); (t253927 * num(get(C7_106988, NM(85), SITE(163079)))); }) * 0.6))); }), Value(0.03), Value(({ Value t253930 = get(m3_106991, NM(2863), SITE(163080)); (num(t253930) * (0.4 + (0.5 * num(({ const Value t253929[] = {add(i_106998, u_106994)}; call(G.rand_5094, undefined, t253929, uint32_t(1)); }))))); })), Value((num(({ const Value t253931[] = {({ double t253932 = (num(u_106994) * 31.0); add(Value(t253932), i_106998); })}; call(G.rand_5094, undefined, t253931, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t253933[] = {i_106998}; call(G.rand_5094, undefined, t253933, uint32_t(1)); })))))}; invoke(t253923, NM(3454), SITE(163081), t253924, uint32_t(5)); }); });
} }
{ Value i_106999 = ({ const Value t253935 = L5_106989; ({ const Value t253936[] = {Value(2.0), Value((num(({ const Value t253937[] = {Value((num(get(m3_106991, NM(2863), SITE(163082))) / 10.0))}; call(G.clamp20_5088, undefined, t253937, uint32_t(1)); })) * 20.0)), dt_106986}; invoke(t253935, NM(669), SITE(163083), t253936, uint32_t(3)); }); });
for (; truthy(({ const double t253938 = num(i_106999); i_106999 = Value((t253938 - 1.0)); t253938; })); ) {
(void)({ const Value t253939 = L5_106989; ({ const Value t253940[] = {Value(5.0), get(m3_106991, NM(7), SITE(163084)), Value(0.1), Value((num(get(m3_106991, NM(2863), SITE(163085))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t253939, NM(1018), SITE(163086), t253940, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t253944 = ({ const Value t253943 = ({ const Value t253942 = ({ const Value t253941 = get(self, NM(993), SITE(163087)); !truthy(t253941) ? t253941 : Value(less(get(m3_106991, NM(2863), SITE(163088)), Value(0.2), 0)); }); !truthy(t253942) ? t253942 : Value((std::fabs(num(get(m3_106991, NM(3817), SITE(163089)))) < 0.1)); }); !truthy(t253943) ? t253943 : Value(less(u_106994, Value(1.5), 1)); }); set(self, NM(159), t253944, SITE(163090)); t253944; });
}
} else {
{
if (!truthy(get(self, NM(3070), SITE(163091)))) {
{ double i_107000 = 0.0;
for (; (i_107000 < n3_106992); (i_107000 = (i_107000 + 1.0))) {
(void)({ const Value t253946 = self; ({ const Value t253947[] = {Value(h4_106993), L5_106989, k_106990}; invoke(t253946, NM(1175), SITE(163092), t253947, uint32_t(3)); }); });
} }
}
(void)({ const Value t253948 = global(NM(50), SITE(163093)); ({ const Value t253949[] = {p_106987, made(SHAPE(2480), {(truthy(get(self, NM(3070), SITE(163095))) ? Value(0.0) : get(m3_106991, NM(7), SITE(163094))), get(m3_106991, NM(493), SITE(163096)), get(m3_106991, NM(60), SITE(163097)), get(m3_106991, NM(1990), SITE(163098)), ({ const Value t253950[] = {Value(((-num(get(self, NM(677), SITE(163099)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_5088, undefined, t253950, uint32_t(3)); })})}; invoke(t253948, NM(55), SITE(163100), t253949, uint32_t(2)); }); });
(void)({ const Value t253951 = self; ({ const Value t253952[] = {dt_106986, L5_106989, k_106990, u_106994}; invoke(t253951, NM(640), SITE(163101), t253952, uint32_t(4)); }); });
(void)({ const bool t253953 = (less(get(self, NM(1110), SITE(163102)), Value(0.2), 0) && less(u_106994, Value(1.0), 1)); set(self, NM(159), Value(t253953), SITE(163103)); t253953; });
}
}
}
(void)({ const double t253954 = 0.0; set(L5_106989, NM(166), Value(t253954), SITE(163104)); t253954; });
(void)({ const Value t253956 = ({ double t253955 = (num(get(C7_106988, NM(85), SITE(163105))) / 2.0); add(Value(t253955), (equal(k_106990, TX(2787)) ? Value(0.0) : get(m3_106991, NM(7), SITE(163106)))); }); set(L5_106989, NM(166), t253956, SITE(163107)); t253956; });
(void)({ const Value t253958 = ({ Value t253957 = (equal(k_106990, TX(2787)) ? get(L5_106989, NM(557), SITE(163108)) : get(m3_106991, NM(7), SITE(163109))); add(t253957, get(C7_106988, NM(148), SITE(163110))); }); set(L5_106989, NM(321), t253958, SITE(163111)); t253958; });
(void)({ const Value t253959 = L5_106989; ({ const Value t253960[] = {dt_106986}; invoke(t253959, NM(2729), SITE(163112), t253960, uint32_t(1)); }); });
return p_106987;
}
// function 154663
Value w18138(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107437 = c.fn->held_()[0]; const Value r4_107439 = c.fn->held_()[1]; const Value t_107438 = c.fn->held_()[2]; const Value b_107440 = c.fn->held_()[3];  const Value t254853 = listOf(c[0]); Value x_107441 = element(t254853, 0.0); Value y_107442 = element(t254853, 1.0); Value q2_107443 = element(t254853, 2.0); 
return Value(({ double t254857 = ({ double t254856 = (num(({ const Value t254854[] = {x_107441, l_107437, r4_107439}; call(G.clamp21_5103, undefined, t254854, uint32_t(3)); })) - num(x_107441)); Jhypot(t254856, (num(({ const Value t254855[] = {y_107442, t_107438, b_107440}; call(G.clamp21_5103, undefined, t254855, uint32_t(3)); })) - num(y_107442))); }); (t254857 < (num(q2_107443) * 0.94)); }));
}
// said 155335
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107788 = c[0]; Value rival_107789 = c[1]; 
if (!truthy(rival_107789)) {
return Value(0.0);
}
(void)({ const Value t256232 = ({ const Value t256231[] = {Value(14.0)}; call(G.F_31, undefined, t256231, uint32_t(1)); }); set(x_107788, NM(26), t256232, SITE(165316)); t256232; });
return get(({ const Value t256233 = x_107788; ({ const Value t256234[] = {glue({TX(14102), get(rival_107789, NM(91), SITE(165317))})}; invoke(t256233, NM(28), SITE(165318), t256234, uint32_t(1)); }); }), NM(29), SITE(165319));
}
// recent 156463
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108169 = c[0]; Value b_108170 = c[1]; 
return Value(((equal(get(a2_108169, NM(2040), SITE(166397)), b_108170) && ({ double t257333 = ({ Value t257332 = G.T4_5198; (num(t257332) - num(get(a2_108169, NM(2041), SITE(166398)))); }); (t257333 < G.AGAIN_5187); })) || (equal(get(b_108170, NM(2040), SITE(166399)), a2_108169) && ({ double t257335 = ({ Value t257334 = G.T4_5198; (num(t257334) - num(get(b_108170, NM(2041), SITE(166400)))); }); (t257335 < G.AGAIN_5187); }))));
}
// two 158158
Value w18463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108802 = ({ const Value t259152 = get(self, NM(2526), SITE(168149)); !truthy(t259152) ? t259152 : get(self, NM(1392), SITE(168150)); });
return Value((!!truthy(n3_108802) && ({ Value t259153 = get(n3_108802, NM(1136), SITE(168151)); equal(t259153, Value(G.TOGETHER_5292)); })));
}
// pick 159174
Value w18556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109099 = c[0]; Value want_109100 = c[1]; Value many4_109101 = c[2]; Value t260472 = c[3]; if (t260472.undef()) t260472 = add(({ const Value t260473 = get(self, NM(3981), SITE(169538)); truthy(t260473) ? t260473 : Value(1.0); }), Value(1.0)); Value most2_109102 = t260472; 
double top3_109103 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169539))))); Value S44_109104 = ({ const Value t260474 = get(self, NM(3981), SITE(169540)); truthy(t260474) ? t260474 : Value(1.0); }); Value L5_109105 = ({ const Value t260475 = element(get(self, NM(1625), SITE(169541)), g_109099); ({ const Value t260476[] = {Value(function(w18557, "", 1, {Value(top3_109103), many4_109101, most2_109102, want_109100, S44_109104, self}, 2))}; invoke(t260475, NM(70), SITE(169542), t260476, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109105, SITE(169543)))) {
return null;
}
Value has10_109106 = ({ const Value t260477[] = {({ const Value t260478 = element(get(self, NM(1512), SITE(169544)), g_109099); truthy(t260478) ? t260478 : Value(array()); })}; construct(global(NM(306), SITE(169545)), t260477, uint32_t(1)); }); Value w_109107 = ({ const Value t260479 = L5_109105; ({ const Value t260480[] = {Value(function(w18558, "", 1, {want_109100, has10_109106, self}, 2))}; invoke(t260479, NM(16), SITE(169546), t260480, uint32_t(1)); }); });
double r4_109108 = ({ Value t260484 = ({ const Value t260481 = self; invoke(t260481, NM(1383), SITE(169547), nullptr, uint32_t(0)); }); (num(t260484) * num(({ const Value t260482 = w_109107; ({ const Value t260483[] = {Value(function(w18559, "", 2, {}, 2)), Value(0.0)}; invoke(t260482, NM(132), SITE(169548), t260483, uint32_t(2)); }); }))); }); double i_109109 = 0.0;
while ((({ double t260485 = i_109109; (t260485 < (num(lengthOf(w_109107, SITE(169549))) - 1.0)); }) && ((r4_109108 = ({ double t260486 = r4_109108; (t260486 - num(element(w_109107, i_109109))); })) > 0.0))) {
(i_109109 = (i_109109 + 1.0));
}
Value c2_109110 = element(L5_109105, i_109109);
(void)({ Value t260488 = get(self, NM(3167), SITE(169551)); Value t260489 = get(c2_109110, NM(80), SITE(169552)); ({ const Value t260487 = get(self, NM(617), SITE(169550)); put(t260488, t260489, t260487); t260487; }); });
if (truthy(element(get(self, NM(1512), SITE(169553)), g_109099))) {
(void)({ Value t260493 = get(self, NM(1512), SITE(169556)); ({ const Value t260492 = ({ const Value t260490 = element(get(self, NM(1512), SITE(169554)), g_109099); ({ const Value t260491[] = {Value(function(w18560, "", 1, {c2_109110}, 2))}; invoke(t260490, NM(70), SITE(169555), t260491, uint32_t(1)); }); }); put(t260493, g_109099, t260492); t260492; }); });
}
return c2_109110;
}
// function 159601
Value w18659(const Call& c) { (void)c;     Value e_109327 = c[0]; 
return Value((({ double t261507 = ({ Value t261504 = ({ Value t261501 = ({ const Value t261497 = e_109327; ({ const Value t261498[] = {TX(492)}; invoke(t261497, NM(81), SITE(170400), t261498, uint32_t(1)); }); }); add(t261501, Value((0.4 * num(({ const Value t261499 = e_109327; ({ const Value t261500[] = {Value(600.0)}; invoke(t261499, NM(450), SITE(170401), t261500, uint32_t(1)); }); }))))); }); (num(t261504) * num(({ const Value t261502 = e_109327; ({ const Value t261503[] = {Value((-1.0)), Value(4.0)}; invoke(t261502, NM(651), SITE(170402), t261503, uint32_t(2)); }); }))); }); (t261507 * num(add(Value(0.35), ({ const Value t261505 = e_109327; ({ const Value t261506[] = {Value(45.0), Value(215.0)}; invoke(t261505, NM(678), SITE(170403), t261506, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159604
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value e_109330 = c[0]; 
return Value(({ double t261523 = (equal(get(e_109330, NM(104), SITE(170409)), TX(48)) ? (num(({ const Value t261518[] = {e_109330, TX(14444), TX(14445), TX(11886)}; call(G.at16_5326, undefined, t261518, uint32_t(4)); })) * 0.5) : (num(({ const Value t261519 = e_109330; ({ const Value t261520[] = {TX(628)}; invoke(t261519, NM(81), SITE(170408), t261520, uint32_t(1)); }); })) * 0.5)); (t261523 * num(({ Value t261522 = ({ Value t261521 = get(e_109330, NM(576), SITE(170410)); add(t261521, get(e_109330, NM(426), SITE(170411))); }); add(t261522, Value((0.3 * num(get(e_109330, NM(607), SITE(170412)))))); }))); }));
}
// function 159609
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value e_109333 = c[0]; 
return Value(({ double t261548 = ({ double t261545 = ({ Value t261542 = ({ const Value t261540[] = {e_109333, TX(12805), TX(14447), TX(14445), TX(1948)}; call(G.at16_5326, undefined, t261540, uint32_t(5)); }); (num(t261542) * (truthy(({ const Value t261541 = get(e_109333, NM(1441), SITE(170422)); truthy(t261541) ? t261541 : Value(less(get(e_109333, NM(489), SITE(170423)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t261545 * num(({ Value t261544 = ({ Value t261543 = get(e_109333, NM(607), SITE(170424)); add(t261543, get(e_109333, NM(426), SITE(170425))); }); add(t261544, Value((0.5 * num(get(e_109333, NM(576), SITE(170426)))))); }))); }); (t261548 * num(({ const Value t261546 = e_109333; ({ const Value t261547[] = {Value(95.0), Value(255.0)}; invoke(t261546, NM(678), SITE(170427), t261547, uint32_t(2)); }); }))); }));
}
// function 159715
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109432 = c[0]; 
return Value(({ double t262275 = ({ Value t262274 = (equal(get(e_109432, NM(104), SITE(170750)), TX(493)) ? ({ const Value t262266[] = {e_109432, TX(14453), TX(13078), TX(14456)}; call(G.at16_5326, undefined, t262266, uint32_t(4)); }) : (equal(get(e_109432, NM(104), SITE(170749)), TX(560)) ? Value(({ Value t262271 = ({ const Value t262267 = e_109432; ({ const Value t262268[] = {TX(3653)}; invoke(t262267, NM(81), SITE(170747), t262268, uint32_t(1)); }); }); (num(t262271) * num(({ const Value t262269 = e_109432; ({ const Value t262270[] = {Value(100.0), Value(300.0)}; invoke(t262269, NM(678), SITE(170748), t262270, uint32_t(2)); }); }))); })) : ({ const Value t262272[] = {e_109432, TX(2106), TX(1948), TX(2561)}; call(G.at16_5326, undefined, t262272, uint32_t(4)); }))); (num(t262274) * num(({ const Value t262273[] = {e_109432, Value(7.0), Value(17.5)}; call(G.hours_5327, undefined, t262273, uint32_t(3)); }))); }); (t262275 * (equal(get(e_109432, NM(2121), SITE(170751)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 159770
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109484 = c[0]; 
return Value(({ Value t262533 = ({ const Value t262531[] = {e_109484}; call(G.eve5_5342, undefined, t262531, uint32_t(1)); }); (num(t262533) * num(({ const Value t262532[] = {e_109484}; call(G.dry5_5340, undefined, t262532, uint32_t(1)); }))); }));
}
// function 159782
Value w18820(const Call& c) { (void)c;     Value e_109491 = c[0]; 
return Value(1.0);
}
// function 159858
Value w18847(const Call& c) { (void)c;     Value e_109523 = c[0]; 
return Value(({ double t262672 = ({ double t262671 = ({ double t262668 = (num(({ const Value t262664 = e_109523; ({ const Value t262665[] = {TX(265), TX(179), TX(14438), TX(492), TX(2054)}; invoke(t262664, NM(81), SITE(170938), t262665, uint32_t(5)); }); })) * 0.35); (t262668 + (0.9 * num(({ const Value t262666 = e_109523; ({ const Value t262667[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t262666, NM(678), SITE(170939), t262667, uint32_t(3)); }); })))); }); (t262671 * num(({ const Value t262669 = e_109523; ({ const Value t262670[] = {Value((-4.0)), Value(1.0)}; invoke(t262669, NM(651), SITE(170940), t262670, uint32_t(2)); }); }))); }); (t262672 * double(less(get(e_109523, NM(140), SITE(170941)), Value(1700.0), 0))); }));
}
// function 159954
Value w18937(const Call& c) { (void)c;     Value e_109613 = c[0]; 
return Value((({ double t263289 = ({ Value t263287 = ({ const Value t263285 = e_109613; ({ const Value t263286[] = {TX(492)}; invoke(t263285, NM(81), SITE(171285), t263286, uint32_t(1)); }); }); (num(t263287) * double(!equal(get(e_109613, NM(650), SITE(171286)), TX(14465)))); }); (t263289 * num(({ Value t263288 = get(e_109613, NM(576), SITE(171287)); add(t263288, get(e_109613, NM(426), SITE(171288))); }))); }) * 0.8));
}
// function 160573
Value w19052(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109925 = c.fn->held_()[0];  const Value t264709 = listOf(c[0]); Value k_109945 = element(t264709, 0.0); Value L5_109946 = element(t264709, 1.0); Value f3_109947 = element(t264709, 2.0); 
return listed({k_109945, L5_109946, Value(({ Value t264716 = ({ const Value t264710[] = {({ const Value t264711[] = {e_109925}; call(f3_109947, undefined, t264711, uint32_t(1)); })}; call(G.lim4_5345, undefined, t264710, uint32_t(1)); }); (num(t264716) * (equal(k_109945, TX(1262)) ? 1.0 : ({ double t264715 = ({ double t264714 = (1.0 - num(({ const Value t264712[] = {Value((num(get(e_109925, NM(578), SITE(172495))) / 14.0))}; call(G.lim4_5345, undefined, t264712, uint32_t(1)); }))); (t264714 * ((((less(get(e_109925, NM(489), SITE(172497)), Value(0.1), 1) && !equal(k_109945, TX(14514))) && !equal(k_109945, TX(14515))) && !equal(k_109945, TX(14516))) ? (1.0 - (0.85 * num(({ const Value t264713[] = {Value((num(get(e_109925, NM(489), SITE(172496))) * 2.0))}; call(G.lim4_5345, undefined, t264713, uint32_t(1)); })))) : 1.0)); }); (t264715 * (1.0 - num(get(e_109925, NM(1063), SITE(172498))))); }))); }))});
}
// constructor 161995
Value w19198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110545 = c[0]; Value t266767 = c[1]; if (t266767.undef()) t266767 = get(global(NM(14), SITE(174493)), NM(1384), SITE(174494)); Value rnd5_110546 = t266767; 
(void)({ const Value t266768 = host5_110545; set(self, NM(140), t266768, SITE(174495)); t266768; });
(void)({ const Value t266769 = rnd5_110546; set(self, NM(1383), t266769, SITE(174496)); t266769; });
(void)({ const Value t266770 = made(SHAPE(2647), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t266770, SITE(174497)); t266770; });
(void)({ const Value t266771 = Value(array()); set(self, NM(1186), t266771, SITE(174498)); t266771; });
(void)({ const Value t266772 = Value(object()); set(self, NM(296), t266772, SITE(174499)); t266772; });
(void)({ const Value t266773 = self; invoke(t266773, NM(4153), SITE(174500), nullptr, uint32_t(0)); });
(void)({ const double t266774 = 0.0; set(self, NM(1142), Value(t266774), SITE(174501)); t266774; });
(void)({ const Value t266776 = ({ const Value t266775 = global(NM(218), SITE(174502)); invoke(t266775, NM(219), SITE(174503), nullptr, uint32_t(0)); }); set(self, NM(2335), t266776, SITE(174504)); t266776; });
(void)({ const Value t266777 = Value(array()); set(self, NM(2089), t266777, SITE(174505)); t266777; });
return self;
}
// pick 162214
Value w19250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110688 = c[0]; Box* g_110689 = box(c[1]); 
if (truthy(({ Value t267196; t267196 = ({ const Value t267197 = get(self, NM(876), SITE(174814)); if (t267197.none()) goto L267195; get(t267197, NM(484), SITE(174815)); }); L267195: t267196; }))) {
return ({ const Value t267207 = ({ const Value t267198 = self; ({ const Value t267199[] = {g_110689->v}; invoke(t267198, NM(3565), SITE(174816), t267199, uint32_t(1)); }); }); truthy(t267207) ? t267207 : (truthy(({ const Value t267206 = ({ Value t267203 = G.ELSE_5392; element(t267203, g_110689->v); }); !truthy(t267206) ? t267206 : Value(!truthy(({ const Value t267204 = G.NOELSE_5398; ({ const Value t267205[] = {g_110689->v}; invoke(t267204, NM(84), SITE(174818), t267205, uint32_t(1)); }); }))); })) ? ({ const Value t267200 = self; ({ const Value t267201[] = {({ Value t267202 = G.ELSE_5392; element(t267202, g_110689->v); })}; invoke(t267200, NM(3565), SITE(174817), t267201, uint32_t(1)); }); }) : null); });
}
Value V5_110690 = element(get(self, NM(296), SITE(174819)), who3_110688);
if (!truthy(V5_110690)) {
return null;
}
if (truthy(({ const Value t267208 = g_110689->v; ({ const Value t267209[] = {TX(2883)}; invoke(t267208, NM(443), SITE(174820), t267209, uint32_t(1)); }); }))) {
{
const Value t267212 = listOf(({ const Value t267210 = g_110689->v; ({ const Value t267211[] = {TX(2883)}; invoke(t267210, NM(20), SITE(174821), t267211, uint32_t(1)); }); })); Value grp_110705 = element(t267212, 0.0); Value c2_110706 = ({ Value t267214; t267214 = ({ const Value t267215 = element(V5_110690, grp_110705); if (t267215.none()) goto L267213; ({ const Value t267216[] = {Value(function(w19251, "", 1, {Value(reinterpret_cast<uint64_t>(g_110689), 0)}, 2))}; invoke(t267215, NM(208), SITE(174822), t267216, uint32_t(1)); }); }); L267213: t267214; });
if (truthy(c2_110706)) {
return c2_110706;
}
(void)(g_110689->v = grp_110705);
}
}
Value l_110691 = element(V5_110690, g_110689->v);
if (!truthy(l_110691)) {
return (truthy(({ Value t267220 = G.ELSE_5392; element(t267220, g_110689->v); })) ? ({ const Value t267217 = self; ({ const Value t267218[] = {who3_110688, ({ Value t267219 = G.ELSE_5392; element(t267219, g_110689->v); })}; invoke(t267217, NM(1128), SITE(174823), t267218, uint32_t(2)); }); }) : null);
}
{
Value q2_110708 = ({ const Value t267221 = l_110691; ({ const Value t267222[] = {Value(function(w19252, "", 1, {who3_110688, self}, 2))}; invoke(t267221, NM(70), SITE(174824), t267222, uint32_t(1)); }); });
if (truthy(lengthOf(q2_110708, SITE(174825)))) {
(void)(l_110691 = q2_110708);
}
}
Value lim9_110692 = ({ Value t267223 = G.LIMIT_5391; element(t267223, get(get(self, NM(76), SITE(174826)), NM(110), SITE(174827))); }); Value tame2_110693 = ({ const Value t267224 = l_110691; ({ const Value t267225[] = {Value(function(w19253, "", 1, {lim9_110692}, 2))}; invoke(t267224, NM(70), SITE(174828), t267225, uint32_t(1)); }); }); double low9_110694 = num(({ const Value t267226 = global(NM(14), SITE(174829)); ({ Arr* t267227 = array(1); spread(t267227, ({ const Value t267228 = l_110691; ({ const Value t267229[] = {Value(function(w19254, "", 1, {}, 2))}; invoke(t267228, NM(16), SITE(174830), t267229, uint32_t(1)); }); })); const Value t267227r = invoke(t267226, NM(134), SITE(174831), t267227->a, uint32_t(t267227->n)); keep(t267227); t267227r; }); }));
(void)(l_110691 = (truthy(lengthOf(tame2_110693, SITE(174833))) ? tame2_110693 : ({ const Value t267230 = l_110691; ({ const Value t267231[] = {Value(function(w19255, "", 1, {Value(low9_110694)}, 2))}; invoke(t267230, NM(70), SITE(174832), t267231, uint32_t(1)); }); })));
Value past_110695 = ({ const Value t267233 = get(self, NM(3015), SITE(174834)); const Value t267234 = add(who3_110688, g_110689->v); Value t267232 = element(t267233, t267234); if (!truthy(t267232)) { t267232 = Value(array()); put(t267233, t267234, t267232); } t267232; }); double rare4_110696 = Jmin(1.0, ({ Value t267241 = lengthOf(l_110691, SITE(174835)); (num(t267241) / num(({ const Value t267240 = ({ Value t267236; t267236 = lengthOf(({ const Value t267238 = ({ const Value t267237 = get(self, NM(292), SITE(174836)); if (t267237.none()) goto L267235; element(t267237, add(who3_110688, g_110689->v)); }); if (t267238.none()) goto L267235; ({ const Value t267239[] = {Value(function(w19256, "", 1, {lim9_110692}, 2))}; invoke(t267238, NM(70), SITE(174837), t267239, uint32_t(1)); }); }), SITE(174838)); L267235: t267236; }); truthy(t267240) ? t267240 : Value(1.0); }))); })); Value ago_110697 = Value(function(w19257, "ago", 1, {past_110695, Value(rare4_110696)}, 2)); Value old3_110698 = ({ Value t267246 = ({ const Value t267244 = ({ const Value t267242 = l_110691; ({ const Value t267243[] = {ago_110697}; invoke(t267242, NM(16), SITE(174839), t267243, uint32_t(1)); }); }); ({ const Value t267245[] = {Value(function(w19258, "", 2, {}, 2))}; invoke(t267244, NM(78), SITE(174840), t267245, uint32_t(1)); }); }); element(t267246, Jmax(0.0, (std::ceil((num(lengthOf(l_110691, SITE(174841))) * 0.3)) - 1.0))); }); Value pool4_110699 = ({ const Value t267247 = l_110691; ({ const Value t267248[] = {Value(function(w19259, "", 1, {ago_110697, old3_110698, past_110695, Value(rare4_110696)}, 2))}; invoke(t267247, NM(70), SITE(174842), t267248, uint32_t(1)); }); }); Value w_110700 = ({ const Value t267249 = pool4_110699; ({ const Value t267250[] = {Value(function(w19260, "", 1, {self}, 2))}; invoke(t267249, NM(16), SITE(174843), t267250, uint32_t(1)); }); });
double r4_110701 = ({ Value t267254 = ({ const Value t267251 = self; invoke(t267251, NM(1383), SITE(174844), nullptr, uint32_t(0)); }); (num(t267254) * num(({ const Value t267252 = w_110700; ({ const Value t267253[] = {Value(function(w19261, "", 2, {}, 2)), Value(0.0)}; invoke(t267252, NM(132), SITE(174845), t267253, uint32_t(2)); }); }))); }); double k_110702 = 0.0;
while ((({ double t267255 = k_110702; (t267255 < (num(lengthOf(pool4_110699, SITE(174846))) - 1.0)); }) && ((r4_110701 = ({ double t267256 = r4_110701; (t267256 - num(element(w_110700, k_110702))); })) > 0.0))) {
(k_110702 = (k_110702 + 1.0));
}
Value id_110703 = get(element(pool4_110699, k_110702), NM(80), SITE(174847)); Value n3_110704 = ({ const Value t267257 = past_110695; ({ const Value t267258[] = {id_110703}; invoke(t267257, NM(229), SITE(174848), t267258, uint32_t(1)); }); });
if (less(n3_110704, Value(0.0), 3)) {
(void)({ const Value t267259 = past_110695; ({ const Value t267260[] = {n3_110704, Value(1.0)}; invoke(t267259, NM(526), SITE(174849), t267260, uint32_t(2)); }); });
}
(void)({ const Value t267261 = past_110695; ({ const Value t267262[] = {id_110703}; invoke(t267261, NM(1181), SITE(174850), t267262, uint32_t(1)); }); });
(void)({ const double t267263 = Jmin(num(lengthOf(past_110695, SITE(174851))), 40.0); set(past_110695, NM(82), Value(t267263), SITE(174852)); t267263; });
(void)({ const Value t267264 = self; invoke(t267264, NM(400), SITE(174853), nullptr, uint32_t(0)); });
return element(pool4_110699, k_110702);
}
// function 162497
Value w19317(const Call& c) { (void)c;   const Value d_110851 = c.fn->held_()[0];  Value n3_110852 = c[0]; Value q2_110853 = c[1]; 
return Value((((num(n3_110852) * num(element(get(d_110851, NM(0), SITE(175183)), q2_110853))) * M_PI) / 30000.0));
}
// PY 163839
double f19424(Value H8_111453, Value z_111454, Box* yh_111413, double up6_111429, double f3_111425, double dz_111426) { 
return ({ Value t269663 = yh_111413->v; (num(t269663) - ({ double t269662 = ((num(H8_111453) - up6_111429) * f3_111425); (t269662 / num(add(z_111454, Value(dz_111426)))); })); });
}
Value w19424(const Call& c) { (void)c; Box* yh_111413 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111429 = num(c.fn->held_()[1]); const double f3_111425 = num(c.fn->held_()[2]); const double dz_111426 = num(c.fn->held_()[3]); return Value(f19424(c[0], c[1], yh_111413, up6_111429, f3_111425, dz_111426)); }
// storeys 164205
Value w19471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_111776 = c[0]; Value PY_111777 = c[1]; Value m3_111778 = c[2]; Value foot8_111779 = c[3]; 
const Value t270229 = get(self, NM(1195), SITE(177353)); needObject(t270229); Value c2_111780 = get(t270229, NM(186), SITE(177354)); Value box11_111781 = get(t270229, NM(476), SITE(177355)); Value right2_111782 = get(t270229, NM(595), SITE(177356)); Value L5_111783 = get(t270229, NM(207), SITE(177357)); Value s2_111784 = get(t270229, NM(103), SITE(177358)); Value H7_111785 = get(get(G.SITES_4393, NM(2329), SITE(177359)), NM(565), SITE(177360)); Value top3_111786 = ({ const Value t270230[] = {H7_111785, Value(0.0)}; call(PY_111777, undefined, t270230, uint32_t(2)); }); double up6_111787 = (3.3 * num(m3_111778)); double slab4_111788 = (0.42 * num(m3_111778)); double D11_111789 = (26.0 * num(m3_111778)); Value x02_111790 = ({ const Value t270231[] = {Value(((std::floor((num(s2_111784) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_111776, undefined, t270231, uint32_t(2)); }); double P82_111791 = ({ Value t270234 = ({ const Value t270232[] = {Value(8.0), Value(6.0)}; call(PX_111776, undefined, t270232, uint32_t(2)); }); (num(t270234) - num(({ const Value t270233[] = {Value(0.0), Value(6.0)}; call(PX_111776, undefined, t270233, uint32_t(2)); }))); });
{ double i_111792 = 0.0; Value y_111793 = top3_111786;
for (; (({ Value t270236 = y_111793; less(t270236, Value((num(get(box11_111781, NM(8), SITE(177361))) - up6_111787)), 1); }) && (i_111792 < 9.0)); (i_111792 = (i_111792 + 1.0)), (void)(y_111793 = Value((num(y_111793) - up6_111787)))) {
{
double k_111794 = Jpow(0.62, (i_111792 + 1.0));
(void)({ const Value t270241 = ({ const Value t270237[] = {({ const Value t270238[] = {get(L5_111783, NM(13), SITE(177362)), ({ const Value t270239 = L5_111783; ({ const Value t270240[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t270239, NM(193), SITE(177363), t270240, uint32_t(1)); }); }), Value(k_111794)}; call(G.mixc3_2555, undefined, t270238, uint32_t(3)); })}; call(G.css2_2554, undefined, t270237, uint32_t(1)); }); set(c2_111780, NM(27), t270241, SITE(177364)); t270241; });
(void)({ const Value t270242 = c2_111780; ({ const Value t270243[] = {get(box11_111781, NM(7), SITE(177365)), Value((num(y_111793) - up6_111787)), get(box11_111781, NM(4), SITE(177366)), Value(((up6_111787 - slab4_111788) + 1.0))}; invoke(t270242, NM(46), SITE(177367), t270243, uint32_t(4)); }); });
Value lamp8_111795 = ({ const Value t270244[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_111794) + 0.12))}; call(G.css2_2554, undefined, t270244, uint32_t(2)); }); Value far8_111796 = ({ const Value t270245[] = {({ const Value t270246[] = {get(L5_111783, NM(13), SITE(177368)), ({ const Value t270247 = L5_111783; ({ const Value t270248[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t270247, NM(193), SITE(177369), t270248, uint32_t(1)); }); }), Value(k_111794)}; call(G.mixc3_2555, undefined, t270246, uint32_t(3)); })}; call(G.css2_2554, undefined, t270245, uint32_t(1)); }); Value car3_111797 = ({ const Value t270249[] = {({ const Value t270250[] = {get(L5_111783, NM(13), SITE(177370)), ({ const Value t270251 = L5_111783; ({ const Value t270252[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t270251, NM(193), SITE(177371), t270252, uint32_t(1)); }); }), Value(k_111794)}; call(G.mixc3_2555, undefined, t270250, uint32_t(3)); })}; call(G.css2_2554, undefined, t270249, uint32_t(1)); });
(void)({ D11_111789; undefined; });
{ double n3_111798 = 0.0;
for (; (n3_111798 < 24.0); (n3_111798 = (n3_111798 + 1.0))) {
{
Value x_111799 = add(x02_111790, Value((n3_111798 * P82_111791))); double id_111800 = ({ double t270254 = (std::floor((num(s2_111784) / 8.0)) - 10.0); (t270254 + n3_111798); });
if ((less(x_111799, add(right2_111782, Value(P82_111791)), 1) || less(x_111799, Value((num(get(box11_111781, NM(7), SITE(177372))) - P82_111791)), 0))) {
continue;
}
(void)({ const Value t270255 = far8_111796; set(c2_111780, NM(27), t270255, SITE(177373)); t270255; });
(void)({ const Value t270256 = c2_111780; ({ const Value t270257[] = {x_111799, Value((num(y_111793) - up6_111787)), Value((0.5 * num(m3_111778))), Value((up6_111787 - slab4_111788))}; invoke(t270256, NM(46), SITE(177374), t270257, uint32_t(4)); }); });
if (less(({ const Value t270258[] = {Value(83.0), Value(i_111792), Value(id_111800)}; call(G.hash_268, undefined, t270258, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t270259 = lamp8_111795; set(c2_111780, NM(27), t270259, SITE(177375)); t270259; });
(void)({ const Value t270260 = c2_111780; ({ const Value t270261[] = {Value(({ Value t270262 = add(x_111799, Value((P82_111791 * 0.5))); (num(t270262) - (1.1 * num(m3_111778))); })), Value(({ double t270263 = (num(y_111793) - up6_111787); (t270263 + (0.16 * num(m3_111778))); })), Value((2.2 * num(m3_111778))), Value(Jmax(1.0, (0.09 * num(m3_111778))))}; invoke(t270260, NM(46), SITE(177376), t270261, uint32_t(4)); }); });
}
}
(void)({ const Value t270264 = car3_111797; set(c2_111780, NM(27), t270264, SITE(177377)); t270264; });
{ double e_111801 = 0.0;
for (; (e_111801 < 3.0); (e_111801 = (e_111801 + 1.0))) {
if (less(({ const Value t270266[] = {Value(84.0), Value(i_111792), Value(id_111800), Value(e_111801)}; call(G.hash_268, undefined, t270266, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_111802 = add(x_111799, Value((({ double t270267 = (((0.9 + (e_111801 * 2.05)) * num(m3_111778)) * P82_111791); (t270267 / (8.0 * num(m3_111778))); }) * 1.02))); double w_111803 = (((1.5 * P82_111791) / 8.0) / 1.0); double g_111804 = (num(y_111793) - slab4_111788);
(void)({ const Value t270268 = c2_111780; invoke(t270268, NM(119), SITE(177378), nullptr, uint32_t(0)); });
(void)({ const Value t270269 = c2_111780; ({ const Value t270270[] = {q2_111802, Value((g_111804 - (0.1 * num(m3_111778))))}; invoke(t270269, NM(326), SITE(177379), t270270, uint32_t(2)); }); });
(void)({ const Value t270271 = c2_111780; ({ const Value t270272[] = {q2_111802, Value((g_111804 - (0.72 * num(m3_111778))))}; invoke(t270271, NM(276), SITE(177380), t270272, uint32_t(2)); }); });
(void)({ const Value t270273 = c2_111780; ({ const Value t270274[] = {add(q2_111802, Value((w_111803 * 0.14))), Value((g_111804 - (0.8 * num(m3_111778))))}; invoke(t270273, NM(276), SITE(177381), t270274, uint32_t(2)); }); });
(void)({ const Value t270275 = c2_111780; ({ const Value t270276[] = {add(q2_111802, Value((w_111803 * 0.24))), Value((g_111804 - (1.36 * num(m3_111778))))}; invoke(t270275, NM(276), SITE(177382), t270276, uint32_t(2)); }); });
(void)({ const Value t270277 = c2_111780; ({ const Value t270278[] = {add(q2_111802, Value((w_111803 * 0.76))), Value((g_111804 - (1.36 * num(m3_111778))))}; invoke(t270277, NM(276), SITE(177383), t270278, uint32_t(2)); }); });
(void)({ const Value t270279 = c2_111780; ({ const Value t270280[] = {add(q2_111802, Value((w_111803 * 0.86))), Value((g_111804 - (0.8 * num(m3_111778))))}; invoke(t270279, NM(276), SITE(177384), t270280, uint32_t(2)); }); });
(void)({ const Value t270281 = c2_111780; ({ const Value t270282[] = {add(q2_111802, Value(w_111803)), Value((g_111804 - (0.72 * num(m3_111778))))}; invoke(t270281, NM(276), SITE(177385), t270282, uint32_t(2)); }); });
(void)({ const Value t270283 = c2_111780; ({ const Value t270284[] = {add(q2_111802, Value(w_111803)), Value((g_111804 - (0.1 * num(m3_111778))))}; invoke(t270283, NM(276), SITE(177386), t270284, uint32_t(2)); }); });
(void)({ const Value t270285 = c2_111780; invoke(t270285, NM(204), SITE(177387), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t270291 = ({ const Value t270286[] = {({ const Value t270287 = L5_111783; ({ const Value t270288[] = {({ const Value t270289 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t270290[] = {Value(function(w19472, "", 1, {Value(k_111794)}, 2))}; invoke(t270289, NM(16), SITE(177388), t270290, uint32_t(1)); }); })}; invoke(t270287, NM(193), SITE(177389), t270288, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270286, uint32_t(1)); }); set(c2_111780, NM(27), t270291, SITE(177390)); t270291; });
(void)({ const Value t270292 = c2_111780; ({ const Value t270293[] = {get(box11_111781, NM(7), SITE(177391)), Value((num(y_111793) - slab4_111788)), get(box11_111781, NM(4), SITE(177392)), Value(slab4_111788)}; invoke(t270292, NM(46), SITE(177393), t270293, uint32_t(4)); }); });
(void)({ const Value t270299 = ({ const Value t270294[] = {({ const Value t270295 = L5_111783; ({ const Value t270296[] = {({ const Value t270297 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t270298[] = {Value(function(w19473, "", 1, {Value(k_111794)}, 2))}; invoke(t270297, NM(16), SITE(177394), t270298, uint32_t(1)); }); })}; invoke(t270295, NM(193), SITE(177395), t270296, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270294, uint32_t(1)); }); set(c2_111780, NM(27), t270299, SITE(177396)); t270299; });
(void)({ const Value t270300 = c2_111780; ({ const Value t270301[] = {get(box11_111781, NM(7), SITE(177397)), Value((num(y_111793) - (slab4_111788 * 0.16))), get(box11_111781, NM(4), SITE(177398)), Value((slab4_111788 * 0.16))}; invoke(t270300, NM(46), SITE(177399), t270301, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 164239
Value w19473(const Call& c) { (void)c;   const double k_111794 = num(c.fn->held_()[0]);  Value v_111806 = c[0]; 
return Value((num(v_111806) * (0.6 + (0.4 * k_111794))));
}
// three2 164745
Value w19534(const Call& c) { Globals& G = *now_; (void)c;     Value x_112098 = c[0]; Value L5_112099 = c[1]; Value l_112100 = c[2]; Value e_112101 = c[3]; Value y_112102 = c[4]; Value grey2_112103 = c[5]; 

if (((num(e_112101) - num(l_112100)) < 190.0)) {
{
(void)({ const Value t270832[] = {x_112098, L5_112099, l_112100, e_112101, Value((num(y_112102) - 43.0)), made(SHAPE(817), {Value(13.5), Value(22.0), grey2_112103, f19535(TX(13), L5_112099)})}; call(G.big3_8214, undefined, t270832, uint32_t(6)); });
(void)({ const Value t270833[] = {x_112098, L5_112099, l_112100, e_112101, Value((num(y_112102) - 27.0)), made(SHAPE(816), {Value(15.5), grey2_112103, Value(1.0)})}; call(G.curve5_8215, undefined, t270833, uint32_t(6)); });
(void)({ Value t270834 = listed({listed({f19535(TX(2903), L5_112099), f19535(TX(2906), L5_112099)}), listed({f19535(TX(2916), L5_112099)})}); f5490(x_112098, t270834, l_112100, e_112101, Value((num(y_112102) - 12.0)), Value(14.0), grey2_112103, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t270835[] = {x_112098, L5_112099, l_112100, e_112101, Value((num(y_112102) - 39.0)), made(SHAPE(2692), {Value(19.0), Value(25.0), grey2_112103})}; call(G.big3_8214, undefined, t270835, uint32_t(6)); });
(void)({ Value t270836 = listed({listed({f19535(TX(2903), L5_112099), f19535(TX(2906), L5_112099)}), listed({f19535(TX(13), L5_112099), f19535(TX(2916), L5_112099)})}); f5490(x_112098, t270836, l_112100, e_112101, Value((num(y_112102) - 18.0)), Value(17.0), grey2_112103, undefined); });
return undefined;
}
// function 165038
Value w19552(const Call& c) { (void)c;   const Value T6_112155 = c.fn->held_()[0]; const Value v_112156 = c.fn->held_()[1];  Value o_112159 = c[0]; 
return Value(((((less(get(o_112159, NM(370), SITE(178061)), Value(0.0), 1) && !truthy(get(o_112159, NM(780), SITE(178062)))) && ({ Value t271007 = get(o_112159, NM(81), SITE(178063)); less(t271007, Value((num(get(T6_112155, NM(143), SITE(178064))) - 0.2)), 0); })) && ({ double t271010 = ({ Value t271008 = get(o_112159, NM(103), SITE(178065)); (num(t271008) - num(get(T6_112155, NM(103), SITE(178066)))); }); (t271010 > (((-num(({ Value t271009 = get(o_112159, NM(85), SITE(178067)); add(t271009, get(T6_112155, NM(85), SITE(178068))); }))) / 2.0) - 0.5)); })) && ({ double t271014 = ({ Value t271011 = get(o_112159, NM(103), SITE(178069)); (num(t271011) - num(get(T6_112155, NM(103), SITE(178070)))); }); (t271014 < ({ double t271013 = ((num(({ Value t271012 = get(o_112159, NM(85), SITE(178071)); add(t271012, get(T6_112155, NM(85), SITE(178072))); })) / 2.0) + 0.5); (t271013 + (Jmax(0.0, (num(v_112156) - num(get(o_112159, NM(296), SITE(178073))))) * 1.2)); })); })));
}
// walls 165253
Value w19570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112235 = c[0]; Value mid6_112236 = c[1]; Value t271260 = c[2]; if (t271260.undef()) t271260 = Value(0.0); Value e_112237 = t271260; 
return ({ const Value t271265 = ({ const Value t271261[] = {kind3_112235, mid6_112236, ({ Value t271263; t271263 = ({ const Value t271264 = get(get(self, NM(4), SITE(178360)), NM(104), SITE(178361)); if (t271264.none()) goto L271262; get(t271264, NM(80), SITE(178362)); }); L271262: t271263; })}; call(G.solidAt_2030, undefined, t271261, uint32_t(3)); }); ({ const Value t271266[] = {Value(function(w19571, "", 1, {e_112237}, 2))}; invoke(t271265, NM(16), SITE(178363), t271266, uint32_t(1)); }); });
}
// step 166493
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_112723 = c[0]; Value dt_112724 = c[1]; Value t273015 = c[2]; if (t273015.undef()) t273015 = Value(true); Value on14_112725 = t273015; 
(void)(dt_112724 = ({ const Value t273016[] = {dt_112724, Value(0.0), Value(0.1)}; call(G.clamp33_5518, undefined, t273016, uint32_t(3)); }));
(void)({ const Value t273017 = self; const Value t273019 = get(t273017, NM(2517), SITE(180000)); const Value t273020 = add(t273019, dt_112724); set(t273017, NM(2517), t273020, SITE(180001)); t273020; });
if ((less(ds_112723, Value(0.0), 0) || less(ds_112723, Value(8.0), 1))) {
(void)({ const double t273021 = 0.0; set(get(self, NM(113), SITE(180002)), NM(82), Value(t273021), SITE(180003)); t273021; });
}
if (!truthy(on14_112725)) {
for (Walk t273022(listed({get(self, NM(116), SITE(180004)), get(self, NM(61), SITE(180005)), get(self, NM(174), SITE(180006))})); t273022.next();) { Value q2_112729 = t273022.now();
(void)({ const double t273024 = ({ const double t273023 = 0.0; set(q2_112729, NM(129), Value(t273023), SITE(180007)); t273023; }); set(q2_112729, NM(493), Value(t273024), SITE(180008)); t273024; });
}
}
Value done2_112726 = Value(0.0);
for (Walk t273025(get(self, NM(113), SITE(180009))); t273025.next();) { Value q2_112730 = t273025.now();
{
(void)({ const Value t273026 = q2_112730; const Value t273028 = get(t273026, NM(7), SITE(180010)); const double t273029 = (num(t273028) - num(ds_112723)); set(t273026, NM(7), Value(t273029), SITE(180011)); t273029; });
if (less(get(q2_112730, NM(7), SITE(180012)), Value(0.0), 1)) {
continue;
}
double rest5_112731 = (less(ds_112723, Value(0.000001), 1) ? ({ Value t273031 = ({ const Value t273030[] = {Value(((-num(get(q2_112730, NM(7), SITE(180013)))) / num(ds_112723)))}; call(G.clamp33_5518, undefined, t273030, uint32_t(1)); }); (num(t273031) * num(dt_112724)); }) : 0.0);
(void)({ const Value t273032 = self; ({ const Value t273033[] = {Value(({ double t273034 = (num(dt_112724) - rest5_112731); (t273034 - num(done2_112726)); }))}; invoke(t273032, NM(639), SITE(180014), t273033, uint32_t(1)); }); });
(void)(done2_112726 = ({ const Value t273035[] = {done2_112726, Value((num(dt_112724) - rest5_112731))}; call(G.max12_5524, undefined, t273035, uint32_t(2)); }));
(void)({ const bool t273036 = true; set(q2_112730, NM(1072), Value(t273036), SITE(180015)); t273036; });
if (less(get(q2_112730, NM(152), SITE(180016)), Value(0.0), 1)) {
(void)({ const Value t273038 = ({ const Value t273037[] = {get(self, NM(1307), SITE(180017)), get(q2_112730, NM(152), SITE(180018))}; call(G.max12_5524, undefined, t273037, uint32_t(2)); }); set(self, NM(1307), t273038, SITE(180019)); t273038; });
}
if (truthy(on14_112725)) {
{
(void)({ const Value t273039 = get(q2_112730, NM(116), SITE(180020)); ({ const Value t273040[] = {Value((-num(get(q2_112730, NM(60), SITE(180021)))))}; invoke(t273039, NM(1070), SITE(180022), t273040, uint32_t(1)); }); });
if (truthy(get(q2_112730, NM(271), SITE(180023)))) {
(void)({ const Value t273041 = get(self, NM(174), SITE(180024)); ({ const Value t273042[] = {Value(({ double t273045 = (({ double t273043 = (-num(get(q2_112730, NM(271), SITE(180025)))); (t273043 * num(get(q2_112730, NM(60), SITE(180026)))); }) * 0.27); (t273045 * (({ Value t273044 = get(q2_112730, NM(116), SITE(180027)); equal(t273044, get(self, NM(116), SITE(180028))); }) ? 1.0 : 0.6)); }))}; invoke(t273041, NM(1070), SITE(180029), t273042, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t273046 = self; ({ const Value t273047[] = {Value(({ Value t273048 = dt_112724; (num(t273048) - num(done2_112726)); }))}; invoke(t273046, NM(639), SITE(180030), t273047, uint32_t(1)); }); });
if (truthy(({ const Value t273049 = get(self, NM(113), SITE(180031)); ({ const Value t273050[] = {Value(function(w19665, "", 1, {}, 2))}; invoke(t273049, NM(73), SITE(180032), t273050, uint32_t(1)); }); }))) {
(void)({ const Value t273053 = ({ const Value t273051 = get(self, NM(113), SITE(180033)); ({ const Value t273052[] = {Value(function(w19666, "", 1, {}, 2))}; invoke(t273051, NM(70), SITE(180034), t273052, uint32_t(1)); }); }); set(self, NM(113), t273053, SITE(180035)); t273053; });
}
Value f3_112727 = get(get(self, NM(116), SITE(180036)), NM(493), SITE(180037)); Value r4_112728 = get(get(self, NM(61), SITE(180038)), NM(493), SITE(180039));
(void)({ const double t273054 = (num(add(f3_112727, r4_112728)) / 2.0); set(self, NM(882), Value(t273054), SITE(180040)); t273054; });
(void)({ const Value t273057 = ({ const Value t273055[] = {Value(({ double t273056 = (num(f3_112727) - num(r4_112728)); (t273056 / num(get(self, NM(435), SITE(180041)))); })), Value((-G.TIP_5535)), Value(G.TIP_5535)}; call(G.clamp33_5518, undefined, t273055, uint32_t(3)); }); set(self, NM(849), t273057, SITE(180042)); t273057; });
(void)({ const Value t273058 = get(get(self, NM(174), SITE(180043)), NM(493), SITE(180044)); set(self, NM(374), t273058, SITE(180045)); t273058; });
(void)({ const double t273059 = (num(get(self, NM(882), SITE(180046))) * 0.5); set(self, NM(801), Value(t273059), SITE(180047)); t273059; });
{
double x_112734 = ({ double t273060 = (num(get(self, NM(849), SITE(180048))) * 0.5); (t273060 / G.HEAD4_5534); });
(void)({ const double t273063 = ({ double t273062 = (G.HEAD4_5534 * x_112734); (t273062 / num(({ const Value t273061[] = {Value((1.0 + (x_112734 * x_112734)))}; call(G.sqrt5_5520, undefined, t273061, uint32_t(1)); }))); }); set(self, NM(255), Value(t273063), SITE(180049)); t273063; });
}
return self;
}
// clad 167049
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112871 = c[0]; 
Value c2_112872 = get(({ const Value t273663[] = {i_112871}; call(G.worn_383, undefined, t273663, uint32_t(1)); }), NM(186), SITE(180769)); Value b_112873 = ({ const Value t273664[] = {i_112871}; call(G.bodyOf_127, undefined, t273664, uint32_t(1)); }); Value key7_112874 = add(b_112873, c2_112872);
if (equal(get(self, NM(4204), SITE(180770)), key7_112874)) {
return undefined;
}
(void)({ const Value t273665 = key7_112874; set(self, NM(4204), t273665, SITE(180771)); t273665; });
Value A3_112875 = element(G.ART2_708, b_112873); Value d_112876 = (truthy(get(A3_112875, NM(137), SITE(180772))) ? ({ const Value t273666[] = {b_112873, c2_112872}; call(G.dress_726, undefined, t273666, uint32_t(2)); }) : null);
(void)({ Value t273668 = G.DRIVER_2102; ({ const Value t273667 = (truthy(d_112876) ? get(d_112876, NM(204), SITE(180773)) : get(G.DRIVES_730, NM(204), SITE(180774))); set(t273668, NM(460), t273667, SITE(180775)); t273667; }); });
(void)({ Value t273670 = G.DRIVER_2102; ({ const Value t273669 = (truthy(d_112876) ? get(d_112876, NM(204), SITE(180776)) : TX(565)); set(t273670, NM(258), t273669, SITE(180777)); t273669; }); });
(void)({ Value t273672 = G.DRIVER_2102; ({ const Value t273671 = (truthy(d_112876) ? TX(4898) : TX(2)); set(t273672, NM(885), t273671, SITE(180778)); t273671; }); });
(void)({ Value t273675 = G.DRIVER_2102; ({ const Value t273674 = (truthy(d_112876) ? ({ const Value t273673 = get(d_112876, NM(297), SITE(180779)); truthy(t273673) ? t273673 : TX(314); }) : TX(2)); set(t273675, NM(160), t273674, SITE(180780)); t273674; }); });
return undefined;
}
// lay5 167775
Value w19781(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113163 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double e_113164 = num(c.fn->held_()[2]); const Value inside13_113166 = c.fn->held_()[3]; Box* wedge2_113172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113162 = c.fn->held_()[5]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113270 = c[0]; Value L5_113271 = c[1]; Value t275414 = c[2]; if (t275414.undef()) t275414 = l_113163; Value l12_113272 = t275414; 

if (less(l12_113272, l_113163, 1)) {
while ((less(lengthOf(L5_113271, SITE(182981)), Value(2.0), 1) && ({ Value t275417 = ({ const Value t275415 = L5_113271; ({ const Value t275416[] = {Value(function(w19783, "", 2, {x_113137}, 2)), Value((-9.0))}; invoke(t275415, NM(132), SITE(182982), t275416, uint32_t(2)); }); }); less(t275417, Value((e_113164 - num(l12_113272))), 1); }))) {
{
Value k_113283 = ({ const Value t275418 = L5_113271; ({ const Value t275419[] = {Value(function(w19784, "", 2, {}, 2))}; invoke(t275418, NM(711), SITE(182983), t275419, uint32_t(1)); }); });
(void)({ const Value t275420 = L5_113271; ({ const Value t275421[] = {(less(k_113283, Value(0.0), 1) ? k_113283 : Value(1.0)), Value(1.0)}; invoke(t275420, NM(526), SITE(182984), t275421, uint32_t(2)); }); });
}
}
}
Value W9_113274 = ({ const Value t275422 = L5_113271; ({ const Value t275423[] = {Value(function(w19785, "", 1, {x_113137}, 2))}; invoke(t275422, NM(16), SITE(182985), t275423, uint32_t(1)); }); }); double free4_113275 = ({ double t275426 = (e_113164 - num(l12_113272)); (t275426 - num(({ const Value t275424 = W9_113274; ({ const Value t275425[] = {Value(function(w19786, "", 2, {}, 2)), Value(0.0)}; invoke(t275424, NM(132), SITE(182986), t275425, uint32_t(2)); }); }))); }); double n3_113276 = (num(lengthOf(L5_113271, SITE(182987))) - 1.0); Value on14_113277 = Value(function(w19787, "on14", 1, {inside13_113166, y2_113270, self}, 2));
Box* X0_113278 = box(l12_113272); Box* done2_113279 = box(l12_113272);
(void)({ const Value t275427 = L5_113271; ({ const Value t275428[] = {Value(function(w19788, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113278), 0), Value(n3_113276), on14_113277, W9_113274, Value(reinterpret_cast<uint64_t>(done2_113279), 0), Value(reinterpret_cast<uint64_t>(wedge2_113172), 0), inside13_113166, y2_113270, soft9_113162, x_113137, Value(e_113164), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), Value(free4_113275), self}, 2))}; invoke(t275427, NM(21), SITE(182988), t275428, uint32_t(1)); }); });
return undefined;
}
// reset 168134
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275627 = null; set(self, NM(58), t275627, SITE(183117)); t275627; });
(void)({ const double t275628 = 0.0; set(self, NM(143), Value(t275628), SITE(183118)); t275628; });
(void)({ const double t275629 = 0.0; set(self, NM(296), Value(t275629), SITE(183119)); t275629; });
(void)({ const double t275630 = 0.0; set(self, NM(174), Value(t275630), SITE(183120)); t275630; });
(void)({ const Value t275631 = null; set(self, NM(2648), t275631, SITE(183121)); t275631; });
return undefined;
}
// wave 168359
Value w19843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_113498 = c[0]; Value o_113499 = c[1]; Value d_113500 = c[2]; 
Value a2_113501 = element(B14_113498, o_113499); Value b_113502 = element(B14_113498, add(o_113499, Value((2.0 * num(d_113500))))); Value c2_113503 = element(B14_113498, add(o_113499, Value((4.0 * num(d_113500))))); Value e_113504 = element(B14_113498, add(o_113499, Value((6.0 * num(d_113500))))); Value f3_113505 = add(a2_113501, c2_113503); double g_113506 = (num(a2_113501) - num(c2_113503)); Value h4_113507 = add(b_113502, e_113504); double i_113508 = (((num(b_113502) - num(e_113504)) * 1.414213562) - num(h4_113507)); Value t0_113509 = add(f3_113505, h4_113507); double t3_113510 = (num(f3_113505) - num(h4_113507)); double t1_113511 = (g_113506 + i_113508); double t2_113512 = (g_113506 - i_113508);
Value p_113513 = element(B14_113498, add(o_113499, d_113500)); Value q2_113514 = element(B14_113498, add(o_113499, Value((3.0 * num(d_113500))))); Value r4_113515 = element(B14_113498, add(o_113499, Value((5.0 * num(d_113500))))); Value s2_113516 = element(B14_113498, add(o_113499, Value((7.0 * num(d_113500))))); Value z13_113517 = add(r4_113515, q2_113514); double z10_113518 = (num(r4_113515) - num(q2_113514)); Value z11_113519 = add(p_113513, s2_113516); double z12_113520 = (num(p_113513) - num(s2_113516)); Value t7_113521 = add(z11_113519, z13_113517); double z5_113522 = ((z10_113518 + z12_113520) * 1.847759065); double t6_113523 = ((z5_113522 - (z10_113518 * 2.61312593)) - num(t7_113521)); double t5_113524 = (((num(z11_113519) - num(z13_113517)) * 1.414213562) - t6_113523); double t4_113525 = ((z5_113522 - (z12_113520 * 1.0823922)) - t5_113524);
(void)({ const Value t275844 = add(t0_113509, t7_113521); put(B14_113498, o_113499, t275844); t275844; });
(void)({ Value t275846 = add(o_113499, Value((7.0 * num(d_113500)))); ({ const double t275845 = (num(t0_113509) - num(t7_113521)); put(B14_113498, t275846, Value(t275845)); t275845; }); });
(void)({ const double t275847 = (t1_113511 + t6_113523); put(B14_113498, add(o_113499, d_113500), Value(t275847)); t275847; });
(void)({ const double t275848 = (t1_113511 - t6_113523); put(B14_113498, add(o_113499, Value((6.0 * num(d_113500)))), Value(t275848)); t275848; });
(void)({ const double t275849 = (t2_113512 + t5_113524); put(B14_113498, add(o_113499, Value((2.0 * num(d_113500)))), Value(t275849)); t275849; });
(void)({ const double t275850 = (t2_113512 - t5_113524); put(B14_113498, add(o_113499, Value((5.0 * num(d_113500)))), Value(t275850)); t275850; });
(void)({ const double t275851 = (t3_113510 + t4_113525); put(B14_113498, add(o_113499, Value((3.0 * num(d_113500)))), Value(t275851)); t275851; });
(void)({ const double t275852 = (t3_113510 - t4_113525); put(B14_113498, add(o_113499, Value((4.0 * num(d_113500)))), Value(t275852)); t275852; });
return undefined;
}
// fill 169644
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114030 = c[0]; 
Value X_114031 = get(self, NM(1556), SITE(184579)); Value to2_114032 = add(front7_114030, Value(G.AHEAD3_5612));
if (!less(get(self, NM(87), SITE(184580)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(184581)), to2_114032, 0) && ({ Value t277328 = lengthOf(get(self, NM(117), SITE(184582)), SITE(184583)); less(t277328, Value(G.MOST22_5614), 0); }))) {
{
double at19_114033 = 0.0;
for (Walk t277329(get(self, NM(117), SITE(184584))); t277329.next();) { Value o2_114042 = t277329.now();
if (({ double t277331 = std::fabs(({ Value t277330 = get(o2_114042, NM(103), SITE(184585)); (num(t277330) - num(get(self, NM(113), SITE(184586)))); })); (t277331 < (G.ROOM12_5617 + 10.0)); })) {
(void)(at19_114033 = ({ double t277332 = at19_114033; Jmax(t277332, num(get(o2_114042, NM(103), SITE(184587)))); }));
}
}
if (truthy(at19_114033)) {
{
(void)({ const double t277334 = (({ double t277333 = at19_114033; (t277333 + G.ROOM12_5617); }) + 12.0); set(self, NM(113), Value(t277334), SITE(184588)); t277334; });
continue;
}
}
Value s2_114034 = get(self, NM(113), SITE(184589)); const Value t277337 = listOf(({ const Value t277335 = self; ({ const Value t277336[] = {s2_114034}; invoke(t277335, NM(1930), SITE(184590), t277336, uint32_t(1)); }); })); Value p_114035 = element(t277337, 0.0); Value d_114036 = element(t277337, 1.0); double x_114037 = (num(s2_114034) - num(get(X_114031, NM(486), SITE(184591)))); Value N8_114038 = ({ Value t277340 = get(X_114031, NM(484), SITE(184592)); element(t277340, ({ const Value t277338 = X_114031; ({ const Value t277339[] = {Value(x_114037)}; invoke(t277338, NM(152), SITE(184593), t277339, uint32_t(1)); }); })); });
(void)({ const Value t277341 = self; const Value t277343 = get(t277341, NM(113), SITE(184594)); const Value t277344 = add(t277343, Value(({ double t277346 = G.ROOM12_5617; Jmax(t277346, (num(d_114036) * (0.35 + (1.3 * num(({ const Value t277345 = self; invoke(t277345, NM(1383), SITE(184595), nullptr, uint32_t(0)); })))))); }))); set(t277341, NM(113), t277344, SITE(184596)); t277344; });
if (truthy(({ const Value t277348 = get(p_114035, NM(487), SITE(184597)); !truthy(t277348) ? t277348 : Value(less(({ const Value t277347 = self; invoke(t277347, NM(1383), SITE(184598), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114039 = (((less(get(self, NM(702), SITE(184600)), Value(1.0), 1) && less(N8_114038, Value(1.0), 1)) && less(({ const Value t277350 = self; invoke(t277350, NM(1383), SITE(184601), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114038, Value(2.0), 1) && less(({ const Value t277349 = self; invoke(t277349, NM(1383), SITE(184599), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114040 = get(self, NM(790), SITE(184602));
(void)({ const Value t277351 = get(self, NM(117), SITE(184603)); set(T6_114040, NM(117), t277351, SITE(184604)); t277351; });
Value o_114041 = ({ const Value t277352 = T6_114040; ({ const Value t277353[] = {s2_114034, Value(1.0), p_114035, Value(0.0), null}; invoke(t277352, NM(307), SITE(184605), t277353, uint32_t(5)); }); });
if (!truthy(o_114041)) {
continue;
}
(void)({ const Value t277354 = global(NM(50), SITE(184606)); ({ const Value t277355[] = {o_114041, made(SHAPE(2777), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t277356[] = {o_114041}; call(G.halfOf_1700, undefined, t277356, uint32_t(1)); })))), ({ const Value t277357[] = {o_114041}; call(G.weight_5620, undefined, t277357, uint32_t(1)); }), Value(0.0), s2_114034, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t277358 = self; invoke(t277358, NM(1383), SITE(184607), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t277354, NM(55), SITE(184608), t277355, uint32_t(2)); }); });
if (truthy(({ const double t277359 = left_114039; !truthy(t277359) ? Value(t277359) : Value(!truthy(get(o_114041, NM(834), SITE(184609)))); }))) {
{
(void)({ const double t277360 = left_114039; set(o_114041, NM(776), Value(t277360), SITE(184610)); t277360; });
(void)({ const Value t277361 = o_114041; const Value t277363 = get(t277361, NM(159), SITE(184611)); const double t277364 = (num(t277363) * 1.08); set(t277361, NM(159), Value(t277364), SITE(184612)); t277364; });
(void)({ const Value t277365 = o_114041; const Value t277367 = get(t277365, NM(116), SITE(184613)); const double t277368 = (num(t277367) * 1.12); set(t277365, NM(116), Value(t277368), SITE(184614)); t277368; });
(void)({ const Value t277369 = o_114041; const Value t277371 = get(t277369, NM(735), SITE(184615)); const double t277372 = (num(t277371) * 1.1); set(t277369, NM(735), Value(t277372), SITE(184616)); t277372; });
(void)({ const bool t277373 = true; set(o_114041, NM(4292), Value(t277373), SITE(184617)); t277373; });
(void)({ const double t277375 = (14.0 + (14.0 * num(({ const Value t277374 = self; invoke(t277374, NM(1383), SITE(184618), nullptr, uint32_t(0)); })))); set(o_114041, NM(528), Value(t277375), SITE(184619)); t277375; });
}
}
(void)({ const Value t277380 = ({ const Value t277379 = ({ const Value t277378 = ({ const Value t277376 = X_114031; ({ const Value t277377[] = {get(o_114041, NM(776), SITE(184620)), Value(x_114037)}; invoke(t277376, NM(8), SITE(184621), t277377, uint32_t(2)); }); }); set(o_114041, NM(865), t277378, SITE(184622)); t277378; }); set(o_114041, NM(8), t277379, SITE(184623)); t277379; }); set(o_114041, NM(428), t277380, SITE(184624)); t277380; });
(void)({ const double t277382 = ({ Value t277381 = get(o_114041, NM(8), SITE(184625)); (num(t277381) / G.LANE_288); }); set(o_114041, NM(81), Value(t277382), SITE(184626)); t277382; });
(void)({ const Value t277387 = ({ const Value t277383 = T6_114040; ({ const Value t277384[] = {o_114041, ({ const Value t277385 = get(T6_114040, NM(474), SITE(184627)); ({ const Value t277386[] = {s2_114034}; invoke(t277385, NM(81), SITE(184628), t277386, uint32_t(1)); }); })}; invoke(t277383, NM(1513), SITE(184629), t277384, uint32_t(2)); }); }); set(o_114041, NM(296), t277387, SITE(184630)); t277387; });
}
}
return undefined;
}
// none 171246
Value w20085(const Call& c) { (void)c;      
return TX(15061);
}
// lines 171331
Value w20112(const Call& c) { (void)c;     Value x_114434 = c[0]; 
return ({ Arr* t278530 = array(9); t278530->push(listed({TX(2), glue({TX(15148), (truthy(get(get(x_114434, NM(116), SITE(186056)), NM(845), SITE(186057))) ? TX(15149) : TX(15150))})})); spread(t278530, (truthy(get(get(x_114434, NM(116), SITE(186058)), NM(845), SITE(186059))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15151)}), listed({TX(2651), TX(15152), TX(117)}), listed({TX(2), TX(15153)}), listed({TX(2651), TX(15154), TX(117)}), listed({TX(2), TX(15155)}), listed({TX(248), TX(637)})}) : Value(array()))); t278530->push(listed({TX(3247), TX(15156), TX(15157)})); t278530->push(listed({TX(3247), (truthy(({ const Value t278531 = get(get(get(x_114434, NM(103), SITE(186060)), NM(2143), SITE(186061)), NM(2146), SITE(186062)); truthy(t278531) ? t278531 : get(get(get(x_114434, NM(103), SITE(186063)), NM(2143), SITE(186064)), NM(2148), SITE(186065)); })) ? TX(15158) : TX(15159)), TX(15160)})); t278530->push(listed({TX(3051), TX(15161), TX(15160)})); t278530->push(listed({TX(2), TX(15162), TX(15163)})); t278530->push(listed({TX(3051), TX(15164), TX(15160)})); t278530->push(listed({TX(248), TX(15165)})); t278530->push(listed({TX(2), TX(15166)})); Value{t278530}; });
}
// tease 171457
Value w20146(const Call& c) { (void)c;      
return TX(15339);
}
// then 171614
Value w20203(const Call& c) { (void)c;     Value x_114513 = c[0]; Value k_114514 = c[1]; 
return (equal(k_114514, TX(3231)) ? listed({listed({TX(248), TX(15508)}), listed({TX(3247), TX(15509), TX(15510)}), listed({TX(3247), TX(15511), TX(15512)}), listed({TX(2), TX(15513)}), listed({TX(3247), TX(15514), TX(15515)})}) : ({ Arr* t278589 = array(4); t278589->push(listed({TX(248), TX(15508)})); spread(t278589, (equal(k_114514, TX(15503)) ? listed({listed({TX(3247), TX(15516), TX(5063)}), listed({TX(2), TX(15517)})}) : Value(array()))); t278589->push(listed({TX(3247), TX(15518), TX(15519)})); t278589->push(listed({TX(2), TX(15520)})); Value{t278589}; }));
}
// log 171776
Value w20238(const Call& c) { (void)c;      
return TX(15675);
}
// ask 171860
Value w20259(const Call& c) { (void)c;     Value x_114582 = c[0]; 
return listed({TX(2), (truthy(get(get(x_114582, NM(116), SITE(186261)), NM(845), SITE(186262))) ? listed({listed({TX(14939), TX(15771), TX(15772)}), listed({TX(9), TX(15773), TX(15774)})}) : listed({listed({TX(9), TX(15775), TX(15776)}), listed({TX(14939), TX(15777), TX(15778)})}))});
}
// function 171995
Value w20308(const Call& c) { (void)c;     Value x_114621 = c[0]; 
return Value(equal(get(get(get(x_114621, NM(103), SITE(186339)), NM(2197), SITE(186340)), NM(101), SITE(186341)), TX(3239)));
}
// function 172013
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value x_114631 = c[0]; 
return Value(!truthy(({ const Value t278689[] = {x_114631}; call(G.open8_5680, undefined, t278689, uint32_t(1)); })));
}
// edgeOf4 172722
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value id_114741 = c[0]; Value m3_114742 = c[1]; Value s2_114743 = c[2]; 
return Value(({ double t278828 = ({ double t278826 = (num(element(G.EDGE7_5774, id_114741)) - 0.08); (t278826 + (0.07 * num(({ const Value t278825 = get(m3_114742, NM(2376), SITE(186448)); truthy(t278825) ? t278825 : Value(0.0); })))); }); (t278828 + (0.02 * Jmin(6.0, num(({ const Value t278827 = get(get(s2_114743, NM(2143), SITE(186449)), NM(1587), SITE(186450)); truthy(t278827) ? t278827 : Value(0.0); }))))); }));
}
// function 172768
Value w20391(const Call& c) { (void)c;     Value o_114753 = c[0]; const Value t278848 = listOf(c[1]); Value k_114754 = element(t278848, 0.0); Value v_114755 = element(t278848, 1.0); 
return ({ ({ const Value t278850 = add(({ const Value t278849 = element(o_114753, k_114754); truthy(t278849) ? t278849 : Value(0.0); }), v_114755); put(o_114753, k_114754, t278850); t278850; }); (o_114753); });
}
// function 173269
Value w20499(const Call& c) { (void)c;     Value q2_114949 = c[0]; 
return Value(equal(get(q2_114949, NM(152), SITE(186729)), TX(766)));
}
// sellsFor 173273
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value i_114953 = c[0]; Value l_114954 = c[1]; 
Value c2_114955 = element(G.CARS6_5720, i_114953); Value b_114956 = ({ const Value t279228[] = {i_114953}; call(G.bodyOf_127, undefined, t279228, uint32_t(1)); });
return ({ const bool t279232 = !truthy(element(l_114954, 2.0)); t279232 ? Value(t279232) : ({ const Value t279229 = l_114954; const Value t279230 = element(t279229, Value(2.0)); ({ const Value t279231[] = {made(SHAPE(2818), {b_114956, get(c2_114955, NM(83), SITE(186735)), get(c2_114955, NM(678), SITE(186736)), Value(less(get(c2_114955, NM(2136), SITE(186737)), Value(0.0), 1))})}; call(t279230, t279229, t279231, uint32_t(1)); }); }); });
}
// shift 173583
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115053 = c[0]; 
(void)({ const Value t279394[] = {s2_115053}; call(G.free2_5897, undefined, t279394, uint32_t(1)); });
(void)({ const Value t279395[] = {Value(less(get(s2_115053, NM(2268), SITE(186883)), Value(3.0), 0)), TX(16004)}; call(G.need2_5896, undefined, t279395, uint32_t(2)); });
(void)({ const Value t279396[] = {s2_115053}; call(G.evening_5898, undefined, t279396, uint32_t(1)); });
({ const Value t279397 = s2_115053; const Value t279399 = get(t279397, NM(2268), SITE(186884)); const double t279400 = (num(t279399) + 1.0); set(t279397, NM(2268), Value(t279400), SITE(186885)); t279400; });
(void)f5767(s2_115053, ({ const Value t279401[] = {s2_115053}; call(G.shiftPay_5822, undefined, t279401, uint32_t(1)); }), TX(3915));
return undefined;
}
// drove 173959
Value w20656(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115219 = c[0]; Value id_115220 = c[1]; Value t280044 = c[2]; if (t280044.undef()) t280044 = Value(object()); Value trip4_115221 = t280044; 
(void)({ const Value t280045[] = {s2_115219}; call(G.free2_5897, undefined, t280045, uint32_t(1)); });
(void)f5808(s2_115219, id_115220, trip4_115221);
return undefined;
}
// rescue 173974
Value w20658(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115224 = c[0]; 
(void)({ const Value t280058[] = {s2_115224}; call(G.free2_5897, undefined, t280058, uint32_t(1)); });
(void)({ const Value t280059[] = {Value(less(get(s2_115224, NM(2106), SITE(187332)), Value(0.0), 0)), TX(16101)}; call(G.need2_5896, undefined, t280059, uint32_t(2)); });
double v_115225 = ((-num(get(s2_115224, NM(2106), SITE(187333)))) + 500.0);
(void)({ const Value t280065 = ({ Obj* t280060 = object(3); copyInto(t280060, get(s2_115224, NM(2175), SITE(187334))); t280060->put(NM(12), add(({ const Value t280064 = ({ Value t280062; t280062 = ({ const Value t280063 = get(s2_115224, NM(2175), SITE(187335)); if (t280063.none()) goto L280061; get(t280063, NM(12), SITE(187336)); }); L280061: t280062; }); truthy(t280064) ? t280064 : Value(0.0); }), Value(Jround((v_115225 * 1.12))))); t280060->put(NM(1305), Value(v_115225)); Value{t280060}; }); set(s2_115224, NM(2175), t280065, SITE(187337)); t280065; });
(void)f5767(s2_115224, Value(v_115225), TX(3353));
(void)({ const Value t280066[] = {s2_115224, glue({({ const Value t280067[] = {Value(v_115225)}; call(G.money_5709, undefined, t280067, uint32_t(1)); }), TX(16102)}), TX(3030)}; call(G.note_5786, undefined, t280066, uint32_t(3)); });
return undefined;
}
// finalName 174386
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value i_115345 = c[0]; Value f3_115346 = c[1]; 
Value w_115347 = (truthy(({ const Value t280604[] = {i_115345}; call(G.bikey_5734, undefined, t280604, uint32_t(1)); })) ? (equal(({ const Value t280603[] = {i_115345}; call(G.bodyOf_127, undefined, t280603, uint32_t(1)); }), Value(12.0)) ? TX(16213) : TX(16214)) : TX(2));
return (truthy(w_115347) ? element(made(SHAPE(2831), {add(TX(16215), w_115347), add(TX(16216), w_115347), add(TX(16217), w_115347)}), f3_115346) : element(made(SHAPE(2831), {TX(16218), TX(16219), TX(16220)}), f3_115346));
}
// fieldOf 174684
Value w20744(const Call& c) { (void)c;     Value e_115415 = c[0]; Value id_115416 = c[1]; 
return ({ Value t280735; t280735 = ({ const Value t280736 = get(e_115415, NM(2339), SITE(187905)); if (t280736.none()) goto L280734; element(t280736, id_115416); }); L280734: t280735; });
}
// function 175549
Value w20789(const Call& c) { (void)c;   const Value s2_115506 = c.fn->held_()[0];  Value k_115512 = c[0]; 
return made(SHAPE(2322), {k_115512, f5864(s2_115506, k_115512)});
}
// function 175633
Value w20825(const Call& c) { Globals& G = *now_; (void)c;     Value x_115602 = c[0]; 
return get(({ Value t281490 = G.FAULTS_5742; element(t281490, get(x_115602, NM(116), SITE(188708))); }), NM(1117), SITE(188709));
}
// function 175646
Value w20847(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115635 = c[0]; 
return ({ const Value t281601[] = {c3_115635}; call(G.winterCar_5948, undefined, t281601, uint32_t(1)); });
}
// function 175665
Value w20860(const Call& c) { (void)c;     Value x_115662 = c[0]; 
return Value(!truthy(({ const Value t281906 = regex(TX(16577), ""); ({ const Value t281907[] = {get(get(x_115662, NM(806), SITE(189083)), NM(442), SITE(189084))}; invoke(t281906, NM(72), SITE(189085), t281907, uint32_t(1)); }); })));
}
// function 175694
Value w20886(const Call& c) { Globals& G = *now_; (void)c;     Value x_115699 = c[0]; Value y_115700 = c[1]; 
return Value(({ Value t281992 = ({ const Value t281990[] = {get(y_115700, NM(806), SITE(189194))}; call(G.RANK_5955, undefined, t281990, uint32_t(1)); }); (num(t281992) - num(({ const Value t281991[] = {get(x_115699, NM(806), SITE(189195))}; call(G.RANK_5955, undefined, t281991, uint32_t(1)); }))); }));
}
// bank 175739
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115757 = c[0]; 
Value bad_115758 = ({ const Value t282207[] = {s2_115757}; call(G.hopeless_5907, undefined, t282207, uint32_t(1)); });
return made(SHAPE(2900), {TX(3353), TX(3964), glue({(truthy(get(s2_115757, NM(2175), SITE(189444))) ? glue({TX(16675), ({ const Value t282208[] = {get(get(s2_115757, NM(2175), SITE(189440)), NM(12), SITE(189441))}; call(G.money_5709, undefined, t282208, uint32_t(1)); }), TX(16676), ({ const Value t282209[] = {({ const Value t282210[] = {get(s2_115757, NM(2175), SITE(189442))}; call(G.weekly_5911, undefined, t282210, uint32_t(1)); })}; call(G.money_5709, undefined, t282209, uint32_t(1)); }), TX(16677)}) : (less(get(s2_115757, NM(2106), SITE(189443)), Value(0.0), 0) ? TX(16678) : TX(16679)))}), G.SCREENS_5969, ({ Arr* t282211 = array(3); spread(t282211, ({ const Value t282212[] = {s2_115757}; call(G.base9_5970, undefined, t282212, uint32_t(1)); })); t282211->push(listed({TX(16680), ({ const Value t282213[] = {({ const Value t282214[] = {({ const Value t282215 = get(s2_115757, NM(1508), SITE(189445)); ({ const Value t282216[] = {Value(function(w20917, "", 1, {s2_115757}, 2))}; invoke(t282215, NM(16), SITE(189446), t282216, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t282214, uint32_t(1)); })}; call(G.money_5709, undefined, t282213, uint32_t(1)); })})); spread(t282211, ({ const Value t282221 = ({ const Value t282219 = ({ const Value t282217 = global(NM(50), SITE(189447)); ({ const Value t282218[] = {get(s2_115757, NM(2164), SITE(189448))}; invoke(t282217, NM(71), SITE(189449), t282218, uint32_t(1)); }); }); ({ const Value t282220[] = {Value(function(w20918, "", 1, {}, 2))}; invoke(t282219, NM(70), SITE(189450), t282220, uint32_t(1)); }); }); ({ const Value t282222[] = {Value(function(w20919, "", 1, {}, 2))}; invoke(t282221, NM(16), SITE(189451), t282222, uint32_t(1)); }); })); Value{t282211}; }), listed({made(SHAPE(848), {TX(16681), (less(get(s2_115757, NM(2106), SITE(189452)), Value(0.0), 0) ? TX(16682) : TX(2)), ({ Arr* t282223 = array(4); spread(t282223, (less(get(s2_115757, NM(2106), SITE(189457)), Value(0.0), 0) ? listed({({ const Value t282224[] = {TX(16683), listed({TX(16684)}), made(SHAPE(2901), {Value(((-num(get(s2_115757, NM(2106), SITE(189453)))) + 500.0)), glue({TX(16685), ({ const Value t282225[] = {({ Value t282230 = ({ const Value t282229 = ({ Value t282227; t282227 = ({ const Value t282228 = get(s2_115757, NM(2175), SITE(189454)); if (t282228.none()) goto L282226; get(t282228, NM(12), SITE(189455)); }); L282226: t282227; }); truthy(t282229) ? t282229 : Value(0.0); }); add(t282230, Value((((-num(get(s2_115757, NM(2106), SITE(189456)))) + 500.0) * 1.12))); })}; call(G.money_5709, undefined, t282225, uint32_t(1)); }), TX(2883)}), Value(true)})}; call(G.ch_5966, undefined, t282224, uint32_t(3)); })}) : Value(array()))); spread(t282223, (truthy(({ const Value t282237 = get(s2_115757, NM(2175), SITE(189463)); !truthy(t282237) ? t282237 : Value(less(get(s2_115757, NM(2106), SITE(189464)), Value(0.0), 1)); })) ? ({ const Value t282235 = ({ const Value t282233 = ({ Arr* t282231 = array(1); spread(t282231, ({ const Value t282232[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_115757, NM(2175), SITE(189458)), NM(12), SITE(189459)))))})}; construct(global(NM(306), SITE(189460)), t282232, uint32_t(1)); })); Value{t282231}; }); ({ const Value t282234[] = {Value(function(w20920, "", 1, {s2_115757}, 2))}; invoke(t282233, NM(70), SITE(189461), t282234, uint32_t(1)); }); }); ({ const Value t282236[] = {Value(function(w20921, "", 1, {s2_115757}, 2))}; invoke(t282235, NM(16), SITE(189462), t282236, uint32_t(1)); }); }) : Value(array()))); spread(t282223, (truthy(({ const Value t282241 = get(s2_115757, NM(2175), SITE(189466)); truthy(t282241) ? t282241 : Value(less(get(s2_115757, NM(2106), SITE(189467)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t282239 = ({ const Value t282238[] = {s2_115757}; call(G.loanSizes_5912, undefined, t282238, uint32_t(1)); }); ({ const Value t282240[] = {Value(function(w20922, "", 1, {s2_115757}, 2))}; invoke(t282239, NM(16), SITE(189465), t282240, uint32_t(1)); }); }))); spread(t282223, (truthy(bad_115758) ? listed({({ const Value t282242[] = {TX(16686), listed({TX(3233)}), made(SHAPE(850), {TX(16687)})}; call(G.ch_5966, undefined, t282242, uint32_t(3)); })}) : Value(array()))); Value{t282223}; })}), made(SHAPE(848), {TX(16688), glue({(({ Value t282244 = get(s2_115757, NM(2273), SITE(189472)); less(t282244, ({ const Value t282243[] = {s2_115757}; call(G.stamp2_5823, undefined, t282243, uint32_t(1)); }), 1); }) ? TX(16689) : (truthy(get(s2_115757, NM(2271), SITE(189471))) ? glue({get(s2_115757, NM(2272), SITE(189468)), TX(16690), (less(get(s2_115757, NM(2272), SITE(189469)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16691), Value(Jround(((Jpow(1.45, num(get(s2_115757, NM(2271), SITE(189470)))) - 1.0) * 100.0))), TX(16692)}) : TX(16693)))}), Value(array())}), made(SHAPE(873), {Value(1.0), TX(16694), ({ Value t282245 = G.LEVELNAME_5764; element(t282245, get(s2_115757, NM(702), SITE(189473))); }), TX(16695), ({ const Value t282246 = G.LEVELNAME_5764; ({ const Value t282247[] = {Value(function(w20923, "", 2, {s2_115757}, 2))}; invoke(t282246, NM(16), SITE(189474), t282247, uint32_t(1)); }); })})})});
}
// out 175786
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115785 = c[0]; Value id_115786 = c[1]; Value w_115787 = c[2]; 
Value m3_115788 = element(get(s2_115785, NM(2166), SITE(189505)), id_115786);
if (truthy(m3_115788)) {
(void)({ const double t282282 = ({ Value t282281 = get(m3_115788, NM(143), SITE(189506)); Jmax(num(t282281), num((truthy(w_115787) ? add(add(({ const Value t282279[] = {s2_115785}; call(G.stamp2_5823, undefined, t282279, uint32_t(1)); }), Value(1.0)), w_115787) : Value((({ Value t282280 = get(s2_115785, NM(678), SITE(189507)); (num(t282280) * G.WEEKS_5703); }) + 1.0))))); }); set(m3_115788, NM(143), Value(t282282), SITE(189508)); t282282; });
}
return undefined;
}
// hit3 176019
Value w20986(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_115903 = c.fn->held_()[0];  Value k_115918 = c[0]; 
if (truthy(({ const Value t282710 = get(r4_115903, NM(2123), SITE(190041)); ({ const Value t282711[] = {k_115918}; invoke(t282710, NM(84), SITE(190042), t282711, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t282712 = get(r4_115903, NM(2123), SITE(190043)); ({ const Value t282713[] = {k_115918}; invoke(t282712, NM(307), SITE(190044), t282713, uint32_t(1)); }); });
Value x_115919 = ({ Value t282715; t282715 = ({ const Value t282716 = get(get(r4_115903, NM(147), SITE(190045)), NM(2156), SITE(190046)); if (t282716.none()) goto L282714; ({ const Value t282717[] = {Value(function(w20987, "", 1, {k_115918}, 2))}; invoke(t282716, NM(208), SITE(190047), t282717, uint32_t(1)); }); }); L282714: t282715; });
if (truthy(x_115919)) {
{
(void)({ const bool t282718 = true; set(x_115919, NM(2236), Value(t282718), SITE(190048)); t282718; });
(void)({ const Value t282719 = get(self, NM(3851), SITE(190049)); ({ const Value t282720[] = {get(x_115919, NM(174), SITE(190050)), TX(5301), Value(6000.0)}; invoke(t282719, NM(1173), SITE(190051), t282720, uint32_t(3)); }); });
}
}
return undefined;
}
// word 176135
Value w21002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115969 = c[0]; 
Value run9_115970 = get(self, NM(617), SITE(190225));
if ((!truthy(run9_115970) || !equal(get(t_115969, NM(1912), SITE(190226)), Value(1.0)))) {
return null;
}
Value d_115971 = (truthy(get(run9_115970, NM(2196), SITE(190228))) ? ({ const Value t282825 = self; ({ const Value t282826[] = {run9_115970}; invoke(t282825, NM(1069), SITE(190227), t282826, uint32_t(1)); }); }) : Value(0.0)); bool on14_115972 = ({ Value t282827 = get(t_115969, NM(97), SITE(190229)); less(t282827, Value((-(equal(get(run9_115970, NM(574), SITE(190230)), TX(3654)) ? 0.4 : 0.5))), 3); });
return (on14_115972 ? TX(3092) : (((less(d_115971, Value((-0.6)), 0) && less(get(t_115969, NM(97), SITE(190234)), Value(0.0), 0)) && less(get(t_115969, NM(97), SITE(190235)), d_115971, 3)) ? glue({get(get(run9_115970, NM(2196), SITE(190231)), NM(91), SITE(190232)), TX(16743)}) : (equal(get(run9_115970, NM(574), SITE(190233)), TX(3654)) ? TX(5313) : TX(5314))));
}
// function 176797
Value w21056(const Call& c) { (void)c;   const Value c2_116063 = c.fn->held_()[0];  Value p_116064 = c[0]; 
return ({ const Value t283073 = p_116064; ({ const Value t283074[] = {Value(0.0), Value(0.0), Value(function(w21057, "", 1, {c2_116063}, 2)), Value(0.0), Value(0.9)}; invoke(t283073, NM(664), SITE(190514), t283074, uint32_t(5)); }); });
}
// function 177251
Value w21108(const Call& c) { (void)c;   const Value c2_116243 = c.fn->held_()[0];  Value p_116244 = c[0]; 
(void)({ const Value t283552 = p_116244; ({ const Value t283553[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116243, NM(103), SITE(190979)), NM(2542), SITE(190980)), Value(false)) ? TX(16801) : TX(16802)), Value(0.0)}; invoke(t283552, NM(61), SITE(190981), t283553, uint32_t(6)); }); });
(void)({ const Value t283554 = p_116244; ({ const Value t283555[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116243, NM(174), SITE(190982))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116243, NM(174), SITE(190983))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4218), Value(0.006)}; invoke(t283554, NM(117), SITE(190984), t283555, uint32_t(3)); }); });
if (!equal(get(get(c2_116243, NM(103), SITE(190985)), NM(2542), SITE(190986)), Value(false))) {
{
double f3_116245 = Jmod((num(get(c2_116243, NM(174), SITE(190987))) * 0.7), 1.0);
(void)({ const Value t283556 = p_116244; ({ const Value t283557[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116245 * 0.1))), Value(0.5), Value(1.3), glue({TX(16803), Value((0.5 * (1.0 - f3_116245))), TX(22)}), Value(0.008)}; invoke(t283556, NM(275), SITE(190988), t283557, uint32_t(7)); }); });
}
}
return undefined;
}
// lift 177446
Value w21169(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6094;
}
// function 178122
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116485 = c.fn->held_()[0]; const Value G22_116484 = c.fn->held_()[1];  Value p2_116493 = c[0]; 
(void)({ const Value t284186 = p2_116493; ({ const Value t284187[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t284186, NM(239), SITE(191412), t284187, uint32_t(3)); }); });
(void)({ const Value t284188[] = {p2_116493, add(up6_116485, get(G22_116484, NM(796), SITE(191413)))}; call(G.stand2_2418, undefined, t284188, uint32_t(2)); });
return undefined;
}
// function 178223
Value w21247(const Call& c) { (void)c;     Value c2_116532 = c[0]; 
return ({ const Value t284288 = c2_116532; ({ const Value t284289[] = {TX(4256), Value(function(w21248, "", 1, {c2_116532}, 2))}; invoke(t284288, NM(2432), SITE(191498), t284289, uint32_t(2)); }); });
}
// function 178518
Value w21303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116691 = c[0]; 
(void)({ const Value t284591 = p2_116691; ({ const Value t284592[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6069}; invoke(t284591, NM(171), SITE(191765), t284592, uint32_t(4)); }); });
(void)({ const Value t284593 = p2_116691; ({ const Value t284594[] = {Value(0.0), Value(0.0), Value(0.02), TX(4568), Value(0.0)}; invoke(t284593, NM(171), SITE(191766), t284594, uint32_t(5)); }); });
(void)({ const Value t284595 = p2_116691; ({ const Value t284596[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6069, Value(0.005)}; invoke(t284595, NM(117), SITE(191767), t284596, uint32_t(3)); }); });
return undefined;
}
// pinion 179399
Value w21457(const Call& c) { (void)c;     Value p_116956 = c[0]; 
(void)({ const Value t285424 = p_116956; ({ const Value t285425[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285424, NM(61), SITE(192383), t285425, uint32_t(5)); }); });
(void)({ const Value t285426 = p_116956; ({ const Value t285427[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17039)}; invoke(t285426, NM(61), SITE(192384), t285427, uint32_t(5)); }); });
(void)({ const Value t285428 = p_116956; ({ const Value t285429[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17035)}; invoke(t285428, NM(124), SITE(192385), t285429, uint32_t(2)); }); });
for (Walk t285430(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t285430.next();) { const Value t285431 = listOf(t285430.now()); Value a2_116957 = element(t285431, 0.0); Value b_116958 = element(t285431, 1.0);
(void)({ const Value t285432 = p_116956; ({ const Value t285433[] = {(truthy(b_116958) ? listed({listed({Value(0.132), add(a2_116957, Value(0.004))}), listed({Value(0.2), add(a2_116957, Value(0.01))}), listed({Value(0.2), add(a2_116957, Value(0.02))}), listed({Value(0.132), add(a2_116957, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_116957) - 0.006))}), listed({Value(0.19), Value((num(a2_116957) - 0.008))}), listed({Value(0.16), add(a2_116957, Value(0.004))})})), (truthy(b_116958) ? TX(1864) : TX(4289)), Value(1.0), Value(0.003)}; invoke(t285432, NM(124), SITE(192386), t285433, uint32_t(4)); }); });
}
(void)({ const Value t285434 = p_116956; ({ const Value t285435[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4535), Value(0.008)}; invoke(t285434, NM(117), SITE(192387), t285435, uint32_t(3)); }); });
(void)({ const Value t285436 = p_116956; ({ const Value t285437[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285436, NM(61), SITE(192388), t285437, uint32_t(7)); }); });
(void)({ const Value t285438 = p_116956; ({ const Value t285439[] = {TX(17040), Value(0.272), Value(0.063), Value(0.022), TX(4616)}; invoke(t285438, NM(174), SITE(192389), t285439, uint32_t(5)); }); });
(void)({ const Value t285440 = p_116956; ({ const Value t285441[] = {TX(17041), Value(0.272), Value(0.036), Value(0.022), TX(4616)}; invoke(t285440, NM(174), SITE(192390), t285441, uint32_t(5)); }); });
return undefined;
}
// at 180111
Value w21539(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117167 = c.fn->held_()[0]; const Value w_117165 = c.fn->held_()[1]; const Value P15_117164 = c.fn->held_()[2];  Value t_117168 = c[0]; 
Value u_117169 = ({ const Value t286024[] = {Value(((num(t_117168) - num(t0_117167)) / 1.6))}; call(G.clamp48_6142, undefined, t286024, uint32_t(1)); }); double v_117170 = (num(t_117168) - num(t0_117167));
return made(SHAPE(2942), {({ const Value t286025 = w_117165; ({ const Value t286026[] = {t_117168}; invoke(t286025, NM(81), SITE(192836), t286026, uint32_t(1)); }); }), (truthy(({ const Value t286027[] = {t_117168, t0_117167, add(t0_117167, Value(2.2))}; call(G.on6_6148, undefined, t286027, uint32_t(3)); })) ? listed({Value(function(w21540, "", 1, {P15_117164, u_117169, Value(v_117170)}, 2))}) : Value(array()))});
}
// function 180128
Value w21546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117182 = c[0]; 
const Value t286065 = c2_117182; needObject(t286065); Value P15_117183 = get(t286065, NM(876), SITE(192865)); Value w_117184 = ({ const Value t286066[] = {TX(3154), get(P15_117183, NM(715), SITE(192866))}; construct(G.Way2_6036, t286066, uint32_t(2)); }); double x_117185 = (num(get(P15_117183, NM(133), SITE(192867))) - 0.1); Value tube8_117186 = ({ const Value t286067[] = {get(P15_117183, NM(542), SITE(192868)), TX(4502)}; call(G.has9_6159, undefined, t286067, uint32_t(2)); });
(void)({ const Value t286074 = ({ const Value t286072 = ({ const Value t286070 = ({ const Value t286068 = w_117184; ({ const Value t286069[] = {TX(500), Value(1.4)}; invoke(t286068, NM(1131), SITE(192869), t286069, uint32_t(2)); }); }); ({ const Value t286071[] = {TX(286), Value(0.2)}; invoke(t286070, NM(1131), SITE(192870), t286071, uint32_t(2)); }); }); ({ const Value t286073[] = {Value(x_117185), Value(0.9)}; invoke(t286072, NM(1127), SITE(192871), t286073, uint32_t(2)); }); }); ({ const Value t286075[] = {Value(1.0)}; invoke(t286074, NM(169), SITE(192872), t286075, uint32_t(1)); }); });
Value t0_117187 = get(w_117184, NM(174), SITE(192873));
(void)({ const Value t286084 = ({ const Value t286082 = ({ const Value t286080 = ({ const Value t286078 = ({ const Value t286076 = w_117184; ({ const Value t286077[] = {TX(286), Value(3.0), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.08), Value(0.56)})})})}; invoke(t286076, NM(1131), SITE(192874), t286077, uint32_t(3)); }); }); ({ const Value t286079[] = {TX(500), Value(0.8)}; invoke(t286078, NM(1131), SITE(192875), t286079, uint32_t(2)); }); }); ({ const Value t286081[] = {get(P15_117183, NM(715), SITE(192876)), Value(1.0)}; invoke(t286080, NM(1127), SITE(192877), t286081, uint32_t(2)); }); }); ({ const Value t286083[] = {TX(1261), Value(1.0)}; invoke(t286082, NM(1131), SITE(192878), t286083, uint32_t(2)); }); }); invoke(t286084, NM(101), SITE(192879), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117184, NM(174), SITE(192880)), Value(array()), listed({listed({Value(1.2), TX(742), Value(2.0), Value(0.5)}), listed({add(t0_117187, Value(2.5)), TX(742), Value(2.0), Value(0.5)})}), Value(function(w21547, "at", 1, {w_117184, t0_117187, P15_117183}, 2))});
}
// function 180669
Value w21631(const Call& c) { (void)c;   const Value what_117416 = c.fn->held_()[0];  Value p3_117422 = c[0]; 
return ({ const Value t286804[] = {p3_117422}; call(what_117416, undefined, t286804, uint32_t(1)); });
}
// clutch 181879
Value w21726(const Call& c) { (void)c;     Value c2_117675 = c[0]; 
return f6590(c2_117675, TX(3006));
}
// function 182178
Value w21732(const Call& c) { (void)c;   const Value who3_117681 = c.fn->held_()[0]; const Value when2_117682 = c.fn->held_()[1];  Value l_117683 = c[0]; 
return Value((equal(element(l_117683, 1.0), who3_117681) && equal(element(l_117683, 2.0), when2_117682)));
}
// function 182433
Value w21806(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117878 = c.fn->held_()[0];  Value p2_117883 = c[0]; 
return ({ const Value t287699[] = {p2_117883, made(SHAPE(2924), {t_117878, Value((less(t_117878, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2459, undefined, t287699, uint32_t(2)); });
}
// function 183103
Value w21923(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118173 = c[0]; 
return add(v_118173, get(self, NM(1134), SITE(194611)));
}
// begin 183155
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118201 = c[0]; Value v_118202 = c[1]; 
Value lag_118203 = ({ const Value t288588 = ({ const Value t288587 = get(c2_118201, NM(4403), SITE(194678)); truthy(t288587) ? t288587 : get(c2_118201, NM(4404), SITE(194679)); }); truthy(t288588) ? t288588 : Value(0.0); }); double w_118204 = (({ Value t288590 = ({ const Value t288589 = v_118202; invoke(t288589, NM(2967), SITE(194680), nullptr, uint32_t(0)); }); (num(t288590) - num(get(get(v_118202, NM(806), SITE(194681)), NM(140), SITE(194682)))); }) - num(lag_118203)); Value g_118205 = ({ const Value t288591 = c2_118201; invoke(t288591, NM(4044), SITE(194683), nullptr, uint32_t(0)); }); Value p_118206 = ({ Value t288593; t288593 = ({ const Value t288594 = c2_118201; const Value t288595 = get(t288594, NM(4054), SITE(194684)); if (t288595.none()) goto L288592; call(t288595, t288594, nullptr, uint32_t(0)); }); L288592: t288593; }); Value s2_118207 = ({ const Value t288596 = c2_118201; invoke(t288596, NM(4049), SITE(194685), nullptr, uint32_t(0)); }); double from4_118208 = Jmax(0.0, (-w_118204)); Value a2_118209 = add(get(c2_118201, NM(4026), SITE(194686)), Value(Jmax(0.0, w_118204)));
(void)({ const Value t288599 = ({ const Value t288597 = get(self, NM(4400), SITE(194687)); ({ const Value t288598[] = {get(v_118202, NM(126), SITE(194688))}; invoke(t288597, NM(75), SITE(194689), t288598, uint32_t(1)); }); }); set(s2_118207, NM(1781), t288599, SITE(194690)); t288599; });
if (truthy(get(get(v_118202, NM(806), SITE(194691)), NM(1144), SITE(194692)))) {
{
(void)({ const bool t288600 = true; set(s2_118207, NM(1144), Value(t288600), SITE(194693)); t288600; });
(void)({ const Value t288601 = get(get(v_118202, NM(806), SITE(194696)), NM(1144), SITE(194697)); const Value t288602 = listOf(t288601); ({ const Value t288603 = element(t288602, 0.0); set(s2_118207, NM(4058), t288603, SITE(194694)); t288603; }); ({ const Value t288604 = element(t288602, 1.0); set(s2_118207, NM(4059), t288604, SITE(194695)); t288604; }); t288601; });
}
}
if ((!truthy(get(get(v_118202, NM(806), SITE(194698)), NM(1144), SITE(194699))) && less(Value(from4_118208), get(get(v_118202, NM(806), SITE(194700)), NM(103), SITE(194701)), 3))) {
{
(void)({ const bool t288605 = true; set(v_118202, NM(1135), Value(t288605), SITE(194702)); t288605; });
(void)({ const Value t288606 = null; set(v_118202, NM(1061), t288606, SITE(194703)); t288606; });
return undefined;
}
}
Value mid6_118210 = ({ const bool t288607 = (from4_118208 > 0.02); t288607 ? Value(t288607) : get(get(v_118202, NM(806), SITE(194704)), NM(1144), SITE(194705)); });
(void)({ const Value t288608 = get(g_118205, NM(870), SITE(194706)); ({ const Value t288609[] = {(truthy(mid6_118210) ? Value(0.0) : get(v_118202, NM(739), SITE(194707))), a2_118209}; invoke(t288608, NM(4051), SITE(194708), t288609, uint32_t(2)); }); });
if (truthy(mid6_118210)) {
(void)({ const Value t288610 = get(g_118205, NM(870), SITE(194709)); ({ const Value t288611[] = {get(v_118202, NM(739), SITE(194710)), add(a2_118209, Value(0.03))}; invoke(t288610, NM(4052), SITE(194711), t288611, uint32_t(2)); }); });
}
if (truthy(get(get(v_118202, NM(171), SITE(194712)), NM(1499), SITE(194713)))) {
{
Value f3_118212 = ({ const Value t288612 = c2_118201; invoke(t288612, NM(4045), SITE(194714), nullptr, uint32_t(0)); });
(void)({ const Value t288613 = TX(14430); set(f3_118212, NM(199), t288613, SITE(194715)); t288613; });
(void)({ Value t288615 = get(f3_118212, NM(4046), SITE(194718)); ({ const double t288614 = ((5200.0 * (1.0 - num(get(get(v_118202, NM(171), SITE(194716)), NM(1499), SITE(194717))))) + 700.0); set(t288615, NM(114), Value(t288614), SITE(194719)); t288614; }); });
(void)({ const double t288616 = 0.5; set(get(f3_118212, NM(1253), SITE(194720)), NM(114), Value(t288616), SITE(194721)); t288616; });
(void)({ const Value t288617 = s2_118207; ({ const Value t288618[] = {f3_118212}; invoke(t288617, NM(4036), SITE(194722), t288618, uint32_t(1)); }); });
(void)({ const Value t288619 = f3_118212; ({ const Value t288620[] = {g_118205}; invoke(t288619, NM(4036), SITE(194723), t288620, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288621 = s2_118207; ({ const Value t288622[] = {g_118205}; invoke(t288621, NM(4036), SITE(194724), t288622, uint32_t(1)); }); });
}
Value to2_118211 = ({ const Value t288623 = self; ({ const Value t288624[] = {c2_118201}; invoke(t288623, NM(143), SITE(194725), t288624, uint32_t(1)); }); });
if (truthy(p_118206)) {
{
(void)({ Value t288626 = get(p_118206, NM(971), SITE(194727)); ({ const Value t288625 = get(v_118202, NM(81), SITE(194726)); set(t288626, NM(114), t288625, SITE(194728)); t288625; }); });
(void)({ const Value t288627 = g_118205; ({ const Value t288628[] = {p_118206}; invoke(t288627, NM(4036), SITE(194729), t288628, uint32_t(1)); }); });
}
}
(void)({ const Value t288630 = ({ const Value t288629 = p_118206; truthy(t288629) ? t288629 : g_118205; }); ({ const Value t288631[] = {get(to2_118211, NM(628), SITE(194730))}; invoke(t288630, NM(4036), SITE(194731), t288631, uint32_t(1)); }); });
if (truthy(get(to2_118211, NM(754), SITE(194732)))) {
(void)({ const Value t288632 = g_118205; ({ const Value t288633[] = {get(to2_118211, NM(754), SITE(194733))}; invoke(t288632, NM(4036), SITE(194734), t288633, uint32_t(1)); }); });
}
(void)({ const Value t288634 = Value(function(w21930, "", 0, {v_118202, s2_118207, g_118205, p_118206}, 2)); set(s2_118207, NM(4056), t288634, SITE(194735)); t288634; });
(void)({ const Value t288635 = s2_118207; ({ const Value t288636[] = {a2_118209, Value(from4_118208)}; invoke(t288635, NM(1139), SITE(194736), t288636, uint32_t(2)); }); });
(void)({ const Value t288637 = global(NM(50), SITE(194737)); ({ const Value t288638[] = {v_118202, made(SHAPE(3008), {s2_118207, g_118205, a2_118209, Value(from4_118208), c2_118201})}; invoke(t288637, NM(55), SITE(194738), t288638, uint32_t(2)); }); });
return undefined;
}
// function 183766
Value w22020(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_118401 = c.fn->held_()[0]; const Value car3_118408 = c.fn->held_()[1];  Value p2_118462 = c[0]; 
Value q2_118463 = get(G22_118401, NM(158), SITE(195902));
if (equal(get(self, NM(673), SITE(195903)), TX(2385))) {
{
if ((!truthy(get(car3_118408, NM(362), SITE(195904))) && !truthy(get(car3_118408, NM(557), SITE(195905))))) {
(void)({ const Value t289794 = p2_118462; ({ const Value t289795[] = {listed({listed({({ const Value t289796[] = {get(q2_118463, NM(7), SITE(195906)), get(get(G22_118401, NM(149), SITE(195907)), NM(7), SITE(195908)), Value(0.42)}; call(G.mix28_6319, undefined, t289796, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t289797[] = {get(q2_118463, NM(7), SITE(195909)), get(get(G22_118401, NM(149), SITE(195910)), NM(7), SITE(195911)), Value(0.37)}; call(G.mix28_6319, undefined, t289797, uint32_t(3)); }), Value(0.012)})}), TX(652), Value(0.02)}; invoke(t289794, NM(570), SITE(195912), t289795, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t289798(listed({Value((-1.0)), Value(1.0)})); t289798.next();) { Value d2_118464 = t289798.now();
(void)({ const Value t289799 = p2_118462; ({ const Value t289800[] = {listed({listed({get(q2_118463, NM(7), SITE(195913)), Value((num(get(q2_118463, NM(8), SITE(195914))) * 0.95))}), listed({Value((num(({ Value t289801 = get(q2_118463, NM(7), SITE(195915)); add(t289801, Value((num(d2_118464) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(12076), Value(0.024)}; invoke(t289799, NM(570), SITE(195916), t289800, uint32_t(3)); }); });
}
(void)({ const Value t289802 = p2_118462; ({ const Value t289803[] = {listed({listed({Value((num(get(q2_118463, NM(7), SITE(195917))) - 0.22)), Value(0.015)}), listed({add(get(q2_118463, NM(7), SITE(195918)), Value(0.18)), Value(0.015)})}), TX(12076), Value(0.026)}; invoke(t289802, NM(570), SITE(195919), t289803, uint32_t(3)); }); });
return undefined;
}
// function 183924
Value w22042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118546 = c.fn->held_()[0];  Value p3_118564 = c[0]; 
return ({ const Value t290003[] = {p3_118564, made(SHAPE(3028), {t_118546, Value((Jmod(num(t_118546), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2455, undefined, t290003, uint32_t(2)); });
}
// function 184025
Value w22071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_118604 = c.fn->held_()[0];  Value r4_118605 = c[0]; 
return glue({TX(17328), r4_118605, TX(2980), Value(equal(r4_118605, now4_118604)), TX(14229), (truthy(({ const Value t290176 = get(self, NM(1184), SITE(196304)); !truthy(t290176) ? t290176 : Value(!equal(r4_118605, get(self, NM(1184), SITE(196305)))); })) ? TX(2957) : TX(2)), TX(17329), element(G.ROOM15_6324, r4_118605), TX(5097), element(G.SHORT6_6325, r4_118605), TX(5149)});
}
// function 184470
Value w22153(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_118816 = c.fn->held_()[0];  Value p2_118819 = c[0]; 
return ({ const Value t290602[] = {p2_118819, h4_118816}; call(G.lid5_6368, undefined, t290602, uint32_t(2)); });
}
// frame 184831
Value w22203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118928 = c[0]; 
if (truthy(({ const Value t290997 = ({ const bool t290992 = !truthy(get(self, NM(220), SITE(196996))); t290992 ? Value(t290992) : get(global(NM(5), SITE(196997)), NM(1158), SITE(196998)); }); truthy(t290997) ? t290997 : ({ Value t290994; t290994 = ({ const Value t290995 = get(self, NM(3851), SITE(196999)); const Value t290996 = get(t290995, NM(3152), SITE(197000)); if (t290996.none()) goto L290993; call(t290996, t290995, nullptr, uint32_t(0)); }); L290993: t290994; }); }))) {
return undefined;
}
Value w_118929 = ({ const Value t290999 = add(({ const Value t290998 = get(self, NM(1069), SITE(197001)); truthy(t290998) ? t290998 : Value(0.0); }), dt_118928); set(self, NM(1069), t290999, SITE(197002)); t290999; });
if (less(w_118929, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t291000 = 0.0; set(self, NM(1069), Value(t291000), SITE(197003)); t291000; });
(void)({ const Value t291001 = get(self, NM(767), SITE(197004)); ({ const Value t291002[] = {w_118929}; invoke(t291001, NM(681), SITE(197005), t291002, uint32_t(1)); }); });
if (truthy(({ const Value t291003 = get(self, NM(220), SITE(197006)); !truthy(t291003) ? t291003 : get(get(self, NM(767), SITE(197007)), NM(617), SITE(197008)); }))) {
(void)({ const Value t291004 = get(self, NM(767), SITE(197009)); invoke(t291004, NM(451), SITE(197010), nullptr, uint32_t(0)); });
}
return undefined;
}
// line7 184862
Value w22207(const Call& c) { (void)c;     Value s2_118936 = c[0]; Value l_118937 = c[1]; 
return ({ const Value t291014 = listed({get(s2_118936, NM(492), SITE(197017)), get(l_118937, NM(8), SITE(197018)), get(l_118937, NM(4), SITE(197019)), ({ const Value t291012 = get(l_118937, NM(174), SITE(197020)); ({ const Value t291013[] = {Value(0.0), Value(24.0)}; invoke(t291012, NM(74), SITE(197021), t291013, uint32_t(2)); }); })}); ({ const Value t291015[] = {TX(254)}; invoke(t291014, NM(17), SITE(197022), t291015, uint32_t(1)); }); });
}
// function 186300
Value w22377(const Call& c) { Globals& G = *now_; (void)c;   Box* i_119754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_119756 = num(c.fn->held_()[1]); const double b_119757 = num(c.fn->held_()[2]);  Value v_119760 = c[0]; 
Value e_119761 = ({ double t293156 = (1.1 + (num(v_119760) * 6.9)); add(Value(t293156), ({ const Value t293155[] = {Value(2.0), i_119754->v}; call(G.hash_268, undefined, t293155, uint32_t(2)); })); });
return listed({Value((a2_119756 + (std::cos(num(e_119761)) * ({ double t293158 = (0.088 + (0.008 * num(({ const Value t293157[] = {Value(3.0), i_119754->v}; call(G.hash_268, undefined, t293157, uint32_t(2)); })))); (t293158 - (0.01 * num(v_119760))); })))), Value(({ double t293161 = (b_119757 + (std::sin(num(e_119761)) * ({ double t293160 = (0.078 + (0.01 * num(({ const Value t293159[] = {Value(4.0), i_119754->v}; call(G.hash_268, undefined, t293159, uint32_t(2)); })))); (t293160 - (0.007 * num(v_119760))); }))); (t293161 + (0.008 * (num(v_119760) - 0.5))); }))});
}
// function 186550
Value w22428(const Call& c) { (void)c;     Value k_119954 = c[0]; 
return listed({k_119954, listed({TX(17716), TX(2715)})});
}
// burst 187281
Value w22522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120312 = c[0]; Value u_120313 = c[1]; const Value t294519 = listOf(c[2]); Value at19_120314 = element(t294519, 0.0); Value a2_120315 = element(t294519, 1.0); Value b_120316 = element(t294519, 2.0); Value r4_120317 = element(t294519, 3.0); Value col_120318 = element(t294519, 4.0); 
double n3_120319 = 38.0; Value c2_120320 = glue({TX(470), col_120318, TX(22)});
if (less(u_120313, Value(0.5), 0)) {
(void)({ const Value t294520 = p_120312; ({ const Value t294521[] = {a2_120315, b_120316, Value(({ double t294522 = (num(r4_120317) * 0.7); (t294522 * num(add(Value(0.4), u_120313))); })), col_120318, Value((0.5 * (1.0 - (num(u_120313) / 0.5))))}; invoke(t294520, NM(524), SITE(199548), t294521, uint32_t(5)); }); });
}
{ double i_120321 = 0.0;
for (; (i_120321 < n3_120319); (i_120321 = (i_120321 + 1.0))) {
{
double e_120322 = ({ double t294526 = ({ double t294524 = (i_120321 / n3_120319); (t294524 * num(G.TAU86_6497)); }); (t294526 + (num(({ const Value t294525[] = {Value(double(i32((num(at19_120314) * 10.0)) | i32(0.0))), Value(i_120321)}; call(G.hash_268, undefined, t294525, uint32_t(2)); })) * 0.2)); }); double v_120323 = (num(r4_120317) * (0.62 + (0.42 * num(({ const Value t294527[] = {Value(51.0), Value(i_120321), Value(double(i32((num(at19_120314) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294527, uint32_t(3)); }))))); double life_120324 = (1.35 + (0.7 * num(({ const Value t294528[] = {Value(52.0), Value(i_120321)}; call(G.hash_268, undefined, t294528, uint32_t(2)); })))); double q2_120325 = (num(u_120313) / life_120324);
if ((q2_120325 >= 1.0)) {
continue;
}

(void)({ const Value t294529 = p_120312; ({ const Value t294530[] = {Value(Jpow((1.0 - q2_120325), 0.8)), Value(function(w22524, "", 1, {u_120313, c2_120320, a2_120315, Value(e_120322), Value(v_120323), b_120316}, 2))}; invoke(t294529, NM(1191), SITE(199549), t294530, uint32_t(2)); }); });
}
} }
return undefined;
}
// live 187757
Value w22585(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120601 = c.fn->held_()[0];  Value p_120602 = c[0]; Value t_120603 = c[1]; 
(void)({ const Value t295192[] = {p_120602, get(q2_120601, NM(2960), SITE(199858)), Value(7.7), Value((-1.0))}; call(G.auto_6534, undefined, t295192, uint32_t(4)); });
(void)({ const Value t295193[] = {p_120602, Value(4.6), TX(3154), made(SHAPE(3084), {t_120603, TX(1121), TX(1074), TX(1941)})}; call(G.man2_6530, undefined, t295193, uint32_t(4)); });
Value u_120604 = ({ const Value t295194[] = {t_120603, Value(3.2), Value(4.2)}; call(G.st5_6477, undefined, t295194, uint32_t(3)); });
(void)({ const Value t295195[] = {p_120602, Value(5.75), TX(3642), made(SHAPE(3085), {t_120603, Value((-1.0)), Value(0.0), TX(500), Value(0.0), made(SHAPE(1708), {(truthy(u_120604) ? listed({({ const Value t295196[] = {Value(0.12), Value(0.4), u_120604}; call(G.mix37_6522, undefined, t295196, uint32_t(3)); }), ({ const Value t295197[] = {Value((-0.2)), Value((-0.12)), u_120604}; call(G.mix37_6522, undefined, t295197, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t295198[] = {t_120603}; call(G.sin10_6525, undefined, t295198, uint32_t(1)); })))))})), (less(t_120603, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_120604)))), Value((0.05 * num(({ const Value t295199[] = {Value((num(t_120603) * 2.1))}; call(G.sin10_6525, undefined, t295199, uint32_t(1)); }))))})})}; call(G.man2_6530, undefined, t295195, uint32_t(4)); });
if (less(t_120603, Value(3.2), 0)) {
(void)({ const Value t295200[] = {p_120602, Value(5.46), Value(1.16), TX(4382)}; call(G.cup3_6540, undefined, t295200, uint32_t(4)); });
} else {
(void)({ const Value t295201 = p_120602; ({ const Value t295202[] = {Value((5.75 - num(({ const Value t295203[] = {Value(0.14), Value(0.47), u_120604}; call(G.mix37_6522, undefined, t295203, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_120604)))), Value(function(w22586, "", 1, {}, 2)), Value(0.12)}; invoke(t295201, NM(664), SITE(199859), t295202, uint32_t(4)); }); });
}
(void)({ const Value t295204[] = {p_120602, t_120603, Value(4.9), Value(1.26)}; call(G.steam3_6538, undefined, t295204, uint32_t(4)); });
return undefined;
}
// kid 188292
Value w22678(const Call& c) { (void)c;     Value q2_120836 = c[0]; 
return made(SHAPE(3107), {Value(8.6), Value(9.0), listed({TX(11738), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1438), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4241), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4726), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11918), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22679, "live", 2, {}, 2)), Value(function(w22686, "over", 1, {}, 2))});
}
// function 188438
Value w22703(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120901 = c[0]; 
return ({ const Value t296015[] = {p3_120901, Value(object())}; call(G.gearbox_2426, undefined, t296015, uint32_t(2)); });
}
// function 188441
Value w22704(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120898 = c.fn->held_()[0];  Value x_120902 = c[0]; Value k_120903 = c[1]; 
return ({ double t296019 = (num(k_120903) * 0.84); f1061(x_120902, TX(1431), Value(0.0), Value(0.0), Value(t296019), made(SHAPE(3112), {t_120898, Value((-1.0)), Value(function(w22705, "tint", 1, {}, 2)), Value(3.0), Value(({ double t296018 = (0.5 * num(({ const Value t296016[] = {t_120898, Value(2.2), Value(3.0)}; call(G.st5_6477, undefined, t296016, uint32_t(3)); }))); (t296018 * (1.0 - num(({ const Value t296017[] = {t_120898, Value(5.0), Value(6.0)}; call(G.st5_6477, undefined, t296017, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 188525
Value w22719(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120936 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120937 = c[0]; 
return ({ const Value t296140[] = {p3_120937, Value((0.18 + (0.034 * num(i_120936->v))))}; call(G.spanner_2439, undefined, t296140, uint32_t(2)); });
}
// eleven 188656
Value f22741(Value p2_120997, double W9_120985, double H7_120986) { Globals& G = *now_; 
return ({ const Value t296309[] = {p2_120997, Value(W9_120985), Value(H7_120986), Value(11.0), Value(function(w22742, "", 1, {Value(H7_120986)}, 2))}; call(G.page3_6553, undefined, t296309, uint32_t(5)); });
}
Value w22741(const Call& c) { (void)c; const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]); return Value(f22741(c[0], W9_120985, H7_120986)); }
// under11 189337
Value w22823(const Call& c) { Globals& G = *now_; (void)c;     Value p_121316 = c[0]; Value q2_121317 = c[1]; Value i_121318 = c[2]; 
Value c2_121319 = ({ const Value t296979[] = {q2_121317, made(SHAPE(1220), {i_121318}), get(p_121316, NM(152), SITE(200673))}; call(G.sheeted_6555, undefined, t296979, uint32_t(3)); });
(void)({ const Value t296980 = p_121316; ({ const Value t296981[] = {Value(0.0), Value((num(({ const Value t296982[] = {made(SHAPE(1220), {i_121318})}; call(G.long3_6532, undefined, t296982, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t296980, NM(239), SITE(200674), t296981, uint32_t(4)); }); });
(void)({ const Value t296983 = get(p_121316, NM(7), SITE(200675)); invoke(t296983, NM(35), SITE(200676), nullptr, uint32_t(0)); });
(void)({ const Value t296984 = get(p_121316, NM(7), SITE(200677)); ({ const Value t296985[] = {Value((1.0 / num(get(p_121316, NM(152), SITE(200678))))), Value(((-1.0) / num(get(p_121316, NM(152), SITE(200679)))))}; invoke(t296984, NM(188), SITE(200680), t296985, uint32_t(2)); }); });
(void)({ const Value t296986 = get(p_121316, NM(7), SITE(200681)); ({ const Value t296987[] = {c2_121319, Value(((-num(get(c2_121319, NM(29), SITE(200682)))) / 2.0)), Value(({ double t296988 = (-num(get(c2_121319, NM(42), SITE(200683)))); (t296988 + (0.06 * num(get(p_121316, NM(152), SITE(200684))))); }))}; invoke(t296986, NM(47), SITE(200685), t296987, uint32_t(3)); }); });
(void)({ const Value t296989 = get(p_121316, NM(7), SITE(200686)); invoke(t296989, NM(40), SITE(200687), nullptr, uint32_t(0)); });
return undefined;
}
// live 189518
Value w22854(const Call& c) { Globals& G = *now_; (void)c;     Value p_121397 = c[0]; Value t_121398 = c[1]; Value q2_121399 = c[2]; 
if (equal(get(q2_121399, NM(1128), SITE(200803)), TX(1109))) {
(void)({ const Value t297202[] = {p_121397, Value(0.56), Value(0.03), TX(4382), Value(0.9)}; call(G.MUG_6636, undefined, t297202, uint32_t(5)); });
}
if (equal(get(q2_121399, NM(1128), SITE(200804)), TX(272))) {
{
(void)({ const Value t297203 = p_121397; ({ const Value t297204[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18153), G.INK22_6575, Value(0.003), Value(0.001)}; invoke(t297203, NM(61), SITE(200805), t297204, uint32_t(8)); }); });
(void)({ const Value t297205 = p_121397; ({ const Value t297206[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297205, NM(61), SITE(200806), t297206, uint32_t(6)); }); });
}
}
return undefined;
}
// live 189942
Value w22931(const Call& c) { Globals& G = *now_; (void)c;     Value p_121564 = c[0]; Value t_121565 = c[1]; Value q3_121566 = c[2]; 
(void)({ const Value t297800[] = {p_121564, G.BERTS_6615, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14929), made(SHAPE(3096), {t_121565, TX(1076), made(SHAPE(3155), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t297801[] = {Value((num(t_121565) * 6.0))}; call(G.sin12_6578, undefined, t297801, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t297802[] = {Value((num(t_121565) * 6.0))}; call(G.cos11_6579, undefined, t297802, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2650), ({ Obj* t297803 = object(2); t297803->put(NM(174), t_121565); copyInto(t297803, (truthy(({ const Value t297804 = q3_121566; ({ const Value t297805[] = {TX(2650), t_121565}; invoke(t297804, NM(2503), SITE(201048), t297805, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : made(SHAPE(1926), {TX(1463), TX(1074)}))); Value{t297803}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t297800, uint32_t(6)); });
return undefined;
}
// helmet2 190411
Value w22999(const Call& c) { (void)c;     Value p_121759 = c[0]; Value a2_121760 = c[1]; Value b_121761 = c[2]; Value s2_121762 = c[3]; Value t_121763 = c[4]; Value wet7_121764 = c[5]; 
return ({ const Value t298380 = p_121759; ({ const Value t298381[] = {a2_121760, b_121761, Value(function(w23000, "", 1, {wet7_121764, t_121763}, 2)), Value(0.0), s2_121762}; invoke(t298380, NM(664), SITE(201308), t298381, uint32_t(5)); }); });
}
// live 190453
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p_121799 = c[0]; Value t_121800 = c[1]; Value q3_121801 = c[2]; 
double y_121802 = (num(get(q3_121801, NM(542), SITE(201333))) * 0.36); double g_121803 = (equal(get(q3_121801, NM(1128), SITE(201334)), TX(13892)) ? (num(({ const Value t298440[] = {q3_121801, t_121800}; call(G.now3_6625, undefined, t298440, uint32_t(2)); })) - 1.0) : (Jmod(num(t_121800), 11.0) - 4.0)); bool turn8_121804 = (equal(get(q3_121801, NM(1128), SITE(201335)), TX(14994)) && less(({ const Value t298441[] = {q3_121801, t_121800}; call(G.now3_6625, undefined, t298441, uint32_t(2)); }), Value(0.5), 1));
if (((g_121803 > 0.0) && (g_121803 < 1.2))) {
(void)({ const Value t298442 = p_121799; ({ const Value t298443[] = {({ const Value t298444[] = {Value((-1.0)), Value(3.2), Value((g_121803 / 1.2))}; call(G.mix38_6577, undefined, t298444, uint32_t(3)); }), Value((y_121802 - 0.2)), Value(function(w23012, "", 1, {t_121800}, 2)), Value(0.0), Value(1.0)}; invoke(t298442, NM(664), SITE(201336), t298443, uint32_t(5)); }); });
}
(void)({ Value t298448 = ({ const Value t298445[] = {q3_121801, Value(1.25)}; call(G.pit2_6623, undefined, t298445, uint32_t(2)); }); f6771(p_121799, TX(2651), (turn8_121804 ? 0.8 : 0.62), t298448, 1.25, made(SHAPE(3178), {t_121800, TX(4997), Value((turn8_121804 ? (-1.0) : 1.0)), (turn8_121804 ? TX(4835) : TX(2)), Value((turn8_121804 ? 1.2 : 0.0)), ({ const Value t298446 = q3_121801; ({ const Value t298447[] = {TX(2651), t_121800}; invoke(t298446, NM(2503), SITE(201337), t298447, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t298449 = p_121799; ({ const Value t298450[] = {Value(0.0), Value(0.0), Value(function(w23013, "", 1, {}, 2))}; invoke(t298449, NM(664), SITE(201338), t298450, uint32_t(3)); }); });
return undefined;
}
// bikedown 190712
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121982 = c[0]; 
return ({ const Value t298918[] = {Value(1.9), Value(0.1), Value(function(w23069, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4713), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-21.0)), Value(0.5)})}), Value(function(w23071, "live", 3, {}, 2)), Value(function(w23073, "over", 2, {}, 2))})}; call(G.FLAT3_6618, undefined, t298918, uint32_t(4)); });
}
// look7 192960
Value f23478(Value c2_123151) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123151, NM(495), SITE(204140)), ({ const Value t302251[] = {c2_123151}; call(G.coatOf2_5799, undefined, t302251, uint32_t(1)); })});
}
// box11 193137
Value w23567(const Call& c) { (void)c;   const Value on14_123350 = c.fn->held_()[0];  Value x_123354 = c[0]; const Value t302890 = listOf(c[1]); Value y_123355 = element(t302890, 0.0); Value hh_123356 = element(t302890, 1.0); Value id_123357 = c[2]; Value t_123358 = c[3]; 
return glue({TX(2999), x_123354, TX(2987), y_123355, TX(19065), hh_123356, TX(19066), (truthy(({ const Value t302898 = on14_123350; ({ const Value t302899[] = {id_123357}; invoke(t302898, NM(443), SITE(204749), t302899, uint32_t(1)); }); })) ? TX(2612) : (truthy(({ const Value t302897 = ({ const Value t302893 = ({ const Value t302891 = on14_123350; ({ const Value t302892[] = {TX(2686)}; invoke(t302891, NM(443), SITE(204747), t302892, uint32_t(1)); }); }); !truthy(t302893) ? t302893 : Value(equal(id_123357, TX(74))); }); truthy(t302897) ? t302897 : ({ const Value t302896 = ({ const Value t302894 = on14_123350; ({ const Value t302895[] = {TX(6148)}; invoke(t302894, NM(443), SITE(204748), t302895, uint32_t(1)); }); }); !truthy(t302896) ? t302896 : Value(equal(id_123357, TX(2583))); }); })) ? TX(3560) : TX(2))), TX(3001), (truthy(t_123358) ? glue({TX(19067), add(x_123354, Value(15.0)), TX(2987), add(add(y_123355, Value((num(hh_123356) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t302900 = on14_123350; ({ const Value t302901[] = {id_123357}; invoke(t302900, NM(443), SITE(204750), t302901, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), t_123358, TX(19068)}) : TX(2))});
}
// boxNow 194407
Value w23729(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(1221), SITE(205969)), TX(52)) ? ({ const Value t304136 = get(G.S43_6763, NM(2572), SITE(205964)); truthy(t304136) ? t304136 : Value(Jmax(1.0, num(get(get(G.S43_6763, NM(2537), SITE(205965)), NM(476), SITE(205966))))); }) : get(get(G.S43_6763, NM(2537), SITE(205967)), NM(476), SITE(205968)));
}
// flatWay 195283
Value w23863(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(206596)), Value(520.0), 2));
}
// feet3 195482
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     Value t305397 = c[0]; if (t305397.undef()) t305397 = ({ const Value t305398 = G.store4_5146; ({ const Value t305399[] = {TX(31), Value(object())}; invoke(t305398, NM(75), SITE(207107), t305399, uint32_t(2)); }); }); Value c2_123932 = t305397; 
return ({ const Value t305400 = get(c2_123932, NM(2612), SITE(207108)); truthy(t305400) ? t305400 : Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// road 195556
Value w23981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305478 = ({ const Value t305476 = global(NM(50), SITE(207153)); ({ const Value t305477[] = {G.TOUR_5544}; invoke(t305476, NM(112), SITE(207154), t305477, uint32_t(1)); }); }); ({ const Value t305479[] = {Value(function(w23982, "", 1, {}, 2))}; invoke(t305478, NM(597), SITE(207155), t305479, uint32_t(1)); }); });
}
// lit 196663
Value w24165(const Call& c) { Globals& G = *now_; (void)c;     Value l_124149 = c[0]; 
if (equal(G.sheet9_6988, TX(19376))) {
(void)({ const Value t306510 = ({ const Value t306508 = G.shEl_6990; ({ const Value t306509[] = {TX(19786)}; invoke(t306508, NM(2579), SITE(208012), t306509, uint32_t(1)); }); }); ({ const Value t306511[] = {Value(function(w24166, "", 1, {l_124149}, 2))}; invoke(t306510, NM(21), SITE(208013), t306511, uint32_t(1)); }); });
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w110, "traffic.js:151 function"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f539, "germanyview.js:105 dyke"},
{(const void*)w668, "road.js:10 function"},
{(const void*)w875, "roadcars.js:153 function"},
{(const void*)w1091, "fauna.js:196 function"},
{(const void*)f1130, "wildkin.js:79 face3"},
{(const void*)f1149, "roadbeasts.js:72 bird"}, {(const void*)w1149, "roadbeasts.js:72 bird"},
{(const void*)w1203, "stationroom.js:106 function"},
{(const void*)w1444, "stationlocal.js:125 function"},
{(const void*)w1463, "stationlocal.js:133 function"},
{(const void*)g1482, "stationlocal.js:144 function"}, {(const void*)w1482, "stationlocal.js:144 function"},
{(const void*)g1498, "stationlocal.js:158 function"}, {(const void*)w1498, "stationlocal.js:158 function"},
{(const void*)w1586, "stationwild.js:39 function"},
{(const void*)w1717, "stationrest.js:63 function"},
{(const void*)w1739, "stationrest.js:71 function"},
{(const void*)g1743, "stationrest.js:73 function"}, {(const void*)w1743, "stationrest.js:73 function"},
{(const void*)g1749, "stationrest.js:75 function"}, {(const void*)w1749, "stationrest.js:75 function"},
{(const void*)f1754, "stationmoonrest.js:13 R6"},
{(const void*)w1828, "stationmoon.js:16 function"},
{(const void*)w1895, "stationway.js:22 function"},
{(const void*)w1898, "stationway.js:28 function"},
{(const void*)w2144, "roadpaint.js:50 function"},
{(const void*)w2407, "roadview.js:571 function"},
{(const void*)w2613, "roadview.js:232 function"},
{(const void*)f2647, "roadview.js:330 standing5"},
{(const void*)w2680, "roadview.js:836 function"},
{(const void*)f2808, "nevadaview.js:320 r4"},
{(const void*)w2844, "nevadaland.js:66 function"},
{(const void*)w2848, "nevadaland.js:68 function"},
{(const void*)w2901, "nevadaland.js:173 function"},
{(const void*)w2904, "nevadaland.js:180 function"},
{(const void*)f2934, "nevadacity.js:130 glitterFronts"}, {(const void*)w2934, "nevadacity.js:130 glitterFronts"},
{(const void*)f2941, "nevadacity.js:141 digger"},
{(const void*)f2987, "africalittles.js:20 tint4"}, {(const void*)w2987, "africalittles.js:20 tint4"},
{(const void*)f3025, "africaview.js:132 heaven2"}, {(const void*)w3025, "africaview.js:132 heaven2"},
{(const void*)f3115, "asiaview.js:173 r4"},
{(const void*)f3117, "asiaview.js:177 r4"},
{(const void*)f3244, "africaplaces.js:108 r4"}, {(const void*)w3244, "africaplaces.js:108 r4"},
{(const void*)f3252, "africaplaces.js:115 fronts9"}, {(const void*)w3252, "africaplaces.js:115 fronts9"},
{(const void*)w3398, "moonstamp.js:42 lay2"},
{(const void*)w3404, "moontown.js:142 fig"},
{(const void*)w3416, "mooncity.js:28 function"},
{(const void*)f3426, "mooncity.js:42 floor6"},
{(const void*)w3428, "mooncity.js:42 function"},
{(const void*)w3600, "mooncity.js:247 span"},
{(const void*)w3691, "moonrest.js:40 function"},
{(const void*)w3762, "japankit.js:154 function"},
{(const void*)w3790, "japantokyo.js:15 function"},
{(const void*)w3941, "japansights.js:20 function"},
{(const void*)f4124, "earth.js:64 patch3"},
{(const void*)w4205, "gorge.js:16 tri2"},
{(const void*)w4238, "gorge.js:82 function"},
{(const void*)w4248, "stand.js:13 function"},
{(const void*)f4333, "roofs.js:128 roof5"},
{(const void*)f4443, "sites.js:294 bush2"},
{(const void*)w4592, "form3.js:69 function"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4634, "form3.js:152 function"},
{(const void*)f4649, "form3.js:159 P32"},
{(const void*)w4661, "form3.js:127 function"},
{(const void*)w4685, "form3.js:139 function"},
{(const void*)f4695, "form3.js:174 b1"},
{(const void*)w4723, "houses.js:13 function"},
{(const void*)f4814, "cast.js:52 box11"},
{(const void*)w4970, "cliffs.js:17 function"},
{(const void*)w5083, "solid.js:27 shape10"},
{(const void*)f5087, "solid.js:39 X"},
{(const void*)w5137, "solid.js:73 f3"},
{(const void*)f5224, "solid.js:141 m4"}, {(const void*)w5224, "solid.js:141 m4"},
{(const void*)f5277, "rows.js:6 rowsOf"},
{(const void*)w5375, "crash.js:132 function"},
{(const void*)w5424, "rival.js:13 function"},
{(const void*)w5474, "board.js:27 function"},
{(const void*)w5485, "board.js:57 function"},
{(const void*)w5487, "board.js:61 function"},
{(const void*)w5623, "builder.js:41 function"},
{(const void*)f5701, "story.js:587 away3"}, {(const void*)w5701, "story.js:587 away3"},
{(const void*)f5780, "career.js:285 entrants"},
{(const void*)f5813, "career.js:377 slow5"},
{(const void*)w5903, "career.js:752 function"},
{(const void*)w5928, "career.js:846 function"},
{(const void*)w5980, "career.js:930 function"},
{(const void*)f6110, "shopunder.js:11 lying3"},
{(const void*)w6164, "shopollie.js:66 function"},
{(const void*)w6285, "shophome.js:55 function"},
{(const void*)w6295, "shophome.js:58 function"},
{(const void*)w6323, "shophome.js:71 function"},
{(const void*)f6411, "shopshed.js:197 stops"}, {(const void*)w6411, "shopshed.js:197 stops"},
{(const void*)w6436, "shopshed.js:224 at"},
{(const void*)w6458, "shopshed.js:251 view"},
{(const void*)w6469, "shopshed.js:259 at"},
{(const void*)w6533, "shoppaint.js:36 function"},
{(const void*)w6617, "shopacts.js:111 at"},
{(const void*)w6638, "shopacts.js:162 function"},
{(const void*)w6673, "shopdeal.js:26 function"},
{(const void*)f6720, "shopbig.js:22 home"}, {(const void*)w6720, "shopbig.js:22 home"},
{(const void*)w6911, "main.js:797 function"},
{(const void*)g6923, "main.js:822 begin3"}, {(const void*)w6923, "main.js:822 begin3"},
{(const void*)w6957, "tune.js:18 dynoGrid"},
{(const void*)w7043, "draw.js:220 function"},
{(const void*)f7161, "dials2.js:16 pick7"},
{(const void*)w7253, "dials2.js:258 back"},
{(const void*)w7277, "dials2.js:321 back"},
{(const void*)w7282, "dials2.js:332 max"},
{(const void*)w7322, "dials2.js:417 max"},
{(const void*)w7332, "dials2.js:438 function"},
{(const void*)w7354, "dials.js:26 oil"},
{(const void*)f7373, "dials.js:68 has10"},
{(const void*)w7380, "dials.js:80 rect"},
{(const void*)w7512, "dials.js:335 back"},
{(const void*)w7637, "dials.js:550 function"},
{(const void*)w7640, "dials.js:561 ink"},
{(const void*)w7743, "clocks.js:227 function"},
{(const void*)w7853, "ready.js:17 say"},
{(const void*)w7888, "roadshape.js:20 oursAt"},
{(const void*)w7957, "paint.js:79 function"},
{(const void*)w7967, "paint.js:85 function"},
{(const void*)w7996, "loads.js:23 function"},
{(const void*)w8036, "threewheel.js:21 function"},
{(const void*)w8205, "traffic.js:280 nose"},
{(const void*)w8212, "traffic.js:288 face"},
{(const void*)w8287, "traffic.js:430 back"},
{(const void*)w8312, "traffic.js:470 function"},
{(const void*)w8348, "traffic.js:535 leg"},
{(const void*)w8449, "eight.js:3 n2"},
{(const void*)f8493, "eight.js:379 q2"},
{(const void*)w8559, "bones.js:20 ARM"},
{(const void*)w8617, "carvents.js:37 function"},
{(const void*)w8660, "carart.js:1482 function"},
{(const void*)w8707, "young.js:13 function"},
{(const void*)w8737, "young.js:200 fit"},
{(const void*)w8847, "street.js:6 ell"},
{(const void*)w8904, "street.js:485 function"},
{(const void*)w9160, "hoods.js:57 draw"},
{(const void*)w9194, "hoods.js:99 draw"},
{(const void*)w9261, "room.js:69 sink"},
{(const void*)w9348, "blades.js:9 one3"},
{(const void*)w9443, "townside.js:17 function"},
{(const void*)f9482, "townside.js:61 fill"},
{(const void*)w9555, "water.js:41 pick"},
{(const void*)w9651, "germanchurches.js:23 function"},
{(const void*)f9665, "germanchurches.js:62 age2"},
{(const void*)f9690, "germanydom.js:44 q2"}, {(const void*)w9690, "germanydom.js:44 q2"},
{(const void*)w9693, "germanydom.js:46 sure"},
{(const void*)f9710, "germanydom.js:67 zu"},
{(const void*)w9728, "pumproofs.js:12 german"},
{(const void*)w9764, "pumproofs.js:40 function"},
{(const void*)w9848, "alpsview.js:39 farm"},
{(const void*)w9901, "alpsview.js:107 land_"},
{(const void*)w9926, "alpsview.js:149 wedding"},
{(const void*)w9928, "alpsview.js:150 function"},
{(const void*)w10010, "germanysights.js:114 manor"},
{(const void*)w10155, "germanylittles.js:7 umbrella"},
{(const void*)w10166, "germanylittles.js:28 quayanglers"},
{(const void*)w10260, "groves.js:16 function"},
{(const void*)w10265, "groves.js:46 woodAt"},
{(const void*)w10360, "roadhorn.js:28 step"},
{(const void*)w10522, "roadroom.js:54 edge"},
{(const void*)w10617, "roadpast.js:18 need"},
{(const void*)w10636, "roadpast.js:83 back"},
{(const void*)w10647, "traffic.js:19 function"},
{(const void*)w10651, "traffic.js:23 pace"},
{(const void*)w10680, "traffic.js:83 comes"},
{(const void*)w10706, "traffic.js:150 beasts"},
{(const void*)w10736, "townlight.js:19 back"},
{(const void*)w10796, "roadage.js:91 function"},
{(const void*)w10853, "roadage.js:174 bumps"},
{(const void*)w10936, "figure.js:84 head"},
{(const void*)w11111, "roadyard.js:21 edge3"},
{(const void*)w11206, "stationkinds.js:90 function"},
{(const void*)w11208, "stationkinds.js:99 function"},
{(const void*)g11314, "stationlocal.js:16 function"}, {(const void*)w11314, "stationlocal.js:16 function"},
{(const void*)g11415, "stationplays.js:106 function"}, {(const void*)w11415, "stationplays.js:106 function"},
{(const void*)g11424, "stationplays.js:111 function"}, {(const void*)w11424, "stationplays.js:111 function"},
{(const void*)w11539, "stationlife.js:123 near3"},
{(const void*)w11581, "stationlife.js:177 function"},
{(const void*)w11604, "stationlife.js:201 function"},
{(const void*)w11631, "stationlife.js:229 function"},
{(const void*)w11645, "stationlife.js:248 oval"},
{(const void*)w11668, "stationlife.js:263 bag"},
{(const void*)w11685, "stationlife.js:263 flowers"},
{(const void*)w11703, "stationlife.js:267 horn"},
{(const void*)f11737, "africabeasts.js:121 a2"},
{(const void*)w11812, "shopthings.js:1 hub"},
{(const void*)w11831, "shopthings.js:1 stand"},
{(const void*)w12233, "shopthings.js:117 function"},
{(const void*)w12349, "groundwork.js:28 ease1"},
{(const void*)f12362, "roaddust.js:37 due2"},
{(const void*)w12448, "roadview.js:21 hexOf2"},
{(const void*)w12475, "roadview.js:118 tan"},
{(const void*)w12489, "roadview.js:140 poplar"},
{(const void*)w12527, "alpssights.js:7 afloat2"},
{(const void*)w12541, "alpssights.js:31 borgo"},
{(const void*)f12579, "alpssights.js:91 at19"},
{(const void*)w12602, "alpsvillage.js:13 room2"},
{(const void*)w12662, "alpsland.js:23 single"},
{(const void*)w12671, "alpsland.js:30 share"},
{(const void*)w12697, "alpsland.js:95 function"},
{(const void*)w12762, "alpslittles.js:58 roped"},
{(const void*)w12821, "nevadaview.js:13 area"},
{(const void*)w12861, "nevadaview.js:64 trailerRibs"},
{(const void*)w12863, "nevadaview.js:66 rig"},
{(const void*)w12959, "nevadaview.js:300 shoetree"},
{(const void*)w13023, "nevadaland.js:75 share"},
{(const void*)w13151, "nevadasights.js:49 hoodoos"},
{(const void*)w13436, "nevadacity.js:51 function"},
{(const void*)f13467, "nevadacity.js:114 raft"},
{(const void*)w13475, "nevadacity.js:146 function"},
{(const void*)w13515, "africaplants.js:20 palm3"},
{(const void*)w13617, "africalittles.js:47 rhinos"},
{(const void*)w13642, "africalittles.js:68 goats"},
{(const void*)w13685, "africaview.js:12 rocks2"},
{(const void*)w13688, "africaview.js:18 kopje"},
{(const void*)w13721, "africaview.js:45 function"},
{(const void*)w13762, "africaview.js:83 green2"},
{(const void*)w14109, "asiaplaces.js:162 function"},
{(const void*)w14235, "africaplaces.js:138 function"},
{(const void*)w14247, "africaplaces.js:150 ksar"},
{(const void*)w14342, "africa.js:32 byNorth"},
{(const void*)w14425, "asiabazaar.js:40 function"},
{(const void*)w14634, "floridaview.js:235 turtlenest"},
{(const void*)w14647, "floridaview.js:247 function"},
{(const void*)w14650, "floridaview.js:251 tarpon"},
{(const void*)w14755, "floridaplaces.js:161 function"},
{(const void*)w14781, "floridaplaces.js:192 function"},
{(const void*)w14843, "floridaplaces.js:245 stiltcabin"},
{(const void*)w15013, "moonplace.js:26 underAt"},
{(const void*)w15034, "moonstamp.js:14 path"},
{(const void*)f15079, "moonstamp.js:82 r4"},
{(const void*)w15084, "moontown.js:13 css4"},
{(const void*)w15099, "moontown.js:40 market"},
{(const void*)w15176, "mooncity.js:5 mixc5"},
{(const void*)w15262, "moonlockview.js:11 role"},
{(const void*)w15416, "dreamview.js:125 greenhouse"},
{(const void*)w15436, "dreamview.js:161 suitrack"},
{(const void*)w15457, "dream.js:26 snow"},
{(const void*)w15646, "japanplaces.js:30 sobaya"},
{(const void*)w15690, "japanplaces.js:69 function"},
{(const void*)w15696, "japanplaces.js:74 function"},
{(const void*)f15710, "japanplaces.js:85 g"},
{(const void*)w15732, "japanlittles.js:18 tint"},
{(const void*)w15757, "japanlittles.js:57 honestystall"},
{(const void*)f15781, "japanlittles.js:79 one11"}, {(const void*)w15781, "japanlittles.js:79 one11"},
{(const void*)w15783, "japanlittles.js:80 function"},
{(const void*)w15860, "japancars.js:6 add9"},
{(const void*)w15919, "japan.js:61 species"},
{(const void*)w15986, "stamps.js:22 run_"},
{(const void*)w16013, "stamps.js:58 function"},
{(const void*)w16056, "earth.js:50 R_"},
{(const void*)w16084, "shuto.js:4 function"},
{(const void*)w16133, "roofs.js:112 store"},
{(const void*)w16135, "roofs.js:112 function"},
{(const void*)w16259, "sites.js:65 speakers"},
{(const void*)w16426, "backs.js:12 japan"},
{(const void*)w16524, "moon.js:74 function"},
{(const void*)w16639, "moon.js:157 function"},
{(const void*)w16651, "moon.js:159 falls"},
{(const void*)w16750, "form3.js:44 lit32"},
{(const void*)w16776, "form3.js:170 apartX"},
{(const void*)w16985, "scene.js:184 finer"},
{(const void*)w17060, "scene.js:237 function"},
{(const void*)f17094, "scene.js:277 W9"},
{(const void*)w17288, "pen.js:19 span6"},
{(const void*)w17412, "maker.js:18 air"},
{(const void*)w17440, "mirror.js:21 function"},
{(const void*)w17464, "rules.js:51 function"},
{(const void*)w17725, "view.js:80 function"},
{(const void*)w17858, "glass.js:86 function"},
{(const void*)w17862, "glass.js:92 function"},
{(const void*)w17873, "fork.js:13 lensOf"},
{(const void*)w17892, "scene.js:15 ease10"},
{(const void*)w17947, "scene.js:250 run5"},
{(const void*)w18006, "scene.js:438 writes"},
{(const void*)w18085, "crash.js:44 step"},
{(const void*)w18138, "ride.js:49 function"},
{(const void*)w18191, "strip.js:91 said"},
{(const void*)w18333, "body.js:19 recent"},
{(const void*)w18463, "evening.js:22 two"},
{(const void*)w18556, "crowd.js:229 pick"},
{(const void*)w18659, "surroundlife.js:58 function"},
{(const void*)w18662, "surroundlife.js:61 function"},
{(const void*)w18665, "surroundlife.js:65 function"},
{(const void*)w18764, "surroundlife.js:169 function"},
{(const void*)w18813, "surroundlife.js:209 function"},
{(const void*)w18820, "surroundlife.js:210 function"},
{(const void*)w18847, "surround.js:46 function"},
{(const void*)w18937, "surround.js:140 function"},
{(const void*)w19052, "surround.js:288 function"},
{(const void*)w19198, "announcer.js:21 constructor"},
{(const void*)w19250, "announcer.js:76 pick"},
{(const void*)w19317, "stage.js:24 function"},
{(const void*)f19424, "venue.js:76 PY"}, {(const void*)w19424, "venue.js:76 PY"},
{(const void*)w19471, "venue.js:143 storeys"},
{(const void*)w19473, "venue.js:147 function"},
{(const void*)w19534, "board.js:74 three2"},
{(const void*)w19552, "roaddock.js:16 function"},
{(const void*)w19570, "roaddock.js:62 walls"},
{(const void*)w19664, "jolt.js:22 step"},
{(const void*)w19722, "tour.js:93 clad"},
{(const void*)w19781, "tour.js:256 lay5"},
{(const void*)w19827, "tilt.js:13 reset"},
{(const void*)w19843, "jpg.js:42 wave"},
{(const void*)w19976, "others.js:20 fill"},
{(const void*)w20085, "story.js:96 none"},
{(const void*)w20112, "story.js:141 lines"},
{(const void*)w20146, "story.js:216 tease"},
{(const void*)w20203, "story.js:305 then"},
{(const void*)w20238, "story.js:362 log"},
{(const void*)w20259, "story.js:401 ask"},
{(const void*)w20308, "story.js:489 function"},
{(const void*)w20317, "story.js:508 function"},
{(const void*)w20383, "career.js:168 edgeOf4"},
{(const void*)w20391, "career.js:191 function"},
{(const void*)w20499, "career.js:409 function"},
{(const void*)w20503, "career.js:413 sellsFor"},
{(const void*)w20607, "career.js:550 shift"},
{(const void*)w20656, "career.js:588 drove"},
{(const void*)w20658, "career.js:591 rescue"},
{(const void*)w20710, "career.js:647 finalName"},
{(const void*)w20744, "career.js:741 fieldOf"},
{(const void*)w20789, "career.js:970 function"},
{(const void*)w20825, "career.js:1009 function"},
{(const void*)w20847, "career.js:1015 function"},
{(const void*)w20860, "career.js:1024 function"},
{(const void*)w20886, "career.js:1037 function"},
{(const void*)w20916, "career.js:1056 bank"},
{(const void*)w20935, "career.js:1074 out"},
{(const void*)w20986, "careerrun.js:76 hit3"},
{(const void*)w21002, "careerrun.js:111 word"},
{(const void*)w21056, "shoprudy.js:70 function"},
{(const void*)w21108, "shopmarta.js:36 function"},
{(const void*)w21169, "shopollie.js:1 lift"},
{(const void*)w21232, "shopollie.js:85 function"},
{(const void*)w21247, "shopollie.js:104 function"},
{(const void*)w21303, "shopollie.js:178 function"},
{(const void*)w21457, "shophome.js:35 pinion"},
{(const void*)w21539, "shophome.js:136 at"},
{(const void*)w21546, "shophome.js:138 function"},
{(const void*)w21631, "shopshed.js:94 function"},
{(const void*)w21726, "shopacts.js:170 clutch"},
{(const void*)w21732, "shoplines.js:37 function"},
{(const void*)w21806, "shoplife.js:37 function"},
{(const void*)w21923, "shopsound.js:37 function"},
{(const void*)w21929, "shopsound.js:49 begin"},
{(const void*)w22020, "shop.js:93 function"},
{(const void*)w22042, "shop.js:114 function"},
{(const void*)w22071, "shopview.js:31 function"},
{(const void*)w22153, "shopbig.js:8 function"},
{(const void*)w22203, "shopfilm.js:46 frame"},
{(const void*)w22207, "shopfilm.js:57 line7"},
{(const void*)w22377, "firstevening.js:151 function"},
{(const void*)w22428, "tin.js:12 function"},
{(const void*)w22522, "lastweek.js:77 burst"},
{(const void*)w22585, "weekcard.js:88 live"},
{(const void*)w22678, "weekcard.js:149 kid"},
{(const void*)w22703, "weekcard.js:170 function"},
{(const void*)w22704, "weekcard.js:170 function"},
{(const void*)w22719, "weekcard.js:178 function"},
{(const void*)f22741, "weekcard.js:191 eleven"}, {(const void*)w22741, "weekcard.js:191 eleven"},
{(const void*)w22823, "storyart.js:66 under11"},
{(const void*)w22854, "storyart.js:91 live"},
{(const void*)w22931, "storyart.js:127 live"},
{(const void*)w22999, "storyart.js:167 helmet2"},
{(const void*)w23011, "storyart.js:174 live"},
{(const void*)w23068, "storyart.js:196 bikedown"},
{(const void*)f23478, "careerview.js:146 look7"},
{(const void*)w23567, "careerview.js:241 box11"},
{(const void*)w23729, "main.js:259 boxNow"},
{(const void*)w23863, "main.js:383 flatWay"},
{(const void*)w23965, "main.js:459 feet3"},
{(const void*)w23981, "main.js:473 road"},
{(const void*)w24165, "main.js:632 lit"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
