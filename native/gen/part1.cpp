#include "game.hpp"
// function 9308
Value w31(const Call& c) { (void)c;     Value p_8805 = c[0]; Value i_8806 = c[1]; 
return listed({element(p_8805, 0.0), add(element(p_8805, 1.0), Value(0.004))});
}
// straight 9483
Value f42(Value l_8949, double t_8950) { 
double far8_8951 = 0.0; double at19_8952 = 0.0;
{ double i_8955 = 1.0;
for (; ({ double t562 = i_8955; less(Value(t562), lengthOf(l_8949, SITE(266)), 0); }); (i_8955 = (i_8955 + 1.0))) {
{
double d_8956 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8949, i_8955), 0.0); (num(t563) - num(element(element(l_8949, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8949, i_8955), 1.0); (num(t564) - num(element(element(l_8949, 0.0), 1.0))); }), 2.0)); });
if ((d_8956 > far8_8951)) {
{
(void)(far8_8951 = d_8956);
(void)(at19_8952 = i_8955);
}
}
}
} }
Value keep4_8953 = ({ const Value t566[] = {lengthOf(l_8949, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8954 = listed({listed({Value(0.0), Value(at19_8952)}), listed({Value(at19_8952), lengthOf(l_8949, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8953, Value(at19_8952), Value(t567)); t567; }); put(keep4_8953, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8954, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8954; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8957 = element(t570, 0.0); Value b_8958 = element(t570, 1.0); Value P15_8959 = element(l_8949, a2_8957); Value Q6_8960 = element(l_8949, Jmod(num(b_8958), num(lengthOf(l_8949, SITE(272))))); double dx_8961 = ({ Value t571 = element(Q6_8960, 0.0); (num(t571) - num(element(P15_8959, 0.0))); }); double dy_8962 = ({ Value t572 = element(Q6_8960, 1.0); (num(t572) - num(element(P15_8959, 1.0))); }); double n3_8963 = ({ const double t573 = Jhypot(dx_8961, dy_8962); truthy(t573) ? t573 : 1.0; });
double m3_8964 = t_8950; Value k_8965 = Value((-1.0));
{ Value i_8966 = add(a2_8957, Value(1.0));
for (; less(i_8966, b_8958, 0); (i_8966 = Value((num(i_8966) + 1.0)))) {
{
double d_8967 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8949, i_8966), 0.0); (num(t575) - num(element(P15_8959, 0.0))); }) * dy_8962); (t577 - (({ Value t576 = element(element(l_8949, i_8966), 1.0); (num(t576) - num(element(P15_8959, 1.0))); }) * dx_8961)); })) / n3_8963);
if ((d_8967 > m3_8964)) {
{
(void)(m3_8964 = d_8967);
(void)(k_8965 = i_8966);
}
}
}
} }
if (less(k_8965, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8953, k_8965, Value(t578)); t578; });
(void)({ const Value t579 = todo_8954; ({ const Value t580[] = {listed({a2_8957, k_8965}), listed({k_8965, b_8958})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8949; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8953}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// surfaces 9621
Value f50(Value top3_9007, Value land2_9008, Value R6_9009, Value road7_9010, Value seed2_9011, Value id_9012, Value L5_9013, Value items_9014) { Globals& G = *now_; 
Value out10_9015 = Value(array());
(void)({ const Value t633 = top3_9007; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9011, id_9012, top3_9007, L5_9013, out10_9015, land2_9008}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9016 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_9008, NM(80), SITE(299))); }); Value share9_9017 = ({ const Value t640 = get(R6_9009, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9010, TX(41)); !t636 ? Value(t636) : D11_9016; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9009, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9009, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9009, NM(90), SITE(304)))); })) ? get(D11_9016, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9017, Value(0.0), 1) && less(L5_9013, Value(6000.0), 1))) {
{ Box* k_9031 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9031 = box(k_9031->v); (k_9031->v = Value((num(k_9031->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9031->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9013) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9011, id_9012, k_9031); less(t643, Value((num(share9_9017) * 4.2)), 1); })) {
continue;
}
double a2_9033 = Jmax(1800.0, ({ double t644 = (num(k_9031->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9011, id_9012, k_9031)))); })); double b_9034 = ({ double t645 = (num(L5_9013) - 1800.0); Jmin(t645, ((a2_9033 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9011, id_9012, k_9031))))); });
if (truthy(({ const bool t648 = ((b_9034 - a2_9033) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9014; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9034), Value(a2_9033)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9036 = f55(b_9034, out10_9015); Value keep4_9037 = ({ const Value t649 = out10_9015; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9033), Value(b_9034)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9015, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9015; ({ Arr* t653 = array(3); spread(t653, keep4_9037); t653->push(made(SHAPE(5), {Value(a2_9033), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9036); t654->put(NM(7), Value(b_9034)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9015; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9015;
}
// function 11513
Value w105(const Call& c) { (void)c;   const Value q2_9324 = c.fn->held_()[0]; const Value P15_9340 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9324; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9340}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 23916
Value w291(const Call& c) { (void)c;     Value t_10697 = c[0]; 
return ({ const Value t3976 = t_10697; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// function 23934
Value w296(const Call& c) { (void)c;   const Value k_10708 = c.fn->held_()[0];  Value f3_10709 = c[0]; 
return Value(equal(get(f3_10709, NM(83), SITE(2089)), k_10708));
}
// function 37784
Value w381(const Call& c) { (void)c;   const Value side8_11277 = c.fn->held_()[0]; const Value X_11276 = c.fn->held_()[1];  Value q2_11278 = c[0]; 
return Value((equal(get(q2_11278, NM(271), SITE(3574)), side8_11277) && (std::fabs((num(get(q2_11278, NM(477), SITE(3575))) - num(X_11276))) < 7.0)));
}
// r4 40486
Value f537(double n4_12475, Value o_12454) { Globals& G = *now_; 
return ({ const Value t7806[] = {get(o_12454, NM(492), SITE(4899)), Value(n4_12475)}; call(G.hash_268, undefined, t7806, uint32_t(2)); });
}
// dyke 40899
Value f539(Value K2_12490, Value i0_12491, Value N8_12492, Value x02_12493, Value dx_12494, Value SP_12495, Value Y_12496) { Globals& G = *now_; 
const Value t7807 = K2_12490; needObject(t7807); Value c2_12497 = get(t7807, NM(186), SITE(4900)); Value L5_12498 = get(t7807, NM(207), SITE(4901)); Value world_12499 = get(t7807, NM(500), SITE(4902)); Value land2_12500 = get(t7807, NM(104), SITE(4903)); Value PX_12501 = get(t7807, NM(592), SITE(4904)); Value PY_12502 = get(t7807, NM(593), SITE(4905)); Value css12_12503 = get(t7807, NM(555), SITE(4906)); Value mixc18_12504 = get(t7807, NM(556), SITE(4907)); Value tone3_12505 = get(t7807, NM(372), SITE(4908)); Value on14_12507 = Value(array());
{ double i_12512 = double(i32(num(i0_12491)) & i32(1.0));
for (; less(Value(i_12512), N8_12492, 0); (void)(i_12512 = (i_12512 + 2.0))) {
{
double X_12513 = (num(add(i0_12491, Value(i_12512))) * num(dx_12494));
(void)({ const Value t7809 = on14_12507; ({ const Value t7810[] = {listed({add(x02_12493, Value((i_12512 * num(SP_12495)))), element(Y_12496, i_12512), Value(({ Value t7815 = ({ const Value t7811 = land2_12500; ({ const Value t7812[] = {Value(X_12513)}; invoke(t7811, NM(90), SITE(4909), t7812, uint32_t(1)); }); }); (num(t7815) * num(({ const Value t7813 = world_12499; ({ const Value t7814[] = {Value(X_12513), Value(function(w541, "", 1, {}, 2))}; invoke(t7813, NM(267), SITE(4910), t7814, uint32_t(2)); }); }))); })), ({ const Value t7816[] = {Value(X_12513), Value(112.0)}; call(PX_12501, undefined, t7816, uint32_t(2)); }), f540(X_12513, PY_12502, land2_12500)})}; invoke(t7809, NM(2), SITE(4911), t7810, uint32_t(1)); }); });
}
} }
double a2_12508 = (-1.0);
{ double i_12515 = 0.0;
for (; ({ double t7818 = i_12515; less(Value(t7818), lengthOf(on14_12507, SITE(4912)), 2); }); (i_12515 = (i_12515 + 1.0))) {
{
Value q2_12516 = ({ const Value t7819 = element(on14_12507, i_12515); !truthy(t7819) ? t7819 : Value(less(element(element(on14_12507, i_12515), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7820 = q2_12516; !truthy(t7820) ? t7820 : Value((a2_12508 < 0.0)); }))) {
(void)(a2_12508 = i_12515);
}
if (truthy(({ const Value t7821 = q2_12516; truthy(t7821) ? t7821 : Value((a2_12508 < 0.0)); }))) {
continue;
}
Value l_12517 = ({ const Value t7822 = on14_12507; ({ const Value t7823[] = {Value(a2_12508), Value(i_12515)}; invoke(t7822, NM(74), SITE(4913), t7823, uint32_t(2)); }); });
(void)(a2_12508 = (-1.0));
if (less(lengthOf(l_12517, SITE(4914)), Value(3.0), 0)) {
continue;
}
Value col_12518 = ({ const Value t7824[] = {Value(150.0), ({ const Value t7825 = K2_12490; ({ const Value t7826[] = {({ const Value t7827 = L5_12498; ({ const Value t7828[] = {({ const Value t7829 = K2_12490; ({ const Value t7830[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7829, NM(628), SITE(4915), t7830, uint32_t(1)); }); })}; invoke(t7827, NM(193), SITE(4916), t7828, uint32_t(1)); }); })}; invoke(t7825, NM(584), SITE(4917), t7826, uint32_t(1)); }); })}; call(tone3_12505, undefined, t7824, uint32_t(2)); });
(void)({ const Value t7831 = c2_12497; invoke(t7831, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t7832 = l_12517; ({ const Value t7833[] = {Value(function(w542, "", 2, {c2_12497}, 2))}; invoke(t7832, NM(21), SITE(4919), t7833, uint32_t(1)); }); });
for (Walk t7834(({ const Value t7836 = ({ const Value t7835 = l_12517; invoke(t7835, NM(74), SITE(4920), nullptr, uint32_t(0)); }); invoke(t7836, NM(59), SITE(4921), nullptr, uint32_t(0)); })); t7834.next();) { Value p_12525 = t7834.now();
(void)({ const Value t7837 = c2_12497; ({ const Value t7838[] = {element(p_12525, 3.0), element(p_12525, 4.0)}; invoke(t7837, NM(276), SITE(4922), t7838, uint32_t(2)); }); });
}
(void)({ const Value t7839 = c2_12497; invoke(t7839, NM(277), SITE(4923), nullptr, uint32_t(0)); });
double y02_12519 = num(({ const Value t7840 = global(NM(14), SITE(4924)); ({ Arr* t7841 = array(1); spread(t7841, ({ const Value t7842 = l_12517; ({ const Value t7843[] = {Value(function(w543, "", 1, {}, 2))}; invoke(t7842, NM(16), SITE(4925), t7843, uint32_t(1)); }); })); const Value t7841r = invoke(t7840, NM(134), SITE(4926), t7841->a, uint32_t(t7841->n)); keep(t7841); t7841r; }); })); double y12_12520 = num(({ const Value t7844 = global(NM(14), SITE(4927)); ({ Arr* t7845 = array(1); spread(t7845, ({ const Value t7846 = l_12517; ({ const Value t7847[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7846, NM(16), SITE(4928), t7847, uint32_t(1)); }); })); const Value t7845r = invoke(t7844, NM(130), SITE(4929), t7845->a, uint32_t(t7845->n)); keep(t7845); t7845r; }); })); Value g_12521 = ({ const Value t7848 = c2_12497; ({ const Value t7849[] = {Value(0.0), Value(y02_12519), Value(0.0), Value(y12_12520)}; invoke(t7848, NM(301), SITE(4930), t7849, uint32_t(4)); }); });
(void)({ const Value t7850 = g_12521; ({ const Value t7851[] = {Value(0.0), ({ const Value t7852[] = {({ const Value t7853[] = {col_12518, get(L5_12498, NM(49), SITE(4931)), Value(0.1)}; call(mixc18_12504, undefined, t7853, uint32_t(3)); })}; call(css12_12503, undefined, t7852, uint32_t(1)); })}; invoke(t7850, NM(45), SITE(4932), t7851, uint32_t(2)); }); });
(void)({ const Value t7854 = g_12521; ({ const Value t7855[] = {Value(1.0), ({ const Value t7856[] = {({ const Value t7857[] = {col_12518, get(L5_12498, NM(104), SITE(4933)), Value(0.22)}; call(mixc18_12504, undefined, t7857, uint32_t(3)); })}; call(css12_12503, undefined, t7856, uint32_t(1)); })}; invoke(t7854, NM(45), SITE(4934), t7855, uint32_t(2)); }); });
(void)({ const Value t7858 = g_12521; set(c2_12497, NM(27), t7858, SITE(4935)); t7858; });
(void)({ const Value t7859 = c2_12497; invoke(t7859, NM(204), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7860 = c2_12497; invoke(t7860, NM(119), SITE(4937), nullptr, uint32_t(0)); });
(void)({ const Value t7861 = l_12517; ({ const Value t7862[] = {Value(function(w545, "", 2, {c2_12497}, 2))}; invoke(t7861, NM(21), SITE(4938), t7862, uint32_t(1)); }); });
(void)({ const Value t7867 = ({ const Value t7863[] = {({ const Value t7864[] = {get(K2_12490, NM(49), SITE(4939)), ({ const Value t7865 = L5_12498; ({ const Value t7866[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7865, NM(193), SITE(4940), t7866, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12504, undefined, t7864, uint32_t(3)); }), Value(0.9)}; call(css12_12503, undefined, t7863, uint32_t(2)); }); set(c2_12497, NM(289), t7867, SITE(4941)); t7867; });
(void)({ const double t7868 = 1.2; set(c2_12497, NM(290), Value(t7868), SITE(4942)); t7868; });
(void)({ const Value t7869 = c2_12497; invoke(t7869, NM(291), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = c2_12497; invoke(t7870, NM(119), SITE(4944), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = l_12517; ({ const Value t7872[] = {Value(function(w546, "", 2, {c2_12497}, 2))}; invoke(t7871, NM(21), SITE(4945), t7872, uint32_t(1)); }); });
(void)({ const Value t7875 = ({ const Value t7873[] = {({ const Value t7874[] = {col_12518, get(L5_12498, NM(104), SITE(4946)), Value(0.5)}; call(mixc18_12504, undefined, t7874, uint32_t(3)); }), Value(0.45)}; call(css12_12503, undefined, t7873, uint32_t(2)); }); set(c2_12497, NM(289), t7875, SITE(4947)); t7875; });
(void)({ const double t7876 = 0.7; set(c2_12497, NM(290), Value(t7876), SITE(4948)); t7876; });
(void)({ const Value t7877 = c2_12497; invoke(t7877, NM(291), SITE(4949), nullptr, uint32_t(0)); });
}
} }
double G22_12509 = 640.0; Value s2_12510 = get(K2_12490, NM(103), SITE(4950));
{ double i_12533 = std::floor(((num(s2_12510) - 160.0) / G22_12509));
for (; ({ double t7879 = i_12533; (t7879 <= std::ceil((num(add(s2_12510, Value(420.0))) / G22_12509))); }); (i_12533 = (i_12533 + 1.0))) {
{
double X_12534 = (({ double t7881 = i_12533; (t7881 + (0.7 * num(({ const Value t7880[] = {get(world_12499, NM(492), SITE(4951)), Value(1500.0), Value(i_12533)}; call(G.hash_268, undefined, t7880, uint32_t(3)); })))); }) * G22_12509);
if ((less(({ const Value t7882 = land2_12500; ({ const Value t7883[] = {Value(X_12534)}; invoke(t7882, NM(90), SITE(4952), t7883, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7884 = world_12499; ({ const Value t7885[] = {Value(X_12534), Value(function(w547, "", 1, {}, 2))}; invoke(t7884, NM(267), SITE(4953), t7885, uint32_t(2)); }); })))) {
continue;
}
Value xa_12535 = ({ const Value t7886[] = {Value(X_12534), Value(149.0)}; call(PX_12501, undefined, t7886, uint32_t(2)); }); Value xb_12536 = ({ const Value t7887[] = {Value(X_12534), Value(112.0)}; call(PX_12501, undefined, t7887, uint32_t(2)); }); Value ya_12537 = ({ const Value t7888[] = {({ const Value t7889 = land2_12500; ({ const Value t7890[] = {Value(X_12534), Value(149.0)}; invoke(t7889, NM(81), SITE(4954), t7890, uint32_t(2)); }); }), Value(149.0)}; call(PY_12502, undefined, t7888, uint32_t(2)); }); Value yb_12538 = f540(X_12534, PY_12502, land2_12500);
(void)({ const Value t7891 = c2_12497; invoke(t7891, NM(119), SITE(4955), nullptr, uint32_t(0)); });
for (Walk t7892(listed({Value((-1.0)), Value(1.0)})); t7892.next();) { Value d_12540 = t7892.now();
{
(void)({ const Value t7893 = c2_12497; ({ const Value t7894[] = {add(xa_12535, Value((num(d_12540) * 2.0))), ya_12537}; invoke(t7893, NM(326), SITE(4956), t7894, uint32_t(2)); }); });
(void)({ const Value t7895 = c2_12497; ({ const Value t7896[] = {add(xb_12536, Value((num(d_12540) * 2.8))), yb_12538}; invoke(t7895, NM(276), SITE(4957), t7896, uint32_t(2)); }); });
}
}
{ double e_12541 = 1.0;
for (; (e_12541 < 9.0); (e_12541 = (e_12541 + 1.0))) {
{
double u_12542 = (e_12541 / 9.0); Value w_12543 = ({ const Value t7898[] = {Value(2.0), Value(2.8), Value(u_12542)}; call(G.mix3_265, undefined, t7898, uint32_t(3)); });
(void)({ const Value t7899 = c2_12497; ({ const Value t7900[] = {Value((num(({ const Value t7901[] = {xa_12535, xb_12536, Value(u_12542)}; call(G.mix3_265, undefined, t7901, uint32_t(3)); })) - num(w_12543))), ({ const Value t7902[] = {ya_12537, yb_12538, Value(u_12542)}; call(G.mix3_265, undefined, t7902, uint32_t(3)); })}; invoke(t7899, NM(326), SITE(4958), t7900, uint32_t(2)); }); });
(void)({ const Value t7903 = c2_12497; ({ const Value t7904[] = {add(({ const Value t7905[] = {xa_12535, xb_12536, Value(u_12542)}; call(G.mix3_265, undefined, t7905, uint32_t(3)); }), w_12543), ({ const Value t7906[] = {ya_12537, yb_12538, Value(u_12542)}; call(G.mix3_265, undefined, t7906, uint32_t(3)); })}; invoke(t7903, NM(276), SITE(4959), t7904, uint32_t(2)); }); });
}
} }
(void)({ const Value t7910 = ({ const Value t7907[] = {({ const Value t7908[] = {get(L5_12498, NM(49), SITE(4960)), ({ const Value t7909[] = {Value(150.0)}; call(tone3_12505, undefined, t7909, uint32_t(1)); }), Value(0.3)}; call(mixc18_12504, undefined, t7908, uint32_t(3)); }), Value(0.75)}; call(css12_12503, undefined, t7907, uint32_t(2)); }); set(c2_12497, NM(289), t7910, SITE(4961)); t7910; });
(void)({ const double t7911 = 0.8; set(c2_12497, NM(290), Value(t7911), SITE(4962)); t7911; });
(void)({ const Value t7912 = c2_12497; invoke(t7912, NM(291), SITE(4963), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// plain12 48698
Value f683(Value x2_13617, double m3_13522, Value X_13520, Value E2_13528, Value H7_13526, Value G22_13527) { Globals& G = *now_; 
double a2_13618 = 0.0; double b_13619 = m3_13522;
while ((({ double t10468 = b_13619; (t10468 - a2_13618); }) > 1.0)) {
{
double q2_13625 = double(i32(({ double t10469 = a2_13618; (t10469 + b_13619); })) >> (u32(1.0) & 31));
if (less(element(X_13520, q2_13625), x2_13617, 2)) {
(void)(a2_13618 = q2_13625);
} else {
(void)(b_13619 = q2_13625);
}
}
}
double i_13620 = (truthy(({ const Value t10473 = element(E2_13528, a2_13618); !truthy(t10473) ? t10473 : Value(less(x2_13617, ({ Value t10472 = element(X_13520, a2_13618); add(t10472, element(E2_13528, a2_13618)); }), 0)); })) ? a2_13618 : (truthy(({ const Value t10471 = element(E2_13528, b_13619); !truthy(t10471) ? t10471 : Value(less(x2_13617, Value(({ Value t10470 = element(X_13520, b_13619); (num(t10470) - num(element(E2_13528, b_13619))); })), 1)); })) ? b_13619 : (-1.0)));
if ((i_13620 < 0.0)) {
return listed({({ Value t10475 = element(H7_13526, a2_13618); add(t10475, Value(({ Value t10474 = element(G22_13527, a2_13618); (num(t10474) * (num(x2_13617) - num(element(X_13520, a2_13618)))); }))); }), element(G22_13527, a2_13618), Value(0.0)});
}
Value e_13621 = element(E2_13528, i_13620); Value t_13622 = ({ const Value t10476[] = {Value(({ Value t10477 = add(Value((num(x2_13617) - num(element(X_13520, i_13620)))), e_13621); (num(t10477) / (2.0 * num(e_13621))); }))}; call(G.clamp4_264, undefined, t10476, uint32_t(1)); }); Value g0_13623 = element(G22_13527, (i_13620 - 1.0)); double dg_13624 = (num(element(G22_13527, i_13620)) - num(g0_13623));
return listed({Value(({ double t10482 = ({ double t10479 = ({ Value t10478 = element(H7_13526, i_13620); (num(t10478) - (num(g0_13623) * num(e_13621))); }); (t10479 + (((num(g0_13623) * 2.0) * num(e_13621)) * num(t_13622))); }); (t10482 + ({ double t10481 = ((dg_13624 * 2.0) * num(e_13621)); (t10481 * num(({ const Value t10480[] = {t_13622}; call(G.area2_1464, undefined, t10480, uint32_t(1)); }))); })); })), add(g0_13623, Value((dg_13624 * num(({ const Value t10483[] = {t_13622}; call(G.S2_266, undefined, t10483, uint32_t(1)); }))))), Value(({ double t10485 = ({ double t10484 = ((dg_13624 * 6.0) * num(t_13622)); (t10484 * (1.0 - num(t_13622))); }); (t10485 / (2.0 * num(e_13621))); }))});
}
// function 48858
Value w710(const Call& c) { (void)c;   const Value seen4_13555 = c.fn->held_()[0]; Box* x2_13738 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13558 = c.fn->held_()[2];  Value q2_13747 = c[0]; 
return Value((!truthy(({ const Value t10606 = seen4_13555; ({ const Value t10607[] = {element(q2_13747, 0.0)}; invoke(t10606, NM(84), SITE(6578), t10607, uint32_t(1)); }); })) && !truthy(({ Value t10608 = element(q2_13747, 0.0); f707(t10608, x2_13738->v, put__13558); }))));
}
// regionOf 49080
Value f794(Value s2_14009, Box* REG_13436, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
return element(REG_13436->v, get(f783(s2_14009, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469), NM(199), SITE(6887)));
}
Value w794(const Call& c) { (void)c; Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f794(c[0], REG_13436, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// profile2 49187
Value f818(Value a2_14081, Value b_14082, Value n3_14083, Value height_13476, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { 
Value l_14084 = ({ const Value t11026[] = {add(n3_14083, Value(1.0))}; construct(global(NM(205), SITE(6941)), t11026, uint32_t(1)); });
{ double i_14085 = 0.0;
for (; less(Value(i_14085), n3_14083, 2); (i_14085 = (i_14085 + 1.0))) {
(void)({ double t11030 = i_14085; ({ const Value t11029 = f785(add(a2_14081, Value((({ double t11028 = (num(b_14082) - num(a2_14081)); (t11028 * i_14085); }) / num(n3_14083)))), find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); put(l_14084, Value(t11030), t11029); t11029; }); });
} }
return l_14084;
}
Value w818(const Call& c) { (void)c; const Value height_13476 = c.fn->held_()[0]; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f818(c[0], c[1], c[2], height_13476, find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// tubes 49894
Value f851(Value c2_14419, Value l_14420, Value T6_14421, Value paint4_14422, Value w_14423) { Globals& G = *now_; 
(void)({ const Value t11653 = TX(225); set(c2_14419, NM(325), t11653, SITE(7391)); t11653; });
for (Walk t11654(l_14420); t11654.next();) { const Value t11655 = listOf(t11654.now()); Value a2_14424 = element(t11655, 0.0); Value b_14425 = element(t11655, 1.0); Value x_14426 = element(t11655, 2.0); Value y_14427 = element(t11655, 3.0); Value t_14428 = element(t11655, 4.0); Value col_14429 = element(t11655, 5.0);
{
(void)({ const Value t11657 = (truthy(col_14429) ? ({ const Value t11656[] = {col_14429}; call(T6_14421, undefined, t11656, uint32_t(1)); }) : paint4_14422); set(c2_14419, NM(289), t11657, SITE(7392)); t11657; });
(void)({ const Value t11659 = ({ const Value t11658[] = {t_14428, Value((num(w_14423) * 0.9))}; call(G.max_1536, undefined, t11658, uint32_t(2)); }); set(c2_14419, NM(290), t11659, SITE(7393)); t11659; });
(void)({ const Value t11660[] = {c2_14419, listed({listed({a2_14424, b_14425}), listed({x_14426, y_14427})})}; call(G.line4_1550, undefined, t11660, uint32_t(2)); });
(void)({ const Value t11661 = c2_14419; invoke(t11661, NM(291), SITE(7394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 55539
Value f904(double k_14855, Value sd_14847, Value n3_14848, Value i_14849) { Globals& G = *now_; 
return ({ const Value t12677[] = {sd_14847, Value(((1200.0 + (num(n3_14848) * 16.0)) + k_14855)), i_14849}; call(G.hash_268, undefined, t12677, uint32_t(3)); });
}
// fish 57501
Value w1015(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15327 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4];   
(void)({ const Value t14082 = c2_15327; invoke(t14082, NM(119), SITE(9132), nullptr, uint32_t(0)); });
(void)({ const Value t14083 = c2_15327; ({ const Value t14084[] = {add(x_15338, Value(0.02)), Value((num(y_15339) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14083, NM(324), SITE(9133), t14084, uint32_t(7)); }); });
(void)({ const Value t14086 = ({ const Value t14085[] = {TX(848)}; call(tint4_15330, undefined, t14085, uint32_t(1)); }); set(c2_15327, NM(27), t14086, SITE(9134)); t14086; });
(void)({ const Value t14087 = c2_15327; invoke(t14087, NM(204), SITE(9135), nullptr, uint32_t(0)); });
(void)({ const Value t14088[] = {listed({listed({Value((num(x_15338) - 0.05)), Value((num(y_15339) - 0.5))}), listed({add(x_15338, Value(0.09)), Value((num(y_15339) - 0.5))}), listed({add(x_15338, Value(0.02)), Value((num(y_15339) - 0.38))})}), ({ const Value t14089[] = {TX(848)}; call(tint4_15330, undefined, t14089, uint32_t(1)); })}; call(area6_15333, undefined, t14088, uint32_t(2)); });
return undefined;
}
// part3 59797
Value f1126(Value key7_16066, Value box11_16067, Value f3_16068, Box* c2_15989, Value q2_15994, Value base11_15999, Value fine2_16002, Value near15_16001, Value close3_16003, Value al_16004, Box* A3_16024, Value K2_15996) { Globals& G = *now_; 
return ({ const Value t16935[] = {c2_15989->v, add(add(add(add(add(key7_16066, (truthy(get(q2_15994, NM(1006), SITE(10720))) ? TX(1031) : TX(1032))), base11_15999), fine2_16002), near15_16001), close3_16003), box11_16067, Value(function(w1127, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15989), 0), al_16004, Value(reinterpret_cast<uint64_t>(A3_16024), 0), K2_15996, f3_16068}, 2))}; call(G.still5_1884, undefined, t16935, uint32_t(4)); });
}
// face3 59958
Value f1130(Value c2_16079, Value K2_16080, Value q2_16081, Value skin4_16082, Value base11_16083) { Globals& G = *now_; 
double e_16084 = (truthy(get(q2_16081, NM(1006), SITE(10787))) ? 0.024 : 0.032);
(void)({ const Value t17025 = c2_16079; invoke(t17025, NM(119), SITE(10788), nullptr, uint32_t(0)); });
for (Walk t17026(listed({Value((-1.0)), Value(1.0)})); t17026.next();) { Value s2_16085 = t17026.now();
{
(void)({ const Value t17027 = c2_16079; ({ const Value t17028[] = {Value(((num(s2_16085) * (truthy(get(q2_16081, NM(1006), SITE(10789))) ? 0.078 : 0.082)) + e_16084)), Value(0.085)}; invoke(t17027, NM(326), SITE(10790), t17028, uint32_t(2)); }); });
(void)({ const Value t17029 = c2_16079; ({ const Value t17030[] = {Value((num(s2_16085) * (truthy(get(q2_16081, NM(1006), SITE(10791))) ? 0.078 : 0.082))), Value(0.085), Value((e_16084 * 0.8)), Value(e_16084), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17029, NM(324), SITE(10792), t17030, uint32_t(7)); }); });
}
}
(void)({ const Value t17031 = K2_16080; invoke(t17031, NM(48), SITE(10793), nullptr, uint32_t(0)); });
(void)({ const Value t17032 = K2_16080; ({ const Value t17033[] = {(truthy(get(q2_16081, NM(1006), SITE(10794))) ? ({ const Value t17034[] = {base11_16083, TX(1036), Value(0.25)}; call(G.blend3_1878, undefined, t17034, uint32_t(3)); }) : ({ const Value t17035[] = {skin4_16082, base11_16083, Value(0.25)}; call(G.blend3_1878, undefined, t17035, uint32_t(3)); }))}; invoke(t17032, NM(204), SITE(10795), t17033, uint32_t(1)); }); });
if (truthy(get(q2_16081, NM(1006), SITE(10796)))) {
{
(void)({ const Value t17036 = c2_16079; invoke(t17036, NM(119), SITE(10797), nullptr, uint32_t(0)); });
double n3_16086 = 22.0;
{ double i_16087 = 0.0;
for (; (i_16087 <= n3_16086); (i_16087 = (i_16087 + 1.0))) {
{
double a2_16088 = ({ double t17038 = (i_16087 / n3_16086); (t17038 * G.TAU18_1915); }); double k_16089 = (truthy(double(i32(i_16087) & i32(1.0))) ? 1.1 : 0.97); double low9_16090 = (less(({ const Value t17039[] = {Value(a2_16088)}; call(G.sin5_1916, undefined, t17039, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17040 = c2_16079; const Value t17041 = element(t17040, (truthy(i_16087) ? TX(257) : TX(258))); ({ const Value t17042[] = {Value(((num(({ const Value t17043[] = {Value(a2_16088)}; call(G.cos4_1917, undefined, t17043, uint32_t(1)); })) * 0.096) * k_16089)), Value((0.072 + (((num(({ const Value t17044[] = {Value(a2_16088)}; call(G.sin5_1916, undefined, t17044, uint32_t(1)); })) * 0.1) * k_16089) * low9_16090)))}; call(t17041, t17040, t17042, uint32_t(2)); }); });
}
} }
(void)({ const Value t17045 = c2_16079; invoke(t17045, NM(277), SITE(10798), nullptr, uint32_t(0)); });
(void)({ const Value t17046 = K2_16080; invoke(t17046, NM(48), SITE(10799), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = K2_16080; ({ const Value t17048[] = {({ const Value t17049[] = {base11_16083, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t17049, uint32_t(3)); })}; invoke(t17047, NM(204), SITE(10800), t17048, uint32_t(1)); }); });
}
}
(void)({ const Value t17050 = c2_16079; invoke(t17050, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t17051 = c2_16079; ({ const Value t17052[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17051, NM(324), SITE(10802), t17052, uint32_t(7)); }); });
if (!truthy(get(q2_16081, NM(1006), SITE(10803)))) {
(void)({ const Value t17053 = K2_16080; invoke(t17053, NM(48), SITE(10804), nullptr, uint32_t(0)); });
}
(void)({ const Value t17054 = K2_16080; ({ const Value t17055[] = {base11_16083}; invoke(t17054, NM(204), SITE(10805), t17055, uint32_t(1)); }); });
(void)({ const Value t17056 = c2_16079; invoke(t17056, NM(119), SITE(10806), nullptr, uint32_t(0)); });
(void)({ const Value t17057[] = {c2_16079, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1925, undefined, t17057, uint32_t(2)); });
(void)({ const Value t17058 = K2_16080; ({ const Value t17059[] = {skin4_16082}; invoke(t17058, NM(204), SITE(10807), t17059, uint32_t(1)); }); });
(void)({ const Value t17060 = c2_16079; invoke(t17060, NM(119), SITE(10808), nullptr, uint32_t(0)); });
(void)({ const Value t17061 = c2_16079; ({ const Value t17062[] = {Value((-0.05)), Value(0.12)}; invoke(t17061, NM(326), SITE(10809), t17062, uint32_t(2)); }); });
(void)({ const Value t17063 = c2_16079; ({ const Value t17064[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17063, NM(327), SITE(10810), t17064, uint32_t(4)); }); });
(void)({ const Value t17065 = c2_16079; ({ const Value t17066[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17065, NM(327), SITE(10811), t17066, uint32_t(4)); }); });
(void)({ const Value t17067 = K2_16080; ({ const Value t17068[] = {({ const Value t17069[] = {base11_16083, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17069, uint32_t(3)); }), Value(0.011)}; invoke(t17067, NM(451), SITE(10812), t17068, uint32_t(2)); }); });
for (Walk t17070(listed({Value((-1.0)), Value(1.0)})); t17070.next();) { Value s2_16091 = t17070.now();
(void)({ const Value t17071 = K2_16080; ({ const Value t17072[] = {Value((num(s2_16091) * 0.027)), Value(0.096), Value(0.0105), TX(1025)}; invoke(t17071, NM(287), SITE(10813), t17072, uint32_t(4)); }); });
}
if (truthy(get(K2_16080, NM(450), SITE(10814)))) {
{
(void)({ const Value t17073 = c2_16079; invoke(t17073, NM(119), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t17074 = c2_16079; ({ const Value t17075[] = {Value((-0.008)), Value(0.05)}; invoke(t17074, NM(326), SITE(10816), t17075, uint32_t(2)); }); });
(void)({ const Value t17076 = c2_16079; ({ const Value t17077[] = {Value((-0.004)), Value(0.044)}; invoke(t17076, NM(276), SITE(10817), t17077, uint32_t(2)); }); });
(void)({ const Value t17078 = c2_16079; ({ const Value t17079[] = {Value(0.008), Value(0.05)}; invoke(t17078, NM(326), SITE(10818), t17079, uint32_t(2)); }); });
(void)({ const Value t17080 = c2_16079; ({ const Value t17081[] = {Value(0.004), Value(0.044)}; invoke(t17080, NM(276), SITE(10819), t17081, uint32_t(2)); }); });
(void)({ const Value t17082 = K2_16080; ({ const Value t17083[] = {TX(1026), Value(0.006)}; invoke(t17082, NM(451), SITE(10820), t17083, uint32_t(2)); }); });
(void)({ const Value t17084 = c2_16079; invoke(t17084, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16079; ({ const Value t17086[] = {Value((-0.024)), Value(0.024)}; invoke(t17085, NM(326), SITE(10822), t17086, uint32_t(2)); }); });
(void)({ const Value t17087 = c2_16079; ({ const Value t17088[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17087, NM(327), SITE(10823), t17088, uint32_t(4)); }); });
(void)({ const Value t17089 = K2_16080; ({ const Value t17090[] = {TX(1027), Value(0.0055)}; invoke(t17089, NM(451), SITE(10824), t17090, uint32_t(2)); }); });
}
}
return undefined;
}
// leg3 60488
Value f1147(double i_16257, bool far8_16258, Value q2_16246, Value o_16245, Value c2_16240, Box* m3_16244, bool step5_16248, bool big4_16249) { 
const Value t17774 = listOf(element(get(q2_16246, NM(258), SITE(11255)), i_16257)); Value X_16259 = element(t17774, 0.0); Value H7_16260 = element(t17774, 1.0); Value T6_16261 = element(t17774, 2.0);
if (truthy(get(o_16245, NM(993), SITE(11256)))) {
return undefined;
}
if (truthy(({ const Value t17775 = get(o_16245, NM(991), SITE(11257)); !truthy(t17775) ? t17775 : Value((i_16257 < 2.0)); }))) {
{
(void)(H7_16260 = Value(({ Value t17776 = H7_16260; (num(t17776) * (1.0 - (0.42 * num(get(o_16245, NM(991), SITE(11258)))))); })));
(void)(X_16259 = add(X_16259, Value(0.05)));
}
}
if (truthy(({ const Value t17777 = get(o_16245, NM(882), SITE(11259)); !truthy(t17777) ? t17777 : Value((i_16257 == 1.0)); }))) {
{
(void)({ const Value t17778 = c2_16240; invoke(t17778, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = c2_16240; ({ const Value t17780[] = {X_16259, H7_16260}; invoke(t17779, NM(326), SITE(11261), t17780, uint32_t(2)); }); });
(void)({ const Value t17781 = c2_16240; ({ const Value t17782[] = {Value(({ Value t17783 = X_16259; (num(t17783) - (0.3 * num(H7_16260))); })), Value((num(H7_16260) * 1.08))}; invoke(t17781, NM(276), SITE(11262), t17782, uint32_t(2)); }); });
(void)({ const Value t17784 = c2_16240; ({ const Value t17785[] = {Value(({ Value t17786 = X_16259; (num(t17786) - (0.72 * num(H7_16260))); })), Value((num(H7_16260) * 0.72))}; invoke(t17784, NM(276), SITE(11263), t17785, uint32_t(2)); }); });
(void)({ const Value t17787 = get(o_16245, NM(204), SITE(11264)); set(c2_16240, NM(289), t17787, SITE(11265)); t17787; });
(void)({ const double t17788 = Jmax(num(T6_16261), (1.1 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17788), SITE(11266)); t17788; });
(void)({ const Value t17789 = c2_16240; invoke(t17789, NM(291), SITE(11267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16262 = (step5_16248 ? ({ Value t17790 = get(o_16245, NM(496), SITE(11268)); add(t17790, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16257) & i32(3.0)))); }) : Value(0.0)); double sw_16263 = (step5_16248 ? ((std::sin(num(a2_16262)) * num(H7_16260)) * 0.3) : 0.0); double up6_16264 = (step5_16248 ? ((Jmax(0.0, std::cos(num(a2_16262))) * num(H7_16260)) * 0.12) : 0.0); Value kx2_16265 = ({ Value t17792 = add(X_16259, Value((sw_16263 * 0.45))); add(t17792, Value(({ double t17791 = (((i_16257 < 2.0) && less(lengthOf(get(q2_16246, NM(258), SITE(11269)), SITE(11270)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17791 * num(H7_16260)); }))); });
(void)({ const Value t17793 = c2_16240; invoke(t17793, NM(119), SITE(11271), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16240; ({ const Value t17795[] = {X_16259, H7_16260}; invoke(t17794, NM(326), SITE(11272), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16240; ({ const Value t17797[] = {kx2_16265, Value(((num(H7_16260) * 0.5) + up6_16264))}; invoke(t17796, NM(276), SITE(11273), t17797, uint32_t(2)); }); });
(void)({ const Value t17798 = c2_16240; ({ const Value t17799[] = {add(X_16259, Value(sw_16263)), Value((up6_16264 + 0.01))}; invoke(t17798, NM(276), SITE(11274), t17799, uint32_t(2)); }); });
(void)({ const Value t17801 = (far8_16258 ? ({ const Value t17800 = get(o_16245, NM(239), SITE(11275)); truthy(t17800) ? t17800 : get(o_16245, NM(204), SITE(11276)); }) : get(o_16245, NM(204), SITE(11277))); set(c2_16240, NM(289), t17801, SITE(11278)); t17801; });
(void)({ const double t17802 = Jmax(num(T6_16261), (1.1 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17802), SITE(11279)); t17802; });
(void)({ const Value t17803 = c2_16240; invoke(t17803, NM(291), SITE(11280), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17804 = get(o_16245, NM(880), SITE(11281)); !truthy(t17804) ? t17804 : Value(big4_16249); }))) {
{
(void)({ const Value t17805 = c2_16240; invoke(t17805, NM(119), SITE(11282), nullptr, uint32_t(0)); });
(void)({ const Value t17806 = c2_16240; ({ const Value t17807[] = {add(X_16259, Value(sw_16263)), Value((up6_16264 + 0.012))}; invoke(t17806, NM(326), SITE(11283), t17807, uint32_t(2)); }); });
(void)({ const Value t17808 = c2_16240; ({ const Value t17809[] = {add(X_16259, Value(sw_16263)), Value((up6_16264 + (0.16 * num(H7_16260))))}; invoke(t17808, NM(276), SITE(11284), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = get(get(o_16245, NM(880), SITE(11285)), NM(408), SITE(11286)); set(c2_16240, NM(289), t17810, SITE(11287)); t17810; });
(void)({ const double t17811 = (Jmax(num(T6_16261), (1.1 / num(m3_16244->v))) * 1.25); set(c2_16240, NM(290), Value(t17811), SITE(11288)); t17811; });
(void)({ const Value t17812 = c2_16240; invoke(t17812, NM(291), SITE(11289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62314
Value w1207(const Call& c) { (void)c;   const Value d_16705 = c.fn->held_()[0];  const Value t18894 = listOf(c[0]); Value V5_16709 = element(t18894, 0.0); Value x_16710 = element(t18894, 1.0); Value y_16711 = element(t18894, 2.0); 
return listed({({ const Value t18895 = V5_16709; ({ const Value t18896[] = {x_16710}; invoke(t18895, NM(477), SITE(11989), t18896, uint32_t(1)); }); }), ({ const Value t18897 = V5_16709; ({ const Value t18898[] = {add(y_16711, d_16705)}; invoke(t18897, NM(560), SITE(11990), t18898, uint32_t(1)); }); })});
}
// drumPump 62422
Value f1220(Value K2_16783, Value B14_16784, Value T6_16785, double x_16786, double n3_16787, Value filling_16788) { 
Value P15_16789 = get(T6_16785, NM(876), SITE(12035));
(void)({ const Value t18984 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t18985[] = {Value(function(w1221, "", 2, {P15_16789, filling_16788, K2_16783, Value(n3_16787), B14_16784, Value(x_16786)}, 2))}; invoke(t18984, NM(21), SITE(12036), t18985, uint32_t(1)); }); });
return undefined;
}
// dim15 63411
Value f1307(Value q2_17223, Value css12_17201, Value L5_17203, Value mixc18_17202) { 
return ({ const Value t19911[] = {f1306(({ const Value t19912 = L5_17203; ({ const Value t19913[] = {q2_17223}; invoke(t19912, NM(193), SITE(12680), t19913, uint32_t(1)); }); }), mixc18_17202, L5_17203)}; call(css12_17201, undefined, t19911, uint32_t(1)); });
}
// play 63856
Value f1329(Value a2_17349, Value home2_17350, Value S44_17341) { 
return ({ const Value t20422 = Value(function(w1330, "", 0, {S44_17341, a2_17349, home2_17350}, 0)); call(t20422, undefined, nullptr, uint32_t(0)); });
}
// function 64013
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17404 = c[0]; 
Value v_17405 = (co_await Each{({ const Value t20744 = S44_17404; ({ const Value t20745[] = {made(SHAPE(282), {TX(1387), TX(768), Value((num(({ const Value t20746 = get(get(S44_17404, NM(1136), SITE(13099)), NM(1073), SITE(13100)); !t20746.none() ? t20746 : Value(0.0); })) - 5.0)), TX(1401), TX(1402)})}; invoke(t20744, NM(1137), SITE(13101), t20745, uint32_t(1)); }); })});
if (!truthy(v_17405)) {
co_return undefined;
}
(void)({ const Value t20747 = S44_17404; ({ const Value t20748[] = {TX(1403), Value((-14.0)), v_17405}; invoke(t20747, NM(1113), SITE(13102), t20748, uint32_t(3)); }); });
Value l_17406 = ({ const Value t20749[] = {S44_17404, listed({TX(1399), TX(1168), TX(1399), TX(1342)}), ({ const Value t20750 = S44_17404; ({ const Value t20751[] = {Value(3.0), Value(4.0)}; invoke(t20750, NM(1128), SITE(13103), t20751, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2133, undefined, t20749, uint32_t(5)); });
(void)(co_await Each{({ const Value t20752 = S44_17404; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_17406; ({ const Value t20755[] = {Value(function(w1353, "", 2, {v_17405, S44_17404}, 2))}; invoke(t20754, NM(16), SITE(13104), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(292), SITE(13105), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
(void)({ const Value t20756 = l_17406; ({ const Value t20757[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t20756, NM(21), SITE(13106), t20757, uint32_t(1)); }); });
for (Walk t20758(l_17406); t20758.next();) { Value a2_17410 = t20758.now();
{
(void)(co_await Each{({ const Value t20759 = a2_17410; ({ const Value t20760[] = {({ const Value t20761 = S44_17404; ({ const Value t20762[] = {TX(1404), TX(925), TX(499)}; invoke(t20761, NM(1128), SITE(13107), t20762, uint32_t(3)); }); }), ({ const Value t20763 = S44_17404; ({ const Value t20764[] = {Value(2.0), Value(3.0)}; invoke(t20763, NM(126), SITE(13108), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(1131), SITE(13109), t20760, uint32_t(2)); }); })});
(void)({ const Value t20765 = S44_17404; ({ const Value t20766[] = {TX(1405), Value((-24.0)), a2_17410}; invoke(t20765, NM(1113), SITE(13110), t20766, uint32_t(3)); }); });
(void)({ const Value t20767 = TX(998); set(a2_17410, NM(84), t20767, SITE(13111)); t20767; });
(void)({ const Value t20770 = ({ const Value t20768 = S44_17404; ({ const Value t20769[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t20768, NM(1128), SITE(13112), t20769, uint32_t(4)); }); }); set(a2_17410, NM(512), t20770, SITE(13113)); t20770; });
(void)({ const Value t20771 = S44_17404; ({ const Value t20772[] = {({ const Value t20773 = Value(function(w1355, "", 0, {a2_17410, S44_17404}, 0)); call(t20773, undefined, nullptr, uint32_t(0)); })}; invoke(t20771, NM(453), SITE(13114), t20772, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20774 = S44_17404; ({ const Value t20775[] = {Value(function(w1356, "", 0, {S44_17404}, 2)), Value(40.0)}; invoke(t20774, NM(1142), SITE(13115), t20775, uint32_t(2)); }); })});
(void)({ const Value t20776 = v_17405; invoke(t20776, NM(1139), SITE(13116), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20777 = S44_17404; ({ const Value t20778[] = {Value(1.0)}; invoke(t20777, NM(1069), SITE(13117), t20778, uint32_t(1)); }); })});
(void)({ const Value t20779 = v_17405; invoke(t20779, NM(1140), SITE(13118), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64129
static Sleeper g1385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17458 = c[0]; 
Value o_17459 = ({ const Value t21015 = S44_17458; ({ const Value t21016[] = {TX(1206), TX(13)}; invoke(t21015, NM(1129), SITE(13273), t21016, uint32_t(2)); }); }); Value h4_17460 = ({ const Value t21017 = S44_17458; ({ const Value t21018[] = {TX(1431), o_17459, made(SHAPE(285), {({ const Value t21019 = S44_17458; ({ const Value t21020[] = {TX(1432), TX(1433), TX(1434)}; invoke(t21019, NM(1128), SITE(13274), t21020, uint32_t(3)); }); }), TX(1435)})}; invoke(t21017, NM(1130), SITE(13275), t21018, uint32_t(3)); }); });
(void)({ const double t21021 = (-1.6); set(h4_17460, NM(1145), Value(t21021), SITE(13276)); t21021; });
(void)(co_await Each{({ const Value t21022 = o_17459; ({ const Value t21023[] = {add(get(S44_17458, NM(7), SITE(13277)), Value(1.8)), get(S44_17458, NM(493), SITE(13278)), made(SHAPE(270), {Value(1.0)})}; invoke(t21022, NM(1127), SITE(13279), t21023, uint32_t(3)); }); })});
(void)({ const double t21024 = (-1.0); set(o_17459, NM(370), Value(t21024), SITE(13280)); t21024; });
Value b_17461 = ({ const Value t21025 = S44_17458; ({ const Value t21026[] = {TX(1436), add(get(S44_17458, NM(7), SITE(13281)), Value(0.9)), Value((num(get(S44_17458, NM(493), SITE(13282))) - 0.05))}; invoke(t21025, NM(411), SITE(13283), t21026, uint32_t(3)); }); });
(void)({ const Value t21027 = S44_17458; ({ const Value t21028[] = {TX(1437), Value((-22.0)), b_17461}; invoke(t21027, NM(1113), SITE(13284), t21028, uint32_t(3)); }); });
(void)({ const bool t21029 = true; set(h4_17460, NM(1132), Value(t21029), SITE(13285)); t21029; });
(void)(co_await Each{({ const Value t21030 = h4_17460; ({ const Value t21031[] = {Value((num(get(S44_17458, NM(7), SITE(13286))) - 0.35)), Value((num(get(S44_17458, NM(493), SITE(13287))) - 0.08)), made(SHAPE(270), {Value(0.7)})}; invoke(t21030, NM(1127), SITE(13288), t21031, uint32_t(3)); }); })});
(void)({ const double t21032 = 1.0; set(h4_17460, NM(370), Value(t21032), SITE(13289)); t21032; });
(void)({ const double t21033 = 1.0; set(h4_17460, NM(990), Value(t21033), SITE(13290)); t21033; });
(void)(co_await Each{({ const Value t21034 = o_17459; ({ const Value t21035[] = {TX(1209), ({ const Value t21036 = S44_17458; ({ const Value t21037[] = {Value(8.0), Value(14.0)}; invoke(t21036, NM(126), SITE(13291), t21037, uint32_t(2)); }); })}; invoke(t21034, NM(1131), SITE(13292), t21035, uint32_t(2)); }); })});
if (truthy(({ const Value t21038 = S44_17458; ({ const Value t21039[] = {Value(0.6)}; invoke(t21038, NM(124), SITE(13293), t21039, uint32_t(1)); }); }))) {
(void)({ const Value t21040 = S44_17458; ({ const Value t21041[] = {TX(1431), Value((-14.0)), h4_17460}; invoke(t21040, NM(1113), SITE(13294), t21041, uint32_t(3)); }); });
}
(void)({ const double t21042 = 0.0; set(h4_17460, NM(990), Value(t21042), SITE(13295)); t21042; });
if (truthy(({ const Value t21043 = S44_17458; ({ const Value t21044[] = {Value(0.5)}; invoke(t21043, NM(124), SITE(13296), t21044, uint32_t(1)); }); }))) {
{
Value p_17462 = ({ const Value t21045 = S44_17458; ({ const Value t21046[] = {TX(42), Value((num(get(h4_17460, NM(7), SITE(13297))) - 1.0)), get(S44_17458, NM(493), SITE(13298)), Value(160.0), made(SHAPE(286), {Value(2.2)})}; invoke(t21045, NM(1140), SITE(13299), t21046, uint32_t(5)); }); });
(void)({ p_17462; undefined; });
(void)({ const Value t21047 = S44_17458; ({ const Value t21048[] = {TX(1438), Value((-26.0)), h4_17460}; invoke(t21047, NM(1113), SITE(13300), t21048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21049 = o_17459; ({ const Value t21050[] = {TX(1237), Value(2.0)}; invoke(t21049, NM(1131), SITE(13301), t21050, uint32_t(2)); }); })});
}
}
(void)({ const bool t21051 = true; set(b_17461, NM(1135), Value(t21051), SITE(13302)); t21051; });
(void)({ const bool t21052 = false; set(h4_17460, NM(1132), Value(t21052), SITE(13303)); t21052; });
(void)(co_await Each{({ const Value t21053 = o_17459; ({ const Value t21054[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t21053, NM(143), SITE(13304), t21054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64753
Value w1490(const Call& c) { (void)c;     Value a2_17673 = c[0]; 
return ({ const Value t22357 = a2_17673; ({ const Value t22358[] = {Value(1.0)}; invoke(t22357, NM(143), SITE(14226), t22358, uint32_t(1)); }); });
}
// function 65403
Value w1574(const Call& c) { (void)c;   const Value S44_17871 = c.fn->held_()[0];  Value i_17876 = c[0]; 
return ({ const Value t23858 = S44_17871; ({ const Value t23859[] = {TX(1588), null, made(SHAPE(274), {Value(({ double t23860 = (num(element(get(S44_17871, NM(603), SITE(15202)), 0.0)) - 1.0); (t23860 - (num(i_17876) * 0.8)); })), Value((num(get(S44_17871, NM(493), SITE(15203))) - 0.06)), Value((truthy(i_17876) ? 0.75 : 1.0))})}; invoke(t23858, NM(1130), SITE(15204), t23859, uint32_t(3)); }); });
}
// function 65924
Value w1630(const Call& c) { (void)c;   const Value S44_17989 = c.fn->held_()[0];  Value a2_17995 = c[0]; 
return ({ const Value t24915 = Value(function(w1631, "", 0, {S44_17989, a2_17995}, 0)); call(t24915, undefined, nullptr, uint32_t(0)); });
}
// function 66715
static Sleeper g1728(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18241 = c[0]; 
Value a2_18242 = ({ const Value t26497 = S44_18241; ({ const Value t26498[] = {({ const Value t26499 = S44_18241; ({ const Value t26500[] = {TX(53), TX(1118), TX(1342)}; invoke(t26499, NM(1128), SITE(16966), t26500, uint32_t(3)); }); }), ({ const Value t26501 = S44_18241; ({ const Value t26502[] = {TX(13), TX(9)}; invoke(t26501, NM(1128), SITE(16967), t26502, uint32_t(2)); }); })}; invoke(t26497, NM(1129), SITE(16968), t26498, uint32_t(2)); }); });
(void)({ const Value t26503 = ({ 0.0; undefined; }); set(a2_18242, NM(84), t26503, SITE(16969)); t26503; });
(void)({ const Value t26504 = TX(1678); set(a2_18242, NM(891), t26504, SITE(16970)); t26504; });
(void)(co_await Each{({ const Value t26505 = a2_18242; ({ const Value t26506[] = {get(S44_18241, NM(7), SITE(16971)), get(S44_18241, NM(493), SITE(16972))}; invoke(t26505, NM(1127), SITE(16973), t26506, uint32_t(2)); }); })});
Value e_18243 = ({ const Value t26507 = S44_18241; ({ const Value t26508[] = {TX(1679), add(get(S44_18241, NM(7), SITE(16974)), Value(0.75)), Value((num(get(S44_18241, NM(493), SITE(16975))) - 0.04)), made(SHAPE(345), {TX(2)})}; invoke(t26507, NM(411), SITE(16976), t26508, uint32_t(4)); }); }); Value s2_18244 = ({ const Value t26509 = S44_18241; ({ const Value t26510[] = {TX(1497), get(S44_18241, NM(7), SITE(16977)), add(get(S44_18241, NM(493), SITE(16978)), Value(0.03))}; invoke(t26509, NM(411), SITE(16979), t26510, uint32_t(3)); }); });
(void)({ const double t26511 = 1.0; set(a2_18242, NM(370), Value(t26511), SITE(16980)); t26511; });
(void)({ const Value t26512 = TX(1320); set(a2_18242, NM(723), t26512, SITE(16981)); t26512; });
Value o_18245 = (truthy(({ const Value t26515 = S44_18241; ({ const Value t26516[] = {Value(0.6)}; invoke(t26515, NM(124), SITE(16983), t26516, uint32_t(1)); }); })) ? ({ const Value t26513 = S44_18241; ({ const Value t26514[] = {TX(1131), TX(13)}; invoke(t26513, NM(1129), SITE(16982), t26514, uint32_t(2)); }); }) : null);
if (truthy(o_18245)) {
(void)({ const Value t26517 = S44_18241; ({ const Value t26518[] = {({ const Value t26519 = Value(function(w1729, "", 0, {S44_18241, o_18245}, 0)); call(t26519, undefined, nullptr, uint32_t(0)); })}; invoke(t26517, NM(453), SITE(16984), t26518, uint32_t(1)); }); });
}
{ double i_18246 = 0.0;
for (; (i_18246 < 6.0); (i_18246 = (i_18246 + 1.0))) {
{
(void)(co_await Each{({ const Value t26521 = a2_18242; ({ const Value t26522[] = {TX(1464), ({ const Value t26523 = S44_18241; ({ const Value t26524[] = {Value(5.0), Value(8.0)}; invoke(t26523, NM(126), SITE(16985), t26524, uint32_t(2)); }); }), made(SHAPE(181), {TX(1389)})}; invoke(t26521, NM(1131), SITE(16986), t26522, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26525 = a2_18242; ({ const Value t26526[] = {TX(1320), ({ const Value t26527 = S44_18241; ({ const Value t26528[] = {Value(2.0), Value(4.0)}; invoke(t26527, NM(126), SITE(16987), t26528, uint32_t(2)); }); })}; invoke(t26525, NM(1131), SITE(16988), t26526, uint32_t(2)); }); })});
}
} }
(void)({ const double t26529 = 0.0; set(a2_18242, NM(723), Value(t26529), SITE(16989)); t26529; });
(void)(co_await Each{({ const Value t26530 = a2_18242; ({ const Value t26531[] = {TX(1209), Value(3.0)}; invoke(t26530, NM(1131), SITE(16990), t26531, uint32_t(2)); }); })});
(void)({ const bool t26533 = ({ const bool t26532 = true; set(s2_18244, NM(1135), Value(t26532), SITE(16991)); t26532; }); set(e_18243, NM(1135), Value(t26533), SITE(16992)); t26533; });
(void)(co_await Each{({ const Value t26534 = a2_18242; invoke(t26534, NM(143), SITE(16993), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1728(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1728(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 67427
static Sleeper g1802(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18475 = c[0]; Value d_18476 = c[1]; Value t28001 = c[2]; if (t28001.undef()) t28001 = ({ const Value t28002 = S44_18475; ({ const Value t28003[] = {Value(0.4)}; invoke(t28002, NM(124), SITE(17939), t28003, uint32_t(1)); }); }); Value girl_18477 = t28001; 
(void)({ const bool t28004 = true; set(d_18476, NM(1132), Value(t28004), SITE(17940)); t28004; });
if (truthy(girl_18477)) {
(void)({ const double t28005 = 0.8; set(d_18476, NM(991), Value(t28005), SITE(17941)); t28005; });
} else {
(void)({ const bool t28006 = true; set(d_18476, NM(1178), Value(t28006), SITE(17942)); t28006; });
}
(void)({ const Value t28007 = S44_18475; ({ const Value t28008[] = {TX(1657), Value((-30.0)), d_18476, Value(0.4)}; invoke(t28007, NM(1113), SITE(17943), t28008, uint32_t(4)); }); });
Value secs2_18478 = ({ const Value t28009 = S44_18475; ({ const Value t28010[] = {Value(2.2), Value(5.0)}; invoke(t28009, NM(126), SITE(17944), t28010, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28011 = S44_18475; ({ const Value t28012[] = {Value((num(secs2_18478) * 0.4))}; invoke(t28011, NM(1069), SITE(17945), t28012, uint32_t(1)); }); })});
(void)({ const Value t28013 = S44_18475; ({ const Value t28014[] = {TX(1449), Value(({ Value t28015 = get(d_18476, NM(7), SITE(17946)); (num(t28015) - (num(get(d_18476, NM(370), SITE(17947))) * 0.3)); })), add(get(d_18476, NM(493), SITE(17948)), Value(0.05)), Value(90.0), made(SHAPE(286), {({ const Value t28016 = S44_18475; ({ const Value t28017[] = {Value(0.18), Value(0.4)}; invoke(t28016, NM(126), SITE(17949), t28017, uint32_t(2)); }); })})}; invoke(t28013, NM(1140), SITE(17950), t28014, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28018 = S44_18475; ({ const Value t28019[] = {Value((num(secs2_18478) * 0.6))}; invoke(t28018, NM(1069), SITE(17951), t28019, uint32_t(1)); }); })});
(void)({ const double t28020 = 0.0; set(d_18476, NM(991), Value(t28020), SITE(17952)); t28020; });
(void)({ const bool t28021 = false; set(d_18476, NM(1178), Value(t28021), SITE(17953)); t28021; });
(void)({ const bool t28022 = false; set(d_18476, NM(1132), Value(t28022), SITE(17954)); t28022; });
co_return undefined;
}
Value w1802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68833
static Sleeper g1831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18610 = c[0]; 
Value l_18611 = ({ const Value t28776[] = {S44_18610, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group5_2164, undefined, t28776, uint32_t(3)); }); Value m3_18612 = ({ const Value t28777 = S44_18610; ({ const Value t28778[] = {TX(1342), TX(13)}; invoke(t28777, NM(1129), SITE(18444), t28778, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28779 = S44_18610; ({ Arr* t28780 = array(2); t28780->push(({ const Value t28781 = m3_18612; ({ const Value t28782[] = {Value((num(get(S44_18610, NM(7), SITE(18445))) - 3.2)), get(S44_18610, NM(493), SITE(18446)), G.slow3_2163}; invoke(t28781, NM(1127), SITE(18447), t28782, uint32_t(3)); }); })); spread(t28780, ({ const Value t28783 = l_18611; ({ const Value t28784[] = {Value(function(w1832, "", 2, {S44_18610}, 2))}; invoke(t28783, NM(16), SITE(18448), t28784, uint32_t(1)); }); })); const Value t28780r = invoke(t28779, NM(292), SITE(18449), t28780->a, uint32_t(t28780->n)); keep(t28780); t28780r; }); })});
(void)({ const double t28785 = 1.0; set(m3_18612, NM(370), Value(t28785), SITE(18450)); t28785; });
Value far8_18613 = ({ const Value t28786 = l_18611; ({ const Value t28787[] = {Value(function(w1833, "", 2, {S44_18610}, 2))}; invoke(t28786, NM(16), SITE(18451), t28787, uint32_t(1)); }); });
for (Walk t28788(far8_18613); t28788.next();) { const Value t28789 = listOf(t28788.now()); Value a2_18619 = element(t28789, 0.0); Value x_18620 = element(t28789, 1.0);
{
(void)(co_await Each{({ const Value t28790[] = {S44_18610, a2_18619, x_18620, Value(0.5)}; call(G.bound_7514, undefined, t28790, uint32_t(4)); })});
(void)({ const double t28791 = (-1.0); set(a2_18619, NM(370), Value(t28791), SITE(18452)); t28791; });
(void)(co_await Each{({ const Value t28792 = a2_18619; ({ const Value t28793[] = {TX(1236), Value(1.4)}; invoke(t28792, NM(1131), SITE(18453), t28793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28794 = m3_18612; ({ const Value t28795[] = {TX(1428), Value(2.0)}; invoke(t28794, NM(1131), SITE(18454), t28795, uint32_t(2)); }); })});
const Value t28798 = listOf(element(({ const Value t28796 = far8_18613; ({ const Value t28797[] = {Value(function(w1834, "", 2, {}, 2))}; invoke(t28796, NM(78), SITE(18455), t28797, uint32_t(1)); }); }), 0.0)); Value w_18614 = element(t28798, 0.0);
(void)(co_await Each{({ const Value t28799 = S44_18610; ({ const Value t28800[] = {({ const Value t28801 = w_18614; ({ const Value t28802[] = {TX(286), Value(2.4)}; invoke(t28801, NM(1131), SITE(18456), t28802, uint32_t(2)); }); }), ({ const Value t28803 = m3_18612; ({ const Value t28804[] = {TX(1261), Value(2.0)}; invoke(t28803, NM(1131), SITE(18457), t28804, uint32_t(2)); }); })}; invoke(t28799, NM(292), SITE(18458), t28800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28805 = S44_18610; ({ Arr* t28806 = array(2); t28806->push(({ const Value t28807 = m3_18612; ({ const Value t28808[] = {Value(1.0), G.slow3_2163}; invoke(t28807, NM(143), SITE(18459), t28808, uint32_t(2)); }); })); spread(t28806, ({ const Value t28809 = l_18611; ({ const Value t28810[] = {Value(function(w1835, "", 1, {}, 2))}; invoke(t28809, NM(16), SITE(18460), t28810, uint32_t(1)); }); })); const Value t28806r = invoke(t28805, NM(292), SITE(18461), t28806->a, uint32_t(t28806->n)); keep(t28806); t28806r; }); })});
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70505
Value w1920(const Call& c) { (void)c;     Value e_18923 = c[0]; 
return ({ const Value t29954 = ({ const Value t29952 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_18923))))); ({ const Value t29953[] = {Value(16.0)}; invoke(t29952, NM(1193), SITE(19293), t29953, uint32_t(1)); }); }); ({ const Value t29955[] = {Value(2.0), TX(10)}; invoke(t29954, NM(1194), SITE(19294), t29955, uint32_t(2)); }); });
}
// heap5 79174
double f2094(Value X_20766, Value sd_20563) { Globals& G = *now_; 
return ({ double t33638 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33636[] = {sd_20563, Value(1080.0), Value((num(X_20766) / 4.3))}; call(G.noise_269, undefined, t33636, uint32_t(3)); }))))); (t33638 + (0.16 * Jmax(0.0, num(({ const Value t33637[] = {sd_20563, Value(1081.0), Value((num(X_20766) / 1.3))}; call(G.noise_269, undefined, t33637, uint32_t(3)); }))))); });
}
// function 80120
Value w2209(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21350 = c.fn->held_()[0];  Value i_21359 = c[0]; 
return ({ const Value t34543[] = {element(get(R6_21350, NM(1253), SITE(22247)), i_21359)}; call(G.nearOf_298, undefined, t34543, uint32_t(1)); });
}
// side8 83048
Value f2307(Value j_22696, double way__22697, bool up6_22698, double k2_22689, double u0_22687, Value x02_22599, Box* SP_22125, Value Y2_22600, double u1_22688, Box* land2_22040, double i0_22597, double dx_22596, Value z_22595, double M_2_22658, Box* c2_22022, Value world_22024, double n3_22594, Value way4_22648, Value from4_22603, Box* PX_22058, Value z2_22611, Box* PY_22059, Value R6_22604, Box* f3_22043, Value R22_22613, double dx2_22612, double G22_22655, Box* carX_22053, Box* s2_22045, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* bot_22056) { Globals& G = *now_; 
if (!truthy(k2_22689)) {
return undefined;
}
Value A4_22699 = (truthy(u0_22687) ? f2304(j_22696, u0_22687, i0_22597, dx_22596, way4_22648, from4_22603, world_22024, n3_22594, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R6_22604, land2_22040, f3_22043, z_22595, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052) : listed({add(x02_22599, Value((num(j_22696) * num(SP_22125->v)))), element(Y2_22600, j_22696)})); Value E2_22700 = f2305(j_22696, u1_22688, k2_22689, R6_22604, land2_22040, n3_22594, f3_22043, i0_22597, way4_22648, dx_22596, M_2_22658, world_22024, bot_22056, z_22595, from4_22603, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052); double wide4_22701 = std::fabs(({ Value t38051 = element(E2_22700, 0.0); (num(t38051) - num(element(A4_22699, 0.0))); })); double L__22702 = ({ const double t38053 = Jhypot(wide4_22701, ({ Value t38052 = element(E2_22700, 1.0); (num(t38052) - num(element(A4_22699, 1.0))); })); truthy(t38053) ? t38053 : 1.0; }); Value foot_2_22703 = ({ const Value t38054[] = {({ const Value t38055 = land2_22040->v; ({ const Value t38056[] = {Value((num(add(Value(i0_22597), j_22696)) * dx_22596)), z_22595}; invoke(t38055, NM(599), SITE(24318), t38056, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38054, uint32_t(3)); }); double gap__22704 = Jmax((2.2 * M_2_22658), (L__22702 / 24.0)); double t_22705 = std::ceil(((L__22702 / gap__22704) - 0.000001));
{ double g_22706 = 1.0;
for (; (g_22706 < t_22705); (g_22706 = (g_22706 + 1.0))) {
{
double G_2_22707 = (up6_22698 ? (t_22705 - g_22706) : g_22706); double v2_22708 = ((G_2_22707 * gap__22704) / L__22702); double in__22709 = Jmin(1.0, ((L__22702 / gap__22704) - G_2_22707));
(void)({ const Value t38058 = c2_22022->v; ({ const Value t38059[] = {({ Value t38062 = ({ const Value t38060[] = {element(A4_22699, 0.0), element(E2_22700, 0.0), Value(v2_22708)}; call(G.mix3_265, undefined, t38060, uint32_t(3)); }); add(t38062, Value(((((((in__22709 * way__22697) * k2_22689) * M_2_22658) * 1.5) * num(({ const Value t38061[] = {get(world_22024, NM(492), SITE(24319)), Value((1753.0 + n3_22594)), Value(((num(add(Value(i0_22597), j_22696)) * 8.0) + G_2_22707))}; call(G.hash_268, undefined, t38061, uint32_t(3)); }))) * (1.0 - (wide4_22701 / L__22702))))); }), Value(({ Value t38068 = ({ const Value t38063[] = {element(A4_22699, 1.0), element(E2_22700, 1.0), Value(v2_22708)}; call(G.mix3_265, undefined, t38063, uint32_t(3)); }); (num(t38068) - ({ double t38067 = ((((in__22709 * num(foot_2_22703)) * wide4_22701) / L__22702) * M_2_22658); (t38067 * ({ double t38066 = (1.4 + (2.6 * num(({ const Value t38064[] = {get(world_22024, NM(492), SITE(24320)), Value((1757.0 + n3_22594)), Value(((num(add(Value(i0_22597), j_22696)) * 8.0) + (G_2_22707 * 0.45)))}; call(G.noise_269, undefined, t38064, uint32_t(3)); })))); (t38066 + (1.2 * num(({ const Value t38065[] = {get(world_22024, NM(492), SITE(24321)), Value((1758.0 + n3_22594)), Value(((num(add(Value(i0_22597), j_22696)) * 8.0) + (G_2_22707 * 1.3)))}; call(G.noise_269, undefined, t38065, uint32_t(3)); })))); })); })); }))}; invoke(t38058, NM(276), SITE(24322), t38059, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83388
Value w2333(const Call& c) { (void)c;     Value many4_22929 = c[0]; 
return made(SHAPE(3), {many4_22929});
}
// function 84099
Value w2402(const Call& c) { (void)c;   const Value l_23361 = c.fn->held_()[0]; Box* i_23405 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23414 = 9.0; double b2_23415 = (-9.0); double d2_23416 = 9.0; double e2_23417 = (-9.0);
for (Walk t39662(({ const Value t39663 = get(element(l_23361, i_23405->v), NM(51), SITE(25206)); truthy(t39663) ? t39663 : listed({element(l_23361, i_23405->v)}); })); t39662.next();) { Value p_23418 = t39662.now();
for (Walk t39664(p_23418); t39664.next();) { const Value t39665 = listOf(t39664.now()); Value x_23419 = element(t39665, 0.0); Value y_23420 = element(t39665, 1.0);
{
(void)(a3_23414 = Jmin(a3_23414, num(x_23419)));
(void)(b2_23415 = Jmax(b2_23415, num(x_23419)));
(void)(d2_23416 = Jmin(d2_23416, num(y_23420)));
(void)(e2_23417 = Jmax(e2_23417, num(y_23420)));
}
}
}
return listed({Value(a3_23414), Value(b2_23415), Value(d2_23416), Value(e2_23417)});
}
// on14 84152
Value f2411(double X_23468, Value world_22024, bool pole3_23455, Value st6_22025) { 
Value q2_23469 = ({ const Value t39778 = world_22024; ({ const Value t39779[] = {Value(X_23468)}; invoke(t39778, NM(156), SITE(25271), t39779, uint32_t(1)); }); });
return ({ const Value t39783 = ({ const Value t39780 = q2_23469; !truthy(t39780) ? t39780 : Value(equal(get(q2_23469, NM(725), SITE(25272)), Value(pole3_23455))); }); !truthy(t39783) ? t39783 : Value(!truthy(get(({ const Value t39781 = world_22024; ({ const Value t39782[] = {Value(X_23468), get(st6_22025, NM(174), SITE(25273))}; invoke(t39781, NM(81), SITE(25274), t39782, uint32_t(2)); }); }), NM(720), SITE(25275)))); });
}
// function 85329
Value w2471(const Call& c) { (void)c;   const double X_23953 = num(c.fn->held_()[0]);  Value g_23956 = c[0]; 
return Value(((equal(get(g_23956, NM(83), SITE(26164)), TX(62)) && (X_23953 > (num(get(g_23956, NM(103), SITE(26165))) - 3.0))) && less(Value(X_23953), add(get(g_23956, NM(101), SITE(26166)), Value(3.0)), 0)));
}
// at19 85382
Value f2477(Value X_23983, Box* PX_22058, Value zf_23975, Box* PY_22059, Value world_22024, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 
return listed({f2571(X_23983, ({ const Value t41413[] = {X_23983}; call(zf_23975, undefined, t41413, uint32_t(1)); }), carX_22053, s2_22045, f3_22043, dz_22035), Value(({ Value t41417 = ({ const Value t41414 = world_22024; ({ const Value t41415[] = {X_23983}; invoke(t41414, NM(42), SITE(26224), t41415, uint32_t(1)); }); }); f2572(t41417, ({ const Value t41416[] = {X_23983}; call(zf_23975, undefined, t41416, uint32_t(1)); }), yh_22055, H0_22052, f3_22043, dz_22035); }))});
}
// seaAt 82001
bool f2610(Value X_24729, Box* land2_22040, Value world_22024, Box* RG_22036) { 
if (f2609(X_24729, world_22024, RG_22036)) {
return true;
}
for (Walk t43174(({ const Value t43179 = ({ Value t43177; t43177 = ({ const Value t43178 = get(land2_22040->v, NM(1465), SITE(27256)); if (t43178.none()) goto L43176; get(t43178, NM(1421), SITE(27257)); }); L43176: t43177; }); truthy(t43179) ? t43179 : Value(array()); })); t43174.next();) { const Value t43175 = listOf(t43174.now()); Value a2_24730 = element(t43175, 0.0); Value b_24731 = element(t43175, 1.0);
if ((less(X_24729, a2_24730, 3) && less(X_24729, b_24731, 2))) {
return true;
}
}
return false;
}
Value w2610(const Call& c) { (void)c; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22024 = c.fn->held_()[1]; Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2610(c[0], land2_22040, world_22024, RG_22036)); }
// clearOf 82517
bool f2629(Value X_24836, Value r4_24837, Box* near15_22174) { 
for (Walk t43364(near15_22174->v); t43364.next();) { Value i_24838 = t43364.now();
if (((({ Value t43366 = get(i_24838, NM(101), SITE(27394)); !equal(t43366, ({ 0.0; undefined; })); }) && !equal(get(i_24838, NM(83), SITE(27395)), TX(492))) ? (less(X_24836, Value((num(get(i_24838, NM(103), SITE(27386))) - num(r4_24837))), 1) && less(X_24836, add(get(i_24838, NM(101), SITE(27387)), r4_24837), 0)) : (((!equal(get(i_24838, NM(83), SITE(27388)), TX(492)) && !equal(get(i_24838, NM(83), SITE(27389)), TX(616))) || less(Value(std::fabs((num(X_24836) - num(get(i_24838, NM(103), SITE(27390)))))), r4_24837, 0)) && ({ double t43365 = std::fabs((num(X_24836) - num(get(i_24838, NM(103), SITE(27391))))); less(Value(t43365), ((equal(get(i_24838, NM(83), SITE(27392)), TX(54)) || equal(get(i_24838, NM(83), SITE(27393)), TX(55))) ? Value(90.0) : r4_24837), 0); })))) {
return false;
}
}
return true;
}
Value w2629(const Call& c) { (void)c; Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2629(c[0], c[1], near15_22174)); }
// rimFrom 82550
Value f2641(Value wet7_24858, double N8_24859, Value edge8_24860, Value RIM3_22194) { Globals& G = *now_; 
double P16_24861 = 70.0; double E2_24862 = (N8_24859 + P16_24861); Value G22_24863 = ({ const Value t43393 = G.drawRoad_7603; Value t43392 = get(t43393, NM(359), SITE(27426)); if (!truthy(t43392)) { t43392 = ({ const Value t43394[] = {Value(900.0)}; construct(global(NM(205), SITE(27428)), t43394, uint32_t(1)); }); set(t43393, NM(359), t43392, SITE(27427)); } t43392; });
{ double i_24865 = (-P16_24861);
for (; (i_24865 < E2_24862); (i_24865 = (i_24865 + 1.0))) {
{
if (truthy(({ const Value t43396[] = {Value(i_24865)}; call(wet7_24858, undefined, t43396, uint32_t(1)); }))) {
{
(void)({ const double t43397 = (-1.0); put(G22_24863, Value((i_24865 + P16_24861)), Value(t43397)); t43397; });
continue;
}
}
double q2_24866 = i_24865;
while ((((q2_24866 + 1.0) < E2_24862) && !truthy(({ const Value t43398[] = {Value((q2_24866 + 1.0))}; call(wet7_24858, undefined, t43398, uint32_t(1)); })))) {
(q2_24866 = (q2_24866 + 1.0));
}
double wide4_24867 = ({ double t43403 = ({ double t43401 = ({ double t43399 = q2_24866; (t43399 - i_24865); }); (t43401 + ((i_24865 > (-P16_24861)) ? (1.0 - num(({ const Value t43400[] = {Value((i_24865 - 1.0)), Value((-1.0))}; call(edge8_24860, undefined, t43400, uint32_t(2)); }))) : 9.0)); }); (t43403 + ((q2_24866 < (E2_24862 - 1.0)) ? (1.0 - num(({ const Value t43402[] = {Value((q2_24866 + 1.0)), Value(1.0)}; call(edge8_24860, undefined, t43402, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43404 = G22_24863; ({ const Value t43405[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24867 / 8.0))))), Value((i_24865 + P16_24861)), Value(((q2_24866 + P16_24861) + 1.0))}; invoke(t43404, NM(204), SITE(27429), t43405, uint32_t(3)); }); });
(void)(i_24865 = q2_24866);
}
} }
Value d_24864 = Value(1000000000.0);
{ double i_24868 = (-P16_24861);
for (; (i_24868 < N8_24859); (i_24868 = (i_24868 + 1.0))) {
{
Value g_24869 = element(G22_24863, (i_24868 + P16_24861));
(void)(d_24864 = (less(g_24869, Value(0.0), 3) ? Value(Jmin(num(add(d_24864, Value(1.0))), num(g_24869))) : ({ Value t43408 = d_24864; add(t43408, (((i_24868 > (-P16_24861)) && less(element(G22_24863, ((i_24868 + P16_24861) - 1.0)), Value(0.0), 3)) ? ({ const Value t43407[] = {Value(i_24868), Value(1.0)}; call(edge8_24860, undefined, t43407, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24868 >= 0.0)) {
(void)({ double t43410 = i_24868; ({ const Value t43409 = d_24864; put(RIM3_22194, Value(t43410), t43409); t43409; }); });
}
}
} }
(void)(d_24864 = Value(1000000000.0));
{ double i_24870 = (E2_24862 - 1.0);
for (; (i_24870 >= 0.0); (i_24870 = (i_24870 - 1.0))) {
{
Value g_24871 = element(G22_24863, (i_24870 + P16_24861));
(void)(d_24864 = (less(g_24871, Value(0.0), 3) ? Value(Jmin(num(add(d_24864, Value(1.0))), num(g_24871))) : ({ Value t43413 = d_24864; add(t43413, (((i_24870 < (E2_24862 - 1.0)) && less(element(G22_24863, ((i_24870 + P16_24861) + 1.0)), Value(0.0), 3)) ? ({ const Value t43412[] = {Value(i_24870), Value((-1.0))}; call(edge8_24860, undefined, t43412, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24870 < N8_24859) && ({ Value t43414 = d_24864; less(t43414, element(RIM3_22194, i_24870), 0); }))) {
(void)({ double t43416 = i_24870; ({ const Value t43415 = d_24864; put(RIM3_22194, Value(t43416), t43415); t43415; }); });
}
}
} }
return undefined;
}
// standing5 82596
Value f2647(double n3_24884, Value z_24885, Value x02_24886, double N8_24887, bool deep5_24888, Value front7_24889, Box* c2_22022, Box* Y_22190, Box* SP_22125, Box* bot_22056, Box* ROW8_22085, Value st6_22025, Value trees4_22232, Value world_22024, Box* RG_22036, Box* ra_22075, Box* rb_22076, Value fronts14_22226, Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* smear_22124, Box* WX_22081, Box* land2_22040, Box* blocked_22180, Box* PX_22058, Box* PY_22059, Box* bare6_22071, Box* GOLDS_22109, Box* L5_22080, Box* SUN2_22082, Box* SOFT11_22083, Box* onGround_22086, Box* seaNow_22148, Box* CASTS_22084, Box* LEAFS2_22108, Box* doy_22069, Box* autumn2_22070, Box* tone3_22123, Box* frost_22113, Box* ground8_22116, Box* mo_22029, Box* airy2_22121, Box* sunD_22063, Box* white2_22074, Box* line10_22119, Box* yh_22055, Box* H0_22052, Box* tunnels_22176, Box* stations_22177, Box* here3_22050, Box* snowy7_22112, Box* behind6_22065, Box* sunX_22064, Box* w_22027, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* k_22042, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* sunEl_22062, Box* snow2_22072, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* dry6_22114, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
(void)({ const Value t43434 = Value(function(w2648, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), x02_24886, Value(reinterpret_cast<uint64_t>(Y_22190), 0), Value(N8_24887), Value(reinterpret_cast<uint64_t>(SP_22125), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0)}, 2)); set(ROW8_22085->v, NM(13), t43434, SITE(27434)); t43434; });
if (deep5_24888) {
} else {
if (truthy(element(G.SLOT_2664, n3_24884))) {
{
if (!less(z_24885, get(st6_22025, NM(484), SITE(27435)), 0)) {
(void)f2382(Value(n3_24884), z_24885, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, WX_22081, land2_22040, world_22024, RG_22036, blocked_22180, st6_22025, PX_22058, PY_22059, bot_22056, bare6_22071, GOLDS_22109, L5_22080, SUN2_22082, SOFT11_22083, onGround_22086, seaNow_22148, CASTS_22084, LEAFS2_22108, doy_22069, autumn2_22070, c2_22022, tone3_22123, frost_22113, ground8_22116, mo_22029, airy2_22121, sunD_22063, white2_22074, line10_22119, yh_22055, H0_22052, ROW8_22085, tunnels_22176, stations_22177, here3_22050, snowy7_22112, behind6_22065, sunX_22064, w_22027);
}
if (truthy(({ const Value t43435 = front7_24889; !truthy(t43435) ? t43435 : get(get(world_22024, NM(104), SITE(27436)), NM(1106), SITE(27437)); }))) {
(void)call(front7_24889, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)f2370(Value(n3_24884), z_24885, CASTS_22084, c2_22022, ROW8_22085, smear_22124, f3_22043, dz_22035, L5_22080, SUN2_22082, SOFT11_22083, carX_22053, s2_22045, yh_22055, H0_22052);
}
}
if (equal(z_24885, Value(150.0))) {
(void)f2409(150.0, false, world_22024, s2_22045, right2_22057, carX_22053, dz_22035, f3_22043, box11_22023, tone3_22123, L5_22080, airy2_22121, smear_22124, st6_22025, PX_22058, RG_22036, land2_22040, PY_22059, c2_22022, ground8_22116, here3_22050, yh_22055, H0_22052);
}
if (equal(z_24885, Value(68.0))) {
{
(void)f2409(59.0, true, world_22024, s2_22045, right2_22057, carX_22053, dz_22035, f3_22043, box11_22023, tone3_22123, L5_22080, airy2_22121, smear_22124, st6_22025, PX_22058, RG_22036, land2_22040, PY_22059, c2_22022, ground8_22116, here3_22050, yh_22055, H0_22052);
if (truthy(({ const Value t43436 = get(element(RG_22036->v, ra_22075->v), NM(487), SITE(27438)); truthy(t43436) ? t43436 : get(element(RG_22036->v, rb_22076->v), NM(487), SITE(27439)); }))) {
{
if (truthy(get(get(world_22024, NM(104), SITE(27440)), NM(1483), SITE(27441)))) { (void)({ const Value t43437 = get(world_22024, NM(104), SITE(27442)); ({ const Value t43438[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t43437, NM(1483), SITE(27443), t43438, uint32_t(1)); }); });
 } else { (void)f2368(f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, world_22024, near15_22174, clearOf_22181, PX_22058, PY_22059, line10_22119, c2_22022, L5_22080, hour_22098, win3_22102, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, kit__22130);
 }
}
}
}
}
return undefined;
}
// function 86058
Value w2680(const Call& c) { (void)c;   const Value laneZ2_22288 = c.fn->held_()[0]; Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22024 = c.fn->held_()[2]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22023 = c.fn->held_()[6]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22087 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22086 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22025 = c.fn->held_()[27]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22051 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25089 = c[0]; 
return listed({f2679(o_25089, world_22024), Value(function(w2681, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22291), 0), o_25089, laneZ2_22288, world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(bore2_22087), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(onGround_22086), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(eye5_22051), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 2))});
}
// X 86061
double f2682(Value x_25095, Box* s2_22045, Box* carX_22053, Box* dz_22035, Box* f3_22043, Value at19_25091) { 
return ({ Value t43540 = add(s2_22045->v, Value((({ double t43535 = (num(x_25095) - num(carX_22053->v)); (t43535 * num(add(Value(21.5), dz_22035->v))); }) / num(f3_22043->v)))); (num(t43540) - num(({ const Value t43539 = ({ Value t43537; t43537 = ({ const Value t43538 = at19_25091; if (t43538.none()) goto L43536; get(t43538, NM(103), SITE(27490)); }); L43536: t43537; }); truthy(t43539) ? t43539 : Value(0.0); }))); });
}
// X 86583
Value f2700(Value s2_25249, Value x_25195, double a2_25200, Value b_25201, Value w_25197) { 
return add(x_25195, Value((({ double t43928 = (num(s2_25249) - a2_25200); (t43928 / (num(b_25201) - a2_25200)); }) * num(w_25197))));
}
// function 92051
Value w2877(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26348 = c.fn->held_()[0]; const Value y_26349 = c.fn->held_()[1]; const double m3_26339 = num(c.fn->held_()[2]); const Value z_26332 = c.fn->held_()[3]; const Value r4_26344 = c.fn->held_()[4];  Value K3_26357 = c[0]; 
return f477(K3_26357, made(SHAPE(88), {x_26348, y_26349, Value(m3_26339), ({ const Value t46081[] = {K3_26357, z_26332}; call(G.near23_2756, undefined, t46081, uint32_t(2)); }), ({ const Value t46082 = K3_26357; ({ const Value t46083[] = {({ const Value t46084 = K3_26357; ({ const Value t46085[] = {get(K3_26357, NM(49), SITE(29197)), get(get(K3_26357, NM(207), SITE(29198)), NM(579), SITE(29199)), ({ const Value t46086 = K3_26357; ({ const Value t46087[] = {z_26332}; invoke(t46086, NM(589), SITE(29200), t46087, uint32_t(1)); }); })}; invoke(t46084, NM(556), SITE(29201), t46085, uint32_t(3)); }); }), Value(0.6)}; invoke(t46082, NM(555), SITE(29202), t46083, uint32_t(2)); }); }), r4_26344}), undefined);
}
// function 92259
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26469 = c.fn->held_()[0];  Value P15_26470 = c[0]; Value r4_26471 = c[1]; Value i_26472 = c[2]; Value X_26473 = c[3]; Value Q6_26474 = c[4]; Value K3_26475 = c[5]; Value on14_26476 = c[6]; 
Value k_26477 = ({ const Value t46424[] = {Value(0.0)}; call(r4_26471, undefined, t46424, uint32_t(1)); }); double s2_26478 = double(i32(num(i_26472)) & i32(1023.0));
if (less(k_26477, Value(0.74), 0)) {
{
(void)({ const Value t46425 = P15_26470; ({ const Value t46426[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46427[] = {Value(1.0)}; call(r4_26471, undefined, t46427, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46425, NM(562), SITE(29375), t46426, uint32_t(3)); }); });
(void)({ const Value t46428 = P15_26470; ({ const Value t46429[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46428, NM(562), SITE(29376), t46429, uint32_t(3)); }); });
(void)({ const Value t46430 = get(get(P15_26470, NM(1195), SITE(29377)), NM(186), SITE(29378)); invoke(t46430, NM(35), SITE(29379), nullptr, uint32_t(0)); });
(void)({ Value t46434 = ({ const Value t46431 = global(NM(50), SITE(29380)); ({ const Value t46432[] = {P15_26470, Value(object())}; invoke(t46431, NM(55), SITE(29381), t46432, uint32_t(2)); }); }); f2894(t46434, 19.5, s2_26478, less(({ const Value t46433[] = {Value(2.0)}; call(r4_26471, undefined, t46433, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46435 = get(get(P15_26470, NM(1195), SITE(29382)), NM(186), SITE(29383)); invoke(t46435, NM(40), SITE(29384), nullptr, uint32_t(0)); });
if (less(({ const Value t46436[] = {Value(3.0)}; call(r4_26471, undefined, t46436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46437[] = {P15_26470, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46438[] = {Value(4.0)}; call(r4_26471, undefined, t46438, uint32_t(1)); }))))), Value(double(i32(s2_26478) & i32(15.0)))}; call(G.palm2_2703, undefined, t46437, uint32_t(5)); });
} else {
if (less(({ const Value t46439[] = {Value(3.0)}; call(r4_26471, undefined, t46439, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46440 = P15_26470; ({ const Value t46441[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26478)}; invoke(t46440, NM(574), SITE(29385), t46441, uint32_t(5)); }); });
}
}
{ double e_26479 = 0.0;
for (; (e_26479 < 3.0); (e_26479 = (e_26479 + 1.0))) {
if (less(({ const Value t46443[] = {Value((10.0 + e_26479))}; call(r4_26471, undefined, t46443, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46444 = P15_26470; ({ const Value t46445[] = {Value((3.2 + (e_26479 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46446[] = {Value((14.0 + e_26479))}; call(r4_26471, undefined, t46446, uint32_t(1)); }))))), TX(24), Value(e_26479)}; invoke(t46444, NM(574), SITE(29386), t46445, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46447[] = {Value(7.0)}; call(r4_26471, undefined, t46447, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46448 = P15_26470; ({ const Value t46449[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26470, NM(190), SITE(29387)), Value(1.0)}; invoke(t46448, NM(210), SITE(29388), t46449, uint32_t(3)); }); });
(void)({ const Value t46450 = P15_26470; ({ const Value t46451[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46450, NM(476), SITE(29389), t46451, uint32_t(5)); }); });
(void)({ const Value t46452 = P15_26470; ({ const Value t46453[] = {TX(2131), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46452, NM(39), SITE(29390), t46453, uint32_t(5)); }); });
}
}
if (less(({ const Value t46454[] = {K3_26475}; call(G.doyOf_1165, undefined, t46454, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26480 = 0.0;
for (; (e_26480 < 14.0); (e_26480 = (e_26480 + 1.0))) {
(void)({ const Value t46456 = P15_26470; ({ const Value t46457[] = {Value(e_26480), Value((3.1 + (less(({ const Value t46458[] = {Value(3.0)}; call(r4_26471, undefined, t46458, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46459 = G.HUES2_2911; element(t46459, Jmod(e_26480, 7.0)); })}; invoke(t46456, NM(133), SITE(29391), t46457, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26477, Value(0.9), 0)) {
{
(void)({ const Value t46460 = P15_26470; ({ const Value t46461[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46460, NM(476), SITE(29392), t46461, uint32_t(5)); }); });
(void)({ const Value t46462 = P15_26470; ({ const Value t46463[] = {({ const Value t46464 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46465[] = {Value(function(w2902, "", 1, {}, 2))}; invoke(t46464, NM(16), SITE(29393), t46465, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46462, NM(210), SITE(29394), t46463, uint32_t(3)); }); });
for (Walk t46466(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46466.next();) { Value a2_26482 = t46466.now();
(void)({ const Value t46467 = P15_26470; ({ const Value t46468[] = {a2_26482, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46467, NM(476), SITE(29395), t46468, uint32_t(5)); }); });
}
{ double e_26483 = 0.0;
for (; (e_26483 < 4.0); (e_26483 = (e_26483 + 1.0))) {
(void)({ const Value t46470 = P15_26470; ({ const Value t46471[] = {Value((2.0 + (e_26483 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26483)}; invoke(t46470, NM(574), SITE(29396), t46471, uint32_t(5)); }); });
} }
(void)({ const Value t46472[] = {P15_26470, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26478) & i32(15.0)))}; call(G.palm2_2703, undefined, t46472, uint32_t(5)); });
(void)({ const Value t46473[] = {P15_26470, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26478 + 4.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46473, uint32_t(5)); });
(void)({ const Value t46474 = P15_26470; ({ const Value t46475[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2932, Jmod(s2_26478, 5.0)), element(G.ROOFS3_2933, Jmod(s2_26478, 4.0)), Value(2.0), Value(0.5)}; invoke(t46474, NM(282), SITE(29397), t46475, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46476 = P15_26470; ({ const Value t46477[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46476, NM(476), SITE(29398), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26470; ({ const Value t46479[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46478, NM(476), SITE(29399), t46479, uint32_t(6)); }); });
(void)({ const Value t46480 = P15_26470; ({ const Value t46481[] = {element(listed({TX(2132), TX(2133), TX(2134), TX(2135)}), double(i32(s2_26478) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46480, NM(39), SITE(29400), t46481, uint32_t(5)); }); });
(void)({ const Value t46482 = P15_26470; ({ const Value t46483[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_1157, Value(0.3)}; invoke(t46482, NM(572), SITE(29401), t46483, uint32_t(5)); }); });
(void)({ const Value t46484[] = {P15_26470, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26478) & i32(15.0)))}; call(G.palm2_2703, undefined, t46484, uint32_t(5)); });
(void)({ const Value t46485[] = {P15_26470, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26478 + 6.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46485, uint32_t(5)); });
{ double e_26484 = 0.0;
for (; (e_26484 < 3.0); (e_26484 = (e_26484 + 1.0))) {
(void)({ const Value t46487 = P15_26470; ({ const Value t46488[] = {Value((17.0 + (e_26484 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26484)}; invoke(t46487, NM(574), SITE(29402), t46488, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26469; undefined; });
(void)({ Q6_26474; undefined; });
(void)({ X_26473; undefined; });
return undefined;
}
// paintOn 92905
Value f2910(Value q2_26549, double al_26550, bool whole3_26534, Value css12_26512, Value c2_26511, Value x02_26506, double a3_26527, Value SP_26508, double b_26528, Value on14_26519, double X0_26530, double X1_26531) { Globals& G = *now_; if (missing(al_26550)) al_26550 = 1.0; 
if (whole3_26534) {
return ({ const Value t46762[] = {q2_26549, Value(al_26550)}; call(css12_26512, undefined, t46762, uint32_t(2)); });
}
Value g_26551 = ({ const Value t46763 = c2_26511; ({ const Value t46764[] = {add(x02_26506, Value((a3_26527 * num(SP_26508)))), Value(0.0), add(add(x02_26506, Value((b_26528 * num(SP_26508)))), Value(1.0)), Value(0.0)}; invoke(t46763, NM(301), SITE(29544), t46764, uint32_t(4)); }); });
{ double e_26552 = 0.0;
for (; (e_26552 <= 8.0); (e_26552 = (e_26552 + 1.0))) {
(void)({ const Value t46766 = g_26551; ({ const Value t46767[] = {Value((e_26552 / 8.0)), ({ const Value t46768[] = {q2_26549, Value((al_26550 * num(({ const Value t46769[] = {({ const Value t46770[] = {({ const Value t46771[] = {Value(X0_26530), Value(X1_26531), Value((e_26552 / 8.0))}; call(G.mix3_265, undefined, t46771, uint32_t(3)); })}; call(on14_26519, undefined, t46770, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46769, uint32_t(1)); }))))}; call(css12_26512, undefined, t46768, uint32_t(2)); })}; invoke(t46766, NM(45), SITE(29545), t46767, uint32_t(2)); }); });
} }
return g_26551;
}
// function 93005
Value w2916(const Call& c) { (void)c;   const Value K2_26501 = c.fn->held_()[0]; const Value D11_26522 = c.fn->held_()[1]; const Value z_26503 = c.fn->held_()[2];  Value q2_26608 = c[0]; 
return ({ const Value t46784 = K2_26501; ({ const Value t46785[] = {add(element(q2_26608, 0.0), D11_26522), z_26503}; invoke(t46784, NM(593), SITE(29549), t46785, uint32_t(2)); }); });
}
// f3 93008
Value f2917(double X_26617, Value sd_26517, Value n3_26502, Value w_26609) { Globals& G = *now_; 
return ({ Value t46789 = ({ const Value t46786[] = {sd_26517, ({ Value t46787 = add(Value(1730.0), n3_26502); add(t46787, Value(double(i32(num(w_26609)) | i32(0.0)))); }), Value((X_26617 / num(w_26609)))}; call(G.noise_269, undefined, t46786, uint32_t(3)); }); add(t46789, Value((0.4 * num(({ const Value t46788[] = {sd_26517, add(Value(1737.0), n3_26502), Value((X_26617 / (num(w_26609) * 0.37)))}; call(G.noise_269, undefined, t46788, uint32_t(3)); }))))); });
}
// file 97938
Value f2983(Value K2_27090, Value q2_27091, Value T6_27092, Value kind3_27093, Value n3_27094, double gap3_27095, double v_27096, double far8_27097, Value o_27098) { Globals& G = *now_; if (missing(o_27098)) o_27098 = Value(object()); 
double u_27099 = Jmod(num(({ double t47793 = ((num(get(K2_27090, NM(502), SITE(30185))) * v_27096) / far8_27097); add(Value(t47793), ({ const Value t47791 = T6_27092; ({ const Value t47792[] = {Value(33.0)}; invoke(t47791, NM(61), SITE(30186), t47792, uint32_t(1)); }); })); })), 2.0); double dir_27100 = ((u_27099 < 1.0) ? 1.0 : (-1.0)); double a2_27101 = ((((u_27099 < 1.0) ? u_27099 : (2.0 - u_27099)) * far8_27097) - (far8_27097 / 2.0));
{ double j_27102 = 0.0;
for (; less(Value(j_27102), n3_27094, 0); (j_27102 = (j_27102 + 1.0))) {
{
double X_27103 = ({ Value t47798 = add(get(q2_27091, NM(103), SITE(30187)), Value(a2_27101)); (num(t47798) - ({ double t47797 = ((dir_27100 * j_27102) * gap3_27095); (t47797 * (1.0 + (0.2 * (num(({ const Value t47795 = T6_27092; ({ const Value t47796[] = {Value((50.0 + j_27102))}; invoke(t47795, NM(61), SITE(30188), t47796, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27104 = ({ Value t47801 = get(q2_27091, NM(493), SITE(30189)); add(t47801, Value((1.2 * (num(({ const Value t47799 = T6_27092; ({ const Value t47800[] = {Value((60.0 + j_27102))}; invoke(t47799, NM(61), SITE(30190), t47800, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47802[] = {K2_27090, Value(X_27103), z_27104}; call(G.sees_3100, undefined, t47802, uint32_t(3)); }))) {
(void)({ const Value t47803 = K2_27090; ({ const Value t47804[] = {(truthy(({ const Value t47806 = global(NM(122), SITE(30192)); ({ const Value t47807[] = {kind3_27093}; invoke(t47806, NM(785), SITE(30193), t47807, uint32_t(1)); }); })) ? element(kind3_27093, ({ double t47805 = j_27102; Jmin(t47805, (num(lengthOf(kind3_27093, SITE(30191))) - 1.0)); })) : kind3_27093), Value(X_27103), z_27104, ({ Obj* t47808 = object(5); t47808->put(NM(370), Value(dir_27100)); t47808->put(NM(496), Value(({ double t47809 = (num(get(K2_27090, NM(502), SITE(30194))) * v_27096); (t47809 + (j_27102 * 1.7)); }))); t47808->put(NM(617), get(o_27098, NM(617), SITE(30195))); t47808->put(NM(983), Value(({ double t47810 = (num(get(K2_27090, NM(502), SITE(30196))) * 2.0); (t47810 + j_27102); }))); copyInto(t47808, ({ const Value t47816 = ({ Value t47812; t47812 = ({ const Value t47813 = o_27098; const Value t47814 = get(t47813, NM(1170), SITE(30197)); if (t47814.none()) goto L47811; ({ const Value t47815[] = {Value(j_27102)}; call(t47814, t47813, t47815, uint32_t(1)); }); }); L47811: t47812; }); truthy(t47816) ? t47816 : Value(object()); })); Value{t47808}; })}; invoke(t47803, NM(1152), SITE(30198), t47804, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27091, NM(103), SITE(30199)), Value(a2_27101)), Value(dir_27100)});
}
// heaven2 99555
Value f3025(Value E2_27370) { Globals& G = *now_; 
const Value t48464 = E2_27370; needObject(t48464); Value c2_27371 = get(t48464, NM(186), SITE(30572)); Value css12_27372 = get(t48464, NM(555), SITE(30573)); Value mixc18_27373 = get(t48464, NM(556), SITE(30574)); Value L5_27374 = get(t48464, NM(207), SITE(30575)); Value box11_27375 = get(t48464, NM(476), SITE(30576)); Value right2_27376 = get(t48464, NM(595), SITE(30577)); Value yh_27377 = get(t48464, NM(856), SITE(30578)); Value time_27378 = get(t48464, NM(502), SITE(30579)); Value here3_27379 = get(t48464, NM(501), SITE(30580)); Value world_27380 = get(t48464, NM(500), SITE(30581)); Value s2_27381 = get(t48464, NM(103), SITE(30582)); Value PX_27382 = get(t48464, NM(592), SITE(30583)); Value PY_27383 = get(t48464, NM(593), SITE(30584)); Value f3_27384 = get(t48464, NM(116), SITE(30585)); double on14_27385 = ({ double t48472 = ({ double t48470 = ({ Value t48468 = ({ const Value t48465 = world_27380; ({ const Value t48466[] = {s2_27381, Value(function(w3026, "", 1, {}, 2))}; invoke(t48465, NM(267), SITE(30586), t48466, uint32_t(2)); }); }); (num(t48468) * (1.0 - (0.75 * num(({ const Value t48467[] = {get(here3_27379, NM(641), SITE(30587)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48467, uint32_t(3)); }))))); }); (t48470 * (1.0 - num(({ const Value t48469[] = {get(here3_27379, NM(489), SITE(30588)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48469, uint32_t(3)); })))); }); (t48472 * num(({ const Value t48471[] = {get(here3_27379, NM(531), SITE(30589)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48471, uint32_t(3)); }))); });
if ((on14_27385 < 0.03)) {
return undefined;
}
double z_27386 = 52000.0; double J4_27387 = 230000.0; double j_27388 = Jround(((num(s2_27381) - 4000.0) / J4_27387)); double X_27389 = (((j_27388 * J4_27387) + 4000.0) + (9000.0 * (num(({ const Value t48473[] = {get(world_27380, NM(492), SITE(30590)), Value(1820.0), Value(j_27388)}; call(G.hash_268, undefined, t48473, uint32_t(3)); })) - 0.5))); Value x_27390 = ({ const Value t48474[] = {Value(X_27389), Value(z_27386)}; call(PX_27382, undefined, t48474, uint32_t(2)); }); double m3_27391 = (num(f3_27384) / z_27386);
if ((less(x_27390, Value((num(get(box11_27375, NM(7), SITE(30591))) - 330.0)), 0) || less(x_27390, add(right2_27376, Value(330.0)), 1))) {
return undefined;
}
Value base11_27392 = get(here3_27379, NM(42), SITE(30592)); Value rock3_27394 = ({ const Value t48475[] = {({ const Value t48476[] = {({ const Value t48477 = L5_27374; ({ const Value t48478[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48477, NM(193), SITE(30593), t48478, uint32_t(1)); }); }), get(L5_27374, NM(579), SITE(30594)), Value((0.46 + (0.1 * num(get(L5_27374, NM(576), SITE(30595))))))}; call(mixc18_27373, undefined, t48476, uint32_t(3)); }), get(L5_27374, NM(104), SITE(30596)), Value((0.55 * (1.0 - num(get(L5_27374, NM(576), SITE(30597))))))}; call(mixc18_27373, undefined, t48475, uint32_t(3)); }); Value snow2_27395 = ({ const Value t48479[] = {({ const Value t48480[] = {get(L5_27374, NM(579), SITE(30598)), ({ const Value t48481 = L5_27374; ({ const Value t48482[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48481, NM(193), SITE(30599), t48482, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27374, NM(576), SITE(30600))))))}; call(mixc18_27373, undefined, t48480, uint32_t(3)); }), get(L5_27374, NM(524), SITE(30601)), Value((0.45 * num(get(L5_27374, NM(1431), SITE(30602)))))}; call(mixc18_27373, undefined, t48479, uint32_t(3)); });
(void)({ const Value t48483 = c2_27371; invoke(t48483, NM(35), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const double t48484 = on14_27385; set(c2_27371, NM(30), Value(t48484), SITE(30604)); t48484; });
Value dome3_27397 = Value(array());
{ double e_27406 = 0.0;
for (; (e_27406 <= 44.0); (e_27406 = (e_27406 + 1.0))) {
{
double a2_27407 = ((-34.0) + ((e_27406 * 68.0) / 44.0)); double q2_27408 = std::fabs(a2_27407); Value h4_27409 = ((q2_27408 < 1.9) ? Value((5820.0 + (f3029(0.0, a2_27407, world_27380) * 0.6))) : ((q2_27408 < 7.0) ? ({ const Value t48486[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27408 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48486, uint32_t(3)); }) : ({ const Value t48487[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27408 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48487, uint32_t(3)); })));
(void)({ const Value t48488 = dome3_27397; ({ const Value t48489[] = {listed({Value(a2_27407), add(h4_27409, Value((f3029(1.0, a2_27407, world_27380) * ((q2_27408 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48488, NM(2), SITE(30605), t48489, uint32_t(1)); }); });
}
} }
Value g_27398 = ({ const Value t48490 = c2_27371; ({ const Value t48491[] = {Value(0.0), ({ const Value t48492[] = {add(base11_27392, Value((4800.0 * 1.12))), Value(z_27386)}; call(PY_27383, undefined, t48492, uint32_t(2)); }), Value(0.0), yh_27377}; invoke(t48490, NM(301), SITE(30606), t48491, uint32_t(4)); }); });
(void)({ const Value t48493 = g_27398; ({ const Value t48494[] = {Value(0.0), ({ const Value t48495[] = {rock3_27394}; call(css12_27372, undefined, t48495, uint32_t(1)); })}; invoke(t48493, NM(45), SITE(30607), t48494, uint32_t(2)); }); });
(void)({ const Value t48496 = g_27398; ({ const Value t48497[] = {Value(0.55), ({ const Value t48498[] = {({ const Value t48499[] = {rock3_27394, get(L5_27374, NM(579), SITE(30608)), Value(0.35)}; call(mixc18_27373, undefined, t48499, uint32_t(3)); })}; call(css12_27372, undefined, t48498, uint32_t(1)); })}; invoke(t48496, NM(45), SITE(30609), t48497, uint32_t(2)); }); });
(void)({ const Value t48500 = g_27398; ({ const Value t48501[] = {Value(1.0), ({ const Value t48502[] = {get(L5_27374, NM(579), SITE(30610)), Value(0.0)}; call(css12_27372, undefined, t48502, uint32_t(2)); })}; invoke(t48500, NM(45), SITE(30611), t48501, uint32_t(2)); }); });
(void)({ const Value t48503 = g_27398; set(c2_27371, NM(27), t48503, SITE(30612)); t48503; });
(void)({ const Value t48504 = c2_27371; invoke(t48504, NM(119), SITE(30613), nullptr, uint32_t(0)); });
(void)f3027(({ Arr* t48505 = array(3); spread(t48505, dome3_27397); t48505->push(listed({Value(34.0), Value(900.0)})); t48505->push(listed({Value((-34.0)), Value(900.0)})); Value{t48505}; }), c2_27371, x_27390, m3_27391, PY_27383, base11_27392, z_27386);
(void)({ const Value t48506 = c2_27371; invoke(t48506, NM(277), SITE(30614), nullptr, uint32_t(0)); });
(void)({ const Value t48507 = c2_27371; invoke(t48507, NM(204), SITE(30615), nullptr, uint32_t(0)); });
(void)({ const Value t48508 = c2_27371; invoke(t48508, NM(119), SITE(30616), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27371, x_27390, m3_27391, PY_27383, base11_27392, z_27386);
(void)({ const Value t48509 = c2_27371; invoke(t48509, NM(277), SITE(30617), nullptr, uint32_t(0)); });
(void)({ const Value t48510 = c2_27371; invoke(t48510, NM(204), SITE(30618), nullptr, uint32_t(0)); });
(void)({ const Value t48511 = c2_27371; invoke(t48511, NM(119), SITE(30619), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27371, x_27390, m3_27391, PY_27383, base11_27392, z_27386);
(void)({ const Value t48512 = c2_27371; invoke(t48512, NM(277), SITE(30620), nullptr, uint32_t(0)); });
(void)({ const Value t48514 = ({ const Value t48513[] = {snow2_27395, Value(0.95)}; call(css12_27372, undefined, t48513, uint32_t(2)); }); set(c2_27371, NM(27), t48514, SITE(30621)); t48514; });
(void)({ const Value t48515 = c2_27371; invoke(t48515, NM(204), SITE(30622), nullptr, uint32_t(0)); });
(void)({ const Value t48516 = c2_27371; invoke(t48516, NM(119), SITE(30623), nullptr, uint32_t(0)); });
(void)f3027(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27371, x_27390, m3_27391, PY_27383, base11_27392, z_27386);
(void)({ const Value t48517 = c2_27371; invoke(t48517, NM(277), SITE(30624), nullptr, uint32_t(0)); });
(void)({ const Value t48520 = ({ const Value t48518[] = {({ const Value t48519[] = {get(L5_27374, NM(104), SITE(30625)), get(L5_27374, NM(13), SITE(30626)), Value(0.4)}; call(mixc18_27373, undefined, t48519, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27374, NM(575), SITE(30627)))))))}; call(css12_27372, undefined, t48518, uint32_t(2)); }); set(c2_27371, NM(27), t48520, SITE(30628)); t48520; });
(void)({ const Value t48521 = c2_27371; invoke(t48521, NM(204), SITE(30629), nullptr, uint32_t(0)); });
{ double e_27410 = 0.0;
for (; (e_27410 < 9.0); (e_27410 = (e_27410 + 1.0))) {
{
double a2_27411 = ({ double t48525 = ((-20.0) + (e_27410 * 5.0)); (t48525 + Jmod(({ double t48524 = (num(time_27378) * 0.02); (t48524 + (num(({ const Value t48523[] = {Value(e_27410), Value(5.0)}; call(G.hash_268, undefined, t48523, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27412 = (3300.0 + (500.0 * num(({ const Value t48526[] = {Value(e_27410), Value(7.0)}; call(G.hash_268, undefined, t48526, uint32_t(2)); })))); Value X1_27413 = add(x_27390, Value(((a2_27411 * 1000.0) * m3_27391))); Value Y1_27414 = ({ const Value t48527[] = {add(base11_27392, Value(((h4_27412 - 1000.0) * 1.12))), Value(z_27386)}; call(PY_27383, undefined, t48527, uint32_t(2)); }); double w_27415 = (16.0 + (26.0 * num(({ const Value t48528[] = {Value(e_27410), Value(8.0)}; call(G.hash_268, undefined, t48528, uint32_t(2)); }))));
(void)({ const Value t48529 = c2_27371; invoke(t48529, NM(119), SITE(30630), nullptr, uint32_t(0)); });
(void)({ const Value t48530 = c2_27371; ({ const Value t48531[] = {X1_27413, Y1_27414, Value(w_27415), Value((1.8 + (2.0 * num(({ const Value t48532[] = {Value(e_27410), Value(9.0)}; call(G.hash_268, undefined, t48532, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48530, NM(324), SITE(30631), t48531, uint32_t(7)); }); });
(void)({ const Value t48535 = ({ const Value t48533[] = {({ const Value t48534[] = {get(L5_27374, NM(579), SITE(30632)), G.WHITE12_3085, Value((0.5 * num(get(L5_27374, NM(576), SITE(30633)))))}; call(mixc18_27373, undefined, t48534, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27379, NM(533), SITE(30634))))))}; call(css12_27372, undefined, t48533, uint32_t(2)); }); set(c2_27371, NM(27), t48535, SITE(30635)); t48535; });
(void)({ const Value t48536 = c2_27371; invoke(t48536, NM(204), SITE(30636), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48537 = c2_27371; invoke(t48537, NM(40), SITE(30637), nullptr, uint32_t(0)); });
return undefined;
}
Value w3025(const Call& c) { (void)c;  return Value(f3025(c[0])); }
// function 101459
Value w3126(const Call& c) { (void)c;   const Value c2_28153 = c.fn->held_()[0];  Value p_28185 = c[0]; Value i_28186 = c[1]; 
return ({ const Value t50070 = c2_28153; const Value t50071 = element(t50070, (truthy(i_28186) ? TX(257) : TX(258))); ({ const Value t50072[] = {element(p_28185, 0.0), Value((num(element(p_28185, 1.0)) - 0.5))}; call(t50071, t50070, t50072, uint32_t(2)); }); });
}
// function 105335
Value w3231(const Call& c) { (void)c;   const Value r4_29170 = c.fn->held_()[0]; Box* e_29173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29164 = c.fn->held_()[2]; const Value n3_29165 = c.fn->held_()[3];  Value a2_29175 = c[0]; 
return f3230(add(a2_29175, Value((num(e_29173->v) * 9.0))), i_29164, n3_29165);
}
// out10 109480
bool f3270(double X_29537, Value gone2_29532, double G22_29526) { 
return (std::fabs((X_29537 - num(gone2_29532))) < (G22_29526 * 1.2));
}
// function 117439
Value w3500(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31308 = c.fn->held_()[0]; const double z_31310 = num(c.fn->held_()[1]); const Value Q6_31309 = c.fn->held_()[2]; const Value U2_31311 = c.fn->held_()[3];   
const Value t57008 = K2_31308; needObject(t57008); Value c2_31312 = get(t57008, NM(186), SITE(35581)); const Value t57010 = listOf(({ const Value t57009[] = {K2_31308, Value(z_31310), Value(3.0)}; call(G.span3_3681, undefined, t57009, uint32_t(3)); })); Value x02_31313 = element(t57010, 0.0); Value x12_31314 = element(t57010, 1.0); double a2_31315 = Jmax(num(x02_31313), num(({ const Value t57011 = Q6_31309; ({ const Value t57012[] = {Value(z_31310)}; invoke(t57011, NM(60), SITE(35582), t57012, uint32_t(1)); }); }))); double b_31316 = Jmin(num(x12_31314), num(({ const Value t57013 = Q6_31309; ({ const Value t57014[] = {Value(z_31310)}; invoke(t57013, NM(129), SITE(35583), t57014, uint32_t(1)); }); })));
if ((b_31316 <= a2_31315)) {
return undefined;
}
(void)({ const Value t57015 = c2_31312; invoke(t57015, NM(119), SITE(35584), nullptr, uint32_t(0)); });
{ double X_31317 = (std::ceil((a2_31315 / 2.4)) * 2.4);
for (; (X_31317 < b_31316); (void)(X_31317 = (X_31317 + 2.4))) {
{
(void)({ const Value t57017 = c2_31312; ({ const Value t57018[] = {({ const Value t57019 = K2_31308; ({ const Value t57020[] = {Value(X_31317), Value(z_31310)}; invoke(t57019, NM(592), SITE(35585), t57020, uint32_t(2)); }); }), ({ const Value t57021 = K2_31308; ({ const Value t57022[] = {add(({ const Value t57023 = Q6_31309; ({ const Value t57024[] = {Value(X_31317)}; invoke(t57023, NM(640), SITE(35586), t57024, uint32_t(1)); }); }), Value(0.3)), Value(z_31310)}; invoke(t57021, NM(593), SITE(35587), t57022, uint32_t(2)); }); })}; invoke(t57017, NM(326), SITE(35588), t57018, uint32_t(2)); }); });
(void)({ const Value t57025 = c2_31312; ({ const Value t57026[] = {({ const Value t57027 = K2_31308; ({ const Value t57028[] = {Value(X_31317), Value(z_31310)}; invoke(t57027, NM(592), SITE(35589), t57028, uint32_t(2)); }); }), ({ const Value t57029 = K2_31308; ({ const Value t57030[] = {add(({ const Value t57031 = Q6_31309; ({ const Value t57032[] = {Value(X_31317)}; invoke(t57031, NM(640), SITE(35590), t57032, uint32_t(1)); }); }), Value(1.4)), Value(z_31310)}; invoke(t57029, NM(593), SITE(35591), t57030, uint32_t(2)); }); })}; invoke(t57025, NM(276), SITE(35592), t57026, uint32_t(2)); }); });
}
} }
for (Walk t57033(listed({Value(0.85), Value(1.4)})); t57033.next();) { Value h4_31318 = t57033.now();
{
(void)({ const Value t57034 = c2_31312; ({ const Value t57035[] = {({ const Value t57036 = K2_31308; ({ const Value t57037[] = {Value(a2_31315), Value(z_31310)}; invoke(t57036, NM(592), SITE(35593), t57037, uint32_t(2)); }); }), ({ const Value t57038 = K2_31308; ({ const Value t57039[] = {add(({ const Value t57040 = Q6_31309; ({ const Value t57041[] = {Value(a2_31315)}; invoke(t57040, NM(640), SITE(35594), t57041, uint32_t(1)); }); }), h4_31318), Value(z_31310)}; invoke(t57038, NM(593), SITE(35595), t57039, uint32_t(2)); }); })}; invoke(t57034, NM(326), SITE(35596), t57035, uint32_t(2)); }); });
{ double X_31319 = (std::ceil((a2_31315 / 12.0)) * 12.0);
for (; (X_31319 < b_31316); (void)(X_31319 = (X_31319 + 12.0))) {
(void)({ const Value t57043 = c2_31312; ({ const Value t57044[] = {({ const Value t57045 = K2_31308; ({ const Value t57046[] = {Value(X_31319), Value(z_31310)}; invoke(t57045, NM(592), SITE(35597), t57046, uint32_t(2)); }); }), ({ const Value t57047 = K2_31308; ({ const Value t57048[] = {add(({ const Value t57049 = Q6_31309; ({ const Value t57050[] = {Value(X_31319)}; invoke(t57049, NM(640), SITE(35598), t57050, uint32_t(1)); }); }), h4_31318), Value(z_31310)}; invoke(t57047, NM(593), SITE(35599), t57048, uint32_t(2)); }); })}; invoke(t57043, NM(276), SITE(35600), t57044, uint32_t(2)); }); });
} }
(void)({ const Value t57051 = c2_31312; ({ const Value t57052[] = {({ const Value t57053 = K2_31308; ({ const Value t57054[] = {Value(b_31316), Value(z_31310)}; invoke(t57053, NM(592), SITE(35601), t57054, uint32_t(2)); }); }), ({ const Value t57055 = K2_31308; ({ const Value t57056[] = {add(({ const Value t57057 = Q6_31309; ({ const Value t57058[] = {Value(b_31316)}; invoke(t57057, NM(640), SITE(35602), t57058, uint32_t(1)); }); }), h4_31318), Value(z_31310)}; invoke(t57055, NM(593), SITE(35603), t57056, uint32_t(2)); }); })}; invoke(t57051, NM(276), SITE(35604), t57052, uint32_t(2)); }); });
}
}
(void)({ const Value t57063 = ({ const Value t57059 = K2_31308; ({ const Value t57060[] = {({ const Value t57061 = U2_31311; ({ const Value t57062[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57061, NM(876), SITE(35605), t57062, uint32_t(1)); }); }), Value(0.85)}; invoke(t57059, NM(555), SITE(35606), t57060, uint32_t(2)); }); }); set(c2_31312, NM(289), t57063, SITE(35607)); t57063; });
(void)({ const double t57064 = 1.0; set(c2_31312, NM(290), Value(t57064), SITE(35608)); t57064; });
(void)({ const Value t57065 = c2_31312; invoke(t57065, NM(291), SITE(35609), nullptr, uint32_t(0)); });
return undefined;
}
// function 117474
Value w3504(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31326 = c.fn->held_()[0]; const Value K2_31320 = c.fn->held_()[1]; const Value Q6_31321 = c.fn->held_()[2]; const Value U2_31322 = c.fn->held_()[3]; const double X_31327 = num(c.fn->held_()[4]); const Value i_31325 = c.fn->held_()[5];   
return ({ const Value t57087 = (less(({ const Value t57086[] = {Value(0.0)}; call(r4_31326, undefined, t57086, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7807 : G.heap4_7808); ({ const Value t57088[] = {K2_31320, Q6_31321, U2_31322, Value(X_31327), i_31325}; call(t57087, undefined, t57088, uint32_t(5)); }); });
}
// function 117481
Value w3508(const Call& c) { (void)c;   const Value K2_31320 = c.fn->held_()[0]; const Value Q6_31321 = c.fn->held_()[1]; const Value U2_31322 = c.fn->held_()[2];   
return f3517(K2_31320, Q6_31321, U2_31322, 58.2);
}
// lo 122312
Value f3756(double X_33214, Value PY_33198, Value n3_33183, Value land2_33196, Value K2_33182, double dx2_33204, Value z2_33201) { 
return ({ const Value t61348[] = {(less(n3_33183, Value(11.0), 0) ? ({ Value t61352 = get(({ Value t61349 = get(land2_33196, NM(855), SITE(38227)); element(t61349, add(n3_33183, Value(1.0))); }), NM(140), SITE(38228)); element(t61352, ({ const Value t61350 = land2_33196; ({ const Value t61351[] = {add(n3_33183, Value(1.0)), get(K2_33182, NM(116), SITE(38229)), Value(Jround((X_33214 / dx2_33204)))}; invoke(t61350, NM(1494), SITE(38230), t61351, uint32_t(3)); }); })); }) : ({ const Value t61353 = land2_33196; ({ const Value t61354[] = {Value(X_33214), z2_33201}; invoke(t61353, NM(81), SITE(38231), t61354, uint32_t(2)); }); })), z2_33201}; call(PY_33198, undefined, t61348, uint32_t(2)); });
}
// dice5 122464
Value f3769(Value world_33325, Value n3_33326, double i_33327, double X_33328) { Globals& G = *now_; 
Value M7_33329 = ({ const Value t61501 = ({ const Value t61504 = world_33325; Value t61503 = get(t61504, NM(1755), SITE(38300)); if (!truthy(t61503)) { t61503 = Value(object()); set(t61504, NM(1755), t61503, SITE(38301)); } t61503; }); const Value t61502 = n3_33326; Value t61500 = element(t61501, t61502); if (!truthy(t61500)) { t61500 = made(SHAPE(410), {({ const Value t61506 = ({ const Value t61505[] = {Value(1024.0)}; construct(global(NM(1403), SITE(38302)), t61505, uint32_t(1)); }); ({ const Value t61507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61506, NM(204), SITE(38303), t61507, uint32_t(1)); }); }), Value(array())}); put(t61501, t61502, t61500); } t61500; }); double at19_33330 = double(i32(i_33327) & i32(1023.0));
if (equal(element(get(M7_33329, NM(495), SITE(38304)), at19_33330), Value(i_33327))) {
return element(get(M7_33329, NM(296), SITE(38305)), at19_33330);
}
Value sd_33331 = get(world_33325, NM(492), SITE(38306));
(void)({ const double t61508 = i_33327; put(get(M7_33329, NM(495), SITE(38307)), Value(at19_33330), Value(t61508)); t61508; });
return ({ Value t61516 = get(M7_33329, NM(296), SITE(38308)); ({ const Value t61515 = made(SHAPE(605), {Value(({ double t61511 = (num(({ const Value t61509[] = {sd_33331, add(Value(3580.0), n3_33326), Value((X_33328 / 90.0))}; call(G.noise_269, undefined, t61509, uint32_t(3)); })) * 0.7); (t61511 + (num(({ const Value t61510[] = {sd_33331, add(Value(3581.0), n3_33326), Value((X_33328 / 26.0))}; call(G.noise_269, undefined, t61510, uint32_t(3)); })) * 0.3)); })), ({ Value t61514 = ({ const Value t61512[] = {sd_33331, add(Value(3585.0), n3_33326), Value((X_33328 / 130.0))}; call(G.noise_269, undefined, t61512, uint32_t(3)); }); add(t61514, Value((0.3 * num(({ const Value t61513[] = {sd_33331, add(Value(3586.0), n3_33326), Value((X_33328 / 40.0))}; call(G.noise_269, undefined, t61513, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61516, Value(at19_33330), t61515); t61515; }); });
}
// function 122832
Value w3803(const Call& c) { (void)c;   const Value css12_33592 = c.fn->held_()[0]; const Value mixc18_33593 = c.fn->held_()[1]; const Value tone3_33594 = c.fn->held_()[2]; const Value z_33582 = c.fn->held_()[3]; const Value L5_33591 = c.fn->held_()[4]; const double dim15_33600 = num(c.fn->held_()[5]);  Value q2_33613 = c[0]; 
return ({ const Value t62114[] = {({ const Value t62115[] = {({ const Value t62116[] = {z_33582, ({ const Value t62117 = L5_33591; ({ const Value t62118[] = {q2_33613}; invoke(t62117, NM(193), SITE(38713), t62118, uint32_t(1)); }); })}; call(tone3_33594, undefined, t62116, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38714)), Value(dim15_33600)}; call(mixc18_33593, undefined, t62115, uint32_t(3)); })}; call(css12_33592, undefined, t62114, uint32_t(1)); });
}
// function 123443
Value w3872(const Call& c) { (void)c;   const Value c2_34022 = c.fn->held_()[0]; const Value PX_34027 = c.fn->held_()[1]; const Value za_34068 = c.fn->held_()[2]; const Value ha_34069 = c.fn->held_()[3]; const Value PY_34028 = c.fn->held_()[4]; const Value world_34026 = c.fn->held_()[5];  Value X_34073 = c[0]; Value i_34074 = c[1]; 
return ({ const Value t63348 = c2_34022; const Value t63349 = element(t63348, (truthy(i_34074) ? TX(257) : TX(258))); ({ const Value t63350[] = {({ const Value t63351[] = {X_34073, ({ const Value t63352[] = {X_34073}; call(za_34068, undefined, t63352, uint32_t(1)); })}; call(PX_34027, undefined, t63351, uint32_t(2)); }), ({ Value t63355 = ({ const Value t63353[] = {X_34073}; call(za_34068, undefined, t63353, uint32_t(1)); }); f3868(X_34073, t63355, ({ const Value t63354[] = {X_34073}; call(ha_34069, undefined, t63354, uint32_t(1)); }), PY_34028, world_34026); })}; call(t63349, t63348, t63350, uint32_t(2)); }); });
}
// function 125861
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35056 = c.fn->held_()[0]; const Value b_35057 = c.fn->held_()[1]; const Value world_35049 = c.fn->held_()[2];  Value X_35058 = c[0]; 
return ({ const bool t66098 = (less(X_35058, a2_35056, 1) && less(X_35058, b_35057, 0)); !t66098 ? Value(t66098) : ({ const Value t66097[] = {world_35049, X_35058}; call(G.noiseAt_1811, undefined, t66097, uint32_t(2)); }); });
}
// marks2 129353
Value f4071(Value w_35692, Value land2_35693, Value a2_35694, Value b_35695, Value fine2_35696) { Globals& G = *now_; 
Value l_35697 = Value(array());
for (Walk t67157((truthy(get(w_35692, NM(482), SITE(41175))) ? G.NONE4_4178 : ({ const Value t67158 = w_35692; ({ const Value t67159[] = {Value((num(a2_35694) - 180.0)), add(b_35695, Value(180.0)), TX(495)}; invoke(t67158, NM(100), SITE(41174), t67159, uint32_t(3)); }); }))); t67157.next();) { Value q2_35698 = t67157.now();
{
for (Walk t67160(listed({listed({get(q2_35698, NM(103), SITE(41176)), Value(1.0)}), listed({get(q2_35698, NM(101), SITE(41177)), Value((-1.0))})})); t67160.next();) { const Value t67161 = listOf(t67160.now()); Value m3_35699 = element(t67161, 0.0); Value dir_35700 = element(t67161, 1.0);
for (Walk t67162(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67162.next();) { Value e_35701 = t67162.now();
(void)({ const Value t67163 = l_35697; ({ const Value t67164[] = {add(m3_35699, Value((num(dir_35700) * num(e_35701))))}; invoke(t67163, NM(2), SITE(41178), t67164, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35698, NM(137), SITE(41179))) && less(get(q2_35698, NM(718), SITE(41180)), Value(4.0), 1))) {
(void)({ const Value t67165 = l_35697; ({ Arr* t67166 = array(1); spread(t67166, ({ const Value t67167 = f4198(land2_35693, q2_35698); ({ const Value t67168[] = {Value(function(w4072, "", 2, {fine2_35696}, 2))}; invoke(t67167, NM(70), SITE(41181), t67168, uint32_t(1)); }); })); const Value t67166r = invoke(t67165, NM(2), SITE(41182), t67166->a, uint32_t(t67166->n)); keep(t67166); t67166r; }); });
}
}
}
return l_35697;
}
// F6 129362
Value f4074(Value s2_35717, Value C7_35713, Value sc_35704, Value out10_35708) { 
Value p_35718 = ({ const Value t67227 = C7_35713; ({ const Value t67228[] = {s2_35717}; invoke(t67227, NM(75), SITE(41209), t67228, uint32_t(1)); }); });
if (!truthy(p_35718)) {
(void)({ const Value t67229 = C7_35713; ({ const Value t67230[] = {s2_35717, (p_35718 = ({ const Value t67231 = sc_35704; ({ const Value t67232[] = {s2_35717, out10_35708}; invoke(t67231, NM(178), SITE(41210), t67232, uint32_t(2)); }); }))}; invoke(t67229, NM(76), SITE(41211), t67230, uint32_t(2)); }); });
}
return p_35718;
}
Value w4074(const Call& c) { (void)c; const Value C7_35713 = c.fn->held_()[0]; const Value sc_35704 = c.fn->held_()[1]; const Value out10_35708 = c.fn->held_()[2]; return Value(f4074(c[0], C7_35713, sc_35704, out10_35708)); }
// put7 129452
Value f4090(Value X_35849, Value z_35850, Value side8_35851, Value sc_35830, Value out10_35832) { Globals& G = *now_; 
Value p_35852 = ({ const Value t67384 = sc_35830; ({ const Value t67385[] = {X_35849, out10_35832}; invoke(t67384, NM(178), SITE(41306), t67385, uint32_t(2)); }); }); Value e_35853 = (less(side8_35851, Value(0.0), 0) ? get(p_35852, NM(1784), SITE(41307)) : get(p_35852, NM(1788), SITE(41308))); double o_35854 = Jmax(num(e_35853), (less(side8_35851, Value(0.0), 0) ? (num(z_35850) - 30.0) : (num(add(e_35853, z_35850)) - 35.6))); Value l_35855 = ({ const Value t67386[] = {p_35852, Value((num(side8_35851) * o_35854))}; call(G.lay3_4147, undefined, t67386, uint32_t(2)); });
return made(SHAPE(661), {({ Value t67387 = get(p_35852, NM(7), SITE(41309)); add(t67387, element(l_35855, 0.0)); }), ({ Value t67388 = get(p_35852, NM(493), SITE(41310)); add(t67388, element(l_35855, 1.0)); }), ({ const Value t67389 = sc_35830; ({ const Value t67390[] = {p_35852, side8_35851, Value(o_35854), X_35849}; invoke(t67389, NM(1264), SITE(41311), t67390, uint32_t(4)); }); })});
}
// fan2 129860
Value f4178(Value q2_36241, double kind3_36242, Value c2_36243, Value s2_36244, Value sh4_36245, Value o_36224, Value L5_36221) { 
{ double i_36246 = 1.0;
for (; ({ double t68117 = (i_36246 + 1.0); less(Value(t68117), lengthOf(q2_36241, SITE(42006)), 0); }); (i_36246 = (i_36246 + 1.0))) {
for (Walk t68118(listed({element(q2_36241, 0.0), element(q2_36241, i_36246), element(q2_36241, (i_36246 + 1.0))})); t68118.next();) { Value e_36247 = t68118.now();
{
Value w_36248 = ({ const Value t68119 = o_36224; ({ const Value t68120[] = {e_36247}; invoke(t68119, NM(997), SITE(42007), t68120, uint32_t(1)); }); });
(void)({ const Value t68121 = L5_36221; ({ const Value t68122[] = {get(e_36247, NM(124), SITE(42008)), ({ const Value t68123[] = {e_36247}; call(c2_36243, undefined, t68123, uint32_t(1)); }), Value(kind3_36242), element(w_36248, 0.0), element(w_36248, 1.0), (truthy(s2_36244) ? ({ const Value t68124[] = {e_36247}; call(s2_36244, undefined, t68124, uint32_t(1)); }) : null), (truthy(s2_36244) ? ({ const Value t68125[] = {e_36247}; call(sh4_36245, undefined, t68125, uint32_t(1)); }) : Value(0.0))}; invoke(t68121, NM(716), SITE(42009), t68122, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130223
Value w4237(const Call& c) { (void)c;   const double X_36781 = num(c.fn->held_()[0]);  Value q2_36796 = c[0]; 
return Value(((X_36781 > (num(get(q2_36796, NM(103), SITE(42581))) - 14.0)) && less(Value(X_36781), add(get(q2_36796, NM(101), SITE(42582)), Value(14.0)), 0)));
}
// q2 130372
Value f4264(double e_36968, double x_36969, double k_36964, double g_36961) { 
return listed({Value(x_36969), Value(((k_36964 * 7.0) + (e_36968 * g_36961)))});
}
// r4 130416
Value f4268(Value e_37042, Value sd_37022, Value P15_37012, Box* i_37026) { Globals& G = *now_; 
return ({ const Value t69411[] = {sd_37022, add(Value(1850.0), e_37042), ({ double t69412 = (num(get(P15_37012, NM(495), SITE(42842))) * 64.0); add(Value(t69412), i_37026->v); })}; call(G.hash_268, undefined, t69411, uint32_t(3)); });
}
Value w4268(const Call& c) { (void)c; const Value sd_37022 = c.fn->held_()[0]; const Value P15_37012 = c.fn->held_()[1]; Box* i_37026 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4268(c[0], sd_37022, P15_37012, i_37026)); }
// p0 131973
Value f4380(Value e_37872, Value side8_37867, Value w_37760, Value C7_37762, Value sc_37754, Value m3_37758, Value dir_37759, Value out10_37756) { Globals& G = *now_; 
Value p_37873 = f4369(e_37872, C7_37762, sc_37754, m3_37758, dir_37759, out10_37756); Value g_37874 = (less(side8_37867, Value(0.0), 0) ? get(p_37873, NM(1784), SITE(43656)) : get(p_37873, NM(1785), SITE(43657))); Value d_37875 = ({ const Value t70783[] = {e_37872}; call(G.wing3_4343, undefined, t70783, uint32_t(1)); }); double h4_37876 = ({ double t70787 = Jmax((-0.1), ({ Value t70785 = ({ Value t70784 = get(p_37873, NM(103), SITE(43658)); f4364(w_37760, t70784, d_37875, get(p_37873, NM(542), SITE(43659)), side8_37867); }); (num(t70785) - num(get(p_37873, NM(542), SITE(43660)))); })); (t70787 + (0.3 * num(({ const Value t70786[] = {e_37872, Value((-G.RUN3_4334)), Value((-13.0))}; call(G.ease_267, undefined, t70786, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37873, Value((num(side8_37867) * num(add(g_37874, d_37875)))), Value(Jmin(h4_37876, (G.TOP6_4335 + 0.75)))});
}
// lit8 132022
Value f4389(Value c2_37953, Value tint4_37916) { 
return listed({Value(({ Value t71280 = element(c2_37953, 0.0); (num(t71280) * num(element(tint4_37916, 0.0))); })), Value(({ Value t71281 = element(c2_37953, 1.0); (num(t71281) * num(element(tint4_37916, 1.0))); })), Value(({ Value t71282 = element(c2_37953, 2.0); (num(t71282) * num(element(tint4_37916, 2.0))); }))});
}
// function 132158
Value w4409(const Call& c) { (void)c;     Value u_38097 = c[0]; 
return Value((1.0 - num(u_38097)));
}
// function 134723
Value w4482(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38672 = c[0]; Value X_38673 = c[1]; Value h4_38674 = c[2]; 
if (less(({ const Value t71972[] = {Value(0.0)}; call(h4_38674, undefined, t71972, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38675 = ({ Value t71974 = add(L5_38462, Value(1.0)); add(t71974, Value((7.6 * num(({ const Value t71973[] = {Value(1.0)}; call(h4_38674, undefined, t71973, uint32_t(1)); }))))); }); double k_38676 = ((num(({ const Value t71975[] = {Value(2.0)}; call(h4_38674, undefined, t71975, uint32_t(1)); })) - 0.5) * 5.0); double g_38677 = (5.0 + (9.0 * num(({ const Value t71976[] = {Value(3.0)}; call(h4_38674, undefined, t71976, uint32_t(1)); }))));
for (Walk t71977(listed({Value(0.0), Value(1.45)})); t71977.next();) { Value e_38678 = t71977.now();
{
Value l_38679 = Value(array());
{ double j_38680 = 0.0;
for (; (j_38680 < 6.0); (j_38680 = (j_38680 + 1.0))) {
{
double u_38681 = (j_38680 / 5.0);
Value oo_38682 = add(add(o_38675, e_38678), Value(((k_38676 * u_38681) * u_38681)));
(void)({ const Value t71979 = l_38679; ({ const Value t71980[] = {listed({add(X_38673, Value((g_38677 * u_38681))), Value(Jmax(num(L5_38462), Jmin(num(R6_38463), num(oo_38682))))})}; invoke(t71979, NM(2), SITE(44173), t71980, uint32_t(1)); }); });
}
} }
(void)({ const Value t71981 = out10_38461; ({ const Value t71982[] = {made(SHAPE(684), {l_38679, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t71981, NM(2), SITE(44174), t71982, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// side8 134868
Value f4503(Value lo_38789, Value hi_38790, Value p_38782) { 
Value out10_38791 = Value(array());
{ double i_38792 = 0.0;
for (; ({ double t72182 = i_38792; less(Value(t72182), lengthOf(p_38782, SITE(44279)), 0); }); (i_38792 = (i_38792 + 1.0))) {
{
Value q2_38793 = element(p_38782, i_38792); Value r4_38794 = element(p_38782, ({ double t72183 = (i_38792 + 1.0); Jmod(t72183, num(lengthOf(p_38782, SITE(44280)))); })); bool a2_38795 = (less(element(q2_38793, 1.0), lo_38789, 3) && less(element(q2_38793, 1.0), hi_38790, 2)); Value cross6_38796 = ({ const Value t72186 = ({ const Value t72184 = listed({lo_38789, hi_38790}); ({ const Value t72185[] = {Value(function(w4504, "", 1, {q2_38793, r4_38794}, 2))}; invoke(t72184, NM(70), SITE(44281), t72185, uint32_t(1)); }); }); ({ const Value t72187[] = {Value(function(w4505, "", 2, {r4_38794, q2_38793}, 2))}; invoke(t72186, NM(78), SITE(44282), t72187, uint32_t(1)); }); });
if (a2_38795) {
(void)({ const Value t72188 = out10_38791; ({ const Value t72189[] = {q2_38793}; invoke(t72188, NM(2), SITE(44283), t72189, uint32_t(1)); }); });
}
for (Walk t72190(cross6_38796); t72190.next();) { Value v_38800 = t72190.now();
(void)({ const Value t72191 = out10_38791; ({ const Value t72192[] = {listed({({ Value t72197 = element(q2_38793, 0.0); add(t72197, Value(({ double t72196 = ({ double t72194 = ({ Value t72193 = element(r4_38794, 0.0); (num(t72193) - num(element(q2_38793, 0.0))); }); (t72194 * (num(v_38800) - num(element(q2_38793, 1.0)))); }); (t72196 / ({ Value t72195 = element(r4_38794, 1.0); (num(t72195) - num(element(q2_38793, 1.0))); })); }))); }), v_38800})}; invoke(t72191, NM(2), SITE(44284), t72192, uint32_t(1)); }); });
}
}
} }
return out10_38791;
}
// lanesEach 139535
Value w4823(const Call& c) { (void)c;      
return Value(2.0);
}
// function 139971
Value w4878(const Call& c) { (void)c;   const Value H7_41254 = c.fn->held_()[0]; const double o0_41256 = num(c.fn->held_()[1]); const Value A3_41250 = c.fn->held_()[2]; const Value m3_41252 = c.fn->held_()[3]; const Value e_41255 = c.fn->held_()[4];  Value q2_41262 = c[0]; Value i_41263 = c[1]; 
(void)({ const Value t76587 = H7_41254; ({ Arr* t76588 = array(3); spread(t76588, ({ const Value t76589 = q2_41262; ({ const Value t76590[] = {Value(function(w4879, "", 1, {i_41263, Value(o0_41256), A3_41250, m3_41252, e_41255}, 2))}; invoke(t76589, NM(16), SITE(47592), t76590, uint32_t(1)); }); })); t76588->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76588->push(Value(3.0)); const Value t76588r = invoke(t76587, NM(1749), SITE(47593), t76588->a, uint32_t(t76588->n)); keep(t76588); t76588r; }); });
(void)({ const Value t76591 = H7_41254; ({ Arr* t76592 = array(3); spread(t76592, ({ const Value t76593 = q2_41262; ({ const Value t76594[] = {Value(function(w4880, "", 1, {Value(o0_41256), i_41263, A3_41250, m3_41252, e_41255}, 2))}; invoke(t76593, NM(16), SITE(47594), t76594, uint32_t(1)); }); })); t76592->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76592->push(Value(3.0)); const Value t76592r = invoke(t76591, NM(1749), SITE(47595), t76592->a, uint32_t(t76592->n)); keep(t76592); t76592r; }); });
return undefined;
}
// picture3 140330
Value f4925(Value sc_41577) { Globals& G = *now_; 
if (!truthy(get(get(sc_41577, NM(268), SITE(47920)), NM(1935), SITE(47921)))) {
{
(void)({ Value t77091 = get(sc_41577, NM(268), SITE(47924)); ({ const Value t77090 = ({ const Value t77088 = get(sc_41577, NM(522), SITE(47922)); ({ const Value t77089[] = {Value(G.W6_4650), Value(G.H5_4651)}; invoke(t77088, NM(1434), SITE(47923), t77089, uint32_t(2)); }); }); set(t77091, NM(1935), t77090, SITE(47925)); t77090; }); });
(void)f4917(sc_41577);
}
}
return get(get(sc_41577, NM(268), SITE(47926)), NM(1935), SITE(47927));
}
// draw 144082
Value w5062(const Call& c) { (void)c;   const Value o_42348 = c.fn->held_()[0]; const Value sits2_42358 = c.fn->held_()[1]; const Value riders_42359 = c.fn->held_()[2]; const Value wear5_42355 = c.fn->held_()[3]; const Value p_42354 = c.fn->held_()[4]; const Value K2_42349 = c.fn->held_()[5];  Value c2_42390 = c[0]; Value k_42391 = c[1]; 
return ({ Value t78121 = ({ Obj* t78116 = object(24); copyInto(t78116, get(o_42348, NM(171), SITE(48550))); copyInto(t78116, (truthy(({ const Value t78117 = sits2_42358; truthy(t78117) ? t78117 : riders_42359; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78116->put(NM(504), wear5_42355); t78116->put(NM(152), get(o_42348, NM(83), SITE(48551))); t78116->put(NM(148), get(o_42348, NM(148), SITE(48552))); t78116->put(NM(103), Value(0.0)); t78116->put(NM(370), Value(1.0)); t78116->put(NM(1499), Value(1.0)); t78116->put(NM(372), Value(function(w5063, "tone", 1, {}, 2))); t78116->put(NM(49), f5058(p_42354, 0.5)); t78116->put(NM(808), TX(432)); t78116->put(NM(191), f5058(p_42354, 0.3)); t78116->put(NM(204), ({ const Value t78119 = ({ const bool t78118 = equal(get(o_42348, NM(83), SITE(48553)), TX(2164)); !t78118 ? Value(t78118) : get(o_42348, NM(1949), SITE(48554)); }); truthy(t78119) ? t78119 : p_42354; })); t78116->put(NM(810), ({ const Value t78120 = get(o_42348, NM(1949), SITE(48555)); truthy(t78120) ? t78120 : p_42354; })); t78116->put(NM(65), TX(2723)); t78116->put(NM(4), Value(1.1)); t78116->put(NM(563), Value(false)); t78116->put(NM(392), Value(false)); t78116->put(NM(399), Value(false)); t78116->put(NM(820), Value(false)); t78116->put(NM(412), Value(0.0)); t78116->put(NM(502), Value(0.0)); t78116->put(NM(607), Value(0.0)); t78116->put(NM(483), Value(true)); Value{t78116}; }); Value t78122 = Value(function(w5064, "", 1, {K2_42349, k_42391}, 2)); Value t78123 = Value(function(w5065, "", 1, {k_42391}, 2)); double t78124 = (100.0 * num(k_42391)); f861(c2_42390, t78121, t78122, t78123, t78124, Value(function(w5066, "", 0, {}, 2))); });
}
// shape10 144165
Value w5083(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42458 = c[0]; const Value t78231 = c[1]; needObject(t78231); Value side8_42459 = get(t78231, NM(271), SITE(48607)); Value E2_42460 = get(t78231, NM(225), SITE(48608)); Value body3_42461 = get(t78231, NM(6), SITE(48609)); Box* trim2_42462 = box(get(t78231, NM(328), SITE(48610))); Value big4_42463 = get(t78231, NM(34), SITE(48611)); Box* more8_42464 = box(get(t78231, NM(171), SITE(48612))); 
Value at19_42465 = ({ const Value t78237 = get(side8_42459, NM(426), SITE(48613)); !truthy(t78237) ? t78237 : ({ const Value t78236 = ({ const Value t78235 = ({ Value t78233; t78233 = ({ const Value t78234 = get(E2_42460, NM(1573), SITE(48614)); if (t78234.none()) goto L78232; get(t78234, NM(271), SITE(48615)); }); L78232: t78233; }); truthy(t78235) ? t78235 : get(get(side8_42459, NM(426), SITE(48616)), NM(271), SITE(48617)); }); truthy(t78236) ? t78236 : get(E2_42460, NM(271), SITE(48618)); }); }); Value dusk5_42466 = ({ const Value t78240 = get(side8_42459, NM(426), SITE(48619)); !truthy(t78240) ? t78240 : ({ Obj* t78238 = object(2); copyInto(t78238, get(side8_42459, NM(426), SITE(48620))); t78238->put(NM(81), Value(({ Value t78239 = element(get(get(side8_42459, NM(426), SITE(48621)), NM(846), SITE(48622)), 5.0); (num(t78239) * (equal(at19_42465, TX(9)) ? 1.0 : (equal(at19_42465, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78238}; }); }); Value crew3_42467 = get(side8_42459, NM(1943), SITE(48623));
if (truthy(crew3_42467)) {
(void)(more8_42464->v = ({ Obj* t78241 = object(2); copyInto(t78241, more8_42464->v); t78241->put(NM(172), Value(true)); Value{t78241}; }));
}
if (truthy(({ const Value t78242 = get(side8_42459, NM(363), SITE(48624)); truthy(t78242) ? t78242 : get(side8_42459, NM(170), SITE(48625)); }))) {
(void)(more8_42464->v = ({ Obj* t78243 = object(2); copyInto(t78243, more8_42464->v); t78243->put(NM(172), Value(true)); Value{t78243}; }));
}
if (truthy(({ const Value t78244 = get(E2_42460, NM(417), SITE(48626)); !truthy(t78244) ? t78244 : trim2_42462->v; }))) {
{
(void)(more8_42464->v = ({ Obj* t78245 = object(2); copyInto(t78245, more8_42464->v); t78245->put(NM(417), trim2_42462->v); Value{t78245}; }));
(void)(trim2_42462->v = null);
}
}
(void)({ Value t78246 = trim2_42462->v; if (!truthy(t78246)) { t78246 = get(E2_42460, NM(328), SITE(48627)); trim2_42462->v = t78246; } t78246; });
Value ink2_42468 = trim2_42462->v;
if (((!truthy(get(side8_42459, NM(484), SITE(48628))) && !truthy(get(E2_42460, NM(760), SITE(48629)))) && !truthy(get(E2_42460, NM(328), SITE(48630))))) {
(void)(trim2_42462->v = null);
}
double S44_42469 = (truthy(big4_42463) ? 2048.0 : 1024.0); Value own9_42470 = ({ const Value t78248 = ({ const Value t78247 = big4_42463; !truthy(t78247) ? t78247 : get(E2_42460, NM(164), SITE(48631)); }); !truthy(t78248) ? t78248 : Value(!truthy(get(E2_42460, NM(212), SITE(48632)))); }); double TT_42471 = (truthy(own9_42470) ? (S44_42469 * 1.5) : S44_42469); Value atlas2_42472 = ({ const Value t78249[] = {Value(S44_42469), Value(TT_42471)}; call(G.sheet5_4749, undefined, t78249, uint32_t(2)); }); Value w_42473 = get(E2_42460, NM(4), SITE(48633)); double h4_42474 = ({ Value t78251 = get(E2_42460, NM(140), SITE(48634)); Jmax(num(t78251), num(({ const Value t78250 = get(side8_42459, NM(227), SITE(48635)); truthy(t78250) ? t78250 : Value(0.0); }))); }); Value len3_42475 = get(side8_42459, NM(85), SITE(48636)); double half6_42476 = (S44_42469 / 2.0); double kS_42477 = Jmin((S44_42469 / num(add(len3_42475, Value(6.0)))), ((S44_42469 * 0.3) / ((h4_42474 * 1.06) + 4.0))); double sideY_42478 = (S44_42469 * 0.32); double tw_42479 = (S44_42469 / 3.0); double th2_42480 = (S44_42469 * 0.33); double kE_42481 = Jmin((tw_42479 / ((num(w_42473) * 1.08) + 4.0)), (th2_42480 / ((h4_42474 * 1.05) + 3.0))); Value c2_42482 = atlas2_42472;
(void)({ half6_42476; undefined; });
(void)({ const Value t78252 = c2_42482; invoke(t78252, NM(35), SITE(48637), nullptr, uint32_t(0)); });
(void)({ const Value t78253 = c2_42482; invoke(t78253, NM(119), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78254 = c2_42482; ({ const Value t78255[] = {Value(0.0), Value(0.0), Value(S44_42469), Value(sideY_42478)}; invoke(t78254, NM(120), SITE(48639), t78255, uint32_t(4)); }); });
(void)({ const Value t78256 = c2_42482; invoke(t78256, NM(121), SITE(48640), nullptr, uint32_t(0)); });
(void)({ const Value t78257 = c2_42482; ({ const Value t78258[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42477)), Value((sideY_42478 - 3.0))}; invoke(t78257, NM(118), SITE(48641), t78258, uint32_t(6)); }); });
(void)({ const Value t78259 = side8_42459; ({ const Value t78260[] = {c2_42482, Value(kS_42477)}; invoke(t78259, NM(451), SITE(48642), t78260, uint32_t(2)); }); });
if (truthy(({ const Value t78264 = get(E2_42460, NM(212), SITE(48643)); !truthy(t78264) ? t78264 : ({ Value t78262; t78262 = ({ const Value t78263 = more8_42464->v; if (t78263.none()) goto L78261; get(t78263, NM(1950), SITE(48644)); }); L78261: t78262; }); }))) {
{
(void)({ const Value t78265 = c2_42482; ({ const Value t78266[] = {Value(kS_42477), Value(0.0), Value(0.0), Value((-kS_42477)), Value((3.0 * kS_42477)), Value((sideY_42478 - 3.0))}; invoke(t78265, NM(118), SITE(48645), t78266, uint32_t(6)); }); });
(void)({ Value t78269 = ({ const Value t78267[] = {c2_42482, ({ Obj* t78268 = object(3); copyInto(t78268, more8_42464->v); t78268->put(NM(6), body3_42461); t78268->put(NM(328), ink2_42468); Value{t78268}; })}; construct(G.Pen3_4745, t78267, uint32_t(2)); }); f78(t78269, get(more8_42464->v, NM(1950), SITE(48646)), TX(79)); });
}
}
(void)({ const Value t78270 = c2_42482; invoke(t78270, NM(40), SITE(48647), nullptr, uint32_t(0)); });
Value Ol_42483 = (truthy(({ const Value t78272 = get(E2_42460, NM(212), SITE(48649)); truthy(t78272) ? t78272 : get(E2_42460, NM(1951), SITE(48650)); })) ? null : f5067(side8_42459, h4_42474, c2_42482, S44_42469, kS_42477, (sideY_42478 - 3.0), element(({ const Value t78271 = get(E2_42460, NM(153), SITE(48648)); truthy(t78271) ? t78271 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42460, NM(212), SITE(48651))) && !truthy(get(E2_42460, NM(1951), SITE(48652))))) {
{
(void)({ const Value t78273 = c2_42482; invoke(t78273, NM(35), SITE(48653), nullptr, uint32_t(0)); });
(void)({ const Value t78274 = TX(2730); set(c2_42482, NM(517), t78274, SITE(48654)); t78274; });
(void)({ const Value t78275 = c2_42482; ({ const Value t78276[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78275, NM(118), SITE(48655), t78276, uint32_t(6)); }); });
Value g_42525 = ({ const Value t78277 = c2_42482; ({ const Value t78278[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42478)}; invoke(t78277, NM(301), SITE(48656), t78278, uint32_t(4)); }); });
(void)({ const Value t78279 = g_42525; ({ const Value t78280[] = {Value(0.0), ({ const Value t78281[] = {body3_42461}; call(G.css5_4750, undefined, t78281, uint32_t(1)); })}; invoke(t78279, NM(45), SITE(48657), t78280, uint32_t(2)); }); });
(void)({ const Value t78282 = g_42525; ({ const Value t78283[] = {Value(0.6), ({ const Value t78284[] = {body3_42461}; call(G.css5_4750, undefined, t78284, uint32_t(1)); })}; invoke(t78282, NM(45), SITE(48658), t78283, uint32_t(2)); }); });
(void)({ const Value t78285 = g_42525; ({ const Value t78286[] = {Value(1.0), ({ const Value t78287[] = {({ const Value t78288 = body3_42461; ({ const Value t78289[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78288, NM(16), SITE(48659), t78289, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78287, uint32_t(1)); })}; invoke(t78285, NM(45), SITE(48660), t78286, uint32_t(2)); }); });
if (truthy(get(E2_42460, NM(1952), SITE(48661)))) {
{
(void)({ const Value t78291 = ({ const Value t78290[] = {get(E2_42460, NM(1952), SITE(48662))}; call(G.css5_4750, undefined, t78290, uint32_t(1)); }); set(c2_42482, NM(27), t78291, SITE(48663)); t78291; });
(void)({ const Value t78292 = c2_42482; ({ const Value t78293[] = {Value(0.0), Value(0.0), Value(S44_42469), Value(((sideY_42478 - 3.0) - (num(get(E2_42460, NM(138), SITE(48664))) * kS_42477)))}; invoke(t78292, NM(46), SITE(48665), t78293, uint32_t(4)); }); });
}
}
(void)({ const Value t78294 = g_42525; set(c2_42482, NM(27), t78294, SITE(48666)); t78294; });
double y02_42526 = (truthy(get(E2_42460, NM(145), SITE(48669))) ? ((sideY_42478 - 3.0) - (num(element(({ const Value t78295 = get(E2_42460, NM(141), SITE(48667)); ({ const Value t78296[] = {Value((-1.0))}; invoke(t78295, NM(81), SITE(48668), t78296, uint32_t(1)); }); }), 1.0)) * kS_42477)) : 0.0);
(void)({ const Value t78297 = c2_42482; ({ const Value t78298[] = {Value(0.0), Value(y02_42526), Value(S44_42469), Value((sideY_42478 - y02_42526))}; invoke(t78297, NM(46), SITE(48670), t78298, uint32_t(4)); }); });
(void)({ const Value t78299 = c2_42482; invoke(t78299, NM(40), SITE(48671), nullptr, uint32_t(0)); });
}
}
bool hang3_42484 = (((!truthy(get(E2_42460, NM(212), SITE(48672))) && !truthy(get(E2_42460, NM(1951), SITE(48673)))) && !truthy(get(E2_42460, NM(1953), SITE(48674)))) && less(element(element(get(E2_42460, NM(141), SITE(48675)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42485 = ({ const Value t78303 = ({ const bool t78302 = (!truthy(get(E2_42460, NM(212), SITE(48676))) && !truthy(get(E2_42460, NM(1951), SITE(48677)))); !t78302 ? Value(t78302) : ({ const Value t78301 = ({ const Value t78300 = get(E2_42460, NM(145), SITE(48678)); truthy(t78300) ? t78300 : Value(hang3_42484); }); truthy(t78301) ? t78301 : get(E2_42460, NM(1953), SITE(48679)); }); }); !truthy(t78303) ? t78303 : Value(!truthy(get(E2_42460, NM(390), SITE(48680)))); });
Value feet4_42486 = Value(array()); Value note2_42487 = Value(array()); Value notef_42488 = Value(array()); Value wheels2_42489 = Value(array()); Value wheelsF_42490 = Value(array()); Value pipes_42491 = Value(array()); double kA_42492 = (truthy(({ const Value t78304 = crew3_42467; !truthy(t78304) ? t78304 : get(E2_42460, NM(212), SITE(48681)); })) ? Jmin(kE_42481, ((sideY_42478 - 2.0) / ((h4_42474 * 1.05) + 3.0))) : 0.0); double xA_42493 = (S44_42469 - tw_42479);
(void)f5085(0.0, 0.0, get(E2_42460, NM(148), SITE(48682)), null, note2_42487, undefined, xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491);
(void)({ Value t78305 = get(E2_42460, NM(148), SITE(48683)); f5085(1.0, 0.0, t78305, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491); });
(void)({ Value t78306 = get(E2_42460, NM(148), SITE(48684)); f5085(2.0, 0.0, t78306, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491); });
(void)f5085(0.0, 1.0, get(E2_42460, NM(149), SITE(48685)), null, notef_42488, undefined, xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491);
(void)({ Value t78307 = get(E2_42460, NM(149), SITE(48686)); f5085(1.0, 1.0, t78307, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491); });
if (truthy(kA_42492)) {
(void)f5085(0.0, 0.0, get(E2_42460, NM(148), SITE(48687)), null, null, Value(true), xA_42493, tw_42479, sideY_42478, th2_42480, c2_42482, E2_42460, body3_42461, cut3_42485, kE_42481, kA_42492, more8_42464, ink2_42468, dusk5_42466, side8_42459, note2_42487, wheels2_42489, wheelsF_42490, pipes_42491);
}
if (truthy(get(E2_42460, NM(308), SITE(48688)))) {
for (Walk t78308(get(E2_42460, NM(308), SITE(48689))); t78308.next();) { Value t_42561 = t78308.now();
(void)({ const Value t78309 = pipes_42491; ({ const Value t78310[] = {t_42561}; invoke(t78309, NM(2), SITE(48690), t78310, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78312 = ({ const Value t78311 = get(E2_42460, NM(173), SITE(48691)); truthy(t78311) ? t78311 : get(E2_42460, NM(1088), SITE(48692)); }); truthy(t78312) ? t78312 : lengthOf(pipes_42491, SITE(48693)); }))) {
{
(void)({ const Value t78313 = c2_42482; ({ const Value t78314[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78313, NM(118), SITE(48694), t78314, uint32_t(6)); }); });
(void)({ const Value t78315 = TX(2731); set(c2_42482, NM(27), t78315, SITE(48695)); t78315; });
(void)({ const Value t78316 = c2_42482; ({ const Value t78317[] = {Value(13.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78316, NM(46), SITE(48696), t78317, uint32_t(4)); }); });
(void)({ const Value t78318 = TX(2732); set(c2_42482, NM(27), t78318, SITE(48697)); t78318; });
(void)({ const Value t78319 = c2_42482; ({ const Value t78320[] = {Value(26.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78319, NM(46), SITE(48698), t78320, uint32_t(4)); }); });
if (truthy(({ Value t78322; t78322 = ({ const Value t78323 = get(E2_42460, NM(173), SITE(48699)); if (t78323.none()) goto L78321; get(t78323, NM(186), SITE(48700)); }); L78321: t78322; }))) {
{
(void)({ const Value t78324 = get(get(E2_42460, NM(173), SITE(48701)), NM(186), SITE(48702)); set(c2_42482, NM(27), t78324, SITE(48703)); t78324; });
(void)({ const Value t78325 = c2_42482; ({ const Value t78326[] = {Value(39.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78325, NM(46), SITE(48704), t78326, uint32_t(4)); }); });
}
}
Value g_42562 = ({ const Value t78327 = c2_42482; ({ const Value t78328[] = {Value(0.0), Value((S44_42469 - 12.0)), Value(0.0), Value(S44_42469)}; invoke(t78327, NM(301), SITE(48705), t78328, uint32_t(4)); }); });
(void)({ const Value t78329 = g_42562; ({ const Value t78330[] = {Value(0.0), TX(2733)}; invoke(t78329, NM(45), SITE(48706), t78330, uint32_t(2)); }); });
(void)({ const Value t78331 = g_42562; ({ const Value t78332[] = {Value(1.0), TX(2734)}; invoke(t78331, NM(45), SITE(48707), t78332, uint32_t(2)); }); });
(void)({ const Value t78333 = g_42562; set(c2_42482, NM(27), t78333, SITE(48708)); t78333; });
(void)({ const Value t78334 = c2_42482; ({ const Value t78335[] = {Value(0.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78334, NM(46), SITE(48709), t78335, uint32_t(4)); }); });
Value g1_42563 = ({ const Value t78336 = c2_42482; ({ const Value t78337[] = {Value(0.0), Value((S44_42469 - 12.0)), Value(0.0), Value(S44_42469)}; invoke(t78336, NM(301), SITE(48710), t78337, uint32_t(4)); }); });
(void)({ const Value t78338 = g1_42563; ({ const Value t78339[] = {Value(0.0), TX(2735)}; invoke(t78338, NM(45), SITE(48711), t78339, uint32_t(2)); }); });
(void)({ const Value t78340 = g1_42563; ({ const Value t78341[] = {Value(0.42), TX(2736)}; invoke(t78340, NM(45), SITE(48712), t78341, uint32_t(2)); }); });
(void)({ const Value t78342 = g1_42563; ({ const Value t78343[] = {Value(0.58), TX(2737)}; invoke(t78342, NM(45), SITE(48713), t78343, uint32_t(2)); }); });
(void)({ const Value t78344 = g1_42563; ({ const Value t78345[] = {Value(1.0), TX(2738)}; invoke(t78344, NM(45), SITE(48714), t78345, uint32_t(2)); }); });
(void)({ const Value t78346 = g1_42563; set(c2_42482, NM(27), t78346, SITE(48715)); t78346; });
(void)({ const Value t78347 = c2_42482; ({ const Value t78348[] = {Value(52.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78347, NM(46), SITE(48716), t78348, uint32_t(4)); }); });
Value g2_42564 = ({ const Value t78349 = c2_42482; ({ const Value t78350[] = {Value(0.0), Value((S44_42469 - 12.0)), Value(0.0), Value(S44_42469)}; invoke(t78349, NM(301), SITE(48717), t78350, uint32_t(4)); }); });
(void)({ const Value t78351 = g2_42564; ({ const Value t78352[] = {Value(0.0), TX(2739)}; invoke(t78351, NM(45), SITE(48718), t78352, uint32_t(2)); }); });
(void)({ const Value t78353 = g2_42564; ({ const Value t78354[] = {Value(0.5), TX(2740)}; invoke(t78353, NM(45), SITE(48719), t78354, uint32_t(2)); }); });
(void)({ const Value t78355 = g2_42564; ({ const Value t78356[] = {Value(1.0), TX(2741)}; invoke(t78355, NM(45), SITE(48720), t78356, uint32_t(2)); }); });
(void)({ const Value t78357 = g2_42564; set(c2_42482, NM(27), t78357, SITE(48721)); t78357; });
(void)({ const Value t78358 = c2_42482; ({ const Value t78359[] = {Value(65.0), Value((S44_42469 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78358, NM(46), SITE(48722), t78359, uint32_t(4)); }); });
}
}
Box* hood_42495 = box(null);
if (truthy(Ol_42483)) {
{

double m3_42566 = (num(len3_42475) * 0.3);
{ double q2_42569 = m3_42566;
for (; ({ double t78361 = q2_42569; (t78361 < (num(len3_42475) * 0.7)); }); (void)(q2_42569 = (q2_42569 + 2.0))) {
if (({ Value t78362 = f5093(q2_42569, Ol_42483, len3_42475); less(t78362, add(f5093(m3_42566, Ol_42483, len3_42475), Value(0.5)), 1); })) {
(void)(m3_42566 = q2_42569);
}
} }

while ((({ double t78363 = m3_42566; (t78363 > (num(len3_42475) * 0.12)); }) && (f5094(m3_42566, Ol_42483, len3_42475) < 0.32))) {
(void)(m3_42566 = (m3_42566 - 2.0));
}
while ((({ double t78364 = m3_42566; (t78364 > (num(len3_42475) * 0.1)); }) && (f5094(m3_42566, Ol_42483, len3_42475) > 0.26))) {
(void)(m3_42566 = (m3_42566 - 2.0));
}
(void)(hood_42495->v = made(SHAPE(764), {({ const Value t78368 = ({ Value t78366; t78366 = ({ const Value t78367 = get(E2_42460, NM(164), SITE(48723)); if (t78367.none()) goto L78365; get(t78367, NM(302), SITE(48724)); }); L78365: t78366; }); truthy(t78368) ? t78368 : Value(m3_42566); })}));
}
}
Value Hd_42496 = ({ const Value t78369 = hood_42495->v; !truthy(t78369) ? t78369 : get(E2_42460, NM(164), SITE(48725)); }); Value Lh_42497 = (truthy(hood_42495->v) ? add(get(hood_42495->v, NM(302), SITE(48726)), Value(14.0)) : Value(0.0)); double zH_42498 = (num(len3_42475) - num(Lh_42497)); Value HB_42499 = (truthy(own9_42470) ? listed({Value(0.0), Value(S44_42469), Value(1400.0), Value((S44_42469 / 2.0))}) : listed({Value((tw_42479 * 2.0)), Value((sideY_42478 + th2_42480)), Value(tw_42479), Value(th2_42480)})); double kH_42500 = ({ double t78372 = ({ Value t78370 = element(HB_42499, 2.0); (num(t78370) / ((num(w_42473) * 1.04) + 4.0)); }); Jmin(t78372, ({ Value t78371 = element(HB_42499, 3.0); (num(t78371) / num(add(Lh_42497, Value(8.0)))); })); }); Value xH_42501 = ({ Value t78373 = element(HB_42499, 0.0); add(t78373, Value((num(element(HB_42499, 2.0)) / 2.0))); }); double yH_42502 = (num(({ Value t78374 = element(HB_42499, 1.0); add(t78374, element(HB_42499, 3.0)); })) - 3.0); Value uH_42503 = Value(function(w5095, "uH", 1, {xH_42501, Value(kH_42500), Value(S44_42469), Value(yH_42502), Value(zH_42498), Value(TT_42471)}, 2)); Value wideH_42505 = Value(function(w5097, "wideH", 1, {Value(zH_42498), E2_42460, w_42473, len3_42475, Ol_42483}, 2)); Value form2_42506 = Value(array());
if (truthy(Hd_42496)) {
{
(void)({ const Value t78375 = c2_42482; invoke(t78375, NM(35), SITE(48727), nullptr, uint32_t(0)); });
(void)({ const Value t78376 = c2_42482; ({ const Value t78377[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78376, NM(118), SITE(48728), t78377, uint32_t(6)); }); });
(void)({ const Value t78378 = c2_42482; invoke(t78378, NM(119), SITE(48729), nullptr, uint32_t(0)); });
(void)({ const Value t78379 = c2_42482; ({ Arr* t78380 = array(1); spread(t78380, HB_42499); const Value t78380r = invoke(t78379, NM(120), SITE(48730), t78380->a, uint32_t(t78380->n)); keep(t78380); t78380r; }); });
(void)({ const Value t78381 = c2_42482; invoke(t78381, NM(121), SITE(48731), nullptr, uint32_t(0)); });
(void)({ const Value t78382 = c2_42482; ({ const Value t78383[] = {Value(kH_42500), Value(0.0), Value(0.0), Value((-kH_42500)), xH_42501, Value(yH_42502)}; invoke(t78382, NM(118), SITE(48732), t78383, uint32_t(6)); }); });
Value P15_42579 = ({ const Value t78384[] = {c2_42482, ({ Obj* t78385 = object(3); copyInto(t78385, more8_42464->v); t78385->put(NM(6), body3_42461); t78385->put(NM(328), ink2_42468); Value{t78385}; })}; construct(G.Pen3_4745, t78384, uint32_t(2)); });
(void)({ const Value t78386 = null; set(get(P15_42579, NM(171), SITE(48733)), NM(66), t78386, SITE(48734)); t78386; });
if (truthy(own9_42470)) {
(void)({ const Value t78387 = form2_42506; set(get(P15_42579, NM(171), SITE(48735)), NM(655), t78387, SITE(48736)); t78387; });
}
if (truthy(({ const Value t78388 = trim2_42462->v; !truthy(t78388) ? t78388 : get(E2_42460, NM(760), SITE(48737)); }))) {
(void)({ Value t78390 = get(P15_42579, NM(152), SITE(48738)); ({ const Value t78389 = trim2_42462->v; set(t78390, NM(6), t78389, SITE(48739)); t78389; }); });
}
(void)({ Value t78392; t78392 = ({ const Value t78393 = get(E2_42460, NM(164), SITE(48740)); const Value t78394 = get(t78393, NM(451), SITE(48741)); if (t78394.none()) goto L78391; ({ const Value t78395[] = {P15_42579, Lh_42497, wideH_42505}; call(t78394, t78393, t78395, uint32_t(3)); }); }); L78391: t78392; });
(void)({ const Value t78396 = c2_42482; invoke(t78396, NM(40), SITE(48742), nullptr, uint32_t(0)); });
}
}
Value wide0_42508 = (truthy(({ const Value t78399 = own9_42470; !truthy(t78399) ? t78399 : Hd_42496; })) ? ({ const Value t78397 = global(NM(122), SITE(48743)); ({ const Value t78398[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42497)) + 2.0))}), Value(function(w5099, "", 2, {wideH_42505, Lh_42497, Value(zH_42498), E2_42460, w_42473, len3_42475, Ol_42483}, 2))}; invoke(t78397, NM(123), SITE(48744), t78398, uint32_t(2)); }); }) : null); Value wideOf4_42509 = ({ const Value t78402 = wide0_42508; !truthy(t78402) ? t78402 : ({ const Value t78400 = wide0_42508; ({ const Value t78401[] = {Value(function(w5100, "", 2, {wide0_42508}, 2))}; invoke(t78400, NM(16), SITE(48745), t78401, uint32_t(1)); }); }); }); Value liftH_42510 = (!truthy(wideOf4_42509) ? null : Value(function(w5101, "", 2, {Lh_42497, wideOf4_42509, form2_42506, E2_42460}, 2)));
Value lid6_42511 = null; Box* topH_42512 = box(null); double lineAt_42513 = 0.0;
if (truthy(liftH_42510)) {
{
double xN_42599 = 1424.0; double wN_42600 = (S44_42469 - xN_42599); double kN_42601 = ({ double t78403 = (wN_42600 / ((num(w_42473) * 1.04) + 4.0)); Jmin(t78403, (((S44_42469 / 2.0) - 6.0) / num(add(Lh_42497, Value(8.0))))); }); double cN_42602 = (xN_42599 + (wN_42600 / 2.0)); double yN_42603 = (TT_42471 - 3.0); double hN_42604 = std::ceil((num(add(Lh_42497, Value(8.0))) * kN_42601)); Value im_42605 = ({ const Value t78404 = c2_42482; ({ const Value t78405[] = {Value(wN_42600), Value((S44_42469 / 2.0))}; invoke(t78404, NM(871), SITE(48746), t78405, uint32_t(2)); }); }); Value D11_42606 = get(im_42605, NM(235), SITE(48747));
(void)({ const Value t78406 = D11_42606; ({ const Value t78407[] = {Value(255.0)}; invoke(t78406, NM(204), SITE(48748), t78407, uint32_t(1)); }); });
{ double i_42614 = 0.0;
for (; ({ double t78409 = i_42614; less(Value(t78409), lengthOf(D11_42606, SITE(48749)), 0); }); (void)(i_42614 = (i_42614 + 4.0))) {
(void)({ double t78412 = i_42614; ({ const double t78411 = ({ const double t78410 = 128.0; put(D11_42606, Value((i_42614 + 1.0)), Value(t78410)); t78410; }); put(D11_42606, Value(t78412), Value(t78411)); t78411; }); });
} }
double nx_42607 = std::ceil((wN_42600 / 2.0)); Value l_42608 = ({ const Value t78413[] = {Value(((nx_42607 + 2.0) * (hN_42604 + 2.0)))}; construct(global(NM(205), SITE(48750)), t78413, uint32_t(1)); });
{ double j_42615 = 0.0;
for (; (j_42615 < (hN_42604 + 2.0)); (j_42615 = (j_42615 + 1.0))) {
{ double i_42616 = 0.0;
for (; (i_42616 < (nx_42607 + 2.0)); (i_42616 = (i_42616 + 1.0))) {
(void)({ double t78419 = ({ double t78417 = (j_42615 * (nx_42607 + 2.0)); (t78417 + i_42616); }); ({ const Value t78418 = ({ const Value t78416[] = {Value(((i_42616 - 1.0) / kN_42601)), Value(((j_42615 - 1.0) / kN_42601))}; call(liftH_42510, undefined, t78416, uint32_t(2)); }); put(l_42608, Value(t78419), t78418); t78418; }); });
} }
} }

{ double j_42622 = 1.0;
for (; (j_42622 <= hN_42604); (j_42622 = (j_42622 + 1.0))) {
{ double i_42623 = 1.0;
for (; (i_42623 <= nx_42607); (i_42623 = (i_42623 + 1.0))) {
{
double q2_42624 = ({ double t78422 = (j_42622 * (nx_42607 + 2.0)); (t78422 + i_42623); }); double a3_42625 = ((({ Value t78423 = element(l_42608, (q2_42624 + 1.0)); (num(t78423) - num(element(l_42608, (q2_42624 - 1.0)))); }) * kN_42601) / 2.0); double b_42626 = ((({ Value t78424 = element(l_42608, ((q2_42624 + nx_42607) + 2.0)); (num(t78424) - num(element(l_42608, ((q2_42624 - nx_42607) - 2.0)))); }) * kN_42601) / 2.0); double Y_42627 = Jround((((S44_42469 / 2.0) - 3.0) - (j_42622 - 1.0))); double X_42628 = (i_42623 - 1.0);
if (((Y_42627 < 0.0) || (Y_42627 >= (S44_42469 / 2.0)))) {
continue;
}
if ((((cN_42602 - xN_42599) + X_42628) < wN_42600)) {
(void)f5102((std::floor((wN_42600 / 2.0)) + X_42628), Y_42627, a3_42625, b_42626, wN_42600, D11_42606);
}
if (truthy(({ const double t78425 = X_42628; !truthy(t78425) ? Value(t78425) : Value((((wN_42600 / 2.0) - X_42628) >= 0.0)); }))) {
(void)f5102((std::floor((wN_42600 / 2.0)) - X_42628), Y_42627, (-a3_42625), b_42626, wN_42600, D11_42606);
}
}
} }
} }
(void)({ const Value t78426 = c2_42482; ({ const Value t78427[] = {im_42605, Value(xN_42599), Value(S44_42469)}; invoke(t78426, NM(243), SITE(48751), t78427, uint32_t(3)); }); });
double k_42610 = (kN_42601 / kH_42500);
(void)(lid6_42511 = listed({Value(((cN_42602 - (num(xH_42501) * k_42610)) / S44_42469)), Value(((yN_42603 - (yH_42502 * k_42610)) / TT_42471)), Value(k_42610), Value(k_42610)}));
Box* z0_42611 = box(Value((num(len3_42475) - num(get(hood_42495->v, NM(302), SITE(48752))))));
while ((less(z0_42611->v, Value((zH_42498 + 1.0)), 1) && (({ Value t78428 = f5096(Value((num(z0_42611->v) - 3.0)), Ol_42483, len3_42475); (num(t78428) - num(f5096(z0_42611->v, Ol_42483, len3_42475))); }) < 0.9))) {
(z0_42611->v = Value((num(z0_42611->v) - 1.0)));
}
(void)(lineAt_42513 = num(z0_42611->v));
double n3_42612 = (std::floor((num(len3_42475) - num(z0_42611->v))) - 1.0);
Box* a2_42613 = box(({ const Value t78429 = global(NM(122), SITE(48753)); ({ const Value t78430[] = {made(SHAPE(6), {Value((n3_42612 + 1.0))}), Value(function(w5103, "", 2, {Ol_42483, Value(reinterpret_cast<uint64_t>(z0_42611), 0)}, 2))}; invoke(t78429, NM(123), SITE(48754), t78430, uint32_t(2)); }); }));
{ double p_42631 = 0.0;
for (; (p_42631 < 2.0); (p_42631 = (p_42631 + 1.0))) {
(void)(a2_42613->v = ({ const Value t78432 = a2_42613->v; ({ const Value t78433[] = {Value(function(w5104, "", 2, {Value(n3_42612), Value(reinterpret_cast<uint64_t>(a2_42613), 0)}, 2))}; invoke(t78432, NM(16), SITE(48755), t78433, uint32_t(1)); }); }));
} }
(void)(topH_42512->v = Value(function(w5105, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42611), 0), Value(n3_42612), Value(zH_42498), Ol_42483, Value(reinterpret_cast<uint64_t>(a2_42613), 0)}, 2)));
}
}
if (truthy(({ const Value t78437 = ({ const Value t78436 = ({ const Value t78435 = ({ const Value t78434 = Ol_42483; !truthy(t78434) ? t78434 : Value(!equal(get(E2_42460, NM(1954), SITE(48756)), Value(0.0))); }); !truthy(t78435) ? t78435 : Value(!truthy(get(E2_42460, NM(145), SITE(48757)))); }); !truthy(t78436) ? t78436 : Value(!truthy(get(E2_42460, NM(1955), SITE(48758)))); }); !truthy(t78437) ? t78437 : Value(less(element(element(get(E2_42460, NM(141), SITE(48759)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42642 = ({ const Value t78438 = get(E2_42460, NM(1954), SITE(48760)); truthy(t78438) ? t78438 : Value(11.0); }); Value over25_42645 = ({ const Value t78439 = get(E2_42460, NM(138), SITE(48761)); truthy(t78439) ? t78439 : Value(90.0); }); Value runs5_42646 = listed({Value(array())}); Value P05_42647 = ({ const Value t78440 = trim2_42462->v; truthy(t78440) ? t78440 : body3_42461; }); double wide4_42648 = std::ceil(((num(len3_42475) * 0.5) * kS_42477)); double y02_42649 = Jmax(0.0, std::floor(((sideY_42478 - 3.0) - ((h4_42474 * 1.06) * kS_42477)))); Value seen4_42650 = get(({ const Value t78441 = c2_42482; ({ const Value t78442[] = {Value(0.0), Value(y02_42649), Value(wide4_42648), Value((std::ceil(((sideY_42478 - 3.0) - ((num(over25_42645) - 4.0) * kS_42477))) - y02_42649))}; invoke(t78441, NM(242), SITE(48762), t78442, uint32_t(4)); }); }), NM(235), SITE(48763));
{ double z_42660 = (num(len3_42475) * 0.02);
for (; ({ double t78444 = z_42660; (t78444 < (num(len3_42475) * 0.48)); }); (void)(z_42660 = (z_42660 + 2.0))) {
{
Value y_42661 = f5107(z_42660, E2_42460, Ol_42483, len3_42475); double k_42662 = (({ Value t78445 = f5107((z_42660 + 5.0), E2_42460, Ol_42483, len3_42475); (num(t78445) - num(f5107((z_42660 - 5.0), E2_42460, Ol_42483, len3_42475))); }) / 10.0);
if ((less(y_42661, add(over25_42645, Value(1.0)), 1) && (k_42662 > 0.13))) {
(void)({ const Value t78448 = ({ const Value t78446 = runs5_42646; ({ const Value t78447[] = {Value((-1.0))}; invoke(t78446, NM(81), SITE(48764), t78447, uint32_t(1)); }); }); ({ const Value t78449[] = {listed({Value(z_42660), y_42661, Value(((num(d_42642) * f5106(z_42660, E2_42460)) * Jhypot(1.0, k_42662)))})}; invoke(t78448, NM(2), SITE(48765), t78449, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78450 = runs5_42646; ({ const Value t78451[] = {Value((-1.0))}; invoke(t78450, NM(81), SITE(48766), t78451, uint32_t(1)); }); }), SITE(48767)))) {
(void)({ const Value t78452 = runs5_42646; ({ const Value t78453[] = {Value(array())}; invoke(t78452, NM(2), SITE(48768), t78453, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78454 = c2_42482; invoke(t78454, NM(35), SITE(48769), nullptr, uint32_t(0)); });
(void)({ const Value t78455 = c2_42482; ({ const Value t78456[] = {Value(kS_42477), Value(0.0), Value(0.0), Value((-kS_42477)), Value((3.0 * kS_42477)), Value((sideY_42478 - 3.0))}; invoke(t78455, NM(118), SITE(48770), t78456, uint32_t(6)); }); });
for (Walk t78457(runs5_42646); t78457.next();) { Value l_42663 = t78457.now();
if (less(lengthOf(l_42663, SITE(48771)), Value(6.0), 1)) {
{
const Value t78460 = listOf(({ const Value t78458 = l_42663; ({ const Value t78459[] = {Value((-1.0))}; invoke(t78458, NM(81), SITE(48772), t78459, uint32_t(1)); }); })); Value z_42664 = element(t78460, 0.0); Value y_42665 = element(t78460, 1.0); Value v_42666 = element(t78460, 2.0);
(void)({ const Value t78461 = l_42663; ({ const Value t78462[] = {listed({add(z_42664, Value(7.0)), f5096(add(z_42664, Value(7.0)), Ol_42483, len3_42475), Value((num(v_42666) * 0.8))})}; invoke(t78461, NM(2), SITE(48773), t78462, uint32_t(1)); }); });
Value col_42667 = P05_42647;
{ double i_42668 = 0.0;
for (; ({ double t78464 = i_42668; (t78464 < (num(lengthOf(l_42663, SITE(48774))) - 1.0)); }); (i_42668 = (i_42668 + 1.0))) {
{
const Value t78465 = listOf(element(l_42663, i_42668)); Value a2_42669 = element(t78465, 0.0); Value b_42670 = element(t78465, 1.0); Value e_42671 = element(t78465, 2.0); const Value t78466 = listOf(element(l_42663, (i_42668 + 1.0))); Value a1_42672 = element(t78466, 0.0); Value b1_42673 = element(t78466, 1.0); Value e1_42674 = element(t78466, 2.0); double lo_42675 = ({ double t78467 = (num(b_42670) - num(e_42671)); Jmax(t78467, num(add(over25_42645, Value(0.5)))); }); double lo1_42676 = ({ double t78468 = (num(b1_42673) - num(e1_42674)); Jmax(t78468, num(add(over25_42645, Value(0.5)))); });
(void)(col_42667 = ({ const Value t78469 = f5108(a2_42669, (lo_42675 - 2.0), sideY_42478, kS_42477, y02_42649, wide4_42648, seen4_42650, P05_42647); truthy(t78469) ? t78469 : col_42667; }));
(void)({ const Value t78471 = ({ const Value t78470[] = {col_42667}; call(G.css5_4750, undefined, t78470, uint32_t(1)); }); set(c2_42482, NM(27), t78471, SITE(48775)); t78471; });
(void)({ const Value t78472 = c2_42482; invoke(t78472, NM(119), SITE(48776), nullptr, uint32_t(0)); });
(void)({ const Value t78473 = c2_42482; ({ const Value t78474[] = {a2_42669, add(b_42670, Value(3.0))}; invoke(t78473, NM(326), SITE(48777), t78474, uint32_t(2)); }); });
(void)({ const Value t78475 = c2_42482; ({ const Value t78476[] = {add(a1_42672, Value(0.4)), add(b1_42673, Value(3.0))}; invoke(t78475, NM(276), SITE(48778), t78476, uint32_t(2)); }); });
(void)({ const Value t78477 = c2_42482; ({ const Value t78478[] = {add(a1_42672, Value(0.4)), Value(lo1_42676)}; invoke(t78477, NM(276), SITE(48779), t78478, uint32_t(2)); }); });
(void)({ const Value t78479 = c2_42482; ({ const Value t78480[] = {a2_42669, Value(lo_42675)}; invoke(t78479, NM(276), SITE(48780), t78480, uint32_t(2)); }); });
(void)({ const Value t78481 = c2_42482; invoke(t78481, NM(277), SITE(48781), nullptr, uint32_t(0)); });
(void)({ const Value t78482 = c2_42482; invoke(t78482, NM(204), SITE(48782), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78483 = c2_42482; invoke(t78483, NM(40), SITE(48783), nullptr, uint32_t(0)); });
}
}
Value V5_42516 = Value(array()); Value put7_42517 = Value(function(w5112, "put7", 5, {V5_42516, len3_42475}, 2));
if (truthy(get(E2_42460, NM(1951), SITE(48784)))) {
{
}
} else {
if (truthy(get(E2_42460, NM(212), SITE(48785)))) {
{
double X_42687 = ((num(w_42473) * 0.54) + 1.0); double Y_42688 = (h4_42474 * 1.04);

if (!truthy(crew3_42467)) {
{
(void)f5113(Value((num(len3_42475) * 0.42)), 0.0, 1.0, X_42687, Y_42688, put7_42517, V5_42516, len3_42475, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471);
(void)f5113(Value((num(len3_42475) * 0.58)), 1.0, (-1.0), X_42687, Y_42688, put7_42517, V5_42516, len3_42475, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471);
}
} else {
{
Value J4_42703 = get(element(crew3_42467, 0.0), NM(800), SITE(48786)); double grip2_42704 = ({ Value t78484 = element(get(element(get(J4_42703, NM(257), SITE(48787)), 0.0), NM(183), SITE(48788)), 0.0); (num(t78484) - num(get(side8_42459, NM(123), SITE(48789)))); }); double hip_42705 = ({ Value t78485 = element(get(J4_42703, NM(246), SITE(48790)), 0.0); (num(t78485) - num(get(side8_42459, NM(123), SITE(48791)))); });
(void)f5113(({ const Value t78486[] = {Value((hip_42705 - 17.0)), Value(3.0), len3_42475}; call(G.clamp4_264, undefined, t78486, uint32_t(3)); }), 0.0, 1.0, X_42687, Y_42688, put7_42517, V5_42516, len3_42475, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471);
(void)f5113(Value((grip2_42704 + 1.5)), 1.0, (-1.0), X_42687, Y_42688, put7_42517, V5_42516, len3_42475, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471);
double z_42706 = (grip2_42704 - 1.0); Value a2_42708 = listed({Value((-X_42687)), Value(0.0), Value(z_42706)}); Value b_42709 = listed({Value(X_42687), Value(0.0), Value(z_42706)}); Value d_42710 = listed({Value(X_42687), Value(Y_42688), Value(z_42706)}); Value e_42711 = listed({Value((-X_42687)), Value(Y_42688), Value(z_42706)});
for (Walk t78487(listed({a2_42708, b_42709, d_42710, a2_42708, d_42710, e_42711})); t78487.next();) { Value p_42713 = t78487.now();
(void)({ Value t78488 = f5115(p_42713, xA_42493, tw_42479, kA_42492, S44_42469, sideY_42478, TT_42471); f5112(p_42713, t78488, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42516, len3_42475); });
}
}
}
Value l_42690 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42475}), listed({Value(0.0), Value(Y_42688), len3_42475}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42688), len3_42475}), listed({Value(0.0), Value(Y_42688), Value(0.0)})});
for (Walk t78489(l_42690); t78489.next();) { Value p_42714 = t78489.now();
(void)({ Value t78491 = ({ Value t78490 = element(p_42714, 2.0); f5110(t78490, element(p_42714, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); }); f5112(p_42714, t78491, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42516, len3_42475); });
}
if (truthy(({ const Value t78492[] = {({ Value t78494; t78494 = ({ const Value t78495 = more8_42464->v; if (t78495.none()) goto L78493; get(t78495, NM(1950), SITE(48792)); }); L78493: t78494; })}; call(G.has_411, undefined, t78492, uint32_t(1)); }))) {
{
Value T6_42715 = listed({Value((tw_42479 * 2.0)), Value((sideY_42478 + th2_42480)), Value((tw_42479 - 6.0))});
(void)({ const Value t78496[] = {get(more8_42464->v, NM(1950), SITE(48793)), c2_42482, T6_42715, ({ const Value t78497[] = {c2_42482, ({ Obj* t78498 = object(3); copyInto(t78498, more8_42464->v); t78498->put(NM(6), body3_42461); t78498->put(NM(328), ink2_42468); Value{t78498}; })}; construct(G.Pen3_4745, t78497, uint32_t(2)); })}; call(G.paintLoad_7227, undefined, t78496, uint32_t(4)); });
(void)({ const Value t78499[] = {get(more8_42464->v, NM(1950), SITE(48794)), put7_42517, ({ Arr* t78500 = array(3); spread(t78500, T6_42715); t78500->push(Value(S44_42469)); t78500->push(Value(TT_42471)); Value{t78500}; })}; call(G.haul_7228, undefined, t78499, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42716 = Ol_42483; Value W9_42717 = Value(function(w5116, "W9", 1, {E2_42460}, 2)); Value shut3_42718 = ({ const Value t78506 = ({ const Value t78503 = ({ const Value t78502 = ({ const Value t78501 = get(side8_42459, NM(484), SITE(48795)); !truthy(t78501) ? t78501 : Value(!truthy(get(E2_42460, NM(145), SITE(48796)))); }); !truthy(t78502) ? t78502 : Value(!truthy(get(E2_42460, NM(1955), SITE(48797)))); }); !truthy(t78503) ? t78503 : Value(!truthy(get(E2_42460, NM(1953), SITE(48798)))); }); !truthy(t78506) ? t78506 : Value(!truthy(({ const Value t78504 = get(side8_42459, NM(236), SITE(48799)); ({ const Value t78505[] = {Value(function(w5117, "", 1, {E2_42460, len3_42475}, 2))}; invoke(t78504, NM(73), SITE(48800), t78505, uint32_t(1)); }); }))); }); Value sill3_42719 = (truthy(shut3_42718) ? element(({ const Value t78509 = ({ const Value t78507 = global(NM(122), SITE(48801)); ({ const Value t78508[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5118, "", 2, {O2_42716, len3_42475}, 2))}; invoke(t78507, NM(123), SITE(48802), t78508, uint32_t(2)); }); }); ({ const Value t78510[] = {Value(function(w5119, "", 2, {}, 2))}; invoke(t78509, NM(78), SITE(48803), t78510, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42720 = (truthy(shut3_42718) ? Value(Jmin(num(element(element(get(E2_42460, NM(141), SITE(48804)), 0.0), 1.0)), Jmax(12.0, num(sill3_42719)))) : element(element(get(E2_42460, NM(141), SITE(48805)), 0.0), 1.0)); Value roof6_42721 = element(({ const Value t78511 = get(E2_42460, NM(141), SITE(48806)); ({ const Value t78512[] = {Value((-1.0))}; invoke(t78511, NM(81), SITE(48807), t78512, uint32_t(1)); }); }), 1.0); Value bay4_42722 = ({ Value t78514; t78514 = ({ const Value t78515 = get(E2_42460, NM(1955), SITE(48808)); if (t78515.none()) goto L78513; get(t78515, NM(7), SITE(48809)); }); L78513: t78514; }); Value xs_42723 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42763 = 1.0;
for (; (i_42763 < 36.0); (i_42763 = (i_42763 + 1.0))) {
(void)({ const Value t78517 = xs_42723; ({ const Value t78518[] = {Value((0.06 + ((0.88 * i_42763) / 36.0)))}; invoke(t78517, NM(2), SITE(48810), t78518, uint32_t(1)); }); });
} }
(void)({ const Value t78519 = xs_42723; ({ const Value t78520[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78519, NM(2), SITE(48811), t78520, uint32_t(6)); }); });
Value tub_42724 = get(E2_42460, NM(1956), SITE(48812));
if (truthy(tub_42724)) {
{
Value b_42764 = ({ const Value t78521 = get(E2_42460, NM(123), SITE(48813)); truthy(t78521) ? t78521 : Value(0.0); });
for (Walk t78522(listed({Value((num(element(get(tub_42724, NM(493), SITE(48814)), 0.0)) - 0.6)), add(element(get(tub_42724, NM(493), SITE(48815)), 0.0), Value(0.6)), Value((num(element(get(tub_42724, NM(493), SITE(48816)), 1.0)) - 0.6)), add(element(get(tub_42724, NM(493), SITE(48817)), 1.0), Value(0.6))})); t78522.next();) { Value z_42765 = t78522.now();
(void)({ const Value t78523 = xs_42723; ({ const Value t78524[] = {Value(({ double t78525 = (num(z_42765) - num(b_42764)); (t78525 / (num(len3_42475) - num(b_42764))); }))}; invoke(t78523, NM(2), SITE(48818), t78524, uint32_t(1)); }); });
}
(void)({ const Value t78526 = xs_42723; ({ const Value t78527[] = {Value(function(w5120, "", 2, {}, 2))}; invoke(t78526, NM(78), SITE(48819), t78527, uint32_t(1)); }); });
}
}
if (truthy(liftH_42510)) {
{
Value b_42768 = ({ const Value t78528 = get(E2_42460, NM(123), SITE(48820)); truthy(t78528) ? t78528 : Value(0.0); }); Value l_42769 = Value(array());
{ double z_42770 = (zH_42498 + 2.0);
for (; ({ double t78531 = z_42770; (t78531 < (num(len3_42475) - 6.0)); }); (void)(z_42770 = ({ double t78529 = z_42770; (t78529 + ((z_42770 < (zH_42498 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78532 = l_42769; ({ const Value t78533[] = {Value(({ double t78534 = (z_42770 - num(b_42768)); (t78534 / (num(len3_42475) - num(b_42768))); }))}; invoke(t78532, NM(2), SITE(48821), t78533, uint32_t(1)); }); });
} }
for (Walk t78535(l_42769); t78535.next();) { Value u_42771 = t78535.now();
if (truthy(({ const Value t78536 = xs_42723; ({ const Value t78537[] = {Value(function(w5121, "", 1, {u_42771}, 2))}; invoke(t78536, NM(597), SITE(48822), t78537, uint32_t(1)); }); }))) {
(void)({ const Value t78538 = xs_42723; ({ const Value t78539[] = {u_42771}; invoke(t78538, NM(2), SITE(48823), t78539, uint32_t(1)); }); });
}
}
(void)({ const Value t78540 = xs_42723; ({ const Value t78541[] = {Value(function(w5122, "", 2, {}, 2))}; invoke(t78540, NM(78), SITE(48824), t78541, uint32_t(1)); }); });
}
}

Box* hem_42726 = box(null);
if (truthy(({ const Value t78542 = shut3_42718; !truthy(t78542) ? t78542 : Value(!truthy(get(E2_42460, NM(889), SITE(48825)))); }))) {
{
double b_42780 = 1000000000.0;
{ double z_42781 = 1.0;
for (; (z_42781 < 18.0); (z_42781 = (z_42781 + 1.0))) {
(void)(b_42780 = ({ double t78548 = b_42780; Jmin(t78548, num(element(({ const Value t78544 = O2_42716; ({ const Value t78545[] = {({ Value t78547 = ({ const Value t78546 = get(E2_42460, NM(123), SITE(48826)); truthy(t78546) ? t78546 : Value(0.0); }); add(t78547, Value(z_42781)); })}; invoke(t78544, NM(81), SITE(48827), t78545, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42726->v = listed({add(({ const Value t78549 = get(E2_42460, NM(123), SITE(48828)); truthy(t78549) ? t78549 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42720), b_42780))}));
}
}
double M7_42727 = 12.0; Value TOP17_42728 = (truthy(liftH_42510) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42460, NM(1956), SITE(48829))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42729 = ({ const Value t78550 = get(E2_42460, NM(123), SITE(48830)); truthy(t78550) ? t78550 : Value(0.0); }); Value ring7_42731 = ({ const Value t78551 = xs_42723; ({ const Value t78552[] = {Value(function(w5125, "", 1, {back0_42729, len3_42475, E2_42460, Value(M7_42727), W9_42717, TOP17_42728, tub_42724, O2_42716, Value(reinterpret_cast<uint64_t>(topH_42512), 0), base11_42720, Value(reinterpret_cast<uint64_t>(hem_42726), 0), roof6_42721, bay4_42722}, 2))}; invoke(t78551, NM(16), SITE(48831), t78552, uint32_t(1)); }); });
Value n3_42733 = lengthOf(ring7_42731, SITE(48832)); Value m3_42734 = lengthOf(element(ring7_42731, 0.0), SITE(48833)); Value nor_42735 = ({ const Value t78553 = ring7_42731; ({ const Value t78554[] = {Value(function(w5127, "", 2, {ring7_42731, n3_42733, m3_42734, Value(M7_42727)}, 2))}; invoke(t78553, NM(16), SITE(48834), t78554, uint32_t(1)); }); });
const Value t78556 = listOf(({ const Value t78555 = get(E2_42460, NM(153), SITE(48835)); truthy(t78555) ? t78555 : listed({Value(17.0), Value(33.0)}); })); Value pz_42736 = element(t78556, 0.0); Value py2_42737 = element(t78556, 1.0);
Value open11_42739 = ({ const Value t78557 = get(side8_42459, NM(236), SITE(48836)); ({ const Value t78558[] = {Value(function(w5132, "", 1, {E2_42460, len3_42475}, 2))}; invoke(t78557, NM(70), SITE(48837), t78558, uint32_t(1)); }); });
Value face7_42741 = Value(function(w5135, "face7", 9, {open11_42739, E2_42460, tub_42724, len3_42475, w_42473, big4_42463, side8_42459, Value(reinterpret_cast<uint64_t>(trim2_42462), 0), bay4_42722, Hd_42496, Value(zH_42498), uH_42503, put7_42517, pz_42736, py2_42737, V5_42516, Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471), Value(kS_42477)}, 2));
if ((!truthy(lengthOf(open11_42739, SITE(48838))) && !truthy(get(side8_42459, NM(294), SITE(48839))))) {
{ double i_42849 = 0.0;
for (; less(Value(i_42849), n3_42733, 0); (i_42849 = (i_42849 + 1.0))) {
{ double j_42850 = 1.0;
for (; (j_42850 < M7_42727); (j_42850 = (j_42850 + 1.0))) {
{
const Value t78562 = listOf(({ Value t78561 = element(ring7_42731, i_42849); element(t78561, j_42850); })); Value x_42851 = element(t78562, 0.0); Value y_42852 = element(t78562, 1.0); Value z_42853 = element(t78562, 2.0);
if (less(x_42851, Value(1.0), 1)) {
(void)({ Value t78571 = element(nor_42735, i_42849); double t78572 = j_42850; ({ const Value t78570 = ({ const Value t78563[] = {listed({Value(1.0), ({ const Value t78564[] = {Value((({ Value t78565 = f5145(Value((num(y_42852) - 2.0)), z_42853, W9_42717, E2_42460, len3_42475); (num(t78565) - num(f5145(add(y_42852, Value(2.0)), z_42853, W9_42717, E2_42460, len3_42475))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78564, uint32_t(3)); }), Value(({ Value t78569 = ({ const Value t78566[] = {Value((({ Value t78567 = f5145(y_42852, Value((num(z_42853) - 2.0)), W9_42717, E2_42460, len3_42475); (num(t78567) - num(f5145(y_42852, add(z_42853, Value(2.0)), W9_42717, E2_42460, len3_42475))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78566, uint32_t(3)); }); (num(t78569) - (truthy(i_42849) ? (({ double t78568 = i_42849; (t78568 == (num(n3_42733) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4753, undefined, t78563, uint32_t(1)); }); put(t78571, Value(t78572), t78570); t78570; }); });
}
}
} }
} }
}
Value X__42743 = Value(function(w5147, "X_", 2, {W9_42717, E2_42460, len3_42475}, 2)); Value skin4_42744 = (truthy(({ const Value t78575 = lengthOf(open11_42739, SITE(48842)); truthy(t78575) ? t78575 : get(side8_42459, NM(294), SITE(48843)); })) ? null : ({ const Value t78573[] = {made(SHAPE(765), {W9_42717, X__42743, Value(function(w5148, "plan", 1, {E2_42460, len3_42475}, 2)), len3_42475, back0_42729, base11_42720, roof6_42721, ({ const Value t78574 = get(E2_42460, NM(138), SITE(48840)); truthy(t78574) ? t78574 : Value(90.0); }), get(E2_42460, NM(1941), SITE(48841))})}; call(G.seams_8139, undefined, t78573, uint32_t(1)); })); Value kind3_42745 = Value(array());
if (truthy(skin4_42744)) {
{ double i_42861 = 0.0;
for (; ({ double t78577 = i_42861; (t78577 < (num(n3_42733) - 1.0)); }); (i_42861 = (i_42861 + 1.0))) {
{
Value a2_42862 = ({ Value t78578 = element(nor_42735, i_42861); element(t78578, (num(m3_42734) - 1.0)); }); Value b_42863 = ({ Value t78579 = element(nor_42735, (i_42861 + 1.0)); element(t78579, (num(m3_42734) - 1.0)); }); Value N8_42864 = ({ const Value t78580[] = {listed({Value(0.0), ({ Value t78581 = element(a2_42862, 1.0); add(t78581, element(b_42863, 1.0)); }), ({ Value t78582 = element(a2_42862, 2.0); add(t78582, element(b_42863, 2.0)); })})}; call(G.norm2_4753, undefined, t78580, uint32_t(1)); }); double y_42865 = (num(({ Value t78585 = element(({ Value t78583 = element(ring7_42731, i_42861); element(t78583, (num(m3_42734) - 1.0)); }), 1.0); add(t78585, element(({ Value t78584 = element(ring7_42731, (i_42861 + 1.0)); element(t78584, (num(m3_42734) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42866 = less(Value(y_42865), add(({ const Value t78586 = get(E2_42460, NM(138), SITE(48844)); truthy(t78586) ? t78586 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78587 = kind3_42745; ({ const Value t78588[] = {Value((({ double t78592 = (-num(element(N8_42864, 2.0))); less(Value(t78592), (over25_42866 ? ({ const Value t78590 = get(E2_42460, NM(245), SITE(48845)); truthy(t78590) ? t78590 : Value(0.2); }) : ({ const Value t78591 = get(E2_42460, NM(700), SITE(48846)); truthy(t78591) ? t78591 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42864, 2.0), Value((over25_42866 ? 0.16 : 0.5)), 1) && (({ Value t78589 = element(N8_42864, 2.0); less(t78589, Value((num(element(N8_42864, 1.0)) * 0.9)), 1); }) || over25_42866)) ? 2.0 : 0.0)))}; invoke(t78587, NM(2), SITE(48847), t78588, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78593 = skin4_42744; !truthy(t78593) ? t78593 : tub_42724; }))) {
{
{ double i_42867 = 0.0;
for (; ({ double t78595 = i_42867; (t78595 < (num(n3_42733) - 1.0)); }); (i_42867 = (i_42867 + 1.0))) {
if ((({ Value t78596 = f5146(Value(i_42867), ring7_42731); less(t78596, Value((num(element(get(tub_42724, NM(493), SITE(48848)), 0.0)) - 3.0)), 1); }) && ({ Value t78597 = f5146(Value(i_42867), ring7_42731); less(t78597, add(element(get(tub_42724, NM(493), SITE(48849)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78598 = 0.0; put(kind3_42745, Value(i_42867), Value(t78598)); t78598; });
}
} }
}
}
if (truthy(skin4_42744)) {
{
Value e_42868 = ({ const Value t78599 = kind3_42745; ({ const Value t78600[] = {Value(0.0)}; invoke(t78599, NM(229), SITE(48850), t78600, uint32_t(1)); }); }); Value g_42869 = ({ const Value t78601 = kind3_42745; ({ const Value t78602[] = {Value(1.0), e_42868}; invoke(t78601, NM(229), SITE(48851), t78602, uint32_t(2)); }); });
if (((less(e_42868, Value(0.0), 1) && less(g_42869, Value(0.0), 1)) && ({ Value t78603 = f5146(g_42869, ring7_42731); less(t78603, Value((num(len3_42475) / 2.0)), 0); }))) {
{ double i_42870 = 0.0;
for (; less(Value(i_42870), e_42868, 0); (i_42870 = (i_42870 + 1.0))) {
{
Value a2_42871 = ({ Value t78605 = element(nor_42735, i_42870); element(t78605, (num(m3_42734) - 1.0)); }); Value b_42872 = ({ Value t78606 = element(nor_42735, (i_42870 + 1.0)); element(t78606, (num(m3_42734) - 1.0)); }); Value N8_42873 = ({ const Value t78607[] = {listed({Value(0.0), ({ Value t78608 = element(a2_42871, 1.0); add(t78608, element(b_42872, 1.0)); }), ({ Value t78609 = element(a2_42871, 2.0); add(t78609, element(b_42872, 2.0)); })})}; call(G.norm2_4753, undefined, t78607, uint32_t(1)); });
if (({ double t78611 = (-num(element(N8_42873, 2.0))); less(Value(t78611), ({ const Value t78610 = get(E2_42460, NM(700), SITE(48852)); truthy(t78610) ? t78610 : Value(0.6); }), 0); })) {
(void)({ const double t78612 = 0.0; put(kind3_42745, Value(i_42870), Value(t78612)); t78612; });
}
}
} }
}
}
}
if (truthy(liftH_42510)) {
{

double i_42875 = (num(n3_42733) - 1.0);
while (((i_42875 > 0.0) && ({ Value t78613 = f5146(Value(i_42875), ring7_42731); less(t78613, Value((num(len3_42475) - (num(get(hood_42495->v, NM(302), SITE(48853))) * 0.55))), 1); }))) {
(i_42875 = (i_42875 - 1.0));
}
while ((((i_42875 > 0.0) && !f5149(i_42875, skin4_42744, kind3_42745, nor_42735, m3_42734, ring7_42731, E2_42460)) && less(f5146(Value(i_42875), ring7_42731), Value((zH_42498 - 6.0)), 1))) {
(i_42875 = (i_42875 - 1.0));
}
(void)({ Value t78617 = hood_42495->v; ({ const double t78616 = ({ double t78615 = ({ Value t78614 = f5146(Value((i_42875 + 1.0)), ring7_42731); Jmax(num(t78614), (lineAt_42513 + 4.0)); }); (t78615 - (num(len3_42475) - num(get(hood_42495->v, NM(302), SITE(48854))))); }); set(t78617, NM(191), Value(t78616), SITE(48855)); t78616; }); });
for (Walk t78618(ring7_42731); t78618.next();) { Value l_42881 = t78618.now();
{ double j_42882 = (M7_42727 + 1.0);
for (; less(Value(j_42882), m3_42734, 0); (j_42882 = (j_42882 + 1.0))) {
if (({ Value t78620 = element(element(l_42881, j_42882), 2.0); less(t78620, Value((num(f5146(Value((i_42875 + 1.0)), ring7_42731)) - 0.1)), 1); })) {
(void)({ const Value t78621 = element(l_42881, j_42882); const Value t78622 = Value(1.0); const Value t78623 = element(t78621, t78622); const Value t78624 = add(t78623, ({ const Value t78625[] = {element(element(l_42881, j_42882), 0.0), Value((num(element(element(l_42881, j_42882), 2.0)) - zH_42498))}; call(liftH_42510, undefined, t78625, uint32_t(2)); })); put(t78621, t78622, t78624); t78624; });
}
} }
}
}
}


if (truthy(skin4_42744)) {
{
Value us_42921 = ({ const Value t78626 = xs_42723; ({ const Value t78627[] = {Value(function(w5166, "", 1, {back0_42729, len3_42475}, 2))}; invoke(t78626, NM(16), SITE(48856), t78627, uint32_t(1)); }); }); Value edge7_42922 = Value(function(w5167, "edge7", 1, {n3_42733, us_42921, kind3_42745, Hd_42496, Value(zH_42498), own9_42470, bay4_42722, skin4_42744, O2_42716, len3_42475, Value(reinterpret_cast<uint64_t>(topH_42512), 0), base11_42720, E2_42460, Value(reinterpret_cast<uint64_t>(hem_42726), 0), roof6_42721}, 2));
(void)({ const Value t78628 = get(skin4_42744, NM(13), SITE(48857)); set(edge7_42922, NM(227), t78628, SITE(48858)); t78628; });
Value Y_42923 = ({ const Value t78629 = global(NM(122), SITE(48859)); ({ const Value t78630[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42721) - num(base11_42720))) + 1.0))}), Value(function(w5168, "", 2, {base11_42720}, 2))}; invoke(t78629, NM(123), SITE(48860), t78630, uint32_t(2)); }); }); Value fst_42925 = f5169(1.0, Y_42923, len3_42475, back0_42729, base11_42720, O2_42716, topH_42512, E2_42460, hem_42726, roof6_42721, bay4_42722); Value lst_42926 = f5169((-1.0), Y_42923, len3_42475, back0_42729, base11_42720, O2_42716, topH_42512, E2_42460, hem_42726, roof6_42721, bay4_42722);
Value joints_42928 = Value(array());
{ double i_42951 = 1.0;
for (; ({ double t78632 = i_42951; (t78632 < (num(n3_42733) - 1.0)); }); (i_42951 = (i_42951 + 1.0))) {
if (((({ Value t78633 = element(us_42921, i_42951); less(t78633, Value((num(len3_42475) / 2.0)), 0); }) && ({ Value t78634 = element(kind3_42745, i_42951); !equal(t78634, element(kind3_42745, (i_42951 - 1.0))); })) && equal(({ Value t78635 = element(kind3_42745, i_42951); add(t78635, element(kind3_42745, (i_42951 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78636 = joints_42928; ({ const Value t78637[] = {listed({element(({ Value t78638 = element(ring7_42731, i_42951); element(t78638, (num(m3_42734) - 1.0)); }), 1.0), Value((truthy(element(kind3_42745, i_42951)) ? (-1.0) : 1.0))})}; invoke(t78636, NM(2), SITE(48861), t78637, uint32_t(1)); }); });
}
} }
(void)({ const Value t78639[] = {c2_42482, made(SHAPE(766), {get(side8_42459, NM(484), SITE(48862)), Value(S44_42469), Value(std::floor((sideY_42478 + (2.0 * th2_42480)))), made(SHAPE(767), {Value(kS_42477), Value((3.0 * kS_42477)), Value((sideY_42478 - 3.0))}), len3_42475, base11_42720, ({ const Value t78640 = get(E2_42460, NM(138), SITE(48863)); truthy(t78640) ? t78640 : Value(90.0); }), body3_42461, trim2_42462->v, ({ const Value t78642 = ({ const Value t78641 = get(E2_42460, NM(760), SITE(48864)); truthy(t78641) ? t78641 : get(E2_42460, NM(138), SITE(48865)); }); truthy(t78642) ? t78642 : Value(90.0); }), edge7_42922, f5171(fst_42925, base11_42720), f5171(lst_42926, base11_42720), ({ const Value t78643 = get(E2_42460, NM(153), SITE(48866)); truthy(t78643) ? t78643 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78644 = get(E2_42460, NM(485), SITE(48867)); truthy(t78644) ? t78644 : Value(array()); }), joints_42928, (truthy(get(E2_42460, NM(889), SITE(48868))) ? Value(function(w5173, "", 1, {E2_42460, O2_42716}, 2)) : (truthy(hem_42726->v) ? Value(function(w5174, "", 1, {O2_42716, Value(reinterpret_cast<uint64_t>(hem_42726), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42481), Value(((sideY_42478 + th2_42480) - 2.0)), Value((tw_42479 / 2.0)), Value(1.0), listed({Value((tw_42479 / 2.0)), Value((tw_42479 * 1.5)), Value((tw_42479 * 2.5))}), get(skin4_42744, NM(148), SITE(48869)), Value(function(w5175, "wide", 1, {X__42743, skin4_42744, W9_42717, E2_42460, len3_42475}, 2))}), made(SHAPE(768), {Value(kE_42481), Value(((sideY_42478 + (2.0 * th2_42480)) - 2.0)), Value((tw_42479 / 2.0)), Value((-1.0)), listed({Value((tw_42479 / 2.0)), Value((tw_42479 * 1.5))}), get(skin4_42744, NM(149), SITE(48870)), Value(function(w5176, "wide", 1, {X__42743, skin4_42744, W9_42717, E2_42460, len3_42475}, 2))})})})}; call(G.weld_8141, undefined, t78639, uint32_t(2)); });
for (Walk t78645(({ const Value t78646 = get(E2_42460, NM(1957), SITE(48871)); truthy(t78646) ? t78646 : Value(array()); })); t78645.next();) { Value g_42956 = t78645.now();
{
(void)({ const Value t78647 = c2_42482; ({ const Value t78648[] = {Value(kS_42477), Value(0.0), Value(0.0), Value((-kS_42477)), Value((3.0 * kS_42477)), Value((sideY_42478 - 3.0))}; invoke(t78647, NM(118), SITE(48872), t78648, uint32_t(6)); }); });
(void)({ const Value t78651 = ({ const Value t78649[] = {({ const Value t78650[] = {get(g_42956, NM(186), SITE(48873)), body3_42461}; call(G.ruby_390, undefined, t78650, uint32_t(2)); })}; call(G.css5_4750, undefined, t78649, uint32_t(1)); }); set(c2_42482, NM(27), t78651, SITE(48874)); t78651; });
(void)({ const Value t78652 = c2_42482; invoke(t78652, NM(119), SITE(48875), nullptr, uint32_t(0)); });
for (Walk t78653(get(g_42956, NM(81), SITE(48876))); t78653.next();) { const Value t78654 = listOf(t78653.now()); Value z_42957 = element(t78654, 0.0); Value y_42958 = element(t78654, 1.0);
(void)({ const Value t78655 = c2_42482; ({ const Value t78656[] = {z_42957, y_42958}; invoke(t78655, NM(276), SITE(48877), t78656, uint32_t(2)); }); });
}
(void)({ const Value t78657 = c2_42482; invoke(t78657, NM(277), SITE(48878), nullptr, uint32_t(0)); });
(void)({ const Value t78658 = c2_42482; invoke(t78658, NM(204), SITE(48879), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78659 = trim2_42462->v; !truthy(t78659) ? t78659 : get(E2_42460, NM(1040), SITE(48880)); }))) {
{
{ double e_42959 = 1.0;
for (; ({ double t78661 = e_42959; less(Value(t78661), lengthOf(get(E2_42460, NM(1040), SITE(48881)), SITE(48882)), 0); }); (e_42959 = (e_42959 + 1.0))) {
if (less(element(({ Value t78662 = get(E2_42460, NM(1040), SITE(48883)); element(t78662, e_42959); }), 1.0), Value(60.0), 0)) {
{
const Value t78664 = listOf(({ Value t78663 = get(E2_42460, NM(1040), SITE(48884)); element(t78663, (e_42959 - 1.0)); })); Value z0_42960 = element(t78664, 0.0); Value x02_42961 = element(t78664, 1.0); const Value t78666 = listOf(({ Value t78665 = get(E2_42460, NM(1040), SITE(48885)); element(t78665, e_42959); })); Value z1_42962 = element(t78666, 0.0); Value x12_42963 = element(t78666, 1.0); double L5_42964 = ({ double t78667 = (num(z1_42962) - num(z0_42960)); Jhypot(t78667, (num(x12_42963) - num(x02_42961))); }); double N8_42965 = std::floor((L5_42964 / 9.0)); double dz_42966 = ((num(z1_42962) - num(z0_42960)) / L5_42964); double dx_42967 = ((num(x12_42963) - num(x02_42961)) / L5_42964);
{ double q2_42976 = 0.0;
for (; (q2_42976 < N8_42965); (q2_42976 = (q2_42976 + 1.0))) {
for (Walk t78669(listed({Value(1.0), Value((-1.0))})); t78669.next();) { Value s2_42977 = t78669.now();
{
Value a2_42978 = listed({add(z0_42960, Value((dz_42966 * ((q2_42976 * 9.0) + 2.0)))), add(x02_42961, Value((dx_42967 * ((q2_42976 * 9.0) + 2.0))))}); Value b_42979 = listed({add(element(a2_42978, 0.0), Value((dz_42966 * 5.0))), add(element(a2_42978, 1.0), Value((dx_42967 * 5.0)))}); Value l_42980 = ({ const Value t78670 = listed({listed({a2_42978, Value((-1.2))}), listed({b_42979, Value((-1.2))}), listed({b_42979, Value(1.2)}), listed({a2_42978, Value(1.2)})}); ({ const Value t78671[] = {Value(function(w5179, "", 1, {Value(dx_42967), Value(dz_42966), s2_42977, n3_42733, m3_42734, Value(M7_42727), ring7_42731}, 2))}; invoke(t78670, NM(16), SITE(48886), t78671, uint32_t(1)); }); }); Value g_42981 = s2_42977;
for (Walk t78672((less(g_42981, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78672.next();) { Value i_42986 = t78672.now();
(void)({ Value t78673 = element(l_42980, i_42986); Value t78674 = listed({Value((18.0 / S44_42469)), Value(((S44_42469 - 6.0) / TT_42471))}); f5112(t78673, t78674, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42516, len3_42475); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42748 = Value(function(w5180, "flip4", 1, {}, 2));
for (Walk t78675(listed({Value(1.0), Value((-1.0))})); t78675.next();) { Value sx_42988 = t78675.now();
{
Value q2_42989 = (less(sx_42988, Value(0.0), 1) ? Value(function(w5181, "", 1, {}, 2)) : flip4_42748);
{ double i_42991 = 0.0;
for (; ({ double t78677 = i_42991; (t78677 < (num(n3_42733) - 1.0)); }); (i_42991 = (i_42991 + 1.0))) {
{ double j_42992 = 0.0;
for (; ({ double t78679 = j_42992; (t78679 < (num(m3_42734) - 1.0)); }); (j_42992 = (j_42992 + 1.0))) {
{
Value l_42993 = listed({listed({Value(i_42991), Value(j_42992)}), listed({Value(i_42991), Value((j_42992 + 1.0))}), listed({Value((i_42991 + 1.0)), Value((j_42992 + 1.0))}), listed({Value((i_42991 + 1.0)), Value(j_42992)})});
if (truthy(skin4_42744)) {
(void)({ Value t78682 = ({ const Value t78680 = l_42993; ({ const Value t78681[] = {Value(function(w5182, "", 1, {q2_42989, ring7_42731, nor_42735}, 2))}; invoke(t78680, NM(16), SITE(48887), t78681, uint32_t(1)); }); }); double t78683 = i_42991; f5157(t78682, sx_42988, t78683, j_42992, trim2_42462, E2_42460, kind3_42745, M7_42727, tub_42724, skin4_42744, own9_42470, zH_42498, bay4_42722, Hd_42496, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480); });
} else {
(void)({ Arr* t78684 = array(3); spread(t78684, ({ const Value t78685 = l_42993; ({ const Value t78686[] = {Value(function(w5183, "", 1, {q2_42989, ring7_42731}, 2))}; invoke(t78685, NM(16), SITE(48888), t78686, uint32_t(1)); }); })); spread(t78684, ({ const Value t78687 = l_42993; ({ const Value t78688[] = {Value(function(w5184, "", 1, {q2_42989, nor_42735}, 2))}; invoke(t78687, NM(16), SITE(48889), t78688, uint32_t(1)); }); })); t78684->push(sx_42988); const Value t78684r = call(face7_42741, undefined, t78684->a, uint32_t(t78684->n)); keep(t78684); t78684r; });
}
}
} }
} }
if (truthy(({ const Value t78689 = own9_42470; !truthy(t78689) ? t78689 : Hd_42496; }))) {
{
{ double i_43000 = 0.0;
for (; ({ double t78691 = i_43000; (t78691 < (num(n3_42733) - 1.0)); }); (i_43000 = (i_43000 + 1.0))) {
if (less(f5146(Value(i_43000), ring7_42731), Value(zH_42498), 1)) {
{ double j_43001 = (M7_42727 - 2.0);
for (; (j_43001 < (M7_42727 + 2.0)); (j_43001 = (j_43001 + 1.0))) {
{
Value l_43002 = ({ const Value t78693 = listed({listed({Value(i_43000), Value(j_43001)}), listed({Value(i_43000), Value((j_43001 + 1.0))}), listed({Value((i_43000 + 1.0)), Value((j_43001 + 1.0))}), listed({Value((i_43000 + 1.0)), Value(j_43001)})}); ({ const Value t78694[] = {Value(function(w5185, "", 1, {q2_42989, ring7_42731, nor_42735}, 2))}; invoke(t78693, NM(16), SITE(48890), t78694, uint32_t(1)); }); });
(void)f5150(l_43002, Value(0.0), sx_42988, undefined, E2_42460, trim2_42462, bay4_42722, Hd_42496, zH_42498, uH_42503, put7_42517, V5_42516, len3_42475, kS_42477, S44_42469, sideY_42478, TT_42471, tw_42479, kE_42481, th2_42480);
}
} }
}
} }
}
}
for (Walk t78695(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42733) - 1.0)), Value(1.0), Value(1.0)})})); t78695.next();) { const Value t78696 = listOf(t78695.now()); Value i_43006 = element(t78696, 0.0); Value r4_43007 = element(t78696, 1.0); Value dir_43008 = element(t78696, 2.0);
{ double j_43009 = 0.0;
for (; ({ double t78698 = j_43009; (t78698 < (num(m3_42734) - 1.0)); }); (j_43009 = (j_43009 + 1.0))) {
{
Value a2_43010 = ({ const Value t78699[] = {({ Value t78700 = element(ring7_42731, i_43006); element(t78700, j_43009); })}; call(q2_42989, undefined, t78699, uint32_t(1)); }); Value b_43011 = ({ const Value t78701[] = {({ Value t78702 = element(ring7_42731, i_43006); element(t78702, (j_43009 + 1.0)); })}; call(q2_42989, undefined, t78701, uint32_t(1)); }); Value e_43012 = listed({Value(0.0), element(b_43011, 1.0), element(a2_43010, 2.0)}); Value g_43013 = listed({Value(0.0), element(a2_43010, 1.0), element(a2_43010, 2.0)}); Value l_43015 = listed({a2_43010, b_43011, e_43012, a2_43010, e_43012, g_43013}); bool bent2_43016 = less(({ const Value t78703[] = {get(E2_42460, NM(142), SITE(48891)), Value((truthy(i_43006) ? 1.0 : 0.0))}; call(G.line6_4752, undefined, t78703, uint32_t(2)); }), Value(0.975), 0); Value na_43017 = ({ const Value t78704[] = {({ Value t78705 = element(nor_42735, i_43006); element(t78705, j_43009); })}; call(q2_42989, undefined, t78704, uint32_t(1)); }); Value nb_43018 = ({ const Value t78706[] = {({ Value t78707 = element(nor_42735, i_43006); element(t78707, (j_43009 + 1.0)); })}; call(q2_42989, undefined, t78706, uint32_t(1)); });
if (((num(sx_42988) * num(dir_43008)) > 0.0)) {
(void)({ const Value t78708 = l_43015; invoke(t78708, NM(59), SITE(48892), nullptr, uint32_t(0)); });
}
for (Walk t78709(l_43015); t78709.next();) { Value p_43020 = t78709.now();
(void)({ Value t78711 = f5186(p_43020, r4_43007, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); double t78712 = (truthy(r4_43007) ? 2.0 : 1.0); f5112(p_43020, t78711, Value(0.0), Value(t78712), ((bent2_43016 && equal(p_43020, a2_43010)) ? na_43017 : ((bent2_43016 && equal(p_43020, b_43011)) ? nb_43018 : ({ const Value t78710[] = {listed({Value((num(element(p_43020, 0.0)) * 0.004)), Value(0.0), dir_43008})}; call(G.norm2_4753, undefined, t78710, uint32_t(1)); }))), V5_42516, len3_42475); });
}
}
} }
}
{ double i_43021 = 0.0;
for (; ({ double t78714 = i_43021; (t78714 < (num(n3_42733) - 1.0)); }); (i_43021 = (i_43021 + 1.0))) {
{
Value a2_43022 = ({ const Value t78715[] = {element(element(ring7_42731, i_43021), 0.0)}; call(q2_42989, undefined, t78715, uint32_t(1)); }); Value b_43023 = ({ const Value t78716[] = {element(element(ring7_42731, (i_43021 + 1.0)), 0.0)}; call(q2_42989, undefined, t78716, uint32_t(1)); }); Value l_43024 = listed({a2_43022, b_43023, listed({Value(0.0), element(b_43023, 1.0), element(b_43023, 2.0)}), a2_43022, listed({Value(0.0), element(b_43023, 1.0), element(b_43023, 2.0)}), listed({Value(0.0), element(a2_43022, 1.0), element(a2_43022, 2.0)})});
if (less(sx_42988, Value(0.0), 0)) {
(void)({ const Value t78717 = l_43024; invoke(t78717, NM(59), SITE(48893), nullptr, uint32_t(0)); });
}
double wall6_43025 = (({ double t78721 = std::fabs(({ Value t78719 = element(b_43023, 1.0); (num(t78719) - num(element(a2_43022, 1.0))); })); (t78721 > (std::fabs(({ Value t78720 = element(b_43023, 2.0); (num(t78720) - num(element(a2_43022, 2.0))); })) * 0.8)); }) ? (({ double t78718 = i_43021; (t78718 < (num(n3_42733) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78722(l_43024); t78722.next();) { Value p_43026 = t78722.now();
if (truthy(wall6_43025)) {
(void)({ Value t78724 = ({ Value t78723 = ((wall6_43025 == 2.0) ? Value((-num(element(p_43026, 0.0)))) : element(p_43026, 0.0)); f5111(t78723, element(p_43026, 1.0), Value((wall6_43025 - 1.0)), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }); f5112(p_43026, t78724, Value(0.0), Value(wall6_43025), listed({Value(0.0), Value(0.0), Value(((wall6_43025 == 2.0) ? 1.0 : (-1.0)))}), V5_42516, len3_42475); });
} else {
(void)({ Value t78725 = listed({Value(0.0), Value(0.0)}); f5112(p_43026, t78725, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42516, len3_42475); });
}
}
}
} }
}
}
if (truthy(({ const Value t78726 = shut3_42718; !truthy(t78726) ? t78726 : get(E2_42460, NM(889), SITE(48894)); }))) {
{
double last4_43027 = num(({ const Value t78727 = global(NM(14), SITE(48895)); ({ Arr* t78728 = array(2); t78728->push(add(back0_42729, Value(38.0))); spread(t78728, ({ const Value t78729 = get(side8_42459, NM(236), SITE(48896)); ({ const Value t78730[] = {Value(function(w5187, "", 1, {}, 2))}; invoke(t78729, NM(16), SITE(48897), t78730, uint32_t(1)); }); })); const Value t78728r = invoke(t78727, NM(134), SITE(48898), t78728->a, uint32_t(t78728->n)); keep(t78728); t78728r; }); }));
{ double i_43029 = 0.0;
for (; (({ double t78732 = i_43029; (t78732 < (num(n3_42733) - 1.0)); }) && less(element(element(element(ring7_42731, i_43029), 0.0), 2.0), Value(last4_43027), 0)); (i_43029 = (i_43029 + 1.0))) {
{
const Value t78733 = listOf(listed({element(element(ring7_42731, i_43029), 0.0), element(element(ring7_42731, (i_43029 + 1.0)), 0.0)})); Value a2_43030 = element(t78733, 0.0); Value b_43031 = element(t78733, 1.0); double g_43032 = ({ Value t78734 = element(b_43031, 2.0); (num(t78734) - num(element(a2_43030, 2.0))); }); Value v_43033 = ({ const Value t78735[] = {listed({Value(0.0), Value((-g_43032)), Value((({ Value t78736 = element(b_43031, 1.0); (num(t78736) - num(element(a2_43030, 1.0))); }) - 0.2))})}; call(G.norm2_4753, undefined, t78735, uint32_t(1)); }); Value l_43034 = listed({listed({Value((-num(element(a2_43030, 0.0)))), element(a2_43030, 1.0), element(a2_43030, 2.0)}), a2_43030, b_43031, listed({Value((-num(element(b_43031, 0.0)))), element(b_43031, 1.0), element(b_43031, 2.0)})});
for (Walk t78737(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78737.next();) { Value e_43035 = t78737.now();
(void)({ Value t78739 = element(l_43034, e_43035); f5112(t78739, ({ Value t78738 = element(element(l_43034, e_43035), 0.0); f5111(t78738, element(element(l_43034, e_43035), 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }), Value(0.0), Value(1.0), v_43033, V5_42516, len3_42475); });
}
}
} }
}
}
(void)({ const Value t78740 = get(side8_42459, NM(236), SITE(48899)); ({ const Value t78741[] = {Value(function(w5188, "", 1, {len3_42475, E2_42460, wheelsF_42490, wheels2_42489, w_42473, skin4_42744, X__42743, big4_42463, feet4_42486, put7_42517, W9_42717, V5_42516, Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2))}; invoke(t78740, NM(21), SITE(48900), t78741, uint32_t(1)); }); });
if (truthy(get(E2_42460, NM(1955), SITE(48901)))) {
for (Walk t78742(get(get(E2_42460, NM(1955), SITE(48902)), NM(798), SITE(48903))); t78742.next();) { Value p_43068 = t78742.now();
for (Walk t78743((truthy(get(p_43068, NM(81), SITE(48904))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78743.next();) { Value m4_43069 = t78743.now();
{
double X_43070 = (num(({ const Value t78744 = get(p_43068, NM(81), SITE(48905)); truthy(t78744) ? t78744 : Value(0.0); })) * num(m4_43069)); const Value t78745 = listOf(get(p_43068, NM(4), SITE(48906))); Value w0_43071 = element(t78745, 0.0); Value w1_43072 = element(t78745, 1.0); Value l_43073 = get(p_43068, NM(49), SITE(48907)); Value tex3_43075 = Value(function(w5195, "tex3", 1, {Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2));
if (truthy(get(p_43068, NM(61), SITE(48908)))) {
{
Value rings4_43087 = ({ const Value t78746 = l_43073; ({ const Value t78747[] = {Value(function(w5196, "", 2, {l_43073, Value(X_43070), w0_43071, p_43068, w1_43072}, 2))}; invoke(t78746, NM(16), SITE(48909), t78747, uint32_t(1)); }); });
{ double i_43104 = 0.0;
for (; ({ double t78749 = i_43104; (t78749 < (num(lengthOf(rings4_43087, SITE(48910))) - 1.0)); }); (i_43104 = (i_43104 + 1.0))) {
{ double j_43105 = 0.0;
for (; ({ double t78751 = j_43105; (t78751 < (num(lengthOf(element(rings4_43087, i_43104), SITE(48911))) - 1.0)); }); (j_43105 = (j_43105 + 1.0))) {
(void)f5197(listed({({ Value t78752 = element(rings4_43087, i_43104); element(t78752, j_43105); }), ({ Value t78753 = element(rings4_43087, (i_43104 + 1.0)); element(t78753, j_43105); }), ({ Value t78754 = element(rings4_43087, (i_43104 + 1.0)); element(t78754, (j_43105 + 1.0)); }), ({ Value t78755 = element(rings4_43087, i_43104); element(t78755, (j_43105 + 1.0)); })}), put7_42517, V5_42516, len3_42475);
} }
} }
Value e0_43089 = element(rings4_43087, 0.0); Value n0_43090 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43106 = 0.0;
for (; ({ double t78757 = j_43106; (t78757 < (num(lengthOf(e0_43089, SITE(48912))) - 1.0)); }); (j_43106 = (j_43106 + 1.0))) {
for (Walk t78758(listed({listed({Value(X_43070), get(p_43068, NM(8), SITE(48913)), element(element(l_43073, 0.0), 0.0)}), element(element(e0_43089, j_43106), 0.0), element(element(e0_43089, (j_43106 + 1.0)), 0.0)})); t78758.next();) { Value v_43107 = t78758.now();
(void)f5112(v_43107, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43090, V5_42516, len3_42475);
}
} }
Value e1_43091 = ({ const Value t78759 = rings4_43087; ({ const Value t78760[] = {Value((-1.0))}; invoke(t78759, NM(81), SITE(48914), t78760, uint32_t(1)); }); });
{ double j_43108 = 0.0;
for (; ({ double t78762 = j_43108; (t78762 < (num(lengthOf(e1_43091, SITE(48915))) - 1.0)); }); (j_43108 = (j_43108 + 1.0))) {
for (Walk t78763(listed({element(element(e1_43091, (j_43108 + 1.0)), 0.0), element(element(e1_43091, j_43108), 0.0), listed({Value(X_43070), get(p_43068, NM(8), SITE(48916)), element(({ const Value t78764 = l_43073; ({ const Value t78765[] = {Value((-1.0))}; invoke(t78764, NM(81), SITE(48917), t78765, uint32_t(1)); }); }), 0.0)})})); t78763.next();) { Value v_43109 = t78763.now();
(void)({ Value t78767 = ({ double t78766 = (-num(element(v_43109, 0.0))); f5111(Value(t78766), element(v_43109, 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }); f5112(v_43109, t78767, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42516, len3_42475); });
}
} }
continue;
}
}
{ double i_43110 = 0.0;
for (; ({ double t78769 = i_43110; (t78769 < (num(lengthOf(l_43073, SITE(48918))) - 1.0)); }); (i_43110 = (i_43110 + 1.0))) {
{
const Value t78770 = listOf(element(l_43073, i_43110)); Value a3_43111 = element(t78770, 0.0); Value ta2_43112 = element(t78770, 1.0); const Value t78771 = listOf(element(l_43073, (i_43110 + 1.0))); Value b2_43113 = element(t78771, 0.0); Value tb2_43114 = element(t78771, 1.0); Value slope2_43115 = ({ const Value t78772[] = {listed({Value(0.0), Value((num(b2_43113) - num(a3_43111))), Value((equal(a3_43111, b2_43113) ? 0.0 : (num(ta2_43112) - num(tb2_43114))))})}; call(G.norm2_4753, undefined, t78772, uint32_t(1)); });
for (Walk t78773(listed({Value(1.0), Value((-1.0))})); t78773.next();) { Value s2_43116 = t78773.now();
(void)({ Value t78775 = listed({listed({Value((X_43070 + (num(s2_43116) * num(w0_43071)))), get(p_43068, NM(8), SITE(48919)), a3_43111}), listed({Value((X_43070 + (num(s2_43116) * num(w0_43071)))), get(p_43068, NM(8), SITE(48920)), b2_43113}), listed({Value((X_43070 + (num(s2_43116) * num(w1_43072)))), tb2_43114, b2_43113}), listed({Value((X_43070 + (num(s2_43116) * num(w1_43072)))), ta2_43112, a3_43111})}); f5194(t78775, tex3_43075, 0.0, 0.0, ({ const Value t78774[] = {listed({s2_43116, Value(0.25), Value(0.0)})}; call(G.norm2_4753, undefined, t78774, uint32_t(1)); }), put7_42517, V5_42516, len3_42475); });
}
(void)({ Value t78776 = listed({listed({Value((X_43070 - num(w1_43072))), ta2_43112, a3_43111}), listed({add(Value(X_43070), w1_43072), ta2_43112, a3_43111}), listed({add(Value(X_43070), w1_43072), tb2_43114, b2_43113}), listed({Value((X_43070 - num(w1_43072))), tb2_43114, b2_43113})}); Value t78777 = Value(function(w5198, "", 1, {p_43068, Value(X_43070), w1_43072, Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2)); f5194(t78776, t78777, (truthy(get(p_43068, NM(145), SITE(48921))) ? 0.0 : 1.0), 0.0, slope2_43115, put7_42517, V5_42516, len3_42475); });
}
} }
const Value t78778 = listOf(element(l_43073, 0.0)); Value a2_43076 = element(t78778, 0.0); Value ta_43077 = element(t78778, 1.0); const Value t78781 = listOf(({ const Value t78779 = l_43073; ({ const Value t78780[] = {Value((-1.0))}; invoke(t78779, NM(81), SITE(48922), t78780, uint32_t(1)); }); })); Value b_43078 = element(t78781, 0.0); Value tb_43079 = element(t78781, 1.0);
(void)({ Value t78782 = listed({listed({Value((X_43070 - num(w0_43071))), get(p_43068, NM(8), SITE(48923)), a2_43076}), listed({add(Value(X_43070), w0_43071), get(p_43068, NM(8), SITE(48924)), a2_43076}), listed({add(Value(X_43070), w1_43072), ta_43077, a2_43076}), listed({Value((X_43070 - num(w1_43072))), ta_43077, a2_43076})}); Value t78783 = Value(function(w5199, "", 1, {p_43068, a2_43076, Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2)); double t78784 = (truthy(get(p_43068, NM(145), SITE(48925))) ? 0.0 : 1.0); f5194(t78782, t78783, t78784, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42517, V5_42516, len3_42475); });
(void)({ Value t78785 = listed({listed({Value((X_43070 - num(w0_43071))), get(p_43068, NM(8), SITE(48926)), b_43078}), listed({add(Value(X_43070), w0_43071), get(p_43068, NM(8), SITE(48927)), b_43078}), listed({add(Value(X_43070), w1_43072), tb_43079, b_43078}), listed({Value((X_43070 - num(w1_43072))), tb_43079, b_43078})}); Value t78786 = Value(function(w5200, "", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)); f5194(t78785, t78786, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42517, V5_42516, len3_42475); });
}
}
}
}
if (truthy(({ const Value t78787 = Hd_42496; !truthy(t78787) ? t78787 : Value(!truthy(own9_42470)); }))) {
for (Walk t78788(({ const Value t78789 = get(get(E2_42460, NM(164), SITE(48928)), NM(1958), SITE(48929)); truthy(t78789) ? t78789 : Value(array()); })); t78788.next();) { Value g_43120 = t78788.now();
for (Walk t78790((truthy(get(g_43120, NM(81), SITE(48930))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78790.next();) { Value m4_43121 = t78790.now();
{
double X_43122 = (num(({ const Value t78791 = get(g_43120, NM(81), SITE(48931)); truthy(t78791) ? t78791 : Value(0.0); })) * num(m4_43121)); Value l_43123 = ({ const Value t78792 = get(g_43120, NM(49), SITE(48932)); ({ const Value t78793[] = {Value(function(w5201, "", 1, {Value(zH_42498), Ol_42483, len3_42475}, 2))}; invoke(t78792, NM(16), SITE(48933), t78793, uint32_t(1)); }); }); const Value t78794 = listOf(get(g_43120, NM(4), SITE(48934))); Value w0_43125 = element(t78794, 0.0); Value w1_43126 = element(t78794, 1.0);
{ double i_43133 = 0.0;
for (; ({ double t78796 = i_43133; (t78796 < (num(lengthOf(l_43123, SITE(48935))) - 1.0)); }); (i_43133 = (i_43133 + 1.0))) {
{
const Value t78797 = listOf(element(l_43123, i_43133)); Value a2_43134 = element(t78797, 0.0); Value ta_43135 = element(t78797, 1.0); Value fa_43136 = element(t78797, 2.0); const Value t78798 = listOf(element(l_43123, (i_43133 + 1.0))); Value b_43137 = element(t78798, 0.0); Value tb_43138 = element(t78798, 1.0); Value fb2_43139 = element(t78798, 2.0);
for (Walk t78799(listed({Value(1.0), Value((-1.0))})); t78799.next();) { Value s2_43140 = t78799.now();
(void)({ Value t78801 = listed({listed({Value((X_43122 + (num(s2_43140) * num(w0_43125)))), fa_43136, a2_43134}), listed({Value((X_43122 + (num(s2_43140) * num(w0_43125)))), fb2_43139, b_43137}), listed({Value((X_43122 + (num(s2_43140) * num(w1_43126)))), tb_43138, b_43137}), listed({Value((X_43122 + (num(s2_43140) * num(w1_43126)))), ta_43135, a2_43134})}); f5202(t78801, 1.0, ({ const Value t78800[] = {listed({s2_43140, Value(0.7), Value(0.0)})}; call(G.norm2_4753, undefined, t78800, uint32_t(1)); }), put7_42517, V5_42516, len3_42475); });
}
(void)({ Value t78803 = listed({listed({Value((X_43122 - num(w1_43126))), ta_43135, a2_43134}), listed({add(Value(X_43122), w1_43126), ta_43135, a2_43134}), listed({add(Value(X_43122), w1_43126), tb_43138, b_43137}), listed({Value((X_43122 - num(w1_43126))), tb_43138, b_43137})}); f5202(t78803, 1.0, ({ const Value t78802[] = {listed({Value(0.0), Value((num(b_43137) - num(a2_43134))), Value((num(ta_43135) - num(tb_43138)))})}; call(G.norm2_4753, undefined, t78802, uint32_t(1)); }), put7_42517, V5_42516, len3_42475); });
}
} }
for (Walk t78804(listed({listed({element(l_43123, 0.0), Value((-1.0))}), listed({({ const Value t78806 = l_43123; ({ const Value t78807[] = {Value((-1.0))}; invoke(t78806, NM(81), SITE(48936), t78807, uint32_t(1)); }); }), Value(1.0)})})); t78804.next();) { const Value t78805 = listOf(t78804.now()); Value e_43141 = element(t78805, 0.0); Value n4_43142 = element(t78805, 1.0);
{
const Value t78808 = listOf(e_43141); Value z_43143 = element(t78808, 0.0); Value t_43144 = element(t78808, 1.0); Value f3_43145 = element(t78808, 2.0);
(void)({ Value t78809 = listed({listed({Value((X_43122 - num(w0_43125))), f3_43145, z_43143}), listed({add(Value(X_43122), w0_43125), f3_43145, z_43143}), listed({add(Value(X_43122), w1_43126), t_43144, z_43143}), listed({Value((X_43122 - num(w1_43126))), t_43144, z_43143})}); f5202(t78809, 1.0, listed({Value(0.0), Value(0.2), n4_43142}), put7_42517, V5_42516, len3_42475); });
if (truthy(({ const bool t78810 = less(n4_43142, Value(0.0), 1); !t78810 ? Value(t78810) : get(g_43120, NM(1028), SITE(48937)); }))) {
(void)({ Value t78811 = listed({listed({Value((X_43122 - (num(w0_43125) * 0.9))), add(f3_43145, Value(2.5)), add(z_43143, Value(0.4))}), listed({Value((X_43122 + (num(w0_43125) * 0.9))), add(f3_43145, Value(2.5)), add(z_43143, Value(0.4))}), listed({Value((X_43122 + (num(w1_43126) * 0.9))), Value((num(t_43144) - 1.4)), add(z_43143, Value(0.4))}), listed({Value((X_43122 - (num(w1_43126) * 0.9))), Value((num(t_43144) - 1.4)), add(z_43143, Value(0.4))})}); f5202(t78811, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42517, V5_42516, len3_42475); });
}
}
}
}
}
}
}
for (Walk t78812(({ const Value t78814 = get(E2_42460, NM(1953), SITE(48938)); truthy(t78814) ? t78814 : Value(array()); })); t78812.next();) { const Value t78813 = listOf(t78812.now()); Value z_43146 = element(t78813, 0.0); Value x02_43147 = element(t78813, 1.0); Value x12_43148 = element(t78813, 2.0); Value y02_43149 = element(t78813, 3.0); Value y12_43150 = element(t78813, 4.0);
for (Walk t78815(listed({Value(1.0), Value((-1.0))})); t78815.next();) { Value s2_43151 = t78815.now();
{
Value q2_43152 = listed({listed({Value((num(s2_43151) * num(x02_43147))), y02_43149, z_43146}), listed({Value((num(s2_43151) * num(x12_43148))), y02_43149, z_43146}), listed({Value((num(s2_43151) * num(x12_43148))), y12_43150, z_43146}), listed({Value((num(s2_43151) * num(x02_43147))), y12_43150, z_43146})});
for (Walk t78816(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78816.next();) { Value i_43153 = t78816.now();
(void)({ Value t78818 = element(q2_43152, i_43153); Value t78819 = ({ Value t78817 = element(element(q2_43152, i_43153), 0.0); f5111(t78817, element(element(q2_43152, i_43153), 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }); f5112(t78818, t78819, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42516, len3_42475); });
}
}
}
}
if (truthy(get(E2_42460, NM(706), SITE(48939)))) {
{
Value G22_43154 = get(E2_42460, NM(706), SITE(48940)); Value a2_43155 = ({ const Value t78820 = get(side8_42459, NM(236), SITE(48941)); ({ const Value t78821[] = {Value(function(w5203, "", 2, {}, 2))}; invoke(t78820, NM(132), SITE(48942), t78821, uint32_t(1)); }); }); double N8_43156 = 12.0;
for (Walk t78822(listed({Value(1.0), Value((-1.0))})); t78822.next();) { Value s2_43164 = t78822.now();
{ double e_43165 = 0.0;
for (; (e_43165 < N8_43156); (e_43165 = (e_43165 + 1.0))) {
for (Walk t78824(listed({listed({get(G22_43154, NM(61), SITE(48943)), get(G22_43154, NM(61), SITE(48944)), element(get(G22_43154, NM(7), SITE(48945)), 0.0), element(get(G22_43154, NM(7), SITE(48946)), 1.0), Value(1.0), null}), listed({Value((num(get(G22_43154, NM(61), SITE(48947))) - 7.0)), Value((num(get(G22_43154, NM(61), SITE(48948))) - 7.0)), element(get(G22_43154, NM(7), SITE(48949)), 0.0), element(get(G22_43154, NM(7), SITE(48950)), 1.0), Value(4.0), null}), listed({get(G22_43154, NM(61), SITE(48951)), Value((num(get(G22_43154, NM(61), SITE(48952))) - 7.0)), element(get(G22_43154, NM(7), SITE(48953)), 1.0), element(get(G22_43154, NM(7), SITE(48954)), 1.0), Value(1.0), listed({s2_43164, Value(0.25), Value(0.0)})})})); t78824.next();) { const Value t78825 = listOf(t78824.now()); Value r0_43166 = element(t78825, 0.0); Value r12_43167 = element(t78825, 1.0); Value x02_43168 = element(t78825, 2.0); Value x12_43169 = element(t78825, 3.0); Value k_43170 = element(t78825, 4.0); Value n4_43171 = element(t78825, 5.0);
{
Value q2_43172 = listed({({ double t78826 = e_43165; f5204(t78826, r0_43166, (num(s2_43164) * num(x02_43168)), G22_43154, N8_43156, a2_43155); }), ({ double t78827 = (e_43165 + 1.0); f5204(t78827, r0_43166, (num(s2_43164) * num(x02_43168)), G22_43154, N8_43156, a2_43155); }), ({ double t78828 = (e_43165 + 1.0); f5204(t78828, r12_43167, (num(s2_43164) * num(x12_43169)), G22_43154, N8_43156, a2_43155); }), ({ double t78829 = e_43165; f5204(t78829, r12_43167, (num(s2_43164) * num(x12_43169)), G22_43154, N8_43156, a2_43155); })});
for (Walk t78830(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78830.next();) { Value i_43173 = t78830.now();
(void)({ Value t78832 = element(element(q2_43172, i_43173), 0.0); Value t78833 = listed({Value(0.0), Value(0.0)}); f5112(t78832, t78833, k_43170, Value(0.0), ({ const Value t78831 = n4_43171; truthy(t78831) ? t78831 : element(element(q2_43172, i_43173), 1.0); }), V5_42516, len3_42475); });
}
}
}
} }
}
}
}

if (hang3_42484) {
for (Walk t78834(listed({listed({Value(0.0), note2_42487, wheels2_42489, Value(2.0)}), listed({Value(1.0), notef_42488, wheelsF_42490, Value((num(len3_42475) - 2.0))})})); t78834.next();) { const Value t78835 = listOf(t78834.now()); Value r4_43182 = element(t78835, 0.0); Value l_43183 = element(t78835, 1.0); Value ws_43184 = element(t78835, 2.0); Value z_43185 = element(t78835, 3.0);
{
Value y12_43186 = add(element(element(get(E2_42460, NM(141), SITE(48955)), 0.0), 1.0), Value(1.0)); double in__43187 = num(({ const Value t78836 = global(NM(14), SITE(48956)); ({ Arr* t78837 = array(2); t78837->push(Value((num(w_42473) / 2.0))); spread(t78837, ({ const Value t78838 = ws_43184; ({ const Value t78839[] = {Value(function(w5206, "", 1, {}, 2))}; invoke(t78838, NM(16), SITE(48957), t78839, uint32_t(1)); }); })); const Value t78837r = invoke(t78836, NM(134), SITE(48958), t78837->a, uint32_t(t78837->n)); keep(t78837); t78837r; }); })); double top3_43188 = num(({ const Value t78840 = global(NM(14), SITE(48959)); ({ Arr* t78841 = array(2); t78841->push(Value(0.0)); spread(t78841, ({ const Value t78842 = ws_43184; ({ const Value t78843[] = {Value(function(w5207, "", 1, {}, 2))}; invoke(t78842, NM(16), SITE(48960), t78843, uint32_t(1)); }); })); const Value t78841r = invoke(t78840, NM(130), SITE(48961), t78841->a, uint32_t(t78841->n)); keep(t78841); t78841r; }); }));
(void)f5205(z_43185, (-in__43187), in__43187, Jmax(24.0, (num(y12_43186) * (truthy(r4_43182) ? 0.62 : 0.45))), y12_43186, r4_43182, put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475);
if ((top3_43188 < (num(y12_43186) - 8.0))) {
for (Walk t78844(listed({Value(1.0), Value((-1.0))})); t78844.next();) { Value s2_43191 = t78844.now();
(void)({ double t78845 = (num(s2_43191) * in__43187); f5205(z_43185, t78845, ((num(s2_43191) * num(w_42473)) / 2.0), top3_43188, y12_43186, r4_43182, put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475); });
}
} else {
for (Walk t78846(l_43183); t78846.next();) { Value q2_43192 = t78846.now();
{
const Value t78847 = listOf(get(q2_43192, NM(476), SITE(48962))); Value a2_43193 = element(t78847, 0.0); Value b_43194 = element(t78847, 1.0); Value d_43195 = element(t78847, 2.0); Value e_43196 = element(t78847, 3.0);
if ((less(b_43194, y12_43186, 0) && less(d_43195, Value(in__43187), 1))) {
for (Walk t78848(listed({Value(1.0), Value((-1.0))})); t78848.next();) { Value s2_43197 = t78848.now();
(void)({ double t78849 = (num(s2_43197) * Jmax(in__43187, (num(a2_43193) - 3.0))); double t78850 = (num(s2_43197) * num(add(d_43195, Value(3.0)))); double t78851 = (num(b_43194) - 3.0); f5205(z_43185, t78849, t78850, t78851, Value(Jmin(num(y12_43186), num(add(e_43196, Value(3.0))))), r4_43182, put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78852 = get(E2_42460, NM(145), SITE(48963)); !truthy(t78852) ? t78852 : Value(!truthy(tub_42724)); }))) {
{
double y02_43198 = (num(roof6_42721) - 1.5); double Y1_43199 = (h4_42474 * 1.02); double N8_43200 = std::ceil(((Y1_43199 - y02_43198) * kS_42477)); Value d_43201 = get(({ const Value t78853 = c2_42482; ({ const Value t78854[] = {Value(0.0), Value(0.0), Value(S44_42469), Value(std::ceil(sideY_42478))}; invoke(t78853, NM(242), SITE(48964), t78854, uint32_t(4)); }); }), NM(235), SITE(48965)); Value top3_43202 = Value(array());
double z0_43204 = 1000000000.0; double z1_43205 = (-1.0);
double dz_43206 = 4.0;
(void)({ N8_43200; undefined; });
{ double z_43209 = 0.0;
for (; less(Value(z_43209), len3_42475, 2); (void)(z_43209 = (z_43209 + dz_43206))) {
{
double t_43210 = 0.0;
{ double y_43211 = Jmin(Y1_43199, ((sideY_42478 - 6.0) / kS_42477));
for (; ({ double t78857 = y_43211; less(Value(t78857), add(roof6_42721, Value(5.0)), 1); }); (void)(y_43211 = (y_43211 - 1.5))) {
if (({ double t78858 = z_43209; f5208(t78858, y_43211, d_43201, sideY_42478, kS_42477, S44_42469); })) {
{
(void)(t_43210 = y_43211);
break;
}
}
} }
(void)({ const Value t78859 = top3_43202; ({ const Value t78860[] = {Value(t_43210)}; invoke(t78859, NM(2), SITE(48966), t78860, uint32_t(1)); }); });
if (truthy(t_43210)) {
{
(void)(z0_43204 = ({ double t78861 = z0_43204; Jmin(t78861, z_43209); }));
(void)(z1_43205 = ({ double t78862 = z1_43205; Jmax(t78862, z_43209); }));
}
}
}
} }
if ((z1_43205 >= 0.0)) {
{
Value e_43212 = get(({ const Value t78863 = c2_42482; ({ const Value t78864[] = {Value(0.0), Value(std::floor(sideY_42478)), Value(std::floor(tw_42479)), Value(std::floor(th2_42480))}; invoke(t78863, NM(242), SITE(48967), t78864, uint32_t(4)); }); }), NM(235), SITE(48968)); double W_2_43213 = std::floor(tw_42479);
double X_43214 = 0.0;
{ Value y_43221 = add(roof6_42721, Value(8.0));
for (; less(y_43221, Value(Y1_43199), 0); (void)(y_43221 = add(y_43221, Value(3.0)))) {
{
double py3_43222 = Jround(((th2_42480 - 2.0) - (num(y_43221) * kE_42481)));
if ((py3_43222 < 0.0)) {
break;
}
{ double x_43223 = std::floor((num(w_42473) * 0.54));
for (; ({ double t78867 = x_43223; (t78867 > X_43214); }); (x_43223 = (x_43223 - 1.0))) {
{
double px3_43224 = Jround(((tw_42479 / 2.0) + (x_43223 * kE_42481)));
if (((px3_43224 < W_2_43213) && less(element(e_43212, ((((py3_43222 * W_2_43213) + px3_43224) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43214 = x_43223);
break;
}
}
}
} }
}
} }
(void)(X_43214 = ({ double t78869 = ({ const double t78868 = X_43214; truthy(t78868) ? t78868 : (num(w_42473) * 0.3); }); Jmin(t78869, (num(w_42473) * 0.5)); }));
double H7_43215 = num(({ const Value t78870 = global(NM(14), SITE(48969)); ({ Arr* t78871 = array(1); spread(t78871, top3_43202); const Value t78871r = invoke(t78870, NM(130), SITE(48970), t78871->a, uint32_t(t78871->n)); keep(t78871); t78871r; }); }));
Box* run9_43216 = box(Value(0.0)); Box* best2_43217 = box(Value(0.0)); Box* end2_43218 = box(Value(0.0));
(void)({ const Value t78872 = top3_43202; ({ const Value t78873[] = {Value(function(w5209, "", 2, {roof6_42721, Value(H7_43215), Value(reinterpret_cast<uint64_t>(run9_43216), 0), top3_43202, Value(dz_43206), Value(reinterpret_cast<uint64_t>(best2_43217), 0), Value(reinterpret_cast<uint64_t>(end2_43218), 0)}, 2))}; invoke(t78872, NM(21), SITE(48971), t78873, uint32_t(1)); }); });
bool covered2_43219 = less(best2_43217->v, Value(70.0), 1); double wide4_43220 = (num(w_42473) * 0.54);
(void)f5205(Value((z0_43204 + 1.0)), (-wide4_43220), wide4_43220, y02_43198, Value(Y1_43199), Value(0.0), put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475);
if (truthy(get(E2_42460, NM(1959), SITE(48972)))) {
for (Walk t78874(get(get(E2_42460, NM(1959), SITE(48973)), NM(1067), SITE(48974))); t78874.next();) { const Value t78875 = listOf(t78874.now()); Value a2_43227 = element(t78875, 0.0); Value b_43228 = element(t78875, 1.0); Value z_43229 = element(t78875, 2.0); Value zt_43230 = element(t78875, 3.0); Value t78876 = element(t78875, 4.0); if (t78876.undef()) t78876 = a2_43227; Value A3_43231 = t78876; Value t78877 = element(t78875, 5.0); if (t78877.undef()) t78877 = b_43228; Value B14_43232 = t78877;
{
Value q2_43233 = listed({listed({Value((-wide4_43220)), a2_43227, z_43229, A3_43231}), listed({Value(wide4_43220), a2_43227, z_43229, A3_43231}), listed({Value(wide4_43220), b_43228, zt_43230, B14_43232}), listed({Value((-wide4_43220)), b_43228, zt_43230, B14_43232})});
for (Walk t78878(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78878.next();) { Value i_43234 = t78878.now();
(void)({ Value t78881 = listed({element(element(q2_43233, i_43234), 0.0), element(element(q2_43233, i_43234), 3.0), element(element(q2_43233, i_43234), 2.0)}); Value t78882 = ({ double t78879 = (-num(element(element(q2_43233, i_43234), 0.0))); f5111(Value(t78879), element(element(q2_43233, i_43234), 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }); f5112(t78881, t78882, Value(0.25), Value(2.0), ({ const Value t78880[] = {listed({Value(0.0), Value((num(z_43229) - num(zt_43230))), Value((num(B14_43232) - num(A3_43231)))})}; call(G.norm2_4753, undefined, t78880, uint32_t(1)); }), V5_42516, len3_42475); });
}
}
}
} else {
(void)f5205(Value((z1_43205 - 1.0)), (-wide4_43220), wide4_43220, y02_43198, Value(Y1_43199), Value(1.0), put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475);
}
if (truthy(({ Value t78884; t78884 = ({ const Value t78885 = get(E2_42460, NM(1959), SITE(48975)); if (t78885.none()) goto L78883; get(t78885, NM(160), SITE(48976)); }); L78883: t78884; }))) {
{
const Value t78886 = listOf(get(get(E2_42460, NM(1959), SITE(48977)), NM(160), SITE(48978))); Value a2_43235 = element(t78886, 0.0); Value b_43236 = element(t78886, 1.0); Value x_43237 = element(t78886, 2.0);
{ double i_43238 = std::ceil((num(a2_43235) / dz_43206));
for (; less(Value((i_43238 * dz_43206)), b_43236, 0); (i_43238 = (i_43238 + 1.0))) {
{
Value s2_43239 = element(top3_43202, i_43238); Value t_43240 = element(top3_43202, (i_43238 + 1.0)); Value n4_43241 = ({ const Value t78888[] = {listed({Value(0.0), Value(dz_43206), Value((num(s2_43239) - num(t_43240)))})}; call(G.norm2_4753, undefined, t78888, uint32_t(1)); }); Value l_43242 = listed({listed({Value((-num(x_43237))), s2_43239, Value((i_43238 * dz_43206))}), listed({x_43237, s2_43239, Value((i_43238 * dz_43206))}), listed({x_43237, t_43240, Value(((i_43238 * dz_43206) + dz_43206))}), listed({Value((-num(x_43237))), s2_43239, Value((i_43238 * dz_43206))}), listed({x_43237, t_43240, Value(((i_43238 * dz_43206) + dz_43206))}), listed({Value((-num(x_43237))), t_43240, Value(((i_43238 * dz_43206) + dz_43206))})});
if (truthy(({ const Value t78889 = s2_43239; !truthy(t78889) ? t78889 : t_43240; }))) {
for (Walk t78890(l_43242); t78890.next();) { Value p_43243 = t78890.now();
(void)f5112(p_43243, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43241, V5_42516, len3_42475);
}
}
}
} }
}
}
if (truthy(({ Value t78892; t78892 = ({ const Value t78893 = get(E2_42460, NM(1959), SITE(48979)); if (t78893.none()) goto L78891; get(t78893, NM(621), SITE(48980)); }); L78891: t78892; }))) {
{
const Value t78894 = listOf(get(get(E2_42460, NM(1959), SITE(48981)), NM(621), SITE(48982))); Value z_43244 = element(t78894, 0.0); Value x_43245 = element(t78894, 1.0); Value a2_43246 = element(t78894, 2.0); Value b_43247 = element(t78894, 3.0); Value q2_43248 = listed({listed({Value((-num(x_43245))), a2_43246, z_43244}), listed({x_43245, a2_43246, z_43244}), listed({x_43245, b_43247, z_43244}), listed({Value((-num(x_43245))), b_43247, z_43244})});
for (Walk t78895(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78895.next();) { Value i_43249 = t78895.now();
(void)({ Value t78896 = element(q2_43248, i_43249); Value t78897 = listed({Value(0.0), Value(0.0)}); f5112(t78896, t78897, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42516, len3_42475); });
}
}
}
for (Walk t78898((covered2_43219 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78898.next();) { Value s2_43250 = t78898.now();
{
double x_43251 = (num(s2_43250) * (X_43214 - 2.0)); Value q2_43252 = listed({listed({Value(x_43251), Value(y02_43198), Value(0.0)}), listed({Value(x_43251), Value(y02_43198), len3_42475}), listed({Value(x_43251), Value(Y1_43199), len3_42475}), listed({Value(x_43251), Value(Y1_43199), Value(0.0)})});
for (Walk t78899(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78899.next();) { Value i_43253 = t78899.now();
(void)({ Value t78902 = element(q2_43252, i_43253); Value t78903 = ({ Value t78900 = element(element(q2_43252, i_43253), 2.0); f5110(t78900, element(element(q2_43252, i_43253), 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); }); f5112(t78902, t78903, Value(0.25), Value(0.0), listed({({ const Value t78901 = s2_43250; truthy(t78901) ? t78901 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42516, len3_42475); });
}
}
}
if (covered2_43219) {
{ double i_43254 = (({ Value t78905 = end2_43218->v; (num(t78905) - (num(best2_43217->v) / dz_43206)); }) + 1.0);
for (; ({ double t78906 = i_43254; less(Value(t78906), end2_43218->v, 0); }); (i_43254 = (i_43254 + 1.0))) {
{
Value a2_43255 = element(top3_43202, i_43254); Value b_43256 = element(top3_43202, (i_43254 + 1.0)); Value l_43257 = listed({listed({Value((-X_43214)), a2_43255, Value((i_43254 * dz_43206))}), listed({Value(X_43214), a2_43255, Value((i_43254 * dz_43206))}), listed({Value(X_43214), b_43256, Value(((i_43254 * dz_43206) + dz_43206))}), listed({Value((-X_43214)), a2_43255, Value((i_43254 * dz_43206))}), listed({Value(X_43214), b_43256, Value(((i_43254 * dz_43206) + dz_43206))}), listed({Value((-X_43214)), b_43256, Value(((i_43254 * dz_43206) + dz_43206))})});
for (Walk t78907(l_43257); t78907.next();) { Value p_43258 = t78907.now();
(void)({ Value t78909 = ({ Value t78908 = element(p_43258, 2.0); f5110(t78908, Value((num(element(p_43258, 1.0)) - 2.5)), kS_42477, S44_42469, sideY_42478, TT_42471); }); f5112(p_43258, t78909, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42516, len3_42475); });
}
}
} }
}
}
}
}
}
Value shine5_42750 = listed({Value((18.0 / S44_42469)), Value(((S44_42469 - 6.0) / TT_42471))}); Value rod4_42751 = listed({Value((32.0 / S44_42469)), Value(((S44_42469 - 6.0) / TT_42471))}); Value out__42752 = Value(function(w5210, "out_", 4, {}, 2)); Value back6_42754 = Value(function(w5214, "back6", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2));
for (Walk t78910(({ const Value t78911 = get(E2_42460, NM(1088), SITE(48983)); truthy(t78911) ? t78911 : Value(array()); })); t78910.next();) { Value g_43276 = t78910.now();
for (Walk t78912((truthy(get(g_43276, NM(844), SITE(48984))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78912.next();) { Value s2_43277 = t78912.now();
{
Value k_43278 = ({ const Value t78913 = get(g_43276, NM(152), SITE(48985)); !t78913.none() ? t78913 : Value(1.0); }); Value R6_43279 = ({ const Value t78914 = get(g_43276, NM(81), SITE(48986)); ({ const Value t78915[] = {Value(function(w5215, "", 1, {s2_43277}, 2))}; invoke(t78914, NM(16), SITE(48987), t78915, uint32_t(1)); }); });
{ double i_43285 = 0.0;
for (; ({ double t78917 = i_43285; (t78917 < (num(lengthOf(R6_43279, SITE(48988))) - 1.0)); }); (i_43285 = (i_43285 + 1.0))) {
for (Walk t78918(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43277, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43277))), Value(0.0), Value(0.0)})})})); t78918.next();) { const Value t78919 = listOf(t78918.now()); Value a2_43286 = element(t78919, 0.0); Value b_43287 = element(t78919, 1.0); Value n4_43288 = element(t78919, 2.0);
{
Value q2_43289 = listed({element(element(R6_43279, i_43285), a2_43286), element(element(R6_43279, i_43285), b_43287), element(element(R6_43279, (i_43285 + 1.0)), b_43287), element(element(R6_43279, (i_43285 + 1.0)), a2_43286)}); double u_43290 = ({ Value t78920 = element(element(q2_43289, 3.0), 2.0); (num(t78920) - num(element(element(q2_43289, 0.0), 2.0))); }); double y_43291 = ({ Value t78921 = element(element(q2_43289, 3.0), 1.0); (num(t78921) - num(element(element(q2_43289, 0.0), 1.0))); });
if (truthy(({ const Value t78922 = get(g_43276, NM(148), SITE(48989)); !truthy(t78922) ? t78922 : Value(!truthy(a2_43286)); }))) {
(void)f5213(q2_43289, Value(0.0), n4_43288, back6_42754, 1.0, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475);
} else {
(void)({ Value t78927 = (truthy(get(g_43276, NM(945), SITE(48990))) ? Value(0.25) : k_43278); Value t78928 = (truthy(get(g_43276, NM(945), SITE(48992))) ? ({ const Value t78923 = n4_43288; ({ const Value t78924[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t78923, NM(16), SITE(48991), t78924, uint32_t(1)); }); }) : (truthy(element(n4_43288, 2.0)) ? ({ const Value t78925[] = {listed({Value(0.0), Value(((-u_43290) * num(element(n4_43288, 2.0)))), Value((y_43291 * num(element(n4_43288, 2.0))))})}; call(G.norm2_4753, undefined, t78925, uint32_t(1)); }) : n4_43288)); f5213(q2_43289, t78927, t78928, ({ const Value t78926 = get(g_43276, NM(945), SITE(48993)); !truthy(t78926) ? t78926 : Value(function(w5217, "", 0, {rod4_42751}, 2)); }), MISSING, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475); });
}
}
}
} }
(void)({ Value t78932 = ({ const Value t78929 = R6_43279; ({ const Value t78930[] = {Value((-1.0))}; invoke(t78929, NM(81), SITE(48994), t78930, uint32_t(1)); }); }); Value t78933 = (truthy(get(g_43276, NM(945), SITE(48995))) ? Value(0.25) : k_43278); Value t78934 = listed({Value(0.0), Value((truthy(get(g_43276, NM(945), SITE(48996))) ? 0.001 : 1.0)), Value(0.0)}); f5213(t78932, t78933, t78934, ({ const Value t78931 = get(g_43276, NM(945), SITE(48997)); !truthy(t78931) ? t78931 : Value(function(w5218, "", 0, {rod4_42751}, 2)); }), MISSING, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475); });
}
}
}
if ((!truthy(get(E2_42460, NM(145), SITE(48998))) && !truthy(get(side8_42459, NM(294), SITE(48999))))) {
for (Walk t78935(pipes_42491); t78935.next();) { const Value t78936 = listOf(t78935.now()); Value x_43293 = element(t78936, 0.0); Value y_43294 = element(t78936, 1.0); Value r4_43295 = element(t78936, 2.0); Value ry_43296 = element(t78936, 3.0); Value both2_43297 = element(t78936, 4.0);
for (Walk t78937((truthy(both2_43297) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78937.next();) { Value s2_43298 = t78937.now();
{
Value T6_43299 = ({ const Value t78938 = get(E2_42460, NM(473), SITE(49000)); truthy(t78938) ? t78938 : Value(object()); }); double N8_43300 = 14.0; double X_43301 = (num(x_43293) * num(s2_43298)); double yy_43302 = Jmax(num(y_43294), num(add(base11_42720, Value(1.0))));
Value z_43303 = back0_42729;
if (({ Value t78939 = get(T6_43299, NM(493), SITE(49001)); !equal(t78939, ({ 0.0; undefined; })); })) {
(void)(z_43303 = get(T6_43299, NM(493), SITE(49002)));
} else {
{
while ((({ Value t78940 = z_43303; less(t78940, add(back0_42729, Value(60.0)), 0); }) && ({ Value t78941 = f5147(Value(yy_43302), z_43303, W9_42717, E2_42460, len3_42475); less(t78941, Value((std::fabs(num(x_43293)) + (num(r4_43295) * 0.6))), 0); }))) {
(void)(z_43303 = add(z_43303, Value(0.5)));
}
Value e_43308 = add(z_43303, Value(24.0));
Value q2_43309 = z_43303;
while ((less(q2_43309, e_43308, 0) && ({ Value t78942 = element(f5124(q2_43309, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721, bay4_42722), 1.0); less(t78942, add(y_43294, Value((num(ry_43296) * 0.5))), 1); }))) {
(void)(q2_43309 = add(q2_43309, Value(0.5)));
}
if (less(q2_43309, e_43308, 0)) {
(void)(z_43303 = q2_43309);
}
(void)(z_43303 = Value(({ Value t78944 = z_43303; (num(t78944) - num(({ const Value t78943 = get(T6_43299, NM(143), SITE(49003)); !t78943.none() ? t78943 : Value(2.0); }))); })));
}
}
Value z1_43304 = ({ Value t78946 = z_43303; add(t78946, ({ const Value t78945 = get(T6_43299, NM(85), SITE(49004)); truthy(t78945) ? t78945 : Value(26.0); })); }); bool dark5_43307 = equal(get(T6_43299, NM(152), SITE(49005)), Value(3.0));
{ double t_43314 = 0.0;
for (; (t_43314 < N8_43300); (t_43314 = (t_43314 + 1.0))) {
{
Value n0_43315 = listed({Value(std::cos((((t_43314 / N8_43300) * 2.0) * M_PI))), Value(std::sin((((t_43314 / N8_43300) * 2.0) * M_PI))), Value(0.0)}); Value n12_43316 = listed({Value(std::cos(((((t_43314 + 1.0) / N8_43300) * 2.0) * M_PI))), Value(std::sin(((((t_43314 + 1.0) / N8_43300) * 2.0) * M_PI))), Value(0.0)}); Value a2_43318 = f5220(t_43314, T6_43299, S44_42469, N8_43300, TT_42471); Value b_43319 = f5220((t_43314 + 1.0), T6_43299, S44_42469, N8_43300, TT_42471); Value B14_43320 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t78950 = listed({({ double t78948 = t_43314; f5219(t78948, 1.0, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), ({ double t78949 = (t_43314 + 1.0); f5219(t78949, 1.0, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), f5219((t_43314 + 1.0), 1.0, z1_43304, X_43301, N8_43300, r4_43295, y_43294, ry_43296), f5219(t_43314, 1.0, z1_43304, X_43301, N8_43300, r4_43295, y_43294, ry_43296)}); Value t78951 = (dark5_43307 ? null : listed({a2_43318, b_43319, b_43319, a2_43318})); f5221(t78950, t78951, (dark5_43307 ? 3.0 : 0.0), listed({n0_43315, n12_43316, n12_43316, n0_43315}), out__42752, put7_42517, V5_42516, len3_42475); });
(void)({ Value t78956 = listed({({ double t78952 = t_43314; f5219(t78952, 1.0, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), ({ double t78953 = (t_43314 + 1.0); f5219(t78953, 1.0, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), ({ double t78954 = (t_43314 + 1.0); f5219(t78954, 0.84, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), ({ double t78955 = t_43314; f5219(t78955, 0.84, z_43303, X_43301, N8_43300, r4_43295, y_43294, ry_43296); })}); Value t78957 = (dark5_43307 ? null : listed({shine5_42750, shine5_42750, shine5_42750, shine5_42750})); f5221(t78956, t78957, (dark5_43307 ? 3.0 : 0.0), listed({B14_43320, B14_43320, B14_43320, B14_43320}), out__42752, put7_42517, V5_42516, len3_42475); });
Value l_43321 = listed({listed({Value(X_43301), y_43294, add(z_43303, Value(0.5))}), ({ double t78958 = t_43314; f5219(t78958, 0.86, add(z_43303, Value(0.5)), X_43301, N8_43300, r4_43295, y_43294, ry_43296); }), ({ double t78959 = (t_43314 + 1.0); f5219(t78959, 0.86, add(z_43303, Value(0.5)), X_43301, N8_43300, r4_43295, y_43294, ry_43296); })});
for (Walk t78960((truthy(({ const Value t78961[] = {element(l_43321, 0.0), element(l_43321, 1.0), element(l_43321, 2.0), B14_43320}; call(out__42752, undefined, t78961, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t78960.next();) { Value i_43327 = t78960.now();
(void)({ Value t78962 = element(l_43321, i_43327); f5112(t78962, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43320, V5_42516, len3_42475); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42460, NM(173), SITE(49006)))) {
{
Value M_2_43328 = ({ Obj* t78963 = object(3); t78963->put(NM(4), Value(20.0)); t78963->put(NM(140), Value(13.0)); copyInto(t78963, get(E2_42460, NM(173), SITE(49007))); Value{t78963}; });
(void)({ const Value t78965 = M_2_43328; Value t78964 = get(t78965, NM(7), SITE(49008)); if (t78964.none()) { t78964 = Value((({ double t78969 = ({ Value t78968 = f5116(Value(({ Value t78966 = get(M_2_43328, NM(8), SITE(49010)); (num(t78966) - (num(get(M_2_43328, NM(140), SITE(49011))) * 0.3)); })), E2_42460); (num(t78968) * num(({ const Value t78967[] = {get(E2_42460, NM(142), SITE(49012)), Value((num(get(M_2_43328, NM(493), SITE(49013))) / num(len3_42475)))}; call(G.line6_4752, undefined, t78967, uint32_t(2)); }))); }); (t78969 + (num(get(M_2_43328, NM(4), SITE(49014))) / 2.0)); }) + 2.0)); set(t78965, NM(7), t78964, SITE(49009)); } t78964; });
double N8_43329 = 14.0; Value own10_43330 = ({ const Value t78970 = get(M_2_43328, NM(186), SITE(49015)); !truthy(t78970) ? t78970 : listed({Value((45.0 / S44_42469)), Value(((S44_42469 - 6.0) / TT_42471))}); }); Value k_43331 = (truthy(own10_43330) ? Value(5.0) : ({ const Value t78971 = get(M_2_43328, NM(152), SITE(49016)); !t78971.none() ? t78971 : Value(1.0); })); Value d_43332 = ({ const Value t78972 = get(M_2_43328, NM(550), SITE(49017)); truthy(t78972) ? t78972 : Value(9.0); }); Value foot8_43333 = ({ const Value t78974 = get(M_2_43328, NM(191), SITE(49018)); !t78974.none() ? t78974 : Value(({ Value t78973 = get(M_2_43328, NM(8), SITE(49019)); (num(t78973) - (num(get(M_2_43328, NM(140), SITE(49020))) * 0.3)); })); }); Value rim4_43334 = Value(function(w5222, "rim4", 3, {Value(N8_43329), M_2_43328}, 2)); double in__43335 = (({ Value t78976 = f5116(foot8_43333, E2_42460); (num(t78976) * num(({ const Value t78975[] = {get(E2_42460, NM(142), SITE(49021)), Value((num(get(M_2_43328, NM(493), SITE(49022))) / num(len3_42475)))}; call(G.line6_4752, undefined, t78975, uint32_t(2)); }))); }) - 3.0);
for (Walk t78977(listed({Value(1.0), Value((-1.0))})); t78977.next();) { Value s2_43344 = t78977.now();
{
Value m4_43345 = Value(function(w5224, "m4", 1, {s2_43344}, 2)); Value L5_43346 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43332) * 0.35))}), listed({Value(0.86), Value((num(d_43332) * 0.75))}), listed({Value(0.55), d_43332})});
{ double t_43350 = 0.0;
for (; (t_43350 < N8_43329); (t_43350 = (t_43350 + 1.0))) {
{

{ double i_43354 = 0.0;
for (; (i_43354 < 3.0); (i_43354 = (i_43354 + 1.0))) {
{
Value l_43355 = listed({listed({Value(t_43350), Value(i_43354)}), listed({Value((t_43350 + 1.0)), Value(i_43354)}), listed({Value((t_43350 + 1.0)), Value((i_43354 + 1.0))}), listed({Value(t_43350), Value((i_43354 + 1.0))})}); Value q2_43356 = ({ const Value t78980 = l_43355; ({ const Value t78981[] = {Value(function(w5226, "", 1, {m4_43345, rim4_43334, L5_43346, s2_43344}, 2))}; invoke(t78980, NM(16), SITE(49023), t78981, uint32_t(1)); }); }); Value ns_43357 = ({ const Value t78982 = l_43355; ({ const Value t78983[] = {Value(function(w5227, "", 1, {s2_43344, Value(N8_43329)}, 2))}; invoke(t78982, NM(16), SITE(49024), t78983, uint32_t(1)); }); });
for (Walk t78984((truthy(({ const Value t78985[] = {element(q2_43356, 0.0), element(q2_43356, 1.0), element(q2_43356, 2.0), ({ double t78986 = (t_43350 + 0.5); f5225(Value(t78986), Value(i_43354), s2_43344, N8_43329); })}; call(out__42752, undefined, t78985, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t78984.next();) { Value e_43362 = t78984.now();
(void)({ Value t78988 = element(q2_43356, e_43362); Value t78989 = (equal(k_43331, Value(5.0)) ? ({ const Value t78987 = own10_43330; truthy(t78987) ? t78987 : shine5_42750; }) : listed({Value(0.0), Value(0.0)})); Value t78990 = (equal(k_43331, Value(5.0)) ? Value(0.0) : k_43331); f5112(t78988, t78989, t78990, Value(0.0), element(ns_43357, e_43362), V5_42516, len3_42475); });
}
}
} }
for (Walk t78991(listed({listed({Value(1.0), Value(0.0), k_43331, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5228, "", 1, {s2_43344, M_2_43328, Value(S44_42469), Value(TT_42471)}, 2))}), listed({Value(0.55), d_43332, k_43331, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t78991.next();) { const Value t78992 = listOf(t78991.now()); Value f3_43364 = element(t78992, 0.0); Value dz_43365 = element(t78992, 1.0); Value kk_43366 = element(t78992, 2.0); Value n4_43367 = element(t78992, 3.0); Value uv_43368 = element(t78992, 4.0);
{
Value q2_43369 = ({ const Value t78995 = listed({listed({get(M_2_43328, NM(7), SITE(49025)), get(M_2_43328, NM(8), SITE(49026)), add(get(M_2_43328, NM(493), SITE(49027)), dz_43365)}), ({ const Value t78993[] = {f3_43364, dz_43365, Value(t_43350)}; call(rim4_43334, undefined, t78993, uint32_t(3)); }), ({ const Value t78994[] = {f3_43364, dz_43365, Value((t_43350 + 1.0))}; call(rim4_43334, undefined, t78994, uint32_t(3)); })}); ({ const Value t78996[] = {m4_43345}; invoke(t78995, NM(16), SITE(49028), t78996, uint32_t(1)); }); }); Value e_43370 = (equal(f3_43364, Value(0.84)) ? null : Value((equal(f3_43364, Value(1.0)) ? 0.0 : 3.0))); Value ns_43371 = listed({n4_43367, (equal(e_43370, null) ? n4_43367 : f5225(Value(t_43350), e_43370, s2_43344, N8_43329)), (equal(e_43370, null) ? n4_43367 : f5225(Value((t_43350 + 1.0)), e_43370, s2_43344, N8_43329))}); Value w3_43372 = (truthy(({ Arr* t78997 = array(2); spread(t78997, q2_43369); t78997->push(n4_43367); const Value t78997r = call(out__42752, undefined, t78997->a, uint32_t(t78997->n)); keep(t78997); t78997r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t78998(w3_43372); t78998.next();) { Value i_43373 = t78998.now();
(void)({ Value t79001 = element(q2_43369, i_43373); Value t79002 = (truthy(uv_43368) ? ({ const Value t78999[] = {element(q2_43369, i_43373)}; call(uv_43368, undefined, t78999, uint32_t(1)); }) : (equal(kk_43366, Value(5.0)) ? ({ const Value t79000 = own10_43330; truthy(t79000) ? t79000 : shine5_42750; }) : listed({Value(0.0), Value(0.0)}))); Value t79003 = (equal(kk_43366, Value(5.0)) ? Value(0.0) : kk_43366); f5112(t79001, t79002, t79003, Value(0.0), element(ns_43371, i_43373), V5_42516, len3_42475); });
}
}
}
}
} }
double x12_43347 = ({ Value t79004 = get(M_2_43328, NM(7), SITE(49029)); (num(t79004) - (num(get(M_2_43328, NM(4), SITE(49030))) * 0.3)); }); Value th__43348 = ({ const Value t79005 = get(M_2_43328, NM(270), SITE(49031)); truthy(t79005) ? t79005 : Value(3.0); });
if ((x12_43347 > in__43335)) {
(void)({ Value t79006 = listed({f5224(listed({Value(in__43335), foot8_43333, add(get(M_2_43328, NM(493), SITE(49032)), Value(1.0))}), s2_43344), f5224(listed({Value(x12_43347), foot8_43333, add(get(M_2_43328, NM(493), SITE(49033)), Value(1.0))}), s2_43344), f5224(listed({Value(x12_43347), add(foot8_43333, th__43348), add(get(M_2_43328, NM(493), SITE(49034)), Value(1.0))}), s2_43344), f5224(listed({Value(in__43335), add(foot8_43333, th__43348), add(get(M_2_43328, NM(493), SITE(49035)), Value(1.0))}), s2_43344)}); Value t79007 = (truthy(own10_43330) ? Value(3.0) : k_43331); f5213(t79006, t79007, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475); });
(void)({ Value t79010 = listed({f5224(listed({Value(in__43335), add(foot8_43333, th__43348), add(get(M_2_43328, NM(493), SITE(49036)), Value(1.0))}), s2_43344), f5224(listed({Value(x12_43347), add(foot8_43333, th__43348), add(get(M_2_43328, NM(493), SITE(49037)), Value(1.0))}), s2_43344), f5224(listed({Value(x12_43347), add(foot8_43333, th__43348), ({ Value t79008 = get(M_2_43328, NM(493), SITE(49038)); add(t79008, Value((num(d_43332) * 0.7))); })}), s2_43344), f5224(listed({Value(in__43335), add(foot8_43333, th__43348), ({ Value t79009 = get(M_2_43328, NM(493), SITE(49039)); add(t79009, Value((num(d_43332) * 0.7))); })}), s2_43344)}); Value t79011 = (truthy(own10_43330) ? Value(3.0) : k_43331); f5213(t79010, t79011, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475); });
(void)({ Value t79016 = listed({f5224(listed({Value(in__43335), foot8_43333, ({ Value t79012 = get(M_2_43328, NM(493), SITE(49040)); add(t79012, Value((num(d_43332) * 0.7))); })}), s2_43344), f5224(listed({Value(x12_43347), foot8_43333, ({ Value t79013 = get(M_2_43328, NM(493), SITE(49041)); add(t79013, Value((num(d_43332) * 0.7))); })}), s2_43344), f5224(listed({Value(x12_43347), add(foot8_43333, th__43348), ({ Value t79014 = get(M_2_43328, NM(493), SITE(49042)); add(t79014, Value((num(d_43332) * 0.7))); })}), s2_43344), f5224(listed({Value(in__43335), add(foot8_43333, th__43348), ({ Value t79015 = get(M_2_43328, NM(493), SITE(49043)); add(t79015, Value((num(d_43332) * 0.7))); })}), s2_43344)}); Value t79017 = (truthy(own10_43330) ? Value(3.0) : k_43331); f5213(t79016, t79017, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42752, put7_42517, shine5_42750, V5_42516, len3_42475); });
}
}
}
}
}
for (Walk t79018(({ Arr* t79019 = array(2); t79019->push(get(E2_42460, NM(390), SITE(49044))); spread(t79019, ({ const Value t79020 = get(E2_42460, NM(94), SITE(49045)); truthy(t79020) ? t79020 : Value(array()); })); Value{t79019}; })); t79018.next();) { Value g_43374 = t79018.now();
if (truthy(g_43374)) {
{
const Value t79023 = listOf(({ const Value t79021 = get(g_43374, NM(7), SITE(49046)); ({ const Value t79022[] = {Value(function(w5229, "", 1, {side8_42459}, 2))}; invoke(t79021, NM(16), SITE(49047), t79022, uint32_t(1)); }); })); Value z0_43375 = element(t79023, 0.0); Value z1_43376 = element(t79023, 1.0); double X_43377 = (num(get(g_43374, NM(4), SITE(49048))) / 2.0); Value y02_43378 = get(g_43374, NM(8), SITE(49049)); Value y12_43379 = ({ Value t79024 = get(g_43374, NM(8), SITE(49050)); add(t79024, get(g_43374, NM(174), SITE(49051))); }); Value box11_43380 = listed({listed({listed({Value((-X_43377)), y02_43378, z0_43375}), listed({Value(X_43377), y02_43378, z0_43375}), listed({Value(X_43377), y12_43379, z0_43375}), listed({Value((-X_43377)), y12_43379, z0_43375}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43377)), y12_43379, z0_43375}), listed({Value(X_43377), y12_43379, z0_43375}), listed({Value(X_43377), y12_43379, z1_43376}), listed({Value((-X_43377)), y12_43379, z1_43376}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43377), y02_43378, z1_43376}), listed({Value((-X_43377)), y02_43378, z1_43376}), listed({Value((-X_43377)), y12_43379, z1_43376}), listed({Value(X_43377), y12_43379, z1_43376}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43377), y02_43378, z0_43375}), listed({Value(X_43377), y02_43378, z1_43376}), listed({Value(X_43377), y12_43379, z1_43376}), listed({Value(X_43377), y12_43379, z0_43375}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43377)), y02_43378, z1_43376}), listed({Value((-X_43377)), y02_43378, z0_43375}), listed({Value((-X_43377)), y12_43379, z0_43375}), listed({Value((-X_43377)), y12_43379, z1_43376}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79025(box11_43380); t79025.next();) { const Value t79026 = listOf(t79025.now()); Value a2_43382 = element(t79026, 0.0); Value b_43383 = element(t79026, 1.0); Value e_43384 = element(t79026, 2.0); Value d_43385 = element(t79026, 3.0); Value nn_43386 = element(t79026, 4.0); Value how_43387 = element(t79026, 5.0);
for (Walk t79027(listed({a2_43382, b_43383, e_43384, a2_43382, e_43384, d_43385})); t79027.next();) { Value p_43388 = t79027.now();
if (({ Value t79028 = get(g_43374, NM(152), SITE(49052)); !equal(t79028, ({ 0.0; undefined; })); })) {
(void)({ Value t79029 = listed({Value(0.0), Value(0.0)}); f5112(p_43388, t79029, get(g_43374, NM(152), SITE(49053)), Value(0.0), nn_43386, V5_42516, len3_42475); });
} else {
(void)({ Value t79032 = (equal(how_43387, Value(1.0)) ? ({ Value t79030 = element(p_43388, 0.0); f5111(t79030, element(p_43388, 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }) : (equal(how_43387, Value(2.0)) ? ({ double t79031 = (-num(element(p_43388, 0.0))); f5111(Value(t79031), element(p_43388, 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }) : listed({Value(0.0), Value(0.0)}))); double t79033 = ((equal(how_43387, Value(1.0)) || equal(how_43387, Value(2.0))) ? 0.0 : 1.0); f5112(p_43388, t79032, Value(t79033), Value((equal(how_43387, Value(1.0)) ? 1.0 : (equal(how_43387, Value(2.0)) ? 2.0 : 0.0))), nn_43386, V5_42516, len3_42475); });
}
}
}
}
}
}
}
}
}
Value man4_42518 = get(side8_42459, NM(363), SITE(49054)); Value fit5_42519 = ({ const Value t79037 = ({ Value t79035; t79035 = ({ const Value t79036 = get(E2_42460, NM(1956), SITE(49055)); if (t79036.none()) goto L79034; get(t79036, NM(1960), SITE(49056)); }); L79034: t79035; }); truthy(t79037) ? t79037 : get(E2_42460, NM(1960), SITE(49057)); });
if (truthy(({ const Value t79041 = ({ const Value t79040 = ({ const Value t79039 = ({ const Value t79038 = crew3_42467; truthy(t79038) ? t79038 : man4_42518; }); truthy(t79039) ? t79039 : fit5_42519; }); truthy(t79040) ? t79040 : get(side8_42459, NM(170), SITE(49058)); }); truthy(t79041) ? t79041 : get(E2_42460, NM(1951), SITE(49059)); }))) {
{
Value names6_43389 = Value(array());
(void)({ const Value t79042 = c2_42482; ({ const Value t79043[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79042, NM(118), SITE(49060), t79043, uint32_t(6)); }); });

double x02_43391 = ({ const double t79058 = ({ Value t79057 = ({ Value t79052 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79052, ({ const Value t79051 = ({ const Value t79050 = ({ Value t79045; t79045 = ({ const Value t79046 = get(E2_42460, NM(1573), SITE(49061)); if (t79046.none()) goto L79044; get(t79046, NM(271), SITE(49062)); }); L79044: t79045; }); truthy(t79050) ? t79050 : ({ Value t79048; t79048 = ({ const Value t79049 = get(E2_42460, NM(1956), SITE(49063)); if (t79049.none()) goto L79047; get(t79049, NM(271), SITE(49064)); }); L79047: t79048; }); }); truthy(t79051) ? t79051 : TX(13); })); }); (num(t79057) * num(({ const Value t79056 = ({ Value t79054; t79054 = ({ const Value t79055 = get(E2_42460, NM(1956), SITE(49065)); if (t79055.none()) goto L79053; get(t79055, NM(7), SITE(49066)); }); L79053: t79054; }); truthy(t79056) ? t79056 : Value(0.0); }))); }); truthy(t79058) ? t79058 : 0.0; }); Value from4_43392 = ({ const Value t79059 = get(side8_42459, NM(123), SITE(49067)); !t79059.none() ? t79059 : Value(((-num(len3_42475)) / 2.0)); }); Value at__43393 = Value(object()); Value V32_43394 = Value(function(w5232, "V32", 1, {from4_43392}, 2)); Value N36_43395 = Value(function(w5233, "N36", 1, {}, 2));
for (Walk t79060(({ const Value t79061 = crew3_42467; truthy(t79061) ? t79061 : Value(array()); })); t79060.next();) { Value q2_43430 = t79060.now();
(void)({ Value t79062 = get(q2_43430, NM(800), SITE(49068)); f199(t79062, f5234(get(q2_43430, NM(504), SITE(49069)), Value(0.0), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475), q2_43430); });
}
for (Walk t79063(({ const Value t79064 = get(side8_42459, NM(170), SITE(49070)); truthy(t79064) ? t79064 : Value(array()); })); t79063.next();) { Value q2_43431 = t79063.now();
(void)({ Value t79066 = get(q2_43431, NM(800), SITE(49071)); f199(t79066, ({ Value t79065 = get(q2_43431, NM(504), SITE(49072)); f5234(t79065, get(q2_43431, NM(493), SITE(49073)), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475); }), q2_43431); });
}
if (truthy(({ const Value t79067 = man4_42518; !truthy(t79067) ? t79067 : Value(!truthy(get(man4_42518, NM(172), SITE(49074)))); }))) {
{
if (truthy(get(E2_42460, NM(1956), SITE(49075)))) {
(void)({ Value t79068 = get(man4_42518, NM(800), SITE(49076)); f199(t79068, f5234(get(man4_42518, NM(504), SITE(49077)), Value(x02_43391), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475), man4_42518); });
} else {
(void)({ Value t79069 = get(man4_42518, NM(800), SITE(49078)); f208(t79069, f5234(get(man4_42518, NM(504), SITE(49079)), Value(0.0), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475), man4_42518); });
}
}
}
Value tube8_43397 = Value(function(w5240, "tube8", 5, {at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, Value(S44_42469), Value(TT_42471), V5_42516, len3_42475}, 2)); Value wheel6_43398 = Value(function(w5241, "wheel6", 0, {at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, Value(S44_42469), Value(TT_42471), V5_42516, len3_42475}, 2));
Value pic4_43400 = Value(function(w5244, "pic4", 3, {N36_43395, V32_43394, put7_42517, Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471), V5_42516, len3_42475}, 2));
if (truthy(fit5_42519)) {
(void)({ const Value t79070[] = {tube8_43397, wheel6_43398, Value(x02_43391), pic4_43400, (truthy(({ const Value t79072 = get(side8_42459, NM(484), SITE(49080)); !truthy(t79072) ? t79072 : trim2_42462->v; })) ? ({ const Value t79071[] = {trim2_42462->v}; call(G.css5_4750, undefined, t79071, uint32_t(1)); }) : TX(2742))}; call(fit5_42519, undefined, t79070, uint32_t(5)); });
}
if (truthy(get(E2_42460, NM(1951), SITE(49081)))) {
{
Value F6_43448 = f5234(Value(object()), Value(0.0), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475);
(void)({ const Value t79073 = E2_42460; ({ const Value t79074[] = {made(SHAPE(770), {tube8_43397, wheel6_43398, Value(function(w5245, "sheet", 3, {F6_43448}, 2)), pic4_43400, Value(function(w5249, "feet", 0, {feet4_42486, len3_42475}, 2))})}; invoke(t79073, NM(1951), SITE(49082), t79074, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79076 = ({ const Value t79075 = hood_42495->v; !truthy(t79075) ? t79075 : Hd_42496; }); !truthy(t79076) ? t79076 : liftH_42510; }))) {
{
Value m3_43469 = get(hood_42495->v, NM(302), SITE(49083));
(void)(hood_42495->v = made(SHAPE(771), {Value(((-((num(len3_42475) / 2.0) - num(m3_43469))) / 100.0)), Value((num(get(hood_42495->v, NM(191), SITE(49084))) / 100.0)), ({ const Value t79077 = get(get(E2_42460, NM(164), SITE(49085)), NM(158), SITE(49086)); !t79077.none() ? t79077 : Value(0.24); }), ({ const Value t79078 = get(get(E2_42460, NM(164), SITE(49087)), NM(145), SITE(49088)); truthy(t79078) ? t79078 : Value(0.0); }), ({ const Value t79079 = global(NM(122), SITE(49089)); ({ const Value t79080[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43469) - 2.0) / 5.0)))}), Value(function(w5252, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42512), 0), len3_42475, m3_43469, liftH_42510, Ol_42483}, 2))}; invoke(t79079, NM(123), SITE(49090), t79080, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42495->v)) {
{
double m3_43476 = (num(get(hood_42495->v, NM(302), SITE(49091))) / 100.0); double y02_43477 = f5253(get(hood_42495->v, NM(302), SITE(49092)), len3_42475, Ol_42483);
double a2_43479 = 0.34;
while (((a2_43479 > 0.15) && (f5254(a2_43479, m3_43476, y02_43477, hood_42495, len3_42475, Ol_42483) > 0.37))) {
(void)(a2_43479 = (a2_43479 - 0.02));
}
while (((a2_43479 < 1.3) && (f5254(a2_43479, m3_43476, y02_43477, hood_42495, len3_42475, Ol_42483) < 0.13))) {
(void)(a2_43479 = (a2_43479 + 0.03));
}
(void)(hood_42495->v = made(SHAPE(772), {Value((-((num(len3_42475) / 200.0) - m3_43476))), Value(((y02_43477 + a2_43479) - 0.34))}));
}
}
}
if (truthy(({ Value t79082; t79082 = ({ const Value t79083 = get(E2_42460, NM(1955), SITE(49093)); if (t79083.none()) goto L79081; get(t79083, NM(287), SITE(49094)); }); L79081: t79082; }))) {
(void)(hood_42495->v = made(SHAPE(773), {Value((({ Value t79084 = element(get(get(E2_42460, NM(1955), SITE(49095)), NM(287), SITE(49096)), 0.0); (num(t79084) - (num(len3_42475) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42460, NM(1955), SITE(49097)), NM(287), SITE(49098)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79085 = element(get(get(E2_42460, NM(1955), SITE(49099)), NM(287), SITE(49100)), 2.0); truthy(t79085) ? t79085 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79087; t79087 = ({ const Value t79088 = more8_42464->v; if (t79088.none()) goto L79086; get(t79088, NM(143), SITE(49101)); }); L79086: t79087; }))) {
(void)({ const Value t79089 = more8_42464->v; ({ const Value t79090[] = {made(SHAPE(774), {put7_42517, c2_42482, Value(S44_42469), Value(TT_42471), len3_42475, Value(function(w5255, "top", 1, {Ol_42483, Value(h4_42474), len3_42475}, 2))})}; invoke(t79089, NM(143), SITE(49102), t79090, uint32_t(1)); }); });
}
Value tex2_42520 = ({ const Value t79091 = gl_42458; ({ const Value t79092[] = {Value(S44_42469), Value(TT_42471)}; invoke(t79091, NM(1434), SITE(49103), t79092, uint32_t(2)); }); });
(void)({ const Value t79093 = gl_42458; ({ const Value t79094[] = {tex2_42520, get(c2_42482, NM(1618), SITE(49104))}; invoke(t79093, NM(204), SITE(49105), t79094, uint32_t(2)); }); });

Value tails2_42523 = f5257(note2_42487, 1.0, V5_42516, len3_42475, E2_42460); Value high4_42524 = ({ const Value t79095 = tails2_42523; ({ const Value t79096[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t79095, NM(70), SITE(49106), t79096, uint32_t(1)); }); });
if (truthy(({ const Value t79100 = ({ const Value t79097 = lengthOf(high4_42524, SITE(49107)); !truthy(t79097) ? t79097 : Value(!truthy(get(E2_42460, NM(212), SITE(49108)))); }); !truthy(t79100) ? t79100 : Value(!truthy(({ const Value t79098 = tails2_42523; ({ const Value t79099[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t79098, NM(73), SITE(49109), t79099, uint32_t(1)); }); }))); }))) {
{
Value o_43514 = ({ const Value t79101 = high4_42524; ({ const Value t79102[] = {Value(function(w5261, "", 2, {}, 2))}; invoke(t79101, NM(132), SITE(49110), t79102, uint32_t(1)); }); }); const Value t79106 = listOf(({ double t79105 = ({ double t79103 = std::fabs(num(get(o_43514, NM(7), SITE(49111)))); (t79103 - Jmin(0.05, (num(get(o_43514, NM(61), SITE(49112))) * 0.5))); }); f5256(t79105, ({ Value t79104 = get(o_43514, NM(8), SITE(49113)); (num(t79104) - (num(get(o_43514, NM(61), SITE(49114))) * 0.45)); }), 1.0, undefined, V5_42516, len3_42475, E2_42460); })); Value x_43515 = element(t79106, 0.0); Value y_43516 = element(t79106, 1.0); Value z_43517 = element(t79106, 2.0);
(void)({ const Value t79107 = tails2_42523; ({ const Value t79108[] = {made(SHAPE(775), {TX(144), x_43515, y_43516, Value(Jmin(0.05, (num(get(o_43514, NM(61), SITE(49115))) * 0.5))), z_43517})}; invoke(t79107, NM(2), SITE(49116), t79108, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79109 = gl_42458; ({ const Value t79110[] = {TX(2743), ({ const Value t79111[] = {V5_42516}; construct(global(NM(205), SITE(49117)), t79111, uint32_t(1)); })}; invoke(t79109, NM(1889), SITE(49118), t79110, uint32_t(2)); }); }), tex2_42520, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42475) / 100.0)), Value((num(w_42473) / 100.0)), Value((h4_42474 / 100.0)), Value(!!truthy(get(E2_42460, NM(212), SITE(49119)))), Value(!!truthy(get(E2_42460, NM(393), SITE(49120)))), Value(!!truthy(crew3_42467)), Value((num(({ const Value t79117 = ({ const Value t79116 = get(E2_42460, NM(212), SITE(49121)); !truthy(t79116) ? t79116 : ({ Value t79115 = G.LONG_399; element(t79115, ({ Value t79113; t79113 = ({ const Value t79114 = more8_42464->v; if (t79114.none()) goto L79112; get(t79114, NM(1950), SITE(49122)); }); L79112: t79113; })); }); }); truthy(t79117) ? t79117 : Value(0.0); })) / 100.0)), hood_42495->v, lid6_42511, ({ const Value t79118 = body3_42461; ({ const Value t79119[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t79118, NM(16), SITE(49123), t79119, uint32_t(1)); }); }), ({ const Value t79121 = ({ const Value t79120 = trim2_42462->v; truthy(t79120) ? t79120 : body3_42461; }); ({ const Value t79122[] = {Value(function(w5263, "", 1, {}, 2))}; invoke(t79121, NM(16), SITE(49124), t79122, uint32_t(1)); }); }), tails2_42523, f5257(notef_42488, (-1.0), V5_42516, len3_42475, E2_42460), ({ const Value t79123 = get(side8_42459, NM(236), SITE(49125)); ({ const Value t79124[] = {Value(function(w5264, "", 1, {len3_42475}, 2))}; invoke(t79123, NM(16), SITE(49126), t79124, uint32_t(1)); }); }), feet4_42486, Value(function(w5265, "free", 0, {gl_42458, tex2_42520}, 2))});
}
// flip4 144680
Value f5180(Value p_42987) { 
return listed({Value((-num(element(p_42987, 0.0)))), element(p_42987, 1.0), element(p_42987, 2.0)});
}
Value w5180(const Call& c) { (void)c;  return Value(f5180(c[0])); }
// function 144875
Value w5212(const Call& c) { (void)c;   const Value a2_43259 = c.fn->held_()[0];  Value v_43267 = c[0]; Value i_43268 = c[1]; 
return Value((num(v_43267) - num(element(a2_43259, i_43268))));
}
// strip6 150789
Value f5349(Value r4_44147, Value w_44148, double a0_44149, double a1_44150, Value fill_44151, double side8_44152, double inner_44153, Value x_44117, Value P15_44125, Value B14_44120) { if (missing(side8_44152)) side8_44152 = 1.0; if (missing(inner_44153)) inner_44153 = 0.0; 
(void)({ const Value t81276 = x_44117; invoke(t81276, NM(119), SITE(50523), nullptr, uint32_t(0)); });
{ double a2_44154 = a0_44149;
for (; (a2_44154 <= (a1_44150 + 0.1)); (void)(a2_44154 = (a2_44154 + 4.0))) {
{
const Value t81278 = listOf(f5348(r4_44147, a2_44154, B14_44120)); Value h4_44155 = element(t81278, 0.0); Value z_44156 = element(t81278, 1.0);
(void)({ const Value t81279 = x_44117; ({ Arr* t81280 = array(1); spread(t81280, ({ const Value t81281[] = {Value((side8_44152 * num(w_44148))), h4_44155, z_44156}; call(P15_44125, undefined, t81281, uint32_t(3)); })); const Value t81280r = invoke(t81279, NM(276), SITE(50524), t81280->a, uint32_t(t81280->n)); keep(t81280); t81280r; }); });
}
} }
{ double a2_44157 = a1_44150;
for (; (a2_44157 >= (a0_44149 - 0.1)); (void)(a2_44157 = (a2_44157 - 4.0))) {
{
const Value t81283 = listOf(f5348(r4_44147, a2_44157, B14_44120)); Value h4_44158 = element(t81283, 0.0); Value z_44159 = element(t81283, 1.0);
(void)({ const Value t81284 = x_44117; ({ Arr* t81285 = array(1); spread(t81285, ({ const Value t81286[] = {Value(((side8_44152 * inner_44153) - num((truthy(inner_44153) ? Value(0.0) : w_44148)))), h4_44158, z_44159}; call(P15_44125, undefined, t81286, uint32_t(3)); })); const Value t81285r = invoke(t81284, NM(276), SITE(50525), t81285->a, uint32_t(t81285->n)); keep(t81285); t81285r; }); });
}
} }
(void)({ const Value t81287 = x_44117; invoke(t81287, NM(277), SITE(50526), nullptr, uint32_t(0)); });
(void)({ const Value t81288 = fill_44151; set(x_44117, NM(27), t81288, SITE(50527)); t81288; });
(void)({ const Value t81289 = x_44117; invoke(t81289, NM(204), SITE(50528), nullptr, uint32_t(0)); });
return undefined;
}
// function 154492
Value w5383(const Call& c) { (void)c;     Value v_44520 = c[0]; 
return Value((num(v_44520) * 0.86));
}
// function 161801
Value w5459(const Call& c) { (void)c;   Box* n3_45006 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45009 = c[0]; 
return Value((((((num(n3_45006->v) - num(g2_45009)) == 0.0) || ((num(n3_45006->v) - num(g2_45009)) == 3.0)) || ((num(n3_45006->v) - num(g2_45009)) == 4.0)) || ((num(n3_45006->v) - num(g2_45009)) > 5.0)));
}
// at19 164771
Value f5499(Value s2_45232, Value c2_45214, double n3_45216, Value L5_45215) { Globals& G = *now_; 
double q2_45233 = (num(({ const Value t83234[] = {Value(({ double t83235 = (num(s2_45232) - num(get(c2_45214, NM(103), SITE(51905)))); (t83235 / num(get(c2_45214, NM(85), SITE(51906)))); }))}; call(G.clamp27_5428, undefined, t83234, uint32_t(1)); })) * n3_45216); double i_45234 = Jmin((n3_45216 - 1.0), double(i32(q2_45233) | i32(0.0)));
return ({ Value t83237 = element(L5_45215, i_45234); add(t83237, Value((({ Value t83236 = element(L5_45215, (i_45234 + 1.0)); (num(t83236) - num(element(L5_45215, i_45234))); }) * (q2_45233 - i_45234)))); });
}
// function 164986
Value w5512(const Call& c) { (void)c;     Value q2_45314 = c[0]; 
return element(q2_45314, 0.0);
}
// things21 170635
Value f5592(Value s2_45723) { 
return ({ const Value t84235 = ({ Value t84233; t84233 = ({ const Value t84234 = get(s2_45723, NM(364), SITE(52947)); if (t84234.none()) goto L84232; get(t84234, NM(1477), SITE(52948)); }); L84232: t84233; }); truthy(t84235) ? t84235 : Value(array()); });
}
// function 170643
Value w5604(const Call& c) { (void)c;   const Value l_45742 = c.fn->held_()[0]; const double n3_45744 = num(c.fn->held_()[1]);  Value __45746 = c[0]; Value k_45747 = c[1]; 
return element(l_45742, ({ Value t84276 = add(Value(n3_45744), k_45747); Jmod(num(t84276), num(lengthOf(l_45742, SITE(52992)))); }));
}
// seen4 171010
Value f5652(Value s2_45864, Value c2_45865, Box* cond2_45500) { 
if ((!truthy(get(c2_45865, NM(687), SITE(53294))) || less(get(c2_45865, NM(2000), SITE(53295)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_45865, NM(687));
return glue({TX(3221), ({ const Value t84638[] = {get(c2_45865, NM(2000), SITE(53296))}; call(cond2_45500->v, undefined, t84638, uint32_t(1)); }), TX(2883)});
}
Value w5652(const Call& c) { (void)c; Box* cond2_45500 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5652(c[0], c[1], cond2_45500)); }
// function 171081
Value w5662(const Call& c) { (void)c;     Value t2_45883 = c[0]; 
return made(SHAPE(848), {get(t2_45883, NM(91), SITE(53344)), get(t2_45883, NM(39), SITE(53345)), Value(array())});
}
// home 172438
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46044 = c.fn->held_()[0]; const Value money2_46048 = c.fn->held_()[1];  Value s2_46186 = c[0]; 
Value e_46187 = get(s2_46186, NM(2240), SITE(53974));
if (equal(get(e_46187, NM(1912), SITE(53975)), TX(2396))) {
{
(void)({ const Value t85304[] = {s2_46186, glue({TX(3321), get(e_46187, NM(91), SITE(53976)), TX(3322), ({ const Value t85305[] = {get(e_46187, NM(2234), SITE(53977))}; call(money2_46048, undefined, t85305, uint32_t(1)); }), TX(3323), get(({ Value t85306 = G.CIRCLES_5686; element(t85306, get(e_46187, NM(104), SITE(53978))); }), NM(91), SITE(53979)), TX(2883)})}; call(note2_46044, undefined, t85304, uint32_t(2)); });
(void)({ const Value t85307 = null; set(get(s2_46186, NM(2075), SITE(53980)), NM(219), t85307, SITE(53981)); t85307; });
}
}
(void)({ const Value t85308 = null; set(s2_46186, NM(2240), t85308, SITE(53982)); t85308; });
return undefined;
}
// prize 172768
Value f5768(Value s2_46267, Value v_46268, Value what_46269, Value bonus_46270) { Globals& G = *now_; if (missing(what_46269)) what_46269 = TX(3351); if (missing(bonus_46270)) bonus_46270 = Value(true); 
(void)(v_46268 = Value(Jround(({ double t85555 = ({ Value t85550 = v_46268; (num(t85550) * num((truthy(bonus_46270) ? ({ Value t85549 = G.LEVELPAY_5759; element(t85549, get(s2_46267, NM(702), SITE(54208))); }) : Value(1.0)))); }); (t85555 * (truthy(({ const bool t85554 = equal(what_46269, TX(3351)); !t85554 ? Value(t85554) : ({ Value t85552; t85552 = ({ const Value t85553 = get(s2_46267, NM(2240), SITE(54209)); if (t85553.none()) goto L85551; get(t85553, NM(2137), SITE(54210)); }); L85551: t85552; }); })) ? G.CLUTCHPAY_5762 : 1.0)); }))));
if (truthy(({ const Value t85559 = ({ Value t85557; t85557 = ({ const Value t85558 = get(s2_46267, NM(2240), SITE(54211)); if (t85558.none()) goto L85556; get(t85558, NM(87), SITE(54212)); }); L85556: t85557; }); !truthy(t85559) ? t85559 : Value(equal(what_46269, TX(3351))); }))) {
(void)(v_46268 = Value(Jround(({ Value t85560 = v_46268; (num(t85560) * num(get(get(s2_46267, NM(2240), SITE(54213)), NM(87), SITE(54214)))); }))));
}
(void)f5767(s2_46267, v_46268, what_46269);
if (truthy(({ const Value t85564 = ({ const Value t85561 = get(s2_46267, NM(2175), SITE(54215)); !truthy(t85561) ? t85561 : Value(less(v_46268, Value(0.0), 1)); }); !truthy(t85564) ? t85564 : ({ const Value t85562 = listed({TX(3351), TX(3352)}); ({ const Value t85563[] = {what_46269}; invoke(t85562, NM(443), SITE(54216), t85563, uint32_t(1)); }); }); }))) {
{
double q2_46271 = ({ Value t85565 = get(get(s2_46267, NM(2175), SITE(54217)), NM(12), SITE(54218)); Jmin(num(t85565), Jround((num(v_46268) * 0.3))); });
(void)({ const Value t85566 = get(s2_46267, NM(2175), SITE(54219)); const Value t85568 = get(t85566, NM(12), SITE(54220)); const double t85569 = (num(t85568) - q2_46271); set(t85566, NM(12), Value(t85569), SITE(54221)); t85569; });
(void)f5767(s2_46267, Value((-q2_46271)), TX(3353));
if (less(get(get(s2_46267, NM(2175), SITE(54222)), NM(12), SITE(54223)), Value(0.0), 2)) {
{
(void)({ const Value t85570 = null; set(s2_46267, NM(2175), t85570, SITE(54224)); t85570; });
(void)({ const Value t85571[] = {s2_46267, TX(3354)}; call(G.note_5786, undefined, t85571, uint32_t(2)); });
}
}
}
}
return v_46268;
}
Value w5768(const Call& c) { (void)c;  return Value(f5768(c[0], c[1], c[2], c[3])); }
// function 173080
Value w5797(const Call& c) { (void)c;   const Value s2_46383 = c.fn->held_()[0]; const Value now4_46385 = c.fn->held_()[1];  Value id_46390 = c[0]; 
return Value(less(get(element(get(s2_46383, NM(2166), SITE(54497)), id_46390), NM(143), SITE(54498)), now4_46385, 2));
}
// prace 173110
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46389 = c.fn->held_()[0]; const Value car3_46384 = c.fn->held_()[1]; const Value q2_46388 = c.fn->held_()[2];   
return glue({({ const Value t85958[] = {({ const Value t85959[] = {r4_46389}; call(G.he_5781, undefined, t85959, uint32_t(1)); })}; call(G.cap3_5783, undefined, t85958, uint32_t(1)); }), TX(3403), ({ const Value t85960[] = {get(car3_46384, NM(495), SITE(54512))}; call(G.ride5_5735, undefined, t85960, uint32_t(1)); }), TX(3404), ({ const Value t85961[] = {r4_46389}; call(G.his_5782, undefined, t85961, uint32_t(1)); }), TX(3405), ({ const Value t85962[] = {r4_46389}; call(G.he_5781, undefined, t85962, uint32_t(1)); }), TX(3406), ({ const Value t85963[] = {get(get(q2_46388, NM(127), SITE(54513)), NM(2304), SITE(54514))}; call(G.money_5709, undefined, t85963, uint32_t(1)); }), TX(3407)});
}
// function 174647
Value w5892(const Call& c) { (void)c;   const Value e_46695 = c.fn->held_()[0];  Value k3_46703 = c[0]; 
return Value(({ Value t87108 = element(get(e_46695, NM(2334), SITE(55580)), k3_46703); !equal(t87108, get(e_46695, NM(2333), SITE(55581))); }));
}
// function 177179
Value w6099(const Call& c) { (void)c;   const Value s2_47434 = c.fn->held_()[0];  Value p2_47450 = c[0]; 
(void)({ const Value t89572 = p2_47450; ({ const Value t89573[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2780), Value(1.0), Value(0.02)}; invoke(t89572, NM(61), SITE(57822), t89573, uint32_t(7)); }); });
(void)({ const Value t89574 = p2_47450; ({ const Value t89575[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4218), Value(1.0), Value(0.02)}; invoke(t89574, NM(61), SITE(57823), t89575, uint32_t(7)); }); });
(void)({ const Value t89576 = p2_47450; ({ const Value t89577[] = {TX(4219), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89576, NM(174), SITE(57824), t89577, uint32_t(5)); }); });
(void)({ const Value t89578 = p2_47450; ({ const Value t89579[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2783), Value(1.0), Value(0.01)}; invoke(t89578, NM(61), SITE(57825), t89579, uint32_t(7)); }); });
(void)({ const Value t89580 = p2_47450; ({ const Value t89581[] = {Value(toStr(({ const Value t89582 = get(s2_47434, NM(1982), SITE(57826)); !t89582.none() ? t89582 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4220)}; invoke(t89580, NM(174), SITE(57827), t89581, uint32_t(5)); }); });
return undefined;
}
// function 178972
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48026 = c[0]; 
(void)({ const Value t91079 = p2_48026; ({ const Value t91080[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t91079, NM(239), SITE(58599), t91080, uint32_t(3)); }); });
(void)({ const Value t91081 = p2_48026; ({ const Value t91082[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t91083[] = {TX(4472)}; call(dim15_47918, undefined, t91083, uint32_t(1)); }), G.INK12_6124, Value(0.03)}; invoke(t91081, NM(61), SITE(58600), t91082, uint32_t(7)); }); });
(void)({ const Value t91084 = p2_48026; ({ const Value t91085[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t91086[] = {TX(4473)}; call(dim15_47918, undefined, t91086, uint32_t(1)); }), G.INK12_6124, Value(0.02)}; invoke(t91084, NM(61), SITE(58601), t91085, uint32_t(7)); }); });
(void)({ const Value t91087 = p2_48026; ({ const Value t91088[] = {TX(4474), Value(0.26), Value(0.1), Value(0.07), ({ const Value t91089[] = {TX(4473)}; call(dim15_47918, undefined, t91089, uint32_t(1)); })}; invoke(t91087, NM(174), SITE(58602), t91088, uint32_t(5)); }); });
return undefined;
}
// blanket 180267
Value f6350(Value p_48275, Value w_48276, Value h4_48277, Value u_48278, double x_48279, double y_48280, Value t_48281) { Globals& G = *now_; 
Value P15_48282 = listed({listed({Value(((-num(w_48276)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48276)) - 0.06)), Value((num(h4_48277) * 0.5))}), listed({Value(((-num(w_48276)) + 0.02)), Value((num(h4_48277) * 0.9))}), listed({Value(((-num(w_48276)) * 0.45)), add(h4_48277, Value(0.015))}), listed({Value(0.0), add(h4_48277, Value(0.03))}), listed({Value((num(w_48276) * 0.5)), add(h4_48277, Value(0.01))}), listed({Value((num(w_48276) - 0.02)), Value((num(h4_48277) * 0.88))}), listed({add(w_48276, Value(0.07)), Value((num(h4_48277) * 0.45))}), listed({add(w_48276, Value(0.12)), Value(0.02)}), listed({Value((num(w_48276) * 0.6)), Value(0.05)}), listed({Value((num(w_48276) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48276)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48276)) * 0.7)), Value(0.01)})}); Value n3_48283 = lengthOf(P15_48282, SITE(59047)); Value Q6_48284 = ({ const Value t91892 = P15_48282; ({ const Value t91893[] = {Value(function(w6351, "", 2, {u_48278, n3_48283, Value(x_48279), t_48281, Value(y_48280)}, 2))}; invoke(t91892, NM(16), SITE(59048), t91893, uint32_t(1)); }); });
(void)({ const Value t91894 = p_48275; ({ const Value t91895[] = {Q6_48284, TX(4665), G.INK14_6194, Value(0.012)}; invoke(t91894, NM(124), SITE(59049), t91895, uint32_t(4)); }); });
if (less(u_48278, Value(0.5), 0)) {
{
(void)({ const Value t91896 = get(p_48275, NM(7), SITE(59050)); invoke(t91896, NM(35), SITE(59051), nullptr, uint32_t(0)); });
(void)({ const Value t91897 = get(p_48275, NM(7), SITE(59052)); const Value t91899 = get(t91897, NM(30), SITE(59053)); const double t91900 = (num(t91899) * (1.0 - (num(u_48278) * 2.0))); set(t91897, NM(30), Value(t91900), SITE(59054)); t91900; });
for (Walk t91901(listed({listed({Value(1.0), Value(7.0), TX(4666)}), listed({Value(0.0), Value(8.0), TX(4377)})})); t91901.next();) { const Value t91902 = listOf(t91901.now()); Value i_48291 = element(t91902, 0.0); Value j_48292 = element(t91902, 1.0); Value c2_48293 = element(t91902, 2.0);
(void)({ const Value t91903 = p_48275; ({ const Value t91904[] = {listed({element(Q6_48284, i_48291), ({ const Value t91905 = element(Q6_48284, (equal(i_48291, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t91906[] = {Value(function(w6352, "", 2, {Q6_48284, i_48291, j_48292}, 2))}; invoke(t91905, NM(16), SITE(59055), t91906, uint32_t(1)); }); }), element(Q6_48284, j_48292)}), c2_48293, Value(0.03)}; invoke(t91903, NM(117), SITE(59056), t91904, uint32_t(3)); }); });
}
for (Walk t91907(listed({Value(3.0), Value(5.0)})); t91907.next();) { Value i_48296 = t91907.now();
(void)({ const Value t91908 = p_48275; ({ const Value t91909[] = {listed({element(Q6_48284, i_48296), listed({Value((num(element(element(Q6_48284, i_48296), 0.0)) * 1.1)), Value((num(element(element(Q6_48284, i_48296), 1.0)) * 0.35))})}), TX(4667), Value(0.02)}; invoke(t91908, NM(117), SITE(59057), t91909, uint32_t(3)); }); });
}
(void)({ const Value t91910 = p_48275; ({ const Value t91911[] = {TX(4668), Value(0.0), Value((num(h4_48277) * 0.3)), Value(0.085), TX(4666), TX(11), Value(600.0)}; invoke(t91910, NM(174), SITE(59058), t91911, uint32_t(7)); }); });
(void)({ const Value t91912 = get(p_48275, NM(7), SITE(59059)); invoke(t91912, NM(40), SITE(59060), nullptr, uint32_t(0)); });
}
}
{ double i_48297 = 0.0;
for (; (i_48297 < 6.0); (i_48297 = (i_48297 + 1.0))) {
(void)({ const Value t91914 = p_48275; ({ const Value t91915[] = {listed({listed({Value(({ double t91916 = (num(element(element(Q6_48284, 8.0), 0.0)) - 0.02); (t91916 - (i_48297 * 0.03)); })), element(element(Q6_48284, 8.0), 1.0)}), listed({Value(({ double t91917 = (num(element(element(Q6_48284, 8.0), 0.0)) - 0.02); (t91917 - (i_48297 * 0.03)); })), Value((num(element(element(Q6_48284, 8.0), 1.0)) - 0.03))})}), TX(4666), Value(0.008)}; invoke(t91914, NM(117), SITE(59061), t91915, uint32_t(3)); }); });
} }
return undefined;
}
// function 180276
Value w6352(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48284 = c.fn->held_()[0]; const Value i_48291 = c.fn->held_()[1]; const Value j_48292 = c.fn->held_()[2];  Value q2_48294 = c[0]; Value k_48295 = c[1]; 
return (truthy(k_48295) ? ({ Value t91928 = ({ const Value t91927[] = {element(element(Q6_48284, i_48291), 1.0), element(element(Q6_48284, j_48292), 1.0), Value(0.3)}; call(G.mix24_6190, undefined, t91927, uint32_t(3)); }); add(t91928, Value((truthy(i_48291) ? 0.02 : 0.01))); }) : q2_48294);
}
// function 180745
Value w6360(const Call& c) { (void)c;   const Value u_48305 = c.fn->held_()[0]; const Value t_48304 = c.fn->held_()[1];  Value p2_48311 = c[0]; 
return f6350(p2_48311, Value(0.42), Value(0.62), u_48305, 0.72, 0.92, t_48304);
}
// shedTruck 180749
Value w6361(const Call& c) { Globals& G = *now_; (void)c;     const Value t92000 = c[0]; needObject(t92000); Value P15_48312 = get(t92000, NM(876), SITE(59092)); 
Value X_48313 = add(get(P15_48312, NM(186), SITE(59093)), Value(0.1)); Value r4_48314 = ({ const Value t92001[] = {TX(3051), add(X_48313, Value(1.3))}; construct(G.Way2_6036, t92001, uint32_t(2)); }); Value y_48315 = ({ const Value t92002[] = {TX(3154), Value((num(X_48313) - 2.3))}; construct(G.Way2_6036, t92002, uint32_t(2)); });
(void)({ const Value t92013 = ({ const Value t92011 = ({ const Value t92009 = ({ const Value t92007 = ({ const Value t92005 = ({ const Value t92003 = r4_48314; ({ const Value t92004[] = {Value((-1.0))}; invoke(t92003, NM(169), SITE(59094), t92004, uint32_t(1)); }); }); ({ const Value t92006[] = {TX(1209), Value(3.0)}; invoke(t92005, NM(1131), SITE(59095), t92006, uint32_t(2)); }); }); ({ const Value t92008[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92007, NM(1131), SITE(59096), t92008, uint32_t(3)); }); }); ({ const Value t92010[] = {TX(1375), Value(9.0)}; invoke(t92009, NM(1131), SITE(59097), t92010, uint32_t(2)); }); }); ({ const Value t92012[] = {TX(1237), Value(40.0)}; invoke(t92011, NM(1131), SITE(59098), t92012, uint32_t(2)); }); }); invoke(t92013, NM(101), SITE(59099), nullptr, uint32_t(0)); });
(void)({ const Value t92024 = ({ const Value t92022 = ({ const Value t92020 = ({ const Value t92018 = ({ const Value t92016 = ({ const Value t92014 = y_48315; ({ const Value t92015[] = {Value((num(X_48313) - 1.42)), Value(0.9)}; invoke(t92014, NM(1127), SITE(59100), t92015, uint32_t(2)); }); }); ({ const Value t92017[] = {Value(1.0)}; invoke(t92016, NM(169), SITE(59101), t92017, uint32_t(1)); }); }); ({ const Value t92019[] = {TX(500), Value(4.0)}; invoke(t92018, NM(1131), SITE(59102), t92019, uint32_t(2)); }); }); ({ const Value t92021[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92020, NM(1131), SITE(59103), t92021, uint32_t(3)); }); }); ({ const Value t92023[] = {TX(4669), Value(40.0)}; invoke(t92022, NM(1131), SITE(59104), t92023, uint32_t(2)); }); }); invoke(t92024, NM(101), SITE(59105), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6362, "view", 1, {X_48313}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4676)}), listed({Value(12.2), TX(3051), TX(4677)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(11.73), TX(1470), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(906), Value(0.0), Value(0.1)})}), Value(function(w6363, "at", 1, {r4_48314, y_48315, X_48313}, 0))});
}
// function 180797
Value w6383(const Call& c) { (void)c;     Value p2_48351 = c[0]; 
(void)({ const Value t92176 = p2_48351; ({ const Value t92177[] = {TX(4674), TX(4665)}; invoke(t92176, NM(550), SITE(59162), t92177, uint32_t(2)); }); });
return undefined;
}
// patch4 181803
Value f6622(Value c2_49201) { Globals& G = *now_; 
if (truthy(({ const Value t93649 = ({ const Value t93646 = G.NOSTEEL_6263; ({ const Value t93647[] = {({ const Value t93648[] = {get(get(c2_49201, NM(703), SITE(60133)), NM(495), SITE(60134))}; call(G.bodyOf_127, undefined, t93648, uint32_t(1)); })}; invoke(t93646, NM(84), SITE(60135), t93647, uint32_t(1)); }); }); truthy(t93649) ? t93649 : get(get(c2_49201, NM(703), SITE(60136)), NM(461), SITE(60137)); }))) {
return f6619(c2_49201);
}
const Value t93650 = c2_49201; needObject(t93650); Value G22_49202 = get(t93650, NM(703), SITE(60138)); Value wx_49203 = add(get(G22_49202, NM(186), SITE(60139)), Value(0.1)); Value wy_49204 = add(get(G22_49202, NM(796), SITE(60140)), Value(0.07)); double mx_49205 = (num(wx_49203) - 0.62);
return made(SHAPE(1003), {TX(913), listed({wx_49203, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49201, NM(425), SITE(60141)), TX(913)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4828), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6623, "at", 1, {wx_49203, c2_49201, Value(mx_49205), wy_49204}, 0))});
}
Value w6622(const Call& c) { (void)c;  return Value(f6622(c[0])); }
// go4 186570
Value w6766(const Call& c) { (void)c;   Box* t_49818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49810 = c.fn->held_()[1];  Value x_49821 = c[0]; Value y_49822 = c[1]; Value hold4_49823 = c[2]; Value t94762 = c[3]; if (t94762.undef()) t94762 = Value(0.4); Value s2_49824 = t94762; 
(void)(t_49818->v = add(t_49818->v, s2_49824));
(void)({ const Value t94763 = H7_49810; ({ const Value t94764[] = {listed({t_49818->v, x_49821, y_49822, hold4_49823})}; invoke(t94763, NM(2), SITE(60975), t94764, uint32_t(1)); }); });
return undefined;
}
// over 190312
Value w6790(const Call& c) { (void)c;   const double held6_49940 = num(c.fn->held_()[0]);  Value p_49950 = c[0]; 
return ({ const Value t95082 = p_49950; ({ const Value t95083[] = {Value((truthy(held6_49940) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95082, NM(524), SITE(61217), t95083, uint32_t(6)); }); });
}
// sets 193631
Value f6824() { Globals& G = *now_; 
(void)({ Value t95378 = G.strip5_6755; ({ const Value t95377 = get(get(G.S43_6763, NM(2537), SITE(61505)), NM(1574), SITE(61506)); set(t95378, NM(1574), t95377, SITE(61507)); t95377; }); });
Value mic_50043 = (truthy(({ const bool t95384 = G.afoot_6775; t95384 ? Value(t95384) : ({ const bool t95383 = equal(get(G.S43_6763, NM(956), SITE(61509)), Value(2.0)); !t95383 ? Value(t95383) : ({ Value t95380; t95380 = ({ const Value t95382 = ({ Value t95381 = G.ART2_708; element(t95381, get(G.S43_6763, NM(495), SITE(61510))); }); if (t95382.none()) goto L95379; get(t95382, NM(378), SITE(61511)); }); L95379: t95380; }); }); })) ? Value(0.0) : get(G.S43_6763, NM(956), SITE(61508)));
(void)({ const Value t95385 = G.voice2_6301; ({ const Value t95386[] = {made(SHAPE(1211), {get(get(G.S43_6763, NM(829), SITE(61512)), NM(636), SITE(61513)), Value((num(get(G.S43_6763, NM(2540), SITE(61514))) / 0.9))})}; invoke(t95385, NM(76), SITE(61515), t95386, uint32_t(1)); }); });
(void)({ const Value t95387 = G.tale2_6735; ({ const Value t95388[] = {made(SHAPE(1211), {get(get(G.S43_6763, NM(829), SITE(61516)), NM(636), SITE(61517)), Value((num(get(G.S43_6763, NM(2540), SITE(61518))) / 0.9))})}; invoke(t95387, NM(76), SITE(61519), t95388, uint32_t(1)); }); });
(void)({ const Value t95389 = G.station4_6747; ({ const Value t95390[] = {made(SHAPE(1212), {get(get(G.S43_6763, NM(829), SITE(61520)), NM(2541), SITE(61521)), get(get(G.S43_6763, NM(829), SITE(61522)), NM(500), SITE(61523)), Value((num(get(G.S43_6763, NM(2540), SITE(61524))) / 0.9)), mic_50043})}; invoke(t95389, NM(76), SITE(61525), t95390, uint32_t(1)); }); });
(void)({ const Value t95391 = G.radio2_6748; ({ const Value t95392[] = {made(SHAPE(1213), {get(get(G.S43_6763, NM(829), SITE(61526)), NM(2542), SITE(61527)), Value((num(get(G.S43_6763, NM(2540), SITE(61528))) / 0.9)), (truthy(({ const bool t95397 = equal(mic_50043, Value(2.0)); !t95397 ? Value(t95397) : ({ Value t95394; t95394 = ({ const Value t95396 = ({ Value t95395 = G.ART2_708; element(t95395, get(G.S43_6763, NM(495), SITE(61529))); }); if (t95396.none()) goto L95393; get(t95396, NM(137), SITE(61530)); }); L95393: t95394; }); })) ? Value(3.0) : mic_50043)})}; invoke(t95391, NM(76), SITE(61531), t95392, uint32_t(1)); }); });
(void)({ const Value t95398 = G.stand8_6746; ({ const Value t95399[] = {made(SHAPE(1214), {Value((({ Value t95400 = get(get(G.S43_6763, NM(829), SITE(61532)), NM(1837), SITE(61533)); (num(t95400) * num(get(G.S43_6763, NM(2540), SITE(61534)))); }) / 0.9)), get(get(G.S43_6763, NM(2503), SITE(61535)), NM(1837), SITE(61536)), mic_50043})}; invoke(t95398, NM(76), SITE(61537), t95399, uint32_t(1)); }); });
(void)({ Value t95402 = G.pa_6745; ({ const bool t95401 = equal(get(get(G.S43_6763, NM(829), SITE(61538)), NM(2543), SITE(61539)), Value(0.0)); set(t95402, NM(442), Value(t95401), SITE(61540)); t95401; }); });
(void)({ const Value t95411 = ({ Arr* t95403 = array(24); spread(t95403, ({ const Value t95404[] = {call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95404, uint32_t(1)); })); spread(t95403, (truthy(({ const bool t95405 = equal(get(G.S43_6763, NM(1221), SITE(61541)), TX(3062)); !t95405 ? Value(t95405) : get(G.S43_6763, NM(702), SITE(61542)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95403->push(listed({Value(39.0), get(G.S43_6763, NM(1894), SITE(61543))})); t95403->push(listed({Value(26.0), get(get(G.S43_6763, NM(829), SITE(61544)), NM(484), SITE(61545))})); t95403->push(listed({Value(27.0), get(get(G.S43_6763, NM(829), SITE(61546)), NM(2544), SITE(61547))})); t95403->push(listed({Value(15.0), get(get(G.S43_6763, NM(829), SITE(61548)), NM(1913), SITE(61549))})); t95403->push(listed({Value(18.0), get(get(G.S43_6763, NM(829), SITE(61550)), NM(1844), SITE(61551))})); t95403->push(listed({Value(25.0), Value(((equal(get(G.S43_6763, NM(1221), SITE(61554)), TX(2385)) || G.airless_6776) ? 0.0 : ({ Value t95406 = get(get(G.S43_6763, NM(829), SITE(61552)), NM(578), SITE(61553)); (num(t95406) * num(G.thin3_6777)); })))})); t95403->push(listed({Value(45.0), (equal(get(G.S43_6763, NM(1221), SITE(61557)), TX(2385)) ? Value(0.0) : get(get(G.S43_6763, NM(829), SITE(61555)), NM(695), SITE(61556)))})); t95403->push(listed({Value(84.0), Value(equal(get(G.S43_6763, NM(1221), SITE(61558)), TX(2385)))})); t95403->push(listed({Value(85.0), get(get(G.S43_6763, NM(829), SITE(61559)), NM(695), SITE(61560))})); t95403->push(listed({Value(80.0), get(get(G.S43_6763, NM(829), SITE(61561)), NM(38), SITE(61562))})); t95403->push(listed({Value(81.0), get(get(G.S43_6763, NM(829), SITE(61563)), NM(38), SITE(61564))})); t95403->push(listed({Value(82.0), get(get(G.S43_6763, NM(829), SITE(61565)), NM(1012), SITE(61566))})); t95403->push(listed({Value(98.0), (equal(get(G.S43_6763, NM(1221), SITE(61569)), TX(2385)) ? Value(0.0) : get(get(G.S43_6763, NM(829), SITE(61567)), NM(500), SITE(61568)))})); t95403->push(listed({Value(79.0), Value((G.airless_6776 ? 0.0 : ({ Value t95407 = get(get(G.S43_6763, NM(829), SITE(61570)), NM(699), SITE(61571)); (num(t95407) * num(G.thin3_6777)); })))})); t95403->push(listed({Value(87.0), Value(G.aside6_6774)})); t95403->push(listed({Value(78.0), get(get(G.S43_6763, NM(829), SITE(61572)), NM(1795), SITE(61573))})); t95403->push(listed({Value(21.0), (truthy(({ const Value t95409 = ({ const Value t95408 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t95408) ? t95408 : get(get(G.S43_6763, NM(2503), SITE(61576)), NM(1837), SITE(61577)); }); !truthy(t95409) ? t95409 : Value(!truthy(get(G.stand8_6746, NM(2098), SITE(61578)))); })) ? get(get(G.S43_6763, NM(829), SITE(61574)), NM(1837), SITE(61575)) : Value(0.0))})); t95403->push(listed({Value(22.0), (truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6763, NM(829), SITE(61579)), NM(2543), SITE(61580)) : Value(0.0))})); t95403->push(listed({Value(4.0), (truthy(({ const bool t95410 = G.afoot_6775; t95410 ? Value(t95410) : get(G.host4_6744, NM(1394), SITE(61582)); })) ? Value(0.0) : get(G.S43_6763, NM(956), SITE(61581)))})); t95403->push(listed({Value(5.0), get(G.S43_6763, NM(2540), SITE(61583))})); t95403->push(listed({Value(2.0), Value((truthy(get(G.S43_6763, NM(2534), SITE(61584))) ? 1.0 : 0.0))})); t95403->push(listed({Value(12.0), get(get(get(G.S43_6763, NM(1137), SITE(61585)), NM(2346), SITE(61586)), NM(2289), SITE(61587))})); Value{t95403}; }); ({ const Value t95412[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t95411, NM(21), SITE(61588), t95412, uint32_t(1)); }); });
return undefined;
}
Value w6824(const Call& c) { (void)c;  return Value(f6824()); }
// function 196305
Value w6883(const Call& c) { (void)c;   const Value h4_50222 = c.fn->held_()[0];  Value c3_50227 = c[0]; Value k_50228 = c[1]; 
if (truthy(c3_50227)) {
{
(void)({ const Value t96344 = c3_50227; put(get(h4_50222, NM(984), SITE(62541)), k_50228, t96344); t96344; });
(void)({ const Value t96345 = global(NM(50), SITE(62542)); ({ const Value t96346[] = {({ Value t96347 = get(get(h4_50222, NM(219), SITE(62543)), NM(1558), SITE(62544)); element(t96347, add(k_50228, Value(1.0))); }), made(SHAPE(1235), {c3_50227, get(c3_50227, NM(186), SITE(62545))})}; invoke(t96345, NM(55), SITE(62546), t96346, uint32_t(2)); }); });
}
}
return undefined;
}
// padSet 196917
Value f6896() { Globals& G = *now_; 
Value c2_50281 = ({ const Value t96576 = G.store4_5146; ({ const Value t96577[] = {TX(31), Value(object())}; invoke(t96576, NM(75), SITE(62812), t96577, uint32_t(2)); }); });
if (truthy(({ const Value t96578 = get(c2_50281, NM(16), SITE(62813)); !truthy(t96578) ? t96578 : Value(isIn(TX(3026), get(c2_50281, NM(16), SITE(62814)))); }))) {
{
(void)eraseName(c2_50281, NM(16));
(void)({ const Value t96579 = G.store4_5146; ({ const Value t96580[] = {TX(31), c2_50281}; invoke(t96579, NM(76), SITE(62815), t96580, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96582; t96582 = ({ const Value t96583 = get(c2_50281, NM(16), SITE(62816)); if (t96583.none()) goto L96581; get(t96583, NM(221), SITE(62817)); }); L96581: t96582; }), TX(5239)) && equal(get(get(c2_50281, NM(16), SITE(62818)), NM(2611), SITE(62819)), TX(5240)))) {
{
(void)({ const Value t96584 = TX(5240); set(get(c2_50281, NM(16), SITE(62820)), NM(221), t96584, SITE(62821)); t96584; });
(void)({ const Value t96585 = TX(5239); set(get(c2_50281, NM(16), SITE(62822)), NM(2611), t96585, SITE(62823)); t96585; });
(void)({ const Value t96586 = G.store4_5146; ({ const Value t96587[] = {TX(31), c2_50281}; invoke(t96586, NM(76), SITE(62824), t96587, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96589; t96589 = ({ const Value t96590 = get(c2_50281, NM(16), SITE(62825)); if (t96590.none()) goto L96588; get(t96590, NM(1012), SITE(62826)); }); L96588: t96589; }), TX(5241)) && equal(get(get(c2_50281, NM(16), SITE(62827)), NM(956), SITE(62828)), TX(5242)))) {
{
(void)({ const Value t96591 = TX(5242); set(get(c2_50281, NM(16), SITE(62829)), NM(1012), t96591, SITE(62830)); t96591; });
(void)({ const Value t96592 = TX(5241); set(get(c2_50281, NM(16), SITE(62831)), NM(956), t96592, SITE(62832)); t96592; });
(void)({ const Value t96593 = G.store4_5146; ({ const Value t96594[] = {TX(31), c2_50281}; invoke(t96593, NM(76), SITE(62833), t96594, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96596; t96596 = ({ const Value t96597 = get(c2_50281, NM(16), SITE(62834)); if (t96597.none()) goto L96595; get(t96597, NM(956), SITE(62835)); }); L96595: t96596; }), TX(5241)) && equal(get(get(c2_50281, NM(16), SITE(62836)), NM(1849), SITE(62837)), TX(5243)))) {
{
(void)({ const Value t96598 = TX(5243); set(get(c2_50281, NM(16), SITE(62838)), NM(956), t96598, SITE(62839)); t96598; });
(void)({ const Value t96599 = TX(5241); set(get(c2_50281, NM(16), SITE(62840)), NM(1849), t96599, SITE(62841)); t96599; });
(void)({ const Value t96600 = G.store4_5146; ({ const Value t96601[] = {TX(31), c2_50281}; invoke(t96600, NM(76), SITE(62842), t96601, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96602 = get(c2_50281, NM(16), SITE(62843)); !truthy(t96602) ? t96602 : Value(!less(get(c2_50281, NM(296), SITE(62844)), Value(3.0), 3)); }))) {
{
Value m3_50284 = get(c2_50281, NM(16), SITE(62845));
if (equal(get(m3_50284, NM(2611), SITE(62846)), TX(5239))) {
(void)eraseName(m3_50284, NM(2611));
}
if (equal(get(m3_50284, NM(956), SITE(62847)), TX(5243))) {
(void)eraseName(m3_50284, NM(956));
}
if (equal(get(c2_50281, NM(296), SITE(62848)), Value(2.0))) {
{
(void)({ const double t96603 = 3.0; set(c2_50281, NM(296), Value(t96603), SITE(62849)); t96603; });
(void)({ const Value t96604 = G.store4_5146; ({ const Value t96605[] = {TX(31), c2_50281}; invoke(t96604, NM(76), SITE(62850), t96605, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96606 = get(c2_50281, NM(16), SITE(62851)); !truthy(t96606) ? t96606 : Value(!less(get(c2_50281, NM(296), SITE(62852)), Value(3.0), 3)); }))) {
{
Value m3_50285 = get(c2_50281, NM(16), SITE(62853));
if ((equal(get(m3_50285, NM(2610), SITE(62854)), TX(5244)) && !truthy(get(m3_50285, NM(595), SITE(62855))))) {
{
(void)({ const Value t96607 = TX(5244); set(m3_50285, NM(595), t96607, SITE(62856)); t96607; });
(void)({ const Value t96608 = TX(2); set(m3_50285, NM(2610), t96608, SITE(62857)); t96608; });
}
}
if (equal(get(m3_50285, NM(2026), SITE(62858)), TX(5245))) {
{
(void)({ const double t96609 = 3.0; set(c2_50281, NM(2612), Value(t96609), SITE(62859)); t96609; });
for (Walk t96610(listed({TX(5115), TX(5217), TX(4927)})); t96610.next();) { Value a2_50287 = t96610.now();
(void)eraseAt(m3_50285, a2_50287);
}
}
}
Value base11_50286 = ({ const Value t96611[] = {Value(0.0), ({ const Value t96612 = get(c2_50281, NM(2612), SITE(62860)); truthy(t96612) ? t96612 : Value(1.0); })}; call(G.layout3_5595, undefined, t96611, uint32_t(2)); });
(void)({ const Value t96619 = ({ const Value t96613 = global(NM(50), SITE(62861)); ({ const Value t96614[] = {({ const Value t96617 = ({ const Value t96615 = global(NM(50), SITE(62862)); ({ const Value t96616[] = {m3_50285}; invoke(t96615, NM(71), SITE(62863), t96616, uint32_t(1)); }); }); ({ const Value t96618[] = {Value(function(w6897, "", 1, {base11_50286}, 2))}; invoke(t96617, NM(70), SITE(62864), t96618, uint32_t(1)); }); })}; invoke(t96613, NM(1380), SITE(62865), t96614, uint32_t(1)); }); }); set(c2_50281, NM(16), t96619, SITE(62866)); t96619; });
(void)({ const double t96620 = 3.0; set(c2_50281, NM(296), Value(t96620), SITE(62867)); t96620; });
(void)({ const Value t96621 = G.store4_5146; ({ const Value t96622[] = {TX(31), c2_50281}; invoke(t96621, NM(76), SITE(62868), t96622, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96623 = get(c2_50281, NM(16), SITE(62869)); !truthy(t96623) ? t96623 : Value(equal(get(c2_50281, NM(296), SITE(62870)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50281, NM(16), SITE(62871)), NM(2611), SITE(62872)))) {
(void)eraseName(get(c2_50281, NM(16), SITE(62873)), NM(2611));
}
(void)({ const double t96624 = 4.0; set(c2_50281, NM(296), Value(t96624), SITE(62874)); t96624; });
(void)({ const Value t96625 = G.store4_5146; ({ const Value t96626[] = {TX(31), c2_50281}; invoke(t96625, NM(76), SITE(62875), t96626, uint32_t(2)); }); });
}
}
Value own9_50282 = ({ const Value t96627 = get(c2_50281, NM(16), SITE(62876)); truthy(t96627) ? t96627 : Value(object()); }); Value used_50283 = ({ const Value t96630 = ({ const Value t96628 = global(NM(50), SITE(62877)); ({ const Value t96629[] = {own9_50282}; invoke(t96628, NM(1411), SITE(62878), t96629, uint32_t(1)); }); }); ({ const Value t96631[] = {G.codes_5586}; invoke(t96630, NM(206), SITE(62879), t96631, uint32_t(1)); }); });
(void)({ Value t96642 = G.pad2_7152; ({ const Value t96641 = ({ const Value t96632[] = {({ const Value t96633 = global(NM(50), SITE(62880)); ({ const Value t96634[] = {({ const Value t96639 = ({ const Value t96635 = global(NM(50), SITE(62881)); ({ const Value t96636[] = {({ const Value t96637[] = {get(c2_50281, NM(2613), SITE(62882)), (G.padFeet_7050 = ({ const Value t96638[] = {c2_50281}; call(G.feet3_7051, undefined, t96638, uint32_t(1)); }))}; call(G.layout3_5595, undefined, t96637, uint32_t(2)); })}; invoke(t96635, NM(71), SITE(62883), t96636, uint32_t(1)); }); }); ({ const Value t96640[] = {Value(function(w6898, "", 1, {own9_50282, used_50283}, 2))}; invoke(t96639, NM(16), SITE(62884), t96640, uint32_t(1)); }); })}; invoke(t96633, NM(1380), SITE(62885), t96634, uint32_t(1)); }); })}; call(G.withMenu_5589, undefined, t96632, uint32_t(1)); }); set(t96642, NM(16), t96641, SITE(62886)); t96641; }); });
(void)({ Value t96645 = G.pad2_7152; ({ const Value t96644 = ({ const Value t96643 = get(c2_50281, NM(659), SITE(62887)); truthy(t96643) ? t96643 : TX(307); }); set(t96645, NM(659), t96644, SITE(62888)); t96644; }); });
(void)({ Value t96648 = G.pad2_7152; ({ const Value t96647 = ({ const Value t96646 = get(c2_50281, NM(747), SITE(62889)); !t96646.none() ? t96646 : Value(1.0); }); set(t96648, NM(747), t96647, SITE(62890)); t96647; }); });
(void)f6895();
return undefined;
}
// of 67
Value w6949(const Call& c) { (void)c; Value self = c.self;    Value kind3_50414 = c[0]; Value v_50415 = c[1]; 
const Value t97668 = listOf(element(get(self, NM(806), SITE(64048)), kind3_50414)); Value k_50416 = element(t97668, 0.0); Value t97669 = element(t97668, 2.0); if (t97669.undef()) t97669 = Value(0.0); Value p_50417 = t97669;
return add(Value((num(v_50415) * num(k_50416))), p_50417);
}
// at 490
Value w6990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50533 = c[0]; Value v_50534 = c[1]; Value span7_50535 = c[2]; Value dec_50536 = c[3]; Value t98072 = c[4]; if (t98072.undef()) t98072 = ({ const Value t98073 = global(NM(218), SITE(64463)); invoke(t98073, NM(219), SITE(64464), nullptr, uint32_t(0)); }); Value now4_50537 = t98072; 
double unit5_50538 = Jpow(10.0, (-num(dec_50536)));
Value o_50539 = element(get(self, NM(302), SITE(64465)), k_50533);
if (((!truthy(o_50539) || ((num(now4_50537) - num(get(o_50539, NM(174), SITE(64466)))) > 400.0)) || less(now4_50537, get(o_50539, NM(174), SITE(64467)), 0))) {
(void)(o_50539 = ({ Value t98077 = get(self, NM(302), SITE(64469)); ({ const Value t98076 = made(SHAPE(1259), {v_50534, Value(0.0), Value(0.0), v_50534, now4_50537, Value(num(({ const Value t98074 = v_50534; ({ const Value t98075[] = {dec_50536}; invoke(t98074, NM(437), SITE(64468), t98075, uint32_t(1)); }); }))), Value(0.0)}); put(t98077, k_50533, t98076); t98076; }); }));
}
double dt_50540 = ((num(now4_50537) - num(get(o_50539, NM(174), SITE(64470)))) / 1000.0);
if ((dt_50540 > 0.0)) {
{
double step5_50542 = (num(v_50534) - num(get(o_50539, NM(1750), SITE(64471))));
(void)({ const Value t98078 = o_50539; const Value t98080 = get(t98078, NM(550), SITE(64472)); const Value t98081 = add(t98080, Value(({ double t98082 = ((step5_50542 / dt_50540) - num(get(o_50539, NM(550), SITE(64473)))); (t98082 * f6991(Value(2.2), dt_50540)); }))); set(t98078, NM(550), t98081, SITE(64474)); t98081; });
(void)({ const Value t98083 = o_50539; const Value t98085 = get(t98083, NM(126), SITE(64475)); const Value t98086 = add(t98085, Value(({ double t98089 = ({ double t98088 = ({ double t98087 = std::fabs((step5_50542 - (num(get(o_50539, NM(550), SITE(64476))) * dt_50540))); Jmin(t98087, (num(span7_50535) * 0.1)); }); (t98088 - num(get(o_50539, NM(126), SITE(64477)))); }); (t98089 * f6991(Value(0.6), dt_50540)); }))); set(t98083, NM(126), t98086, SITE(64478)); t98086; });
double real3_50543 = Jmax(0.0, ({ double t98090 = std::fabs(num(get(o_50539, NM(550), SITE(64479)))); (t98090 - ((num(get(o_50539, NM(126), SITE(64480))) * 0.25) / dt_50540)); }));
double go4_50544 = ((Jsign(num(get(o_50539, NM(550), SITE(64481)))) * real3_50543) * dt_50540); double left_50545 = (num(v_50534) - num(get(o_50539, NM(7), SITE(64482))));
if (((go4_50544 * left_50545) > 0.0)) {
(void)({ const Value t98091 = o_50539; const Value t98093 = get(t98091, NM(7), SITE(64483)); const Value t98094 = add(t98093, Value(((std::fabs(go4_50544) < std::fabs(left_50545)) ? go4_50544 : left_50545))); set(t98091, NM(7), t98094, SITE(64484)); t98094; });
}
(void)({ const Value t98095 = o_50539; const Value t98097 = get(t98095, NM(7), SITE(64485)); const Value t98098 = add(t98097, Value(({ double t98100 = (num(v_50534) - num(get(o_50539, NM(7), SITE(64486)))); (t98100 * f6991(({ Value t98099 = get(self, NM(2690), SITE(64487)); add(t98099, Value(((num(get(self, NM(2691), SITE(64488))) * real3_50543) / num(span7_50535)))); }), dt_50540)); }))); set(t98095, NM(7), t98098, SITE(64489)); t98098; });
(void)({ const Value t98101 = v_50534; set(o_50539, NM(1750), t98101, SITE(64490)); t98101; });
(void)({ const Value t98102 = now4_50537; set(o_50539, NM(174), t98102, SITE(64491)); t98102; });
}
}
if ((less(now4_50537, get(o_50539, NM(113), SITE(64492)), 3) && ({ double t98104 = std::fabs(({ Value t98103 = get(o_50539, NM(7), SITE(64493)); (num(t98103) - num(get(o_50539, NM(610), SITE(64494)))); })); (t98104 > Jmax((unit5_50538 * 0.7), (num(get(o_50539, NM(126), SITE(64495))) * 0.8))); }))) {
{
(void)({ Value t98108 = o_50539; ({ const double t98107 = num(({ const Value t98105 = get(o_50539, NM(7), SITE(64496)); ({ const Value t98106[] = {dec_50536}; invoke(t98105, NM(437), SITE(64497), t98106, uint32_t(1)); }); })); set(t98108, NM(610), Value(t98107), SITE(64498)); t98107; }); });
(void)({ Value t98110 = o_50539; ({ const Value t98109 = add(now4_50537, get(self, NM(597), SITE(64499))); set(t98110, NM(113), t98109, SITE(64500)); t98109; }); });
}
}
return get(o_50539, NM(610), SITE(64501));
}
// function 832
Value w7047(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50707 = c.fn->held_()[0]; Box* X_50720 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50711 = c.fn->held_()[2]; const Value fz_50718 = c.fn->held_()[3]; const Value grey2_50719 = c.fn->held_()[4]; const Value W9_50722 = c.fn->held_()[5]; const double gap3_50724 = num(c.fn->held_()[6]);  Value q2_50735 = c[0]; Value i_50736 = c[1]; 
(void)({ const Value t98506[] = {x_50707, ({ const Value t98507 = get(q2_50735, NM(664), SITE(64848)); truthy(t98507) ? t98507 : q2_50735; }), X_50720->v, y_50711, fz_50718, grey2_50719}; call(G.figure_105, undefined, t98506, uint32_t(6)); });
(void)(X_50720->v = ({ Value t98508 = X_50720->v; add(t98508, add(element(W9_50722, i_50736), Value(gap3_50724))); }));
return undefined;
}
// function 1282
Value w7120(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51081 = c.fn->held_()[0]; const double L5_51076 = num(c.fn->held_()[1]); const double lh_51075 = num(c.fn->held_()[2]); const Value w_51073 = c.fn->held_()[3]; const double R6_51077 = num(c.fn->held_()[4]);  const Value t99256 = listOf(c[0]); Value name_51082 = element(t99256, 1.0); Value k_51083 = c[1]; 
(void)({ const Value t99257 = get(G.C_30, NM(49), SITE(65556)); set(b_51081, NM(27), t99257, SITE(65557)); t99257; });
(void)({ const Value t99258 = b_51081; ({ const Value t99259[] = {Value(L5_51076), Value((Jround((num(add(k_51083, Value(1.0))) * lh_51075)) - 1.0)), w_51073, Value(1.0)}; invoke(t99258, NM(46), SITE(65558), t99259, uint32_t(4)); }); });
(void)({ const Value t99260[] = {b_51081, name_51082, Value(((num(w_51073) - R6_51077) + 6.0)), Value(((num(k_51083) * lh_51075) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99260, uint32_t(5)); });
return undefined;
}
// back 2716
Value w7253(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_51927 = c[0]; Value S44_51928 = c[1]; Value D11_51929 = c[2]; 
Value W9_51930 = TX(4408); Value st6_51931 = made(SHAPE(1321), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_51932 = TX(5925);
(void)({ const Value t101336 = p_51927; ({ const Value t101337[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101338 = p_51927; ({ const Value t101339[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101338, NM(335), SITE(66845), t101339, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101336, NM(581), SITE(66846), t101337, uint32_t(5)); }); });
(void)({ const Value t101340 = p_51927; ({ const Value t101341[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101340, NM(581), SITE(66847), t101341, uint32_t(5)); }); });
for (Walk t101342(listed({Value((-1.0)), Value(1.0)})); t101342.next();) { Value k_51933 = t101342.now();
{
Value T6_51934 = listed({Value((num(k_51933) * 66.0)), Value((-58.0)), Value((num(k_51933) * 104.0)), Value((-46.0)), Value((num(k_51933) * 166.0)), Value(24.0), Value((num(k_51933) * 166.0)), Value(46.0), Value((num(k_51933) * 126.0)), Value(66.0), Value((num(k_51933) * 66.0)), Value(72.0), Value((num(k_51933) * 10.0)), Value(60.0), Value((num(k_51933) * 4.0)), Value(6.0), Value((num(k_51933) * 10.0)), Value((-46.0))});
(void)({ const Value t101343 = p_51927; ({ const Value t101344[] = {T6_51934, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(652), Value(5.0)}; invoke(t101343, NM(581), SITE(66848), t101344, uint32_t(5)); }); });
(void)({ const Value t101345 = p_51927; ({ const Value t101346[] = {T6_51934, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101345, NM(581), SITE(66849), t101346, uint32_t(5)); }); });
(void)({ const Value t101347 = p_51927; ({ const Value t101348[] = {Value((num(k_51933) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101347, NM(349), SITE(66850), t101348, uint32_t(4)); }); });
(void)({ const Value t101349 = p_51927; ({ const Value t101350[] = {Value((num(k_51933) * 66.0)), Value(6.0), Value(55.4), TX(672), TX(5928)}; invoke(t101349, NM(914), SITE(66851), t101350, uint32_t(5)); }); });
(void)({ const Value t101351 = p_51927; ({ const Value t101352[] = {Value((num(k_51933) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_51932}; invoke(t101351, NM(48), SITE(66852), t101352, uint32_t(5)); }); });
}
}
(void)({ const Value t101353 = p_51927; ({ const Value t101354[] = {S44_51928, Value(53.0), made(SHAPE(1295), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_51930, W9_51930, W9_51930}), TX(5929)})}; invoke(t101353, NM(2733), SITE(66853), t101354, uint32_t(3)); }); });
(void)({ const Value t101355 = p_51927; ({ const Value t101356[] = {S44_51928, get(S44_51928, NM(24), SITE(66854)), get(S44_51928, NM(130), SITE(66855)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101355, NM(1112), SITE(66856), t101356, uint32_t(6)); }); });
(void)({ const Value t101357 = p_51927; ({ const Value t101358[] = {S44_51928, Value(37.0), Value(9.6), W9_51930, made(SHAPE(1296), {st6_51931, TX(5547)})}; invoke(t101357, NM(2734), SITE(66857), t101358, uint32_t(5)); }); });
(void)({ const Value t101359 = p_51927; ({ const Value t101360[] = {add(TX(5584), get(S44_51928, NM(2735), SITE(66858))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1299), {Value(46.0)})}; invoke(t101359, NM(440), SITE(66859), t101360, uint32_t(6)); }); });
(void)({ const Value t101361[] = {p_51927, Value(66.0), Value(6.0), Value(53.0), f7153(D11_51929, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101362 = object(2); copyInto(t101362, st6_51931); t101362->put(NM(4), Value(0.62)); Value{t101362}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51248, undefined, t101361, uint32_t(6)); });
(void)({ const Value t101363 = p_51927; ({ const Value t101364[] = {get(U2_51229, NM(126), SITE(66860)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101363, NM(440), SITE(66861), t101364, uint32_t(5)); }); });
for (Walk t101365(listed({Value((-1.0)), Value(1.0)})); t101365.next();) { Value k_51935 = t101365.now();
(void)({ const Value t101366 = p_51927; ({ const Value t101367[] = {Value(((num(k_51935) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101366, NM(154), SITE(66862), t101367, uint32_t(8)); }); });
}
(void)({ const Value t101368 = get(self, NM(1253), SITE(66863)); ({ const Value t101369[] = {Value(function(w7254, "", 2, {clk2_51218, p_51927, W9_51930}, 2))}; invoke(t101368, NM(21), SITE(66864), t101369, uint32_t(1)); }); });
return undefined;
}
// doomOf 4317
Value w7347(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52573 = c[0]; 
return ({ const Value t102917 = ({ const Value t102915 = ({ const Value t102913 = global(NM(50), SITE(67756)); ({ const Value t102914[] = {G.DOOMED_131}; invoke(t102913, NM(112), SITE(67757), t102914, uint32_t(1)); }); }); ({ const Value t102916[] = {Value(function(w7348, "", 1, {place9_52573}, 2))}; invoke(t102915, NM(208), SITE(67758), t102916, uint32_t(1)); }); }); truthy(t102917) ? t102917 : TX(2); });
}
// ring 4624
Value w7378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52803 = c[0]; Value py2_52804 = c[1]; Value r4_52805 = c[2]; Value w_52806 = c[3]; Value c2_52807 = c[4]; Value t103261 = c[5]; if (t103261.undef()) t103261 = Value(0.0); Value a2_52808 = t103261; Value t103262 = c[6]; if (t103262.undef()) t103262 = Value(G.TAU2_135); Value b_52809 = t103262; 
if (truthy(({ const Value t103263 = self; ({ const Value t103264[] = {px3_52803, py2_52804}; invoke(t103263, NM(1135), SITE(67984), t103264, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52810 = get(self, NM(7), SITE(67985));
(void)({ const Value t103265 = c2_52807; set(x_52810, NM(289), t103265, SITE(67986)); t103265; });
(void)({ const Value t103266 = w_52806; set(x_52810, NM(290), t103266, SITE(67987)); t103266; });
(void)({ const Value t103267 = x_52810; invoke(t103267, NM(119), SITE(67988), nullptr, uint32_t(0)); });
(void)({ const Value t103268 = x_52810; ({ const Value t103269[] = {px3_52803, py2_52804, r4_52805, a2_52808, b_52809, Value(less(b_52809, a2_52808, 0))}; invoke(t103268, NM(275), SITE(67989), t103269, uint32_t(6)); }); });
(void)({ const Value t103270 = x_52810; invoke(t103270, NM(291), SITE(67990), nullptr, uint32_t(0)); });
return undefined;
}
// lin 4694
Value w7385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_52844 = c[0]; Value y02_52845 = c[1]; Value x12_52846 = c[2]; Value y12_52847 = c[3]; Value s2_52848 = restArgs(c, 4); 
Value g_52849 = ({ const Value t103332 = get(self, NM(7), SITE(68039)); ({ const Value t103333[] = {x02_52844, y02_52845, x12_52846, y12_52847}; invoke(t103332, NM(301), SITE(68040), t103333, uint32_t(4)); }); });
(void)({ const Value t103334 = s2_52848; ({ const Value t103335[] = {Value(function(w7386, "", 2, {g_52849, s2_52848}, 2))}; invoke(t103334, NM(21), SITE(68041), t103335, uint32_t(1)); }); });
return g_52849;
}
// max 5807
Value w7498(const Call& c) { (void)c;     Value r4_53423 = c[0]; 
return Value((less(r4_53423, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// at 6014
Value w7513(const Call& c) { (void)c;     Value f3_53508 = c[0]; Value m3_53509 = c[1]; 
double u_53510 = Jmin(1.0, (num(f3_53508) / 0.34)); double w_53511 = Jmax(0.0, ((num(f3_53508) - 0.34) / 0.66));
return listed({Value((num(m3_53509) * ((36.0 + (u_53510 * 12.0)) + (w_53511 * 66.0)))), Value(((60.0 - (u_53510 * 62.0)) - (w_53511 * 46.0)))});
}
// live 6481
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53750 = c[0]; Value S44_53751 = c[1]; Value D11_53752 = c[2]; Value v_53753 = c[3]; 
Value x_53754 = get(p_53750, NM(7), SITE(69756));
if (truthy(get(v_53753, NM(220), SITE(69757)))) {
{
(void)({ const double t106015 = Jmod(num(({ Value t106014 = ({ const Value t106011 = get(D11_53752, NM(776), SITE(69758)); truthy(t106011) ? t106011 : Value(0.0); }); add(t106014, Value(({ Value t106013 = ({ const Value t106012[] = {Value((num(get(v_53753, NM(1991), SITE(69759))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106012, uint32_t(3)); }); (num(t106013) * num(get(v_53753, NM(2637), SITE(69760)))); }))); })), 1.0); set(D11_53752, NM(776), Value(t106015), SITE(69761)); t106015; });
{ double i_53756 = 0.0;
for (; (i_53756 < 4.0); (i_53756 = (i_53756 + 1.0))) {
{
double f3_53757 = Jpow((num(({ double t106017 = i_53756; add(Value(t106017), get(D11_53752, NM(776), SITE(69762))); })) / 4.0), 2.0); double y_53758 = ((-32.0) + (122.0 * f3_53757)); double h4_53759 = (2.0 + (15.0 * f3_53757));
(void)({ const Value t106018 = p_53750; ({ const Value t106019[] = {Value(((-0.6) - (2.0 * f3_53757))), Value(y_53758), Value((1.2 + (4.0 * f3_53757))), Value(Jmin(h4_53759, (89.0 - y_53758))), TX(6585)}; invoke(t106018, NM(120), SITE(69763), t106019, uint32_t(5)); }); });
}
} }
(void)({ const Value t106020 = p_53750; ({ const Value t106021[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106020, NM(581), SITE(69764), t106021, uint32_t(5)); }); });
(void)({ const Value t106022 = p_53750; ({ const Value t106023[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106022, NM(49), SITE(69765), t106023, uint32_t(6)); }); });
for (Walk t106024(listed({Value((-1.0)), Value(1.0)})); t106024.next();) { Value m3_53760 = t106024.now();
{
(void)({ const Value t106025 = p_53750; ({ const Value t106026[] = {Value(((num(m3_53760) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53753, NM(174), SITE(69766)), NM(392), SITE(69767)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106025, NM(120), SITE(69768), t106026, uint32_t(5)); }); });
(void)({ const Value t106027 = p_53750; ({ const Value t106028[] = {Value(((num(m3_53760) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106027, NM(120), SITE(69769), t106028, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106029[] = {Value(26.0), Value(function(w7567, "", 2, {v_53753, S44_53751, p_53750, self}, 2))}; call(G.rowOf_175, undefined, t106029, uint32_t(2)); });
Value b_53755 = (truthy(get(v_53753, NM(72), SITE(69772))) ? Value(1.0) : (truthy(get(v_53753, NM(220), SITE(69771))) ? ({ const Value t106030[] = {({ const Value t106031[] = {get(v_53753, NM(174), SITE(69770)), D11_53752}; call(G.press_158, undefined, t106031, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106030, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106032[] = {Value(14.0), Value(function(w7568, "", 2, {b_53755, p_53750, self}, 2))}; call(G.rowOf_175, undefined, t106032, uint32_t(2)); });
(void)({ const Value t106033 = p_53750; ({ const Value t106034[] = {get(v_53753, NM(2760), SITE(69773)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(4.0), Value(60.0)})}; invoke(t106033, NM(2739), SITE(69774), t106034, uint32_t(7)); }); });
(void)({ const Value t106035 = p_53750; ({ const Value t106036[] = {get(v_53753, NM(1110), SITE(69775)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(3.0), Value(58.0)})}; invoke(t106035, NM(2739), SITE(69776), t106036, uint32_t(7)); }); });
(void)({ const Value t106037 = p_53750; ({ const Value t106038[] = {get(v_53753, NM(2740), SITE(69777)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1299), {Value(26.0)})}; invoke(t106037, NM(39), SITE(69778), t106038, uint32_t(6)); }); });
(void)({ const Value t106039 = p_53750; ({ const Value t106040[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106039, NM(476), SITE(69779), t106040, uint32_t(8)); }); });
(void)({ const Value t106041 = p_53750; ({ const Value t106042[] = {get(v_53753, NM(38), SITE(69780)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106043 = v_53753; ({ const Value t106044[] = {TX(6587), TX(6590)}; invoke(t106043, NM(190), SITE(69781), t106044, uint32_t(2)); }); }), TX(6584), made(SHAPE(1299), {Value(28.0)})}; invoke(t106041, NM(2739), SITE(69782), t106042, uint32_t(7)); }); });
return undefined;
}
// function 6572
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53788 = c.fn->held_()[0]; const Value S44_53789 = c.fn->held_()[1];  Value i_53794 = c[0]; Value f3_53795 = c[1]; 
return ({ const Value t106152 = self; ({ const Value t106153[] = {p_53788, f3_53795, (({ double t106154 = (num(f3_53795) * num(get(S44_53789, NM(130), SITE(69858)))); less(Value(t106154), get(S44_53789, NM(24), SITE(69859)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106152, NM(1726), SITE(69860), t106153, uint32_t(3)); }); });
}
// each 7037
Value w7627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54032 = c[0]; Value L5_54033 = c[1]; Value f3_54034 = c[2]; 
(void)({ const Value t106772 = get(L5_54033, NM(2767), SITE(70332)); ({ const Value t106773[] = {Value(function(w7628, "", 2, {x_54032, f3_54034, self}, 2))}; invoke(t106772, NM(21), SITE(70333), t106773, uint32_t(1)); }); });
return undefined;
}
// function 7314
Value w7646(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54163 = c.fn->held_()[0]; const Value at19_54169 = c.fn->held_()[1]; const double y_54167 = num(c.fn->held_()[2]); const double w_54165 = num(c.fn->held_()[3]);  const Value t107200 = listOf(c[0]); Value name_54170 = element(t107200, 0.0); Value v_54171 = element(t107200, 1.0); Value i_54172 = c[1]; 
if (less(v_54171, Value(99.5), 0)) {
(void)({ const Value t107201 = self; ({ const Value t107202[] = {x_54163, name_54170, element(at19_54169, i_54172), Value(y_54167), Value(w_54165), v_54171}; invoke(t107201, NM(504), SITE(70838), t107202, uint32_t(6)); }); });
}
return undefined;
}
// function 8954
Value w7855(const Call& c) { (void)c;     Value a2_55026 = c[0]; const Value t109252 = listOf(c[1]); Value v_55027 = element(t109252, 1.0); Value g_55028 = element(t109252, 2.0); 
return add(a2_55026, Value((num(v_55027) * num(g_55028))));
}
// back 11996
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56285 = c[0]; 
(void)({ const Value t111800 = P15_56285; ({ const Value t111801[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t111800, NM(117), SITE(74124), t111801, uint32_t(4)); }); });
(void)({ const Value t111802[] = {P15_56285, TX(6980)}; call(G.line_468, undefined, t111802, uint32_t(2)); });
(void)({ const Value t111803 = P15_56285; ({ const Value t111804[] = {({ const Value t111805[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t111805, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t111803, NM(116), SITE(74125), t111804, uint32_t(3)); }); });
(void)({ const Value t111806[] = {P15_56285, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7232, undefined, t111806, uint32_t(5)); });
(void)({ const Value t111807 = P15_56285; ({ const Value t111808[] = {({ const Value t111809[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t111809, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111807, NM(116), SITE(74126), t111808, uint32_t(3)); }); });
(void)({ const Value t111810 = P15_56285; ({ const Value t111811[] = {TX(287), ({ const Value t111812[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t111812, uint32_t(5)); })}; invoke(t111810, NM(133), SITE(74127), t111811, uint32_t(2)); }); });
(void)({ const Value t111813 = P15_56285; ({ const Value t111814[] = {({ const Value t111815[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t111815, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t111813, NM(129), SITE(74128), t111814, uint32_t(3)); }); });
return undefined;
}
// face 12042
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56289 = c[0]; 
if (equal(({ const Value t111846 = get(get(P15_56289, NM(171), SITE(74138)), NM(813), SITE(74139)); truthy(t111846) ? t111846 : TX(718); }), TX(718))) {
(void)({ const Value t111847[] = {P15_56289, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t111847, uint32_t(3)); });
}
return undefined;
}
// function 14528
Value w8320(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56742 = c.fn->held_()[0];   
(void)({ const Value t114467 = P15_56742; ({ const Value t114468[] = {({ const Value t114469[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114469, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114467, NM(129), SITE(74903), t114468, uint32_t(3)); }); });
return undefined;
}
// face 15752
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56995 = c[0]; 
(void)({ const Value t115938 = P15_56995; ({ const Value t115939[] = {({ const Value t115940[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115940, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115938, NM(116), SITE(75441), t115939, uint32_t(3)); }); });
return undefined;
}
// nose 15965
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57031 = c[0]; 
Value d_57032 = ({ const Value t116185[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116185, uint32_t(5)); });
(void)({ const Value t116186 = P15_57031; ({ const Value t116187[] = {d_57032, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116186, NM(116), SITE(75511), t116187, uint32_t(2)); }); });
(void)({ const Value t116188 = P15_57031; ({ const Value t116189[] = {d_57032, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116188, NM(127), SITE(75512), t116189, uint32_t(4)); }); });
(void)({ const Value t116190 = P15_57031; ({ const Value t116191[] = {d_57032, Value(0.6), TX(70), Value(0.8)}; invoke(t116190, NM(117), SITE(75513), t116191, uint32_t(4)); }); });
(void)({ const Value t116192 = P15_57031; ({ const Value t116193[] = {({ const Value t116194[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116194, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116192, NM(129), SITE(75514), t116193, uint32_t(2)); }); });
(void)({ const Value t116195 = P15_57031; ({ const Value t116196[] = {({ const Value t116197[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116197, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116195, NM(129), SITE(75515), t116196, uint32_t(3)); }); });
(void)({ const Value t116198[] = {P15_57031, TX(117), ({ const Value t116199[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116199, uint32_t(5)); })}; call(G.strip_564, undefined, t116198, uint32_t(3)); });
(void)({ const Value t116200[] = {P15_57031, TX(143), ({ const Value t116201[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116201, uint32_t(5)); })}; call(G.strip_564, undefined, t116200, uint32_t(3)); });
return undefined;
}
// at 18511
Value w8531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t120916 = get(self, NM(806), SITE(77151)); element(t120916, (num(lengthOf(get(self, NM(806), SITE(77152)), SITE(77153))) - 1.0)); });
}
// edge2 19838
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57816 = c[0]; Value w_57817 = c[1]; 
double n3_57818 = Jmax(1.0, Jround((num(w_57817) / 0.15)));
Value p_57819 = ({ const Value t121226 = get(r4_57816, NM(868), SITE(77351)); ({ const Value t121227[] = {Value(n3_57818)}; invoke(t121226, NM(75), SITE(77352), t121227, uint32_t(1)); }); });
if (!truthy(p_57819)) {
{
if (less(get(get(r4_57816, NM(868), SITE(77353)), NM(111), SITE(77354)), Value(11.0), 1)) {
(void)({ const Value t121228 = get(r4_57816, NM(868), SITE(77355)); invoke(t121228, NM(530), SITE(77356), nullptr, uint32_t(0)); });
}
(void)({ const Value t121229 = get(r4_57816, NM(868), SITE(77357)); ({ const Value t121230[] = {Value(n3_57818), (p_57819 = ({ const Value t121231[] = {({ const Value t121232 = get(r4_57816, NM(268), SITE(77358)); ({ const Value t121233[] = {Value(function(w8582, "", 1, {Value(n3_57818)}, 2))}; invoke(t121232, NM(16), SITE(77359), t121233, uint32_t(1)); }); })}; call(G.over_645, undefined, t121231, uint32_t(1)); }))}; invoke(t121229, NM(76), SITE(77360), t121230, uint32_t(2)); }); });
}
}
return p_57819;
}
// function 23382
Value w8630(const Call& c) { (void)c;   const Value q2_57934 = c.fn->held_()[0]; const Value k_57943 = c.fn->held_()[1];  Value d_57950 = c[0]; Value i_57951 = c[1]; 
return Value((({ Value t121534 = element(element(q2_57934, add(i_57951, Value(1.0))), k_57943); (num(t121534) - num(element(element(q2_57934, i_57951), k_57943))); }) / num(d_57950)));
}
// function 24008
Value w8667(const Call& c) { (void)c;     Value h4_58063 = c[0]; 
return ({ const Value t121745 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121746[] = {Value(function(w8668, "", 1, {h4_58063}, 2))}; invoke(t121745, NM(16), SITE(77638), t121746, uint32_t(1)); }); });
}
// function 24008
Value w8669(const Call& c) { (void)c;     Value v_58065 = c[0]; 
return ({ const Value t121752 = ({ const Value t121750 = Value(Jround(num(v_58065))); ({ const Value t121751[] = {Value(16.0)}; invoke(t121750, NM(1193), SITE(77641), t121751, uint32_t(1)); }); }); ({ const Value t121753[] = {Value(2.0), TX(10)}; invoke(t121752, NM(1194), SITE(77642), t121753, uint32_t(2)); }); });
}
// function 24020
Value w8671(const Call& c) { (void)c;     Value q2_58074 = c[0]; 
return ({ const Value t121782 = ({ const Value t121780 = q2_58074; ({ const Value t121781[] = {TX(1)}; invoke(t121780, NM(20), SITE(77656), t121781, uint32_t(1)); }); }); ({ const Value t121783[] = {global(NM(305), SITE(77657))}; invoke(t121782, NM(16), SITE(77658), t121783, uint32_t(1)); }); });
}
// function 25435
Value w8707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58164 = c[0]; 
return ({ const Value t121957[] = {({ const Value t121958[] = {s2_58164}; call(G.list_734, undefined, t121958, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t121957, uint32_t(2)); });
}
// pane4 29784
Value w8921(const Call& c) { (void)c;     Value P15_59216 = c[0]; Value frame5_59217 = c[1]; Value glass3_59218 = c[2]; Value y02_59219 = c[3]; Value y12_59220 = c[4]; 
(void)({ const Value t129164 = P15_59216; ({ const Value t129165[] = {frame5_59217, TX(70)}; invoke(t129164, NM(116), SITE(80331), t129165, uint32_t(2)); }); });
(void)({ const Value t129166 = P15_59216; ({ const Value t129167[] = {glass3_59218, y02_59219, y12_59220, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129166, NM(127), SITE(80332), t129167, uint32_t(4)); }); });
return undefined;
}
// X 32527
Value f9034(double y_59934, double f3_59935) { 
Value o_59936 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_59937 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_59938 = (truthy(f3_59935) ? o_59936 : i_59937);
double k_59939 = 0.0;
while ((({ double t133906 = k_59939; (t133906 < (num(lengthOf(t_59938, SITE(82187))) - 2.0)); }) && less(Value(y_59934), element(element(t_59938, (k_59939 + 1.0)), 0.0), 1))) {
(k_59939 = (k_59939 + 1.0));
}
const Value t133907 = listOf(listed({element(t_59938, k_59939), element(t_59938, (k_59939 + 1.0))})); Value a2_59940 = element(t133907, 0.0); Value b_59941 = element(t133907, 1.0);
return ({ Value t133912 = element(a2_59940, 1.0); add(t133912, Value(({ double t133911 = ({ double t133909 = ({ Value t133908 = element(b_59941, 1.0); (num(t133908) - num(element(a2_59940, 1.0))); }); (t133909 * (y_59934 - num(element(a2_59940, 0.0)))); }); (t133911 / ({ Value t133910 = element(b_59941, 0.0); (num(t133910) - num(element(a2_59940, 0.0))); })); }))); });
}
// bonnet 32634
Value w9037(const Call& c) { (void)c;     Value P15_59962 = c[0]; 
Value N8_59963 = TX(10509);
(void)({ const Value t134048 = P15_59962; ({ const Value t134049[] = {N8_59963, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134048, NM(127), SITE(82243), t134049, uint32_t(4)); }); });
(void)({ const Value t134050 = P15_59962; ({ const Value t134051[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134050, NM(117), SITE(82244), t134051, uint32_t(4)); }); });
(void)({ const Value t134052 = P15_59962; ({ const Value t134053[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134052, NM(127), SITE(82245), t134053, uint32_t(4)); }); });
(void)({ const Value t134054 = P15_59962; ({ const Value t134055[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134054, NM(117), SITE(82246), t134055, uint32_t(4)); }); });
(void)({ const Value t134056 = P15_59962; ({ const Value t134057[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134056, NM(116), SITE(82247), t134057, uint32_t(3)); }); });
return undefined;
}
// draw 35243
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60735 = c[0]; Value L5_60736 = c[1]; Value X_60737 = c[2]; 
(void)({ const Value t138917 = P15_60735; ({ const Value t138918[] = {glue({TX(11325), ({ const Value t138919[] = {Value((num(L5_60736) - 4.0))}; call(G.N3_922, undefined, t138919, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t138917, NM(117), SITE(83944), t138918, uint32_t(4)); }); });
Value q2_60738 = ({ const Value t138920[] = {Value((num(L5_60736) * 0.5))}; call(X_60737, undefined, t138920, uint32_t(1)); });
(void)({ const Value t138921[] = {P15_60735, glue({TX(89), ({ const Value t138922[] = {Value((num(q2_60738) * 0.62))}; call(G.N3_922, undefined, t138922, uint32_t(1)); }), TX(6916), ({ const Value t138923[] = {Value((num(q2_60738) * 0.62))}; call(G.N3_922, undefined, t138923, uint32_t(1)); }), TX(1), ({ const Value t138924[] = {Value((num(L5_60736) - 8.0))}; call(G.N3_922, undefined, t138924, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t138921, uint32_t(4)); });
(void)({ const Value t138925[] = {P15_60735, glue({TX(89), ({ const Value t138926[] = {Value((num(q2_60738) * 0.12))}; call(G.N3_922, undefined, t138926, uint32_t(1)); }), TX(11265), ({ const Value t138927[] = {Value((num(q2_60738) * 0.12))}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138928[] = {Value((num(L5_60736) - 10.0))}; call(G.N3_922, undefined, t138928, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t138925, uint32_t(4)); });
(void)({ const Value t138929[] = {P15_60735, Value((num(q2_60738) * 0.62)), Value((num(q2_60738) * 0.62)), Value(0.0), add(L5_60736, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t138929, uint32_t(7)); });
(void)({ const Value t138930 = P15_60735; ({ const Value t138931[] = {glue({TX(89), ({ const Value t138932[] = {Value(((-num(({ const Value t138933[] = {L5_60736}; call(X_60737, undefined, t138933, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(1), ({ const Value t138934[] = {Value((num(L5_60736) - 24.0))}; call(G.N3_922, undefined, t138934, uint32_t(1)); }), TX(69), ({ const Value t138935[] = {add(({ const Value t138936[] = {L5_60736}; call(X_60737, undefined, t138936, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138935, uint32_t(1)); }), TX(1), ({ const Value t138937[] = {Value((num(L5_60736) - 24.0))}; call(G.N3_922, undefined, t138937, uint32_t(1)); }), TX(69), ({ const Value t138938[] = {add(({ const Value t138939[] = {L5_60736}; call(X_60737, undefined, t138939, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138938, uint32_t(1)); }), TX(1), ({ const Value t138940[] = {add(L5_60736, Value(6.0))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(69), ({ const Value t138941[] = {Value(((-num(({ const Value t138942[] = {L5_60736}; call(X_60737, undefined, t138942, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138943[] = {add(L5_60736, Value(6.0))}; call(G.N3_922, undefined, t138943, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t138930, NM(116), SITE(83945), t138931, uint32_t(3)); }); });
(void)({ const Value t138944 = P15_60735; ({ const Value t138945[] = {glue({TX(89), ({ const Value t138946[] = {Value(((-num(({ const Value t138947[] = {L5_60736}; call(X_60737, undefined, t138947, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138946, uint32_t(1)); }), TX(1), ({ const Value t138948[] = {Value((num(L5_60736) - 24.6))}; call(G.N3_922, undefined, t138948, uint32_t(1)); }), TX(69), ({ const Value t138949[] = {add(({ const Value t138950[] = {L5_60736}; call(X_60737, undefined, t138950, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138949, uint32_t(1)); }), TX(1), ({ const Value t138951[] = {Value((num(L5_60736) - 24.6))}; call(G.N3_922, undefined, t138951, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t138944, NM(117), SITE(83946), t138945, uint32_t(4)); }); });
for (Walk t138952(listed({Value(0.12), Value(0.88)})); t138952.next();) { Value y_60739 = t138952.now();
{ double i_60740 = 0.0;
for (; (i_60740 < 5.0); (i_60740 = (i_60740 + 1.0))) {
(void)({ const Value t138954 = P15_60735; ({ const Value t138955[] = {({ const Value t138956[] = {Value(((num(q2_60738) * (0.2 + (i_60740 * 0.16))) - 0.8)), Value(((num(L5_60736) * num(y_60739)) - 0.8)), Value(((num(q2_60738) * (0.2 + (i_60740 * 0.16))) + 0.8)), Value(((num(L5_60736) * num(y_60739)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t138956, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t138954, NM(129), SITE(83947), t138955, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 35271
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60755 = c[0]; Value L5_60756 = c[1]; Value X_60757 = c[2]; 
const Value t138983 = listOf(({ const Value t138982[] = {P15_60755, L5_60756, X_60757, made(SHAPE(1477), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t138982, uint32_t(4)); })); Value x_60758 = element(t138983, 0.0); Value y_60759 = element(t138983, 1.0);
for (Walk t138984(listed({Value(0.24)})); t138984.next();) { Value s2_60760 = t138984.now();
{
(void)({ const Value t138985[] = {P15_60755, Value((num(x_60758) * num(add(s2_60760, Value(0.32))))), Value((num(x_60758) * num(add(s2_60760, Value(0.26))))), Value((num(y_60759) * 0.22)), Value((num(y_60759) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138985, uint32_t(8)); });
(void)({ const Value t138986[] = {P15_60755, Value((num(x_60758) * num(s2_60760))), Value((num(x_60758) * num(add(s2_60760, Value(0.02))))), Value((num(y_60759) * 0.22)), Value((num(y_60759) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138986, uint32_t(8)); });
if (!truthy(get(get(P15_60755, NM(171), SITE(83951)), NM(655), SITE(83952)))) {
(void)({ const Value t138987 = P15_60755; ({ const Value t138988[] = {glue({TX(89), ({ const Value t138989[] = {Value((num(x_60758) * num(s2_60760)))}; call(G.N3_922, undefined, t138989, uint32_t(1)); }), TX(1), ({ const Value t138990[] = {Value((num(y_60759) * 0.22))}; call(G.N3_922, undefined, t138990, uint32_t(1)); }), TX(69), ({ const Value t138991[] = {Value((num(x_60758) * num(add(s2_60760, Value(0.32)))))}; call(G.N3_922, undefined, t138991, uint32_t(1)); }), TX(1), ({ const Value t138992[] = {Value((num(y_60759) * 0.22))}; call(G.N3_922, undefined, t138992, uint32_t(1)); }), TX(69), ({ const Value t138993[] = {Value((num(x_60758) * num(add(s2_60760, Value(0.26)))))}; call(G.N3_922, undefined, t138993, uint32_t(1)); }), TX(1), ({ const Value t138994[] = {Value((num(y_60759) - 10.0))}; call(G.N3_922, undefined, t138994, uint32_t(1)); }), TX(69), ({ const Value t138995[] = {Value((num(x_60758) * num(add(s2_60760, Value(0.02)))))}; call(G.N3_922, undefined, t138995, uint32_t(1)); }), TX(1), ({ const Value t138996[] = {Value((num(y_60759) - 10.0))}; call(G.N3_922, undefined, t138996, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t138987, NM(129), SITE(83953), t138988, uint32_t(3)); }); });
}
(void)({ const Value t138997[] = {P15_60755, glue({TX(89), ({ const Value t138998[] = {Value((num(x_60758) * num(add(s2_60760, Value(0.32)))))}; call(G.N3_922, undefined, t138998, uint32_t(1)); }), TX(1), ({ const Value t138999[] = {Value((num(y_60759) * 0.22))}; call(G.N3_922, undefined, t138999, uint32_t(1)); }), TX(69), ({ const Value t139000[] = {Value((num(x_60758) * num(add(s2_60760, Value(0.26)))))}; call(G.N3_922, undefined, t139000, uint32_t(1)); }), TX(1), ({ const Value t139001[] = {Value((num(y_60759) - 10.0))}; call(G.N3_922, undefined, t139001, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t138997, uint32_t(3)); });
}
}
(void)({ const Value t139002[] = {P15_60755, Value(0.0), Value(0.0), Value(0.0), add(L5_60756, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139002, uint32_t(7)); });
if (!truthy(get(get(P15_60755, NM(171), SITE(83954)), NM(655), SITE(83955)))) {
(void)({ const Value t139003 = P15_60755; ({ const Value t139004[] = {glue({TX(11325), ({ const Value t139005[] = {add(y_60759, Value(4.0))}; call(G.N3_922, undefined, t139005, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139003, NM(117), SITE(83956), t139004, uint32_t(4)); }); });
}
return undefined;
}
// door 36178
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61328 = c[0]; 
(void)({ const Value t140417 = D11_61328; ({ const Value t140418[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140417, NM(117), SITE(84479), t140418, uint32_t(4)); }); });
Value I2_61329 = TX(11393);
(void)({ const Value t140419 = D11_61328; ({ const Value t140420[] = {I2_61329, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140419, NM(116), SITE(84480), t140420, uint32_t(2)); }); });
(void)({ const Value t140421 = D11_61328; ({ const Value t140422[] = {I2_61329, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140421, NM(127), SITE(84481), t140422, uint32_t(2)); }); });
for (Walk t140423(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140423.next();) { Value h4_61330 = t140423.now();
(void)({ const Value t140424 = D11_61328; ({ const Value t140425[] = {listed({listed({Value(25.0), h4_61330}), listed({Value(70.0), h4_61330})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140424, NM(117), SITE(84482), t140425, uint32_t(4)); }); });
}
(void)({ const Value t140426 = D11_61328; ({ const Value t140427[] = {I2_61329, Value(0.4), TX(70), Value(0.7)}; invoke(t140426, NM(48), SITE(84483), t140427, uint32_t(4)); }); });
(void)({ const Value t140428 = D11_61328; ({ const Value t140429[] = {({ const Value t140430 = D11_61328; ({ const Value t140431[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140430, NM(476), SITE(84484), t140431, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140428, NM(116), SITE(84485), t140429, uint32_t(2)); }); });
(void)({ const Value t140432 = D11_61328; ({ const Value t140433[] = {({ const Value t140434 = D11_61328; ({ const Value t140435[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140434, NM(476), SITE(84486), t140435, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140432, NM(48), SITE(84487), t140433, uint32_t(4)); }); });
(void)({ const Value t140436 = D11_61328; ({ const Value t140437[] = {({ const Value t140438 = D11_61328; ({ const Value t140439[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140438, NM(476), SITE(84488), t140439, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140436, NM(116), SITE(84489), t140437, uint32_t(4)); }); });
(void)({ const Value t140440 = D11_61328; ({ const Value t140441[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140440, NM(116), SITE(84490), t140441, uint32_t(4)); }); });
(void)({ const Value t140442 = D11_61328; ({ const Value t140443[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140442, NM(117), SITE(84491), t140443, uint32_t(5)); }); });
(void)({ const Value t140444[] = {D11_61328, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140444, uint32_t(4)); });
return undefined;
}
// function 40459
Value w9582(const Call& c) { (void)c;   const Value K2_62503 = c.fn->held_()[0];  Value q2_62504 = c[0]; 
return ({ const Value t143379 = K2_62503; ({ const Value t143380[] = {({ const Value t143381 = K2_62503; ({ const Value t143382[] = {({ const Value t143383 = get(K2_62503, NM(207), SITE(86346)); ({ const Value t143384[] = {q2_62504}; invoke(t143383, NM(193), SITE(86347), t143384, uint32_t(1)); }); }), get(get(K2_62503, NM(207), SITE(86348)), NM(104), SITE(86349)), Value(0.14)}; invoke(t143381, NM(556), SITE(86350), t143382, uint32_t(3)); }); })}; invoke(t143379, NM(555), SITE(86351), t143380, uint32_t(1)); }); });
}
// cross2 41098
Value w9640(const Call& c) { (void)c;     Value P15_62913 = c[0]; Value a2_62914 = c[1]; Value b_62915 = c[2]; Value t144363 = c[3]; if (t144363.undef()) t144363 = Value(2.6); Value h4_62916 = t144363; 
return ({ const Value t144364 = P15_62913; ({ const Value t144365[] = {listed({listed({listed({a2_62914, Value((num(b_62915) - 0.4))}), listed({a2_62914, add(b_62915, h4_62916)})}), listed({listed({Value((num(a2_62914) - (num(h4_62916) * 0.3))), add(b_62915, Value((num(h4_62916) * 0.64)))}), listed({add(a2_62914, Value((num(h4_62916) * 0.3))), add(b_62915, Value((num(h4_62916) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62913, NM(302), SITE(87019))))))}; invoke(t144364, NM(210), SITE(87020), t144365, uint32_t(3)); }); });
}
// function 41482
Value w9678(const Call& c) { (void)c;   const double k_63096 = num(c.fn->held_()[0]);  Value e_63102 = c[0]; 
return Value((num(e_63102) * Jmin(1.1, (0.3 + (0.72 * k_63096)))));
}
// q2 41640
Value f9690(Value R6_63154) { 
return get(R6_63154, NM(2915), SITE(87381));
}
Value w9690(const Call& c) { (void)c;  return Value(f9690(c[0])); }
// function 42053
Value w9723(const Call& c) { (void)c;   const Value y_63395 = c.fn->held_()[0];   
return y_63395;
}
// way4 43145
Value f9876(double u2_64028, Value a0_63984, Value a1_63985, Value a2_63986) { 
return ((u2_64028 < 0.52) ? f9875(a0_63984, a1_63985, (u2_64028 / 0.52), 9.0) : f9875(a1_63985, a2_63986, ((u2_64028 - 0.52) / 0.48), 6.0));
}
// gondola 43172
Value w9877(const Call& c) { (void)c;     Value K2_64039 = c[0]; Value i_64040 = c[1]; Value T6_64041 = c[2]; 
(void)f594(K2_64039, i_64040, T6_64041, 0.0);
return undefined;
}
// cap 43434
Value w9902(const Call& c) { (void)c;     Value K2_64202 = c[0]; Value P15_64203 = c[1]; Value l_64204 = c[2]; Value down5_64205 = c[3]; 
if (less(lengthOf(l_64204, SITE(89188)), Value(3.0), 0)) {
return undefined;
}
Value low9_64206 = Value(array());
{ double e_64207 = (num(lengthOf(l_64204, SITE(89189))) - 1.0);
for (; (e_64207 >= 0.0); (e_64207 = (e_64207 - 1.0))) {
{
(void)({ const Value t147787 = low9_64206; ({ const Value t147788[] = {listed({element(element(l_64204, e_64207), 0.0), ({ const Value t147789[] = {element(l_64204, e_64207)}; call(down5_64205, undefined, t147789, uint32_t(1)); })})}; invoke(t147787, NM(2), SITE(89190), t147788, uint32_t(1)); }); });
if (truthy(e_64207)) {
{
double a2_64208 = (num(({ Value t147790 = element(element(l_64204, e_64207), 0.0); add(t147790, element(element(l_64204, (e_64207 - 1.0)), 0.0)); })) / 2.0);
double y_64209 = (num(({ Value t147791 = element(element(l_64204, e_64207), 1.0); add(t147791, element(element(l_64204, (e_64207 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147792 = low9_64206; ({ const Value t147793[] = {listed({Value(a2_64208), Value(Jmin((y_64209 - 3.0), ((num(({ Value t147796 = ({ const Value t147794[] = {element(l_64204, e_64207)}; call(down5_64205, undefined, t147794, uint32_t(1)); }); add(t147796, ({ const Value t147795[] = {element(l_64204, (e_64207 - 1.0))}; call(down5_64205, undefined, t147795, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147792, NM(2), SITE(89191), t147793, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147797 = P15_64203; ({ const Value t147798[] = {({ Arr* t147799 = array(2); spread(t147799, l_64204); spread(t147799, low9_64206); Value{t147799}; }), ({ const Value t147800 = K2_64202; ({ const Value t147801[] = {({ const Value t147802 = K2_64202; ({ const Value t147803[] = {get(get(K2_64202, NM(207), SITE(89192)), NM(104), SITE(89193)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_64202, NM(207), SITE(89194)), NM(576), SITE(89195))))))}; invoke(t147802, NM(556), SITE(89196), t147803, uint32_t(3)); }); })}; invoke(t147800, NM(555), SITE(89197), t147801, uint32_t(1)); }); }), Value(false)}; invoke(t147797, NM(562), SITE(89198), t147798, uint32_t(3)); }); });
return undefined;
}
// alphorn 43922
Value w9924(const Call& c) { (void)c;     Value K2_64371 = c[0]; Value q2_64372 = c[1]; Value T6_64373 = c[2]; 
const Value t148395 = K2_64371; needObject(t148395); Value c2_64374 = get(t148395, NM(186), SITE(89660)); const Value t148396 = T6_64373; needObject(t148396); Value m3_64375 = get(t148396, NM(302), SITE(89661));
{ double j_64376 = 0.0;
for (; (j_64376 < 3.0); (j_64376 = (j_64376 + 1.0))) {
{
double X_64377 = (num(({ Value t148398 = get(q2_64372, NM(103), SITE(89662)); add(t148398, Value((j_64376 * 4.6))); })) - 4.0); const Value t148401 = listOf(({ const Value t148399 = T6_64373; ({ const Value t148400[] = {Value(X_64377)}; invoke(t148399, NM(81), SITE(89663), t148400, uint32_t(1)); }); })); Value x_64378 = element(t148401, 0.0); Value y_64379 = element(t148401, 1.0);
(void)({ const Value t148402 = K2_64371; ({ const Value t148403[] = {Value(X_64377), get(q2_64372, NM(493), SITE(89664)), made(SHAPE(1549), {TX(11702), TX(1425), Value(2.0), TX(1425), TX(1074), Value(1.0)})}; invoke(t148402, NM(505), SITE(89665), t148403, uint32_t(3)); }); });
(void)({ const Value t148406 = ({ const Value t148404 = T6_64373; ({ const Value t148405[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148404, NM(204), SITE(89666), t148405, uint32_t(1)); }); }); set(c2_64374, NM(289), t148406, SITE(89667)); t148406; });
(void)({ const Value t148407 = TX(225); set(c2_64374, NM(325), t148407, SITE(89668)); t148407; });
(void)({ const double t148408 = Jmax(1.2, (0.09 * num(m3_64375))); set(c2_64374, NM(290), Value(t148408), SITE(89669)); t148408; });
(void)({ const Value t148409 = c2_64374; invoke(t148409, NM(119), SITE(89670), nullptr, uint32_t(0)); });
(void)({ const Value t148410 = c2_64374; ({ const Value t148411[] = {add(x_64378, Value((0.2 * num(m3_64375)))), Value((num(y_64379) - (1.48 * num(m3_64375))))}; invoke(t148410, NM(326), SITE(89671), t148411, uint32_t(2)); }); });
(void)({ const Value t148412 = c2_64374; ({ const Value t148413[] = {add(x_64378, Value((2.9 * num(m3_64375)))), Value((num(y_64379) - (0.2 * num(m3_64375))))}; invoke(t148412, NM(276), SITE(89672), t148413, uint32_t(2)); }); });
(void)({ const Value t148414 = c2_64374; invoke(t148414, NM(291), SITE(89673), nullptr, uint32_t(0)); });
(void)({ const double t148415 = Jmax(1.8, (0.2 * num(m3_64375))); set(c2_64374, NM(290), Value(t148415), SITE(89674)); t148415; });
(void)({ const Value t148416 = c2_64374; invoke(t148416, NM(119), SITE(89675), nullptr, uint32_t(0)); });
(void)({ const Value t148417 = c2_64374; ({ const Value t148418[] = {add(x_64378, Value((2.5 * num(m3_64375)))), Value((num(y_64379) - (0.32 * num(m3_64375))))}; invoke(t148417, NM(326), SITE(89676), t148418, uint32_t(2)); }); });
(void)({ const Value t148419 = c2_64374; ({ const Value t148420[] = {add(x_64378, Value((3.1 * num(m3_64375)))), y_64379, add(x_64378, Value((3.4 * num(m3_64375)))), Value((num(y_64379) - (0.42 * num(m3_64375))))}; invoke(t148419, NM(327), SITE(89677), t148420, uint32_t(4)); }); });
(void)({ const Value t148421 = c2_64374; invoke(t148421, NM(291), SITE(89678), nullptr, uint32_t(0)); });
(void)({ const Value t148422 = TX(241); set(c2_64374, NM(325), t148422, SITE(89679)); t148422; });
}
} }
(void)({ double t148424 = ({ Value t148423 = get(T6_64373, NM(7), SITE(89680)); (num(t148423) - (7.0 * num(m3_64375))); }); Value t148425 = get(T6_64373, NM(8), SITE(89681)); f582(K2_64371, Value(t148424), t148425, m3_64375, 5.0, get(q2_64372, NM(495), SITE(89682))); });
return undefined;
}
// tablefort 45411
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65082 = c[0]; Value i_65083 = c[1]; Value T6_65084 = c[2]; 
Value g_65085 = ({ const Value t150637 = K2_65082; ({ const Value t150638[] = {Value(0.34), get(T6_65084, NM(302), SITE(91149))}; invoke(t150637, NM(34), SITE(91150), t150638, uint32_t(2)); }); }); Value P15_65086 = f477(K2_65082, T6_65084, made(SHAPE(963), {g_65085}));
(void)({ const Value t150639 = P15_65086; ({ const Value t150640[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150641 = K2_65082; ({ const Value t150642[] = {({ const Value t150643 = K2_65082; ({ const Value t150644[] = {get(i_65083, NM(493), SITE(91151)), ({ const Value t150645 = K2_65082; ({ const Value t150646[] = {({ const Value t150647 = get(K2_65082, NM(207), SITE(91152)); ({ const Value t150648[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150647, NM(193), SITE(91153), t150648, uint32_t(1)); }); })}; invoke(t150645, NM(584), SITE(91154), t150646, uint32_t(1)); }); })}; invoke(t150643, NM(372), SITE(91155), t150644, uint32_t(2)); }); })}; invoke(t150641, NM(555), SITE(91156), t150642, uint32_t(1)); }); })}; invoke(t150639, NM(562), SITE(91157), t150640, uint32_t(2)); }); });
(void)({ const Value t150649 = P15_65086; ({ const Value t150650[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150649, NM(562), SITE(91158), t150650, uint32_t(2)); }); });
Value l_65087 = Value(array());
{ double e_65088 = 0.0;
for (; (e_65088 < 17.0); (e_65088 = (e_65088 + 1.0))) {
{
double a2_65089 = ({ double t150654 = ((-158.0) + (e_65088 * 19.0)); (t150654 + (8.0 * num(({ const Value t150652 = T6_65084; ({ const Value t150653[] = {Value(1.0), Value(e_65088)}; invoke(t150652, NM(61), SITE(91159), t150653, uint32_t(2)); }); })))); });
(void)({ const Value t150655 = l_65087; ({ const Value t150656[] = {listed({listed({Value(a2_65089), Value(166.0)}), listed({Value((a2_65089 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150657 = T6_65084; ({ const Value t150658[] = {Value(2.0), Value(e_65088)}; invoke(t150657, NM(61), SITE(91160), t150658, uint32_t(2)); }); })))))})})}; invoke(t150655, NM(2), SITE(91161), t150656, uint32_t(1)); }); });
}
} }
(void)({ const Value t150659 = P15_65086; ({ const Value t150660[] = {l_65087, ({ const Value t150661 = K2_65082; ({ const Value t150662[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150661, NM(555), SITE(91162), t150662, uint32_t(2)); }); }), Value(0.8)}; invoke(t150659, NM(210), SITE(91163), t150660, uint32_t(3)); }); });
(void)({ const Value t150663 = P15_65086; ({ const Value t150664[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150663, NM(476), SITE(91164), t150664, uint32_t(5)); }); });
for (Walk t150665(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150665.next();) { const Value t150666 = listOf(t150665.now()); Value a2_65090 = element(t150666, 0.0); Value w_65091 = element(t150666, 1.0); Value h4_65092 = element(t150666, 2.0);
{
(void)({ const Value t150667 = P15_65086; ({ const Value t150668[] = {a2_65090, Value(176.0), w_65091, h4_65092, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150667, NM(476), SITE(91165), t150668, uint32_t(5)); }); });
(void)({ const Value t150669 = P15_65086; ({ const Value t150670[] = {listed({listed({Value((num(a2_65090) - 1.0)), add(Value(176.0), h4_65092)}), listed({add(a2_65090, Value(4.0)), add(Value(184.0), h4_65092)}), listed({Value((num(add(a2_65090, w_65091)) - 4.0)), add(Value(184.0), h4_65092)}), listed({add(add(a2_65090, w_65091), Value(1.0)), add(Value(176.0), h4_65092)})}), ({ const Value t150671 = P15_65086; ({ const Value t150672[] = {G.TILE_1161}; invoke(t150671, NM(565), SITE(91166), t150672, uint32_t(1)); }); })}; invoke(t150669, NM(562), SITE(91167), t150670, uint32_t(2)); }); });
}
}
(void)({ const Value t150673 = P15_65086; ({ const Value t150674[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150673, NM(476), SITE(91168), t150674, uint32_t(5)); }); });
(void)({ const Value t150675 = P15_65086; ({ const Value t150676[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150677 = P15_65086; ({ const Value t150678[] = {G.SLATE_1160}; invoke(t150677, NM(565), SITE(91169), t150678, uint32_t(1)); }); })}; invoke(t150675, NM(562), SITE(91170), t150676, uint32_t(2)); }); });
(void)({ const Value t150679 = P15_65086; ({ const Value t150680[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150679, NM(567), SITE(91171), t150680, uint32_t(3)); }); });
return undefined;
}
// sandstone 45922
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value X_65394 = c[0]; Value z_65395 = c[1]; Value base11_65396 = c[2]; Value k_65397 = c[3]; Value sd_65398 = c[4]; Value w_65399 = c[5]; 
Value V5_65400 = get(G.LEVEL2_1385, NM(2921), SITE(91732)); Value B14_65401 = ({ const Value t151650[] = {w_65399, X_65394}; call(G.far3_1205, undefined, t151650, uint32_t(2)); }); Value R6_65402 = ({ const Value t151651[] = {sd_65398, add(Value(1430.0), k_65397), Value((num(X_65394) / ((num(z_65395) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151651, uint32_t(3)); }); Value q2_65403 = ({ const Value t151652[] = {sd_65398, add(Value(1440.0), k_65397), Value((num(X_65394) / ((num(z_65395) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151652, uint32_t(3)); });
if (less(z_65395, Value(62.0), 0)) {
return Value(({ double t151654 = ({ Value t151653 = add(V5_65400, Value(2.0)); Jmax(num(t151653), (num(base11_65396) - 5.0)); }); (t151654 + (0.4 * num(q2_65403))); }));
}
if (less(z_65395, Value(80.0), 0)) {
return Value(({ double t151656 = ({ Value t151655 = add(V5_65400, Value(1.6)); Jmax(num(t151655), (num(base11_65396) - 7.0)); }); (t151656 + (0.4 * num(q2_65403))); }));
}
if ((less(z_65395, Value(262.0), 0) && less(z_65395, B14_65401, 0))) {
return Value((num(V5_65400) - 4.0));
}
if (less(z_65395, Value(400.0), 0)) {
return ({ Value t151657 = add(V5_65400, Value(4.0)); add(t151657, Value((2.0 * num(q2_65403)))); });
}
if (less(z_65395, Value(700.0), 0)) {
return ({ Value t151659 = ({ Value t151658 = add(V5_65400, Value(15.0)); add(t151658, Value((9.0 * num(add(R6_65402, Value(0.5)))))); }); add(t151659, Value((3.0 * num(q2_65403)))); });
}
Value M7_65404 = ({ const Value t151660[] = {sd_65398, X_65394, z_65395}; call(G.mesa_1388, undefined, t151660, uint32_t(3)); });
if (less(z_65395, Value(1200.0), 0)) {
return ({ Value t151663 = ({ Value t151662 = ({ Value t151661 = add(V5_65400, Value(44.0)); add(t151661, Value((18.0 * num(R6_65402)))); }); add(t151662, Value((116.0 * num(M7_65404)))); }); add(t151663, Value((7.0 * num(q2_65403)))); });
}
if (less(z_65395, Value(2400.0), 0)) {
return ({ Value t151666 = ({ Value t151665 = ({ Value t151664 = add(V5_65400, Value(105.0)); add(t151664, Value((26.0 * num(R6_65402)))); }); add(t151665, Value((100.0 * num(M7_65404)))); }); add(t151666, Value((6.0 * num(q2_65403)))); });
}
return ({ Value t151669 = ({ Value t151668 = ({ Value t151667 = add(V5_65400, Value(190.0)); add(t151667, Value((30.0 * num(R6_65402)))); }); add(t151668, Value((((less(z_65395, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65404)) * num(M7_65404)))); }); add(t151669, Value((7.0 * num(q2_65403)))); });
}
// has3 46260
Value w10083(const Call& c) { (void)c;     Value K2_65646 = c[0]; Value k_65647 = c[1]; 
return ({ const Value t152199 = element(({ Value t152197 = get(K2_65646, NM(646), SITE(92084)); element(t152197, get(K2_65646, NM(647), SITE(92085))); }), k_65647); truthy(t152199) ? t152199 : element(({ Value t152198 = get(K2_65646, NM(646), SITE(92086)); element(t152198, get(K2_65646, NM(649), SITE(92087))); }), k_65647); });
}
// bed 47266
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65883 = c[0]; Value a2_65884 = c[1]; Value w_65885 = c[2]; Value n3_65886 = c[3]; Value cols3_65887 = c[4]; Value t152578 = c[5]; if (t152578.undef()) t152578 = Value(0.0); Value b_65888 = t152578; Value t152579 = c[6]; if (t152579.undef()) t152579 = Value(0.6); Value h4_65889 = t152579; 
(void)({ const Value t152580 = P15_65883; ({ const Value t152581[] = {({ Arr* t152582 = array(3); t152582->push(listed({a2_65884, b_65888})); spread(t152582, ({ const Value t152583 = global(NM(122), SITE(92356)); ({ const Value t152584[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10158, "", 2, {a2_65884, w_65885, b_65888, h4_65889}, 2))}; invoke(t152583, NM(123), SITE(92357), t152584, uint32_t(2)); }); })); t152582->push(listed({add(a2_65884, w_65885), b_65888})); Value{t152582}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152580, NM(562), SITE(92358), t152581, uint32_t(2)); }); });
{ double e_65892 = 0.0;
for (; less(Value(e_65892), n3_65886, 0); (e_65892 = (e_65892 + 1.0))) {
{
double u_65893 = (0.08 + (0.84 * num(({ const Value t152586[] = {Value(e_65892), n3_65886}; call(G.hash_268, undefined, t152586, uint32_t(2)); }))));
(void)({ const Value t152587 = P15_65883; ({ const Value t152588[] = {add(a2_65884, Value((num(w_65885) * u_65893))), add(add(b_65888, Value(((num(h4_65889) * (0.3 + (0.55 * num(({ const Value t152589[] = {Value(e_65892), n3_65886, Value(2.0)}; call(G.hash_268, undefined, t152589, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65893))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152590[] = {Value(e_65892), n3_65886, Value(3.0)}; call(G.hash_268, undefined, t152590, uint32_t(3)); }))))), element(cols3_65887, ({ double t152591 = e_65892; Jmod(t152591, num(lengthOf(cols3_65887, SITE(92359)))); })), Value(false)}; invoke(t152587, NM(349), SITE(92360), t152588, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 47267
Value w10158(const Call& c) { (void)c;   const Value a2_65884 = c.fn->held_()[0]; const Value w_65885 = c.fn->held_()[1]; const Value b_65888 = c.fn->held_()[2]; const Value h4_65889 = c.fn->held_()[3];  Value __65890 = c[0]; Value e_65891 = c[1]; 
return listed({add(a2_65884, Value(((num(w_65885) * num(add(e_65891, Value(0.5)))) / 9.0))), add(b_65888, Value(({ double t152592 = (num(h4_65889) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_65891, Value(0.5)))) / 9.0))))); (t152592 * (truthy(double(i32(num(e_65891)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// disc 47442
Value w10173(const Call& c) { (void)c;   const Value P15_65984 = c.fn->held_()[0];  Value a2_65988 = c[0]; Value b_65989 = c[1]; Value r4_65990 = c[2]; Value k_65991 = c[3]; Value s2_65992 = c[4]; 
return ({ const Value t152877 = P15_65984; ({ const Value t152878[] = {a2_65988, Value(((num(b_65989) * 0.2) + 0.72)), r4_65990, k_65991, s2_65992}; invoke(t152877, NM(349), SITE(92536), t152878, uint32_t(5)); }); });
}
// hopharvest 47520
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66028 = c[0]; Value q2_66029 = c[1]; Value T6_66030 = c[2]; 
Value doy_66031 = ({ const Value t152978[] = {K2_66028}; call(G.doyOf_1165, undefined, t152978, uint32_t(1)); }); Value P15_66032 = f477(K2_66028, T6_66030, undefined); bool on14_66033 = (less(doy_66031, Value(236.0), 1) && less(doy_66031, Value(264.0), 0));
if ((on14_66033 && less(get(get(K2_66028, NM(207), SITE(92600)), NM(630), SITE(92601)), Value((-2.0)), 1))) {
{
(void)({ const Value t152979 = K2_66028; ({ const Value t152980[] = {made(SHAPE(1553), {TX(180), get(q2_66029, NM(103), SITE(92602)), Value(1.0), Value(0.0), Value(4.2), TX(11763), Value(0.0), Value(1.0)}), get(q2_66029, NM(493), SITE(92603)), get(T6_66030, NM(1558), SITE(92604))}; invoke(t152979, NM(1596), SITE(92605), t152980, uint32_t(3)); }); });
(void)({ const Value t152981 = P15_66032; ({ const Value t152982[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152981, NM(476), SITE(92606), t152982, uint32_t(5)); }); });
for (Walk t152983(listed({Value((-7.6)), Value((-4.0))})); t152983.next();) { Value a2_66034 = t152983.now();
(void)({ const Value t152984 = P15_66032; ({ const Value t152985[] = {a2_66034, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152984, NM(349), SITE(92607), t152985, uint32_t(4)); }); });
}
(void)({ const Value t152986 = P15_66032; ({ const Value t152987[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152986, NM(562), SITE(92608), t152987, uint32_t(2)); }); });
(void)({ const Value t152988[] = {K2_66028, q2_66029, Value((-9.6)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152988, uint32_t(4)); });
(void)({ const Value t152989[] = {K2_66028, q2_66029, Value(3.4), made(SHAPE(56), {TX(1413), Value((-1.0))}), Value(1.0)}; call(G.one5_1445, undefined, t152989, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152990 = P15_66032; ({ const Value t152991[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152990, NM(476), SITE(92609), t152991, uint32_t(5)); }); });
{ double e_66035 = 0.0;
for (; (e_66035 < 3.0); (e_66035 = (e_66035 + 1.0))) {
(void)({ const Value t152993 = P15_66032; ({ const Value t152994[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_66035 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_66035 * 0.3)))})})}), get(P15_66032, NM(190), SITE(92610)), Value(0.7)}; invoke(t152993, NM(210), SITE(92611), t152994, uint32_t(3)); }); });
} }
(void)({ const Value t152995 = P15_66032; ({ const Value t152996[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152995, NM(210), SITE(92612), t152996, uint32_t(3)); }); });
}
}
return undefined;
}
// function 47974
Value w10216(const Call& c) { (void)c;     Value h4_66300 = c[0]; 
return ({ const Value t153809[] = {h4_66300, Value(16.0)}; call(global(NM(414), SITE(93128)), undefined, t153809, uint32_t(2)); });
}
// species 48312
Value w10238(const Call& c) { (void)c;     Value r4_66385 = c[0]; 
return (less(r4_66385, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66385, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// sits 49759
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value w_66536 = c[0]; Value k_66537 = c[1]; 
return ({ const Value t154132 = G.SITS2_1556; const Value t154133 = add(w_66536, k_66537); Value t154131 = element(t154132, t154133); if (t154131.none()) { t154131 = ({ const Value t154134 = Value(function(w10287, "", 1, {}, 2)); ({ const Value t154135[] = {f185((truthy(w_66536) ? made(SHAPE(1446), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1603), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_66537) ? 3.0 : (-4.0))), Value((truthy(k_66537) ? 8.0 : 0.0)), listed({Value((truthy(k_66537) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_66537) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t154134, undefined, t154135, uint32_t(1)); }); }); put(t154132, t154133, t154131); } t154131; });
}
// seats 49767
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66548 = c[0]; Value ride6_66549 = c[1]; Value bench2_66550 = c[2]; 
(void)({ const Value t154148 = ride6_66549; put(G.RIDER_1570, key7_66548, t154148); t154148; });
(void)eraseAt(G.RODE_1571, add(key7_66548, Value(0.0)));
(void)({ Value t154150 = G.BENCH_1561; ({ const Value t154149 = made(SHAPE(335), {bench2_66550}); put(t154150, key7_66548, t154149); t154149; }); });
return undefined;
}
// step 50685
Value w10360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66710 = c[0]; Value s2_66711 = c[1]; Value v_66712 = c[2]; Value here3_66713 = c[3]; const Value t154503 = c[4]; needObject(t154503); Value off3_66714 = get(t154503, NM(442), SITE(93485)); Value special_66715 = get(t154503, NM(1511), SITE(93486)); Value odd3_66716 = get(t154503, NM(2947), SITE(93487)); Value idler_66717 = get(t154503, NM(2948), SITE(93488)); 
const Value t154504 = self; needObject(t154504); Value Q6_66718 = get(t154504, NM(1253), SITE(93489)); Value T6_66719 = get(t154504, NM(790), SITE(93490)); Value t_66720 = get(T6_66719, NM(502), SITE(93491)); double kmh_66721 = (num(v_66712) * 3.6); double me_66722 = (num(get(T6_66719, NM(85), SITE(93492))) / 2.0);
(void)({ const double t154506 = Jmax(0.0, ({ Value t154505 = get(self, NM(2247), SITE(93493)); (num(t154505) - (num(dt_66710) / 13.0)); })); set(self, NM(2247), Value(t154506), SITE(93494)); t154506; });
(void)({ const double t154508 = Jmax(0.0, ({ Value t154507 = get(self, NM(2414), SITE(93495)); (num(t154507) - (num(dt_66710) / 9.0)); })); set(self, NM(2414), Value(t154508), SITE(93496)); t154508; });
{ double i_66727 = (num(lengthOf(get(self, NM(2162), SITE(93497)), SITE(93498))) - 1.0);
for (; (i_66727 >= 0.0); (i_66727 = (i_66727 - 1.0))) {
{
Value q2_66728 = ({ Value t154510 = get(self, NM(2162), SITE(93499)); element(t154510, i_66727); });
if ((({ const Value t154511 = q2_66728; const Value t154513 = get(t154511, NM(174), SITE(93500)); const double t154514 = (num(t154513) - num(dt_66710)); set(t154511, NM(174), Value(t154514), SITE(93501)); t154514; }) <= 0.0)) {
{
(void)({ const Value t154515 = get(self, NM(2162), SITE(93502)); ({ const Value t154516[] = {Value(i_66727), Value(1.0)}; invoke(t154515, NM(526), SITE(93503), t154516, uint32_t(2)); }); });
if (truthy(({ const Value t154517 = get(T6_66719, NM(117), SITE(93504)); ({ const Value t154518[] = {get(q2_66728, NM(171), SITE(93505))}; invoke(t154517, NM(443), SITE(93506), t154518, uint32_t(1)); }); }))) {
(void)({ const Value t154519 = q2_66728; ({ const Value t154520[] = {get(q2_66728, NM(171), SITE(93507))}; invoke(t154519, NM(1131), SITE(93508), t154520, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t154522 = self; Value t154521 = get(t154522, NM(2946), SITE(93509)); if (t154521.none()) { t154521 = Value(({ Value t154526 = ({ const Value t154523 = self; invoke(t154523, NM(1383), SITE(93511), nullptr, uint32_t(0)); }); (num(t154526) * num(({ const Value t154524 = self; ({ const Value t154525[] = {get(Q6_66718, NM(1110), SITE(93512))}; invoke(t154524, NM(1069), SITE(93513), t154525, uint32_t(1)); }); }))); })); set(t154522, NM(2946), t154521, SITE(93510)); } t154521; });
(void)({ const Value t154528 = self; Value t154527 = get(t154528, NM(2945), SITE(93514)); if (t154527.none()) { t154527 = Value(({ Value t154532 = ({ const Value t154529 = self; invoke(t154529, NM(1383), SITE(93516), nullptr, uint32_t(0)); }); (num(t154532) * num(({ const Value t154530 = self; ({ const Value t154531[] = {get(Q6_66718, NM(1901), SITE(93517))}; invoke(t154530, NM(1069), SITE(93518), t154531, uint32_t(1)); }); }))); })); set(t154528, NM(2945), t154527, SITE(93515)); } t154527; });
(void)({ const Value t154534 = self; Value t154533 = get(t154534, NM(2944), SITE(93519)); if (t154533.none()) { t154533 = Value(0.0); set(t154534, NM(2944), t154533, SITE(93520)); } t154533; });
(void)({ const Value t154535 = self; const Value t154537 = get(t154535, NM(2944), SITE(93521)); const double t154538 = (num(t154537) - num(dt_66710)); set(t154535, NM(2944), Value(t154538), SITE(93522)); t154538; });
bool fast_66723 = ((less(Value(kmh_66721), get(get(Q6_66718, NM(1110), SITE(93523)), NM(2949), SITE(93524)), 1) && !truthy(off3_66714)) && !equal(get(here3_66713, NM(733), SITE(93525)), Value(0.0)));
if (fast_66723) {
(void)({ const Value t154539 = self; const Value t154541 = get(t154539, NM(2946), SITE(93526)); const double t154542 = (num(t154541) - num(dt_66710)); set(t154539, NM(2946), Value(t154542), SITE(93527)); t154542; });
}
Value known5_66724 = ({ const Value t154545 = ({ const Value t154544 = ({ const Value t154543 = special_66715; !truthy(t154543) ? t154543 : Value((kmh_66721 > 25.0)); }); !truthy(t154544) ? t154544 : Value((kmh_66721 < 190.0)); }); !truthy(t154545) ? t154545 : Value(!truthy(off3_66714)); });
if (truthy(known5_66724)) {
(void)({ const Value t154546 = self; const Value t154548 = get(t154546, NM(2945), SITE(93528)); const double t154549 = (num(t154548) - num(dt_66710)); set(t154546, NM(2945), Value(t154549), SITE(93529)); t154549; });
}
Value tear_66725 = ({ const Value t154552 = ({ const Value t154551 = ({ const Value t154550 = get(here3_66713, NM(487), SITE(93530)); !truthy(t154550) ? t154550 : Value(!truthy(off3_66714)); }); !truthy(t154551) ? t154551 : Value(less(get(here3_66713, NM(733), SITE(93531)), Value(0.0), 1)); }); !truthy(t154552) ? t154552 : Value((kmh_66721 > Jmax(75.0, (1.5 * num(get(here3_66713, NM(733), SITE(93532))))))); });
(void)({ const Value t154554 = self; Value t154553 = get(t154554, NM(2950), SITE(93533)); if (t154553.none()) { t154553 = Value((2.0 + (3.0 * num(({ const Value t154555 = self; invoke(t154555, NM(1383), SITE(93535), nullptr, uint32_t(0)); }))))); set(t154554, NM(2950), t154553, SITE(93534)); } t154553; });
if (truthy(tear_66725)) {
(void)({ const Value t154556 = self; const Value t154558 = get(t154556, NM(2950), SITE(93536)); const double t154559 = (num(t154558) - num(dt_66710)); set(t154556, NM(2950), Value(t154559), SITE(93537)); t154559; });
}
Value way4_66726 = ({ const Value t154561 = self; Value t154560 = get(t154561, NM(474), SITE(93538)); if (t154560.none()) { t154560 = ({ const Value t154562[] = {get(get(Q6_66718, NM(1110), SITE(93540)), NM(2075), SITE(93541)), ({ const Value t154563 = self; invoke(t154563, NM(1383), SITE(93542), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154562, uint32_t(2)); }); set(t154561, NM(474), t154560, SITE(93539)); } t154560; });
for (Walk t154564(get(T6_66719, NM(117), SITE(93543))); t154564.next();) { Value o_66729 = t154564.now();
{
if (truthy(({ const Value t154565 = get(o_66729, NM(780), SITE(93544)); truthy(t154565) ? t154565 : get(o_66729, NM(822), SITE(93545)); }))) {
continue;
}
double d_66730 = (num(get(o_66729, NM(103), SITE(93546))) - num(s2_66711)); double rel_66731 = (({ Value t154566 = get(o_66729, NM(296), SITE(93547)); (num(t154566) * num(get(o_66729, NM(370), SITE(93548)))); }) - num(v_66712)); double ttc_66732 = (((rel_66731 * d_66730) < 0.0) ? ((-d_66730) / rel_66731) : 99.0); Value was_66733 = ({ const Value t154567 = get(o_66729, NM(2951), SITE(93549)); !t154567.none() ? t154567 : Value(99.0); });
(void)({ const double t154568 = ttc_66732; set(o_66729, NM(2951), Value(t154568), SITE(93550)); t154568; });
if (truthy(({ const Value t154572 = ({ const Value t154569 = get(T6_66719, NM(393), SITE(93551)); !truthy(t154569) ? t154569 : Value(less(v_66712, Value(3.0), 1)); }); !truthy(t154572) ? t154572 : Value(!truthy(({ const Value t154570 = G.SILENT_1614; ({ const Value t154571[] = {get(o_66729, NM(152), SITE(93552))}; invoke(t154570, NM(84), SITE(93553), t154571, uint32_t(1)); }); }))); }))) {
{
bool first4_66735 = ((({ Value t154573 = get(o_66729, NM(2416), SITE(93554)); equal(t154573, ({ 0.0; undefined; })); }) && (ttc_66732 < 1.7)) && (less(get(o_66729, NM(370), SITE(93555)), Value(0.0), 0) ? (d_66730 > 0.0) : (d_66730 < 0.0)));
if ((first4_66735 || (((less(get(o_66729, NM(370), SITE(93556)), Value(0.0), 1) && (d_66730 < (-4.0))) && (d_66730 > ((-30.0) - (num(v_66712) * 0.5)))) && (({ const double t154576 = (num(({ const Value t154575 = get(o_66729, NM(2416), SITE(93557)); !t154575.none() ? t154575 : Value((0.4 + (2.0 * num(({ const Value t154574 = self; invoke(t154574, NM(1383), SITE(93558), nullptr, uint32_t(0)); }))))); })) - num(dt_66710)); set(o_66729, NM(2416), Value(t154576), SITE(93559)); t154576; }) < 0.0)))) {
{
(void)({ const double t154578 = (9.0 + (22.0 * num(({ const Value t154577 = self; invoke(t154577, NM(1383), SITE(93560), nullptr, uint32_t(0)); })))); set(o_66729, NM(2416), Value(t154578), SITE(93561)); t154578; });
(void)({ const Value t154579 = self; ({ const Value t154580[] = {o_66729, Value(true)}; invoke(t154579, NM(1090), SITE(93562), t154580, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t154581 = off3_66714; truthy(t154581) ? t154581 : Value(less(t_66720, get(self, NM(2335), SITE(93563)), 0)); }))) {
continue;
}

if (truthy(({ const Value t154585 = ({ const Value t154583 = ({ const Value t154582 = tear_66725; !truthy(t154582) ? t154582 : Value(less(get(self, NM(2950), SITE(93564)), Value(0.0), 0)); }); !truthy(t154583) ? t154583 : Value(f10361(element(G.LEAD3_1624, way4_66726), was_66733, ttc_66732)); }); !truthy(t154585) ? t154585 : Value((less(get(o_66729, NM(370), SITE(93565)), Value(0.0), 0) || less(({ const Value t154584 = self; invoke(t154584, NM(1383), SITE(93566), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t154586 = self; ({ const Value t154587[] = {o_66729, ({ const Value t154588 = self; ({ const Value t154589[] = {way4_66726}; invoke(t154588, NM(1437), SITE(93567), t154589, uint32_t(1)); }); }), TX(492)}; invoke(t154586, NM(2943), SITE(93568), t154587, uint32_t(3)); }); }))) {
{
(void)({ const double t154593 = ({ double t154592 = (4.0 + (9.0 * num(({ const Value t154590 = self; invoke(t154590, NM(1383), SITE(93569), nullptr, uint32_t(0)); })))); (t154592 * num(({ const Value t154591[] = {Value((90.0 / kmh_66721)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t154591, uint32_t(3)); }))); }); set(self, NM(2950), Value(t154593), SITE(93570)); t154593; });
(void)({ const Value t154594 = null; set(self, NM(474), t154594, SITE(93571)); t154594; });
(void)({ const Value t154595 = add(t_66720, Value(2.5)); set(self, NM(2335), t154595, SITE(93572)); t154595; });
return undefined;
}
}
}
}
if (((((fast_66723 && less(get(self, NM(2946), SITE(93573)), Value(0.0), 0)) && f10361(element(G.LEAD3_1624, way4_66726), was_66733, ttc_66732)) && less(get(o_66729, NM(370), SITE(93574)), Value(0.0), 0)) && !truthy(get(here3_66713, NM(487), SITE(93575))))) {
{
if (truthy(({ const Value t154596 = self; ({ const Value t154597[] = {o_66729, way4_66726, TX(5424)}; invoke(t154596, NM(2943), SITE(93576), t154597, uint32_t(3)); }); }))) {
{
(void)({ const Value t154600 = ({ const Value t154598 = self; ({ const Value t154599[] = {get(Q6_66718, NM(1110), SITE(93577))}; invoke(t154598, NM(1069), SITE(93578), t154599, uint32_t(1)); }); }); set(self, NM(2946), t154600, SITE(93579)); t154600; });
(void)({ const Value t154601 = null; set(self, NM(474), t154601, SITE(93580)); t154601; });
(void)({ const Value t154602 = add(t_66720, Value(20.0)); set(self, NM(2335), t154602, SITE(93581)); t154602; });
return undefined;
}
}
}
}
if (truthy(({ const Value t154607 = ({ const Value t154605 = ({ const Value t154604 = ({ const Value t154603 = known5_66724; !truthy(t154603) ? t154603 : Value(less(get(o_66729, NM(370), SITE(93582)), Value(0.0), 0)); }); !truthy(t154604) ? t154604 : Value(less(get(self, NM(2945), SITE(93583)), Value(0.0), 0)); }); !truthy(t154605) ? t154605 : Value(f10361(Value(0.7), was_66733, ttc_66732)); }); !truthy(t154607) ? t154607 : Value(less(({ const Value t154606 = self; invoke(t154606, NM(1383), SITE(93584), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t154608 = self; ({ const Value t154609[] = {o_66729, Value((less(({ const Value t154610 = self; invoke(t154610, NM(1383), SITE(93585), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1621 : G.TAP_1618)), TX(11813)}; invoke(t154608, NM(2943), SITE(93586), t154609, uint32_t(3)); }); }))) {
{
if (less(({ const Value t154611 = self; invoke(t154611, NM(1383), SITE(93587), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t154612 = 0.8; set(o_66729, NM(66), Value(t154612), SITE(93588)); t154612; });
}
(void)({ const Value t154615 = ({ const Value t154613 = self; ({ const Value t154614[] = {get(Q6_66718, NM(1901), SITE(93589))}; invoke(t154613, NM(1069), SITE(93590), t154614, uint32_t(1)); }); }); set(self, NM(2945), t154615, SITE(93591)); t154615; });
(void)({ const Value t154616 = add(t_66720, Value(20.0)); set(self, NM(2335), t154616, SITE(93592)); t154616; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// test 52514
Value w10515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67472 = c[0]; Value z0_67473 = c[1]; Value z_67474 = c[2]; Value h4_67475 = c[3]; Value list5_67476 = c[4]; Value gap3_67477 = c[5]; 
double slack_67478 = 99.0; double first4_67479 = 0.0;
Value us_67480 = ({ const Value t156483 = list5_67476; ({ const Value t156484[] = {Value(function(w10516, "", 1, {self}, 2))}; invoke(t156483, NM(208), SITE(95585), t156484, uint32_t(1)); }); }); Value back6_67481 = (({ Value t156491 = ({ Value t156489; t156489 = ({ const Value t156490 = us_67480; if (t156490.none()) goto L156488; get(t156490, NM(101), SITE(95588)); }); L156488: t156489; }); equal(t156491, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t156487 = get(us_67480, NM(101), SITE(95586)); add(t156487, ({ const Value t156485 = self; ({ const Value t156486[] = {o_67472, Value((num(z_67474) - num(z0_67473)))}; invoke(t156485, NM(2743), SITE(95587), t156486, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t156492(list5_67476); t156492.next();) { Value e_67483 = t156492.now();
{
if ((!equal(e_67483, us_67480) && less(get(e_67483, NM(1237), SITE(95589)), back6_67481, 1))) {
continue;
}
bool free4_67484 = (({ double t156493 = (num(z_67474) - num(h4_67475)); (t156493 >= (num(add(get(e_67483, NM(129), SITE(95590)), gap3_67477)) - 0.01)); }) || ({ Value t156494 = add(z_67474, h4_67475); less(t156494, Value(((num(get(e_67483, NM(60), SITE(95591))) - num(gap3_67477)) + 0.01)), 2); })); bool up6_67485 = less(z_67474, Value((num(({ Value t156495 = get(e_67483, NM(60), SITE(95592)); add(t156495, get(e_67483, NM(129), SITE(95593))); })) / 2.0)), 1); double d_67486 = (up6_67485 ? (num(add(add(get(e_67483, NM(129), SITE(95594)), h4_67475), Value(0.05))) - num(z0_67473)) : (num(z0_67473) - ((num(get(e_67483, NM(60), SITE(95595))) - num(h4_67475)) - 0.05)));
if ((free4_67484 && (d_67486 <= 0.0))) {
continue;
}
if (free4_67484) {
{
double s2_67488 = ({ double t156500 = ({ Value t156498 = get(e_67483, NM(1237), SITE(95596)); (num(t156498) - num(({ const Value t156496 = self; ({ const Value t156497[] = {o_67472, Value(d_67486), Value((num(z_67474) - num(z0_67473)))}; invoke(t156496, NM(3015), SITE(95597), t156497, uint32_t(3)); }); }))); }); (t156500 - num(({ const Value t156499[] = {o_67472}; call(G.tailOf_1690, undefined, t156499, uint32_t(1)); }))); });
if ((s2_67488 >= 0.0)) {
{
if ((s2_67488 < slack_67478)) {
(void)(slack_67478 = s2_67488);
}
continue;
}
}
}
}
if (equal(e_67483, us_67480)) {
return null;
}
double into2_67487 = (less(z_67474, z0_67473, 1) ? (((num(get(e_67483, NM(60), SITE(95598))) - num(h4_67475)) - 0.1) - num(z0_67473)) : (((num(z0_67473) - num(get(e_67483, NM(129), SITE(95599)))) - num(h4_67475)) - 0.1));
if ((into2_67487 <= 0.0)) {
return null;
}
(void)(first4_67479 = ({ double t156504 = first4_67479; Jmax(t156504, (({ Value t156503 = add(get(e_67483, NM(1238), SITE(95600)), Value(0.05)); (num(t156503) - num(({ const Value t156501 = self; ({ const Value t156502[] = {o_67472, Value(into2_67487), Value((num(z_67474) - num(z0_67473)))}; invoke(t156501, NM(3015), SITE(95601), t156502, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t156505 = first4_67479; set(self, NM(177), Value(t156505), SITE(95602)); t156505; });
return (((slack_67478 < 0.0) || ({ double t156506 = first4_67479; (t156506 > slack_67478); })) ? null : Value(slack_67478));
}
// own 52699
Value w10541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t156765 = get(get(self, NM(790), SITE(95815)), NM(702), SITE(95816)); truthy(t156765) ? t156765 : Value(0.0); }), Value(0.0), 1));
}
// function 56150
Value w10782(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0]; const Value u_69015 = c.fn->held_()[1];   
return add(add(o_69008, u_69015), Value(0.2));
}
// function 57708
Value w10996(const Call& c) { (void)c;   const Value q2_69639 = c.fn->held_()[0]; const Value k_69634 = c.fn->held_()[1];  Value v_69641 = c[0]; Value i_69642 = c[1]; 
return Value(Jround(num(add(v_69641, Value(((num(element(q2_69639, i_69642)) - num(v_69641)) * num(k_69634)))))));
}
// P6 59581
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69760 = c[0]; 
return (G.DOM4_1923 ? ({ const Value t162473[] = {s2_69760}; construct(global(NM(274), SITE(101135)), t162473, uint32_t(1)); }) : s2_69760);
}
// P7 60369
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value t_69845 = c[0]; 
return (truthy(({ const Value t162613 = t_69845; !truthy(t162613) ? t162613 : Value(G.DOM5_1946); })) ? ({ const Value t162612[] = {t_69845}; construct(global(NM(274), SITE(101194)), t162612, uint32_t(1)); }) : t_69845);
}
// function 62900
Value w11256(const Call& c) { (void)c;     Value q2_70744 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70744, 0.0))), TX(523)));
}
// function 63106
Value w11282(const Call& c) { (void)c;   const double gone2_70875 = num(c.fn->held_()[0]);  Value e_70876 = c[0]; 
return Value(less(get(e_70876, NM(81), SITE(103484)), Value((gone2_70875 - 0.4)), 1));
}
// function 63601
static Sleeper g11310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70970 = c.fn->held_()[0]; const Value c2_70986 = c.fn->held_()[1]; const Value v_70976 = c.fn->held_()[2];  
(void)({ const double t165968 = (truthy(({ const Value t165966 = S44_70970; ({ const Value t165967[] = {Value(0.6)}; invoke(t165966, NM(124), SITE(103716), t165967, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_70986, NM(990), Value(t165968), SITE(103717)); t165968; });
(void)(co_await Each{({ const Value t165969 = S44_70970; ({ const Value t165970[] = {({ const Value t165971 = S44_70970; ({ const Value t165972[] = {Value(2.0), Value(5.0)}; invoke(t165971, NM(126), SITE(103718), t165972, uint32_t(2)); }); })}; invoke(t165969, NM(1069), SITE(103719), t165970, uint32_t(1)); }); })});
(void)({ const double t165973 = 0.0; set(c2_70986, NM(990), Value(t165973), SITE(103720)); t165973; });
if (truthy(({ const Value t165974 = S44_70970; ({ const Value t165975[] = {Value(0.5)}; invoke(t165974, NM(124), SITE(103721), t165975, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t165976 = c2_70986; ({ const Value t165977[] = {({ Value t165980 = get(c2_70986, NM(7), SITE(103722)); add(t165980, ({ const Value t165978 = S44_70970; ({ const Value t165979[] = {Value((-0.8)), Value(0.8)}; invoke(t165978, NM(126), SITE(103723), t165979, uint32_t(2)); }); })); }), get(c2_70986, NM(493), SITE(103724)), made(SHAPE(270), {Value((num(v_70976) * 0.6))})}; invoke(t165976, NM(1127), SITE(103725), t165977, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63637
static Sleeper g11314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_70989 = c.fn->held_()[0]; const Value o_70990 = c.fn->held_()[1]; Value S44_70991 = c[0]; 
Value s2_70992 = ({ const Value t165988 = S44_70991; ({ const Value t165989[] = {Value((-1.0)), Value(1.0)}; invoke(t165988, NM(1128), SITE(103732), t165989, uint32_t(2)); }); }); Value X_70993 = ({ const Value t165990 = Value(function(w11315, "", 1, {S44_70991}, 2)); ({ const Value t165991[] = {Value(({ Value t166001 = ({ const Value t165995 = ({ Value t165993; t165993 = ({ const Value t165994 = get(get(S44_70991, NM(1136), SITE(103733)), NM(214), SITE(103734)); if (t165994.none()) goto L165992; element(t165994, 0.0); }); L165992: t165993; }); !t165995.none() ? t165995 : Value((-12.0)); }); Jmax(num(t166001), ({ Value t166000 = ({ const Value t165999 = ({ Value t165997; t165997 = ({ const Value t165998 = get(get(S44_70991, NM(1136), SITE(103735)), NM(214), SITE(103736)); if (t165998.none()) goto L165996; element(t165998, 1.0); }); L165996: t165997; }); !t165999.none() ? t165999 : Value(12.0); }); Jmin(num(t166000), num(get(S44_70991, NM(7), SITE(103737)))); })); }))}; call(t165990, undefined, t165991, uint32_t(1)); }); }); Value y_70994 = ({ const Value t166007 = ({ Value t166003; t166003 = ({ const Value t166004 = get(S44_70991, NM(1136), SITE(103738)); const Value t166005 = get(t166004, NM(565), SITE(103739)); if (t166005.none()) goto L166002; ({ const Value t166006[] = {X_70993}; call(t166005, t166004, t166006, uint32_t(1)); }); }); L166002: t166003; }); !t166007.none() ? t166007 : Value(5.45); }); Value b_70995 = ({ const Value t166008 = S44_70991; ({ const Value t166009[] = {kind3_70989, null, made(SHAPE(1765), {Value((num(X_70993) - (num(s2_70992) * 15.0))), Value(14.25), add(y_70994, ({ const Value t166010 = S44_70991; ({ const Value t166011[] = {Value(2.5), Value(6.0)}; invoke(t166010, NM(126), SITE(103740), t166011, uint32_t(2)); }); })), s2_70992, ({ const Value t166012 = get(o_70990, NM(152), SITE(103741)); truthy(t166012) ? t166012 : Value(1.0); }), Value(0.02)})}; invoke(t166008, NM(1130), SITE(103742), t166009, uint32_t(3)); }); });
(void)({ const bool t166013 = true; set(S44_70991, NM(62), Value(t166013), SITE(103743)); t166013; });
(void)(co_await Each{({ const Value t166014 = b_70995; ({ const Value t166015[] = {X_70993, y_70994, made(SHAPE(342), {Value(true)})}; invoke(t166014, NM(1146), SITE(103744), t166015, uint32_t(3)); }); })});
Value T6_70996 = ({ const Value t166016 = S44_70991; ({ const Value t166017[] = {Value(18.0), Value(55.0)}; invoke(t166016, NM(126), SITE(103745), t166017, uint32_t(2)); }); });
{ double t_70998 = 0.0;
for (; less(Value(t_70998), T6_70996, 0); (void)(t_70998 = (t_70998 + 4.0))) {
{
if ((t_70998 > 13.0)) {
(void)({ const bool t166019 = false; set(S44_70991, NM(62), Value(t166019), SITE(103746)); t166019; });
}
if (truthy(({ const Value t166022 = ({ const Value t166020 = S44_70991; ({ const Value t166021[] = {Value(0.35)}; invoke(t166020, NM(124), SITE(103747), t166021, uint32_t(1)); }); }); !truthy(t166022) ? t166022 : get(o_70990, NM(1113), SITE(103748)); }))) {
(void)({ const Value t166023 = S44_70991; ({ const Value t166024[] = {({ const Value t166025 = S44_70991; ({ const Value t166026[] = {get(o_70990, NM(1113), SITE(103749))}; invoke(t166025, NM(1128), SITE(103750), t166026, uint32_t(1)); }); }), ({ const Value t166027 = get(o_70990, NM(1114), SITE(103751)); truthy(t166027) ? t166027 : Value((-16.0)); }), b_70995}; invoke(t166023, NM(1113), SITE(103752), t166024, uint32_t(3)); }); });
}
if (truthy(({ const Value t166028 = S44_70991; ({ const Value t166029[] = {Value(0.3)}; invoke(t166028, NM(124), SITE(103753), t166029, uint32_t(1)); }); }))) {
(void)({ const double t166030 = (-num(get(b_70995, NM(370), SITE(103754)))); set(b_70995, NM(370), Value(t166030), SITE(103755)); t166030; });
}
(void)({ const double t166033 = (truthy(({ const Value t166031 = S44_70991; ({ const Value t166032[] = {Value(0.3)}; invoke(t166031, NM(124), SITE(103756), t166032, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_70995, NM(990), Value(t166033), SITE(103757)); t166033; });
(void)(co_await Each{({ const Value t166034 = S44_70991; ({ const Value t166035[] = {({ const Value t166036 = S44_70991; ({ const Value t166037[] = {Value(2.0), Value(5.0)}; invoke(t166036, NM(126), SITE(103758), t166037, uint32_t(2)); }); })}; invoke(t166034, NM(1069), SITE(103759), t166035, uint32_t(1)); }); })});
if (truthy(({ const Value t166038 = get(get(S44_70991, NM(219), SITE(103760)), NM(1012), SITE(103761)); truthy(t166038) ? t166038 : Value(less(get(get(S44_70991, NM(219), SITE(103762)), NM(1153), SITE(103763)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t166039 = S44_70991; ({ const Value t166040[] = {Value(0.06)}; invoke(t166039, NM(124), SITE(103764), t166040, uint32_t(1)); }); }))) {
(void)({ const Value t166041 = S44_70991; ({ const Value t166042[] = {TX(1449), get(b_70995, NM(7), SITE(103765)), Value(14.0), Value(60.0), made(SHAPE(286), {Value(0.08)})}; invoke(t166041, NM(1140), SITE(103766), t166042, uint32_t(5)); }); });
}
}
} }
(void)({ const double t166043 = 0.0; set(b_70995, NM(990), Value(t166043), SITE(103767)); t166043; });
(void)(co_await Each{({ const Value t166044 = b_70995; ({ const Value t166045[] = {({ Value t166048 = get(b_70995, NM(7), SITE(103768)); add(t166048, Value((num(({ const Value t166046 = S44_70991; ({ const Value t166047[] = {Value((-1.0)), Value(1.0)}; invoke(t166046, NM(1128), SITE(103769), t166047, uint32_t(2)); }); })) * 17.0))); }), add(y_70994, ({ const Value t166049 = S44_70991; ({ const Value t166050[] = {Value(3.0), Value(7.0)}; invoke(t166049, NM(126), SITE(103770), t166050, uint32_t(2)); }); })), made(SHAPE(343), {Value(false)})}; invoke(t166044, NM(1146), SITE(103771), t166045, uint32_t(3)); }); })});
(void)({ const bool t166051 = true; set(b_70995, NM(1135), Value(t166051), SITE(103772)); t166051; });
co_return undefined;
}
Value w11314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 66317
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71101 = c[0]; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(104147)), get(G.Z_2151, NM(621), SITE(104148))});
}
// function 66935
Value w11360(const Call& c) { (void)c;   const Value S44_71106 = c.fn->held_()[0]; const Value who3_71107 = c.fn->held_()[1]; const Value from4_71109 = c.fn->held_()[2]; const Value gap3_71110 = c.fn->held_()[3];  Value __71111 = c[0]; Value i_71112 = c[1]; 
Value a2_71113 = ({ const Value t166584 = S44_71106; ({ const Value t166585[] = {(truthy(({ const Value t166588 = global(NM(122), SITE(104169)); ({ const Value t166589[] = {who3_71107}; invoke(t166588, NM(785), SITE(104170), t166589, uint32_t(1)); }); })) ? ({ const Value t166586 = S44_71106; ({ const Value t166587[] = {who3_71107}; invoke(t166586, NM(1128), SITE(104168), t166587, uint32_t(1)); }); }) : who3_71107), from4_71109}; invoke(t166584, NM(1129), SITE(104171), t166585, uint32_t(2)); }); });
(void)({ const Value t166590 = ({ 0.0; undefined; }); set(a2_71113, NM(84), t166590, SITE(104172)); t166590; });
(void)({ const Value t166591 = a2_71113; const Value t166593 = get(t166591, NM(7), SITE(104173)); const double t166594 = (num(t166593) - ((num(get(a2_71113, NM(370), SITE(104174))) * num(i_71112)) * num(gap3_71110))); set(t166591, NM(7), Value(t166594), SITE(104175)); t166594; });
return a2_71113;
}
// function 68301
static Sleeper g11410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71263 = c[0]; 
Value a2_71264 = ({ const Value t167747 = S44_71263; ({ const Value t167748[] = {TX(1131), TX(13)}; invoke(t167747, NM(1129), SITE(104992), t167748, uint32_t(2)); }); }); Value b_71265 = ({ const Value t167749 = S44_71263; ({ const Value t167750[] = {TX(1131), TX(9)}; invoke(t167749, NM(1129), SITE(104993), t167750, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167751 = S44_71263; ({ const Value t167752[] = {({ const Value t167753 = a2_71264; ({ const Value t167754[] = {Value((num(get(S44_71263, NM(7), SITE(104994))) - 0.5)), get(S44_71263, NM(493), SITE(104995)), made(SHAPE(334), {Value(function(w11411, "stop", 0, {}, 2))})}; invoke(t167753, NM(1127), SITE(104996), t167754, uint32_t(3)); }); }), ({ const Value t167755 = b_71265; ({ const Value t167756[] = {add(get(S44_71263, NM(7), SITE(104997)), Value(0.5)), get(S44_71263, NM(493), SITE(104998))}; invoke(t167755, NM(1127), SITE(104999), t167756, uint32_t(2)); }); })}; invoke(t167751, NM(292), SITE(105000), t167752, uint32_t(2)); }); })});
Value j_71266 = get(get(S44_71263, NM(219), SITE(105001)), NM(104), SITE(105002));
(void)(co_await Each{({ const Value t167757 = S44_71263; ({ const Value t167758[] = {({ const Value t167759 = a2_71264; ({ const Value t167760[] = {(equal(j_71266, TX(509)) ? TX(1480) : ({ const Value t167761 = S44_71263; ({ const Value t167762[] = {TX(1564), TX(1569), TX(1413)}; invoke(t167761, NM(1128), SITE(105003), t167762, uint32_t(3)); }); })), Value(2.0)}; invoke(t167759, NM(1131), SITE(105004), t167760, uint32_t(2)); }); }), ({ const Value t167763 = b_71265; ({ const Value t167764[] = {(equal(j_71266, TX(509)) ? TX(1480) : TX(1564)), Value(2.0)}; invoke(t167763, NM(1131), SITE(105005), t167764, uint32_t(2)); }); })}; invoke(t167757, NM(292), SITE(105006), t167758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167765[] = {S44_71263, a2_71264, b_71265, ({ const Value t167766 = S44_71263; ({ const Value t167767[] = {Value(10.0), Value(26.0)}; invoke(t167766, NM(126), SITE(105007), t167767, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t167765, uint32_t(4)); })});
(void)(co_await Each{({ const Value t167768 = S44_71263; ({ const Value t167769[] = {({ const Value t167770 = a2_71264; ({ const Value t167771[] = {TX(1413), Value(1.4)}; invoke(t167770, NM(1131), SITE(105008), t167771, uint32_t(2)); }); }), ({ const Value t167772 = b_71265; ({ const Value t167773[] = {TX(1413), Value(1.4)}; invoke(t167772, NM(1131), SITE(105009), t167773, uint32_t(2)); }); })}; invoke(t167768, NM(292), SITE(105010), t167769, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167774 = S44_71263; ({ const Value t167775[] = {({ const Value t167776 = a2_71264; ({ const Value t167777[] = {Value(1.0)}; invoke(t167776, NM(143), SITE(105011), t167777, uint32_t(1)); }); }), ({ const Value t167778 = b_71265; ({ const Value t167779[] = {Value((-1.0))}; invoke(t167778, NM(143), SITE(105012), t167779, uint32_t(1)); }); })}; invoke(t167774, NM(292), SITE(105013), t167775, uint32_t(2)); }); })});
co_return undefined;
}
Value w11410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68505
static Sleeper g11437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71335 = c[0]; 
Value a2_71336 = ({ const Value t168170 = S44_71335; ({ const Value t168171[] = {TX(1131)}; invoke(t168170, NM(1129), SITE(105298), t168171, uint32_t(1)); }); }); Value b_71337 = ({ const Value t168172 = S44_71335; ({ const Value t168173[] = {TX(1131)}; invoke(t168172, NM(1129), SITE(105299), t168173, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168174 = S44_71335; ({ const Value t168175[] = {({ const Value t168176 = a2_71336; ({ const Value t168177[] = {Value((num(get(S44_71335, NM(7), SITE(105300))) - 0.5)), get(S44_71335, NM(493), SITE(105301))}; invoke(t168176, NM(1127), SITE(105302), t168177, uint32_t(2)); }); }), ({ const Value t168178 = b_71337; ({ const Value t168179[] = {add(get(S44_71335, NM(7), SITE(105303)), Value(0.5)), get(S44_71335, NM(493), SITE(105304))}; invoke(t168178, NM(1127), SITE(105305), t168179, uint32_t(2)); }); })}; invoke(t168174, NM(292), SITE(105306), t168175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168180 = S44_71335; ({ const Value t168181[] = {({ const Value t168182 = a2_71336; ({ const Value t168183[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168182, NM(1131), SITE(105307), t168183, uint32_t(3)); }); }), ({ const Value t168184 = b_71337; ({ const Value t168185[] = {TX(1237), Value(2.0)}; invoke(t168184, NM(1131), SITE(105308), t168185, uint32_t(2)); }); })}; invoke(t168180, NM(292), SITE(105309), t168181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168186[] = {S44_71335, a2_71336, b_71337, ({ const Value t168187 = S44_71335; ({ const Value t168188[] = {Value(14.0), Value(30.0)}; invoke(t168187, NM(126), SITE(105310), t168188, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t168186, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168189 = S44_71335; ({ const Value t168190[] = {({ const Value t168191 = a2_71336; ({ const Value t168192[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168191, NM(143), SITE(105311), t168192, uint32_t(2)); }); }), ({ const Value t168193 = b_71337; ({ const Value t168194[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168193, NM(143), SITE(105312), t168194, uint32_t(2)); }); })}; invoke(t168189, NM(292), SITE(105313), t168190, uint32_t(2)); }); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bowl 70670
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72123 = c[0]; Value a2_72124 = c[1]; Value x_72125 = c[2]; Value y_72126 = c[3]; Value m3_72127 = c[4]; Value t_72128 = c[5]; Value line10_72129 = c[6]; 
Value P15_72130 = ({ const Value t170615[] = {K2_72123, a2_72124, x_72125, y_72126, m3_72127, line10_72129}; call(G.pen2_2212, undefined, t170615, uint32_t(6)); });
(void)({ const Value t170616 = P15_72130; ({ const Value t170617[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t170618[] = {({ const Value t170619 = get(a2_72124, NM(512), SITE(107348)); truthy(t170619) ? t170619 : TX(11988); })}; call(t_72128, undefined, t170618, uint32_t(1)); })}; invoke(t170616, NM(581), SITE(107349), t170617, uint32_t(2)); }); });
return undefined;
}
// cone 70748
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72279 = c[0]; Value a2_72280 = c[1]; Value x_72281 = c[2]; Value y_72282 = c[3]; Value m3_72283 = c[4]; Value t_72284 = c[5]; Value line10_72285 = c[6]; 
return ({ const Value t170762 = ({ const Value t170761[] = {K2_72279, a2_72280, x_72281, y_72282, m3_72283, line10_72285}; call(G.pen2_2212, undefined, t170761, uint32_t(6)); }); ({ const Value t170763[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t170764[] = {TX(11998)}; call(t_72284, undefined, t170764, uint32_t(1)); })}; invoke(t170762, NM(581), SITE(107405), t170763, uint32_t(2)); }); });
}
// h4 72190
Value f11747(double e2_72733, double j_72734, Value w_72721, Value p_72720) { Globals& G = *now_; if (missing(j_72734)) j_72734 = 0.0; 
return ({ const Value t171928[] = {get(w_72721, NM(492), SITE(108234)), Value((1950.0 + e2_72733)), get(p_72720, NM(126), SITE(108235)), Value(j_72734)}; call(G.hash_268, undefined, t171928, uint32_t(4)); });
}
// bench 72574
Value w11787(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2437;
}
// deck 73272
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73405 = c[0]; Value ph_73406 = c[1]; Value r4_73407 = c[2]; Value p_73408 = c[3]; 
Value a2_73409 = ({ const Value t172921[] = {Value((-0.5)), Value(0.5)}; call(r4_73407, undefined, t172921, uint32_t(2)); }); double ca_73410 = std::cos(num(a2_73409)); double sa_73411 = std::sin(num(a2_73409)); Value s0_73412 = ({ const Value t172922[] = {s2_73405, Value(7.0)}; call(G.hash_268, undefined, t172922, uint32_t(2)); }); Value s1_73413 = ({ const Value t172923[] = {s2_73405, Value(8.0)}; call(G.hash_268, undefined, t172923, uint32_t(2)); }); Value torn_73414 = ({ const Value t172924[] = {Value(0.6), Value(1.25)}; call(r4_73407, undefined, t172924, uint32_t(2)); }); Value gap3_73415 = ({ const Value t172925 = get(p_73408, NM(359), SITE(108527)); !t172925.none() ? t172925 : Value(0.12); });
return Value(function(w11898, "", 3, {Value(ca_73410), Value(sa_73411), s0_73412, s1_73413, ph_73406, torn_73414, p_73408, gap3_73415}, 2));
}
// bell2 73722
Value w11911(const Call& c) { (void)c;     Value x_73501 = c[0]; const Value t173058 = listOf(c[1]); Value m3_73502 = element(t173058, 0.0); Value w_73503 = element(t173058, 1.0); 
return Value(std::exp((-Jpow(((num(x_73501) - num(m3_73502)) / num(w_73503)), 2.0))));
}
// function 75332
Value w11990(const Call& c) { (void)c;     Value q2_73914 = c[0]; 
return Value((equal(get(q2_73914, NM(152), SITE(110137)), Value(0.0)) && !truthy(get(q2_73914, NM(452), SITE(110138)))));
}
// constructor 76604
Value w12098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74469 = c[0]; 
(void)({ const Value t176333 = world_74469; set(self, NM(4), t176333, SITE(111457)); t176333; });
(void)({ const Value t176334 = null; set(self, NM(502), t176334, SITE(111458)); t176334; });
(void)({ const double t176335 = 0.0; set(self, NM(1300), Value(t176335), SITE(111459)); t176335; });
(void)({ const double t176336 = 0.0; set(self, NM(1796), Value(t176336), SITE(111460)); t176336; });
(void)({ const double t176337 = 0.0; set(self, NM(3223), Value(t176337), SITE(111461)); t176337; });
(void)({ const double t176338 = 0.0; set(self, NM(781), Value(t176338), SITE(111462)); t176338; });
(void)({ const double t176339 = 1.0; set(self, NM(802), Value(t176339), SITE(111463)); t176339; });
(void)({ const Value t176341 = ({ const Value t176340[] = {self}; construct(G.Wild_2385, t176340, uint32_t(1)); }); set(self, NM(110), t176341, SITE(111464)); t176341; });
(void)({ const Value t176342 = G.soft3_7564; set(self, NM(211), t176342, SITE(111465)); t176342; });
return self;
}
// function 77923
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75522 = c[0]; 
{ double n3_75523 = 0.0;
for (; (n3_75523 < 6.0); (n3_75523 = (n3_75523 + 1.0))) {
(void)({ const Value t178196 = p2_75522; ({ const Value t178197[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178198 = n3_75523; (t178198 * G.TAU29_2397); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178199 = n3_75523; (t178199 * G.TAU29_2397); }) / 6.0)) * 0.04))})}), TX(4068), Value(0.008)}; invoke(t178196, NM(117), SITE(113002), t178197, uint32_t(3)); }); });
} }
return undefined;
}
// function 78155
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75617 = c[0]; 
{ double n3_75618 = 0.0;
for (; (n3_75618 < 4.0); (n3_75618 = (n3_75618 + 1.0))) {
(void)({ const Value t178578 = p2_75617; ({ const Value t178579[] = {Value(0.0), Value(0.0), Value(function(w12229, "", 1, {}, 2)), Value((({ double t178580 = n3_75618; (t178580 * G.TAU29_2397); }) / 4.0))}; invoke(t178578, NM(664), SITE(113205), t178579, uint32_t(4)); }); });
} }
return undefined;
}
// head3 78263
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value p_75680 = c[0]; Value s2_75681 = c[1]; Value f3_75682 = c[2]; Value d_75683 = c[3]; Value w_75684 = c[4]; 
(void)({ const Value t178754 = p_75680; ({ const Value t178755[] = {TX(12208), f3_75682}; invoke(t178754, NM(550), SITE(113301), t178755, uint32_t(2)); }); });
(void)({ const Value t178756 = p_75680; ({ const Value t178757[] = {TX(12209), w_75684, Value(0.0)}; invoke(t178756, NM(550), SITE(113302), t178757, uint32_t(3)); }); });
(void)({ const Value t178758 = p_75680; ({ const Value t178759[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2411, Value(0.0)}; invoke(t178758, NM(549), SITE(113303), t178759, uint32_t(6)); }); });
(void)({ const Value t178760 = p_75680; ({ const Value t178761[] = {(truthy(({ const bool t178762 = equal(get(s2_75681, NM(1869), SITE(113304)), TX(501)); t178762 ? Value(t178762) : get(s2_75681, NM(144), SITE(113305)); })) ? TX(12210) : TX(12211)), d_75683}; invoke(t178760, NM(550), SITE(113306), t178761, uint32_t(2)); }); });
if (truthy(({ const Value t178763 = get(s2_75681, NM(287), SITE(113307)); truthy(t178763) ? t178763 : get(s2_75681, NM(1869), SITE(113308)); }))) {
(void)({ const Value t178764 = p_75680; ({ const Value t178765[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2411, Value(0.0)}; invoke(t178764, NM(171), SITE(113309), t178765, uint32_t(5)); }); });
} else {
(void)({ const Value t178766 = p_75680; ({ const Value t178767[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2411, Value(0.009)}; invoke(t178766, NM(117), SITE(113310), t178767, uint32_t(3)); }); });
}
if (truthy(get(s2_75681, NM(3237), SITE(113311)))) {
(void)({ const Value t178768 = p_75680; ({ const Value t178769[] = {TX(12212), TX(12213), Value(0.0)}; invoke(t178768, NM(550), SITE(113312), t178769, uint32_t(3)); }); });
}
if (truthy(get(s2_75681, NM(2191), SITE(113313)))) {
(void)({ const Value t178770 = p_75680; ({ const Value t178771[] = {Value(0.17), Value((-0.045)), Value(function(w12248, "", 1, {}, 2)), Value(1.3)}; invoke(t178770, NM(664), SITE(113314), t178771, uint32_t(4)); }); });
}
if (truthy(get(s2_75681, NM(1959), SITE(113315)))) {
(void)({ const Value t178772 = p_75680; ({ const Value t178773[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_75683, Value(0.012)}; invoke(t178772, NM(117), SITE(113316), t178773, uint32_t(3)); }); });
}
return undefined;
}
// plant2 78282
Value w12250(const Call& c) { (void)c;     Value p_75689 = c[0]; Value t178788 = c[1]; if (t178788.undef()) t178788 = Value(object()); Value s2_75690 = t178788; 
Value g_75691 = ({ const Value t178789 = get(s2_75690, NM(2480), SITE(113325)); !t178789.none() ? t178789 : Value(0.5); }); double n3_75692 = (4.0 + Jround((6.0 * num(g_75691))));
(void)({ const Value t178790 = p_75689; ({ const Value t178791[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178790, NM(239), SITE(113326), t178791, uint32_t(3)); }); });
(void)({ const Value t178792 = p_75689; ({ const Value t178793[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12221)}; invoke(t178792, NM(124), SITE(113327), t178793, uint32_t(2)); }); });
{ double i_75693 = 0.0;
for (; (i_75693 < n3_75692); (i_75693 = (i_75693 + 1.0))) {
{
double a2_75694 = (((i_75693 / (n3_75692 - 1.0)) - 0.5) * 2.1); double L5_75695 = ({ double t178795 = ((0.35 + (0.55 * num(g_75691))) * (1.0 - (0.25 * std::fabs(a2_75694)))); (t178795 + (0.05 * Jmod(i_75693, 3.0))); }); double sw_75696 = (std::sin(({ double t178797 = (num(({ const Value t178796 = get(s2_75690, NM(174), SITE(113328)); truthy(t178796) ? t178796 : Value(0.0); })) * 0.9); (t178797 + i_75693); })) * 0.01); double x_75697 = ((std::sin(a2_75694) * L5_75695) + sw_75696); double y_75698 = (0.25 + (std::cos(a2_75694) * L5_75695));
(void)({ const Value t178798 = p_75689; ({ const Value t178799[] = {glue({TX(12222), ({ const Value t178800 = Value((x_75697 * 0.35)); ({ const Value t178801[] = {Value(3.0)}; invoke(t178800, NM(437), SITE(113329), t178801, uint32_t(1)); }); }), TX(67), ({ const Value t178802 = Value((y_75698 * 0.9)); ({ const Value t178803[] = {Value(3.0)}; invoke(t178802, NM(437), SITE(113330), t178803, uint32_t(1)); }); }), TX(67), ({ const Value t178804 = Value(x_75697); ({ const Value t178805[] = {Value(3.0)}; invoke(t178804, NM(437), SITE(113331), t178805, uint32_t(1)); }); }), TX(67), ({ const Value t178806 = Value(y_75698); ({ const Value t178807[] = {Value(3.0)}; invoke(t178806, NM(437), SITE(113332), t178807, uint32_t(1)); }); }), TX(393), ({ const Value t178808 = Value((x_75697 * 0.7)); ({ const Value t178809[] = {Value(3.0)}; invoke(t178808, NM(437), SITE(113333), t178809, uint32_t(1)); }); }), TX(67), ({ const Value t178810 = Value((y_75698 * 0.62)); ({ const Value t178811[] = {Value(3.0)}; invoke(t178810, NM(437), SITE(113334), t178811, uint32_t(1)); }); }), TX(12223)}), (truthy(double(i32(i_75693) & i32(1.0))) ? TX(12224) : TX(12225)), TX(12226), Value(0.006)}; invoke(t178798, NM(550), SITE(113335), t178799, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78553
Value w12292(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75784 = c.fn->held_()[0]; const Value j_75786 = c.fn->held_()[1]; const Value o_75787 = c.fn->held_()[2];  Value p2_75788 = c[0]; 
(void)({ const Value t179002 = p2_75788; ({ const Value t179003[] = {Value((num(get(G22_75784, NM(394), SITE(113434))) - 0.2)), add(Value((0.38 - num(get(G22_75784, NM(61), SITE(113435))))), j_75786), Value(function(w12293, "", 1, {o_75787}, 2))}; invoke(t179002, NM(664), SITE(113436), t179003, uint32_t(3)); }); });
(void)({ const Value t179004 = p2_75788; ({ const Value t179005[] = {listed({listed({add(get(G22_75784, NM(394), SITE(113437)), Value(0.02)), Value((1.18 - num(get(G22_75784, NM(61), SITE(113438)))))}), listed({Value((num(get(G22_75784, NM(394), SITE(113439))) - 0.5)), Value((1.52 - num(get(G22_75784, NM(61), SITE(113440)))))})}), G.INK5_2470, Value(0.05)}; invoke(t179004, NM(117), SITE(113441), t179005, uint32_t(3)); }); });
(void)({ const Value t179006 = p2_75788; ({ const Value t179007[] = {listed({listed({add(get(G22_75784, NM(394), SITE(113442)), Value(0.02)), Value((1.18 - num(get(G22_75784, NM(61), SITE(113443)))))}), listed({Value((num(get(G22_75784, NM(394), SITE(113444))) - 0.5)), Value((1.52 - num(get(G22_75784, NM(61), SITE(113445)))))})}), ({ const Value t179008 = get(o_75787, NM(1223), SITE(113446)); truthy(t179008) ? t179008 : TX(4544); }), Value(0.034)}; invoke(t179006, NM(117), SITE(113447), t179007, uint32_t(3)); }); });
return undefined;
}
// key 78567
Value w12296(const Call& c) { (void)c;     Value s2_75795 = c[0]; 
return ({ const Value t179011 = listed({TX(3653), Value(Jround(num(get(s2_75795, NM(488), SITE(113453)))))}); invoke(t179011, NM(17), SITE(113454), nullptr, uint32_t(0)); });
}
// step 79473
Value w12369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76107 = c[0]; Value T6_76108 = c[1]; Value o_76109 = c[2]; 
(void)({ const Value t179549 = self; ({ const Value t179550[] = {K2_76107, T6_76108, o_76109}; invoke(t179549, NM(3242), SITE(113710), t179550, uint32_t(3)); }); });
(void)({ const Value t179551 = self; ({ const Value t179552[] = {K2_76107, T6_76108, o_76109}; invoke(t179551, NM(66), SITE(113711), t179552, uint32_t(3)); }); });
return undefined;
}
// function 79674
Value w12394(const Call& c) { (void)c;     Value p_76322 = c[0]; Value q3_76323 = c[1]; 
return (({ double t179996 = ({ Value t179994 = get(q3_76323, NM(129), SITE(114104)); (num(t179994) - num(get(q3_76323, NM(60), SITE(114105)))); }); (t179996 > ({ Value t179995 = get(p_76322, NM(129), SITE(114106)); (num(t179995) - num(get(p_76322, NM(60), SITE(114107)))); })); }) ? q3_76323 : p_76322);
}
// step 80748
Value w12428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76449 = c[0]; Value s2_76450 = c[1]; Value time_76451 = c[2]; 
double dt_76452 = (num(time_76451) - num(get(self, NM(174), SITE(114138))));
if ((((dt_76452 < 0.0) || (dt_76452 > 2.0)) || (std::fabs((num(s2_76450) - num(get(self, NM(103), SITE(114139))))) > 200.0))) {
(void)({ const Value t180195 = bore2_76449; set(self, NM(60), t180195, SITE(114140)); t180195; });
}
(void)({ const Value t180196 = time_76451; set(self, NM(174), t180196, SITE(114141)); t180196; });
(void)({ const Value t180197 = s2_76450; set(self, NM(103), t180197, SITE(114142)); t180197; });
(void)({ const Value t180198 = self; const Value t180200 = get(t180198, NM(60), SITE(114143)); const Value t180201 = add(t180200, Value(({ double t180202 = (num(bore2_76449) - num(get(self, NM(60), SITE(114144)))); (t180202 * (1.0 - std::exp(((-dt_76452) / (less(bore2_76449, get(self, NM(60), SITE(114145)), 0) ? 0.26 : 0.3))))); }))); set(t180198, NM(60), t180201, SITE(114146)); t180201; });
return Value((num(get(self, NM(60), SITE(114147))) - num(bore2_76449)));
}
// area 89606
Value w12821(const Call& c) { (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value ink2_78520 = c.fn->held_()[3]; const Value x_78517 = c.fn->held_()[4]; const Value m3_78519 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value l_78527 = c[0]; Value f3_78528 = c[1]; Value t185006 = c[2]; if (t185006.undef()) t185006 = Value(true); Value s2_78529 = t185006; 
(void)({ const Value t185007 = c2_78522; invoke(t185007, NM(119), SITE(117141), nullptr, uint32_t(0)); });
{ double i_78530 = 0.0;
for (; ({ double t185009 = i_78530; less(Value(t185009), lengthOf(l_78527, SITE(117142)), 0); }); (i_78530 = (i_78530 + 1.0))) {
(void)({ const Value t185010 = c2_78522; const Value t185011 = element(t185010, (truthy(i_78530) ? TX(257) : TX(258))); ({ const Value t185012[] = {f12819(element(element(l_78527, i_78530), 0.0), x_78517, m3_78519, dir_78521), Value(f12820(element(element(l_78527, i_78530), 1.0), y_78518, m3_78519))}; call(t185011, t185010, t185012, uint32_t(2)); }); });
} }
(void)({ const Value t185013 = c2_78522; invoke(t185013, NM(277), SITE(117143), nullptr, uint32_t(0)); });
(void)({ const Value t185014 = f3_78528; set(c2_78522, NM(27), t185014, SITE(117144)); t185014; });
(void)({ const Value t185015 = c2_78522; invoke(t185015, NM(204), SITE(117145), nullptr, uint32_t(0)); });
if (truthy(s2_78529)) {
{
(void)({ const Value t185016 = ink2_78520; set(c2_78522, NM(289), t185016, SITE(117146)); t185016; });
(void)({ const Value t185017 = c2_78522; invoke(t185017, NM(291), SITE(117147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89827
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78723 = c[0]; 
return ({ const Value t185294[] = {({ const Value t185295[] = {s2_78723}; call(G.creosote_2845, undefined, t185295, uint32_t(1)); }), ({ const Value t185296[] = {s2_78723}; call(G.wands_2843, undefined, t185296, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185294, uint32_t(2)); });
}
// wood5 90360
Value f12880(Value q2_78827, Value T6_78820) { 
return ({ const Value t185662 = T6_78820; ({ const Value t185663[] = {({ Value t185664 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t185664, double(i32((num(q2_78827) * 4.0)) | i32(0.0))); })}; invoke(t185662, NM(559), SITE(117462), t185663, uint32_t(1)); }); });
}
// roadrunner 90926
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79194 = c[0]; Value q2_79195 = c[1]; Value T6_79196 = c[2]; 
double span7_79197 = 60.0; double u_79198 = Jmod(num(({ double t186921 = (num(get(K2_79194, NM(502), SITE(118289))) * 0.08); add(Value(t186921), ({ const Value t186919 = T6_79196; ({ const Value t186920[] = {Value(1.0)}; invoke(t186919, NM(61), SITE(118290), t186920, uint32_t(1)); }); })); })), 2.0); double a2_79199 = ((u_79198 < 1.0) ? u_79198 : (2.0 - u_79198)); double s2_79200 = ({ double t186924 = (num(({ const Value t186922[] = {Value(a2_79199), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t186922, uint32_t(3)); })) * 0.5); (t186924 + (num(({ const Value t186923[] = {Value(a2_79199), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t186923, uint32_t(3)); })) * 0.5)); }); bool run9_79201 = (((a2_79199 > 0.1) && (a2_79199 < 0.38)) || ((a2_79199 > 0.6) && (a2_79199 < 0.9))); double dir_79202 = ((u_79198 < 1.0) ? 1.0 : (-1.0)); Value X_79203 = add(get(q2_79195, NM(103), SITE(118291)), Value(((s2_79200 - 0.5) * span7_79197)));
(void)({ const Value t186925 = K2_79194; ({ const Value t186926[] = {TX(1224), X_79203, get(q2_79195, NM(493), SITE(118292)), made(SHAPE(481), {Value(dir_79202), (run9_79201 ? Value((((s2_79200 * span7_79197) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t186925, NM(1152), SITE(118293), t186926, uint32_t(4)); }); });
if ((run9_79201 && less(get(get(K2_79194, NM(501), SITE(118294)), NM(754), SITE(118295)), Value(0.2), 0))) {
(void)({ const Value t186927 = K2_79194; ({ const Value t186928[] = {Value((num(X_79203) - (dir_79202 * 0.4))), get(get(K2_79194, NM(500), SITE(118296)), NM(42), SITE(118297)), get(q2_79195, NM(493), SITE(118298)), Value(dir_79202), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t186927, NM(899), SITE(118299), t186928, uint32_t(9)); }); });
}
return undefined;
}
// shoetree 91100
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79334 = c[0]; Value q2_79335 = c[1]; Value T6_79336 = c[2]; 
Value P15_79337 = ({ const Value t187348[] = {K2_79334, q2_79335, T6_79336}; call(G.straight2_2864, undefined, t187348, uint32_t(3)); }); const Value t187349 = K2_79334; needObject(t187349); Value c2_79338 = get(t187349, NM(186), SITE(118595)); Value wood5_79339 = ({ const Value t187350 = T6_79336; ({ const Value t187351[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t187350, NM(204), SITE(118596), t187351, uint32_t(1)); }); });
(void)({ const Value t187352 = T6_79336; ({ const Value t187353[] = {get(T6_79336, NM(7), SITE(118597)), get(T6_79336, NM(8), SITE(118598)), Value(3.4)}; invoke(t187352, NM(239), SITE(118599), t187353, uint32_t(3)); }); });
Value B14_79340 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t187354 = TX(225); set(c2_79338, NM(325), t187354, SITE(118600)); t187354; });
(void)({ const Value t187355 = P15_79337; ({ const Value t187356[] = {listed({({ const Value t187357 = element(B14_79340, 0.0); ({ const Value t187358[] = {Value(0.0), Value(3.0)}; invoke(t187357, NM(74), SITE(118601), t187358, uint32_t(2)); }); })}), wood5_79339, Value(Jmax(3.0, (0.5 * num(get(T6_79336, NM(302), SITE(118602))))))}; invoke(t187355, NM(210), SITE(118603), t187356, uint32_t(3)); }); });
(void)({ const Value t187359 = P15_79337; ({ const Value t187360[] = {B14_79340, wood5_79339, Value(Jmax(1.5, (0.16 * num(get(T6_79336, NM(302), SITE(118604))))))}; invoke(t187359, NM(210), SITE(118605), t187360, uint32_t(3)); }); });
(void)({ const Value t187361 = TX(241); set(c2_79338, NM(325), t187361, SITE(118606)); t187361; });
{ double j_79341 = 0.0;
for (; (j_79341 < 34.0); (j_79341 = (j_79341 + 1.0))) {
{
Value b_79342 = element(B14_79340, Jmod(j_79341, 7.0)); double e_79343 = double(i32((1.0 + ({ Value t187365 = ({ const Value t187363 = T6_79336; ({ const Value t187364[] = {Value((10.0 + j_79341))}; invoke(t187363, NM(61), SITE(118607), t187364, uint32_t(1)); }); }); (num(t187365) * (num(lengthOf(b_79342, SITE(118608))) - 1.0)); }))) | i32(0.0)); Value u_79344 = ({ const Value t187366 = T6_79336; ({ const Value t187367[] = {Value((50.0 + j_79341))}; invoke(t187366, NM(61), SITE(118609), t187367, uint32_t(1)); }); }); Value a2_79345 = ({ const Value t187368[] = {element(element(b_79342, (e_79343 - 1.0)), 0.0), element(({ const Value t187369 = element(b_79342, e_79343); truthy(t187369) ? t187369 : element(b_79342, (e_79343 - 1.0)); }), 0.0), u_79344}; call(G.mix3_265, undefined, t187368, uint32_t(3)); }); Value h4_79346 = ({ const Value t187370[] = {element(element(b_79342, (e_79343 - 1.0)), 1.0), element(({ const Value t187371 = element(b_79342, e_79343); truthy(t187371) ? t187371 : element(b_79342, (e_79343 - 1.0)); }), 1.0), u_79344}; call(G.mix3_265, undefined, t187370, uint32_t(3)); }); double l_79347 = (0.25 + (0.5 * num(({ const Value t187372 = T6_79336; ({ const Value t187373[] = {Value((90.0 + j_79341))}; invoke(t187372, NM(61), SITE(118610), t187373, uint32_t(1)); }); }))));
if (less(h4_79346, Value(1.8), 0)) {
continue;
}
double sw_79348 = (0.06 * std::sin(({ double t187374 = (num(get(K2_79334, NM(502), SITE(118611))) * 1.3); (t187374 + j_79341); })));
(void)({ const Value t187375 = P15_79337; ({ const Value t187376[] = {listed({listed({listed({a2_79345, h4_79346}), listed({add(a2_79345, Value(sw_79348)), Value((num(h4_79346) - l_79347))})})}), ({ const Value t187377 = K2_79334; ({ const Value t187378[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187377, NM(555), SITE(118612), t187378, uint32_t(2)); }); }), Value(0.6)}; invoke(t187375, NM(210), SITE(118613), t187376, uint32_t(3)); }); });
(void)({ const Value t187379 = P15_79337; ({ const Value t187380[] = {listed({listed({Value((num(add(a2_79345, Value(sw_79348))) - 0.07)), Value((num(h4_79346) - l_79347))}), listed({Value((num(add(a2_79345, Value(sw_79348))) - 0.07)), Value(((num(h4_79346) - l_79347) - 0.2))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.22)), Value(((num(h4_79346) - l_79347) - 0.2))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.2)), Value(((num(h4_79346) - l_79347) - 0.12))}), listed({add(add(a2_79345, Value(sw_79348)), Value(0.06)), Value((num(h4_79346) - l_79347))})}), ({ const Value t187381 = T6_79336; ({ const Value t187382[] = {({ Value t187385 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t187385, double(i32((num(({ const Value t187383 = T6_79336; ({ const Value t187384[] = {Value((130.0 + j_79341))}; invoke(t187383, NM(61), SITE(118614), t187384, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t187381, NM(204), SITE(118615), t187382, uint32_t(1)); }); }), Value(false)}; invoke(t187379, NM(562), SITE(118616), t187380, uint32_t(3)); }); });
}
} }
return undefined;
}
// plot 91206
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79399 = c[0]; Value i_79400 = c[1]; 
double b_79401 = std::floor((num(i_79400) / 16.0)); Value l_79402 = f2804(sd_79399, b_79401); Value k_79403 = element(l_79402, (num(i_79400) - (b_79401 * 16.0))); double N8_79404 = (equal(k_79403, Value(0.0)) ? 9.0 : 4.0); Value all6_79405 = lengthOf(({ const Value t187516 = l_79402; ({ const Value t187517[] = {Value(function(w12968, "", 1, {k_79403}, 2))}; invoke(t187516, NM(70), SITE(118702), t187517, uint32_t(1)); }); }), SITE(118703)); Value o_79406 = lengthOf(({ const Value t187520 = ({ const Value t187518 = l_79402; ({ const Value t187519[] = {Value(0.0), Value((num(i_79400) - (b_79401 * 16.0)))}; invoke(t187518, NM(74), SITE(118704), t187519, uint32_t(2)); }); }); ({ const Value t187521[] = {Value(function(w12969, "", 1, {k_79403}, 2))}; invoke(t187520, NM(70), SITE(118705), t187521, uint32_t(1)); }); }), SITE(118706)); double at19_79407 = ((N8_79404 == 9.0) ? Jmod((Jmod(num(add(o_79406, Value((b_79401 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79405, Value(1.0)) ? (1.0 + double(i32(b_79401) & i32(1.0))) : (equal(o_79406, Value((num(all6_79405) - 1.0))) ? 3.0 : Jmod(num(o_79406), 3.0))));
return made(SHAPE(1935), {element(element(G.KIND12_2874, k_79403), 0.0), element(element(G.KIND12_2874, k_79403), 1.0), Value((less(k_79403, Value(2.0), 0) ? 6.0 : ((equal(k_79403, Value(3.0)) || equal(k_79403, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79407 + 0.5) / N8_79404))});
}
// aspen 91546
Value w13016(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187851[] = {Value(6.0), G.aspen_2898}; call(G.set5_2894, undefined, t187851, uint32_t(2)); });
}
// species 92498
Value w13072(const Call& c) { (void)c;     Value r4_79779 = c[0]; 
return (less(r4_79779, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_79779, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_79779, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// function 92541
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value e_79781 = c[0]; 
return ({ const Value t188151 = ({ const Value t188150[] = {e_79781}; call(G.warm8_2940, undefined, t188150, uint32_t(1)); }); !truthy(t188151) ? t188151 : Value(less(get(get(e_79781, NM(501), SITE(119071)), NM(490), SITE(119072)), Value(22.0), 1)); });
}
// function 93465
Value w13128(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79995 = c[0]; 
return ({ Arr* t188466 = array(1); spread(t188466, p_79995); const Value t188466r = call(R6_79990, undefined, t188466->a, uint32_t(t188466->n)); keep(t188466); t188466r; });
}
// boulders 95077
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81019 = c[0]; Value q2_81020 = c[1]; Value T6_81021 = c[2]; 
Value P15_81022 = f477(K2_81019, T6_81021, undefined); double n3_81023 = (3.0 + double(i32((num(({ const Value t191305 = T6_81021; ({ const Value t191306[] = {Value(1.0)}; invoke(t191305, NM(61), SITE(120977), t191306, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81024 = ({ Value t191308; t191308 = ({ const Value t191309 = get(K2_81019, NM(84), SITE(120978)); if (t191309.none()) goto L191307; get(t191309, NM(3295), SITE(120979)); }); L191307: t191308; }); Value c2_81025 = (truthy(g_81024) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t191310 = K2_81019; ({ const Value t191311[] = {({ const Value t191312 = get(K2_81019, NM(207), SITE(120980)); ({ const Value t191313[] = {({ const Value t191318 = ({ Value t191315; t191315 = ({ const Value t191317 = ({ Value t191316 = get(K2_81019, NM(646), SITE(120981)); element(t191316, get(get(K2_81019, NM(501), SITE(120982)), NM(650), SITE(120983))); }); if (t191317.none()) goto L191314; get(t191317, NM(619), SITE(120984)); }); L191314: t191315; }); truthy(t191318) ? t191318 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t191312, NM(193), SITE(120985), t191313, uint32_t(1)); }); }), Value(0.2)}; invoke(t191310, NM(584), SITE(120986), t191311, uint32_t(2)); }); }));
(void)({ const Value t191319 = T6_81021; ({ const Value t191320[] = {get(T6_81021, NM(7), SITE(120987)), get(T6_81021, NM(8), SITE(120988)), Value(3.4)}; invoke(t191319, NM(239), SITE(120989), t191320, uint32_t(3)); }); });
{ double e_81026 = 0.0;
for (; (e_81026 < n3_81023); (e_81026 = (e_81026 + 1.0))) {
(void)({ const Value t191322[] = {P15_81022, ({ double t191325 = (((e_81026 - (n3_81023 / 2.0)) + 0.5) * 2.0); add(Value(t191325), ({ const Value t191323 = T6_81021; ({ const Value t191324[] = {Value((e_81026 + 3.0))}; invoke(t191323, NM(61), SITE(120990), t191324, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81026, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t191326 = T6_81021; ({ const Value t191327[] = {Value((e_81026 + 9.0))}; invoke(t191326, NM(61), SITE(120991), t191327, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t191328 = T6_81021; ({ const Value t191329[] = {Value((e_81026 + 15.0))}; invoke(t191328, NM(61), SITE(120992), t191329, uint32_t(1)); }); }))))), ({ Value t191330 = get(q2_81020, NM(495), SITE(120993)); add(t191330, Value(e_81026)); }), c2_81025}; call(G.rockOf_3015, undefined, t191322, uint32_t(7)); });
} }
(void)({ const Value t191331[] = {P15_81022, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t191332 = T6_81021; ({ const Value t191333[] = {Value(30.0)}; invoke(t191332, NM(61), SITE(120994), t191333, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81020, NM(495), SITE(120995)), Value(40.0)), c2_81025}; call(G.rockOf_3015, undefined, t191331, uint32_t(7)); });
return undefined;
}
// muledeer 95545
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81292 = c[0]; Value q2_81293 = c[1]; Value T6_81294 = c[2]; 
(void)({ const Value t191972[] = {K2_81292, q2_81293, (less(({ const Value t191973 = T6_81294; ({ const Value t191974[] = {Value(2.0)}; invoke(t191973, NM(61), SITE(121373), t191974, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2032) : TX(2031)), Value((2.0 + double(i32((num(({ const Value t191975 = T6_81294; ({ const Value t191976[] = {Value(1.0)}; invoke(t191975, NM(61), SITE(121374), t191976, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1992), {TX(2031), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3014, undefined, t191972, uint32_t(6)); });
return undefined;
}
// logpile 95602
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81336 = c[0]; Value q2_81337 = c[1]; Value T6_81338 = c[2]; 
Value P15_81339 = f477(K2_81336, T6_81338, undefined);
{ double r4_81340 = 0.0;
for (; (r4_81340 < 3.0); (r4_81340 = (r4_81340 + 1.0))) {
{ double e_81341 = 0.0;
for (; ({ double t192086 = e_81341; (t192086 < (8.0 - r4_81340)); }); (e_81341 = (e_81341 + 1.0))) {
{
(void)({ const Value t192087 = P15_81339; ({ const Value t192088[] = {Value(({ double t192089 = ((-2.4) + (e_81341 * 0.7)); (t192089 + (r4_81340 * 0.35)); })), Value((0.34 + (r4_81340 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192087, NM(349), SITE(121456), t192088, uint32_t(4)); }); });
(void)({ const Value t192090 = P15_81339; ({ const Value t192091[] = {Value(({ double t192092 = ((-2.4) + (e_81341 * 0.7)); (t192092 + (r4_81340 * 0.35)); })), Value((0.34 + (r4_81340 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192090, NM(349), SITE(121457), t192091, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192093[] = {K2_81336}; call(G.snowy6_3002, undefined, t192093, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192097 = less(({ const Value t192094 = T6_81338; ({ const Value t192095[] = {Value(1.0)}; invoke(t192094, NM(61), SITE(121458), t192095, uint32_t(1)); }); }), Value(0.5), 0); !t192097 ? Value(t192097) : ({ const Value t192096[] = {K2_81336}; call(G.out5_3001, undefined, t192096, uint32_t(1)); }); }))) {
(void)({ const Value t192098[] = {K2_81336, q2_81337, Value(4.2), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3004, undefined, t192098, uint32_t(4)); });
}
return undefined;
}
// cattleherd 95961
Value w13394(const Call& c) { (void)c;     Value K2_81571 = c[0]; Value q2_81572 = c[1]; 
(void)({ const Value t192639 = K2_81571; ({ const Value t192640[] = {q2_81572, TX(11685), made(SHAPE(1522), {Value(10.0), Value(26.0), listed({listed({TX(1433)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t192639, NM(1570), SITE(121778), t192640, uint32_t(3)); }); });
return undefined;
}
// dryDay 97016
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value e_82106 = c[0]; 
return ({ const Value t194112 = ({ const Value t194111[] = {e_82106}; call(G.day9_3040, undefined, t194111, uint32_t(1)); }); !truthy(t194112) ? t194112 : Value(less(get(get(e_82106, NM(501), SITE(122711)), NM(489), SITE(122712)), Value(0.1), 0)); });
}
// camel 97509
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82256 = c[0]; 
Value L5_82258 = Value(array()); Value W9_82259 = listed({({ const Value t194275[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3055, undefined, t194275, uint32_t(6)); })}); double n3_82260 = 5.0;
{ double i_82262 = 0.0;
for (; (i_82262 < n3_82260); (i_82262 = (i_82262 + 1.0))) {
{
double u_82263 = (((i_82262 / (n3_82260 - 1.0)) * 2.0) - 1.0); double x_82264 = (u_82263 * 0.56); double y_82265 = ((0.66 + (0.16 * (1.0 - (u_82263 * u_82263)))) + (0.06 * num(f13510((4.0 + i_82262), s2_82256))));
(void)({ const Value t194277 = W9_82259; ({ const Value t194278[] = {({ const Value t194279[] = {Value(0.05), Value(0.28), Value((x_82264 * 0.5)), Value((y_82265 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3055, undefined, t194279, uint32_t(6)); }), ({ const Value t194280[] = {Value((x_82264 * 0.5)), Value((y_82265 - 0.2)), Value(x_82264), Value(y_82265), Value(0.02), Value(0.008)}; call(G.stick2_3055, undefined, t194280, uint32_t(6)); })}; invoke(t194277, NM(2), SITE(122755), t194278, uint32_t(2)); }); });
(void)({ const Value t194281 = L5_82258; ({ const Value t194282[] = {({ const Value t194283[] = {Value(({ double t194284 = (num(s2_82256) * 9.0); (t194284 + i_82262); })), Value(x_82264), Value((y_82265 - 0.04)), Value((0.25 + (0.06 * num(f13510((20.0 + i_82262), s2_82256))))), Value((0.2 + (0.06 * num(f13510((30.0 + i_82262), s2_82256)))))}; call(G.cushion2_3057, undefined, t194283, uint32_t(5)); })}; invoke(t194281, NM(2), SITE(122756), t194282, uint32_t(1)); }); });
}
} }
return ({ const Value t194285[] = {({ const Value t194286[] = {L5_82258, W9_82259}; call(G.many2_3054, undefined, t194286, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194285, uint32_t(2)); });
}
// function 97654
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82415 = c[0]; 
return ({ const Value t194449[] = {add(s2_82415, Value(20.0)), made(SHAPE(2015), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3062, undefined, t194449, uint32_t(2)); });
}
// function 98091
Value w13614(const Call& c) { (void)c;   const Value T6_82664 = c.fn->held_()[0];  Value o_82666 = c[0]; 
return ({ const Value t194836 = T6_82664; ({ const Value t194837[] = {o_82666}; invoke(t194836, NM(204), SITE(122991), t194837, uint32_t(1)); }); });
}
// rhinos 98099
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82672 = c[0]; Value q2_82673 = c[1]; Value T6_82674 = c[2]; 
(void)({ Value t194839 = ({ const Value t194838[] = {T6_82674, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194838, uint32_t(4)); }); f2981(K2_82672, q2_82673, T6_82674, TX(13039), t194839, 11.0, made(SHAPE(2026), {Value(1.4), Value(0.3)})); });
return undefined;
}
// g 99025
Value f13738(Value z_83324, Value PY_83320, Value y_83321) { 
return ({ const Value t196884[] = {y_83321, z_83324}; call(PY_83320, undefined, t196884, uint32_t(2)); });
}
// function 99164
Value w13745(const Call& c) { (void)c;     Value a2_83395 = c[0]; 
return listed({listed({a2_83395, Value(0.0)}), listed({a2_83395, Value(4.4)})});
}
// function 99846
Value w13791(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value i_83614 = c.fn->held_()[1];  Value o_83639 = c[0]; Value z_83640 = c[1]; Value H7_83641 = c[2]; 
return ({ const Value t197868 = K2_83613; ({ const Value t197869[] = {o_83639, z_83640, (less(z_83640, Value(52.0), 0) ? H7_83641 : Value(function(w13792, "", 0, {K2_83613, i_83614}, 2)))}; invoke(t197868, NM(1596), SITE(125013), t197869, uint32_t(3)); }); });
}
// function 100227
Value w13848(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83803 = c.fn->held_()[0]; const Value P15_83804 = c.fn->held_()[1]; const Value mat5_83805 = c.fn->held_()[2];   
{ double e_83807 = 0.0;
for (; (e_83807 < 5.0); (e_83807 = (e_83807 + 1.0))) {
{
double x_83808 = ((-1.7) + (e_83807 * 0.82)); Value q2_83809 = ({ Value t198359 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t198359, Jmod(double(i32(num(({ double t198358 = e_83807; add(Value(t198358), get(S44_83803, NM(495), SITE(125299))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t198360 = P15_83804; ({ const Value t198361[] = {Value(x_83808), Value(1.68), Value(0.32), ({ const Value t198362[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83805, undefined, t198362, uint32_t(1)); })}; invoke(t198360, NM(349), SITE(125300), t198361, uint32_t(4)); }); });
(void)({ const Value t198363 = P15_83804; ({ const Value t198364[] = {Value(x_83808), Value(1.68), Value(0.2), ({ const Value t198365[] = {q2_83809}; call(mat5_83805, undefined, t198365, uint32_t(1)); }), Value(false)}; invoke(t198363, NM(349), SITE(125301), t198364, uint32_t(5)); }); });
(void)({ const Value t198366 = P15_83804; ({ const Value t198367[] = {Value(x_83808), Value(1.68), Value(0.09), ({ const Value t198368[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83805, undefined, t198368, uint32_t(1)); }), Value(false)}; invoke(t198366, NM(349), SITE(125302), t198367, uint32_t(5)); }); });
}
} }
(void)({ const Value t198369[] = {S44_83803, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3143, undefined, t198369, uint32_t(4)); });
{ double e_83810 = 0.0;
for (; (e_83810 < 6.0); (e_83810 = (e_83810 + 1.0))) {
{
double x_83811 = ((-1.6) + (e_83810 * 0.62)); double k_83812 = Jmod(num(({ double t198371 = e_83810; add(Value(t198371), get(S44_83803, NM(495), SITE(125303))); })), 3.0);
if ((k_83812 == 0.0)) { (void)({ const Value t198372 = P15_83804; ({ const Value t198373[] = {listed({listed({Value((x_83811 - 0.14)), Value(0.7)}), listed({Value((x_83811 - 0.1)), Value(1.16)}), listed({Value((x_83811 + 0.1)), Value(1.16)}), listed({Value((x_83811 + 0.14)), Value(0.7)})}), ({ const Value t198374[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_83805, undefined, t198374, uint32_t(1)); })}; invoke(t198372, NM(562), SITE(125304), t198373, uint32_t(2)); }); });
 } else { if ((k_83812 == 1.0)) { (void)({ const Value t198375 = P15_83804; ({ const Value t198376[] = {listed({listed({listed({Value((x_83811 - 0.14)), Value(0.7)}), listed({Value((x_83811 - 0.12)), Value(0.94)}), listed({Value((x_83811 + 0.1)), Value(0.96)}), listed({Value((x_83811 + 0.1)), Value(0.7)})}), listed({listed({Value((x_83811 + 0.08)), Value(0.95)}), listed({Value((x_83811 + 0.16)), Value(1.24)})})}), ({ const Value t198377[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_83805, undefined, t198377, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_83803, NM(302), SITE(125305))))))}; invoke(t198375, NM(210), SITE(125306), t198376, uint32_t(3)); }); });
 } else { (void)f3047(S44_83803, x_83811, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3047(S44_83803, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3047(S44_83803, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// w 105671
double f14229(double y_86462) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86462 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t205560[] = {Value(y_86462), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t205560, uint32_t(3)); }))));
}
// ksar 105811
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86564 = c[0]; Value i_86565 = c[1]; Value T6_86566 = c[2]; 
const Value t205863 = T6_86566; needObject(t205863); Value r4_86567 = get(t205863, NM(61), SITE(129884)); Value P15_86568 = ({ const Value t205864[] = {K2_86564, T6_86566, ({ const Value t205865[] = {T6_86566}; call(G.flip2_3293, undefined, t205865, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t205864, uint32_t(4)); }); Value base11_86569 = ({ Value t205867 = G.MUD_3307; element(t205867, double(i32((num(({ const Value t205866[] = {Value(2.0)}; call(r4_86567, undefined, t205866, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86570 = less(get(T6_86566, NM(302), SITE(129885)), Value(2.4), 1);
for (Walk t205868(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t205868.next();) { Value a2_86571 = t205868.now();
(void)({ Value t205871 = ({ Value t205869 = get(i_86565, NM(103), SITE(129886)); add(t205869, Value((num(get(P15_86568, NM(370), SITE(129887))) * num(a2_86571)))); }); Value t205872 = add(get(i_86565, NM(493), SITE(129888)), Value(2.0)); double t205873 = (9.0 + (3.0 * num(({ const Value t205870[] = {add(a2_86571, Value(70.0))}; call(r4_86567, undefined, t205870, uint32_t(1)); })))); double t205874 = double(i32(num(a2_86571)) & i32(7.0)); f2980(K2_86564, TX(13190), t205871, t205872, Value(t205873), Value(t205874), get(T6_86566, NM(559), SITE(129889)), undefined, undefined); });
}
{ Box* y_86572 = box(Value(3.0));
for (bool t205875 = false;; t205875 = true) { if (t205875) { y_86572 = box(y_86572->v); (y_86572->v = Value((num(y_86572->v) - 1.0)));
 } if (!less(y_86572->v, Value(0.0), 3)) break;
{ Box* e_86573 = box(Value(0.0));
for (bool t205876 = false;; t205876 = true) { if (t205876) { e_86573 = box(e_86573->v); (e_86573->v = Value((num(e_86573->v) + 1.0)));
 } if (!({ Value t205877 = e_86573->v; less(t205877, Value((9.0 - num(y_86572->v))), 0); })) break;
{
double a2_86575 = ({ double t205880 = ({ double t205879 = ({ Value t205878 = e_86573->v; (num(t205878) - ((8.0 - num(y_86572->v)) / 2.0)); }); (t205879 * (7.4 - (0.3 * num(y_86572->v)))); }); (t205880 + (1.4 * num(f14248(1.0, i_86565, y_86572, e_86573)))); }); double w_86576 = (5.0 + (3.0 * num(f14248(2.0, i_86565, y_86572, e_86573)))); double b_86577 = (num(y_86572->v) * 3.0); bool tower7_86578 = less(f14248(3.0, i_86565, y_86572, e_86573), Value(0.3), 0); double h4_86579 = (tower7_86578 ? (9.0 + (4.0 * num(f14248(4.0, i_86565, y_86572, e_86573)))) : (4.6 + (3.0 * num(f14248(4.0, i_86565, y_86572, e_86573))))); Value col_86580 = ({ const Value t205881 = T6_86566; ({ const Value t205882[] = {({ const Value t205883 = K2_86564; ({ const Value t205884[] = {base11_86569, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14248(5.0, i_86565, y_86572, e_86573))))}; invoke(t205883, NM(556), SITE(129890), t205884, uint32_t(3)); }); })}; invoke(t205881, NM(559), SITE(129891), t205882, uint32_t(1)); }); }); double ww_86581 = (tower7_86578 ? 4.4 : w_86576); double t_86582 = (ww_86581 * 0.1);
(void)({ const Value t205885 = P15_86568; ({ const Value t205886[] = {listed({listed({Value(((a2_86575 - (ww_86581 / 2.0)) - t_86582)), Value((b_86577 - 1.0))}), listed({Value(((a2_86575 - (ww_86581 / 2.0)) + t_86582)), Value((b_86577 + h4_86579))}), listed({Value(((a2_86575 + (ww_86581 / 2.0)) - t_86582)), Value((b_86577 + h4_86579))}), listed({Value(((a2_86575 + (ww_86581 / 2.0)) + t_86582)), Value((b_86577 - 1.0))})}), col_86580}; invoke(t205885, NM(562), SITE(129892), t205886, uint32_t(2)); }); });
if (tower7_86578) {
{
for (Walk t205887(listed({Value((-1.0)), Value(1.0)})); t205887.next();) { Value d_86584 = t205887.now();
(void)({ const Value t205888 = P15_86568; ({ const Value t205889[] = {listed({listed({Value((a2_86575 + (num(d_86584) * ((ww_86581 / 2.0) - t_86582)))), Value((b_86577 + h4_86579))}), listed({Value((a2_86575 + (num(d_86584) * ((ww_86581 / 2.0) - t_86582)))), Value(((b_86577 + h4_86579) + 1.3))}), listed({Value((a2_86575 + (num(d_86584) * (((ww_86581 / 2.0) - t_86582) - 0.5)))), Value(((b_86577 + h4_86579) + 0.9))}), listed({Value((a2_86575 + (num(d_86584) * (((ww_86581 / 2.0) - t_86582) - 0.9)))), Value((b_86577 + h4_86579))})}), col_86580}; invoke(t205888, NM(562), SITE(129893), t205889, uint32_t(2)); }); });
}
if (big4_86570) {
{
Value l_86585 = Value(array());
{ double k_86586 = 0.0;
for (; (k_86586 < 4.0); (k_86586 = (k_86586 + 1.0))) {
(void)({ const Value t205891 = l_86585; ({ const Value t205892[] = {listed({listed({Value(((a2_86575 - (ww_86581 * 0.28)) + ((k_86586 * ww_86581) * 0.19))), Value(((b_86577 + h4_86579) - 1.0))}), listed({Value(((a2_86575 - (ww_86581 * 0.28)) + ((k_86586 * ww_86581) * 0.19))), Value(((b_86577 + h4_86579) - 2.4))})})}; invoke(t205891, NM(2), SITE(129894), t205892, uint32_t(1)); }); });
} }
(void)({ const Value t205893 = P15_86568; ({ const Value t205894[] = {l_86585, ({ const Value t205895[] = {K2_86564, Value(0.34)}; call(G.shade8_3292, undefined, t205895, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86566, NM(302), SITE(129895))))))}; invoke(t205893, NM(210), SITE(129896), t205894, uint32_t(3)); }); });
(void)({ const Value t205896 = P15_86568; ({ const Value t205897[] = {listed({listed({listed({Value((a2_86575 - (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 0.5))}), listed({Value((a2_86575 + (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 0.5))})}), listed({listed({Value((a2_86575 - (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 2.9))}), listed({Value((a2_86575 + (ww_86581 * 0.36))), Value(((b_86577 + h4_86579) - 2.9))})})}), ({ const Value t205898[] = {K2_86564, Value(0.22)}; call(G.shade8_3292, undefined, t205898, uint32_t(2)); }), Value(0.8)}; invoke(t205896, NM(210), SITE(129897), t205897, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t205899 = P15_86568; ({ const Value t205900[] = {Value((a2_86575 - 0.3)), Value((b_86577 + (h4_86579 * 0.5))), Value(0.6), Value(0.8), ({ const Value t205901[] = {K2_86564, f14248(6.0, i_86565, y_86572, e_86573), G.OIL_3289}; call(G.pane7_3173, undefined, t205901, uint32_t(3)); })}; invoke(t205899, NM(476), SITE(129898), t205900, uint32_t(5)); }); });
if (less(f14248(7.0, i_86565, y_86572, e_86573), Value(0.5), 0)) {
(void)({ const Value t205902 = P15_86568; ({ const Value t205903[] = {Value((a2_86575 + (ww_86581 * 0.2))), Value((b_86577 + (h4_86579 * 0.62))), Value(0.5), Value(0.6), ({ const Value t205904[] = {K2_86564, f14248(8.0, i_86565, y_86572, e_86573), G.OIL_3289}; call(G.pane7_3173, undefined, t205904, uint32_t(3)); })}; invoke(t205902, NM(476), SITE(129899), t205903, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t205905 = P15_86568; ({ const Value t205906[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t205907 = T6_86566; ({ const Value t205908[] = {base11_86569}; invoke(t205907, NM(559), SITE(129900), t205908, uint32_t(1)); }); })}; invoke(t205905, NM(562), SITE(129901), t205906, uint32_t(2)); }); });
(void)({ const Value t205909 = P15_86568; ({ const Value t205910[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t205911[] = {K2_86564, Value(0.55)}; call(G.shade8_3292, undefined, t205911, uint32_t(2)); })}; invoke(t205909, NM(747), SITE(129902), t205910, uint32_t(2)); }); });
if (less(get(get(K2_86564, NM(207), SITE(129903)), NM(65), SITE(129904)), Value(0.01), 1)) {
(void)({ const Value t205912[] = {K2_86564, P15_86568, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205912, uint32_t(6)); });
}
return undefined;
}
// function 106020
Value w14267(const Call& c) { (void)c;   const Value K2_86724 = c.fn->held_()[0]; const Value i_86725 = c.fn->held_()[1];   
(void)({ const Value t206406 = K2_86724; ({ const Value t206407[] = {Value((num(get(i_86725, NM(103), SITE(130186))) - 3.0)), Value((num(get(i_86725, NM(493), SITE(130187))) - 1.2)), ({ Obj* t206408 = object(3); copyInto(t206408, ({ const Value t206409 = K2_86724; ({ const Value t206410[] = {get(i_86725, NM(492), SITE(130188))}; invoke(t206409, NM(631), SITE(130189), t206410, uint32_t(1)); }); })); t206408->put(NM(361), TX(1076)); t206408->put(NM(370), Value(1.0)); Value{t206408}; })}; invoke(t206406, NM(505), SITE(130190), t206407, uint32_t(3)); }); });
(void)({ const Value t206411 = K2_86724; ({ const Value t206412[] = {add(get(i_86725, NM(103), SITE(130191)), Value(4.6)), Value((num(get(i_86725, NM(493), SITE(130192))) - 1.2)), ({ Obj* t206413 = object(3); copyInto(t206413, ({ const Value t206414 = K2_86724; ({ const Value t206415[] = {add(get(i_86725, NM(492), SITE(130193)), Value(1.0))}; invoke(t206414, NM(631), SITE(130194), t206415, uint32_t(1)); }); })); t206413->put(NM(361), TX(1076)); t206413->put(NM(370), Value((-1.0))); Value{t206413}; })}; invoke(t206411, NM(505), SITE(130195), t206412, uint32_t(3)); }); });
(void)({ const Value t206416 = K2_86724; ({ const Value t206417[] = {add(get(i_86725, NM(103), SITE(130196)), Value(13.6)), Value((num(get(i_86725, NM(493), SITE(130197))) - 1.0)), ({ Obj* t206418 = object(4); copyInto(t206418, ({ const Value t206419 = K2_86724; ({ const Value t206420[] = {add(get(i_86725, NM(492), SITE(130198)), Value(2.0))}; invoke(t206419, NM(631), SITE(130199), t206420, uint32_t(1)); }); })); t206418->put(NM(361), TX(1320)); t206418->put(NM(801), TX(2171)); t206418->put(NM(370), Value((-1.0))); Value{t206418}; })}; invoke(t206416, NM(505), SITE(130200), t206417, uint32_t(3)); }); });
return undefined;
}
// function 106109
Value w14274(const Call& c) { (void)c;   Box* f3_86793 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __86794 = c[0]; Value e_86795 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86795) * 1.186))), Value((num(f3_86793->v) * 5.0))}), listed({Value(((-17.2) + (num(e_86795) * 1.186))), Value(((num(f3_86793->v) * 5.0) + 1.0))})});
}
// bootdancers 106469
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87053 = c[0]; Value q2_87054 = c[1]; Value T6_87055 = c[2]; 
double w_87056 = (num(get(K2_87053, NM(502), SITE(130820))) * 5.0);
{ double j_87057 = 0.0;
for (; (j_87057 < 5.0); (j_87057 = (j_87057 + 1.0))) {
{
Value X_87058 = ({ Value t207366 = get(q2_87054, NM(103), SITE(130821)); add(t207366, Value(((j_87057 - 2.0) * 1.3))); }); double up6_87059 = (Jmax(0.0, std::sin((w_87056 + ((truthy(double(i32(j_87057) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t207368 = listOf(({ const Value t207367[] = {K2_87053, X_87058, get(q2_87054, NM(493), SITE(130822))}; call(G.foot4_3225, undefined, t207367, uint32_t(3)); })); Value x_87060 = element(t207368, 0.0); Value y_87061 = element(t207368, 1.0); Value m3_87062 = element(t207368, 2.0); const Value t207369 = K2_87053; needObject(t207369); Value c2_87063 = get(t207369, NM(186), SITE(130823));
(void)({ const Value t207370 = c2_87063; invoke(t207370, NM(35), SITE(130824), nullptr, uint32_t(0)); });
(void)({ const Value t207371 = c2_87063; ({ const Value t207372[] = {Value(0.0), Value(((-up6_87059) * num(m3_87062)))}; invoke(t207371, NM(187), SITE(130825), t207372, uint32_t(2)); }); });
(void)({ const Value t207373 = K2_87053; ({ const Value t207374[] = {X_87058, get(q2_87054, NM(493), SITE(130826)), ({ Obj* t207375 = object(4); copyInto(t207375, ({ const Value t207376 = K2_87053; ({ const Value t207377[] = {({ Value t207378 = get(q2_87054, NM(495), SITE(130827)); add(t207378, Value(j_87057)); })}; invoke(t207376, NM(631), SITE(130828), t207377, uint32_t(1)); }); })); t207375->put(NM(460), ({ Value t207379 = listed({TX(13201), TX(13202)}); element(t207379, double(i32(num(get(q2_87054, NM(495), SITE(130829)))) & i32(1.0))); })); t207375->put(NM(361), ((std::sin((w_87056 * 0.5)) > 0.0) ? TX(1076) : TX(1413))); t207375->put(NM(370), Value(((std::sin((w_87056 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t207375}; })}; invoke(t207373, NM(505), SITE(130830), t207374, uint32_t(3)); }); });
Value P15_87064 = ({ const Value t207380[] = {K2_87053, x_87060, y_87061, m3_87062, get(T6_87055, NM(190), SITE(130831))}; call(G.pen5_3174, undefined, t207380, uint32_t(5)); });
(void)({ const Value t207381 = P15_87064; ({ const Value t207382[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207383 = T6_87055; ({ const Value t207384[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207383, NM(204), SITE(130832), t207384, uint32_t(1)); }); })}; invoke(t207381, NM(476), SITE(130833), t207382, uint32_t(5)); }); });
(void)({ const Value t207385 = P15_87064; ({ const Value t207386[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207387 = T6_87055; ({ const Value t207388[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207387, NM(204), SITE(130834), t207388, uint32_t(1)); }); })}; invoke(t207385, NM(476), SITE(130835), t207386, uint32_t(5)); }); });
(void)({ const Value t207389 = c2_87063; invoke(t207389, NM(40), SITE(130836), nullptr, uint32_t(0)); });
}
} }
{ double j_87065 = 0.0;
for (; (j_87065 < 4.0); (j_87065 = (j_87065 + 1.0))) {
(void)({ const Value t207391 = K2_87053; ({ const Value t207392[] = {({ Value t207394 = get(q2_87054, NM(103), SITE(130837)); add(t207394, Value(({ double t207393 = (truthy(double(i32(j_87065) & i32(1.0))) ? 1.0 : (-1.0)); (t207393 * (4.4 + (j_87065 * 0.5))); }))); }), get(q2_87054, NM(493), SITE(130838)), ({ Obj* t207395 = object(3); copyInto(t207395, ({ const Value t207396 = K2_87053; ({ const Value t207397[] = {({ Value t207398 = add(get(q2_87054, NM(495), SITE(130839)), Value(9.0)); add(t207398, Value(j_87065)); })}; invoke(t207396, NM(631), SITE(130840), t207397, uint32_t(1)); }); })); t207395->put(NM(370), Value((truthy(double(i32(j_87065) & i32(1.0))) ? (-1.0) : 1.0))); t207395->put(NM(84), ((j_87065 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t207395}; })}; invoke(t207391, NM(505), SITE(130841), t207392, uint32_t(3)); }); });
} }
return undefined;
}
// species 106923
Value w14357(const Call& c) { (void)c;     Value r4_87205 = c[0]; 
return (less(r4_87205, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87205, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87205, Value(0.74), 0) ? listed({TX(2569), Value(1.6), Value(3.4)}) : (less(r4_87205, Value(0.86), 0) ? listed({TX(1980), Value(4.0), Value(8.0)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// species 107309
Value w14368(const Call& c) { (void)c;     Value r4_87216 = c[0]; 
return (less(r4_87216, Value(0.44), 0) ? listed({TX(2175), Value(7.0), Value(12.0)}) : (less(r4_87216, Value(0.7), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87216, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// airboats 110160
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88128 = c[0]; Value i_88129 = c[1]; Value T6_88130 = c[2]; 
const Value t209832 = T6_88130; needObject(t209832); Value r4_88131 = get(t209832, NM(61), SITE(132158)); Value P15_88132 = ({ const Value t209833[] = {K2_88128, i_88129, T6_88130}; call(G.begin_3421, undefined, t209833, uint32_t(3)); }); Value mat5_88133 = ({ const Value t209834[] = {K2_88128}; call(G.near6_3171, undefined, t209834, uint32_t(1)); }); Value wood5_88134 = ({ const Value t209835[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88133, undefined, t209835, uint32_t(1)); });
(void)({ const Value t209836 = P15_88132; ({ const Value t209837[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t209838[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88133, undefined, t209838, uint32_t(1)); }), Value(false)}; invoke(t209836, NM(747), SITE(132159), t209837, uint32_t(3)); }); });
(void)({ const Value t209839 = P15_88132; ({ const Value t209840[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t209841[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88133, undefined, t209841, uint32_t(1)); })}; invoke(t209839, NM(476), SITE(132160), t209840, uint32_t(5)); }); });
(void)({ const Value t209842 = P15_88132; ({ const Value t209843[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t209844[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88133, undefined, t209844, uint32_t(1)); })}; invoke(t209842, NM(562), SITE(132161), t209843, uint32_t(2)); }); });
(void)({ const Value t209845 = P15_88132; ({ const Value t209846[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t209847[] = {K2_88128, ({ const Value t209848[] = {Value(1.0)}; call(r4_88131, undefined, t209848, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209847, uint32_t(2)); })}; invoke(t209845, NM(476), SITE(132162), t209846, uint32_t(5)); }); });
(void)({ const Value t209849 = P15_88132; ({ const Value t209850[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t209851[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88133, undefined, t209851, uint32_t(1)); })}; invoke(t209849, NM(476), SITE(132163), t209850, uint32_t(5)); }); });
(void)({ const Value t209852 = P15_88132; ({ const Value t209853[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t209854[] = {K2_88128, ({ const Value t209855[] = {Value(2.0)}; call(r4_88131, undefined, t209855, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209854, uint32_t(2)); })}; invoke(t209852, NM(476), SITE(132164), t209853, uint32_t(5)); }); });
(void)({ const Value t209856 = P15_88132; ({ const Value t209857[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88134, Value(Jmax(1.4, (0.3 * num(get(P15_88132, NM(302), SITE(132165))))))}; invoke(t209856, NM(210), SITE(132166), t209857, uint32_t(3)); }); });
(void)({ const Value t209858 = P15_88132; ({ const Value t209859[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t209860[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88133, undefined, t209860, uint32_t(1)); })}; invoke(t209858, NM(476), SITE(132167), t209859, uint32_t(5)); }); });
(void)({ const Value t209861 = P15_88132; ({ const Value t209862[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t209863 = K2_88128; ({ const Value t209864[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t209863, NM(555), SITE(132168), t209864, uint32_t(1)); }); })}; invoke(t209861, NM(39), SITE(132169), t209862, uint32_t(5)); }); });
(void)({ const Value t209865 = P15_88132; ({ const Value t209866[] = {({ Value t209867 = listed({TX(13357), TX(13358), TX(13359)}); element(t209867, Jmod(num(get(i_88129, NM(492), SITE(132170))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t209868 = K2_88128; ({ const Value t209869[] = {G.WHITE17_3410, Value(0.95)}; invoke(t209868, NM(555), SITE(132171), t209869, uint32_t(2)); }); })}; invoke(t209865, NM(39), SITE(132172), t209866, uint32_t(5)); }); });
(void)({ const Value t209870[] = {K2_88128, P15_88132, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3169, NM(97), SITE(132173)), Value(1.2)}; call(G.tube6_3176, undefined, t209870, uint32_t(5)); });
{ double e_88135 = 0.0;
for (; (e_88135 < 2.0); (e_88135 = (e_88135 + 1.0))) {
(void)({ Value t209879 = ({ const Value t209872[] = {K2_88128, ({ const Value t209873 = P15_88132; ({ const Value t209874[] = {Value((12.0 + (e_88135 * 9.0)))}; invoke(t209873, NM(477), SITE(132174), t209874, uint32_t(1)); }); }), ({ const Value t209875 = P15_88132; ({ const Value t209876[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t209877 = get(K2_88128, NM(502), SITE(132175)); add(t209877, Value(e_88135)); }))))))}; invoke(t209875, NM(560), SITE(132176), t209876, uint32_t(1)); }); }), get(P15_88132, NM(302), SITE(132177)), get(P15_88132, NM(190), SITE(132178))}; call(G.pen5_3174, undefined, t209872, uint32_t(5)); }); f3288(K2_88128, t209879, mat5_88133, ({ Value t209878 = get(i_88129, NM(492), SITE(132179)); add(t209878, Value(e_88135)); }), Value(0.0), false); });
} }
(void)({ const Value t209880 = P15_88132; ({ const Value t209881[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88134}; invoke(t209880, NM(476), SITE(132180), t209881, uint32_t(5)); }); });
(void)({ const Value t209882[] = {K2_88128, i_88129, Value((num(get(i_88129, NM(493), SITE(132181))) - 4.0)), listed({listed({Value((-12.0)), TX(1735), ({ Value t209883 = G.COATS5_3426; element(t209883, Jmod(num(get(i_88129, NM(492), SITE(132182))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t209884 = G.COATS5_3426; element(t209884, Jmod(double(i32(num(get(i_88129, NM(492), SITE(132183)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t209882, uint32_t(4)); });
(void)({ const Value t209885[] = {K2_88128, P15_88132, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209885, uint32_t(4)); });
return undefined;
}
// boards 110659
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88443 = c[0]; Value q2_88444 = c[1]; Value T6_88445 = c[2]; 
Value P15_88446 = ({ const Value t210981[] = {K2_88443, T6_88445}; call(G.small6_3422, undefined, t210981, uint32_t(2)); }); const Value t210982 = T6_88445; needObject(t210982); Value r4_88447 = get(t210982, NM(61), SITE(132824));
{ double j_88448 = 0.0;
for (; (j_88448 < 7.0); (j_88448 = (j_88448 + 1.0))) {
{
double a2_88449 = ((-3.0) + (j_88448 * 0.85)); double h4_88450 = (2.0 + (0.7 * num(({ const Value t210984[] = {Value(j_88448)}; call(r4_88447, undefined, t210984, uint32_t(1)); })))); double t_88451 = (0.18 * (num(({ const Value t210985[] = {Value((20.0 + j_88448))}; call(r4_88447, undefined, t210985, uint32_t(1)); })) - 0.3));
(void)({ const Value t210986 = P15_88446; ({ const Value t210987[] = {listed({listed({Value((a2_88449 - 0.16)), Value(0.0)}), listed({Value(((a2_88449 - 0.34) + (t_88451 * 0.5))), Value((h4_88450 * 0.5)), Value((a2_88449 + t_88451)), Value(h4_88450)}), listed({Value(((a2_88449 + 0.34) + (t_88451 * 0.5))), Value((h4_88450 * 0.5)), Value((a2_88449 + 0.16)), Value(0.0)})}), ({ const Value t210988 = T6_88445; ({ const Value t210989[] = {({ Value t210992 = G.SHADE_3417; element(t210992, Jmod(({ double t210991 = j_88448; (t210991 + double(i32((num(({ const Value t210990[] = {Value(9.0)}; call(r4_88447, undefined, t210990, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t210988, NM(204), SITE(132825), t210989, uint32_t(1)); }); })}; invoke(t210986, NM(747), SITE(132826), t210987, uint32_t(2)); }); });
(void)({ const Value t210993 = P15_88446; ({ const Value t210994[] = {listed({listed({listed({Value(a2_88449), Value(0.1)}), listed({Value((a2_88449 + t_88451)), Value((h4_88450 - 0.1))})})}), ({ const Value t210995 = K2_88443; ({ const Value t210996[] = {G.WHITE17_3410, Value(0.55)}; invoke(t210995, NM(555), SITE(132827), t210996, uint32_t(2)); }); }), Value(0.8)}; invoke(t210993, NM(210), SITE(132828), t210994, uint32_t(3)); }); });
}
} }
(void)({ const Value t210997 = P15_88446; ({ const Value t210998[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t210999 = T6_88445; ({ const Value t211000[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t210999, NM(204), SITE(132829), t211000, uint32_t(1)); }); })}; invoke(t210997, NM(476), SITE(132830), t210998, uint32_t(5)); }); });
if (less(get(get(K2_88443, NM(207), SITE(132831)), NM(65), SITE(132832)), Value(0.5), 0)) {
(void)({ const Value t211001[] = {K2_88443, add(get(q2_88444, NM(103), SITE(132833)), Value(4.2)), get(q2_88444, NM(493), SITE(132834)), get(q2_88444, NM(495), SITE(132835)), made(SHAPE(635), {TX(500)})}; call(G.swim_3428, undefined, t211001, uint32_t(5)); });
}
return undefined;
}
// function 111624
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value i_89011 = c[0]; 
return listed({get(i_89011, NM(103), SITE(133901)), ({ Value t212531 = G.SHORES2_3499; element(t212531, get(i_89011, NM(478), SITE(133902))); })});
}
// stiltcabin 113305
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89864 = c[0]; Value i_89865 = c[1]; Value T6_89866 = c[2]; 
Value P15_89867 = ({ const Value t215254[] = {K2_89864, T6_89866}; call(G.P04_3484, undefined, t215254, uint32_t(2)); }); const Value t215255 = T6_89866; needObject(t215255); Value mat5_89868 = get(t215255, NM(559), SITE(135321)); Value r4_89869 = get(t215255, NM(61), SITE(135322)); Value wd_89870 = ({ const Value t215256[] = {({ Value t215257 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215257, Jmod(num(get(i_89865, NM(492), SITE(135323))), 3.0)); })}; call(mat5_89868, undefined, t215256, uint32_t(1)); }); Value tin_89871 = ({ const Value t215258[] = {({ Value t215259 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215259, Jmod(double(i32(num(get(i_89865, NM(492), SITE(135324)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_89868, undefined, t215258, uint32_t(1)); });
(void)({ const double t215260 = 0.9; set(get(K2_89864, NM(186), SITE(135325)), NM(290), Value(t215260), SITE(135326)); t215260; });
(void)({ const Value t215261 = P15_89867; ({ const Value t215262[] = {({ const Value t215263 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215264[] = {Value(function(w14844, "", 1, {}, 2))}; invoke(t215263, NM(16), SITE(135327), t215264, uint32_t(1)); }); }), wd_89870, Value(Jmax(1.6, (0.3 * num(get(P15_89867, NM(302), SITE(135328))))))}; invoke(t215261, NM(210), SITE(135329), t215262, uint32_t(3)); }); });
(void)({ const Value t215265 = P15_89867; ({ const Value t215266[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_89870}; invoke(t215265, NM(476), SITE(135330), t215266, uint32_t(5)); }); });
(void)({ const Value t215267 = P15_89867; ({ const Value t215268[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_89870}; invoke(t215267, NM(476), SITE(135331), t215268, uint32_t(5)); }); });
if (less(get(P15_89867, NM(302), SITE(135332)), Value(3.0), 1)) {
(void)({ const Value t215269 = P15_89867; ({ const Value t215270[] = {({ const Value t215271[] = {P15_89867, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3524, undefined, t215271, uint32_t(6)); }), ({ const Value t215272[] = {K2_89864, Value(0.14)}; call(G.dark3_3486, undefined, t215272, uint32_t(2)); }), Value(0.7)}; invoke(t215269, NM(210), SITE(135333), t215270, uint32_t(3)); }); });
}
(void)({ const Value t215273 = P15_89867; ({ const Value t215274[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_89871}; invoke(t215273, NM(562), SITE(135334), t215274, uint32_t(2)); }); });
(void)({ const Value t215275 = P15_89867; ({ const Value t215276[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_89870, Value(1.5)}; invoke(t215275, NM(210), SITE(135335), t215276, uint32_t(3)); }); });
for (Walk t215277(listed({Value((-4.8)), Value(1.4)})); t215277.next();) { Value x_89873 = t215277.now();
(void)({ const Value t215278 = P15_89867; ({ const Value t215279[] = {x_89873, Value(3.2), Value(1.4), Value(1.2), ({ const Value t215280[] = {K2_89864, ({ const Value t215281[] = {add(x_89873, Value(9.0))}; call(r4_89869, undefined, t215281, uint32_t(1)); })}; call(G.pane7_3173, undefined, t215280, uint32_t(2)); })}; invoke(t215278, NM(476), SITE(135336), t215279, uint32_t(5)); }); });
}
(void)({ const Value t215282 = P15_89867; ({ const Value t215283[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t215284[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_89868, undefined, t215284, uint32_t(1)); })}; invoke(t215282, NM(476), SITE(135337), t215283, uint32_t(5)); }); });
(void)({ const Value t215285 = P15_89867; ({ const Value t215286[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t215287[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_89868, undefined, t215287, uint32_t(1)); })}; invoke(t215285, NM(747), SITE(135338), t215286, uint32_t(3)); }); });
(void)({ const Value t215288 = P15_89867; ({ const Value t215289[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_89870, Value(Jmax(1.5, (0.3 * num(get(P15_89867, NM(302), SITE(135339))))))}; invoke(t215288, NM(210), SITE(135340), t215289, uint32_t(3)); }); });
(void)({ const Value t215290[] = {K2_89864, P15_89867, Value((-21.0)), Value(5.0), ({ const Value t215291[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_89868, undefined, t215291, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t215290, uint32_t(6)); });
(void)({ const Value t215292[] = {K2_89864, P15_89867, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215292, uint32_t(6)); });
if (less(get(get(K2_89864, NM(207), SITE(135341)), NM(65), SITE(135342)), Value(0.02), 1)) {
{
(void)({ Value t215296 = get(K2_89864, NM(186), SITE(135346)); ({ const Value t215295 = ({ const Value t215293 = K2_89864; ({ const Value t215294[] = {G.WARM19_3477, Value((0.14 * num(get(get(K2_89864, NM(207), SITE(135343)), NM(65), SITE(135344)))))}; invoke(t215293, NM(555), SITE(135345), t215294, uint32_t(2)); }); }); set(t215296, NM(27), t215295, SITE(135347)); t215295; }); });
(void)({ const Value t215297 = get(K2_89864, NM(186), SITE(135348)); ({ const Value t215298[] = {({ const Value t215299 = P15_89867; ({ const Value t215300[] = {Value(3.6)}; invoke(t215299, NM(477), SITE(135349), t215300, uint32_t(1)); }); }), ({ const Value t215301 = P15_89867; ({ const Value t215302[] = {Value(0.0)}; invoke(t215301, NM(560), SITE(135350), t215302, uint32_t(1)); }); }), Value((2.0 * num(get(P15_89867, NM(302), SITE(135351))))), Value((3.0 * num(get(P15_89867, NM(302), SITE(135352)))))}; invoke(t215297, NM(46), SITE(135353), t215298, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t215305 = less(({ const Value t215303[] = {Value(3.0)}; call(r4_89869, undefined, t215303, uint32_t(1)); }), Value(0.7), 0); !t215305 ? Value(t215305) : ({ const Value t215304[] = {K2_89864}; call(G.day13_3489, undefined, t215304, uint32_t(1)); }); }))) {
{
(void)({ const Value t215306[] = {K2_89864, P15_89867, Value((-15.6)), Value(0.6), ({ const Value t215307[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_89868, undefined, t215307, uint32_t(1)); }), ({ const Value t215308[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89868, undefined, t215308, uint32_t(1)); })}; call(G.body_3494, undefined, t215306, uint32_t(6)); });
(void)({ const Value t215309 = P15_89867; ({ const Value t215310[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t215311[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_89868, undefined, t215311, uint32_t(1)); }), Value(0.9)}; invoke(t215309, NM(210), SITE(135354), t215310, uint32_t(3)); }); });
}
}
for (Walk t215312(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t215312.next();) { const Value t215313 = listOf(t215312.now()); Value x_89874 = element(t215313, 0.0); Value h4_89875 = element(t215313, 1.0);
(void)({ double t215315 = double(i32(num(add(get(i_89865, NM(492), SITE(135355)), x_89874))) & i32(1023.0)); f3284(K2_89864, P15_89867, x_89874, h4_89875, Value(t215315), ({ const Value t215314[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_89868, undefined, t215314, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// function 113494
Value w14865(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90016 = num(c.fn->held_()[0]); const double h4_90014 = num(c.fn->held_()[1]); const double r4_90013 = num(c.fn->held_()[2]); const double d_90005 = num(c.fn->held_()[3]);  Value __90021 = c[0]; Value e_90022 = c[1]; 
double a2_90023 = ({ double t215665 = (num(e_90022) / 9.0); (t215665 * G.TAU45_3475); });
return listed({listed({Value(f14863(cx_90016, d_90005)), Value((h4_90014 + 0.3))}), listed({Value(f14863((cx_90016 + (std::cos(a2_90023) * r4_90013)), d_90005)), Value((h4_90014 + ((std::sin(a2_90023) * r4_90013) * 0.4)))})});
}
// function 114500
Value w14956(const Call& c) { (void)c;     Value e_90348 = c[0]; 
return Value(less(get(get(e_90348, NM(501), SITE(136005)), NM(489), SITE(136006)), Value(0.2), 0));
}
// lockState 115043
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value w_90436 = c[0]; Value q2_90437 = c[1]; 
return ({ const Value t216565 = ({ const Value t216563[] = {w_90436, q2_90437}; call(G.stateOf_3596, undefined, t216563, uint32_t(2)); }); truthy(t216565) ? t216565 : ({ const Value t216564[] = {q2_90437}; call(G.fresh2_3595, undefined, t216564, uint32_t(1)); }); });
}
// function 115277
Value w15005(const Call& c) { (void)c;     Value k_90458 = c[0]; 
return Value(!equal(k_90458, TX(601)));
}
// box 115442
Value w15036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90571 = c[0]; Value y_90572 = c[1]; Value w_90573 = c[2]; Value h4_90574 = c[3]; Value v_90575 = c[4]; Value t216779 = c[5]; if (t216779.undef()) t216779 = Value(0.34); Value s2_90576 = t216779; 
const Value t216780 = self; needObject(t216780); Value c2_90577 = get(t216780, NM(186), SITE(136289));
if (truthy(v_90575)) {
{
(void)({ const Value t216785 = (!truthy(({ const Value t216783 = global(NM(122), SITE(136291)); ({ const Value t216784[] = {v_90575}; invoke(t216783, NM(785), SITE(136292), t216784, uint32_t(1)); }); })) ? v_90575 : ({ const Value t216781 = self; ({ const Value t216782[] = {v_90575}; invoke(t216781, NM(806), SITE(136290), t216782, uint32_t(1)); }); })); set(c2_90577, NM(27), t216785, SITE(136293)); t216785; });
(void)({ const Value t216786 = c2_90577; ({ const Value t216787[] = {x_90571, y_90572, w_90573, h4_90574}; invoke(t216786, NM(46), SITE(136294), t216787, uint32_t(4)); }); });
}
}
if (truthy(s2_90576)) {
{
(void)({ const Value t216788 = self; ({ const Value t216789[] = {(equal(s2_90576, Value(true)) ? Value(0.34) : s2_90576)}; invoke(t216788, NM(190), SITE(136295), t216789, uint32_t(1)); }); });
(void)({ const Value t216790 = c2_90577; ({ const Value t216791[] = {x_90571, y_90572, w_90573, h4_90574}; invoke(t216790, NM(637), SITE(136296), t216791, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 115460
Value w15038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90582 = c[0]; Value y_90583 = c[1]; Value r4_90584 = c[2]; Value v_90585 = c[3]; Value t216807 = c[4]; if (t216807.undef()) t216807 = Value(0.0); Value s2_90586 = t216807; 
const Value t216808 = self; needObject(t216808); Value c2_90587 = get(t216808, NM(186), SITE(136309));
(void)({ const Value t216809 = c2_90587; invoke(t216809, NM(119), SITE(136310), nullptr, uint32_t(0)); });
(void)({ const Value t216810 = c2_90587; ({ const Value t216811[] = {x_90582, y_90583, r4_90584, Value(0.0), Value(G.TAU47_3620)}; invoke(t216810, NM(275), SITE(136311), t216811, uint32_t(5)); }); });
(void)({ const Value t216816 = (!truthy(({ const Value t216814 = global(NM(122), SITE(136313)); ({ const Value t216815[] = {v_90585}; invoke(t216814, NM(785), SITE(136314), t216815, uint32_t(1)); }); })) ? v_90585 : ({ const Value t216812 = self; ({ const Value t216813[] = {v_90585}; invoke(t216812, NM(806), SITE(136312), t216813, uint32_t(1)); }); })); set(c2_90587, NM(27), t216816, SITE(136315)); t216816; });
(void)({ const Value t216817 = c2_90587; invoke(t216817, NM(204), SITE(136316), nullptr, uint32_t(0)); });
if (truthy(s2_90586)) {
{
(void)({ const Value t216818 = self; ({ const Value t216819[] = {s2_90586}; invoke(t216818, NM(190), SITE(136317), t216819, uint32_t(1)); }); });
(void)({ const Value t216820 = c2_90587; invoke(t216820, NM(291), SITE(136318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 115619
Value f15050(double i_90667, Value sd_90661) { Globals& G = *now_; 
return ({ const Value t216962[] = {sd_90661, Value(1.0), Value(i_90667)}; call(G.hash_268, undefined, t216962, uint32_t(3)); });
}
// market 116033
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90983 = c[0]; Value w_90984 = c[1]; Value h4_90985 = c[2]; Value sd_90986 = c[3]; Value n3_90987 = c[4]; 
Value S44_90988 = listed({listed({TX(13569), G.TEAL_3627}), listed({TX(13570), G.AMBER_3628}), listed({TX(13571), G.WARM21_3624}), listed({TX(13572), G.ROSE_3626}), listed({TX(13573), G.VIOLET_3629}), listed({TX(13574), G.AMBER_3628}), listed({TX(13575), G.WARM21_3624}), listed({TX(13576), G.ROSE_3626}), listed({TX(13577), G.AMBER_3628}), listed({TX(13578), G.TEAL_3627}), listed({TX(13579), G.COOL2_3625}), listed({TX(13580), G.TEAL_3627}), listed({TX(13581), G.ROSE_3626}), listed({TX(13582), G.VIOLET_3629}), listed({TX(13583), G.COOL2_3625}), listed({TX(13584), G.TEAL_3627}), listed({TX(13585), G.AMBER_3628}), listed({TX(13586), G.WARM21_3624}), listed({TX(13587), G.AMBER_3628}), listed({TX(13588), G.ROSE_3626}), listed({TX(13589), G.COOL2_3625}), listed({TX(13590), G.VIOLET_3629})});
{ Box* s2_90989 = box(Value(0.0));
for (bool t217558 = false;; t217558 = true) { if (t217558) { s2_90989 = box(s2_90989->v); (s2_90989->v = Value((num(s2_90989->v) + 1.0)));
 } if (!less(s2_90989->v, Value(3.0), 0)) break;
{
double W9_90991 = 4.76; double x_90992 = ((-7.2) + (num(s2_90989->v) * 4.82)); double H7_90993 = ({ double t217559 = (num(h4_90985) - 1.4); (t217559 - (2.6 * num(f15100(1.0, sd_90986, s2_90989)))); }); Value wall6_90994 = ({ Value t217560 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t217560, std::floor((5.0 * num(f15100(2.0, sd_90986, s2_90989))))); }); const Value t217563 = listOf(({ const Value t217561[] = {S44_90988, ({ double t217562 = (num(n3_90987) * 3.0); add(Value(t217562), s2_90989->v); })}; call(G.nameAt_3657, undefined, t217561, uint32_t(2)); })); Value name_90995 = element(t217563, 0.0); Value q2_90996 = element(t217563, 1.0);
(void)({ const Value t217564 = B14_90983; ({ const Value t217565[] = {Value(x_90992), Value(0.0), Value(W9_90991), Value(H7_90993), wall6_90994}; invoke(t217564, NM(476), SITE(136624), t217565, uint32_t(5)); }); });
(void)({ const Value t217566 = B14_90983; ({ const Value t217567[] = {Value((x_90992 + 0.2)), Value(0.3), Value((W9_90991 - 0.4)), Value(2.6), ({ const Value t217568 = B14_90983; ({ const Value t217569[] = {G.WARM21_3624, Value(1.0), Value(0.5)}; invoke(t217568, NM(220), SITE(136625), t217569, uint32_t(3)); }); }), Value(0.6)}; invoke(t217566, NM(476), SITE(136626), t217567, uint32_t(6)); }); });
{ double e_91000 = 0.0;
for (; (e_91000 < 3.0); (e_91000 = (e_91000 + 1.0))) {
{
(void)({ const Value t217571 = B14_90983; ({ const Value t217572[] = {listed({listed({Value(((x_90992 + 0.3) + (e_91000 * 1.45))), Value(0.0)}), listed({Value(((x_90992 + 0.25) + (e_91000 * 1.45))), Value(0.8)}), listed({Value(((x_90992 + 1.6) + (e_91000 * 1.45))), Value(0.8)}), listed({Value(((x_90992 + 1.55) + (e_91000 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t217571, NM(562), SITE(136627), t217572, uint32_t(3)); }); });
{ double k_91001 = 0.0;
for (; (k_91001 < 7.0); (k_91001 = (k_91001 + 1.0))) {
(void)({ const Value t217574 = B14_90983; ({ const Value t217575[] = {Value(({ double t217576 = ((x_90992 + 0.4) + (e_91000 * 1.45)); (t217576 + (k_91001 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91001) & i32(1.0))))), Value(0.13), ({ const Value t217577[] = {B14_90983, ({ Value t217579 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t217579, Jmod(num(add(({ double t217578 = e_91000; add(Value(t217578), s2_90989->v); }), sd_90986)), 5.0)); }), Value(0.75)}; call(G.dim3_3650, undefined, t217577, uint32_t(3)); })}; invoke(t217574, NM(349), SITE(136628), t217575, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t217580 = B14_90983; ({ const Value t217581[] = {Value((x_90992 + 0.1)), Value(3.2), Value((W9_90991 - 0.2)), Value(0.8), (truthy(get(B14_90983, NM(126), SITE(136630))) ? ({ const Value t217582[] = {({ const Value t217583 = q2_90996; ({ const Value t217584[] = {Value(function(w15101, "", 1, {}, 2))}; invoke(t217583, NM(16), SITE(136629), t217584, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217582, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t217580, NM(476), SITE(136631), t217581, uint32_t(6)); }); });
(void)({ const Value t217585 = B14_90983; ({ const Value t217586[] = {name_90995, Value((x_90992 + (W9_90991 / 2.0))), Value(3.38), Value(0.52), q2_90996}; invoke(t217585, NM(39), SITE(136632), t217586, uint32_t(5)); }); });
Value A3_90997 = ({ Value t217587 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t217587, std::floor((4.0 * num(f15100(3.0, sd_90986, s2_90989))))); });
{ double e_91003 = 0.0;
for (; (e_91003 < 8.0); (e_91003 = (e_91003 + 1.0))) {
(void)({ const Value t217589 = B14_90983; ({ const Value t217590[] = {listed({listed({Value((x_90992 + ((e_91003 * W9_90991) / 8.0))), Value(3.15)}), listed({Value(((x_90992 - 0.15) + ((e_91003 * (W9_90991 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_90992 - 0.15) + (((e_91003 + 1.0) * (W9_90991 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_90992 + (((e_91003 + 1.0) * W9_90991) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91003) & i32(1.0))) ? A3_90997 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t217589, NM(562), SITE(136633), t217590, uint32_t(3)); }); });
} }
double f3_90998 = Jmax(1.0, std::floor(((H7_90993 - 4.4) / 2.8)));
{ double i_91004 = 0.0;
for (; (i_91004 < f3_90998); (i_91004 = (i_91004 + 1.0))) {
{
(void)({ const Value t217592[] = {B14_90983, Value((x_90992 + 0.5)), Value((4.6 + (i_91004 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15100((10.0 + i_91004), sd_90986, s2_90989), Value(0.7), 0))}; call(G.win2_3651, undefined, t217592, uint32_t(7)); });
(void)({ const Value t217593[] = {B14_90983, Value((x_90992 + 2.8)), Value((4.6 + (i_91004 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15100((14.0 + i_91004), sd_90986, s2_90989), Value(0.7), 0))}; call(G.win2_3651, undefined, t217593, uint32_t(7)); });
if (less(f15100((18.0 + i_91004), sd_90986, s2_90989), Value(0.6), 0)) {
{
double y_91005 = (6.5 + (i_91004 * 2.8));
(void)({ const Value t217594 = B14_90983; ({ const Value t217595[] = {listed({listed({Value((x_90992 + 0.2)), Value(y_91005)}), listed({Value(((x_90992 + W9_90991) - 0.2)), Value((y_91005 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t217594, NM(49), SITE(136634), t217595, uint32_t(3)); }); });
{ double k_91006 = 0.0;
for (; (k_91006 < 6.0); (k_91006 = (k_91006 + 1.0))) {
(void)({ const Value t217597 = B14_90983; ({ const Value t217598[] = {Value(((x_90992 + 0.4) + (k_91006 * 0.7))), Value(((y_91005 - 0.62) - (0.1 * double(i32(k_91006) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t217599[] = {B14_90983, ({ Value t217601 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t217601, double(i32(num(({ double t217600 = k_91006; add(Value(t217600), s2_90989->v); }))) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217599, uint32_t(2)); }), Value(0.0)}; invoke(t217597, NM(476), SITE(136635), t217598, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15100(4.0, sd_90986, s2_90989), Value(0.6), 0)) {
(void)({ const Value t217602 = B14_90983; ({ const Value t217603[] = {Value(x_90992), Value(H7_90993), Value(W9_90991), Value(0.9), add(sd_90986, s2_90989->v), Value(1.0)}; invoke(t217602, NM(97), SITE(136636), t217603, uint32_t(6)); }); });
} else {
{
(void)({ const Value t217604 = B14_90983; ({ const Value t217605[] = {Value((x_90992 + 1.0)), Value(H7_90993), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t217604, NM(476), SITE(136637), t217605, uint32_t(5)); }); });
(void)({ const Value t217606 = B14_90983; ({ const Value t217607[] = {Value((x_90992 + 1.2)), Value((H7_90993 + 0.3)), Value(1.2), Value(0.5), ({ const Value t217608 = B14_90983; ({ const Value t217609[] = {G.COOL2_3625, Value(0.7), Value(0.3)}; invoke(t217608, NM(220), SITE(136638), t217609, uint32_t(3)); }); })}; invoke(t217606, NM(476), SITE(136639), t217607, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// busker 116384
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91183 = c[0]; 
Value k_91184 = (truthy(double(i32(num(get(E2_91183, NM(495), SITE(136888)))) & i32(1.0))) ? TX(1422) : TX(1200));
if (less(get(E2_91183, NM(1132), SITE(136889)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218081 = E2_91183; ({ const Value t218082[] = {Value(1.0), Value(0.0), made(SHAPE(2153), {k_91184, (equal(k_91184, TX(1200)) ? TX(1200) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218081, NM(425), SITE(136890), t218082, uint32_t(3)); }); });
(void)({ const Value t218083 = get(E2_91183, NM(876), SITE(136891)); ({ const Value t218084[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218085 = E2_91183; ({ const Value t218086[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218085, NM(178), SITE(136892), t218086, uint32_t(1)); }); }), Value(true)}; invoke(t218083, NM(476), SITE(136893), t218084, uint32_t(6)); }); });
for (Walk t218087(({ const Value t218089 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218089, NM(71), SITE(136894), nullptr, uint32_t(0)); })); t218087.next();) { const Value t218088 = listOf(t218087.now()); Value i_91185 = element(t218088, 0.0); Value x_91186 = element(t218088, 1.0);
if (less(({ const Value t218090 = E2_91183; ({ const Value t218091[] = {add(Value(10.0), i_91185)}; invoke(t218090, NM(61), SITE(136895), t218091, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218092 = E2_91183; ({ const Value t218093[] = {add(Value(2.0), i_91185), x_91186, ({ Obj* t218094 = object(3); t218094->put(NM(361), element(listed({TX(1428), TX(500), TX(499)}), i_91185)); t218094->put(NM(370), Value((-1.0))); copyInto(t218094, (equal(i_91185, Value(1.0)) ? made(SHAPE(594), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218094}; })}; invoke(t218092, NM(425), SITE(136896), t218093, uint32_t(3)); }); });
}
}
(void)({ const Value t218095[] = {E2_91183, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3667, undefined, t218095, uint32_t(5)); });
return undefined;
}
// function 118384
Value w15248(const Call& c) { (void)c;      
return undefined;
}
// ROOF2 119205
Value w15288(const Call& c) { (void)c;     Value B14_91635 = c[0]; Value w_91636 = c[1]; Value h4_91637 = c[2]; Value sd_91638 = c[3]; 
(void)({ const Value t219049 = B14_91635; ({ const Value t219050[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219049, NM(476), SITE(137511), t219050, uint32_t(6)); }); });
(void)({ const Value t219051 = B14_91635; ({ const Value t219052[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219051, NM(476), SITE(137512), t219052, uint32_t(6)); }); });
{ double x_91640 = (-6.0);
for (; (x_91640 < 6.0); (void)(x_91640 = (x_91640 + 3.0))) {
(void)({ const Value t219054 = B14_91635; ({ const Value t219055[] = {listed({listed({Value(x_91640), Value(0.0)}), listed({Value(x_91640), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219054, NM(49), SITE(137513), t219055, uint32_t(4)); }); });
} }
(void)({ const Value t219056 = B14_91635; ({ const Value t219057[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219056, NM(49), SITE(137514), t219057, uint32_t(4)); }); });
(void)({ const Value t219058 = B14_91635; ({ const Value t219059[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219058, NM(476), SITE(137515), t219059, uint32_t(6)); }); });
(void)({ const Value t219060 = B14_91635; ({ const Value t219061[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219060, NM(476), SITE(137516), t219061, uint32_t(6)); }); });
double y_91639 = 1.5;
if ((Jmod(num(sd_91638), 3.0) == 0.0)) {
{
{ double x_91641 = (-4.6);
for (; (x_91641 < 4.6); (void)(x_91641 = (x_91641 + 0.5))) {
(void)({ const Value t219063 = B14_91635; ({ const Value t219064[] = {Value(x_91641), Value(y_91639), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219063, NM(476), SITE(137517), t219064, uint32_t(6)); }); });
} }
(void)({ const Value t219065 = B14_91635; ({ const Value t219066[] = {Value((-4.7)), Value((y_91639 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219065, NM(476), SITE(137518), t219066, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91638), 3.0) == 1.0)) {
{
(void)({ const Value t219067 = B14_91635; ({ const Value t219068[] = {listed({listed({Value((-6.0)), Value((y_91639 + 0.32))}), listed({Value(6.0), Value((y_91639 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219067, NM(49), SITE(137519), t219068, uint32_t(3)); }); });
(void)({ const Value t219069 = B14_91635; ({ const Value t219070[] = {listed({listed({Value((-6.0)), Value((y_91639 + 0.7))}), listed({Value(6.0), Value((y_91639 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219069, NM(49), SITE(137520), t219070, uint32_t(3)); }); });
for (Walk t219071(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219071.next();) { Value x_91642 = t219071.now();
(void)({ const Value t219072 = B14_91635; ({ const Value t219073[] = {x_91642, Value(y_91639), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219072, NM(476), SITE(137521), t219073, uint32_t(5)); }); });
}
}
} else {
{ double j_91643 = 0.0;
for (; (j_91643 < 2.0); (j_91643 = (j_91643 + 1.0))) {
{ double i_91644 = 0.0;
for (; ({ double t219076 = i_91644; (t219076 < (9.0 - j_91643)); }); (i_91644 = (i_91644 + 1.0))) {
{
double x_91645 = ({ double t219077 = ((-5.0) + (i_91644 * 1.1)); (t219077 + (j_91643 * 0.55)); }); double Y_91646 = (y_91639 + (j_91643 * 0.36));
(void)({ const Value t219078 = B14_91635; ({ const Value t219079[] = {listed({listed({Value(x_91645), Value(Y_91646)}), listed({Value((x_91645 - 0.1)), Value((Y_91646 + 0.2))}), listed({Value((x_91645 + 0.1)), Value((Y_91646 + 0.38))}), listed({Value((x_91645 + 0.9)), Value((Y_91646 + 0.38))}), listed({Value((x_91645 + 1.06)), Value((Y_91646 + 0.18))}), listed({Value((x_91645 + 0.94)), Value(Y_91646)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219078, NM(562), SITE(137522), t219079, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91636; undefined; });
(void)({ h4_91637; undefined; });
return undefined;
}
// boardWord 119560
Value w15309(const Call& c) { (void)c;     Value q2_91697 = c[0]; Value S44_91698 = c[1]; Value i_91699 = c[2]; Value k_91700 = c[3]; Value time_91701 = c[4]; 
bool pump_91702 = (std::fabs(num(element(get(S44_91698, NM(550), SITE(137554)), i_91699))) > 0.012);
return ({ Value t219144 = ({ Value t219143 = add(k_91700, Value(Jround(({ Value t219141 = element(get(S44_91698, NM(124), SITE(137555)), i_91699); (num(t219141) * (equal(k_91700, TX(2355)) ? 1013.0 : 300.0)); })))); add(t219143, (pump_91702 ? ({ Value t219142 = add(TX(2592), Value(Jsign(num(element(get(S44_91698, NM(550), SITE(137556)), i_91699))))); add(t219142, (equal(k_91700, TX(2355)) ? Value((Jmod((num(time_91701) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219144, (less(element(get(S44_91698, NM(1717), SITE(137557)), i_91699), Value(0.3), 1) ? TX(2288) : TX(2))); });
}
// H7 120194
double f15351(Value u_92037) { 
return (5.1 + (0.7 * num(u_92037)));
}
Value w15351(const Call& c) { (void)c;  return Value(f15351(c[0])); }
// setHall 123821
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93335 = c[0]; 
(void)(G.hall2_3998 = f3_93335);
return undefined;
}
// sobaya 124999
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93632 = c[0]; Value i_93633 = c[1]; Value T6_93634 = c[2]; 
Value P15_93635 = ({ const Value t223491[] = {K2_93632, T6_93634}; call(G.at10_4012, undefined, t223491, uint32_t(2)); }); Value f3_93636 = ({ const Value t223492[] = {K2_93632}; call(G.near6_3171, undefined, t223492, uint32_t(1)); }); Value s2_93637 = get(i_93633, NM(492), SITE(139954)); Value wood5_93638 = ({ const Value t223493[] = {({ Value t223495 = G.WOOD5_4001; element(t223495, ({ const Value t223494[] = {s2_93637, Value(3.0)}; call(G.mod2_3958, undefined, t223494, uint32_t(2)); })); })}; call(f3_93636, undefined, t223493, uint32_t(1)); }); Value t_93639 = ({ const Value t223496[] = {K2_93632}; call(G.hourOf_3893, undefined, t223496, uint32_t(1)); }); bool open11_93640 = (less(t_93639, Value(10.5), 1) && less(t_93639, Value(20.5), 0));
(void)({ const Value t223497 = P15_93635; ({ const Value t223498[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t223499[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_93636, undefined, t223499, uint32_t(1)); })}; invoke(t223497, NM(476), SITE(139955), t223498, uint32_t(5)); }); });
(void)({ const Value t223500[] = {K2_93632, P15_93635, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_93638, s2_93637}; call(G.lattice2_4005, undefined, t223500, uint32_t(8)); });
(void)({ const Value t223501[] = {K2_93632, P15_93635, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_93638, add(s2_93637, Value(1.0))}; call(G.lattice2_4005, undefined, t223501, uint32_t(8)); });
(void)({ const Value t223502 = P15_93635; ({ const Value t223503[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t223504 = K2_93632; ({ const Value t223505[] = {({ const Value t223506 = K2_93632; ({ const Value t223507[] = {({ const Value t223508 = get(K2_93632, NM(207), SITE(139956)); ({ const Value t223509[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t223508, NM(193), SITE(139957), t223509, uint32_t(1)); }); }), G.WARM25_3885, Value((open11_93640 ? ((0.85 * num(({ const Value t223510[] = {K2_93632}; call(G.eve3_3904, undefined, t223510, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t223506, NM(556), SITE(139958), t223507, uint32_t(3)); }); })}; invoke(t223504, NM(555), SITE(139959), t223505, uint32_t(1)); }); })}; invoke(t223502, NM(476), SITE(139960), t223503, uint32_t(5)); }); });
if (open11_93640) {
(void)({ const Value t223511[] = {K2_93632, P15_93635, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2403)}; call(G.noren_3918, undefined, t223511, uint32_t(8)); });
}
(void)({ const Value t223512[] = {K2_93632, P15_93635, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t223513[] = {(less(({ const Value t223516 = T6_93634; ({ const Value t223517[] = {Value(1.0)}; invoke(t223516, NM(61), SITE(139961), t223517, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4027 : ({ Value t223515 = G.TILE5_4000; element(t223515, ({ const Value t223514[] = {s2_93637, Value(3.0)}; call(G.mod2_3958, undefined, t223514, uint32_t(2)); })); }))}; call(f3_93636, undefined, t223513, uint32_t(1)); }), made(SHAPE(2213), {Value(1.2), Value(less(({ const Value t223518 = T6_93634; ({ const Value t223519[] = {Value(1.0)}; invoke(t223518, NM(61), SITE(139962), t223519, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3913, undefined, t223512, uint32_t(8)); });
(void)({ const Value t223520[] = {K2_93632, P15_93635, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2422), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(613), {Value((open11_93640 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t223520, uint32_t(9)); });
(void)({ const Value t223521[] = {K2_93632, P15_93635, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2403), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(624), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_93640 ? 1.0 : 0.1))})}; call(G.pole2_4018, undefined, t223521, uint32_t(9)); });
{ double e_93641 = 0.0;
for (; (e_93641 < 3.0); (e_93641 = (e_93641 + 1.0))) {
(void)({ double t223525 = ((-9.0) - (e_93641 * 1.3)); Value t223526 = ({ Value t223523 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t223523, e_93641); }); f3966(K2_93632, P15_93635, t223525, 2.9, t223526, ({ Value t223524 = listed({TX(2403), TX(13690), TX(13691)}); element(t223524, e_93641); }), undefined); });
} }
(void)f3825(K2_93632, P15_93635, Value(7.6), s2_93637, MISSING);
(void)({ const Value t223527[] = {K2_93632, P15_93635, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_93640 ? 1.0 : 0.0))}; call(G.chochin_3917, undefined, t223527, uint32_t(10)); });
if (open11_93640) {
{
{ double e_93642 = 0.0;
for (; (e_93642 < 3.0); (e_93642 = (e_93642 + 1.0))) {
if (less(({ const Value t223529 = T6_93634; ({ const Value t223530[] = {Value((10.0 + e_93642))}; invoke(t223529, NM(61), SITE(139963), t223530, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t223531[] = {K2_93632, Value(({ double t223532 = (num(get(i_93633, NM(103), SITE(139964))) - 8.0); (t223532 + (e_93642 * 6.0)); })), Value((num(get(i_93633, NM(493), SITE(139965))) - 3.4)), ({ Value t223534 = listed({TX(2437), TX(2438), TX(2528), TX(137)}); element(t223534, ({ const Value t223533[] = {add(s2_93637, Value(e_93642)), Value(4.0)}; call(G.mod2_3958, undefined, t223533, uint32_t(2)); })); }), Value((truthy(double(i32(e_93642) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_93637, Value(e_93642))}; call(G.park3_4015, undefined, t223531, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// veil3 125991
Value w15726(const Call& c) { (void)c;     Value K2_94261 = c[0]; 
(void)f4003(K2_94261);
(void)f4005(K2_94261);
return undefined;
}
// buskers 126671
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94754 = c[0]; Value q2_94755 = c[1]; Value T6_94756 = c[2]; 
Value P15_94757 = ({ const Value t226805[] = {K2_94754, T6_94756}; call(G.at11_4051, undefined, t226805, uint32_t(2)); }); Value f3_94758 = ({ const Value t226806[] = {K2_94754}; call(G.near6_3171, undefined, t226806, uint32_t(1)); });
(void)({ const Value t226807 = T6_94756; ({ const Value t226808[] = {get(T6_94756, NM(7), SITE(141719)), get(T6_94756, NM(8), SITE(141720)), Value(1.2)}; invoke(t226807, NM(239), SITE(141721), t226808, uint32_t(3)); }); });
(void)({ const Value t226809 = K2_94754; ({ const Value t226810[] = {get(q2_94755, NM(103), SITE(141722)), get(q2_94755, NM(493), SITE(141723)), ({ Obj* t226811 = object(3); copyInto(t226811, ({ const Value t226812 = K2_94754; ({ const Value t226813[] = {get(q2_94755, NM(495), SITE(141724))}; invoke(t226812, NM(631), SITE(141725), t226813, uint32_t(1)); }); })); t226811->put(NM(361), TX(530)); t226811->put(NM(370), Value(1.0)); Value{t226811}; })}; invoke(t226809, NM(505), SITE(141726), t226810, uint32_t(3)); }); });
(void)({ const Value t226814 = P15_94757; ({ const Value t226815[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t226816[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_94758, undefined, t226816, uint32_t(1)); })}; invoke(t226814, NM(747), SITE(141727), t226815, uint32_t(2)); }); });
(void)({ const Value t226817 = P15_94757; ({ const Value t226818[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t226819[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_94758, undefined, t226819, uint32_t(1)); }), Value(1.4)}; invoke(t226817, NM(210), SITE(141728), t226818, uint32_t(3)); }); });
(void)({ const Value t226820 = P15_94757; ({ const Value t226821[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t226822[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_94758, undefined, t226822, uint32_t(1)); })}; invoke(t226820, NM(476), SITE(141729), t226821, uint32_t(5)); }); });
(void)({ const Value t226823 = P15_94757; ({ const Value t226824[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t226825[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94758, undefined, t226825, uint32_t(1)); }), Value(0.9)}; invoke(t226823, NM(210), SITE(141730), t226824, uint32_t(3)); }); });
(void)({ const Value t226826[] = {K2_94754, Value((num(get(q2_94755, NM(103), SITE(141731))) - 2.4)), Value((num(get(q2_94755, NM(493), SITE(141732))) - 0.2)), Value(3.0), get(q2_94755, NM(495), SITE(141733)), Value(2.0), made(SHAPE(272), {Value(1.0)})}; call(G.crowd3_4014, undefined, t226826, uint32_t(7)); });
return undefined;
}
// one11 128550
Value w15966(const Call& c) { (void)c;     const Value t228575 = listOf(c[0]); Value len3_95521 = element(t228575, 0.0); Value r4_95522 = element(t228575, 1.0); Value ramp_95523 = element(t228575, 2.0); Value u_95524 = c[1]; 
if ((!truthy(r4_95522) || less(u_95524, Value(0.0), 2))) {
return Value(0.0);
}
double k_95525 = (1.0 / num(r4_95522)); double b_95527 = (num(len3_95521) - num(ramp_95523));
return Value((k_95525 * (less(u_95524, ramp_95523, 0) ? f15967((num(u_95524) / num(ramp_95523)), ramp_95523) : (less(u_95524, Value(b_95527), 0) ? (num(u_95524) - (num(ramp_95523) / 2.0)) : ({ double t228577 = ({ double t228576 = (b_95527 - (num(ramp_95523) / 2.0)); (t228576 + Jmin((num(u_95524) - b_95527), num(ramp_95523))); }); (t228577 - f15967((Jmin((num(u_95524) - b_95527), num(ramp_95523)) / num(ramp_95523)), ramp_95523)); })))));
}
// function 128650
Value w15982(const Call& c) { (void)c;   const Value draw__95577 = c.fn->held_()[0]; const Value K2_95608 = c.fn->held_()[1];   
return ({ const Value t228688[] = {K2_95608}; call(draw__95577, undefined, t228688, uint32_t(1)); });
}
// spanOf 128868
Value w16009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95714 = c[0]; 
Value v_95715 = ({ const Value t228879 = self; ({ const Value t228880[] = {name_95714}; invoke(t228879, NM(3383), SITE(142992), t228880, uint32_t(1)); }); }); Value q2_95716 = ({ Value t228882; t228882 = ({ const Value t228883 = get(self, NM(1462), SITE(142993)); if (t228883.none()) goto L228881; ({ const Value t228884[] = {name_95714}; invoke(t228883, NM(75), SITE(142994), t228884, uint32_t(1)); }); }); L228881: t228882; });
return (truthy(q2_95716) ? listed({Value((num(element(q2_95716, 0.0)) * num(v_95715))), Value((num(element(q2_95716, 1.0)) * num(v_95715)))}) : null);
}
// R_ 129698
Value w16056(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95869 = c[0]; Value K2_95870 = c[1]; 
return ({ const Value t229114 = K2_95870; Value t229113 = get(t229114, NM(365), SITE(143210)); if (t229113.none()) { t229113 = ({ const Value t229115[] = {({ const Value t229116 = sc_95869; ({ const Value t229117[] = {get(K2_95870, NM(619), SITE(143212)), Value(0.7)}; invoke(t229116, NM(584), SITE(143213), t229117, uint32_t(2)); }); }), get(K2_95870, NM(259), SITE(143214))}; call(G.dim5_4191, undefined, t229115, uint32_t(2)); }); set(t229114, NM(365), t229113, SITE(143211)); } t229113; });
}
// g 130948
Value f16130(Value p_96320, Value q2_96321, Value L5_96277, Value a2_96279, Value m3_96281, Value c0_96290) { Globals& G = *now_; 
return ({ const Value t229780 = L5_96277; ({ const Value t229781[] = {({ const Value t229782[] = {add(m3_96281, element(p_96320, 0.0)), element(p_96320, 1.0), add(c0_96290, Value(1.36))}; call(a2_96279, undefined, t229782, uint32_t(3)); }), ({ const Value t229783[] = {add(m3_96281, element(q2_96321, 0.0)), element(q2_96321, 1.0), add(c0_96290, Value(1.36))}; call(a2_96279, undefined, t229783, uint32_t(3)); }), ({ const Value t229784[] = {add(m3_96281, element(q2_96321, 0.0)), element(q2_96321, 1.0), add(c0_96290, Value(1.58))}; call(a2_96279, undefined, t229784, uint32_t(3)); }), ({ const Value t229785[] = {add(m3_96281, element(p_96320, 0.0)), element(p_96320, 1.0), add(c0_96290, Value(1.58))}; call(a2_96279, undefined, t229785, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4273)}; invoke(t229780, NM(1749), SITE(143542), t229781, uint32_t(6)); }); });
}
// function 131043
Value w16135(const Call& c) { (void)c;   const Value T6_96344 = c.fn->held_()[0]; const double m3_96350 = num(c.fn->held_()[1]); const Value x_96356 = c.fn->held_()[2]; const double O2_96351 = num(c.fn->held_()[3]);  Value z_96357 = c[0]; 
return ({ const Value t229817 = T6_96344; ({ const Value t229818[] = {add(Value(m3_96350), x_96356), add(Value(O2_96351), z_96357)}; invoke(t229817, NM(145), SITE(143554), t229818, uint32_t(2)); }); });
}
// place9 131624
Value f16189(double X_96634, Value h4_96625, Value l_96624, double end2_96630, Value T6_96619, Value o_96629, Value E2_96620) { Globals& G = *now_; 
double k_96635 = std::floor((X_96634 / 100.0)); Value H7_96636 = ({ const Value t230221 = h4_96625; ({ const Value t230222[] = {Value(k_96635)}; invoke(t230221, NM(75), SITE(143847), t230222, uint32_t(1)); }); });
if ((!truthy(H7_96636) || (std::fabs((X_96634 - num(get(l_96624, NM(103), SITE(143848))))) > end2_96630))) {
return null;
}
double u_96637 = ((X_96634 - (k_96635 * 100.0)) / G.PACE3_4326); double i_96638 = Jmin((num(lengthOf(H7_96636, SITE(143849))) - 2.0), std::floor(u_96637)); Value p_96639 = ({ const Value t230223 = T6_96619; ({ const Value t230224[] = {Value(X_96634), Value(object())}; invoke(t230223, NM(81), SITE(143850), t230224, uint32_t(2)); }); }); Value b_96640 = ({ const Value t230225 = T6_96619; ({ const Value t230226[] = {p_96639, Value(X_96634), o_96629}; invoke(t230225, NM(2454), SITE(143851), t230226, uint32_t(3)); }); });
return listed({Value(({ Value t230228 = ({ Value t230227 = get(p_96639, NM(7), SITE(143852)); add(t230227, element(b_96640, 0.0)); }); (num(t230228) - num(element(E2_96620, 0.0))); })), Value(({ Value t230230 = add(({ const Value t230229[] = {element(H7_96636, i_96638), element(H7_96636, (i_96638 + 1.0)), Value((u_96637 - i_96638))}; call(G.mix3_265, undefined, t230229, uint32_t(3)); }), Value(0.16)); (num(t230230) - num(element(E2_96620, 1.0))); })), Value(({ Value t230232 = ({ Value t230231 = get(p_96639, NM(493), SITE(143853)); add(t230231, element(b_96640, 1.0)); }); (num(t230232) - num(element(E2_96620, 2.0))); }))});
}
// q2 133321
Value f16295(double t_97378, Value X_97368, double lean6_97371, Value h4_97370) { 
return add(X_97368, Value(((((lean6_97371 * num(h4_97370)) * 0.3) * t_97378) * t_97378)));
}
// put7 134040
Value f16359(double w_97786, Value fn_97787, Box* x_97769, Value g_97766) { 
while (!({ Value t232782 = x_97769->v; f16356(t232782, add(x_97769->v, Value(w_97786)), g_97766); })) {
(void)(x_97769->v = add(x_97769->v, Value(1.5)));
}
(void)({ const Value t232783[] = {x_97769->v}; call(fn_97787, undefined, t232783, uint32_t(1)); });
(void)(x_97769->v = add(x_97769->v, Value((w_97786 + 1.0))));
return undefined;
}
// dir 135814
Value w16459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98242 = c[0]; Value s2_98243 = c[1]; 
double k_98244 = Jround((num(s2_98243) / 10.0));
if (!equal(get(self, NM(3421), SITE(145719)), Value(k_98244))) {
{
(void)({ const double t233764 = k_98244; set(self, NM(3421), Value(t233764), SITE(145720)); t233764; });
Value a2_98245 = get(({ const Value t233765 = get(sc_98242, NM(174), SITE(145721)); ({ const Value t233766[] = {Value((k_98244 * 10.0)), Value(object())}; invoke(t233765, NM(81), SITE(145722), t233766, uint32_t(2)); }); }), NM(60), SITE(145723));
(void)({ const Value t233767 = listed({Value(std::cos(num(a2_98245))), Value(std::sin(num(a2_98245)))}); set(self, NM(2995), t233767, SITE(145724)); t233767; });
}
}
return get(self, NM(2995), SITE(145725));
}
// F6 135982
Value f16489(Value s2_98368, Value cache2_98357, Value sc_98348, Value out10_98350) { 
Value f3_98369 = ({ const Value t233991 = cache2_98357; ({ const Value t233992[] = {s2_98368}; invoke(t233991, NM(75), SITE(145950), t233992, uint32_t(1)); }); });
if (!truthy(f3_98369)) {
(void)({ const Value t233993 = cache2_98357; ({ const Value t233994[] = {s2_98368, (f3_98369 = ({ const Value t233995 = sc_98348; ({ const Value t233996[] = {s2_98368, out10_98350}; invoke(t233995, NM(178), SITE(145951), t233996, uint32_t(2)); }); }))}; invoke(t233993, NM(76), SITE(145952), t233994, uint32_t(2)); }); });
}
return f3_98369;
}
Value w16489(const Call& c) { (void)c; const Value cache2_98357 = c.fn->held_()[0]; const Value sc_98348 = c.fn->held_()[1]; const Value out10_98350 = c.fn->held_()[2]; return Value(f16489(c[0], cache2_98357, sc_98348, out10_98350)); }
// bore2 136011
Value w16498(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98351 = c.fn->held_()[0]; Box* kit5_98366 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98414 = c[0]; Value b_98415 = c[1]; 
Value x_98416 = a2_98414;
for (Walk t234029(({ const Value t234031 = ({ Arr* t234030 = array(1); spread(t234030, get(M7_98351, NM(3332), SITE(145966))); Value{t234030}; }); ({ const Value t234032[] = {Value(function(w16499, "", 2, {}, 2))}; invoke(t234031, NM(78), SITE(145967), t234032, uint32_t(1)); }); })); t234029.next();) { Value q2_98419 = t234029.now();
if (((!equal(get(q2_98419, NM(83), SITE(145968)), TX(273)) && ({ Value t234033 = get(q2_98419, NM(129), SITE(145969)); less(t234033, x_98416, 1); })) && less(get(q2_98419, NM(60), SITE(145970)), b_98415, 0))) {
{
(void)({ const Value t234034 = self; ({ const Value t234035[] = {kit5_98366->v, get(M7_98351, NM(174), SITE(145971)), x_98416, Value(Jmin(num(b_98415), num(get(q2_98419, NM(60), SITE(145972)))))}; invoke(t234034, NM(1987), SITE(145973), t234035, uint32_t(4)); }); });
(void)(x_98416 = Value(({ Value t234036 = x_98416; Jmax(num(t234036), num(get(q2_98419, NM(129), SITE(145974)))); })));
}
}
}
(void)({ const Value t234037 = self; ({ const Value t234038[] = {kit5_98366->v, get(M7_98351, NM(174), SITE(145975)), x_98416, b_98415}; invoke(t234037, NM(1987), SITE(145976), t234038, uint32_t(4)); }); });
return undefined;
}
// function 136277
Value w16559(const Call& c) { (void)c;     Value f3_98755 = c[0]; 
return get(f3_98755, NM(1788), SITE(146211));
}
// function 137018
Value w16726(const Call& c) { (void)c;   const double w_99577 = num(c.fn->held_()[0]); const double h4_99578 = num(c.fn->held_()[1]); const Value t_99579 = c.fn->held_()[2];  Value B14_99581 = c[0]; 
(void)({ const Value t235716 = B14_99581; ({ const Value t235717[] = {Value(((-w_99577) / 2.0)), Value(0.0), Value(w_99577), Value(h4_99578), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t235716, NM(476), SITE(147110), t235717, uint32_t(6)); }); });
(void)({ const Value t235718 = B14_99581; ({ const Value t235719[] = {t_99579, Value(0.0), Value((h4_99578 * 0.27)), Value(Jmin((h4_99578 * 0.72), ((w_99577 * 1.9) / num(lengthOf(t_99579, SITE(147111)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t235718, NM(39), SITE(147112), t235719, uint32_t(5)); }); });
return undefined;
}
// area5 137075
Value w16740(const Call& c) { (void)c;     Value p_99665 = c[0]; 
double a2_99666 = 0.0;
{ double i_99667 = 0.0; double j_99668 = (num(lengthOf(p_99665, SITE(147183))) - 1.0);
for (; ({ double t235798 = i_99667; less(Value(t235798), lengthOf(p_99665, SITE(147184)), 0); }); (void)(j_99668 = ({ const double t235796 = i_99667; i_99667 = (t235796 + 1.0); t235796; }))) {
(void)(a2_99666 = ({ double t235802 = a2_99666; (t235802 + ({ double t235801 = ({ Value t235799 = element(element(p_99665, j_99668), 0.0); (num(t235799) * num(element(element(p_99665, i_99667), 1.0))); }); (t235801 - ({ Value t235800 = element(element(p_99665, i_99667), 0.0); (num(t235800) * num(element(element(p_99665, j_99668), 1.0))); })); })); }));
} }
return Value((a2_99666 / 2.0));
}
// lum 137105
Value w16745(const Call& c) { (void)c;     Value c2_99690 = c[0]; 
return Value((truthy(c2_99690) ? ({ double t235824 = ({ double t235823 = (num(element(c2_99690, 0.0)) * 0.3); (t235823 + (num(element(c2_99690, 1.0)) * 0.59)); }); (t235824 + (num(element(c2_99690, 2.0)) * 0.11)); }) : 128.0));
}
// board 138500
Value w16796(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8111;
}
// feet 138506
Value w16802(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8113;
}
// linesOf 141187
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100409 = c[0]; 
Value L5_100410 = ({ const Value t237461 = self; Value t237460 = get(t237461, NM(3475), SITE(148402)); if (t237460.none()) { t237460 = construct(global(NM(679), SITE(148404)), nullptr, uint32_t(0)); set(t237461, NM(3475), t237460, SITE(148403)); } t237460; });
Value q2_100411 = ({ const Value t237462 = L5_100410; ({ const Value t237463[] = {k_100409}; invoke(t237462, NM(75), SITE(148405), t237463, uint32_t(1)); }); });
if (truthy(q2_100411)) {
return q2_100411;
}
if (less(get(L5_100410, NM(111), SITE(148406)), Value(160.0), 1)) {
(void)({ const Value t237464 = L5_100410; invoke(t237464, NM(530), SITE(148407), nullptr, uint32_t(0)); });
}
double S03_100412 = (num(k_100409) * G.PIECE_4679); Value l_100413 = Value(array());
for (Walk t237465(({ const Value t237466 = self; ({ const Value t237467[] = {k_100409}; invoke(t237466, NM(1472), SITE(148408), t237467, uint32_t(1)); }); })); t237465.next();) { Value u_100417 = t237465.now();
(void)({ const Value t237468 = l_100413; ({ const Value t237469[] = {add(Value(S03_100412), u_100417)}; invoke(t237468, NM(2), SITE(148409), t237469, uint32_t(1)); }); });
}
for (Walk t237470(({ const Value t237471 = self; ({ const Value t237472[] = {Value(S03_100412), Value(G.PIECE_4679), Value(true)}; invoke(t237471, NM(1215), SITE(148410), t237472, uint32_t(3)); }); })); t237470.next();) { Value s2_100418 = t237470.now();
if ((less(s2_100418, Value((S03_100412 + 0.005)), 1) && less(s2_100418, Value(((S03_100412 + G.PIECE_4679) - 0.005)), 0))) {
(void)({ const Value t237473 = l_100413; ({ const Value t237474[] = {s2_100418}; invoke(t237473, NM(2), SITE(148411), t237474, uint32_t(1)); }); });
}
}
(void)({ const Value t237475 = l_100413; ({ const Value t237476[] = {Value(function(w16950, "", 2, {}, 2))}; invoke(t237475, NM(78), SITE(148412), t237476, uint32_t(1)); }); });
{ double i_100421 = (num(lengthOf(l_100413, SITE(148413))) - 2.0);
for (; (i_100421 > 0.0); (i_100421 = (i_100421 - 1.0))) {
if ((({ Value t237478 = element(l_100413, (i_100421 + 1.0)); (num(t237478) - num(element(l_100413, i_100421))); }) < 0.000001)) {
(void)({ const Value t237479 = l_100413; ({ const Value t237480[] = {Value(i_100421), Value(1.0)}; invoke(t237479, NM(526), SITE(148414), t237480, uint32_t(2)); }); });
}
} }
Value out10_100414 = made(SHAPE(2311), {({ const Value t237481 = get(self, NM(4), SITE(148415)); ({ const Value t237482[] = {Value((S03_100412 - 700.0)), Value(((S03_100412 + G.PIECE_4679) + 700.0))}; invoke(t237481, NM(100), SITE(148416), t237482, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100415 = ({ const Value t237483 = self; ({ const Value t237484[] = {k_100409}; invoke(t237483, NM(3476), SITE(148417), t237484, uint32_t(1)); }); }); double n3_100416 = (num(lengthOf(l_100413, SITE(148418))) - 1.0);
(void)({ const Value t237485 = L5_100410; ({ const Value t237486[] = {k_100409, (q2_100411 = ({ const Value t237487 = l_100413; ({ const Value t237488[] = {Value(function(w16951, "", 2, {out10_100414, D11_100415, k_100409, Value(n3_100416), self}, 2))}; invoke(t237487, NM(16), SITE(148419), t237488, uint32_t(1)); }); }))}; invoke(t237485, NM(76), SITE(148420), t237486, uint32_t(2)); }); });
if (truthy(({ const Value t237489 = self; invoke(t237489, NM(3001), SITE(148421), nullptr, uint32_t(0)); }))) {
{
Value far8_100424 = ({ const Value t237490[] = {D11_100415}; call(G.outer_4689, undefined, t237490, uint32_t(1)); });
Value lo_100425 = element(q2_100411, 0.0);
{ double i_100426 = 1.0;
for (; (i_100426 <= n3_100416); (i_100426 = (i_100426 + 1.0))) {
if (truthy(({ const Value t237492[] = {Value((num(get(({ Value t237493 = q2_100411; element(t237493, i_100426); }), NM(103), SITE(148422))) - S03_100412))}; call(G.onGrid_4690, undefined, t237492, uint32_t(1)); }))) {
{
for (Walk t237494(q2_100411); t237494.next();) { Value e_100427 = t237494.now();
if ((({ Value t237495 = get(e_100427, NM(103), SITE(148423)); less(t237495, get(lo_100425, NM(103), SITE(148424)), 1); }) && ({ Value t237497 = get(e_100427, NM(103), SITE(148425)); less(t237497, get(({ Value t237496 = q2_100411; element(t237496, i_100426); }), NM(103), SITE(148426)), 0); }))) {
{
(void)({ const Value t237498 = lo_100425; set(e_100427, NM(319), t237498, SITE(148427)); t237498; });
(void)({ const Value t237500 = ({ Value t237499 = q2_100411; element(t237499, i_100426); }); set(e_100427, NM(320), t237500, SITE(148428)); t237500; });
(void)({ const double t237505 = ({ double t237504 = ({ Value t237501 = get(e_100427, NM(103), SITE(148429)); (num(t237501) - num(get(lo_100425, NM(103), SITE(148430)))); }); (t237504 / ({ Value t237503 = get(({ Value t237502 = q2_100411; element(t237502, i_100426); }), NM(103), SITE(148431)); (num(t237503) - num(get(lo_100425, NM(103), SITE(148432)))); })); }); set(e_100427, NM(125), Value(t237505), SITE(148433)); t237505; });
(void)({ const Value t237506 = far8_100424; set(e_100427, NM(57), t237506, SITE(148434)); t237506; });
}
}
}
(void)(lo_100425 = ({ Value t237507 = q2_100411; element(t237507, i_100426); }));
}
}
} }
}
}
return q2_100411;
}
// function 143804
Value w17321(const Call& c) { (void)c;   const Value r4_102594 = c.fn->held_()[0]; Box* l_102593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102596 = c.fn->held_()[2];  Value __102598 = c[0]; Value i_102599 = c[1]; 
double a2_102600 = Jmax(0.0, (num(i_102599) - num(r4_102594))); double b_102601 = ({ Value t242202 = lengthOf(l_102593->v, SITE(152999)); Jmin(num(t242202), num(add(add(i_102599, r4_102594), Value(1.0)))); });
return Value((({ Value t242203 = element(s2_102596, b_102601); (num(t242203) - num(element(s2_102596, a2_102600))); }) / (b_102601 - a2_102600)));
}
// skyJob 145556
Value w17424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102978 = c[0]; 
(void)({ const Value t242896 = made(SHAPE(2379), {get(q2_102978, NM(126), SITE(153568)), ({ const Value t242894 = get(self, NM(602), SITE(153569)); ({ const Value t242895[] = {q2_102978}; invoke(t242894, NM(3518), SITE(153570), t242895, uint32_t(1)); }); })}); set(self, NM(2133), t242896, SITE(153571)); t242896; });
return undefined;
}
// car 145663
Value w17438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_102996 = c[0]; Value spec2_102997 = c[1]; 
Value q2_102998 = ({ const Value t242997 = get(self, NM(1508), SITE(153687)); ({ const Value t242998[] = {key7_102996}; invoke(t242997, NM(75), SITE(153688), t242998, uint32_t(1)); }); });
if (!truthy(q2_102998)) {
{
(void)({ const Value t242999 = get(self, NM(1508), SITE(153689)); ({ const Value t243000[] = {key7_102996, (q2_102998 = made(SHAPE(2382), {null}))}; invoke(t242999, NM(76), SITE(153690), t243000, uint32_t(2)); }); });
Value m3_102999 = ({ Obj* t243001 = object(2); t243001->put(NM(221), key7_102996); copyInto(t243001, spec2_102997); Value{t243001}; });
if (truthy(get(self, NM(152), SITE(153691)))) {
(void)({ const Value t243002 = get(self, NM(152), SITE(153692)); ({ const Value t243003[] = {made(SHAPE(2383), {m3_102999})}; invoke(t243002, NM(2805), SITE(153693), t243003, uint32_t(1)); }); });
} else {
(void)({ const Value t243004 = get(self, NM(302), SITE(153694)); ({ const Value t243005[] = {m3_102999}; invoke(t243004, NM(1137), SITE(153695), t243005, uint32_t(1)); }); });
}
}
}
(void)({ Value t243008 = q2_102998; ({ const Value t243007 = ({ const Value t243006 = global(NM(218), SITE(153696)); invoke(t243006, NM(219), SITE(153697), nullptr, uint32_t(0)); }); set(t243008, NM(446), t243007, SITE(153698)); t243007; }); });
return get(q2_102998, NM(798), SITE(153699));
}
// M42 147141
Value w17563(const Call& c) { (void)c;      
return ({ const Value t244821[] = {Value(16.0)}; construct(global(NM(205), SITE(155205)), t244821, uint32_t(1)); });
}
// function 147995
Value w17627(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104125 = c.fn->held_()[0]; const Value q3_104144 = c.fn->held_()[1]; const Value L5_104112 = c.fn->held_()[2];  Value c2_104145 = c[0]; Value i_104146 = c[1]; 
return ({ const Value t246017 = l_104125; ({ const Value t246018[] = {listed({add(({ Value t246019 = element(get(q3_104144, NM(83), SITE(156317)), 0.0); add(t246019, (truthy(get(q3_104144, NM(780), SITE(156318))) ? TX(6147) : TX(199))); }), i_104146), Value(({ double t246021 = ({ Value t246020 = get(q3_104144, NM(126), SITE(156319)); (num(t246020) / num(lengthOf(get(q3_104144, NM(1388), SITE(156320)), SITE(156321)))); }); (t246021 / G.MOST17_4910); })), (truthy(get(q3_104144, NM(780), SITE(156324))) ? listed({Value(56.0), get(q3_104144, NM(227), SITE(156322)), Value(56.0)}) : listed({Value(56.0), get(q3_104144, NM(227), SITE(156323)), Value(56.0)})), Value((truthy(get(q3_104144, NM(780), SITE(156326))) ? (equal(get(q3_104144, NM(83), SITE(156325)), TX(1822)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104144, NM(111), SITE(156327)), Value((equal(get(q3_104144, NM(83), SITE(156328)), TX(1821)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t246022 = L5_104112; ({ const Value t246023[] = {c2_104145}; invoke(t246022, NM(193), SITE(156329), t246023, uint32_t(1)); }); }), Value((equal(get(q3_104144, NM(83), SITE(156330)), TX(1821)) ? 0.5 : 0.95)), Value((truthy(get(q3_104144, NM(780), SITE(156331))) ? 1.3 : 1.6)), Value((equal(get(q3_104144, NM(83), SITE(156332)), TX(1821)) ? 0.0 : 1.0)), q3_104144, ({ const Value t246024 = c2_104145; ({ const Value t246025[] = {Value(function(w17628, "", 1, {}, 2))}; invoke(t246024, NM(16), SITE(156333), t246025, uint32_t(1)); }); })})}; invoke(t246017, NM(2), SITE(156334), t246018, uint32_t(1)); }); });
}
// function 149046
Value w17709(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104601 = c[0]; 
return ({ const Value t247485[] = {v2_104601, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247485, uint32_t(3)); });
}
// function 149060
Value w17713(const Call& c) { (void)c;     Value a2_104605 = c[0]; Value b_104606 = c[1]; 
return Value(({ Value t247517 = get(b_104606, NM(493), SITE(157604)); (num(t247517) - num(get(a2_104605, NM(493), SITE(157605)))); }));
}
// function 149173
Value w17728(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104483 = c.fn->held_()[0]; const Value g_104484 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value me_104496 = c.fn->held_()[3]; const bool hood_104491 = truthy(c.fn->held_()[4]); Box* hd_104493 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104490 = truthy(c.fn->held_()[6]); const Value off3_104503 = c.fn->held_()[7]; const Value f3_104511 = c.fn->held_()[8]; const Value h4_104481 = c.fn->held_()[9];   
return ({ const Value t247573 = self; ({ const Value t247574[] = {gl_104483, g_104484, s2_104482, me_104496, ({ const bool t247575 = hood_104491; !t247575 ? Value(t247575) : hd_104493->v; }), Value(cock_104490), off3_104503, Value((num(f3_104511) / num(h4_104481)))}; invoke(t247573, NM(1055), SITE(157652), t247574, uint32_t(8)); }); });
}
// farSpot 149705
Value w17778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105080 = c[0]; Value e_105081 = c[1]; 
Value T6_105082 = get(self, NM(1556), SITE(158456));
if ((!equal(get(q2_105080, NM(220), SITE(158457)), T6_105082) || ({ Value t248530 = get(q2_105080, NM(486), SITE(158458)); !equal(t248530, get(T6_105082, NM(486), SITE(158459))); }))) {
{
Value p_105083 = ({ const Value t248531 = T6_105082; ({ const Value t248532[] = {get(q2_105080, NM(477), SITE(158460)), Value(object())}; invoke(t248531, NM(81), SITE(158461), t248532, uint32_t(2)); }); }); Value l_105084 = ({ const Value t248533 = T6_105082; ({ const Value t248534[] = {p_105083, get(q2_105080, NM(477), SITE(158462)), Value((30.0 - num(get(q2_105080, NM(493), SITE(158463)))))}; invoke(t248533, NM(2454), SITE(158464), t248534, uint32_t(3)); }); });
(void)({ const Value t248535 = T6_105082; set(q2_105080, NM(220), t248535, SITE(158465)); t248535; });
(void)({ const Value t248536 = get(T6_105082, NM(486), SITE(158466)); set(q2_105080, NM(486), t248536, SITE(158467)); t248536; });
(void)({ const Value t248537 = get(p_105083, NM(60), SITE(158468)); set(q2_105080, NM(60), t248537, SITE(158469)); t248537; });
(void)({ const Value t248539 = ({ Value t248538 = get(p_105083, NM(7), SITE(158470)); add(t248538, element(l_105084, 0.0)); }); set(q2_105080, NM(7), t248539, SITE(158471)); t248539; });
(void)({ const Value t248541 = ({ Value t248540 = get(p_105083, NM(493), SITE(158472)); add(t248540, element(l_105084, 1.0)); }); set(q2_105080, NM(1404), t248541, SITE(158473)); t248541; });
if (truthy(get(q2_105080, NM(212), SITE(158474)))) {
{
double R6_105085 = Jmax(400.0, (({ Value t248542 = get(q2_105080, NM(322), SITE(158475)); (num(t248542) - num(get(q2_105080, NM(321), SITE(158476)))); }) * 0.4)); Value A3_105086 = ({ const Value t248543 = T6_105082; ({ const Value t248544[] = {Value((num(get(q2_105080, NM(477), SITE(158477))) - R6_105085)), Value(object())}; invoke(t248543, NM(81), SITE(158478), t248544, uint32_t(2)); }); }); Value B14_105087 = ({ const Value t248545 = T6_105082; ({ const Value t248546[] = {add(get(q2_105080, NM(477), SITE(158479)), Value(R6_105085)), Value(object())}; invoke(t248545, NM(81), SITE(158480), t248546, uint32_t(2)); }); }); double a2_105088 = ({ const double t248550 = ({ double t248549 = ({ Value t248547 = get(B14_105087, NM(7), SITE(158481)); (num(t248547) - num(get(A3_105086, NM(7), SITE(158482)))); }); std::atan2(t248549, ({ Value t248548 = get(A3_105086, NM(493), SITE(158483)); (num(t248548) - num(get(B14_105087, NM(493), SITE(158484)))); })); }); set(q2_105080, NM(60), Value(t248550), SITE(158485)); t248550; });
double far8_105089 = 0.0;
{ double e2_105091 = (-1.0);
for (; (e2_105091 <= 1.0); (void)(e2_105091 = (e2_105091 + 0.1))) {
{
Value w_105092 = ({ const Value t248552 = T6_105082; ({ const Value t248553[] = {({ Value t248554 = get(q2_105080, NM(477), SITE(158486)); add(t248554, Value((e2_105091 * R6_105085))); }), Value(object())}; invoke(t248552, NM(81), SITE(158487), t248553, uint32_t(2)); }); });
(void)(far8_105089 = ({ double t248558 = far8_105089; Jmin(t248558, ({ double t248557 = (({ Value t248555 = get(w_105092, NM(7), SITE(158488)); (num(t248555) - num(get(p_105083, NM(7), SITE(158489)))); }) * std::cos(a2_105088)); (t248557 + (({ Value t248556 = get(w_105092, NM(493), SITE(158490)); (num(t248556) - num(get(p_105083, NM(493), SITE(158491)))); }) * std::sin(a2_105088))); })); }));
}
} }
double o_105090 = ({ double t248559 = (30.0 - num(get(q2_105080, NM(493), SITE(158492)))); Jmin(t248559, (far8_105089 - 300.0)); });
(void)({ const Value t248560 = add(get(p_105083, NM(7), SITE(158493)), Value((std::cos(a2_105088) * o_105090))); set(q2_105080, NM(7), t248560, SITE(158494)); t248560; });
(void)({ const Value t248561 = add(get(p_105083, NM(493), SITE(158495)), Value((std::sin(a2_105088) * o_105090))); set(q2_105080, NM(1404), t248561, SITE(158496)); t248561; });
}
}
}
}
return listed({Value(({ Value t248562 = get(q2_105080, NM(7), SITE(158497)); (num(t248562) - num(element(e_105081, 0.0))); })), Value(({ Value t248563 = get(q2_105080, NM(542), SITE(158498)); (num(t248563) - num(element(e_105081, 1.0))); })), Value(({ Value t248564 = get(q2_105080, NM(1404), SITE(158499)); (num(t248564) - num(element(e_105081, 2.0))); }))});
}
// size 149794
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105137 = c[0]; 
Value s2_105138 = get(self, NM(103), SITE(158535));
(void)(px3_105137 = Value(Jround(num(px3_105137))));
if (({ Value t248629 = get(s2_105138, NM(4), SITE(158536)); !equal(t248629, px3_105137); })) {
{
(void)({ const Value t248631 = ({ const Value t248630 = px3_105137; set(s2_105138, NM(140), t248630, SITE(158537)); t248630; }); set(s2_105138, NM(4), t248631, SITE(158538)); t248631; });
(void)({ const double t248632 = 1.0; set(s2_105138, NM(550), Value(t248632), SITE(158539)); t248632; });
(void)({ const bool t248633 = true; set(s2_105138, NM(2569), Value(t248633), SITE(158540)); t248633; });
}
}
return undefined;
}
// worn 149814
Value w17796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// ease8 150176
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value x_105336 = c[0]; Value a2_105337 = c[1]; Value b_105338 = c[2]; 
(void)(x_105336 = ({ const Value t249235[] = {Value(({ double t249236 = (num(x_105336) - num(a2_105337)); (t249236 / (num(b_105338) - num(a2_105337))); }))}; call(G.clamp16_4984, undefined, t249235, uint32_t(1)); }));
return Value(({ double t249238 = ({ Value t249237 = x_105336; (num(t249237) * num(x_105336)); }); (t249238 * (3.0 - (2.0 * num(x_105336)))); }));
}
// fetchGear 152436
Value w17997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106275 = c[0]; 
Value i_106276 = ({ const Value t251579 = get(self, NM(38), SITE(160895)); !t251579.none() ? t251579 : Value((-1.0)); }); Value x_106277 = (((less(i_106276, Value(0.0), 3) && ({ Value t251581 = ({ Value t251580 = get(self, NM(365), SITE(160897)); element(t251580, add(i_106276, Value(8.0))); }); equal(t251581, get(G.BIT_4571, NM(38), SITE(160898))); })) && less(({ Value t251582 = get(self, NM(365), SITE(160899)); element(t251582, add(i_106276, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(160896)), i_106276) : Value(NAN)); Value m3_106278 = ((std::fabs((num(x_106277) - num(get(s2_106275, NM(7), SITE(160901))))) < 9.0) ? listed({({ const Value t251583[] = {add(x_106277, Value((less(x_106277, get(s2_106275, NM(7), SITE(160900)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5065, undefined, t251583, uint32_t(1)); }), ({ const Value t251584[] = {TX(1735), Value(1.3)}; call(G.act_5069, undefined, t251584, uint32_t(2)); }), ({ const Value t251585[] = {Value(function(w17998, "", 1, {i_106276, self}, 2))}; call(G.call2_5070, undefined, t251585, uint32_t(1)); }), ({ const Value t251586[] = {TX(625), Value(1.8)}; call(G.act_5069, undefined, t251586, uint32_t(2)); }), ({ const Value t251587[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251587, uint32_t(2)); }), ({ const Value t251588[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251588, uint32_t(2)); }), ({ const Value t251589[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251589, uint32_t(2)); })}) : listed({({ const Value t251590[] = {TX(1568), Value(2.0)}; call(G.act_5069, undefined, t251590, uint32_t(2)); }), ({ const Value t251591[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251591, uint32_t(2)); })}));
(void)({ const Value t251592 = get(s2_106275, NM(806), SITE(160902)); ({ Arr* t251593 = array(3); t251593->push(add(get(s2_106275, NM(152), SITE(160903)), Value(1.0))); t251593->push(Value(0.0)); spread(t251593, m3_106278); const Value t251593r = invoke(t251592, NM(526), SITE(160904), t251593->a, uint32_t(t251593->n)); keep(t251593); t251593r; }); });
return undefined;
}
// brigade 152451
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106285 = c[0]; Value spare4_106286 = c[1]; 
if (truthy(get(self, NM(1082), SITE(160918)))) {
return undefined;
}
double near15_106287 = ({ Value t251611 = add(X_106285, get(get(self, NM(186), SITE(160919)), NM(2134), SITE(160920))); (num(t251611) - (truthy(get(self, NM(2195), SITE(160921))) ? 1.55 : 1.9)); }); Value a2_106288 = ({ const Value t251612 = self; ({ const Value t251613[] = {Value((near15_106287 - (truthy(spare4_106286) ? 15.0 : 13.0)))}; invoke(t251612, NM(3787), SITE(160922), t251613, uint32_t(1)); }); });
(void)({ const Value t251614 = TX(2785); set(a2_106288, NM(84), t251614, SITE(160923)); t251614; });
(void)({ const Value t251615 = a2_106288; ({ const Value t251616[] = {(truthy(spare4_106286) ? listed({({ const Value t251617[] = {TX(500), Value(1.6)}; call(G.act_5069, undefined, t251617, uint32_t(2)); }), ({ const Value t251618[] = {Value((near15_106287 - 0.8)), made(SHAPE(2472), {Value(1.35)})}; call(G.walk3_5065, undefined, t251618, uint32_t(2)); }), ({ const Value t251619[] = {TX(500), Value(2.5)}; call(G.act_5069, undefined, t251619, uint32_t(2)); }), ({ const Value t251620[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251620, uint32_t(2)); }), ({ const Value t251621[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251621, uint32_t(2)); }), ({ const Value t251622[] = {Value((near15_106287 - 40.0))}; call(G.walk3_5065, undefined, t251622, uint32_t(1)); })}) : listed({({ const Value t251623[] = {TX(500), Value(0.8)}; call(G.act_5069, undefined, t251623, uint32_t(2)); }), ({ const Value t251624[] = {Value(near15_106287), Value(4.2)}; call(G.run5_5067, undefined, t251624, uint32_t(2)); }), ({ const Value t251625[] = {TX(1213), Value(9.0)}; call(G.act_5069, undefined, t251625, uint32_t(2)); }), ({ const Value t251626[] = {TX(500), Value(1.5)}; call(G.act_5069, undefined, t251626, uint32_t(2)); }), ({ const Value t251627[] = {TX(625), Value(3.0)}; call(G.act_5069, undefined, t251627, uint32_t(2)); }), ({ const Value t251628[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251628, uint32_t(2)); }), ({ const Value t251629[] = {Value((near15_106287 - 40.0))}; call(G.walk3_5065, undefined, t251629, uint32_t(1)); })}))}; invoke(t251615, NM(3775), SITE(160924), t251616, uint32_t(1)); }); });
if (!truthy(spare4_106286)) {
(void)({ const Value t251630 = a2_106288; set(self, NM(929), t251630, SITE(160925)); t251630; });
}
return undefined;
}
// swapped 153146
Value w18027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106593 = c[0]; Value ox_106594 = c[1]; Value y_106595 = c[2]; Value k_106596 = c[3]; Value o_106597 = c[4]; Value look7_106598 = c[5]; 
Value room9_106599 = ({ const Value t252778 = look7_106598; !truthy(t252778) ? t252778 : Value(isIn(TX(14051), look7_106598)); });
if (truthy(({ const Value t252782 = room9_106599; !truthy(t252782) ? t252782 : ({ const Value t252781 = ({ const Value t252779 = get(look7_106598, NM(430), SITE(162014)); truthy(t252779) ? t252779 : get(self, NM(172), SITE(162015)); }); truthy(t252781) ? t252781 : ({ const Value t252780[] = {get(self, NM(425), SITE(162016))}; call(G.doomed_2501, undefined, t252780, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t252786 = get(self, NM(425), SITE(162017)); f2055(x_106593, t252786, ox_106594, y_106595, k_106596, made(SHAPE(2475), {get(o_106597, NM(380), SITE(162018)), Value(less(({ const Value t252783 = get(get(self, NM(219), SITE(162019)), NM(0), SITE(162020)); truthy(t252783) ? t252783 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t252784 = global(NM(218), SITE(162021)); invoke(t252784, NM(219), SITE(162022), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1223), SITE(162023)), (truthy(room9_106599) ? ({ const Value t252785 = get(self, NM(164), SITE(162024)); truthy(t252785) ? t252785 : Value(0.0); }) : Value(0.0)), get(self, NM(3808), SITE(162025))})); });
return undefined;
}
// step 153955
Value w18085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106986 = c[0]; 
if (((!truthy(get(self, NM(484), SITE(163028))) || less(get(self, NM(174), SITE(163029)), Value(0.0), 0)) || !less(dt_106986, Value(0.0), 1))) {
return get(self, NM(124), SITE(163030));
}
Value p_106987 = get(self, NM(124), SITE(163031)); Value C7_106988 = get(self, NM(186), SITE(163032)); Value L5_106989 = get(self, NM(484), SITE(163033)); Value k_106990 = get(self, NM(83), SITE(163034)); Value m3_106991 = get(self, NM(302), SITE(163035)); double n3_106992 = Jmax(1.0, std::ceil((num(dt_106986) / 0.004))); double h4_106993 = (num(dt_106986) / n3_106992);
(void)({ const Value t253880 = self; const Value t253882 = get(t253880, NM(174), SITE(163036)); const Value t253883 = add(t253882, dt_106986); set(t253880, NM(174), t253883, SITE(163037)); t253883; });
Value u_106994 = get(self, NM(174), SITE(163038));
(void)({ const Value t253884 = global(NM(50), SITE(163039)); ({ const Value t253885[] = {p_106987, G.REST4_5096}; invoke(t253884, NM(55), SITE(163040), t253885, uint32_t(2)); }); });
if (equal(k_106990, TX(2787))) {
{
Value c2_106995 = ({ const Value t253886[] = {get(self, NM(196), SITE(163041)), u_106994}; call(G.travel_4579, undefined, t253886, uint32_t(2)); });
(void)({ const Value t253887 = get(c2_106995, NM(557), SITE(163042)); set(L5_106989, NM(557), t253887, SITE(163043)); t253887; });
(void)({ const Value t253889 = ({ Value t253888 = get(c2_106995, NM(557), SITE(163044)); add(t253888, get(C7_106988, NM(148), SITE(163045))); }); set(L5_106989, NM(321), t253889, SITE(163046)); t253889; });
if ((!truthy(get(self, NM(3814), SITE(163047))) && less(u_106994, Value((num(get(c2_106995, NM(790), SITE(163048))) * 0.3)), 1))) {
{
(void)({ const bool t253890 = true; set(self, NM(3814), Value(t253890), SITE(163049)); t253890; });
(void)({ const double t253893 = (truthy(({ const Value t253891 = L5_106989; ({ const Value t253892[] = {c2_106995}; invoke(t253891, NM(1146), SITE(163051), t253892, uint32_t(1)); }); })) ? (less(element(get(self, NM(492), SITE(163050)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253893), SITE(163052)); t253893; });
}
}
(void)({ const Value t253894 = get(c2_106995, NM(557), SITE(163053)); set(p_106987, NM(642), t253894, SITE(163054)); t253894; });
(void)({ const Value t253895 = get(c2_106995, NM(116), SITE(163055)); set(p_106987, NM(1990), t253895, SITE(163056)); t253895; });
(void)({ const Value t253896 = self; ({ const Value t253897[] = {p_106987, u_106994, get(c2_106995, NM(203), SITE(163057)), Value((-num(({ const Value t253898[] = {c2_106995, u_106994, get(C7_106988, NM(83), SITE(163058)), Value(({ Value t253899 = get(C7_106988, NM(149), SITE(163059)); (num(t253899) - num(get(C7_106988, NM(148), SITE(163060)))); }))}; call(G.tail2_4580, undefined, t253898, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t253896, NM(875), SITE(163061), t253897, uint32_t(6)); }); });
if ((less(get(c2_106995, NM(203), SITE(163062)), Value(0.25), 1) && less(u_106994, Value(0.5), 1))) {
{ Value i_106996 = ({ const Value t253901 = L5_106989; ({ const Value t253902[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_106994) - 0.5)) * 0.25)))), dt_106986}; invoke(t253901, NM(669), SITE(163063), t253902, uint32_t(3)); }); });
for (; truthy(({ const double t253903 = num(i_106996); i_106996 = Value((t253903 - 1.0)); t253903; })); ) {
(void)({ const Value t253904 = L5_106989; ({ const Value t253905[] = {Value(1.0), Value(({ Value t253907 = ({ Value t253906 = get(c2_106995, NM(557), SITE(163064)); add(t253906, get(C7_106988, NM(2134), SITE(163065))); }); (num(t253907) - (num(get(c2_106995, NM(116), SITE(163066))) * 0.5)); })), Value((num(get(C7_106988, NM(140), SITE(163067))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t253908[] = {({ double t253909 = (num(u_106994) * 90.0); add(Value(t253909), i_106996); })}; call(G.rand_5094, undefined, t253908, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t253904, NM(1018), SITE(163068), t253905, uint32_t(7)); }); });
} }
}
(void)({ const bool t253910 = less(u_106994, Value(2.1), 1); set(self, NM(159), Value(t253910), SITE(163069)); t253910; });
}
} else {
if (equal(k_106990, TX(14075))) {
{
{ double i_106997 = 0.0;
for (; (i_106997 < n3_106992); (i_106997 = (i_106997 + 1.0))) {
(void)({ const Value t253912 = self; ({ const Value t253913[] = {Value(h4_106993), L5_106989}; invoke(t253912, NM(3818), SITE(163070), t253913, uint32_t(2)); }); });
} }
(void)({ const Value t253914 = get(m3_106991, NM(7), SITE(163071)); set(p_106987, NM(642), t253914, SITE(163072)); t253914; });
(void)({ const Value t253915 = get(m3_106991, NM(787), SITE(163073)); set(p_106987, NM(380), t253915, SITE(163074)); t253915; });
(void)({ const Value t253916 = get(self, NM(882), SITE(163075)); set(p_106987, NM(145), t253916, SITE(163076)); t253916; });
if (truthy(get(self, NM(993), SITE(163077)))) {
{
{ Value i_106998 = ({ const Value t253918 = L5_106989; ({ const Value t253919[] = {Value(1.0), Value((num(({ const Value t253920[] = {Value((num(get(m3_106991, NM(2863), SITE(163078))) / 12.0))}; call(G.clamp20_5088, undefined, t253920, uint32_t(1)); })) * 90.0)), dt_106986}; invoke(t253918, NM(669), SITE(163079), t253919, uint32_t(3)); }); });
for (; truthy(({ const double t253921 = num(i_106998); i_106998 = Value((t253921 - 1.0)); t253921; })); ) {
(void)({ const Value t253922 = L5_106989; ({ const Value t253923[] = {({ Value t253927 = get(m3_106991, NM(7), SITE(163080)); add(t253927, Value((({ double t253926 = (num(({ const Value t253924[] = {({ double t253925 = (num(u_106994) * 77.0); add(Value(t253925), i_106998); })}; call(G.rand_5094, undefined, t253924, uint32_t(1)); })) - 0.5); (t253926 * num(get(C7_106988, NM(85), SITE(163081)))); }) * 0.6))); }), Value(0.03), Value(({ Value t253929 = get(m3_106991, NM(2863), SITE(163082)); (num(t253929) * (0.4 + (0.5 * num(({ const Value t253928[] = {add(i_106998, u_106994)}; call(G.rand_5094, undefined, t253928, uint32_t(1)); }))))); })), Value((num(({ const Value t253930[] = {({ double t253931 = (num(u_106994) * 31.0); add(Value(t253931), i_106998); })}; call(G.rand_5094, undefined, t253930, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t253932[] = {i_106998}; call(G.rand_5094, undefined, t253932, uint32_t(1)); })))))}; invoke(t253922, NM(3453), SITE(163083), t253923, uint32_t(5)); }); });
} }
{ Value i_106999 = ({ const Value t253934 = L5_106989; ({ const Value t253935[] = {Value(2.0), Value((num(({ const Value t253936[] = {Value((num(get(m3_106991, NM(2863), SITE(163084))) / 10.0))}; call(G.clamp20_5088, undefined, t253936, uint32_t(1)); })) * 20.0)), dt_106986}; invoke(t253934, NM(669), SITE(163085), t253935, uint32_t(3)); }); });
for (; truthy(({ const double t253937 = num(i_106999); i_106999 = Value((t253937 - 1.0)); t253937; })); ) {
(void)({ const Value t253938 = L5_106989; ({ const Value t253939[] = {Value(5.0), get(m3_106991, NM(7), SITE(163086)), Value(0.1), Value((num(get(m3_106991, NM(2863), SITE(163087))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t253938, NM(1018), SITE(163088), t253939, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t253943 = ({ const Value t253942 = ({ const Value t253941 = ({ const Value t253940 = get(self, NM(993), SITE(163089)); !truthy(t253940) ? t253940 : Value(less(get(m3_106991, NM(2863), SITE(163090)), Value(0.2), 0)); }); !truthy(t253941) ? t253941 : Value((std::fabs(num(get(m3_106991, NM(3817), SITE(163091)))) < 0.1)); }); !truthy(t253942) ? t253942 : Value(less(u_106994, Value(1.5), 1)); }); set(self, NM(159), t253943, SITE(163092)); t253943; });
}
} else {
{
if (!truthy(get(self, NM(3815), SITE(163093)))) {
{ double i_107000 = 0.0;
for (; (i_107000 < n3_106992); (i_107000 = (i_107000 + 1.0))) {
(void)({ const Value t253945 = self; ({ const Value t253946[] = {Value(h4_106993), L5_106989, k_106990}; invoke(t253945, NM(1175), SITE(163094), t253946, uint32_t(3)); }); });
} }
}
(void)({ const Value t253947 = global(NM(50), SITE(163095)); ({ const Value t253948[] = {p_106987, made(SHAPE(2480), {(truthy(get(self, NM(3815), SITE(163097))) ? Value(0.0) : get(m3_106991, NM(7), SITE(163096))), get(m3_106991, NM(493), SITE(163098)), get(m3_106991, NM(60), SITE(163099)), get(m3_106991, NM(1990), SITE(163100)), ({ const Value t253949[] = {Value(((-num(get(self, NM(677), SITE(163101)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_5088, undefined, t253949, uint32_t(3)); })})}; invoke(t253947, NM(55), SITE(163102), t253948, uint32_t(2)); }); });
(void)({ const Value t253950 = self; ({ const Value t253951[] = {dt_106986, L5_106989, k_106990, u_106994}; invoke(t253950, NM(640), SITE(163103), t253951, uint32_t(4)); }); });
(void)({ const bool t253952 = (less(get(self, NM(1110), SITE(163104)), Value(0.2), 0) && less(u_106994, Value(1.0), 1)); set(self, NM(159), Value(t253952), SITE(163105)); t253952; });
}
}
}
(void)({ const double t253953 = 0.0; set(L5_106989, NM(166), Value(t253953), SITE(163106)); t253953; });
(void)({ const Value t253955 = ({ double t253954 = (num(get(C7_106988, NM(85), SITE(163107))) / 2.0); add(Value(t253954), (equal(k_106990, TX(2787)) ? Value(0.0) : get(m3_106991, NM(7), SITE(163108)))); }); set(L5_106989, NM(166), t253955, SITE(163109)); t253955; });
(void)({ const Value t253957 = ({ Value t253956 = (equal(k_106990, TX(2787)) ? get(L5_106989, NM(557), SITE(163110)) : get(m3_106991, NM(7), SITE(163111))); add(t253956, get(C7_106988, NM(148), SITE(163112))); }); set(L5_106989, NM(321), t253957, SITE(163113)); t253957; });
(void)({ const Value t253958 = L5_106989; ({ const Value t253959[] = {dt_106986}; invoke(t253958, NM(2729), SITE(163114), t253959, uint32_t(1)); }); });
return p_106987;
}
// labels 156141
Value w18302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108087 = get(({ Value t257176 = get(get(self, NM(3851), SITE(166275)), NM(1508), SITE(166276)); element(t257176, get(self, NM(495), SITE(166277))); }), NM(1266), SITE(166278)); Value t_108088 = get(self, NM(174), SITE(166279)); Value o_108089 = Value(function(w18303, "o", 2, {self}, 2)); Value car3_108090 = ({ const Value t257177 = self; invoke(t257177, NM(1137), SITE(166280), nullptr, uint32_t(0)); });
(void)({ const Value t257178[] = {TX(5227), ({ const Value t257179 = G.U_21; ({ const Value t257180[] = {TX(5227), Value(({ Value t257181 = get(s2_108087, NM(2054), SITE(166281)); (num(t257181) * num(get(t_108088, NM(2054), SITE(166282)))); })), Value(2.0)}; invoke(t257179, NM(103), SITE(166283), t257180, uint32_t(3)); }); })}; call(o_108089, undefined, t257178, uint32_t(2)); });
(void)({ const Value t257182[] = {TX(4820), (truthy(get(t_108088, NM(2289), SITE(166285))) ? glue({TX(2973), Value(Jround((num(get(t_108088, NM(2289), SITE(166284))) * 100.0))), TX(5113)}) : TX(305))}; call(o_108089, undefined, t257182, uint32_t(2)); });
(void)({ const Value t257183[] = {TX(14178), glue({({ const Value t257185 = Value(Jround(({ Value t257184 = get(s2_108087, NM(2005), SITE(166286)); (num(t257184) * num(get(t_108088, NM(2006), SITE(166287)))); }))); ({ const Value t257186[] = {TX(14262)}; invoke(t257185, NM(1576), SITE(166288), t257186, uint32_t(1)); }); }), TX(2828)})}; call(o_108089, undefined, t257183, uint32_t(2)); });
(void)({ const Value t257187[] = {TX(54), ({ const Value t257188 = G.U_21; ({ const Value t257189[] = {TX(5326), get(t_108088, NM(710), SITE(166289)), Value(1.0)}; invoke(t257188, NM(103), SITE(166290), t257189, uint32_t(3)); }); })}; call(o_108089, undefined, t257187, uint32_t(2)); });
(void)({ const Value t257190[] = {TX(4835), glue({Value(Jround((num(({ const Value t257191 = get(t_108088, NM(62), SITE(166291)); !t257191.none() ? t257191 : Value(1.0); })) * 100.0))), TX(5113)})}; call(o_108089, undefined, t257190, uint32_t(2)); });
(void)({ const Value t257192[] = {TX(2350), glue({({ const Value t257196 = Value((Jround((num(({ Value t257195 = get(s2_108087, NM(2024), SITE(166292)); add(t257195, Value(({ Value t257194 = get(t_108088, NM(2552), SITE(166293)); (num(t257194) * ({ Value t257193 = get(s2_108087, NM(2005), SITE(166294)); (num(t257193) - num(get(s2_108087, NM(2024), SITE(166295)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t257197[] = {TX(14262)}; invoke(t257196, NM(1576), SITE(166296), t257197, uint32_t(1)); }); }), TX(2828)})}; call(o_108089, undefined, t257192, uint32_t(2)); });
(void)({ const Value t257198[] = {TX(4836), glue({TX(5534), ({ const Value t257199 = get(t_108088, NM(2365), SITE(166297)); ({ const Value t257200[] = {Value(2.0)}; invoke(t257199, NM(437), SITE(166298), t257200, uint32_t(1)); }); })})}; call(o_108089, undefined, t257198, uint32_t(2)); });
(void)({ const Value t257201 = get(car3_108090, NM(2025), SITE(166299)); ({ const Value t257202[] = {Value(function(w18304, "", 2, {o_108089, s2_108087}, 2))}; invoke(t257201, NM(21), SITE(166300), t257202, uint32_t(1)); }); });
double p_108091 = (({ Value t257203 = (equal(get(s2_108087, NM(2058), SITE(166302)), TX(1326)) ? Value(1.0) : get(t_108088, NM(2054), SITE(166301))); (num(t257203) * (1.0 + (0.55 * num(get(t_108088, NM(2289), SITE(166303)))))); }) - 1.12); double rev_108092 = (num(get(t_108088, NM(2006), SITE(166304))) - 1.025); double sec7_108093 = Jmax(0.0, ((p_108091 > 0.0) ? ((1.3 * Jpow((p_108091 / 0.1), 1.65)) + (p_108091 * 24.0)) : 0.0)); double rr2_108094 = ((rev_108092 > 0.0) ? (2.4 * Jpow((rev_108092 / 0.045), 2.1)) : 0.0); Value hard_108095 = ({ const Value t257204 = get(self, NM(3851), SITE(166305)); invoke(t257204, NM(3879), SITE(166306), nullptr, uint32_t(0)); }); double worst_108096 = ((sec7_108093 + rr2_108094) * num(hard_108095));
(void)({ Value t257208 = ({ const Value t257205 = get(self, NM(476), SITE(166307)); ({ const Value t257206[] = {TX(14270)}; invoke(t257205, NM(2575), SITE(166308), t257206, uint32_t(1)); }); }); ({ const Value t257207 = (!truthy(hard_108095) ? TX(14263) : ((worst_108096 < 0.5) ? TX(14264) : glue({TX(14161), ((worst_108096 < 4.0) ? TX(14265) : ((worst_108096 < 11.0) ? TX(14266) : TX(14267))), TX(14268), Value(Jmax(1.0, Jround((100.0 / worst_108096)))), TX(14269)}))); set(t257208, NM(108), t257207, SITE(166309)); t257207; }); });
return undefined;
}
// back4 156395
Value w18328(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108158 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t257308 = n3_108158; !truthy(t257308) ? t257308 : Value(!G.coming_5175); }))) {
(void)({ const Value t257309 = n3_108158; invoke(t257309, NM(3896), SITE(166390), nullptr, uint32_t(0)); });
}
return undefined;
}
// at 156776
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108209 = c[0]; 
Value X_108210 = get(get(self, NM(542), SITE(166520)), NM(1556), SITE(166521));
return ({ Value t257457 = get(X_108210, NM(486), SITE(166522)); add(t257457, ({ const Value t257455[] = {Value((num(({ const Value t257456 = cm_108209; truthy(t257456) ? t257456 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108210, NM(85), SITE(166523)), Value(9000.0))}; call(G.clamp4_264, undefined, t257455, uint32_t(3)); })); });
}
// age 156781
Value w18349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108211 = c[0]; 
return Value((({ Value t257458 = get(self, NM(481), SITE(166524)); (num(t257458) - (num(t_108211) / 10.0)); }) / 1000.0));
}
// highY 157509
Value w18411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108484 = c[0]; 
return Value((({ Value t258328 = element(get(get(self, NM(1556), SITE(167318)), NM(12), SITE(167319)), k_108484); (num(t258328) - (num(get(self, NM(4), SITE(167320))) / 2.0)); }) - 0.1));
}
// scene 158570
Value w18508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259636 = c[0]; if (t259636.undef()) t259636 = Value(object()); const Value t259637 = t259636; needObject(t259637); Value mode_108955 = get(t259637, NM(1221), SITE(168815)); Value seats3_108956 = get(t259637, NM(3980), SITE(168816)); Value car3_108957 = get(t259637, NM(1137), SITE(168817)); Value finish2_108958 = get(t259637, NM(1852), SITE(168818)); Value barrier2_108959 = get(t259637, NM(2550), SITE(168819)); 
if ((!looseEqual(car3_108957, null) && !equal(car3_108957, get(self, NM(1137), SITE(168820))))) {
{
(void)({ const Value t259638 = car3_108957; set(self, NM(1137), t259638, SITE(168821)); t259638; });
(void)({ const bool t259639 = true; set(self, NM(3994), Value(t259639), SITE(168822)); t259639; });
}
}
if (truthy(finish2_108958)) {
(void)({ const Value t259640 = finish2_108958; set(self, NM(1852), t259640, SITE(168823)); t259640; });
}
if (truthy(barrier2_108959)) {
(void)({ const Value t259641 = barrier2_108959; set(self, NM(2550), t259641, SITE(168824)); t259641; });
}
if (!looseEqual(seats3_108956, null)) {
(void)({ const Value t259642 = seats3_108956; set(self, NM(2526), t259642, SITE(168825)); t259642; });
}
Value w_108960 = ({ const Value t259643 = get(self, NM(2526), SITE(168826)); !t259643.none() ? t259643 : TX(307); }); Value love_108961 = get(self, NM(3995), SITE(168827));
(void)({ const Value t259646 = (equal(w_108960, TX(307)) ? Value((less(love_108961, Value(0.9), 3) ? 3.0 : (less(love_108961, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_108960)), TX(523)) ? ({ const Value t259644 = element(G.SEATS_5307, w_108960); !t259644.none() ? t259644 : Value(2.0); }) : ({ const Value t259645[] = {Value(Jround(num(w_108960))), Value(0.0), Value(3.0)}; call(G.lim2_5318, undefined, t259645, uint32_t(3)); }))); set(self, NM(3980), t259646, SITE(168828)); t259646; });
if ((!looseEqual(mode_108955, null) && !equal(mode_108955, get(self, NM(1221), SITE(168829))))) {
{
(void)({ const Value t259647 = self; invoke(t259647, NM(2584), SITE(168830), nullptr, uint32_t(0)); });
(void)({ const Value t259648 = mode_108955; set(self, NM(1221), t259648, SITE(168831)); t259648; });
(void)({ const Value t259649 = self; invoke(t259649, NM(1390), SITE(168832), nullptr, uint32_t(0)); });
(void)({ const Value t259650 = add(get(self, NM(174), SITE(168833)), Value(5.0)); set(self, NM(3990), t259650, SITE(168834)); t259650; });
(void)({ const bool t259651 = equal(mode_108955, TX(52)); set(self, NM(3994), Value(t259651), SITE(168835)); t259651; });
}
}
return undefined;
}
// stir 159112
Value w18543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109057 = c[0]; 
(void)({ const Value t260331 = ({ const Value t260330[] = {add(get(self, NM(3983), SITE(169459)), x_109057)}; call(G.lim2_5318, undefined, t260330, uint32_t(1)); }); set(self, NM(3983), t260331, SITE(169460)); t260331; });
return undefined;
}
// function 159208
Value w18569(const Call& c) { (void)c;   const Value young2_109132 = c.fn->held_()[0];  Value o_109144 = c[0]; 
return ({ const Value t260620[] = {element(o_109144, 0.0)}; call(young2_109132, undefined, t260620, uint32_t(1)); });
}
// function 159729
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value e_109447 = c[0]; 
return Value(({ double t262364 = ({ double t262361 = ({ double t262360 = ({ Value t262358 = (equal(get(e_109447, NM(104), SITE(170800)), TX(56)) ? Value(1.0) : ({ const Value t262355[] = {e_109447, TX(11664), TX(1947), TX(622), TX(11731)}; call(G.at16_5326, undefined, t262355, uint32_t(5)); })); (num(t262358) * num(({ const Value t262356 = e_109447; ({ const Value t262357[] = {Value(2000.0)}; invoke(t262356, NM(450), SITE(170801), t262357, uint32_t(1)); }); }))); }); (t262360 * num(({ const Value t262359[] = {e_109447, Value(19.4), Value(21.6)}; call(G.hours_5327, undefined, t262359, uint32_t(3)); }))); }); (t262361 * (((equal(get(e_109447, NM(2121), SITE(170802)), Value(2.0)) || equal(get(e_109447, NM(2121), SITE(170803)), Value(5.0))) || equal(get(e_109447, NM(2121), SITE(170804)), Value(6.0))) ? 1.0 : 0.0)); }); (t262364 * num(({ const Value t262362 = e_109447; ({ const Value t262363[] = {Value(60.0), Value(330.0)}; invoke(t262362, NM(678), SITE(170805), t262363, uint32_t(2)); }); }))); }));
}
// function 159908
Value w18895(const Call& c) { (void)c;     Value e_109572 = c[0]; 
return Value((({ Value t263014 = ({ const Value t263010 = e_109572; ({ const Value t263011[] = {TX(13078), TX(179)}; invoke(t263010, NM(81), SITE(171137), t263011, uint32_t(2)); }); }); (num(t263014) * num(({ const Value t263012 = e_109572; ({ const Value t263013[] = {Value((-1.0)), Value(4.0)}; invoke(t263012, NM(651), SITE(171138), t263013, uint32_t(2)); }); }))); }) * 1.4));
}
// function 159916
Value w18903(const Call& c) { (void)c;     Value e_109580 = c[0]; 
return Value(({ Value t263057 = ({ const Value t263053 = e_109580; ({ const Value t263054[] = {TX(2100)}; invoke(t263053, NM(81), SITE(171161), t263054, uint32_t(1)); }); }); (num(t263057) * num(({ Value t263056 = ({ Value t263055 = get(e_109580, NM(426), SITE(171162)); add(t263055, get(e_109580, NM(607), SITE(171163))); }); add(t263056, Value((0.5 * num(get(e_109580, NM(576), SITE(171164)))))); }))); }));
}
// function 160173
Value w18999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109722 = c[0]; 
return ({ const Value t263919 = ({ Value t263917 = G.HOUSES_5354; element(t263917, get(i_109722, NM(478), SITE(171753))); }); !truthy(t263919) ? t263919 : Value((std::fabs(({ Value t263918 = get(i_109722, NM(103), SITE(171754)); (num(t263918) - num(get(self, NM(1911), SITE(171755)))); })) < 2600.0)); });
}
// function 161538
Value w19153(const Call& c) { (void)c;   const Value b_110336 = c.fn->held_()[0];  Value q2_110347 = c[0]; 
return Value(({ Value t266192 = element(q2_110347, 0.0); equal(t266192, get(b_110336, NM(152), SITE(173974))); }));
}
// db3 161772
Value w19174(const Call& c) { (void)c;     Value v_110470 = c[0]; 
return Value(Jpow(10.0, (num(v_110470) / 20.0)));
}
// pick 162213
Value w19250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110689 = c[0]; Box* g_110690 = box(c[1]); 
if (truthy(({ Value t267190; t267190 = ({ const Value t267191 = get(self, NM(876), SITE(174823)); if (t267191.none()) goto L267189; get(t267191, NM(484), SITE(174824)); }); L267189: t267190; }))) {
return ({ const Value t267201 = ({ const Value t267192 = self; ({ const Value t267193[] = {g_110690->v}; invoke(t267192, NM(3564), SITE(174825), t267193, uint32_t(1)); }); }); truthy(t267201) ? t267201 : (truthy(({ const Value t267200 = ({ Value t267197 = G.ELSE_5392; element(t267197, g_110690->v); }); !truthy(t267200) ? t267200 : Value(!truthy(({ const Value t267198 = G.NOELSE_5398; ({ const Value t267199[] = {g_110690->v}; invoke(t267198, NM(84), SITE(174827), t267199, uint32_t(1)); }); }))); })) ? ({ const Value t267194 = self; ({ const Value t267195[] = {({ Value t267196 = G.ELSE_5392; element(t267196, g_110690->v); })}; invoke(t267194, NM(3564), SITE(174826), t267195, uint32_t(1)); }); }) : null); });
}
Value V5_110691 = element(get(self, NM(296), SITE(174828)), who3_110689);
if (!truthy(V5_110691)) {
return null;
}
if (truthy(({ const Value t267202 = g_110690->v; ({ const Value t267203[] = {TX(2883)}; invoke(t267202, NM(443), SITE(174829), t267203, uint32_t(1)); }); }))) {
{
const Value t267206 = listOf(({ const Value t267204 = g_110690->v; ({ const Value t267205[] = {TX(2883)}; invoke(t267204, NM(20), SITE(174830), t267205, uint32_t(1)); }); })); Value grp_110706 = element(t267206, 0.0); Value c2_110707 = ({ Value t267208; t267208 = ({ const Value t267209 = element(V5_110691, grp_110706); if (t267209.none()) goto L267207; ({ const Value t267210[] = {Value(function(w19251, "", 1, {Value(reinterpret_cast<uint64_t>(g_110690), 0)}, 2))}; invoke(t267209, NM(208), SITE(174831), t267210, uint32_t(1)); }); }); L267207: t267208; });
if (truthy(c2_110707)) {
return c2_110707;
}
(void)(g_110690->v = grp_110706);
}
}
Value l_110692 = element(V5_110691, g_110690->v);
if (!truthy(l_110692)) {
return (truthy(({ Value t267214 = G.ELSE_5392; element(t267214, g_110690->v); })) ? ({ const Value t267211 = self; ({ const Value t267212[] = {who3_110689, ({ Value t267213 = G.ELSE_5392; element(t267213, g_110690->v); })}; invoke(t267211, NM(1128), SITE(174832), t267212, uint32_t(2)); }); }) : null);
}
{
Value q2_110709 = ({ const Value t267215 = l_110692; ({ const Value t267216[] = {Value(function(w19252, "", 1, {who3_110689, self}, 2))}; invoke(t267215, NM(70), SITE(174833), t267216, uint32_t(1)); }); });
if (truthy(lengthOf(q2_110709, SITE(174834)))) {
(void)(l_110692 = q2_110709);
}
}
Value lim9_110693 = ({ Value t267217 = G.LIMIT_5391; element(t267217, get(get(self, NM(76), SITE(174835)), NM(110), SITE(174836))); }); Value tame2_110694 = ({ const Value t267218 = l_110692; ({ const Value t267219[] = {Value(function(w19253, "", 1, {lim9_110693}, 2))}; invoke(t267218, NM(70), SITE(174837), t267219, uint32_t(1)); }); }); double low9_110695 = num(({ const Value t267220 = global(NM(14), SITE(174838)); ({ Arr* t267221 = array(1); spread(t267221, ({ const Value t267222 = l_110692; ({ const Value t267223[] = {Value(function(w19254, "", 1, {}, 2))}; invoke(t267222, NM(16), SITE(174839), t267223, uint32_t(1)); }); })); const Value t267221r = invoke(t267220, NM(134), SITE(174840), t267221->a, uint32_t(t267221->n)); keep(t267221); t267221r; }); }));
(void)(l_110692 = (truthy(lengthOf(tame2_110694, SITE(174842))) ? tame2_110694 : ({ const Value t267224 = l_110692; ({ const Value t267225[] = {Value(function(w19255, "", 1, {Value(low9_110695)}, 2))}; invoke(t267224, NM(70), SITE(174841), t267225, uint32_t(1)); }); })));
Value past_110696 = ({ const Value t267227 = get(self, NM(3015), SITE(174843)); const Value t267228 = add(who3_110689, g_110690->v); Value t267226 = element(t267227, t267228); if (!truthy(t267226)) { t267226 = Value(array()); put(t267227, t267228, t267226); } t267226; }); double rare4_110697 = Jmin(1.0, ({ Value t267235 = lengthOf(l_110692, SITE(174844)); (num(t267235) / num(({ const Value t267234 = ({ Value t267230; t267230 = lengthOf(({ const Value t267232 = ({ const Value t267231 = get(self, NM(292), SITE(174845)); if (t267231.none()) goto L267229; element(t267231, add(who3_110689, g_110690->v)); }); if (t267232.none()) goto L267229; ({ const Value t267233[] = {Value(function(w19256, "", 1, {lim9_110693}, 2))}; invoke(t267232, NM(70), SITE(174846), t267233, uint32_t(1)); }); }), SITE(174847)); L267229: t267230; }); truthy(t267234) ? t267234 : Value(1.0); }))); })); Value ago_110698 = Value(function(w19257, "ago", 1, {past_110696, Value(rare4_110697)}, 2)); Value old3_110699 = ({ Value t267240 = ({ const Value t267238 = ({ const Value t267236 = l_110692; ({ const Value t267237[] = {ago_110698}; invoke(t267236, NM(16), SITE(174848), t267237, uint32_t(1)); }); }); ({ const Value t267239[] = {Value(function(w19258, "", 2, {}, 2))}; invoke(t267238, NM(78), SITE(174849), t267239, uint32_t(1)); }); }); element(t267240, Jmax(0.0, (std::ceil((num(lengthOf(l_110692, SITE(174850))) * 0.3)) - 1.0))); }); Value pool4_110700 = ({ const Value t267241 = l_110692; ({ const Value t267242[] = {Value(function(w19259, "", 1, {ago_110698, old3_110699, past_110696, Value(rare4_110697)}, 2))}; invoke(t267241, NM(70), SITE(174851), t267242, uint32_t(1)); }); }); Value w_110701 = ({ const Value t267243 = pool4_110700; ({ const Value t267244[] = {Value(function(w19260, "", 1, {self}, 2))}; invoke(t267243, NM(16), SITE(174852), t267244, uint32_t(1)); }); });
double r4_110702 = ({ Value t267248 = ({ const Value t267245 = self; invoke(t267245, NM(1383), SITE(174853), nullptr, uint32_t(0)); }); (num(t267248) * num(({ const Value t267246 = w_110701; ({ const Value t267247[] = {Value(function(w19261, "", 2, {}, 2)), Value(0.0)}; invoke(t267246, NM(132), SITE(174854), t267247, uint32_t(2)); }); }))); }); double k_110703 = 0.0;
while ((({ double t267249 = k_110703; (t267249 < (num(lengthOf(pool4_110700, SITE(174855))) - 1.0)); }) && ((r4_110702 = ({ double t267250 = r4_110702; (t267250 - num(element(w_110701, k_110703))); })) > 0.0))) {
(k_110703 = (k_110703 + 1.0));
}
Value id_110704 = get(element(pool4_110700, k_110703), NM(80), SITE(174856)); Value n3_110705 = ({ const Value t267251 = past_110696; ({ const Value t267252[] = {id_110704}; invoke(t267251, NM(229), SITE(174857), t267252, uint32_t(1)); }); });
if (less(n3_110705, Value(0.0), 3)) {
(void)({ const Value t267253 = past_110696; ({ const Value t267254[] = {n3_110705, Value(1.0)}; invoke(t267253, NM(526), SITE(174858), t267254, uint32_t(2)); }); });
}
(void)({ const Value t267255 = past_110696; ({ const Value t267256[] = {id_110704}; invoke(t267255, NM(1181), SITE(174859), t267256, uint32_t(1)); }); });
(void)({ const double t267257 = Jmin(num(lengthOf(past_110696, SITE(174860))), 40.0); set(past_110696, NM(82), Value(t267257), SITE(174861)); t267257; });
(void)({ const Value t267258 = self; invoke(t267258, NM(400), SITE(174862), nullptr, uint32_t(0)); });
return element(pool4_110700, k_110703);
}
// function 162342
Value w19297(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t267529 = listOf(c[0]); Value w_110802 = element(t267529, 0.0); Value c2_110803 = element(t267529, 1.0); 
return Value((({ Value t267531 = get(c2_110803, NM(110), SITE(175076)); less(t267531, add(({ Value t267530 = G.LIMIT_5391; element(t267530, get(get(self, NM(76), SITE(175077)), NM(110), SITE(175078))); }), Value(0.001)), 1); }) || !truthy(({ const Value t267532 = self; ({ const Value t267533[] = {({ Value t267534 = add(w_110802, TX(67)); add(t267534, get(c2_110803, NM(91), SITE(175079))); })}; invoke(t267532, NM(3006), SITE(175080), t267533, uint32_t(1)); }); }))));
}
// function 162361
Value w19302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_110819 = c[0]; 
return Value(({ Value t267588 = get(c3_110819, NM(110), SITE(175120)); less(t267588, add(({ Value t267587 = G.LIMIT_5391; element(t267587, get(get(self, NM(76), SITE(175121)), NM(110), SITE(175122))); }), Value(0.001)), 2); }));
}
// lamp8 164002
Value f19443(Value q2_111604, Value L5_111528, Value lit8_111532, double hazy2_111536) { Globals& G = *now_; 
return ({ const Value t269962[] = {({ const Value t269963[] = {({ const Value t269964[] = {({ const Value t269965 = L5_111528; ({ const Value t269966[] = {({ const Value t269967[] = {q2_111604, Value(0.86)}; call(G.dim14_5424, undefined, t269967, uint32_t(2)); })}; invoke(t269965, NM(193), SITE(177155), t269966, uint32_t(1)); }); }), q2_111604, lit8_111532}; call(G.mixc3_2555, undefined, t269964, uint32_t(3)); }), get(L5_111528, NM(579), SITE(177156)), Value(hazy2_111536)}; call(G.mixc3_2555, undefined, t269963, uint32_t(3)); })}; call(G.css2_2554, undefined, t269962, uint32_t(1)); });
}
// storeys 164204
Value w19471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_111777 = c[0]; Value PY_111778 = c[1]; Value m3_111779 = c[2]; Value foot8_111780 = c[3]; 
const Value t270223 = get(self, NM(1195), SITE(177362)); needObject(t270223); Value c2_111781 = get(t270223, NM(186), SITE(177363)); Value box11_111782 = get(t270223, NM(476), SITE(177364)); Value right2_111783 = get(t270223, NM(595), SITE(177365)); Value L5_111784 = get(t270223, NM(207), SITE(177366)); Value s2_111785 = get(t270223, NM(103), SITE(177367)); Value H7_111786 = get(get(G.SITES_4393, NM(2329), SITE(177368)), NM(565), SITE(177369)); Value top3_111787 = ({ const Value t270224[] = {H7_111786, Value(0.0)}; call(PY_111778, undefined, t270224, uint32_t(2)); }); double up6_111788 = (3.3 * num(m3_111779)); double slab4_111789 = (0.42 * num(m3_111779)); double D11_111790 = (26.0 * num(m3_111779)); Value x02_111791 = ({ const Value t270225[] = {Value(((std::floor((num(s2_111785) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_111777, undefined, t270225, uint32_t(2)); }); double P82_111792 = ({ Value t270228 = ({ const Value t270226[] = {Value(8.0), Value(6.0)}; call(PX_111777, undefined, t270226, uint32_t(2)); }); (num(t270228) - num(({ const Value t270227[] = {Value(0.0), Value(6.0)}; call(PX_111777, undefined, t270227, uint32_t(2)); }))); });
{ double i_111793 = 0.0; Value y_111794 = top3_111787;
for (; (({ Value t270230 = y_111794; less(t270230, Value((num(get(box11_111782, NM(8), SITE(177370))) - up6_111788)), 1); }) && (i_111793 < 9.0)); (i_111793 = (i_111793 + 1.0)), (void)(y_111794 = Value((num(y_111794) - up6_111788)))) {
{
double k_111795 = Jpow(0.62, (i_111793 + 1.0));
(void)({ const Value t270235 = ({ const Value t270231[] = {({ const Value t270232[] = {get(L5_111784, NM(13), SITE(177371)), ({ const Value t270233 = L5_111784; ({ const Value t270234[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t270233, NM(193), SITE(177372), t270234, uint32_t(1)); }); }), Value(k_111795)}; call(G.mixc3_2555, undefined, t270232, uint32_t(3)); })}; call(G.css2_2554, undefined, t270231, uint32_t(1)); }); set(c2_111781, NM(27), t270235, SITE(177373)); t270235; });
(void)({ const Value t270236 = c2_111781; ({ const Value t270237[] = {get(box11_111782, NM(7), SITE(177374)), Value((num(y_111794) - up6_111788)), get(box11_111782, NM(4), SITE(177375)), Value(((up6_111788 - slab4_111789) + 1.0))}; invoke(t270236, NM(46), SITE(177376), t270237, uint32_t(4)); }); });
Value lamp8_111796 = ({ const Value t270238[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_111795) + 0.12))}; call(G.css2_2554, undefined, t270238, uint32_t(2)); }); Value far8_111797 = ({ const Value t270239[] = {({ const Value t270240[] = {get(L5_111784, NM(13), SITE(177377)), ({ const Value t270241 = L5_111784; ({ const Value t270242[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t270241, NM(193), SITE(177378), t270242, uint32_t(1)); }); }), Value(k_111795)}; call(G.mixc3_2555, undefined, t270240, uint32_t(3)); })}; call(G.css2_2554, undefined, t270239, uint32_t(1)); }); Value car3_111798 = ({ const Value t270243[] = {({ const Value t270244[] = {get(L5_111784, NM(13), SITE(177379)), ({ const Value t270245 = L5_111784; ({ const Value t270246[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t270245, NM(193), SITE(177380), t270246, uint32_t(1)); }); }), Value(k_111795)}; call(G.mixc3_2555, undefined, t270244, uint32_t(3)); })}; call(G.css2_2554, undefined, t270243, uint32_t(1)); });
(void)({ D11_111790; undefined; });
{ double n3_111799 = 0.0;
for (; (n3_111799 < 24.0); (n3_111799 = (n3_111799 + 1.0))) {
{
Value x_111800 = add(x02_111791, Value((n3_111799 * P82_111792))); double id_111801 = ({ double t270248 = (std::floor((num(s2_111785) / 8.0)) - 10.0); (t270248 + n3_111799); });
if ((less(x_111800, add(right2_111783, Value(P82_111792)), 1) || less(x_111800, Value((num(get(box11_111782, NM(7), SITE(177381))) - P82_111792)), 0))) {
continue;
}
(void)({ const Value t270249 = far8_111797; set(c2_111781, NM(27), t270249, SITE(177382)); t270249; });
(void)({ const Value t270250 = c2_111781; ({ const Value t270251[] = {x_111800, Value((num(y_111794) - up6_111788)), Value((0.5 * num(m3_111779))), Value((up6_111788 - slab4_111789))}; invoke(t270250, NM(46), SITE(177383), t270251, uint32_t(4)); }); });
if (less(({ const Value t270252[] = {Value(83.0), Value(i_111793), Value(id_111801)}; call(G.hash_268, undefined, t270252, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t270253 = lamp8_111796; set(c2_111781, NM(27), t270253, SITE(177384)); t270253; });
(void)({ const Value t270254 = c2_111781; ({ const Value t270255[] = {Value(({ Value t270256 = add(x_111800, Value((P82_111792 * 0.5))); (num(t270256) - (1.1 * num(m3_111779))); })), Value(({ double t270257 = (num(y_111794) - up6_111788); (t270257 + (0.16 * num(m3_111779))); })), Value((2.2 * num(m3_111779))), Value(Jmax(1.0, (0.09 * num(m3_111779))))}; invoke(t270254, NM(46), SITE(177385), t270255, uint32_t(4)); }); });
}
}
(void)({ const Value t270258 = car3_111798; set(c2_111781, NM(27), t270258, SITE(177386)); t270258; });
{ double e_111802 = 0.0;
for (; (e_111802 < 3.0); (e_111802 = (e_111802 + 1.0))) {
if (less(({ const Value t270260[] = {Value(84.0), Value(i_111793), Value(id_111801), Value(e_111802)}; call(G.hash_268, undefined, t270260, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_111803 = add(x_111800, Value((({ double t270261 = (((0.9 + (e_111802 * 2.05)) * num(m3_111779)) * P82_111792); (t270261 / (8.0 * num(m3_111779))); }) * 1.02))); double w_111804 = (((1.5 * P82_111792) / 8.0) / 1.0); double g_111805 = (num(y_111794) - slab4_111789);
(void)({ const Value t270262 = c2_111781; invoke(t270262, NM(119), SITE(177387), nullptr, uint32_t(0)); });
(void)({ const Value t270263 = c2_111781; ({ const Value t270264[] = {q2_111803, Value((g_111805 - (0.1 * num(m3_111779))))}; invoke(t270263, NM(326), SITE(177388), t270264, uint32_t(2)); }); });
(void)({ const Value t270265 = c2_111781; ({ const Value t270266[] = {q2_111803, Value((g_111805 - (0.72 * num(m3_111779))))}; invoke(t270265, NM(276), SITE(177389), t270266, uint32_t(2)); }); });
(void)({ const Value t270267 = c2_111781; ({ const Value t270268[] = {add(q2_111803, Value((w_111804 * 0.14))), Value((g_111805 - (0.8 * num(m3_111779))))}; invoke(t270267, NM(276), SITE(177390), t270268, uint32_t(2)); }); });
(void)({ const Value t270269 = c2_111781; ({ const Value t270270[] = {add(q2_111803, Value((w_111804 * 0.24))), Value((g_111805 - (1.36 * num(m3_111779))))}; invoke(t270269, NM(276), SITE(177391), t270270, uint32_t(2)); }); });
(void)({ const Value t270271 = c2_111781; ({ const Value t270272[] = {add(q2_111803, Value((w_111804 * 0.76))), Value((g_111805 - (1.36 * num(m3_111779))))}; invoke(t270271, NM(276), SITE(177392), t270272, uint32_t(2)); }); });
(void)({ const Value t270273 = c2_111781; ({ const Value t270274[] = {add(q2_111803, Value((w_111804 * 0.86))), Value((g_111805 - (0.8 * num(m3_111779))))}; invoke(t270273, NM(276), SITE(177393), t270274, uint32_t(2)); }); });
(void)({ const Value t270275 = c2_111781; ({ const Value t270276[] = {add(q2_111803, Value(w_111804)), Value((g_111805 - (0.72 * num(m3_111779))))}; invoke(t270275, NM(276), SITE(177394), t270276, uint32_t(2)); }); });
(void)({ const Value t270277 = c2_111781; ({ const Value t270278[] = {add(q2_111803, Value(w_111804)), Value((g_111805 - (0.1 * num(m3_111779))))}; invoke(t270277, NM(276), SITE(177395), t270278, uint32_t(2)); }); });
(void)({ const Value t270279 = c2_111781; invoke(t270279, NM(204), SITE(177396), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t270285 = ({ const Value t270280[] = {({ const Value t270281 = L5_111784; ({ const Value t270282[] = {({ const Value t270283 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t270284[] = {Value(function(w19472, "", 1, {Value(k_111795)}, 2))}; invoke(t270283, NM(16), SITE(177397), t270284, uint32_t(1)); }); })}; invoke(t270281, NM(193), SITE(177398), t270282, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270280, uint32_t(1)); }); set(c2_111781, NM(27), t270285, SITE(177399)); t270285; });
(void)({ const Value t270286 = c2_111781; ({ const Value t270287[] = {get(box11_111782, NM(7), SITE(177400)), Value((num(y_111794) - slab4_111789)), get(box11_111782, NM(4), SITE(177401)), Value(slab4_111789)}; invoke(t270286, NM(46), SITE(177402), t270287, uint32_t(4)); }); });
(void)({ const Value t270293 = ({ const Value t270288[] = {({ const Value t270289 = L5_111784; ({ const Value t270290[] = {({ const Value t270291 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t270292[] = {Value(function(w19473, "", 1, {Value(k_111795)}, 2))}; invoke(t270291, NM(16), SITE(177403), t270292, uint32_t(1)); }); })}; invoke(t270289, NM(193), SITE(177404), t270290, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270288, uint32_t(1)); }); set(c2_111781, NM(27), t270293, SITE(177405)); t270293; });
(void)({ const Value t270294 = c2_111781; ({ const Value t270295[] = {get(box11_111782, NM(7), SITE(177406)), Value((num(y_111794) - (slab4_111789 * 0.16))), get(box11_111782, NM(4), SITE(177407)), Value((slab4_111789 * 0.16))}; invoke(t270294, NM(46), SITE(177408), t270295, uint32_t(4)); }); });
}
} }
return undefined;
}
// right 164534
Value w19517(const Call& c) { Globals& G = *now_; (void)c;     Value v_112012 = c[0]; 
double k_112013 = ({ double t270708 = (num(v_112012) * 3.6); (t270708 * num(get(G.U_21, NM(152), SITE(177755)))); });
return Value((std::floor((k_112013 / 5.0)) * 5.0));
}
// ways 165014
Value w19548(const Call& c) { (void)c;     const Value t270968 = c[0]; needObject(t270968); Value n3_112143 = get(t270968, NM(126), SITE(178020)); Value hard_112144 = get(t270968, NM(203), SITE(178021)); 
return (!truthy(n3_112143) ? TX(14660) : glue({n3_112143, TX(67), (less(n3_112143, Value(1.0), 1) ? TX(14661) : TX(1234)), ((equal(hard_112144, null) || equal(hard_112144, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112144) ? glue({TX(2834), hard_112144, TX(14662)}) : TX(14663)))}));
}
// d 167410
Value f19748(Value m4_113024) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181722)), Value(1.0), 0) ? (less(m4_113024, Value(800.0), 1) ? add(({ const Value t274417 = Value((num(m4_113024) / 1609.34)); ({ const Value t274418[] = {Value(1.0)}; invoke(t274417, NM(437), SITE(181720), t274418, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m4_113024) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m4_113024, Value(1000.0), 3) ? add(({ const Value t274419 = Value((num(m4_113024) / 1000.0)); ({ const Value t274420[] = {Value(1.0)}; invoke(t274419, NM(437), SITE(181721), t274420, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m4_113024) / 10.0)) * 10.0)), TX(1964))));
}
Value w19748(const Call& c) { (void)c;  return Value(f19748(c[0])); }
// flat12 167687
Value w19772(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113137 = c.fn->held_()[0]; const Value box11_113153 = c.fn->held_()[1]; const Value st6_113152 = c.fn->held_()[2];   
return f2261(x_113137, box11_113153, get(self, NM(500), SITE(182987)), st6_113152);
}
// function 167868
Value w19795(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113317 = c[0]; 
return listed({glue({element(q2_113317, 0.0), TX(67), element(q2_113317, 1.0), TX(67), element(q2_113317, 2.0)}), glue({element(q2_113317, 0.0), TX(67), element(q2_113317, 4.0), TX(67), element(q2_113317, 2.0)}), Value(2.0), (({ Value t275498 = element(q2_113317, 3.0); equal(t275498, get(G.C_30, NM(39), SITE(183043))); }) ? Value(0.0) : element(q2_113317, 3.0))});
}
// of 169581
Value w19965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_113994 = c[0]; Value x_113995 = c[1]; 
Value u_113996 = ({ const Value t277254[] = {Value((num(x_113995) / G.STEP16_5605)), Value(0.0), Value((num(get(self, NM(126), SITE(184536))) - 0.001))}; call(G.clamp4_264, undefined, t277254, uint32_t(3)); }); double k_113997 = double(i32(num(u_113996)) | i32(0.0));
return ({ Value t277257 = element(row9_113994, k_113997); add(t277257, Value(({ double t277256 = ({ Value t277255 = element(row9_113994, (k_113997 + 1.0)); (num(t277255) - num(element(row9_113994, k_113997))); }); (t277256 * (num(u_113996) - k_113997)); }))); });
}
// fill 169639
Value w19974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114027 = c[0]; 
Value X_114028 = get(self, NM(1556), SITE(184587)); Value to2_114029 = add(front7_114027, Value(G.AHEAD3_5612));
if (!less(get(self, NM(87), SITE(184588)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(184589)), to2_114029, 0) && ({ Value t277327 = lengthOf(get(self, NM(117), SITE(184590)), SITE(184591)); less(t277327, Value(G.MOST22_5614), 0); }))) {
{
double at19_114030 = 0.0;
for (Walk t277328(get(self, NM(117), SITE(184592))); t277328.next();) { Value o2_114039 = t277328.now();
if (({ double t277330 = std::fabs(({ Value t277329 = get(o2_114039, NM(103), SITE(184593)); (num(t277329) - num(get(self, NM(113), SITE(184594)))); })); (t277330 < (G.ROOM12_5617 + 10.0)); })) {
(void)(at19_114030 = ({ double t277331 = at19_114030; Jmax(t277331, num(get(o2_114039, NM(103), SITE(184595)))); }));
}
}
if (truthy(at19_114030)) {
{
(void)({ const double t277333 = (({ double t277332 = at19_114030; (t277332 + G.ROOM12_5617); }) + 12.0); set(self, NM(113), Value(t277333), SITE(184596)); t277333; });
continue;
}
}
Value s2_114031 = get(self, NM(113), SITE(184597)); const Value t277336 = listOf(({ const Value t277334 = self; ({ const Value t277335[] = {s2_114031}; invoke(t277334, NM(1930), SITE(184598), t277335, uint32_t(1)); }); })); Value p_114032 = element(t277336, 0.0); Value d_114033 = element(t277336, 1.0); double x_114034 = (num(s2_114031) - num(get(X_114028, NM(486), SITE(184599)))); Value N8_114035 = ({ Value t277339 = get(X_114028, NM(484), SITE(184600)); element(t277339, ({ const Value t277337 = X_114028; ({ const Value t277338[] = {Value(x_114034)}; invoke(t277337, NM(152), SITE(184601), t277338, uint32_t(1)); }); })); });
(void)({ const Value t277340 = self; const Value t277342 = get(t277340, NM(113), SITE(184602)); const Value t277343 = add(t277342, Value(({ double t277345 = G.ROOM12_5617; Jmax(t277345, (num(d_114033) * (0.35 + (1.3 * num(({ const Value t277344 = self; invoke(t277344, NM(1383), SITE(184603), nullptr, uint32_t(0)); })))))); }))); set(t277340, NM(113), t277343, SITE(184604)); t277343; });
if (truthy(({ const Value t277347 = get(p_114032, NM(487), SITE(184605)); !truthy(t277347) ? t277347 : Value(less(({ const Value t277346 = self; invoke(t277346, NM(1383), SITE(184606), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114036 = (((less(get(self, NM(702), SITE(184608)), Value(1.0), 1) && less(N8_114035, Value(1.0), 1)) && less(({ const Value t277349 = self; invoke(t277349, NM(1383), SITE(184609), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114035, Value(2.0), 1) && less(({ const Value t277348 = self; invoke(t277348, NM(1383), SITE(184607), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114037 = get(self, NM(790), SITE(184610));
(void)({ const Value t277350 = get(self, NM(117), SITE(184611)); set(T6_114037, NM(117), t277350, SITE(184612)); t277350; });
Value o_114038 = ({ const Value t277351 = T6_114037; ({ const Value t277352[] = {s2_114031, Value(1.0), p_114032, Value(0.0), null}; invoke(t277351, NM(307), SITE(184613), t277352, uint32_t(5)); }); });
if (!truthy(o_114038)) {
continue;
}
(void)({ const Value t277353 = global(NM(50), SITE(184614)); ({ const Value t277354[] = {o_114038, made(SHAPE(2777), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t277355[] = {o_114038}; call(G.halfOf_1700, undefined, t277355, uint32_t(1)); })))), ({ const Value t277356[] = {o_114038}; call(G.weight_5620, undefined, t277356, uint32_t(1)); }), Value(0.0), s2_114031, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t277357 = self; invoke(t277357, NM(1383), SITE(184615), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t277353, NM(55), SITE(184616), t277354, uint32_t(2)); }); });
if (truthy(({ const double t277358 = left_114036; !truthy(t277358) ? Value(t277358) : Value(!truthy(get(o_114038, NM(834), SITE(184617)))); }))) {
{
(void)({ const double t277359 = left_114036; set(o_114038, NM(776), Value(t277359), SITE(184618)); t277359; });
(void)({ const Value t277360 = o_114038; const Value t277362 = get(t277360, NM(159), SITE(184619)); const double t277363 = (num(t277362) * 1.08); set(t277360, NM(159), Value(t277363), SITE(184620)); t277363; });
(void)({ const Value t277364 = o_114038; const Value t277366 = get(t277364, NM(116), SITE(184621)); const double t277367 = (num(t277366) * 1.12); set(t277364, NM(116), Value(t277367), SITE(184622)); t277367; });
(void)({ const Value t277368 = o_114038; const Value t277370 = get(t277368, NM(735), SITE(184623)); const double t277371 = (num(t277370) * 1.1); set(t277368, NM(735), Value(t277371), SITE(184624)); t277371; });
(void)({ const bool t277372 = true; set(o_114038, NM(4291), Value(t277372), SITE(184625)); t277372; });
(void)({ const double t277374 = (14.0 + (14.0 * num(({ const Value t277373 = self; invoke(t277373, NM(1383), SITE(184626), nullptr, uint32_t(0)); })))); set(o_114038, NM(528), Value(t277374), SITE(184627)); t277374; });
}
}
(void)({ const Value t277379 = ({ const Value t277378 = ({ const Value t277377 = ({ const Value t277375 = X_114028; ({ const Value t277376[] = {get(o_114038, NM(776), SITE(184628)), Value(x_114034)}; invoke(t277375, NM(8), SITE(184629), t277376, uint32_t(2)); }); }); set(o_114038, NM(865), t277377, SITE(184630)); t277377; }); set(o_114038, NM(8), t277378, SITE(184631)); t277378; }); set(o_114038, NM(428), t277379, SITE(184632)); t277379; });
(void)({ const double t277381 = ({ Value t277380 = get(o_114038, NM(8), SITE(184633)); (num(t277380) / G.LANE_288); }); set(o_114038, NM(81), Value(t277381), SITE(184634)); t277381; });
(void)({ const Value t277386 = ({ const Value t277382 = T6_114037; ({ const Value t277383[] = {o_114038, ({ const Value t277384 = get(T6_114037, NM(474), SITE(184635)); ({ const Value t277385[] = {s2_114031}; invoke(t277384, NM(81), SITE(184636), t277385, uint32_t(1)); }); })}; invoke(t277382, NM(1513), SITE(184637), t277383, uint32_t(2)); }); }); set(o_114038, NM(296), t277386, SITE(184638)); t277386; });
}
}
return undefined;
}
// function 170542
Value w20031(const Call& c) { (void)c;     Value r4_114353 = c[0]; 
return get(r4_114353, NM(1062), SITE(186000));
}
// none 171243
Value w20083(const Call& c) { (void)c;      
return TX(15061);
}
// act 171267
Value w20089(const Call& c) { (void)c;     Value x_114412 = c[0]; Value k_114413 = c[1]; 
(void)({ Value t278526 = get(x_114412, NM(116), SITE(186050)); ({ const double t278525 = (equal(k_114413, TX(15079)) ? 1.0 : 0.0); set(t278526, NM(100), Value(t278525), SITE(186051)); t278525; }); });
return undefined;
}
// then 171390
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value x_114443 = c[0]; Value k_114444 = c[1]; 
return (equal(k_114444, TX(2680)) ? listed({listed({TX(14952), TX(15225), TX(15226)}), listed({TX(2), TX(15227)})}) : (equal(k_114444, TX(13598)) ? listed({listed({TX(3159), TX(15228), TX(2579)}), listed({TX(2), TX(15229)})}) : listed({listed({TX(2), TX(15230)}), listed({TX(14952), TX(15231), TX(15232)}), listed({TX(3160), TX(15233), TX(15234)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(2), glue({({ const Value t278542[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278542, uint32_t(1)); }), TX(15238)})})})));
}
// tease 171454
Value w20144(const Call& c) { (void)c;      
return TX(15339);
}
// log 171773
Value w20236(const Call& c) { (void)c;      
return TX(15675);
}
// act 171820
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value x_114567 = c[0]; Value k_114568 = c[1]; Value D11_114569 = c[2]; 
if (!truthy(get(get(get(x_114567, NM(103), SITE(186239)), NM(2197), SITE(186240)), NM(101), SITE(186241)))) {
(void)({ const Value t278643 = TX(3239); set(get(get(x_114567, NM(103), SITE(186242)), NM(2197), SITE(186243)), NM(101), t278643, SITE(186244)); t278643; });
}
if (equal(k_114568, TX(15728))) {
{
(void)({ const double t278644 = 0.0; set(get(x_114567, NM(116), SITE(186245)), NM(1898), Value(t278644), SITE(186246)); t278644; });
(void)({ const Value t278645 = D11_114569; ({ const Value t278646[] = {get(x_114567, NM(103), SITE(186247)), TX(14975)}; invoke(t278645, NM(2252), SITE(186248), t278646, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t278647[] = {x_114567}; call(G.moved_5668, undefined, t278647, uint32_t(1)); }))) {
(void)({ const Value t278648 = D11_114569; ({ const Value t278649[] = {get(x_114567, NM(103), SITE(186249))}; invoke(t278648, NM(2729), SITE(186250), t278649, uint32_t(1)); }); });
}
return undefined;
}
// function 172010
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value x_114628 = c[0]; 
return Value(!truthy(({ const Value t278691[] = {x_114628}; call(G.open8_5680, undefined, t278691, uint32_t(1)); })));
}
// note 172751
Value w20387(const Call& c) { (void)c;     Value s2_114746 = c[0]; Value text2_114747 = c[1]; Value t278839 = c[2]; if (t278839.undef()) t278839 = TX(2); Value tone3_114748 = t278839; 
(void)({ const Value t278840 = get(s2_114746, NM(2278), SITE(186470)); ({ const Value t278841[] = {made(SHAPE(2810), {get(s2_114746, NM(678), SITE(186471)), get(s2_114746, NM(2121), SITE(186472)), text2_114747, tone3_114748})}; invoke(t278840, NM(2), SITE(186473), t278841, uint32_t(1)); }); });
if (less(lengthOf(get(s2_114746, NM(2278), SITE(186474)), SITE(186475)), Value(900.0), 1)) {
(void)({ const Value t278842 = get(s2_114746, NM(2278), SITE(186476)); invoke(t278842, NM(224), SITE(186477), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 173649
Value w20623(const Call& c) { (void)c;   const Value id_115090 = c.fn->held_()[0];  Value x_115093 = c[0]; 
return Value(({ Value t279548 = get(x_115093, NM(80), SITE(187019)); equal(t279548, Value(num(id_115090))); }));
}
// function 173715
Value w20633(const Call& c) { (void)c;   const Value c2_115119 = c.fn->held_()[0];  Value x_115121 = c[0]; 
return Value(!equal(x_115121, c2_115119));
}
// fits 174379
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value i_115333 = c[0]; 
return Value(equal(get(element(G.CARS6_5720, i_115333), NM(83), SITE(187792)), TX(2743)));
}
// isThere 174542
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115390 = c[0]; Value q2_115391 = c[1]; Value car3_115392 = c[2]; 
return Value((((!!truthy(get(q2_115391, NM(1571), SITE(187882))) && ({ Value t280703 = ({ Value t280700; t280700 = ({ const Value t280701 = get(get(s2_115390, NM(2143), SITE(187883)), NM(2310), SITE(187884)); if (t280701.none()) goto L280699; get(t280701, NM(4), SITE(187885)); }); L280699: t280700; }); equal(t280703, ({ const Value t280702[] = {s2_115390}; call(G.stamp2_5823, undefined, t280702, uint32_t(1)); })); })) && ({ Value t280704 = get(get(get(s2_115390, NM(2143), SITE(187886)), NM(2310), SITE(187887)), NM(104), SITE(187888)); equal(t280704, get(q2_115391, NM(1571), SITE(187889))); })) && ({ Value t280705 = get(get(get(s2_115390, NM(2143), SITE(187890)), NM(2310), SITE(187891)), NM(1137), SITE(187892)); equal(t280705, get(car3_115392, NM(80), SITE(187893))); })));
}
// dayOf3 175451
Value w20763(const Call& c) { (void)c;     Value s2_115458 = c[0]; 
return (truthy(get(s2_115458, NM(2240), SITE(188011))) ? (equal(get(get(s2_115458, NM(2240), SITE(188009)), NM(83), SITE(188010)), TX(3297)) ? get(get(s2_115458, NM(2240), SITE(187999)), NM(576), SITE(188000)) : (truthy(({ const Value t280832 = ({ const Value t280830 = listed({TX(3553), TX(3554)}); ({ const Value t280831[] = {get(get(s2_115458, NM(2240), SITE(188004)), NM(83), SITE(188005))}; invoke(t280830, NM(443), SITE(188006), t280831, uint32_t(1)); }); }); truthy(t280832) ? t280832 : Value(equal(get(get(s2_115458, NM(2240), SITE(188007)), NM(1902), SITE(188008)), TX(637))); })) ? TX(3236) : (equal(({ Value t280828; t280828 = ({ const Value t280829 = get(get(s2_115458, NM(2240), SITE(188001)), NM(602), SITE(188002)); if (t280829.none()) goto L280827; get(t280829, NM(489), SITE(188003)); }); L280827: t280828; }), TX(3557)) ? TX(3293) : TX(3235)))) : TX(2));
}
// function 175461
Value w20772(const Call& c) { (void)c;     Value __115476 = c[0]; Value k_115477 = c[1]; 
return add(TX(16270), k_115477);
}
// function 175631
Value w20826(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115579 = c.fn->held_()[0]; const Value c2_115582 = c.fn->held_()[1];  Value x_115602 = c[0]; 
return ({ const Value t281496[] = {s2_115579, c2_115582, x_115602}; call(G.spell3_5853, undefined, t281496, uint32_t(3)); });
}
// function 175720
Value w20902(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115724 = c.fn->held_()[0];  Value h4_115735 = c[0]; Value k2_115736 = c[1]; 
return listed({({ const Value t282137[] = {({ const Value t282138[] = {get(h4_115735, NM(495), SITE(189373))}; call(G.carName_5726, undefined, t282138, uint32_t(1)); }), listed({TX(3614), k2_115736, Value(0.0)}), made(SHAPE(853), {get(h4_115735, NM(576), SITE(189374)), glue({TX(3952), ({ const Value t282139[] = {Value((num(element(get(({ Value t282140 = G.T5_5725; element(t282140, get(h4_115735, NM(495), SITE(189375))); }), NM(2021), SITE(189376)), 2.0)) * 1.012))}; call(G.sec5_5711, undefined, t282139, uint32_t(1)); }), TX(16654), ({ const Value t282141[] = {get(h4_115735, NM(2271), SITE(189377))}; call(G.money_5709, undefined, t282141, uint32_t(1)); }), TX(2883), (less(get(({ Value t282142 = G.CARS6_5720; element(t282142, get(h4_115735, NM(495), SITE(189378))); }), NM(2246), SITE(189379)), Value(60000.0), 1) ? TX(16655) : TX(2))}), ((({ Value t282146 = get(get(s2_115724, NM(2143), SITE(189384)), NM(4330), SITE(189385)); less(t282146, ({ const Value t282145[] = {s2_115724}; call(G.stamp2_5823, undefined, t282145, uint32_t(1)); }), 1); }) && less(get(({ Value t282147 = G.CARS6_5720; element(t282147, get(h4_115735, NM(495), SITE(189386))); }), NM(2246), SITE(189387)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282143 = G.CARS6_5720; element(t282143, get(h4_115735, NM(495), SITE(189380))); }), NM(2246), SITE(189381)), Value(60000.0), 1) && ({ Value t282144 = get(s2_115724, NM(2106), SITE(189382)); less(t282144, add(get(h4_115735, NM(576), SITE(189383)), Value(2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5966, undefined, t282137, uint32_t(3)); }), ({ const Value t282148[] = {glue({({ const Value t282149[] = {get(h4_115735, NM(495), SITE(189388))}; call(G.carName_5726, undefined, t282149, uint32_t(1)); }), TX(16657)}), listed({TX(3614), k2_115736, Value(1.0)}), made(SHAPE(853), {({ Value t282151 = get(h4_115735, NM(576), SITE(189389)); add(t282151, ({ const Value t282150[] = {Value((num(get(h4_115735, NM(576), SITE(189390))) * 0.45))}; call(G.round52_5710, undefined, t282150, uint32_t(1)); })); }), glue({TX(16658), ({ const Value t282152[] = {({ const Value t282153[] = {Value((num(get(h4_115735, NM(2271), SITE(189391))) * 0.3))}; call(G.round52_5710, undefined, t282153, uint32_t(1)); })}; call(G.money_5709, undefined, t282152, uint32_t(1)); }), TX(2883)}), ((({ Value t282157 = get(get(s2_115724, NM(2143), SITE(189396)), NM(4330), SITE(189397)); less(t282157, ({ const Value t282156[] = {s2_115724}; call(G.stamp2_5823, undefined, t282156, uint32_t(1)); }), 1); }) && less(get(({ Value t282158 = G.CARS6_5720; element(t282158, get(h4_115735, NM(495), SITE(189398))); }), NM(2246), SITE(189399)), Value(20000.0), 3)) ? TX(16177) : ((less(get(({ Value t282154 = G.CARS6_5720; element(t282154, get(h4_115735, NM(495), SITE(189392))); }), NM(2246), SITE(189393)), Value(60000.0), 1) && ({ Value t282155 = get(s2_115724, NM(2106), SITE(189394)); less(t282155, Value(((num(get(h4_115735, NM(576), SITE(189395))) * 1.45) + 2500.0)), 0); })) ? TX(16656) : TX(2)))})}; call(G.ch_5966, undefined, t282148, uint32_t(3)); })});
}
// function 175731
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     const Value t282198 = listOf(c[0]); Value k_115749 = element(t282198, 0.0); Value m3_115750 = element(t282198, 1.0); 
const Value t282201 = listOf(({ const Value t282199 = k_115749; ({ const Value t282200[] = {TX(2883)}; invoke(t282199, NM(20), SITE(189445), t282200, uint32_t(1)); }); })); Value i_115751 = element(t282201, 0.0); Value d_115752 = element(t282201, 1.0);
return glue({({ const Value t282202[] = {Value(num(i_115751))}; call(G.carName_5726, undefined, t282202, uint32_t(1)); }), TX(2834), (equal(d_115752, TX(270)) ? TX(3784) : TX(3785)), TX(2834), (truthy(get(m3_115750, NM(2090), SITE(189447))) ? ({ const Value t282203[] = {get(m3_115750, NM(2090), SITE(189446)), Value(3.0)}; call(G.sec5_5711, undefined, t282203, uint32_t(2)); }) : TX(16672)), (truthy(get(m3_115750, NM(1305), SITE(189451))) ? glue({TX(16673), ({ const Value t282206 = ({ const Value t282204 = get(m3_115750, NM(1305), SITE(189448)); ({ const Value t282205[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t282204, NM(16), SITE(189449), t282205, uint32_t(1)); }); }); ({ const Value t282207[] = {TX(2834)}; invoke(t282206, NM(17), SITE(189450), t282207, uint32_t(1)); }); }), TX(16674)}) : TX(2))});
}
// bank 175736
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115754 = c[0]; 
Value bad_115755 = ({ const Value t282209[] = {s2_115754}; call(G.hopeless_5907, undefined, t282209, uint32_t(1)); });
return made(SHAPE(2900), {TX(3353), TX(3964), glue({(truthy(get(s2_115754, NM(2175), SITE(189456))) ? glue({TX(16675), ({ const Value t282210[] = {get(get(s2_115754, NM(2175), SITE(189452)), NM(12), SITE(189453))}; call(G.money_5709, undefined, t282210, uint32_t(1)); }), TX(16676), ({ const Value t282211[] = {({ const Value t282212[] = {get(s2_115754, NM(2175), SITE(189454))}; call(G.weekly_5911, undefined, t282212, uint32_t(1)); })}; call(G.money_5709, undefined, t282211, uint32_t(1)); }), TX(16677)}) : (less(get(s2_115754, NM(2106), SITE(189455)), Value(0.0), 0) ? TX(16678) : TX(16679)))}), G.SCREENS_5969, ({ Arr* t282213 = array(3); spread(t282213, ({ const Value t282214[] = {s2_115754}; call(G.base9_5970, undefined, t282214, uint32_t(1)); })); t282213->push(listed({TX(16680), ({ const Value t282215[] = {({ const Value t282216[] = {({ const Value t282217 = get(s2_115754, NM(1508), SITE(189457)); ({ const Value t282218[] = {Value(function(w20915, "", 1, {s2_115754}, 2))}; invoke(t282217, NM(16), SITE(189458), t282218, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t282216, uint32_t(1)); })}; call(G.money_5709, undefined, t282215, uint32_t(1)); })})); spread(t282213, ({ const Value t282223 = ({ const Value t282221 = ({ const Value t282219 = global(NM(50), SITE(189459)); ({ const Value t282220[] = {get(s2_115754, NM(2164), SITE(189460))}; invoke(t282219, NM(71), SITE(189461), t282220, uint32_t(1)); }); }); ({ const Value t282222[] = {Value(function(w20916, "", 1, {}, 2))}; invoke(t282221, NM(70), SITE(189462), t282222, uint32_t(1)); }); }); ({ const Value t282224[] = {Value(function(w20917, "", 1, {}, 2))}; invoke(t282223, NM(16), SITE(189463), t282224, uint32_t(1)); }); })); Value{t282213}; }), listed({made(SHAPE(848), {TX(16681), (less(get(s2_115754, NM(2106), SITE(189464)), Value(0.0), 0) ? TX(16682) : TX(2)), ({ Arr* t282225 = array(4); spread(t282225, (less(get(s2_115754, NM(2106), SITE(189469)), Value(0.0), 0) ? listed({({ const Value t282226[] = {TX(16683), listed({TX(16684)}), made(SHAPE(2901), {Value(((-num(get(s2_115754, NM(2106), SITE(189465)))) + 500.0)), glue({TX(16685), ({ const Value t282227[] = {({ Value t282232 = ({ const Value t282231 = ({ Value t282229; t282229 = ({ const Value t282230 = get(s2_115754, NM(2175), SITE(189466)); if (t282230.none()) goto L282228; get(t282230, NM(12), SITE(189467)); }); L282228: t282229; }); truthy(t282231) ? t282231 : Value(0.0); }); add(t282232, Value((((-num(get(s2_115754, NM(2106), SITE(189468)))) + 500.0) * 1.12))); })}; call(G.money_5709, undefined, t282227, uint32_t(1)); }), TX(2883)}), Value(true)})}; call(G.ch_5966, undefined, t282226, uint32_t(3)); })}) : Value(array()))); spread(t282225, (truthy(({ const Value t282239 = get(s2_115754, NM(2175), SITE(189475)); !truthy(t282239) ? t282239 : Value(less(get(s2_115754, NM(2106), SITE(189476)), Value(0.0), 1)); })) ? ({ const Value t282237 = ({ const Value t282235 = ({ Arr* t282233 = array(1); spread(t282233, ({ const Value t282234[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_115754, NM(2175), SITE(189470)), NM(12), SITE(189471)))))})}; construct(global(NM(306), SITE(189472)), t282234, uint32_t(1)); })); Value{t282233}; }); ({ const Value t282236[] = {Value(function(w20918, "", 1, {s2_115754}, 2))}; invoke(t282235, NM(70), SITE(189473), t282236, uint32_t(1)); }); }); ({ const Value t282238[] = {Value(function(w20919, "", 1, {s2_115754}, 2))}; invoke(t282237, NM(16), SITE(189474), t282238, uint32_t(1)); }); }) : Value(array()))); spread(t282225, (truthy(({ const Value t282243 = get(s2_115754, NM(2175), SITE(189478)); truthy(t282243) ? t282243 : Value(less(get(s2_115754, NM(2106), SITE(189479)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t282241 = ({ const Value t282240[] = {s2_115754}; call(G.loanSizes_5912, undefined, t282240, uint32_t(1)); }); ({ const Value t282242[] = {Value(function(w20920, "", 1, {s2_115754}, 2))}; invoke(t282241, NM(16), SITE(189477), t282242, uint32_t(1)); }); }))); spread(t282225, (truthy(bad_115755) ? listed({({ const Value t282244[] = {TX(16686), listed({TX(3233)}), made(SHAPE(850), {TX(16687)})}; call(G.ch_5966, undefined, t282244, uint32_t(3)); })}) : Value(array()))); Value{t282225}; })}), made(SHAPE(848), {TX(16688), glue({(({ Value t282246 = get(s2_115754, NM(2273), SITE(189484)); less(t282246, ({ const Value t282245[] = {s2_115754}; call(G.stamp2_5823, undefined, t282245, uint32_t(1)); }), 1); }) ? TX(16689) : (truthy(get(s2_115754, NM(2271), SITE(189483))) ? glue({get(s2_115754, NM(2272), SITE(189480)), TX(16690), (less(get(s2_115754, NM(2272), SITE(189481)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16691), Value(Jround(((Jpow(1.45, num(get(s2_115754, NM(2271), SITE(189482)))) - 1.0) * 100.0))), TX(16692)}) : TX(16693)))}), Value(array())}), made(SHAPE(873), {Value(1.0), TX(16694), ({ Value t282247 = G.LEVELNAME_5764; element(t282247, get(s2_115754, NM(702), SITE(189485))); }), TX(16695), ({ const Value t282248 = G.LEVELNAME_5764; ({ const Value t282249[] = {Value(function(w20921, "", 2, {s2_115754}, 2))}; invoke(t282248, NM(16), SITE(189486), t282249, uint32_t(1)); }); })})})});
}
// f 175797
Value w20947(const Call& c) { (void)c;     Value v_115804 = c[0]; Value t282310 = c[1]; if (t282310.undef()) t282310 = Value(3.0); Value d_115805 = t282310; 
return (looseEqual(v_115804, null) ? TX(2920) : ({ const Value t282311 = v_115804; ({ const Value t282312[] = {d_115805}; invoke(t282311, NM(437), SITE(189539), t282312, uint32_t(1)); }); }));
}
// rival 176115
Value w20997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282791 = get(self, NM(3851), SITE(190165)); needObject(t282791); Value S44_115940 = get(t282791, NM(846), SITE(190166)); Value cars6_115941 = get(t282791, NM(1508), SITE(190167)); Value track3_115942 = get(t282791, NM(1556), SITE(190168)); Value describe2_115943 = get(t282791, NM(3876), SITE(190169)); Value run9_115944 = get(get(S44_115940, NM(680), SITE(190170)), NM(617), SITE(190171)); Value t_115945 = ({ Value t282793; t282793 = ({ const Value t282794 = run9_115944; if (t282794.none()) goto L282792; get(t282794, NM(2196), SITE(190172)); }); L282792: t282793; });
if (!truthy(t_115945)) {
return null;
}
Value c2_115946 = element(cars6_115941, get(t_115945, NM(495), SITE(190173))); Value tr_115947 = ({ const Value t282795[] = {get(t_115945, NM(495), SITE(190174))}; call(track3_115942, undefined, t282795, uint32_t(1)); }); Value car3_115948 = ({ Obj* t282796 = object(1); copyInto(t282796, ({ const Value t282797[] = {get(t_115945, NM(495), SITE(190175)), TX(52)}; call(describe2_115943, undefined, t282797, uint32_t(2)); })); Value{t282796}; }); Value g_115949 = f5421(get(c2_115946, NM(1189), SITE(190176)), MISSING); Value end2_115950 = ({ Value t282798 = get(tr_115947, NM(1852), SITE(190177)); add(t282798, get(tr_115947, NM(2023), SITE(190178))); }); Value go4_115951 = ({ const Value t282799 = g_115949; ({ const Value t282800[] = {Value(function(w20998, "", 1, {}, 2))}; invoke(t282799, NM(711), SITE(190179), t282800, uint32_t(1)); }); }); double t0_115952 = (less(go4_115951, Value(0.0), 1) ? ((num(go4_115951) - ({ double t282802 = (num(element(g_115949, go4_115951)) - 0.305); (t282802 / Jmax(0.000001, ({ Value t282801 = element(g_115949, go4_115951); (num(t282801) - num(element(g_115949, (num(go4_115951) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_115953 = (num(({ const Value t282803[] = {g_115949, get(tr_115947, NM(1852), SITE(190180))}; call(G.crossing_5173, undefined, t282803, uint32_t(2)); })) - t0_115952); Value et_115954 = ({ const Value t282805 = ({ const Value t282804 = get(t_115945, NM(2090), SITE(190181)); !t282804.none() ? t282804 : get(t_115945, NM(2291), SITE(190182)); }); !t282805.none() ? t282805 : Value(base11_115953); }); double k_115955 = (base11_115953 / num(et_115954)); Value pos_115956 = Value(array());
{ double n3_115963 = 0.0;
for (; (n3_115963 < 1800.0); (n3_115963 = (n3_115963 + 1.0))) {
{
Value p_115964 = ({ const Value t282807[] = {g_115949, Value((Jmax(0.0, (t0_115952 + (({ double t282808 = (n3_115963 / 10.0); (t282808 - num(get(t_115945, NM(1591), SITE(190183)))); }) * k_115955))) * 10.0))}; call(G.along2_5171, undefined, t282807, uint32_t(2)); });
(void)({ const Value t282809 = pos_115956; ({ const Value t282810[] = {p_115964}; invoke(t282809, NM(2), SITE(190184), t282810, uint32_t(1)); }); });
if (less(p_115964, (looseEqual(get(t_115945, NM(2090), SITE(190187)), null) ? Value((num(get(tr_115947, NM(1852), SITE(190185))) * 0.4)) : get(tr_115947, NM(1852), SITE(190186))), 3)) {
break;
}
}
} }
Value all6_115957 = (looseEqual(get(t_115945, NM(2090), SITE(190190)), null) ? f5426(pos_115956, Value((num(get(tr_115947, NM(1852), SITE(190188))) * 0.4)), end2_115950) : f5426(pos_115956, get(tr_115947, NM(1852), SITE(190189)), end2_115950)); Value own9_115958 = ({ Obj* t282811 = object(3); copyInto(t282811, car3_115948); t282811->put(NM(2025), get(get(c2_115946, NM(1266), SITE(190191)), NM(2025), SITE(190192))); t282811->put(NM(2053), get(c2_115946, NM(2053), SITE(190193))); Value{t282811}; }); Value v_115959 = ({ Value t282812 = get(own9_115958, NM(2053), SITE(190194)); Value t282813 = get(c2_115946, NM(2552), SITE(190195)); f5428(own9_115958, t282812, t282813, all6_115957, get(tr_115947, NM(1852), SITE(190196))); }); Value d_115960 = ({ const Value t282814 = self; ({ const Value t282815[] = {run9_115944}; invoke(t282814, NM(1069), SITE(190197), t282815, uint32_t(1)); }); }); Value x_115961 = (looseEqual(get(t_115945, NM(2090), SITE(190199)), null) ? null : add(({ const Value t282816[] = {all6_115957, get(tr_115947, NM(1852), SITE(190198))}; call(G.crossing_5173, undefined, t282816, uint32_t(2)); }), d_115960));
return made(SHAPE(2913), {get(t_115945, NM(91), SITE(190200)), all6_115957, get(t_115945, NM(495), SITE(190201)), d_115960, x_115961, (looseEqual(get(t_115945, NM(2090), SITE(190203)), null) ? Value((num(get(tr_115947, NM(1852), SITE(190202))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2914), {get(t_115945, NM(495), SITE(190204)), ({ Value t282819 = get(own9_115958, NM(2024), SITE(190205)); add(t282819, Value(({ Value t282818 = get(c2_115946, NM(2552), SITE(190206)); (num(t282818) * ({ Value t282817 = get(own9_115958, NM(2005), SITE(190207)); (num(t282817) - num(get(own9_115958, NM(2024), SITE(190208)))); })); }))); }), all6_115957, get(v_115959, NM(0), SITE(190209)), get(v_115959, NM(2026), SITE(190210)), d_115960})});
}
// constructor 177127
Value w21096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t283513[] = {null}; superCall(self, c.fn, t283513, uint32_t(1), fresh); });
(void)({ const double t283514 = 1.0; set(get(self, NM(1778), SITE(190935)), NM(1963), Value(t283514), SITE(190936)); t283514; });
return self;
}
// function 177275
Value w21112(const Call& c) { (void)c;   const Value c2_116248 = c.fn->held_()[0];  Value p_116249 = c[0]; 
return ({ Value t283597 = get(c2_116248, NM(174), SITE(191046)); f6107(p_116249, t283597, get(c2_116248, NM(103), SITE(191047))); });
}
// constructor 177375
Value w21136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116307 = c[0]; Value x_116308 = c[1]; Value t283684 = c[2]; if (t283684.undef()) t283684 = Value(object()); Value o_116309 = t283684; 
(void)({ const Value t283685 = who3_116307; set(self, NM(425), t283685, SITE(191132)); t283685; });
(void)({ const Value t283686 = x_116308; set(self, NM(7), t283686, SITE(191133)); t283686; });
(void)({ const Value t283688 = ({ const Value t283687 = get(o_116309, NM(81), SITE(191134)); truthy(t283687) ? t283687 : Value(0.0); }); set(self, NM(174), t283688, SITE(191135)); t283688; });
(void)({ const Value t283689 = o_116309; set(self, NM(171), t283689, SITE(191136)); t283689; });
(void)({ const Value t283691 = (truthy(({ const bool t283690 = less(get(self, NM(174), SITE(191137)), Value(0.0), 1); !t283690 ? Value(t283690) : get(o_116309, NM(1158), SITE(191138)); })) ? listed({listed({Value(0.0), x_116308, TX(500), made(SHAPE(1059), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t283691, SITE(191139)); t283691; });
if ((less(get(self, NM(174), SITE(191140)), Value(0.0), 1) && !truthy(get(o_116309, NM(1158), SITE(191141))))) {
(void)({ const Value t283692 = get(self, NM(152), SITE(191142)); ({ const Value t283693[] = {listed({Value(0.0), x_116308, TX(500)})}; invoke(t283692, NM(2), SITE(191143), t283693, uint32_t(1)); }); });
}
return self;
}
// HIGH 177426
Value w21150(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6061);
}
// soles 177502
Value w21187(const Call& c) { (void)c;     Value x_116349 = c[0]; Value t_116350 = c[1]; Value t283744 = c[2]; if (t283744.undef()) t283744 = Value(0.0); Value pull2_116351 = t283744; 
return Value(function(w21188, "", 1, {x_116349, pull2_116351}, 2));
}
// LOW 178676
Value w21374(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6127);
}
// function 179845
Value w21485(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117038 = c.fn->held_()[0];  Value p_117039 = c[0]; 
return ({ const Value t285657[] = {p_117039, get(c2_117038, NM(174), SITE(192540)), get(c2_117038, NM(103), SITE(192541))}; call(G.boiler_6161, undefined, t285657, uint32_t(3)); });
}
// talk 180011
Value w21509(const Call& c) { (void)c;     Value a2_117092 = c[0]; 
return ({ Obj* t285808 = object(3); copyInto(t285808, a2_117092); t285808->put(NM(210), ({ const Value t285811 = ({ const Value t285809 = get(a2_117092, NM(210), SITE(192704)); ({ const Value t285810[] = {Value(function(w21510, "", 1, {}, 2))}; invoke(t285809, NM(70), SITE(192705), t285810, uint32_t(1)); }); }); ({ const Value t285812[] = {Value(function(w21511, "", 1, {}, 2))}; invoke(t285811, NM(16), SITE(192706), t285812, uint32_t(1)); }); })); t285808->put(NM(81), Value(function(w21512, "at", 1, {a2_117092}, 2))); Value{t285808}; });
}
// function 180388
Value w21586(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117250 = truthy(c.fn->held_()[0]); const Value shop2_117238 = c.fn->held_()[1];  Value p3_117278 = c[0]; 
(void)({ const Value t286402 = p3_117278; ({ const Value t286403[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t286402, NM(239), SITE(193059), t286403, uint32_t(3)); }); });
(void)({ const Value t286404 = p3_117278; ({ const Value t286405[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17140), G.INK14_6194, Value(0.03)}; invoke(t286404, NM(61), SITE(193060), t286405, uint32_t(7)); }); });
(void)({ const Value t286406 = p3_117278; ({ const Value t286407[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4411), Value(0.0)}; invoke(t286406, NM(61), SITE(193061), t286407, uint32_t(6)); }); });
(void)({ const Value t286408 = p3_117278; ({ const Value t286409[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1840), Value(0.0)}; invoke(t286408, NM(61), SITE(193062), t286409, uint32_t(6)); }); });
(void)({ const Value t286410 = p3_117278; ({ const Value t286411[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1834), TX(11), Value(600.0)}; invoke(t286410, NM(174), SITE(193063), t286411, uint32_t(7)); }); });
(void)({ const Value t286412 = p3_117278; ({ const Value t286413[] = {TX(17141), Value(0.5), Value(0.3), Value(0.055), TX(4132)}; invoke(t286412, NM(174), SITE(193064), t286413, uint32_t(5)); }); });
(void)({ const Value t286414 = p3_117278; ({ const Value t286415[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17142), G.INK14_6194, Value(0.004)}; invoke(t286414, NM(61), SITE(193065), t286415, uint32_t(7)); }); });
(void)({ const Value t286416 = p3_117278; ({ const Value t286417[] = {Value(0.3), Value(0.855), Value(function(w21587, "", 1, {}, 2))}; invoke(t286416, NM(664), SITE(193066), t286417, uint32_t(3)); }); });
if (truck3_117250) {
{
(void)({ const Value t286418 = p3_117278; ({ const Value t286419[] = {TX(17143), TX(17144)}; invoke(t286418, NM(550), SITE(193067), t286419, uint32_t(2)); }); });
(void)({ const Value t286420 = p3_117278; ({ const Value t286421[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4377), Value(0.02)}; invoke(t286420, NM(117), SITE(193068), t286421, uint32_t(3)); }); });
(void)({ const Value t286422 = p3_117278; ({ const Value t286423[] = {TX(17145), TX(4760), Value(0.0)}; invoke(t286422, NM(550), SITE(193069), t286423, uint32_t(3)); }); });
}
} else {
(void)({ const Value t286424 = p3_117278; ({ const Value t286425[] = {Value(0.82), Value(0.82), Value(function(w21588, "", 1, {}, 2))}; invoke(t286424, NM(664), SITE(193070), t286425, uint32_t(3)); }); });
}
(void)({ const Value t286426 = p3_117278; ({ const Value t286427[] = {({ const Value t286429 = ({ Value t286428 = made(SHAPE(2961), {TX(17146), TX(17147), TX(17148)}); element(t286428, get(get(shop2_117238, NM(806), SITE(193071)), NM(2146), SITE(193072))); }); truthy(t286429) ? t286429 : TX(17149); }), Value(0.27), Value(0.828), Value(0.026), TX(17150)}; invoke(t286426, NM(174), SITE(193073), t286427, uint32_t(5)); }); });
return undefined;
}
// function 180621
Value w21623(const Call& c) { (void)c;     Value p_117391 = c[0]; 
return ({ const Value t286713 = p_117391; ({ const Value t286714[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t286713, NM(524), SITE(193270), t286714, uint32_t(6)); }); });
}
// function 182222
Value w21740(const Call& c) { (void)c;   const Value t_117698 = c.fn->held_()[0]; const Value a2_117692 = c.fn->held_()[1]; const Value x_117700 = c.fn->held_()[2]; const bool run9_117701 = truthy(c.fn->held_()[3]);  Value p_117702 = c[0]; 
if (less(t_117698, Value(6.9), 0)) {
(void)({ const Value t287245 = p_117702; ({ const Value t287246[] = {add(a2_117692, Value(0.09)), Value(0.0), Value(function(w21741, "", 1, {}, 2))}; invoke(t287245, NM(664), SITE(193574), t287246, uint32_t(3)); }); });
}
if (less(t_117698, Value(12.0), 0)) {
(void)({ const Value t287247 = p_117702; ({ const Value t287248[] = {x_117700, Value(0.0), Value(function(w21742, "", 1, {t_117698, Value(run9_117701)}, 2)), Value(0.0), Value((less(t_117698, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287247, NM(664), SITE(193575), t287248, uint32_t(6)); }); });
}
return undefined;
}
// function 182400
Value w21795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117852 = c[0]; 
const Value t287622 = c2_117852; needObject(t287622); Value P15_117853 = get(t287622, NM(876), SITE(193889)); Value G22_117854 = get(t287622, NM(703), SITE(193890)); Value r4_117855 = get(get(G22_117854, NM(149), SITE(193891)), NM(61), SITE(193892)); double e_117856 = (num(get(P15_117853, NM(12), SITE(193893))) - 0.7); double a2_117857 = (({ Value t287623 = get(P15_117853, NM(186), SITE(193894)); (num(t287623) - (num(get(G22_117854, NM(85), SITE(193895))) / 2.0)); }) + 0.1); Value k_117858 = ({ const Value t287624[] = {TX(1399), Value(e_117856), made(SHAPE(1047), {made(SHAPE(272), {Value(1.0)})})}; construct(G.Way2_6036, t287624, uint32_t(3)); }); Value h4_117859 = ({ const Value t287625[] = {TX(3160), get(P15_117853, NM(715), SITE(193896))}; construct(G.Way2_6036, t287625, uint32_t(2)); });
(void)({ const Value t287628 = ({ const Value t287626 = k_117858; ({ const Value t287627[] = {Value(a2_117857), Value(1.0)}; invoke(t287626, NM(1127), SITE(193897), t287627, uint32_t(2)); }); }); ({ const Value t287629[] = {Value(1.0)}; invoke(t287628, NM(169), SITE(193898), t287629, uint32_t(1)); }); });
Value t0_117860 = get(k_117858, NM(174), SITE(193899));
(void)({ const Value t287634 = ({ const Value t287632 = ({ const Value t287630 = k_117858; ({ const Value t287631[] = {TX(1237), Value(3.0)}; invoke(t287630, NM(1131), SITE(193900), t287631, uint32_t(2)); }); }); ({ const Value t287633[] = {Value(e_117856), Value(1.2)}; invoke(t287632, NM(1127), SITE(193901), t287633, uint32_t(2)); }); }); ({ const Value t287635[] = {Value(1.0)}; invoke(t287634, NM(101), SITE(193902), t287635, uint32_t(1)); }); });
Value t1_117861 = get(k_117858, NM(174), SITE(193903));
Value k2_117862 = ({ const Value t287636[] = {TX(1399), Value(e_117856), made(SHAPE(2991), {add(t1_117861, Value(1.0)), Value(1.0)})}; construct(G.Way2_6036, t287636, uint32_t(3)); });
(void)({ const Value t287639 = ({ const Value t287637 = k2_117862; ({ const Value t287638[] = {Value(a2_117857), Value(1.1)}; invoke(t287637, NM(1127), SITE(193904), t287638, uint32_t(2)); }); }); ({ const Value t287640[] = {Value(1.0)}; invoke(t287639, NM(169), SITE(193905), t287640, uint32_t(1)); }); });
Value t2_117863 = get(k2_117862, NM(174), SITE(193906));
(void)({ const Value t287645 = ({ const Value t287643 = ({ const Value t287641 = k2_117862; ({ const Value t287642[] = {TX(1237), Value(3.4)}; invoke(t287641, NM(1131), SITE(193907), t287642, uint32_t(2)); }); }); ({ const Value t287644[] = {Value(e_117856), Value(1.2)}; invoke(t287643, NM(1127), SITE(193908), t287644, uint32_t(2)); }); }); ({ const Value t287646[] = {Value(1.0)}; invoke(t287645, NM(101), SITE(193909), t287646, uint32_t(1)); }); });
(void)({ const Value t287659 = ({ const Value t287657 = ({ const Value t287655 = ({ const Value t287653 = ({ const Value t287651 = ({ const Value t287649 = ({ const Value t287647 = h4_117859; ({ const Value t287648[] = {t0_117860}; invoke(t287647, NM(1142), SITE(193910), t287648, uint32_t(1)); }); }); ({ const Value t287650[] = {Value((-1.0))}; invoke(t287649, NM(169), SITE(193911), t287650, uint32_t(1)); }); }); ({ const Value t287652[] = {TX(1209), Value(2.4)}; invoke(t287651, NM(1131), SITE(193912), t287652, uint32_t(2)); }); }); ({ const Value t287654[] = {t2_117863}; invoke(t287653, NM(1142), SITE(193913), t287654, uint32_t(1)); }); }); ({ const Value t287656[] = {Value((-1.0))}; invoke(t287655, NM(169), SITE(193914), t287656, uint32_t(1)); }); }); ({ const Value t287658[] = {TX(925), Value(2.6)}; invoke(t287657, NM(1131), SITE(193915), t287658, uint32_t(2)); }); }); invoke(t287659, NM(101), SITE(193916), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(k2_117862, NM(174), SITE(193917)), listed({listed({add(t0_117860, Value(0.3)), TX(1399), TX(17252)}), listed({add(t2_117863, Value(1.0)), TX(3160), TX(17253)})}), listed({listed({Value(0.0), TX(4682), Value((-6.0)), Value(0.15), t0_117860}), listed({add(t1_117861, Value(1.0)), TX(4682), Value((-6.0)), Value(0.15), t2_117863})}), Value(function(w21796, "at", 1, {t1_117861, k_117858, k2_117862, h4_117859, r4_117855, G22_117854, c2_117852}, 0))});
}
// function 182495
Value w21823(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117939 = c.fn->held_()[0]; const double a2_117933 = num(c.fn->held_()[1]);  Value p_117940 = c[0]; 
bool low9_117941 = (equal(get(m3_117939, NM(361), SITE(194089)), TX(1235)) && ({ Value t287882 = get(m3_117939, NM(496), SITE(194090)); equal(t287882, ({ 0.0; undefined; })); })); Value hx7_117942 = ({ Value t287884 = get(m3_117939, NM(7), SITE(194091)); add(t287884, Value(((low9_117941 ? 0.3 : 0.02) * num(({ const Value t287883 = get(m3_117939, NM(370), SITE(194092)); truthy(t287883) ? t287883 : Value(1.0); }))))); }); double hy2_117943 = (low9_117941 ? 0.4 : 0.82);
(void)({ const Value t287885 = p_117940; ({ const Value t287886[] = {listed({listed({Value((a2_117933 + 0.02)), Value(0.34)}), listed({({ const Value t287887[] = {Value(a2_117933), hx7_117942, Value(0.5)}; call(G.mix27_6277, undefined, t287887, uint32_t(3)); }), Value(({ Value t287889 = ({ const Value t287888[] = {Value(0.34), Value(hy2_117943), Value(0.5)}; call(G.mix27_6277, undefined, t287888, uint32_t(3)); }); (num(t287889) - Jmin(0.05, ((num(hx7_117942) - a2_117933) * 0.02))); }))}), listed({hx7_117942, Value(hy2_117943)})}), TX(4220), Value(0.018)}; invoke(t287885, NM(117), SITE(194093), t287886, uint32_t(3)); }); });
(void)({ const Value t287890 = p_117940; ({ const Value t287891[] = {Value((num(hx7_117942) - 0.035)), Value((hy2_117943 - 0.03)), Value(0.07), Value(0.065), TX(2783), Value(1.0), Value(0.01)}; invoke(t287890, NM(61), SITE(194094), t287891, uint32_t(7)); }); });
(void)({ const Value t287892 = p_117940; ({ const Value t287893[] = {Value((a2_117933 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2783)}; invoke(t287892, NM(61), SITE(194095), t287893, uint32_t(5)); }); });
return undefined;
}
// function 182569
Value w21850(const Call& c) { (void)c;     Value c2_118000 = c[0]; 
return Value(!looseEqual(get(c2_118000, NM(2400), SITE(194188)), null));
}
// begin 183152
Value w21927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118198 = c[0]; Value v_118199 = c[1]; 
Value lag_118200 = ({ const Value t288590 = ({ const Value t288589 = get(c2_118198, NM(4402), SITE(194690)); truthy(t288589) ? t288589 : get(c2_118198, NM(4403), SITE(194691)); }); truthy(t288590) ? t288590 : Value(0.0); }); double w_118201 = (({ Value t288592 = ({ const Value t288591 = v_118199; invoke(t288591, NM(2967), SITE(194692), nullptr, uint32_t(0)); }); (num(t288592) - num(get(get(v_118199, NM(806), SITE(194693)), NM(140), SITE(194694)))); }) - num(lag_118200)); Value g_118202 = ({ const Value t288593 = c2_118198; invoke(t288593, NM(4043), SITE(194695), nullptr, uint32_t(0)); }); Value p_118203 = ({ Value t288595; t288595 = ({ const Value t288596 = c2_118198; const Value t288597 = get(t288596, NM(4053), SITE(194696)); if (t288597.none()) goto L288594; call(t288597, t288596, nullptr, uint32_t(0)); }); L288594: t288595; }); Value s2_118204 = ({ const Value t288598 = c2_118198; invoke(t288598, NM(4048), SITE(194697), nullptr, uint32_t(0)); }); double from4_118205 = Jmax(0.0, (-w_118201)); Value a2_118206 = add(get(c2_118198, NM(4025), SITE(194698)), Value(Jmax(0.0, w_118201)));
(void)({ const Value t288601 = ({ const Value t288599 = get(self, NM(4399), SITE(194699)); ({ const Value t288600[] = {get(v_118199, NM(126), SITE(194700))}; invoke(t288599, NM(75), SITE(194701), t288600, uint32_t(1)); }); }); set(s2_118204, NM(1781), t288601, SITE(194702)); t288601; });
if (truthy(get(get(v_118199, NM(806), SITE(194703)), NM(1144), SITE(194704)))) {
{
(void)({ const bool t288602 = true; set(s2_118204, NM(1144), Value(t288602), SITE(194705)); t288602; });
(void)({ const Value t288603 = get(get(v_118199, NM(806), SITE(194708)), NM(1144), SITE(194709)); const Value t288604 = listOf(t288603); ({ const Value t288605 = element(t288604, 0.0); set(s2_118204, NM(4057), t288605, SITE(194706)); t288605; }); ({ const Value t288606 = element(t288604, 1.0); set(s2_118204, NM(4058), t288606, SITE(194707)); t288606; }); t288603; });
}
}
if ((!truthy(get(get(v_118199, NM(806), SITE(194710)), NM(1144), SITE(194711))) && less(Value(from4_118205), get(get(v_118199, NM(806), SITE(194712)), NM(103), SITE(194713)), 3))) {
{
(void)({ const bool t288607 = true; set(v_118199, NM(1135), Value(t288607), SITE(194714)); t288607; });
(void)({ const Value t288608 = null; set(v_118199, NM(1061), t288608, SITE(194715)); t288608; });
return undefined;
}
}
Value mid6_118207 = ({ const bool t288609 = (from4_118205 > 0.02); t288609 ? Value(t288609) : get(get(v_118199, NM(806), SITE(194716)), NM(1144), SITE(194717)); });
(void)({ const Value t288610 = get(g_118202, NM(870), SITE(194718)); ({ const Value t288611[] = {(truthy(mid6_118207) ? Value(0.0) : get(v_118199, NM(739), SITE(194719))), a2_118206}; invoke(t288610, NM(4050), SITE(194720), t288611, uint32_t(2)); }); });
if (truthy(mid6_118207)) {
(void)({ const Value t288612 = get(g_118202, NM(870), SITE(194721)); ({ const Value t288613[] = {get(v_118199, NM(739), SITE(194722)), add(a2_118206, Value(0.03))}; invoke(t288612, NM(4051), SITE(194723), t288613, uint32_t(2)); }); });
}
if (truthy(get(get(v_118199, NM(171), SITE(194724)), NM(1499), SITE(194725)))) {
{
Value f3_118209 = ({ const Value t288614 = c2_118198; invoke(t288614, NM(4044), SITE(194726), nullptr, uint32_t(0)); });
(void)({ const Value t288615 = TX(14430); set(f3_118209, NM(199), t288615, SITE(194727)); t288615; });
(void)({ Value t288617 = get(f3_118209, NM(4045), SITE(194730)); ({ const double t288616 = ((5200.0 * (1.0 - num(get(get(v_118199, NM(171), SITE(194728)), NM(1499), SITE(194729))))) + 700.0); set(t288617, NM(114), Value(t288616), SITE(194731)); t288616; }); });
(void)({ const double t288618 = 0.5; set(get(f3_118209, NM(1253), SITE(194732)), NM(114), Value(t288618), SITE(194733)); t288618; });
(void)({ const Value t288619 = s2_118204; ({ const Value t288620[] = {f3_118209}; invoke(t288619, NM(4035), SITE(194734), t288620, uint32_t(1)); }); });
(void)({ const Value t288621 = f3_118209; ({ const Value t288622[] = {g_118202}; invoke(t288621, NM(4035), SITE(194735), t288622, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288623 = s2_118204; ({ const Value t288624[] = {g_118202}; invoke(t288623, NM(4035), SITE(194736), t288624, uint32_t(1)); }); });
}
Value to2_118208 = ({ const Value t288625 = self; ({ const Value t288626[] = {c2_118198}; invoke(t288625, NM(143), SITE(194737), t288626, uint32_t(1)); }); });
if (truthy(p_118203)) {
{
(void)({ Value t288628 = get(p_118203, NM(971), SITE(194739)); ({ const Value t288627 = get(v_118199, NM(81), SITE(194738)); set(t288628, NM(114), t288627, SITE(194740)); t288627; }); });
(void)({ const Value t288629 = g_118202; ({ const Value t288630[] = {p_118203}; invoke(t288629, NM(4035), SITE(194741), t288630, uint32_t(1)); }); });
}
}
(void)({ const Value t288632 = ({ const Value t288631 = p_118203; truthy(t288631) ? t288631 : g_118202; }); ({ const Value t288633[] = {get(to2_118208, NM(628), SITE(194742))}; invoke(t288632, NM(4035), SITE(194743), t288633, uint32_t(1)); }); });
if (truthy(get(to2_118208, NM(754), SITE(194744)))) {
(void)({ const Value t288634 = g_118202; ({ const Value t288635[] = {get(to2_118208, NM(754), SITE(194745))}; invoke(t288634, NM(4035), SITE(194746), t288635, uint32_t(1)); }); });
}
(void)({ const Value t288636 = Value(function(w21928, "", 0, {v_118199, s2_118204, g_118202, p_118203}, 2)); set(s2_118204, NM(4055), t288636, SITE(194747)); t288636; });
(void)({ const Value t288637 = s2_118204; ({ const Value t288638[] = {a2_118206, Value(from4_118205)}; invoke(t288637, NM(1139), SITE(194748), t288638, uint32_t(2)); }); });
(void)({ const Value t288639 = global(NM(50), SITE(194749)); ({ const Value t288640[] = {v_118199, made(SHAPE(3008), {s2_118204, g_118202, a2_118206, Value(from4_118205), c2_118198})}; invoke(t288639, NM(55), SITE(194750), t288640, uint32_t(2)); }); });
return undefined;
}
// function 183182
Value w21928(const Call& c) { (void)c;   const Value v_118199 = c.fn->held_()[0]; const Value s2_118204 = c.fn->held_()[1]; const Value g_118202 = c.fn->held_()[2]; const Value p_118203 = c.fn->held_()[3];   
(void)({ const bool t288641 = true; set(v_118199, NM(1135), Value(t288641), SITE(194751)); t288641; });
for (Walk t288642(listed({s2_118204, g_118202, p_118203})); t288642.next();) { Value q2_118210 = t288642.now();
{ try {
(void)({ Value t288645; t288645 = ({ const Value t288646 = q2_118210; if (t288646.none()) goto L288644; invoke(t288646, NM(3883), SITE(194752), nullptr, uint32_t(0)); }); L288644: t288645; });
}
 catch (Thrown& t288643) { (void)t288643; 
} }
}
return undefined;
}
// function 184310
Value w22128(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_118765 = c.fn->held_()[0]; const Value m3_118766 = c.fn->held_()[1]; const Value u_118768 = c.fn->held_()[2];  Value p_118769 = c[0]; 
return ({ const Value t290539[] = {p_118769, G22_118765, m3_118766, u_118768}; call(G.floor8_6343, undefined, t290539, uint32_t(4)); });
}
// constructor 184752
Value w22185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118906 = c[0]; Value el2_118907 = c[1]; Value snd_118908 = c[2]; 
(void)({ const Value t290818 = app_118906; set(self, NM(3851), t290818, SITE(196869)); t290818; });
(void)({ const Value t290819 = el2_118907; set(self, NM(605), t290819, SITE(196870)); t290819; });
(void)({ const Value t290820 = snd_118908; set(self, NM(1113), t290820, SITE(196871)); t290820; });
Value b_118909 = ({ const Value t290823 = ({ const Value t290821 = global(NM(5), SITE(196872)); ({ const Value t290822[] = {TX(17402)}; invoke(t290821, NM(41), SITE(196873), t290822, uint32_t(1)); }); }); set(self, NM(476), t290823, SITE(196874)); t290823; });
(void)({ const Value t290824 = TX(17403); set(b_118909, NM(2555), t290824, SITE(196875)); t290824; });
(void)({ const Value t290825 = TX(17404); set(b_118909, NM(108), t290825, SITE(196876)); t290825; });
(void)({ const Value t290828 = ({ const Value t290826 = b_118909; ({ const Value t290827[] = {TX(2592)}; invoke(t290826, NM(2575), SITE(196877), t290827, uint32_t(1)); }); }); set(self, NM(2323), t290828, SITE(196878)); t290828; });
(void)({ const Value t290832 = ({ const Value t290829[] = {({ const Value t290830 = b_118909; ({ const Value t290831[] = {TX(19)}; invoke(t290830, NM(2575), SITE(196879), t290831, uint32_t(1)); }); }), made(SHAPE(3048), {Value(function(w22186, "now", 0, {self}, 2)), Value(function(w22187, "sound", 0, {snd_118908}, 2)), Value(function(w22188, "hold", 0, {snd_118908}, 2)), Value(function(w22189, "tick", 1, {snd_118908}, 2))})}; construct(G.Film_6384, t290829, uint32_t(2)); }); set(self, NM(767), t290832, SITE(196880)); t290832; });
(void)({ Value t290834 = get(self, NM(767), SITE(196881)); ({ const Value t290833 = Value(function(w22190, "", 1, {app_118906, self}, 2)); set(t290834, NM(2771), t290833, SITE(196882)); t290833; }); });
(void)({ const Value t290835 = b_118909; ({ const Value t290836[] = {TX(4713), Value(function(w22191, "", 1, {self}, 2))}; invoke(t290835, NM(2561), SITE(196883), t290836, uint32_t(2)); }); });
return self;
}
// close 184811
Value w22200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(196985)))) {
return undefined;
}
(void)({ const bool t290971 = false; set(self, NM(220), Value(t290971), SITE(196986)); t290971; });
if (truthy(get(get(self, NM(767), SITE(196987)), NM(617), SITE(196988)))) {
(void)({ Value t290973; t290973 = ({ const Value t290974 = get(self, NM(3851), SITE(196989)); const Value t290975 = get(t290974, NM(2335), SITE(196990)); if (t290975.none()) goto L290972; call(t290975, t290974, nullptr, uint32_t(0)); }); L290972: t290973; });
}
(void)({ Value t290977; t290977 = ({ const Value t290978 = get(self, NM(1113), SITE(196991)); if (t290978.none()) goto L290976; invoke(t290978, NM(4400), SITE(196992), nullptr, uint32_t(0)); }); L290976: t290977; });
if (truthy(get(self, NM(2364), SITE(196993)))) {
{
(void)({ const bool t290979 = false; set(self, NM(2364), Value(t290979), SITE(196994)); t290979; });
(void)({ Value t290981; t290981 = ({ const Value t290982 = get(self, NM(3851), SITE(196995)); const Value t290983 = get(t290982, NM(2183), SITE(196996)); if (t290983.none()) goto L290980; ({ const Value t290984[] = {null}; call(t290983, t290982, t290984, uint32_t(1)); }); }); L290980: t290981; });
}
}
(void)({ const Value t290985 = null; set(get(self, NM(767), SITE(196997)), NM(617), t290985, SITE(196998)); t290985; });
(void)({ const Value t290986 = null; set(get(self, NM(767), SITE(196999)), NM(2238), t290986, SITE(197000)); t290986; });
(void)({ const Value t290987 = get(get(self, NM(605), SITE(197001)), NM(18), SITE(197002)); ({ const Value t290988[] = {TX(4924)}; invoke(t290987, NM(2582), SITE(197003), t290988, uint32_t(1)); }); });
(void)({ const Value t290989 = get(self, NM(476), SITE(197004)); invoke(t290989, NM(2582), SITE(197005), nullptr, uint32_t(0)); });
Value d_118924 = get(self, NM(1441), SITE(197006));
(void)({ const Value t290990 = null; set(self, NM(1441), t290990, SITE(197007)); t290990; });
(void)({ Value t290992; t290992 = ({ const Value t290993 = d_118924; if (t290993.none()) goto L290991; call(t290993, undefined, nullptr, uint32_t(0)); }); L290991: t290992; });
return undefined;
}
// hand3 185640
Value w22316(const Call& c) { (void)c;     Value p_119425 = c[0]; Value s2_119426 = c[1]; Value a2_119427 = c[2]; Value b_119428 = c[3]; Value z_119429 = c[4]; Value col_119430 = c[5]; Value w_119431 = c[6]; 
return ({ const Value t292134 = ({ Arr* t292133 = array(1); spread(t292133, s2_119426); Value{t292133}; }); ({ const Value t292135[] = {Value(function(w22317, "", 2, {p_119425, a2_119427, z_119429, b_119428, col_119430, w_119431}, 2))}; invoke(t292134, NM(21), SITE(197632), t292135, uint32_t(1)); }); });
}
// function 186177
Value w22362(const Call& c) { (void)c;   const Value q2_119624 = c.fn->held_()[0]; const Value c2_119627 = c.fn->held_()[1];  Value p2_119649 = c[0]; 
return ({ const Value t292974 = q2_119624; ({ const Value t292975[] = {p2_119649, c2_119627}; invoke(t292974, NM(159), SITE(198498), t292975, uint32_t(2)); }); });
}
// function 186478
Value w22411(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_119887 = c.fn->held_()[0]; const double u_119882 = num(c.fn->held_()[1]); const Value vv_119888 = c.fn->held_()[2]; const Value r4_119886 = c.fn->held_()[3]; Box* i_119881 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_119893 = c[0]; 
return ({ const Value t293453 = p_119893; ({ const Value t293454[] = {Value((num(uu_119887) * u_119882)), Value((num(vv_119888) * u_119882)), Value(function(w22412, "", 1, {self}, 2)), Value(({ double t293456 = (num(r4_119886) * u_119882); (t293456 + (((num(({ const Value t293455[] = {Value(5.0), i_119881->v}; call(G.hash_268, undefined, t293455, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_119882 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_119882 * M_PI))) * num(({ const Value t293457[] = {Value(6.0), i_119881->v}; call(G.hash_268, undefined, t293457, uint32_t(2)); })))))}; invoke(t293453, NM(664), SITE(198815), t293454, uint32_t(6)); }); });
}
// put 187085
Value w22495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120162 = c[0]; 
(void)({ const Value t294162 = get(self, NM(476), SITE(199352)); ({ const Value t294163[] = {TX(64), get(d_120162, NM(39), SITE(199353))}; invoke(t294162, NM(106), SITE(199354), t294163, uint32_t(2)); }); });
if (({ Value t294167 = ({ Value t294165; t294165 = ({ const Value t294166 = get(self, NM(550), SITE(199355)); if (t294166.none()) goto L294164; get(t294166, NM(221), SITE(199356)); }); L294164: t294165; }); equal(t294167, get(d_120162, NM(221), SITE(199357))); })) {
{
(void)({ const Value t294168 = d_120162; set(self, NM(550), t294168, SITE(199358)); t294168; });
return undefined;
}
}
(void)({ const Value t294169 = self; ({ const Value t294170[] = {d_120162, ({ Value t294171 = lengthOf(get(d_120162, NM(2494), SITE(199359)), SITE(199360)); f6768(t294171, get(d_120162, NM(3447), SITE(199361))); }), Value(true)}; invoke(t294169, NM(1285), SITE(199362), t294170, uint32_t(3)); }); });
return undefined;
}
// function 187351
Value w22530(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120354 = c.fn->held_()[0];  const Value t294620 = listOf(c[0]); Value a2_120355 = element(t294620, 0.0); 
return Value((less(u_120354, a2_120355, 1) ? ({ Value t294623 = ({ const Value t294621[] = {Value((num(u_120354) - num(a2_120355))), Value(0.0), Value(0.14)}; call(G.st5_6477, undefined, t294621, uint32_t(3)); }); (num(t294623) * (1.0 - num(({ const Value t294622[] = {Value((num(u_120354) - num(a2_120355))), Value(0.3), Value(1.8)}; call(G.st5_6477, undefined, t294622, uint32_t(3)); })))); }) : 0.0));
}
// function 187565
Value w22564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120527 = c.fn->held_()[0];  Value p2_120539 = c[0]; 
return ({ const Value t294979 = p2_120539; ({ const Value t294980[] = {get(q2_120527, NM(495), SITE(199789)), Value(((-num(({ const Value t294981[] = {q2_120527}; call(G.mid5_6533, undefined, t294981, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t294979, NM(1137), SITE(199790), t294980, uint32_t(5)); }); });
}
// lamppost 189151
Value w22787(const Call& c) { (void)c;     Value p_121181 = c[0]; Value a2_121182 = c[1]; Value y_121183 = c[2]; Value h4_121184 = c[3]; 
(void)({ const Value t296667 = p_121181; ({ const Value t296668[] = {listed({listed({a2_121182, y_121183}), listed({a2_121182, add(y_121183, h4_121184)}), listed({add(a2_121182, Value(0.5)), add(add(y_121183, h4_121184), Value(0.1))})}), TX(1840), Value(0.06)}; invoke(t296667, NM(570), SITE(200546), t296668, uint32_t(3)); }); });
(void)({ const Value t296669 = p_121181; ({ const Value t296670[] = {add(a2_121182, Value(0.36)), add(add(y_121183, h4_121184), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t296669, NM(61), SITE(200547), t296670, uint32_t(5)); }); });
(void)({ const Value t296671 = p_121181; ({ const Value t296672[] = {add(a2_121182, Value(0.4)), add(y_121183, h4_121184), Value(0.26), Value(0.03), TX(18117), Value(0.0)}; invoke(t296671, NM(61), SITE(200548), t296672, uint32_t(6)); }); });
return undefined;
}
// bunting 189183
Value w22792(const Call& c) { Globals& G = *now_; (void)c;     Value p_121207 = c[0]; Value x02_121208 = c[1]; Value y02_121209 = c[2]; Value x12_121210 = c[3]; Value y12_121211 = c[4]; Value sag_121212 = c[5]; Value t296725 = c[6]; if (t296725.undef()) t296725 = Value(0.0); Value t_121213 = t296725; 
double n3_121214 = Jround((std::fabs((num(x12_121210) - num(x02_121208))) / 0.34));
(void)({ const Value t296726 = p_121207; ({ const Value t296727[] = {({ const Value t296728 = global(NM(122), SITE(200569)); ({ const Value t296729[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22794, "", 2, {x02_121208, x12_121210, y02_121209, y12_121211, sag_121212}, 2))}; invoke(t296728, NM(123), SITE(200570), t296729, uint32_t(2)); }); }), TX(18123), Value(0.012)}; invoke(t296726, NM(117), SITE(200571), t296727, uint32_t(3)); }); });
{ double i_121219 = 0.0;
for (; (i_121219 < n3_121214); (i_121219 = (i_121219 + 1.0))) {
{
const Value t296731 = listOf(f22793(((i_121219 + 0.5) / n3_121214), x02_121208, x12_121210, y02_121209, y12_121211, sag_121212)); Value a2_121220 = element(t296731, 0.0); Value b_121221 = element(t296731, 1.0); double w_121222 = (0.03 * num(({ const Value t296732[] = {Value(({ double t296733 = (num(t_121213) * 2.4); (t296733 + i_121219); }))}; call(G.sin12_6578, undefined, t296732, uint32_t(1)); })));
(void)({ const Value t296734 = p_121207; ({ const Value t296735[] = {listed({listed({Value((num(a2_121220) - 0.08)), b_121221}), listed({add(a2_121220, Value(0.08)), b_121221}), listed({add(a2_121220, Value(w_121222)), Value((num(b_121221) - 0.2))})}), ({ Value t296736 = listed({TX(796), TX(18124), TX(18125), TX(17830), TX(1941)}); element(t296736, Jmod(i_121219, 5.0)); }), G.INK22_6575, Value(0.006)}; invoke(t296734, NM(124), SITE(200572), t296735, uint32_t(4)); }); });
}
} }
return undefined;
}
// boards11 190384
Value w22992(const Call& c) { Globals& G = *now_; (void)c;     Value p_121736 = c[0]; Value w_121737 = c[1]; Value h4_121738 = c[2]; Value t298326 = c[3]; if (t298326.undef()) t298326 = TX(17859); Value c2_121739 = t298326; 
(void)({ const Value t298327 = p_121736; ({ const Value t298328[] = {Value((-0.1)), Value((-0.2)), add(w_121737, Value(0.2)), add(h4_121738, Value(0.4)), c2_121739, Value(0.0)}; invoke(t298327, NM(61), SITE(201293), t298328, uint32_t(6)); }); });
{ double i_121740 = 0.0;
for (; (i_121740 < 6.0); (i_121740 = (i_121740 + 1.0))) {
{
(void)({ const Value t298330 = p_121736; ({ const Value t298331[] = {listed({listed({Value((-0.1)), Value((((num(h4_121738) * i_121740) / 5.0) - 0.02))}), listed({add(w_121737, Value(0.1)), Value((((num(h4_121738) * i_121740) / 5.0) - 0.02))})}), TX(18396), Value(0.003)}; invoke(t298330, NM(117), SITE(201294), t298331, uint32_t(3)); }); });
{ double n3_121741 = 0.0;
for (; (n3_121741 < 7.0); (n3_121741 = (n3_121741 + 1.0))) {
(void)({ const Value t298333 = p_121736; ({ const Value t298334[] = {listed({listed({Value((num(({ const Value t298335[] = {Value(i_121740), Value(n3_121741)}; call(G.hash_268, undefined, t298335, uint32_t(2)); })) * num(w_121737))), Value(({ double t298338 = (((num(h4_121738) * i_121740) / 5.0) + 0.02); (t298338 + ({ double t298337 = (0.1 * num(h4_121738)); (t298337 * num(({ const Value t298336[] = {Value(n3_121741), Value(i_121740)}; call(G.hash_268, undefined, t298336, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t298339[] = {Value(i_121740), Value(n3_121741)}; call(G.hash_268, undefined, t298339, uint32_t(2)); })) * num(w_121737)) + 0.12)), Value(({ double t298342 = (((num(h4_121738) * i_121740) / 5.0) + 0.02); (t298342 + ({ double t298341 = (0.1 * num(h4_121738)); (t298341 * num(({ const Value t298340[] = {Value(n3_121741), Value(i_121740)}; call(G.hash_268, undefined, t298340, uint32_t(2)); }))); })); }))})}), TX(18397), Value(0.0016)}; invoke(t298333, NM(117), SITE(201295), t298334, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// carlaface 190460
Value w23012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121805 = c[0]; 
return ({ const Value t298466[] = {Value(1.24), Value(0.0), Value(function(w23013, "", 3, {q2_121805}, 2)), made(SHAPE(3176), {(equal(get(q2_121805, NM(1128), SITE(201355)), TX(3231)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_121805, NM(1128), SITE(201356)), TX(3231)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18362), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23014, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298466, uint32_t(4)); });
}
// live 190615
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value p_121912 = c[0]; Value t_121913 = c[1]; Value q3_121914 = c[2]; 
bool go4_121915 = (equal(get(q3_121914, NM(1128), SITE(201485)), TX(2896)) && less(({ const Value t298746[] = {q3_121914, t_121913}; call(G.now3_6625, undefined, t298746, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t298752 = (num(({ const Value t298747[] = {q3_121914, Value(1.3)}; call(G.pit2_6623, undefined, t298747, uint32_t(2)); })) - (go4_121915 ? 0.13 : 0.0)); f6771(p_121912, TX(3492), 0.66, Value(t298752), 1.3, made(SHAPE(3188), {t_121913, (go4_121915 ? TX(2299) : TX(1375)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4984), (go4_121915 ? Value(0.0) : Value(function(w23045, "", 2, {}, 2))), ({ const Value t298748 = q3_121914; ({ const Value t298749[] = {TX(3492), t_121913}; invoke(t298748, NM(2503), SITE(201486), t298749, uint32_t(2)); }); }), (truthy(({ const Value t298750 = q3_121914; ({ const Value t298751[] = {TX(3492), t_121913}; invoke(t298750, NM(2503), SITE(201487), t298751, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_121913), 12.0) > 8.0) ? TX(3002) : TX(2))), TX(4956)})); });
if (go4_121915) {
(void)({ const Value t298753 = p_121912; ({ const Value t298754[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t298755[] = {q3_121914, Value(1.3)}; call(G.pit2_6623, undefined, t298755, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23047, "", 1, {}, 2)), Value((-0.07))}; invoke(t298753, NM(664), SITE(201488), t298754, uint32_t(4)); }); });
}
return undefined;
}
// function 190737
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_122000 = c[0]; Value w_122001 = c[1]; Value h4_122002 = c[2]; 
(void)({ const Value t298961[] = {p_122000, w_122001, h4_122002, TX(5026)}; call(G.speck2_6630, undefined, t298961, uint32_t(4)); });
{ double i_122003 = 0.0;
for (; (i_122003 < 90.0); (i_122003 = (i_122003 + 1.0))) {
{
double a2_122004 = (num(({ const Value t298963[] = {Value(1.0), Value(i_122003)}; call(G.hash_268, undefined, t298963, uint32_t(2)); })) * num(w_122001)); double b_122005 = (num(({ const Value t298964[] = {Value(2.0), Value(i_122003)}; call(G.hash_268, undefined, t298964, uint32_t(2)); })) * num(h4_122002));
(void)({ const Value t298965 = p_122000; ({ const Value t298966[] = {listed({listed({Value(a2_122004), Value((b_122005 - 0.04))}), listed({Value((a2_122004 + (0.03 * (num(({ const Value t298967[] = {Value(3.0), Value(i_122003)}; call(G.hash_268, undefined, t298967, uint32_t(2)); })) - 0.5)))), Value((b_122005 + 0.05))})}), (truthy(Jmod(i_122003, 3.0)) ? TX(18512) : TX(18513)), Value(0.005)}; invoke(t298965, NM(117), SITE(201580), t298966, uint32_t(3)); }); });
}
} }
(void)({ const Value t298968 = p_122000; ({ const Value t298969[] = {Value(0.12), Value((num(h4_122002) * 0.72)), Value(function(w23074, "", 1, {}, 2)), Value((-0.3))}; invoke(t298968, NM(664), SITE(201581), t298969, uint32_t(4)); }); });
return undefined;
}
// live 190818
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value p_122054 = c[0]; Value t_122055 = c[1]; Value q3_122056 = c[2]; 
double y_122057 = (num(get(q3_122056, NM(542), SITE(201649))) * 0.22); bool fence_122058 = (equal(get(q3_122056, NM(1128), SITE(201650)), TX(14030)) && less(({ const Value t299086[] = {q3_122056, t_122055}; call(G.now3_6625, undefined, t299086, uint32_t(2)); }), Value(0.4), 1)); Value what_122059 = (equal(get(q3_122056, NM(1128), SITE(201651)), TX(13892)) ? ({ const Value t299087[] = {({ const Value t299088[] = {q3_122056, t_122055}; call(G.now3_6625, undefined, t299088, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6477, undefined, t299087, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t299089[] = {p_122054, Value(1.24), Value((y_122057 - 0.1)), Value((-0.12)), Value(function(w23092, "", 1, {}, 2))}; call(G.slipOf_6635, undefined, t299089, uint32_t(5)); });
(void)({ double t299095 = (num(({ const Value t299090[] = {q3_122056, Value(1.25)}; call(G.pit2_6623, undefined, t299090, uint32_t(2)); })) - 0.04); f6771(p_122054, TX(2649), 0.56, Value(t299095), 1.25, made(SHAPE(3198), {t_122055, TX(1375), (fence_122058 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4984), (fence_122058 ? Value(0.0) : Value(function(w23093, "", 2, {}, 2))), ({ const Value t299091 = q3_122056; ({ const Value t299092[] = {TX(2649), t_122055}; invoke(t299091, NM(2503), SITE(201652), t299092, uint32_t(2)); }); }), (fence_122058 ? TX(2) : (truthy(({ const Value t299093 = q3_122056; ({ const Value t299094[] = {TX(2649), t_122055}; invoke(t299093, NM(2503), SITE(201653), t299094, uint32_t(2)); }); })) ? TX(2) : TX(3002))), Value((truthy(what_122059) ? 1.0 : (-0.2))), (truthy(what_122059) ? TX(4957) : TX(4956)), Value((fence_122058 ? (-0.06) : 0.05))})); });
if (truthy(what_122059)) {
(void)({ const Value t299096 = p_122054; ({ const Value t299097[] = {Value(1.52), Value(((y_122057 - 0.02) + (0.3 * (1.0 - num(what_122059))))), Value(function(w23095, "", 1, {}, 2))}; invoke(t299096, NM(664), SITE(201654), t299097, uint32_t(3)); }); });
}
(void)({ const Value t299098[] = {p_122054, t_122055, Value(0.98), Value((num(get(q3_122056, NM(542), SITE(201655))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6572, undefined, t299098, uint32_t(6)); });
return undefined;
}
// laughnear 191087
Value w23147(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122227 = c[0]; 
return ({ const Value t299496[] = {Value(1.7), Value(0.0), Value(function(w23148, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23149, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299496, uint32_t(4)); });
}
// function 191193
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p_122305 = c[0]; Value w_122306 = c[1]; Value h4_122307 = c[2]; Value q3_122308 = c[3]; 
if (truthy(({ const Value t299655 = q3_122308; ({ const Value t299656[] = {TX(15860), TX(18609)}; invoke(t299655, NM(4445), SITE(201919), t299656, uint32_t(2)); }); }))) {
{
(void)({ const Value t299657 = p_122305; ({ const Value t299658[] = {Value((-0.1)), Value((-0.1)), add(w_122306, Value(0.2)), add(h4_122307, Value(0.2)), TX(18610), Value(0.0)}; invoke(t299657, NM(61), SITE(201920), t299658, uint32_t(6)); }); });
{ double y_122309 = ((num(h4_122307) * 0.45) - 0.1);
for (; (y_122309 > (-0.1)); (void)(y_122309 = (y_122309 - 0.1))) {
(void)({ const Value t299660 = p_122305; ({ const Value t299661[] = {listed({listed({Value((-0.1)), Value(y_122309)}), listed({add(w_122306, Value(0.1)), Value(y_122309)})}), TX(18611), Value(0.005)}; invoke(t299660, NM(117), SITE(201921), t299661, uint32_t(3)); }); });
} }
{ double x_122310 = 0.0;
for (; less(Value(x_122310), w_122306, 0); (void)(x_122310 = (x_122310 + 0.2))) {
(void)({ const Value t299663 = p_122305; ({ const Value t299664[] = {listed({listed({Value(x_122310), Value((-0.1))}), listed({Value(x_122310), Value((num(h4_122307) * 0.45))})}), TX(18612), Value(0.005)}; invoke(t299663, NM(117), SITE(201922), t299664, uint32_t(3)); }); });
} }
(void)({ const Value t299665 = p_122305; ({ const Value t299666[] = {Value((-0.1)), Value((num(h4_122307) * 0.45)), add(w_122306, Value(0.2)), Value(0.035), TX(18265), Value(0.0)}; invoke(t299665, NM(61), SITE(201923), t299666, uint32_t(6)); }); });
}
} else {
(void)({ const Value t299667[] = {p_122305, Value((-0.1)), add(w_122306, Value(0.2)), add(h4_122307, Value(0.2)), TX(18613), Value(0.16)}; call(G.planks3_6551, undefined, t299667, uint32_t(6)); });
}
(void)({ const Value t299668 = p_122305; ({ const Value t299669[] = {listed({listed({Value(0.9), add(h4_122307, Value(0.1))}), listed({Value(1.6), add(h4_122307, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18614), Value(0.0)}; invoke(t299668, NM(124), SITE(201924), t299669, uint32_t(3)); }); });
return undefined;
}
// NAME3 191413
Value w23200(const Call& c) { Globals& G = *now_; (void)c;     Value id_122395 = c[0]; 
return ({ const Value t299946 = element(G.PEOPLE_5662, id_122395); truthy(t299946) ? t299946 : id_122395; });
}
// live 192068
Value w23326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122821 = c.fn->held_()[0]; const double W9_122822 = num(c.fn->held_()[1]);  Value p_122824 = c[0]; Value t_122825 = c[1]; 
if (truthy(get(({ Value t301073 = G.LAND3_6696; element(t301073, get(q2_122821, NM(104), SITE(203079))); }), NM(244), SITE(203080)))) {
(void)({ const Value t301074[] = {p_122824, Value(W9_122822), t_122825, Value(0.0)}; call(G.sitters_6705, undefined, t301074, uint32_t(4)); });
}
(void)({ const Value t301075[] = {p_122824, Value(4.0), get(q2_122821, NM(49), SITE(203081)), ({ const Value t301076[] = {t_122825, Value(0.6), Value(3.6)}; call(G.st5_6477, undefined, t301076, uint32_t(3)); })}; call(G.easel_6703, undefined, t301075, uint32_t(4)); });
(void)({ const Value t301077[] = {p_122824, Value(5.2), q2_122821, made(SHAPE(3091), {t_122825, Value((-1.0)), (less(t_122825, Value(3.6), 0) ? TX(1376) : (less(t_122825, Value(5.6), 0) ? TX(1209) : TX(499)))})}; call(G.host3_6707, undefined, t301077, uint32_t(4)); });
(void)({ const Value t301078 = p_122824; ({ const Value t301079[] = {Value(5.95), Value(0.0), Value(function(w23327, "", 1, {q2_122821}, 2))}; invoke(t301078, NM(664), SITE(203082), t301079, uint32_t(3)); }); });
return undefined;
}
// function 192435
Value w23394(const Call& c) { (void)c;   const Value E2_123005 = c.fn->held_()[0]; const Value t_123007 = c.fn->held_()[1];  Value p2_123011 = c[0]; 
return ({ const Value t301517 = E2_123005; ({ const Value t301518[] = {p2_123011, t_123007}; invoke(t301517, NM(1015), SITE(203305), t301518, uint32_t(2)); }); });
}
// function 193197
Value w23608(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_123426 = c.fn->held_()[0];   
return ({ const Value t303150 = ({ const Value t303148 = more8_123426; ({ const Value t303149[] = {Value(function(w23609, "", 1, {self}, 2))}; invoke(t303148, NM(16), SITE(205038), t303149, uint32_t(1)); }); }); ({ const Value t303151[] = {TX(2)}; invoke(t303150, NM(17), SITE(205039), t303151, uint32_t(1)); }); });
}
// side 193262
Value w23624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123463 = c[0]; 
double h4_123464 = 5.0;
for (Walk t303312(who3_123463); t303312.next();) { Value c2_123465 = t303312.now();
(void)(h4_123464 = double(u32(num(({ double t303315 = (h4_123464 * 31.0); add(Value(t303315), ({ const Value t303313 = c2_123465; ({ const Value t303314[] = {Value(0.0)}; invoke(t303313, NM(513), SITE(205190), t303314, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_123464, 7.0) - 3.0) / 9.0));
}
// function 193315
Value w23637(const Call& c) { (void)c;      
return Value(array());
}
// function 193624
Value w23671(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0))));
}
// oldBest 193707
Value w23677(const Call& c) { Globals& G = *now_; (void)c;     Value i_123540 = c[0]; 
return ({ const Value t303557 = ({ const Value t303555 = ({ const Value t303553 = ({ const Value t303552[] = {i_123540}; call(G.listsOf_5655, undefined, t303552, uint32_t(1)); }); ({ const Value t303554[] = {Value(1.0)}; invoke(t303553, NM(74), SITE(205447), t303554, uint32_t(1)); }); }); ({ const Value t303556[] = {Value(function(w23678, "", 1, {i_123540}, 2))}; invoke(t303555, NM(16), SITE(205448), t303556, uint32_t(1)); }); }); ({ const Value t303558[] = {global(NM(332), SITE(205449))}; invoke(t303557, NM(70), SITE(205450), t303558, uint32_t(1)); }); });
}
// function 194388
Value w23726(const Call& c) { Globals& G = *now_; (void)c;     Value e_123633 = c[0]; 
if (truthy(({ const Value t304121 = ({ const Value t304117 = get(e_123633, NM(3870), SITE(205952)); ({ const Value t304118[] = {TX(19234)}; invoke(t304117, NM(2603), SITE(205953), t304118, uint32_t(1)); }); }); truthy(t304121) ? t304121 : Value((({ Value t304120 = ({ const Value t304119 = global(NM(218), SITE(205954)); invoke(t304119, NM(219), SITE(205955), nullptr, uint32_t(0)); }); (num(t304120) - num(G.tapped_6812)); }) < 50.0)); }))) {
return undefined;
}
Value to2_123634 = null; double d_123635 = 26.0;
for (Walk t304122(({ const Value t304123 = global(NM(5), SITE(205956)); ({ const Value t304124[] = {TX(19235)}; invoke(t304123, NM(2579), SITE(205957), t304124, uint32_t(1)); }); })); t304122.next();) { Value c2_123636 = t304122.now();
{
if (truthy(({ const Value t304125 = get(c2_123636, NM(1158), SITE(205958)); truthy(t304125) ? t304125 : get(c2_123636, NM(2601), SITE(205959)); }))) {
continue;
}
Value r4_123637 = ({ const Value t304126 = c2_123636; invoke(t304126, NM(11), SITE(205960), nullptr, uint32_t(0)); }); double q2_123638 = ({ double t304133 = ({ double t304129 = ({ Value t304127 = get(r4_123637, NM(12), SITE(205961)); (num(t304127) - num(get(e_123633, NM(2559), SITE(205962)))); }); Jmax(Jmax(t304129, 0.0), ({ Value t304128 = get(e_123633, NM(2559), SITE(205963)); (num(t304128) - num(get(r4_123637, NM(595), SITE(205964)))); })); }); Jhypot(t304133, ({ double t304132 = ({ Value t304130 = get(r4_123637, NM(13), SITE(205965)); (num(t304130) - num(get(e_123633, NM(2560), SITE(205966)))); }); Jmax(Jmax(t304132, 0.0), ({ Value t304131 = get(e_123633, NM(2560), SITE(205967)); (num(t304131) - num(get(r4_123637, NM(2081), SITE(205968)))); })); })); });
if ((q2_123638 < d_123635)) {
{
(void)(d_123635 = q2_123638);
(void)(to2_123634 = c2_123636);
}
}
}
}
if (truthy(to2_123634)) {
{
(void)({ const Value t304134 = e_123633; invoke(t304134, NM(2563), SITE(205969), nullptr, uint32_t(0)); });
(void)({ const Value t304135 = to2_123634; ({ const Value t304136[] = {({ const Value t304137[] = {TX(5108), made(SHAPE(3275), {get(e_123633, NM(2564), SITE(205970)), get(e_123633, NM(2559), SITE(205971)), get(e_123633, NM(2560), SITE(205972)), get(e_123633, NM(2676), SITE(205973)), Value(true)})}; construct(global(NM(2680), SITE(205974)), t304137, uint32_t(2)); })}; invoke(t304135, NM(2608), SITE(205975), t304136, uint32_t(1)); }); });
}
}
return undefined;
}
// handUp 194491
Value w23744(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6867) {
return undefined;
}
(void)(G.pulled_6867 = false);
(void)(G.handAt_6863 = ({ const Value t304174 = global(NM(218), SITE(206035)); invoke(t304174, NM(219), SITE(206036), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304175 = G.latch_6869; !truthy(t304175) ? t304175 : call(G.keeps2_6874, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6876, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t304176[] = {Value(false)}; call(G.hand6_6866, undefined, t304176, uint32_t(1)); });
}
return undefined;
}
// spellOut 195123
Value w23843(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123739 = c[0]; 
if ((equal(get(G.HUD_71, NM(551), SITE(206555)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(206556)), Value(2.0)))) {
(void)({ const Value t304724[] = {s2_123739, TX(2), Value(1600.0)}; call(G.say4_8459, undefined, t304724, uint32_t(3)); });
}
return undefined;
}
// site 196192
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(1902), SITE(207642));
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w31, "leafwork.js:53 function"},
{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)w381, "tunnelwall.js:21 function"},
{(const void*)f537, "germanyview.js:11 r4"},
{(const void*)f539, "germanyview.js:105 dyke"},
{(const void*)f683, "road.js:86 plain12"},
{(const void*)w710, "road.js:143 function"},
{(const void*)f794, "road.js:193 regionOf"}, {(const void*)w794, "road.js:193 regionOf"},
{(const void*)f818, "road.js:221 profile2"}, {(const void*)w818, "road.js:221 profile2"},
{(const void*)f851, "roadfine.js:89 tubes"},
{(const void*)f904, "massif.js:7 r4"},
{(const void*)w1015, "figure.js:212 fish"},
{(const void*)f1126, "wildkin.js:55 part3"},
{(const void*)f1130, "wildkin.js:79 face3"},
{(const void*)f1147, "roadbeasts.js:47 leg3"},
{(const void*)w1207, "stationkinds.js:138 function"},
{(const void*)f1220, "stationkinds.js:159 drumPump"},
{(const void*)f1307, "restplace.js:64 dim15"},
{(const void*)f1329, "stationlocal.js:54 play"},
{(const void*)g1352, "stationlocal.js:65 function"}, {(const void*)w1352, "stationlocal.js:65 function"},
{(const void*)g1385, "stationlocal.js:84 function"}, {(const void*)w1385, "stationlocal.js:84 function"},
{(const void*)w1490, "stationlocal.js:149 function"},
{(const void*)w1574, "stationwild.js:33 function"},
{(const void*)w1630, "stationwild.js:56 function"},
{(const void*)g1728, "stationrest.js:66 function"}, {(const void*)w1728, "stationrest.js:66 function"},
{(const void*)g1802, "stationplays.js:24 pee"}, {(const void*)w1802, "stationplays.js:24 pee"},
{(const void*)g1831, "stationmoon.js:17 function"}, {(const void*)w1831, "stationmoon.js:17 function"},
{(const void*)w1920, "stationlife.js:238 function"},
{(const void*)f2094, "roadcut.js:50 heap5"},
{(const void*)w2209, "roadpaint.js:95 function"},
{(const void*)f2307, "roadview.js:401 side8"},
{(const void*)w2333, "roadview.js:458 function"},
{(const void*)w2402, "roadview.js:571 function"},
{(const void*)f2411, "roadview.js:579 on14"},
{(const void*)w2471, "roadview.js:725 function"},
{(const void*)f2477, "roadview.js:733 at19"},
{(const void*)f2610, "roadview.js:223 seaAt"}, {(const void*)w2610, "roadview.js:223 seaAt"},
{(const void*)f2629, "roadview.js:312 clearOf"}, {(const void*)w2629, "roadview.js:312 clearOf"},
{(const void*)f2641, "roadview.js:325 rimFrom"},
{(const void*)f2647, "roadview.js:330 standing5"},
{(const void*)w2680, "roadview.js:836 function"},
{(const void*)f2682, "roadview.js:836 X"},
{(const void*)f2700, "roadview.js:937 X"},
{(const void*)w2877, "nevadaland.js:130 function"},
{(const void*)w2901, "nevadaland.js:173 function"},
{(const void*)f2910, "nevadacanyon.js:37 paintOn"},
{(const void*)w2916, "nevadacanyon.js:46 function"},
{(const void*)f2917, "nevadacanyon.js:47 f3"},
{(const void*)f2983, "africalittles.js:13 file"},
{(const void*)f3025, "africaview.js:132 heaven2"}, {(const void*)w3025, "africaview.js:132 heaven2"},
{(const void*)w3126, "asiaview.js:190 function"},
{(const void*)w3231, "africaplaces.js:77 function"},
{(const void*)f3270, "floridaview.js:85 out10"},
{(const void*)w3500, "mooncity.js:125 function"},
{(const void*)w3504, "mooncity.js:128 function"},
{(const void*)w3508, "mooncity.js:129 function"},
{(const void*)f3756, "japankit.js:141 lo"},
{(const void*)f3769, "japankit.js:164 dice5"},
{(const void*)w3803, "japantokyo.js:58 function"},
{(const void*)w3872, "japantokyo.js:176 function"},
{(const void*)w3999, "japanroad.js:17 function"},
{(const void*)f4071, "bridges.js:10 marks2"},
{(const void*)f4074, "bridges.js:12 F6"}, {(const void*)w4074, "bridges.js:12 F6"},
{(const void*)f4090, "bridges.js:44 put7"},
{(const void*)f4178, "earth.js:100 fan2"},
{(const void*)w4237, "gorge.js:82 function"},
{(const void*)f4264, "sown.js:14 q2"},
{(const void*)f4268, "sown.js:29 r4"}, {(const void*)w4268, "sown.js:29 r4"},
{(const void*)f4380, "portal.js:53 p0"},
{(const void*)f4389, "borewall.js:7 lit8"},
{(const void*)w4409, "borewall.js:39 function"},
{(const void*)w4482, "sites.js:341 function"},
{(const void*)f4503, "mend.js:19 side8"},
{(const void*)w4823, "meet.js:10 lanesEach"},
{(const void*)w4878, "meet.js:111 function"},
{(const void*)f4925, "lines.js:12 picture3"},
{(const void*)w5062, "solid.js:13 draw"},
{(const void*)w5083, "solid.js:27 shape10"},
{(const void*)f5180, "solid.js:88 flip4"}, {(const void*)w5180, "solid.js:88 flip4"},
{(const void*)w5212, "solid.js:134 function"},
{(const void*)f5349, "fork.js:17 strip6"},
{(const void*)w5383, "crash.js:143 function"},
{(const void*)w5459, "radio.js:23 function"},
{(const void*)f5499, "board.js:79 at19"},
{(const void*)w5512, "board.js:131 function"},
{(const void*)f5592, "builder.js:14 things21"},
{(const void*)w5604, "builder.js:15 function"},
{(const void*)f5652, "builder.js:95 seen4"}, {(const void*)w5652, "builder.js:95 seen4"},
{(const void*)w5662, "builder.js:135 function"},
{(const void*)w5740, "careerroad.js:62 home"},
{(const void*)f5768, "career.js:193 prize"}, {(const void*)w5768, "career.js:193 prize"},
{(const void*)w5797, "career.js:360 function"},
{(const void*)w5802, "career.js:365 prace"},
{(const void*)w5892, "career.js:733 function"},
{(const void*)w6099, "shopmarta.js:20 function"},
{(const void*)w6260, "shopdrive.js:48 function"},
{(const void*)f6350, "shopshed.js:29 blanket"},
{(const void*)w6352, "shopshed.js:31 function"},
{(const void*)w6360, "shopshed.js:123 function"},
{(const void*)w6361, "shopshed.js:126 shedTruck"},
{(const void*)w6383, "shopshed.js:145 function"},
{(const void*)f6622, "shopacts.js:128 patch4"}, {(const void*)w6622, "shopacts.js:128 patch4"},
{(const void*)w6766, "tin.js:23 go4"},
{(const void*)w6790, "storyart.js:153 over"},
{(const void*)f6824, "main.js:97 sets"}, {(const void*)w6824, "main.js:97 sets"},
{(const void*)w6883, "main.js:570 function"},
{(const void*)f6896, "main.js:659 padSet"},
{(const void*)w6949, "units.js:19 of"},
{(const void*)w6990, "draw.js:96 at"},
{(const void*)w7047, "draw.js:221 function"},
{(const void*)w7120, "draw.js:322 function"},
{(const void*)w7253, "dials2.js:258 back"},
{(const void*)w7347, "swaps.js:420 doomOf"},
{(const void*)w7378, "dials.js:78 ring"},
{(const void*)w7385, "dials.js:85 lin"},
{(const void*)w7498, "dials.js:307 max"},
{(const void*)w7513, "dials.js:338 at"},
{(const void*)w7566, "dials.js:414 live"},
{(const void*)w7578, "dials.js:425 function"},
{(const void*)w7627, "dials.js:525 each"},
{(const void*)w7646, "dials.js:579 function"},
{(const void*)w7855, "ready.js:21 function"},
{(const void*)w8129, "traffic.js:136 back"},
{(const void*)w8132, "traffic.js:141 face"},
{(const void*)w8320, "traffic.js:484 function"},
{(const void*)w8405, "traffic.js:634 face"},
{(const void*)w8425, "traffic.js:655 nose"},
{(const void*)w8531, "carlines.js:69 at"},
{(const void*)w8581, "bones.js:60 edge2"},
{(const void*)w8630, "carart.js:1327 function"},
{(const void*)w8667, "carart.js:1494 function"},
{(const void*)w8669, "carart.js:1494 function"},
{(const void*)w8671, "carart.js:1495 function"},
{(const void*)w8707, "young.js:13 function"},
{(const void*)w8921, "icons.js:11 pane4"},
{(const void*)f9034, "cars3.js:291 X"},
{(const void*)w9037, "cars3.js:316 bonnet"},
{(const void*)w9157, "hoods.js:53 draw"},
{(const void*)w9161, "hoods.js:59 draw"},
{(const void*)w9280, "street.js:23 door"},
{(const void*)w9582, "germanyview.js:5 function"},
{(const void*)w9640, "germanchurches.js:7 cross2"},
{(const void*)w9678, "germanydom.js:20 function"},
{(const void*)f9690, "germanydom.js:44 q2"}, {(const void*)w9690, "germanydom.js:44 q2"},
{(const void*)w9723, "slabs.js:4 function"},
{(const void*)f9876, "alpsview.js:70 way4"},
{(const void*)w9877, "alpsview.js:77 gondola"},
{(const void*)w9902, "alpsview.js:109 cap"},
{(const void*)w9924, "alpsview.js:147 alphorn"},
{(const void*)w10006, "germanysights.js:108 tablefort"},
{(const void*)w10050, "germanyland.js:17 sandstone"},
{(const void*)w10083, "germanyland.js:60 has3"},
{(const void*)w10157, "germanylittles.js:10 bed"},
{(const void*)w10158, "germanylittles.js:10 function"},
{(const void*)w10173, "germanylittles.js:41 disc"},
{(const void*)w10178, "germanylittles.js:52 hopharvest"},
{(const void*)w10216, "germanylittles.js:111 function"},
{(const void*)w10238, "europe.js:56 species"},
{(const void*)w10286, "roadfine.js:39 sits"},
{(const void*)w10293, "roadfine.js:45 seats"},
{(const void*)w10360, "roadhorn.js:28 step"},
{(const void*)w10515, "roadroom.js:39 test"},
{(const void*)w10541, "roadhand.js:19 own"},
{(const void*)w10782, "roadage.js:81 function"},
{(const void*)w10996, "fauna.js:11 function"},
{(const void*)w11017, "wildkin.js:6 P6"},
{(const void*)w11038, "roadbeasts.js:5 P7"},
{(const void*)w11256, "roadstop.js:127 function"},
{(const void*)w11282, "roadstop.js:174 function"},
{(const void*)g11310, "stationlocal.js:10 function"}, {(const void*)w11310, "stationlocal.js:10 function"},
{(const void*)g11314, "stationlocal.js:16 function"}, {(const void*)w11314, "stationlocal.js:16 function"},
{(const void*)w11355, "stationrest.js:34 wc"},
{(const void*)w11360, "stationmoonrest.js:7 function"},
{(const void*)g11410, "stationplays.js:104 function"}, {(const void*)w11410, "stationplays.js:104 function"},
{(const void*)g11437, "stationplays.js:116 function"}, {(const void*)w11437, "stationplays.js:116 function"},
{(const void*)w11658, "stationlife.js:260 bowl"},
{(const void*)w11677, "stationlife.js:263 cone"},
{(const void*)f11747, "roadherd.js:22 h4"},
{(const void*)w11787, "shopthings.js:1 bench"},
{(const void*)w11897, "cloudpaint.js:194 deck"},
{(const void*)w11911, "clouds.js:50 bell2"},
{(const void*)w11990, "weather.js:196 function"},
{(const void*)w12098, "weatherview.js:29 constructor"},
{(const void*)w12203, "shopthings.js:86 function"},
{(const void*)w12228, "shopthings.js:114 function"},
{(const void*)w12247, "shopthings.js:130 head3"},
{(const void*)w12250, "shopthings.js:132 plant2"},
{(const void*)w12292, "shopwrecks.js:78 function"},
{(const void*)w12296, "shopwrecks.js:83 key"},
{(const void*)w12369, "roaddust.js:55 step"},
{(const void*)w12394, "roadpaint.js:14 function"},
{(const void*)w12428, "light.js:160 step"},
{(const void*)w12821, "nevadaview.js:13 area"},
{(const void*)w12853, "nevadaview.js:46 function"},
{(const void*)f12880, "nevadaview.js:182 wood5"},
{(const void*)w12936, "nevadaview.js:276 roadrunner"},
{(const void*)w12959, "nevadaview.js:300 shoetree"},
{(const void*)w12967, "nevadaview.js:317 plot"},
{(const void*)w13016, "nevadaland.js:30 aspen"},
{(const void*)w13072, "nevadaregions.js:31 species"},
{(const void*)w13074, "nevadaregions.js:37 function"},
{(const void*)w13128, "nevadasights.js:22 function"},
{(const void*)w13293, "nevadalittles.js:46 boulders"},
{(const void*)w13344, "nevadalittles.js:112 muledeer"},
{(const void*)w13351, "nevadalittles.js:121 logpile"},
{(const void*)w13394, "nevadalittles.js:169 cattleherd"},
{(const void*)w13479, "nevada.js:4 dryDay"},
{(const void*)w13509, "africaplants.js:17 camel"},
{(const void*)w13539, "africaplants.js:35 function"},
{(const void*)w13614, "africalittles.js:46 function"},
{(const void*)w13617, "africalittles.js:47 rhinos"},
{(const void*)f13738, "africaview.js:60 g"},
{(const void*)w13745, "africaview.js:66 function"},
{(const void*)w13791, "stalls.js:18 function"},
{(const void*)w13848, "africamarket.js:35 function"},
{(const void*)f14229, "africaplaces.js:134 w"},
{(const void*)w14247, "africaplaces.js:150 ksar"},
{(const void*)w14267, "africaplaces.js:172 function"},
{(const void*)w14274, "africaplaces.js:182 function"},
{(const void*)w14315, "africaplaces.js:235 bootdancers"},
{(const void*)w14357, "africa.js:80 species"},
{(const void*)w14368, "africa.js:125 species"},
{(const void*)w14590, "floridaview.js:182 airboats"},
{(const void*)w14629, "floridaview.js:229 boards"},
{(const void*)w14722, "floridaplaces.js:29 function"},
{(const void*)w14843, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14865, "floridaplaces.js:272 function"},
{(const void*)w14956, "florida.js:71 function"},
{(const void*)w15002, "moonlock.js:30 lockState"},
{(const void*)w15005, "moonplace.js:11 function"},
{(const void*)w15036, "moonstamp.js:16 box"},
{(const void*)w15038, "moonstamp.js:18 disc"},
{(const void*)f15050, "moonstamp.js:54 r4"},
{(const void*)w15099, "moontown.js:40 market"},
{(const void*)w15147, "moontown.js:91 busker"},
{(const void*)w15248, "mooncity.js:244 function"},
{(const void*)w15288, "moonlockview.js:64 ROOF2"},
{(const void*)w15309, "moonlockview.js:130 boardWord"},
{(const void*)f15351, "moonstation.js:62 H7"}, {(const void*)w15351, "moonstation.js:62 H7"},
{(const void*)w15607, "japantokyo.js:235 setHall"},
{(const void*)w15646, "japanplaces.js:30 sobaya"},
{(const void*)w15726, "japanroad.js:37 veil3"},
{(const void*)w15808, "japanlittles.js:104 buskers"},
{(const void*)w15966, "track.js:69 one11"},
{(const void*)w15982, "stamps.js:22 function"},
{(const void*)w16009, "stamps.js:52 spanOf"},
{(const void*)w16056, "earth.js:50 R_"},
{(const void*)f16130, "roofs.js:80 g"},
{(const void*)w16135, "roofs.js:112 function"},
{(const void*)f16189, "rails.js:62 place9"},
{(const void*)f16295, "sites.js:116 q2"},
{(const void*)f16359, "sites.js:219 put7"},
{(const void*)w16459, "close.js:44 dir"},
{(const void*)f16489, "moon.js:45 F6"}, {(const void*)w16489, "moon.js:45 F6"},
{(const void*)w16498, "moon.js:52 bore2"},
{(const void*)w16559, "moon.js:112 function"},
{(const void*)w16726, "moon.js:235 function"},
{(const void*)w16740, "form3.js:7 area5"},
{(const void*)w16745, "form3.js:11 lum"},
{(const void*)w16796, "meet.js:1 board"},
{(const void*)w16802, "meet.js:1 feet"},
{(const void*)w16949, "scene.js:115 linesOf"},
{(const void*)w17321, "skin.js:6 function"},
{(const void*)w17424, "maker.js:39 skyJob"},
{(const void*)w17438, "mirror.js:19 car"},
{(const void*)w17563, "gl.js:296 M42"},
{(const void*)w17627, "fall.js:18 function"},
{(const void*)w17709, "view.js:75 function"},
{(const void*)w17713, "view.js:77 function"},
{(const void*)w17728, "view.js:87 function"},
{(const void*)w17778, "view.js:201 farSpot"},
{(const void*)w17792, "cab.js:24 size"},
{(const void*)w17796, "cab.js:26 worn"},
{(const void*)w17832, "glass.js:7 ease8"},
{(const void*)w17997, "scene.js:404 fetchGear"},
{(const void*)w18001, "scene.js:406 brigade"},
{(const void*)w18027, "scene.js:566 swapped"},
{(const void*)w18085, "crash.js:44 step"},
{(const void*)w18302, "garage.js:82 labels"},
{(const void*)w18328, "together.js:18 back4"},
{(const void*)w18348, "link.js:32 at"},
{(const void*)w18349, "link.js:34 age"},
{(const void*)w18411, "rivals.js:76 highY"},
{(const void*)w18508, "crowd.js:50 scene"},
{(const void*)w18543, "crowd.js:207 stir"},
{(const void*)w18569, "crowd.js:245 function"},
{(const void*)w18778, "surroundlife.js:184 function"},
{(const void*)w18895, "surround.js:96 function"},
{(const void*)w18903, "surround.js:104 function"},
{(const void*)w18999, "surround.js:210 function"},
{(const void*)w19153, "station.js:207 function"},
{(const void*)w19174, "radio.js:18 db3"},
{(const void*)w19250, "announcer.js:76 pick"},
{(const void*)w19297, "announcer.js:114 function"},
{(const void*)w19302, "announcer.js:117 function"},
{(const void*)f19443, "venue.js:108 lamp8"},
{(const void*)w19471, "venue.js:143 storeys"},
{(const void*)w19517, "board.js:22 right"},
{(const void*)w19548, "board.js:137 ways"},
{(const void*)f19748, "tour.js:165 d"}, {(const void*)w19748, "tour.js:165 d"},
{(const void*)w19772, "tour.js:240 flat12"},
{(const void*)w19795, "tour.js:269 function"},
{(const void*)w19965, "track.js:21 of"},
{(const void*)w19974, "others.js:20 fill"},
{(const void*)w20031, "heat.js:98 function"},
{(const void*)w20083, "story.js:96 none"},
{(const void*)w20089, "story.js:108 act"},
{(const void*)w20126, "story.js:175 then"},
{(const void*)w20144, "story.js:216 tease"},
{(const void*)w20236, "story.js:362 log"},
{(const void*)w20251, "story.js:385 act"},
{(const void*)w20315, "story.js:508 function"},
{(const void*)w20387, "career.js:187 note"},
{(const void*)w20623, "career.js:558 function"},
{(const void*)w20633, "career.js:564 function"},
{(const void*)w20704, "career.js:643 fits"},
{(const void*)w20734, "career.js:707 isThere"},
{(const void*)w20763, "career.js:915 dayOf3"},
{(const void*)w20772, "career.js:926 function"},
{(const void*)w20826, "career.js:1009 function"},
{(const void*)w20902, "career.js:1051 function"},
{(const void*)w20912, "career.js:1055 function"},
{(const void*)w20914, "career.js:1056 bank"},
{(const void*)w20947, "careerrun.js:7 f"},
{(const void*)w20997, "careerrun.js:102 rival"},
{(const void*)w21096, "shopmarta.js:5 constructor"},
{(const void*)w21112, "shopmarta.js:39 function"},
{(const void*)w21136, "shopway.js:21 constructor"},
{(const void*)w21150, "shopollie.js:1 HIGH"},
{(const void*)w21187, "shopunder.js:23 soles"},
{(const void*)w21374, "shopdrive.js:1 LOW"},
{(const void*)w21485, "shophome.js:92 function"},
{(const void*)w21509, "shophome.js:122 talk"},
{(const void*)w21586, "shopshed.js:52 function"},
{(const void*)w21623, "shopshed.js:85 function"},
{(const void*)w21740, "shoplife.js:20 function"},
{(const void*)w21795, "shoplife.js:36 function"},
{(const void*)w21823, "shoplife.js:44 function"},
{(const void*)w21850, "shoplife.js:56 function"},
{(const void*)w21927, "shopsound.js:49 begin"},
{(const void*)w21928, "shopsound.js:51 function"},
{(const void*)w22128, "shopdeal.js:60 function"},
{(const void*)w22185, "shopfilm.js:35 constructor"},
{(const void*)w22200, "shopfilm.js:45 close"},
{(const void*)w22316, "firstevening.js:32 hand3"},
{(const void*)w22362, "firstevening.js:131 function"},
{(const void*)w22411, "firstevening.js:182 function"},
{(const void*)w22495, "lastweek.js:25 put"},
{(const void*)w22530, "lastweek.js:91 function"},
{(const void*)w22564, "weekcard.js:58 function"},
{(const void*)w22787, "storyart.js:33 lamppost"},
{(const void*)w22792, "storyart.js:37 bunting"},
{(const void*)w22992, "storyart.js:164 boards11"},
{(const void*)w23012, "storyart.js:176 carlaface"},
{(const void*)w23044, "storyart.js:189 live"},
{(const void*)w23073, "storyart.js:197 function"},
{(const void*)w23091, "storyart.js:205 live"},
{(const void*)w23147, "storyart.js:224 laughnear"},
{(const void*)w23174, "storyart.js:232 function"},
{(const void*)w23200, "storyview.js:24 NAME3"},
{(const void*)w23326, "roadcards.js:66 live"},
{(const void*)w23394, "roadcards.js:119 function"},
{(const void*)w23608, "careerview.js:272 function"},
{(const void*)w23624, "storyvoice.js:19 side"},
{(const void*)w23637, "main.js:20 function"},
{(const void*)w23671, "main.js:93 function"},
{(const void*)w23677, "main.js:113 oldBest"},
{(const void*)w23726, "main.js:254 function"},
{(const void*)w23744, "main.js:274 handUp"},
{(const void*)w23843, "main.js:351 spellOut"},
{(const void*)w24076, "main.js:556 site"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
